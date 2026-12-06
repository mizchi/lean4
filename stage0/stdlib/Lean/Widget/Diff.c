// Lean compiler output
// Module: Lean.Widget.Diff
// Imports: public import Lean.Widget.InteractiveGoal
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
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Lean_SubExpr_Pos_pushNaryArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_SubExpr_Pos_pushNthBindingDomain(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Meta_SavedState_restore___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Lean_Expr_getForallBodyMaxDepth(lean_object*, lean_object*);
lean_object* l_Lean_Meta_saveState___redArg(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_Meta_getFVarFromUserName(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_Lean_SubExpr_Pos_pushNthBindingBody(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getForallBinderNames(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_Lean_SubExpr_Pos_pushBindingBody(lean_object*);
lean_object* l_Lean_SubExpr_Pos_pushBindingDomain(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SubExpr_Pos_pushProj(lean_object*);
lean_object* l_Lean_MetavarContext_findDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_LocalContext_sanitizeNames(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_LocalContext_contains(lean_object*, lean_object*);
lean_object* l_Lean_LocalContext_findFromUserName_x3f(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvar___override(lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_SubExpr_Pos_root;
lean_object* l_Lean_Widget_SubexprInfo_withDiffTag(uint8_t, lean_object*);
lean_object* l_Lean_Expr_mvar___override(lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getMVars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarIdSet_ofArray(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_SubExpr_Pos_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__0_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "showTacticDiff"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__0_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__0_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__1_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__0_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(169, 112, 244, 47, 27, 57, 231, 91)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__1_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__1_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__2_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 86, .m_capacity = 86, .m_length = 85, .m_data = "When true, interactive goals for tactics will be decorated with diffing information. "};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__2_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__2_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__3_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__2_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__3_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__3_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__4_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__4_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__4_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__5_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__4_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__5_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__5_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__6_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__6_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__6_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__7_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__5_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__6_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__7_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__7_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__8_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Widget"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__8_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__8_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__9_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__7_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__8_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(238, 115, 46, 200, 151, 151, 185, 65)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__9_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__9_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__10_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Diff"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__10_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__10_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__11_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__9_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__10_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(236, 91, 159, 25, 73, 43, 233, 107)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__11_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__11_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__12_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__11_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(109, 1, 7, 240, 141, 39, 57, 92)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__12_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__12_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__13_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__12_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__6_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(216, 146, 105, 179, 45, 202, 141, 145)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__13_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__13_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__14_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__13_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__8_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(68, 86, 104, 123, 239, 160, 152, 136)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__14_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__14_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__15_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__14_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__0_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(194, 44, 177, 75, 219, 90, 236, 185)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__15_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__15_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_showTacticDiff;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toDiffTag(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toDiffTag___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "change"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__0_value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "delete"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__1 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__1_value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "insert"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__2 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___boxed(lean_object*);
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiffTag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiffTag___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiffTag___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiffTag = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiffTag___closed__0_value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__2(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__0_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__2___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__0_value)} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__1 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__1_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__5, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__1_value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__1_value)} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__2 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__2_value;
LEAN_EXPORT const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___closed__2_value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__1_value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__1(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__0_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__1 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__1_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__2 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__2_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__3 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__3_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__4 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__4_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__5 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__5_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__6 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__6_value;
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__0_value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__1_value)}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__7 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "before: "};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__0_value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "\nafter: "};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__1 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__0_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__1 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__1_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__1_value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__0_value)} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__2 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__2_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__3 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__3_value;
static const lean_closure_object l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__2_value),((lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__3_value)} };
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__4 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__4_value;
LEAN_EXPORT const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___closed__4_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertAfterChange(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertAfterChange___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___usize(size_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_isPrefixOf_x3f___at___00List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_isPrefixOf_x3f___at___00List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__8(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "should not happen"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__0_value;
static lean_once_cell_t l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiff(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiff___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___lam__0(uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "internal error: empty fvar list!"};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__0_value;
static lean_once_cell_t l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__0 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__0_value;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Unknown goal "};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__1 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__1_value;
static lean_once_cell_t l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__2;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Failed to find decl for "};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__3 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__3_value;
static lean_once_cell_t l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__4;
static const lean_string_object l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__5 = (const lean_object*)&l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__5_value;
static lean_once_cell_t l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Widget_diffInteractiveGoals_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Widget_diffInteractiveGoals_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Widget_diffInteractiveGoals_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Widget_diffInteractiveGoals_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unknown goal "};
static const lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__0 = (const lean_object*)&l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Widget_diffInteractiveGoals_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Widget_diffInteractiveGoals_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___lam__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7_spec__8(lean_object*, uint8_t, lean_object*, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7(uint8_t, lean_object*, lean_object*, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_diffInteractiveGoals(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_diffInteractiveGoals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__spec__0(lean_object* v_name_1_, lean_object* v_decl_2_, lean_object* v_ref_3_){
_start:
{
lean_object* v_defValue_5_; lean_object* v_descr_6_; lean_object* v_deprecation_x3f_7_; lean_object* v___x_8_; uint8_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_defValue_5_ = lean_ctor_get(v_decl_2_, 0);
v_descr_6_ = lean_ctor_get(v_decl_2_, 1);
v_deprecation_x3f_7_ = lean_ctor_get(v_decl_2_, 2);
v___x_8_ = lean_alloc_ctor(1, 0, 1);
v___x_9_ = lean_unbox(v_defValue_5_);
lean_ctor_set_uint8(v___x_8_, 0, v___x_9_);
lean_inc(v_deprecation_x3f_7_);
lean_inc_ref(v_descr_6_);
lean_inc_n(v_name_1_, 2);
v___x_10_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_10_, 0, v_name_1_);
lean_ctor_set(v___x_10_, 1, v_ref_3_);
lean_ctor_set(v___x_10_, 2, v___x_8_);
lean_ctor_set(v___x_10_, 3, v_descr_6_);
lean_ctor_set(v___x_10_, 4, v_deprecation_x3f_7_);
v___x_11_ = lean_register_option(v_name_1_, v___x_10_);
if (lean_obj_tag(v___x_11_) == 0)
{
lean_object* v___x_13_; uint8_t v_isShared_14_; uint8_t v_isSharedCheck_19_; 
v_isSharedCheck_19_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_19_ == 0)
{
lean_object* v_unused_20_; 
v_unused_20_ = lean_ctor_get(v___x_11_, 0);
lean_dec(v_unused_20_);
v___x_13_ = v___x_11_;
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
else
{
lean_dec(v___x_11_);
v___x_13_ = lean_box(0);
v_isShared_14_ = v_isSharedCheck_19_;
goto v_resetjp_12_;
}
v_resetjp_12_:
{
lean_object* v___x_15_; lean_object* v___x_17_; 
lean_inc(v_defValue_5_);
v___x_15_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_15_, 0, v_name_1_);
lean_ctor_set(v___x_15_, 1, v_defValue_5_);
if (v_isShared_14_ == 0)
{
lean_ctor_set(v___x_13_, 0, v___x_15_);
v___x_17_ = v___x_13_;
goto v_reusejp_16_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v___x_15_);
v___x_17_ = v_reuseFailAlloc_18_;
goto v_reusejp_16_;
}
v_reusejp_16_:
{
return v___x_17_;
}
}
}
else
{
lean_object* v_a_21_; lean_object* v___x_23_; uint8_t v_isShared_24_; uint8_t v_isSharedCheck_28_; 
lean_dec(v_name_1_);
v_a_21_ = lean_ctor_get(v___x_11_, 0);
v_isSharedCheck_28_ = !lean_is_exclusive(v___x_11_);
if (v_isSharedCheck_28_ == 0)
{
v___x_23_ = v___x_11_;
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
else
{
lean_inc(v_a_21_);
lean_dec(v___x_11_);
v___x_23_ = lean_box(0);
v_isShared_24_ = v_isSharedCheck_28_;
goto v_resetjp_22_;
}
v_resetjp_22_:
{
lean_object* v___x_26_; 
if (v_isShared_24_ == 0)
{
v___x_26_ = v___x_23_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_27_; 
v_reuseFailAlloc_27_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_27_, 0, v_a_21_);
v___x_26_ = v_reuseFailAlloc_27_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
return v___x_26_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_29_, lean_object* v_decl_30_, lean_object* v_ref_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Lean_Option_register___at___00__private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__spec__0(v_name_29_, v_decl_30_, v_ref_31_);
lean_dec_ref(v_decl_30_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_72_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__1_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_));
v___x_73_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__3_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_));
v___x_74_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_initFn___closed__15_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_));
v___x_75_ = l_Lean_Option_register___at___00__private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4__spec__0(v___x_72_, v___x_73_, v___x_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4____boxed(lean_object* v_a_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l___private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_();
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorIdx___impl(uint8_t v_x_78_){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_79_ = lean_box(v_x_78_);
v___x_80_ = lean_obj_tag_nat(v___x_79_);
lean_dec(v___x_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorIdx___impl___boxed(lean_object* v_x_81_){
_start:
{
uint8_t v_x_4__boxed_82_; lean_object* v_res_83_; 
v_x_4__boxed_82_ = lean_unbox(v_x_81_);
v_res_83_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorIdx___impl(v_x_4__boxed_82_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim___redArg(lean_object* v_k_84_){
_start:
{
lean_inc(v_k_84_);
return v_k_84_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim___redArg___boxed(lean_object* v_k_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim___redArg(v_k_85_);
lean_dec(v_k_85_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim(lean_object* v_motive_87_, lean_object* v_ctorIdx_88_, uint8_t v_t_89_, lean_object* v_h_90_, lean_object* v_k_91_){
_start:
{
lean_inc(v_k_91_);
return v_k_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim___boxed(lean_object* v_motive_92_, lean_object* v_ctorIdx_93_, lean_object* v_t_94_, lean_object* v_h_95_, lean_object* v_k_96_){
_start:
{
uint8_t v_t_boxed_97_; lean_object* v_res_98_; 
v_t_boxed_97_ = lean_unbox(v_t_94_);
v_res_98_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_ctorElim(v_motive_92_, v_ctorIdx_93_, v_t_boxed_97_, v_h_95_, v_k_96_);
lean_dec(v_k_96_);
lean_dec(v_ctorIdx_93_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim___redArg(lean_object* v_change_99_){
_start:
{
lean_inc(v_change_99_);
return v_change_99_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim___redArg___boxed(lean_object* v_change_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim___redArg(v_change_100_);
lean_dec(v_change_100_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim(lean_object* v_motive_102_, uint8_t v_t_103_, lean_object* v_h_104_, lean_object* v_change_105_){
_start:
{
lean_inc(v_change_105_);
return v_change_105_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim___boxed(lean_object* v_motive_106_, lean_object* v_t_107_, lean_object* v_h_108_, lean_object* v_change_109_){
_start:
{
uint8_t v_t_boxed_110_; lean_object* v_res_111_; 
v_t_boxed_110_ = lean_unbox(v_t_107_);
v_res_111_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_change_elim(v_motive_106_, v_t_boxed_110_, v_h_108_, v_change_109_);
lean_dec(v_change_109_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim___redArg(lean_object* v_delete_112_){
_start:
{
lean_inc(v_delete_112_);
return v_delete_112_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim___redArg___boxed(lean_object* v_delete_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim___redArg(v_delete_113_);
lean_dec(v_delete_113_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim(lean_object* v_motive_115_, uint8_t v_t_116_, lean_object* v_h_117_, lean_object* v_delete_118_){
_start:
{
lean_inc(v_delete_118_);
return v_delete_118_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim___boxed(lean_object* v_motive_119_, lean_object* v_t_120_, lean_object* v_h_121_, lean_object* v_delete_122_){
_start:
{
uint8_t v_t_boxed_123_; lean_object* v_res_124_; 
v_t_boxed_123_ = lean_unbox(v_t_120_);
v_res_124_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_delete_elim(v_motive_119_, v_t_boxed_123_, v_h_121_, v_delete_122_);
lean_dec(v_delete_122_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim___redArg(lean_object* v_insert_125_){
_start:
{
lean_inc(v_insert_125_);
return v_insert_125_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim___redArg___boxed(lean_object* v_insert_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim___redArg(v_insert_126_);
lean_dec(v_insert_126_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim(lean_object* v_motive_128_, uint8_t v_t_129_, lean_object* v_h_130_, lean_object* v_insert_131_){
_start:
{
lean_inc(v_insert_131_);
return v_insert_131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim___boxed(lean_object* v_motive_132_, lean_object* v_t_133_, lean_object* v_h_134_, lean_object* v_insert_135_){
_start:
{
uint8_t v_t_boxed_136_; lean_object* v_res_137_; 
v_t_boxed_136_ = lean_unbox(v_t_133_);
v_res_137_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_insert_elim(v_motive_132_, v_t_boxed_136_, v_h_134_, v_insert_135_);
lean_dec(v_insert_135_);
return v_res_137_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toDiffTag(uint8_t v_x_138_, uint8_t v_x_139_){
_start:
{
if (v_x_138_ == 0)
{
switch(v_x_139_)
{
case 0:
{
uint8_t v___x_140_; 
v___x_140_ = 1;
return v___x_140_;
}
case 1:
{
uint8_t v___x_141_; 
v___x_141_ = 3;
return v___x_141_;
}
default: 
{
uint8_t v___x_142_; 
v___x_142_ = 5;
return v___x_142_;
}
}
}
else
{
switch(v_x_139_)
{
case 0:
{
uint8_t v___x_143_; 
v___x_143_ = 0;
return v___x_143_;
}
case 1:
{
uint8_t v___x_144_; 
v___x_144_ = 2;
return v___x_144_;
}
default: 
{
uint8_t v___x_145_; 
v___x_145_ = 4;
return v___x_145_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toDiffTag___boxed(lean_object* v_x_146_, lean_object* v_x_147_){
_start:
{
uint8_t v_x_49__boxed_148_; uint8_t v_x_50__boxed_149_; uint8_t v_res_150_; lean_object* v_r_151_; 
v_x_49__boxed_148_ = lean_unbox(v_x_146_);
v_x_50__boxed_149_ = lean_unbox(v_x_147_);
v_res_150_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toDiffTag(v_x_49__boxed_148_, v_x_50__boxed_149_);
v_r_151_ = lean_box(v_res_150_);
return v_r_151_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString(uint8_t v_x_155_){
_start:
{
switch(v_x_155_)
{
case 0:
{
lean_object* v___x_156_; 
v___x_156_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__0));
return v___x_156_;
}
case 1:
{
lean_object* v___x_157_; 
v___x_157_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__1));
return v___x_157_;
}
default: 
{
lean_object* v___x_158_; 
v___x_158_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___closed__2));
return v___x_158_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString___boxed(lean_object* v_x_159_){
_start:
{
uint8_t v_x_31__boxed_160_; lean_object* v_res_161_; 
v_x_31__boxed_160_ = lean_unbox(v_x_159_);
v_res_161_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString(v_x_31__boxed_160_);
return v_res_161_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__0(lean_object* v_x_167_, lean_object* v_y_168_){
_start:
{
uint8_t v___x_169_; 
v___x_169_ = lean_nat_dec_lt(v_x_167_, v_y_168_);
if (v___x_169_ == 0)
{
uint8_t v___x_170_; 
v___x_170_ = lean_nat_dec_eq(v_x_167_, v_y_168_);
if (v___x_170_ == 0)
{
uint8_t v___x_171_; 
v___x_171_ = 2;
return v___x_171_;
}
else
{
uint8_t v___x_172_; 
v___x_172_ = 1;
return v___x_172_;
}
}
else
{
uint8_t v___x_173_; 
v___x_173_ = 0;
return v___x_173_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__0___boxed(lean_object* v_x_174_, lean_object* v_y_175_){
_start:
{
uint8_t v_res_176_; lean_object* v_r_177_; 
v_res_176_ = l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__0(v_x_174_, v_y_175_);
lean_dec(v_y_175_);
lean_dec(v_x_174_);
v_r_177_ = lean_box(v_res_176_);
return v_r_177_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__1(uint8_t v_b_u2082_178_, lean_object* v_x_179_){
_start:
{
lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_180_ = lean_box(v_b_u2082_178_);
v___x_181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_181_, 0, v___x_180_);
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__1___boxed(lean_object* v_b_u2082_182_, lean_object* v_x_183_){
_start:
{
uint8_t v_b_u2082_boxed_184_; lean_object* v_res_185_; 
v_b_u2082_boxed_184_ = lean_unbox(v_b_u2082_182_);
v_res_185_ = l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__1(v_b_u2082_boxed_184_, v_x_183_);
lean_dec(v_x_183_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__2(lean_object* v___f_186_, lean_object* v_t_187_, lean_object* v_a_188_, uint8_t v_b_u2082_189_){
_start:
{
lean_object* v___x_190_; lean_object* v___f_191_; lean_object* v___x_192_; 
v___x_190_ = lean_box(v_b_u2082_189_);
v___f_191_ = lean_alloc_closure((void*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__1___boxed), 2, 1);
lean_closure_set(v___f_191_, 0, v___x_190_);
v___x_192_ = l_Std_DTreeMap_Internal_Impl_Const_alter___redArg(v___f_186_, v_a_188_, v___f_191_, v_t_187_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__2___boxed(lean_object* v___f_193_, lean_object* v_t_194_, lean_object* v_a_195_, lean_object* v_b_u2082_196_){
_start:
{
uint8_t v_b_u2082_boxed_197_; lean_object* v_res_198_; 
v_b_u2082_boxed_197_ = lean_unbox(v_b_u2082_196_);
v_res_198_ = l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__2(v___f_193_, v_t_194_, v_a_195_, v_b_u2082_boxed_197_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instAppendExprDiff___lam__5(lean_object* v___f_199_, lean_object* v___f_200_, lean_object* v_a_201_, lean_object* v_b_202_){
_start:
{
lean_object* v_changesBefore_203_; lean_object* v_changesAfter_204_; lean_object* v_changesBefore_205_; lean_object* v_changesAfter_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_215_; 
v_changesBefore_203_ = lean_ctor_get(v_a_201_, 0);
lean_inc(v_changesBefore_203_);
v_changesAfter_204_ = lean_ctor_get(v_a_201_, 1);
lean_inc(v_changesAfter_204_);
lean_dec_ref(v_a_201_);
v_changesBefore_205_ = lean_ctor_get(v_b_202_, 0);
v_changesAfter_206_ = lean_ctor_get(v_b_202_, 1);
v_isSharedCheck_215_ = !lean_is_exclusive(v_b_202_);
if (v_isSharedCheck_215_ == 0)
{
v___x_208_ = v_b_202_;
v_isShared_209_ = v_isSharedCheck_215_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_changesAfter_206_);
lean_inc(v_changesBefore_205_);
lean_dec(v_b_202_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_215_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_213_; 
v___x_210_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_199_, v_changesBefore_203_, v_changesBefore_205_);
v___x_211_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_200_, v_changesAfter_204_, v_changesAfter_206_);
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 1, v___x_211_);
lean_ctor_set(v___x_208_, 0, v___x_210_);
v___x_213_ = v___x_208_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_214_; 
v_reuseFailAlloc_214_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_214_, 0, v___x_210_);
lean_ctor_set(v_reuseFailAlloc_214_, 1, v___x_211_);
v___x_213_ = v_reuseFailAlloc_214_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
return v___x_213_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0(lean_object* v_x_225_){
_start:
{
lean_object* v_fst_226_; lean_object* v_snd_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; uint8_t v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; 
v_fst_226_ = lean_ctor_get(v_x_225_, 0);
v_snd_227_ = lean_ctor_get(v_x_225_, 1);
v___x_228_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__0));
v___x_229_ = l_Lean_SubExpr_Pos_toString(v_fst_226_);
v___x_230_ = lean_string_append(v___x_228_, v___x_229_);
lean_dec_ref(v___x_229_);
v___x_231_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__1));
v___x_232_ = lean_string_append(v___x_230_, v___x_231_);
v___x_233_ = lean_unbox(v_snd_227_);
v___x_234_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toString(v___x_233_);
v___x_235_ = lean_string_append(v___x_232_, v___x_234_);
lean_dec_ref(v___x_234_);
v___x_236_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___closed__2));
v___x_237_ = lean_string_append(v___x_235_, v___x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0___boxed(lean_object* v_x_238_){
_start:
{
lean_object* v_res_239_; 
v_res_239_ = l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__0(v_x_238_);
lean_dec_ref(v_x_238_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__1(lean_object* v_x1_240_, uint8_t v_x2_241_, lean_object* v_x3_242_){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_243_ = lean_box(v_x2_241_);
v___x_244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_244_, 0, v_x1_240_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_245_, 0, v___x_244_);
lean_ctor_set(v___x_245_, 1, v_x3_242_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__1___boxed(lean_object* v_x1_246_, lean_object* v_x2_247_, lean_object* v_x3_248_){
_start:
{
uint8_t v_x2_243__boxed_249_; lean_object* v_res_250_; 
v_x2_243__boxed_249_ = lean_unbox(v_x2_247_);
v_res_250_ = l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__1(v_x1_246_, v_x2_243__boxed_249_, v_x3_248_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2(lean_object* v___f_261_, lean_object* v___f_262_, lean_object* v_p_263_){
_start:
{
lean_object* v___x_264_; lean_object* v___f_265_; lean_object* v___f_266_; lean_object* v___f_267_; lean_object* v___f_268_; lean_object* v___f_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_264_ = lean_box(0);
v___f_265_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__2));
v___f_266_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__3));
v___f_267_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__4));
v___f_268_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__5));
v___f_269_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__6));
v___x_270_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__2___closed__7));
v___x_271_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_270_, v___f_265_, v___f_266_, v___f_267_, v___f_268_, v___f_269_, v___f_261_, v___x_264_, v_p_263_);
v___x_272_ = l_List_mapTR_loop___redArg(v___f_262_, v___x_271_, v___x_264_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3(lean_object* v_f_275_, lean_object* v___f_276_, lean_object* v_x_277_){
_start:
{
lean_object* v_changesBefore_278_; lean_object* v_changesAfter_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v_changesBefore_278_ = lean_ctor_get(v_x_277_, 0);
lean_inc(v_changesBefore_278_);
v_changesAfter_279_ = lean_ctor_get(v_x_277_, 1);
lean_inc(v_changesAfter_279_);
lean_dec_ref(v_x_277_);
v___x_280_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__0));
lean_inc_ref(v_f_275_);
v___x_281_ = lean_apply_1(v_f_275_, v_changesBefore_278_);
lean_inc_ref(v___f_276_);
v___x_282_ = l_List_toString___redArg(v___f_276_, v___x_281_);
v___x_283_ = lean_string_append(v___x_280_, v___x_282_);
lean_dec_ref(v___x_282_);
v___x_284_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instToStringExprDiff___lam__3___closed__1));
v___x_285_ = lean_string_append(v___x_283_, v___x_284_);
v___x_286_ = lean_apply_1(v_f_275_, v_changesAfter_279_);
v___x_287_ = l_List_toString___redArg(v___f_276_, v___x_286_);
v___x_288_ = lean_string_append(v___x_285_, v___x_287_);
lean_dec_ref(v___x_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(lean_object* v_k_299_, lean_object* v_v_300_, lean_object* v_t_301_){
_start:
{
if (lean_obj_tag(v_t_301_) == 0)
{
lean_object* v_size_302_; lean_object* v_k_303_; lean_object* v_v_304_; lean_object* v_l_305_; lean_object* v_r_306_; lean_object* v___x_308_; uint8_t v_isShared_309_; uint8_t v_isSharedCheck_587_; 
v_size_302_ = lean_ctor_get(v_t_301_, 0);
v_k_303_ = lean_ctor_get(v_t_301_, 1);
v_v_304_ = lean_ctor_get(v_t_301_, 2);
v_l_305_ = lean_ctor_get(v_t_301_, 3);
v_r_306_ = lean_ctor_get(v_t_301_, 4);
v_isSharedCheck_587_ = !lean_is_exclusive(v_t_301_);
if (v_isSharedCheck_587_ == 0)
{
v___x_308_ = v_t_301_;
v_isShared_309_ = v_isSharedCheck_587_;
goto v_resetjp_307_;
}
else
{
lean_inc(v_r_306_);
lean_inc(v_l_305_);
lean_inc(v_v_304_);
lean_inc(v_k_303_);
lean_inc(v_size_302_);
lean_dec(v_t_301_);
v___x_308_ = lean_box(0);
v_isShared_309_ = v_isSharedCheck_587_;
goto v_resetjp_307_;
}
v_resetjp_307_:
{
uint8_t v___x_310_; 
v___x_310_ = lean_nat_dec_lt(v_k_299_, v_k_303_);
if (v___x_310_ == 0)
{
uint8_t v___x_311_; 
v___x_311_ = lean_nat_dec_eq(v_k_299_, v_k_303_);
if (v___x_311_ == 0)
{
lean_object* v_impl_312_; lean_object* v___x_313_; 
lean_dec(v_size_302_);
v_impl_312_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(v_k_299_, v_v_300_, v_r_306_);
v___x_313_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_305_) == 0)
{
lean_object* v_size_314_; lean_object* v_size_315_; lean_object* v_k_316_; lean_object* v_v_317_; lean_object* v_l_318_; lean_object* v_r_319_; lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v_size_314_ = lean_ctor_get(v_l_305_, 0);
v_size_315_ = lean_ctor_get(v_impl_312_, 0);
v_k_316_ = lean_ctor_get(v_impl_312_, 1);
v_v_317_ = lean_ctor_get(v_impl_312_, 2);
v_l_318_ = lean_ctor_get(v_impl_312_, 3);
lean_inc(v_l_318_);
v_r_319_ = lean_ctor_get(v_impl_312_, 4);
v___x_320_ = lean_unsigned_to_nat(3u);
v___x_321_ = lean_nat_mul(v___x_320_, v_size_314_);
v___x_322_ = lean_nat_dec_lt(v___x_321_, v_size_315_);
lean_dec(v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_326_; 
lean_dec(v_l_318_);
v___x_323_ = lean_nat_add(v___x_313_, v_size_314_);
v___x_324_ = lean_nat_add(v___x_323_, v_size_315_);
lean_dec(v___x_323_);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v_impl_312_);
lean_ctor_set(v___x_308_, 0, v___x_324_);
v___x_326_ = v___x_308_;
goto v_reusejp_325_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v___x_324_);
lean_ctor_set(v_reuseFailAlloc_327_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_327_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_327_, 3, v_l_305_);
lean_ctor_set(v_reuseFailAlloc_327_, 4, v_impl_312_);
v___x_326_ = v_reuseFailAlloc_327_;
goto v_reusejp_325_;
}
v_reusejp_325_:
{
return v___x_326_;
}
}
else
{
lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_391_; 
lean_inc(v_r_319_);
lean_inc(v_v_317_);
lean_inc(v_k_316_);
lean_inc(v_size_315_);
v_isSharedCheck_391_ = !lean_is_exclusive(v_impl_312_);
if (v_isSharedCheck_391_ == 0)
{
lean_object* v_unused_392_; lean_object* v_unused_393_; lean_object* v_unused_394_; lean_object* v_unused_395_; lean_object* v_unused_396_; 
v_unused_392_ = lean_ctor_get(v_impl_312_, 4);
lean_dec(v_unused_392_);
v_unused_393_ = lean_ctor_get(v_impl_312_, 3);
lean_dec(v_unused_393_);
v_unused_394_ = lean_ctor_get(v_impl_312_, 2);
lean_dec(v_unused_394_);
v_unused_395_ = lean_ctor_get(v_impl_312_, 1);
lean_dec(v_unused_395_);
v_unused_396_ = lean_ctor_get(v_impl_312_, 0);
lean_dec(v_unused_396_);
v___x_329_ = v_impl_312_;
v_isShared_330_ = v_isSharedCheck_391_;
goto v_resetjp_328_;
}
else
{
lean_dec(v_impl_312_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_391_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
lean_object* v_size_331_; lean_object* v_k_332_; lean_object* v_v_333_; lean_object* v_l_334_; lean_object* v_r_335_; lean_object* v_size_336_; lean_object* v___x_337_; lean_object* v___x_338_; uint8_t v___x_339_; 
v_size_331_ = lean_ctor_get(v_l_318_, 0);
v_k_332_ = lean_ctor_get(v_l_318_, 1);
v_v_333_ = lean_ctor_get(v_l_318_, 2);
v_l_334_ = lean_ctor_get(v_l_318_, 3);
v_r_335_ = lean_ctor_get(v_l_318_, 4);
v_size_336_ = lean_ctor_get(v_r_319_, 0);
v___x_337_ = lean_unsigned_to_nat(2u);
v___x_338_ = lean_nat_mul(v___x_337_, v_size_336_);
v___x_339_ = lean_nat_dec_lt(v_size_331_, v___x_338_);
lean_dec(v___x_338_);
if (v___x_339_ == 0)
{
lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_367_; 
lean_inc(v_r_335_);
lean_inc(v_l_334_);
lean_inc(v_v_333_);
lean_inc(v_k_332_);
v_isSharedCheck_367_ = !lean_is_exclusive(v_l_318_);
if (v_isSharedCheck_367_ == 0)
{
lean_object* v_unused_368_; lean_object* v_unused_369_; lean_object* v_unused_370_; lean_object* v_unused_371_; lean_object* v_unused_372_; 
v_unused_368_ = lean_ctor_get(v_l_318_, 4);
lean_dec(v_unused_368_);
v_unused_369_ = lean_ctor_get(v_l_318_, 3);
lean_dec(v_unused_369_);
v_unused_370_ = lean_ctor_get(v_l_318_, 2);
lean_dec(v_unused_370_);
v_unused_371_ = lean_ctor_get(v_l_318_, 1);
lean_dec(v_unused_371_);
v_unused_372_ = lean_ctor_get(v_l_318_, 0);
lean_dec(v_unused_372_);
v___x_341_ = v_l_318_;
v_isShared_342_ = v_isSharedCheck_367_;
goto v_resetjp_340_;
}
else
{
lean_dec(v_l_318_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_367_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___y_346_; lean_object* v___y_347_; lean_object* v___y_348_; lean_object* v___y_357_; 
v___x_343_ = lean_nat_add(v___x_313_, v_size_314_);
v___x_344_ = lean_nat_add(v___x_343_, v_size_315_);
lean_dec(v_size_315_);
if (lean_obj_tag(v_l_334_) == 0)
{
lean_object* v_size_365_; 
v_size_365_ = lean_ctor_get(v_l_334_, 0);
lean_inc(v_size_365_);
v___y_357_ = v_size_365_;
goto v___jp_356_;
}
else
{
lean_object* v___x_366_; 
v___x_366_ = lean_unsigned_to_nat(0u);
v___y_357_ = v___x_366_;
goto v___jp_356_;
}
v___jp_345_:
{
lean_object* v___x_349_; lean_object* v___x_351_; 
v___x_349_ = lean_nat_add(v___y_346_, v___y_348_);
lean_dec(v___y_348_);
lean_dec(v___y_346_);
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 4, v_r_319_);
lean_ctor_set(v___x_341_, 3, v_r_335_);
lean_ctor_set(v___x_341_, 2, v_v_317_);
lean_ctor_set(v___x_341_, 1, v_k_316_);
lean_ctor_set(v___x_341_, 0, v___x_349_);
v___x_351_ = v___x_341_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_355_; 
v_reuseFailAlloc_355_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_355_, 0, v___x_349_);
lean_ctor_set(v_reuseFailAlloc_355_, 1, v_k_316_);
lean_ctor_set(v_reuseFailAlloc_355_, 2, v_v_317_);
lean_ctor_set(v_reuseFailAlloc_355_, 3, v_r_335_);
lean_ctor_set(v_reuseFailAlloc_355_, 4, v_r_319_);
v___x_351_ = v_reuseFailAlloc_355_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
lean_object* v___x_353_; 
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 4, v___x_351_);
lean_ctor_set(v___x_329_, 3, v___y_347_);
lean_ctor_set(v___x_329_, 2, v_v_333_);
lean_ctor_set(v___x_329_, 1, v_k_332_);
lean_ctor_set(v___x_329_, 0, v___x_344_);
v___x_353_ = v___x_329_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v___x_344_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v_k_332_);
lean_ctor_set(v_reuseFailAlloc_354_, 2, v_v_333_);
lean_ctor_set(v_reuseFailAlloc_354_, 3, v___y_347_);
lean_ctor_set(v_reuseFailAlloc_354_, 4, v___x_351_);
v___x_353_ = v_reuseFailAlloc_354_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
return v___x_353_;
}
}
}
v___jp_356_:
{
lean_object* v___x_358_; lean_object* v___x_360_; 
v___x_358_ = lean_nat_add(v___x_343_, v___y_357_);
lean_dec(v___y_357_);
lean_dec(v___x_343_);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v_l_334_);
lean_ctor_set(v___x_308_, 0, v___x_358_);
v___x_360_ = v___x_308_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v___x_358_);
lean_ctor_set(v_reuseFailAlloc_364_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_364_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_364_, 3, v_l_305_);
lean_ctor_set(v_reuseFailAlloc_364_, 4, v_l_334_);
v___x_360_ = v_reuseFailAlloc_364_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
lean_object* v___x_361_; 
v___x_361_ = lean_nat_add(v___x_313_, v_size_336_);
if (lean_obj_tag(v_r_335_) == 0)
{
lean_object* v_size_362_; 
v_size_362_ = lean_ctor_get(v_r_335_, 0);
lean_inc(v_size_362_);
v___y_346_ = v___x_361_;
v___y_347_ = v___x_360_;
v___y_348_ = v_size_362_;
goto v___jp_345_;
}
else
{
lean_object* v___x_363_; 
v___x_363_ = lean_unsigned_to_nat(0u);
v___y_346_ = v___x_361_;
v___y_347_ = v___x_360_;
v___y_348_ = v___x_363_;
goto v___jp_345_;
}
}
}
}
}
else
{
lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_377_; 
lean_del_object(v___x_308_);
v___x_373_ = lean_nat_add(v___x_313_, v_size_314_);
v___x_374_ = lean_nat_add(v___x_373_, v_size_315_);
lean_dec(v_size_315_);
v___x_375_ = lean_nat_add(v___x_373_, v_size_331_);
lean_dec(v___x_373_);
lean_inc_ref(v_l_305_);
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 4, v_l_318_);
lean_ctor_set(v___x_329_, 3, v_l_305_);
lean_ctor_set(v___x_329_, 2, v_v_304_);
lean_ctor_set(v___x_329_, 1, v_k_303_);
lean_ctor_set(v___x_329_, 0, v___x_375_);
v___x_377_ = v___x_329_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v___x_375_);
lean_ctor_set(v_reuseFailAlloc_390_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_390_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_390_, 3, v_l_305_);
lean_ctor_set(v_reuseFailAlloc_390_, 4, v_l_318_);
v___x_377_ = v_reuseFailAlloc_390_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_384_; 
v_isSharedCheck_384_ = !lean_is_exclusive(v_l_305_);
if (v_isSharedCheck_384_ == 0)
{
lean_object* v_unused_385_; lean_object* v_unused_386_; lean_object* v_unused_387_; lean_object* v_unused_388_; lean_object* v_unused_389_; 
v_unused_385_ = lean_ctor_get(v_l_305_, 4);
lean_dec(v_unused_385_);
v_unused_386_ = lean_ctor_get(v_l_305_, 3);
lean_dec(v_unused_386_);
v_unused_387_ = lean_ctor_get(v_l_305_, 2);
lean_dec(v_unused_387_);
v_unused_388_ = lean_ctor_get(v_l_305_, 1);
lean_dec(v_unused_388_);
v_unused_389_ = lean_ctor_get(v_l_305_, 0);
lean_dec(v_unused_389_);
v___x_379_ = v_l_305_;
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
else
{
lean_dec(v_l_305_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_384_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_382_; 
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 4, v_r_319_);
lean_ctor_set(v___x_379_, 3, v___x_377_);
lean_ctor_set(v___x_379_, 2, v_v_317_);
lean_ctor_set(v___x_379_, 1, v_k_316_);
lean_ctor_set(v___x_379_, 0, v___x_374_);
v___x_382_ = v___x_379_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v___x_374_);
lean_ctor_set(v_reuseFailAlloc_383_, 1, v_k_316_);
lean_ctor_set(v_reuseFailAlloc_383_, 2, v_v_317_);
lean_ctor_set(v_reuseFailAlloc_383_, 3, v___x_377_);
lean_ctor_set(v_reuseFailAlloc_383_, 4, v_r_319_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_397_; 
v_l_397_ = lean_ctor_get(v_impl_312_, 3);
lean_inc(v_l_397_);
if (lean_obj_tag(v_l_397_) == 0)
{
lean_object* v_r_398_; lean_object* v_k_399_; lean_object* v_v_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_423_; 
v_r_398_ = lean_ctor_get(v_impl_312_, 4);
v_k_399_ = lean_ctor_get(v_impl_312_, 1);
v_v_400_ = lean_ctor_get(v_impl_312_, 2);
v_isSharedCheck_423_ = !lean_is_exclusive(v_impl_312_);
if (v_isSharedCheck_423_ == 0)
{
lean_object* v_unused_424_; lean_object* v_unused_425_; 
v_unused_424_ = lean_ctor_get(v_impl_312_, 3);
lean_dec(v_unused_424_);
v_unused_425_ = lean_ctor_get(v_impl_312_, 0);
lean_dec(v_unused_425_);
v___x_402_ = v_impl_312_;
v_isShared_403_ = v_isSharedCheck_423_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_r_398_);
lean_inc(v_v_400_);
lean_inc(v_k_399_);
lean_dec(v_impl_312_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_423_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v_k_404_; lean_object* v_v_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_419_; 
v_k_404_ = lean_ctor_get(v_l_397_, 1);
v_v_405_ = lean_ctor_get(v_l_397_, 2);
v_isSharedCheck_419_ = !lean_is_exclusive(v_l_397_);
if (v_isSharedCheck_419_ == 0)
{
lean_object* v_unused_420_; lean_object* v_unused_421_; lean_object* v_unused_422_; 
v_unused_420_ = lean_ctor_get(v_l_397_, 4);
lean_dec(v_unused_420_);
v_unused_421_ = lean_ctor_get(v_l_397_, 3);
lean_dec(v_unused_421_);
v_unused_422_ = lean_ctor_get(v_l_397_, 0);
lean_dec(v_unused_422_);
v___x_407_ = v_l_397_;
v_isShared_408_ = v_isSharedCheck_419_;
goto v_resetjp_406_;
}
else
{
lean_inc(v_v_405_);
lean_inc(v_k_404_);
lean_dec(v_l_397_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_419_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v___x_409_; lean_object* v___x_411_; 
v___x_409_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_398_, 2);
if (v_isShared_408_ == 0)
{
lean_ctor_set(v___x_407_, 4, v_r_398_);
lean_ctor_set(v___x_407_, 3, v_r_398_);
lean_ctor_set(v___x_407_, 2, v_v_304_);
lean_ctor_set(v___x_407_, 1, v_k_303_);
lean_ctor_set(v___x_407_, 0, v___x_313_);
v___x_411_ = v___x_407_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v___x_313_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_418_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_418_, 3, v_r_398_);
lean_ctor_set(v_reuseFailAlloc_418_, 4, v_r_398_);
v___x_411_ = v_reuseFailAlloc_418_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
lean_object* v___x_413_; 
lean_inc(v_r_398_);
if (v_isShared_403_ == 0)
{
lean_ctor_set(v___x_402_, 3, v_r_398_);
lean_ctor_set(v___x_402_, 0, v___x_313_);
v___x_413_ = v___x_402_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_417_; 
v_reuseFailAlloc_417_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_417_, 0, v___x_313_);
lean_ctor_set(v_reuseFailAlloc_417_, 1, v_k_399_);
lean_ctor_set(v_reuseFailAlloc_417_, 2, v_v_400_);
lean_ctor_set(v_reuseFailAlloc_417_, 3, v_r_398_);
lean_ctor_set(v_reuseFailAlloc_417_, 4, v_r_398_);
v___x_413_ = v_reuseFailAlloc_417_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
lean_object* v___x_415_; 
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v___x_413_);
lean_ctor_set(v___x_308_, 3, v___x_411_);
lean_ctor_set(v___x_308_, 2, v_v_405_);
lean_ctor_set(v___x_308_, 1, v_k_404_);
lean_ctor_set(v___x_308_, 0, v___x_409_);
v___x_415_ = v___x_308_;
goto v_reusejp_414_;
}
else
{
lean_object* v_reuseFailAlloc_416_; 
v_reuseFailAlloc_416_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_416_, 0, v___x_409_);
lean_ctor_set(v_reuseFailAlloc_416_, 1, v_k_404_);
lean_ctor_set(v_reuseFailAlloc_416_, 2, v_v_405_);
lean_ctor_set(v_reuseFailAlloc_416_, 3, v___x_411_);
lean_ctor_set(v_reuseFailAlloc_416_, 4, v___x_413_);
v___x_415_ = v_reuseFailAlloc_416_;
goto v_reusejp_414_;
}
v_reusejp_414_:
{
return v___x_415_;
}
}
}
}
}
}
else
{
lean_object* v_r_426_; 
v_r_426_ = lean_ctor_get(v_impl_312_, 4);
lean_inc(v_r_426_);
if (lean_obj_tag(v_r_426_) == 0)
{
lean_object* v_k_427_; lean_object* v_v_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_439_; 
v_k_427_ = lean_ctor_get(v_impl_312_, 1);
v_v_428_ = lean_ctor_get(v_impl_312_, 2);
v_isSharedCheck_439_ = !lean_is_exclusive(v_impl_312_);
if (v_isSharedCheck_439_ == 0)
{
lean_object* v_unused_440_; lean_object* v_unused_441_; lean_object* v_unused_442_; 
v_unused_440_ = lean_ctor_get(v_impl_312_, 4);
lean_dec(v_unused_440_);
v_unused_441_ = lean_ctor_get(v_impl_312_, 3);
lean_dec(v_unused_441_);
v_unused_442_ = lean_ctor_get(v_impl_312_, 0);
lean_dec(v_unused_442_);
v___x_430_ = v_impl_312_;
v_isShared_431_ = v_isSharedCheck_439_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_v_428_);
lean_inc(v_k_427_);
lean_dec(v_impl_312_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_439_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_432_; lean_object* v___x_434_; 
v___x_432_ = lean_unsigned_to_nat(3u);
if (v_isShared_431_ == 0)
{
lean_ctor_set(v___x_430_, 4, v_l_397_);
lean_ctor_set(v___x_430_, 2, v_v_304_);
lean_ctor_set(v___x_430_, 1, v_k_303_);
lean_ctor_set(v___x_430_, 0, v___x_313_);
v___x_434_ = v___x_430_;
goto v_reusejp_433_;
}
else
{
lean_object* v_reuseFailAlloc_438_; 
v_reuseFailAlloc_438_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_438_, 0, v___x_313_);
lean_ctor_set(v_reuseFailAlloc_438_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_438_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_438_, 3, v_l_397_);
lean_ctor_set(v_reuseFailAlloc_438_, 4, v_l_397_);
v___x_434_ = v_reuseFailAlloc_438_;
goto v_reusejp_433_;
}
v_reusejp_433_:
{
lean_object* v___x_436_; 
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v_r_426_);
lean_ctor_set(v___x_308_, 3, v___x_434_);
lean_ctor_set(v___x_308_, 2, v_v_428_);
lean_ctor_set(v___x_308_, 1, v_k_427_);
lean_ctor_set(v___x_308_, 0, v___x_432_);
v___x_436_ = v___x_308_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v___x_432_);
lean_ctor_set(v_reuseFailAlloc_437_, 1, v_k_427_);
lean_ctor_set(v_reuseFailAlloc_437_, 2, v_v_428_);
lean_ctor_set(v_reuseFailAlloc_437_, 3, v___x_434_);
lean_ctor_set(v_reuseFailAlloc_437_, 4, v_r_426_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
}
else
{
lean_object* v___x_443_; lean_object* v___x_445_; 
v___x_443_ = lean_unsigned_to_nat(2u);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v_impl_312_);
lean_ctor_set(v___x_308_, 3, v_r_426_);
lean_ctor_set(v___x_308_, 0, v___x_443_);
v___x_445_ = v___x_308_;
goto v_reusejp_444_;
}
else
{
lean_object* v_reuseFailAlloc_446_; 
v_reuseFailAlloc_446_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_446_, 0, v___x_443_);
lean_ctor_set(v_reuseFailAlloc_446_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_446_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_446_, 3, v_r_426_);
lean_ctor_set(v_reuseFailAlloc_446_, 4, v_impl_312_);
v___x_445_ = v_reuseFailAlloc_446_;
goto v_reusejp_444_;
}
v_reusejp_444_:
{
return v___x_445_;
}
}
}
}
}
else
{
lean_object* v___x_448_; 
lean_dec(v_v_304_);
lean_dec(v_k_303_);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 2, v_v_300_);
lean_ctor_set(v___x_308_, 1, v_k_299_);
v___x_448_ = v___x_308_;
goto v_reusejp_447_;
}
else
{
lean_object* v_reuseFailAlloc_449_; 
v_reuseFailAlloc_449_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_449_, 0, v_size_302_);
lean_ctor_set(v_reuseFailAlloc_449_, 1, v_k_299_);
lean_ctor_set(v_reuseFailAlloc_449_, 2, v_v_300_);
lean_ctor_set(v_reuseFailAlloc_449_, 3, v_l_305_);
lean_ctor_set(v_reuseFailAlloc_449_, 4, v_r_306_);
v___x_448_ = v_reuseFailAlloc_449_;
goto v_reusejp_447_;
}
v_reusejp_447_:
{
return v___x_448_;
}
}
}
else
{
lean_object* v_impl_450_; lean_object* v___x_451_; 
lean_dec(v_size_302_);
v_impl_450_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(v_k_299_, v_v_300_, v_l_305_);
v___x_451_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_306_) == 0)
{
lean_object* v_size_452_; lean_object* v_size_453_; lean_object* v_k_454_; lean_object* v_v_455_; lean_object* v_l_456_; lean_object* v_r_457_; lean_object* v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; 
v_size_452_ = lean_ctor_get(v_r_306_, 0);
v_size_453_ = lean_ctor_get(v_impl_450_, 0);
v_k_454_ = lean_ctor_get(v_impl_450_, 1);
v_v_455_ = lean_ctor_get(v_impl_450_, 2);
v_l_456_ = lean_ctor_get(v_impl_450_, 3);
v_r_457_ = lean_ctor_get(v_impl_450_, 4);
lean_inc(v_r_457_);
v___x_458_ = lean_unsigned_to_nat(3u);
v___x_459_ = lean_nat_mul(v___x_458_, v_size_452_);
v___x_460_ = lean_nat_dec_lt(v___x_459_, v_size_453_);
lean_dec(v___x_459_);
if (v___x_460_ == 0)
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_464_; 
lean_dec(v_r_457_);
v___x_461_ = lean_nat_add(v___x_451_, v_size_453_);
v___x_462_ = lean_nat_add(v___x_461_, v_size_452_);
lean_dec(v___x_461_);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 3, v_impl_450_);
lean_ctor_set(v___x_308_, 0, v___x_462_);
v___x_464_ = v___x_308_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_462_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_465_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_465_, 3, v_impl_450_);
lean_ctor_set(v_reuseFailAlloc_465_, 4, v_r_306_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
else
{
lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_531_; 
lean_inc(v_l_456_);
lean_inc(v_v_455_);
lean_inc(v_k_454_);
lean_inc(v_size_453_);
v_isSharedCheck_531_ = !lean_is_exclusive(v_impl_450_);
if (v_isSharedCheck_531_ == 0)
{
lean_object* v_unused_532_; lean_object* v_unused_533_; lean_object* v_unused_534_; lean_object* v_unused_535_; lean_object* v_unused_536_; 
v_unused_532_ = lean_ctor_get(v_impl_450_, 4);
lean_dec(v_unused_532_);
v_unused_533_ = lean_ctor_get(v_impl_450_, 3);
lean_dec(v_unused_533_);
v_unused_534_ = lean_ctor_get(v_impl_450_, 2);
lean_dec(v_unused_534_);
v_unused_535_ = lean_ctor_get(v_impl_450_, 1);
lean_dec(v_unused_535_);
v_unused_536_ = lean_ctor_get(v_impl_450_, 0);
lean_dec(v_unused_536_);
v___x_467_ = v_impl_450_;
v_isShared_468_ = v_isSharedCheck_531_;
goto v_resetjp_466_;
}
else
{
lean_dec(v_impl_450_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_531_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v_size_469_; lean_object* v_size_470_; lean_object* v_k_471_; lean_object* v_v_472_; lean_object* v_l_473_; lean_object* v_r_474_; lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
v_size_469_ = lean_ctor_get(v_l_456_, 0);
v_size_470_ = lean_ctor_get(v_r_457_, 0);
v_k_471_ = lean_ctor_get(v_r_457_, 1);
v_v_472_ = lean_ctor_get(v_r_457_, 2);
v_l_473_ = lean_ctor_get(v_r_457_, 3);
v_r_474_ = lean_ctor_get(v_r_457_, 4);
v___x_475_ = lean_unsigned_to_nat(2u);
v___x_476_ = lean_nat_mul(v___x_475_, v_size_469_);
v___x_477_ = lean_nat_dec_lt(v_size_470_, v___x_476_);
lean_dec(v___x_476_);
if (v___x_477_ == 0)
{
lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_506_; 
lean_inc(v_r_474_);
lean_inc(v_l_473_);
lean_inc(v_v_472_);
lean_inc(v_k_471_);
v_isSharedCheck_506_ = !lean_is_exclusive(v_r_457_);
if (v_isSharedCheck_506_ == 0)
{
lean_object* v_unused_507_; lean_object* v_unused_508_; lean_object* v_unused_509_; lean_object* v_unused_510_; lean_object* v_unused_511_; 
v_unused_507_ = lean_ctor_get(v_r_457_, 4);
lean_dec(v_unused_507_);
v_unused_508_ = lean_ctor_get(v_r_457_, 3);
lean_dec(v_unused_508_);
v_unused_509_ = lean_ctor_get(v_r_457_, 2);
lean_dec(v_unused_509_);
v_unused_510_ = lean_ctor_get(v_r_457_, 1);
lean_dec(v_unused_510_);
v_unused_511_ = lean_ctor_get(v_r_457_, 0);
lean_dec(v_unused_511_);
v___x_479_ = v_r_457_;
v_isShared_480_ = v_isSharedCheck_506_;
goto v_resetjp_478_;
}
else
{
lean_dec(v_r_457_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_506_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___y_484_; lean_object* v___y_485_; lean_object* v___y_486_; lean_object* v___x_494_; lean_object* v___y_496_; 
v___x_481_ = lean_nat_add(v___x_451_, v_size_453_);
lean_dec(v_size_453_);
v___x_482_ = lean_nat_add(v___x_481_, v_size_452_);
lean_dec(v___x_481_);
v___x_494_ = lean_nat_add(v___x_451_, v_size_469_);
if (lean_obj_tag(v_l_473_) == 0)
{
lean_object* v_size_504_; 
v_size_504_ = lean_ctor_get(v_l_473_, 0);
lean_inc(v_size_504_);
v___y_496_ = v_size_504_;
goto v___jp_495_;
}
else
{
lean_object* v___x_505_; 
v___x_505_ = lean_unsigned_to_nat(0u);
v___y_496_ = v___x_505_;
goto v___jp_495_;
}
v___jp_483_:
{
lean_object* v___x_487_; lean_object* v___x_489_; 
v___x_487_ = lean_nat_add(v___y_484_, v___y_486_);
lean_dec(v___y_486_);
lean_dec(v___y_484_);
if (v_isShared_480_ == 0)
{
lean_ctor_set(v___x_479_, 4, v_r_306_);
lean_ctor_set(v___x_479_, 3, v_r_474_);
lean_ctor_set(v___x_479_, 2, v_v_304_);
lean_ctor_set(v___x_479_, 1, v_k_303_);
lean_ctor_set(v___x_479_, 0, v___x_487_);
v___x_489_ = v___x_479_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v___x_487_);
lean_ctor_set(v_reuseFailAlloc_493_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_493_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_493_, 3, v_r_474_);
lean_ctor_set(v_reuseFailAlloc_493_, 4, v_r_306_);
v___x_489_ = v_reuseFailAlloc_493_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
lean_object* v___x_491_; 
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 4, v___x_489_);
lean_ctor_set(v___x_467_, 3, v___y_485_);
lean_ctor_set(v___x_467_, 2, v_v_472_);
lean_ctor_set(v___x_467_, 1, v_k_471_);
lean_ctor_set(v___x_467_, 0, v___x_482_);
v___x_491_ = v___x_467_;
goto v_reusejp_490_;
}
else
{
lean_object* v_reuseFailAlloc_492_; 
v_reuseFailAlloc_492_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_492_, 0, v___x_482_);
lean_ctor_set(v_reuseFailAlloc_492_, 1, v_k_471_);
lean_ctor_set(v_reuseFailAlloc_492_, 2, v_v_472_);
lean_ctor_set(v_reuseFailAlloc_492_, 3, v___y_485_);
lean_ctor_set(v_reuseFailAlloc_492_, 4, v___x_489_);
v___x_491_ = v_reuseFailAlloc_492_;
goto v_reusejp_490_;
}
v_reusejp_490_:
{
return v___x_491_;
}
}
}
v___jp_495_:
{
lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_497_ = lean_nat_add(v___x_494_, v___y_496_);
lean_dec(v___y_496_);
lean_dec(v___x_494_);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v_l_473_);
lean_ctor_set(v___x_308_, 3, v_l_456_);
lean_ctor_set(v___x_308_, 2, v_v_455_);
lean_ctor_set(v___x_308_, 1, v_k_454_);
lean_ctor_set(v___x_308_, 0, v___x_497_);
v___x_499_ = v___x_308_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v___x_497_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v_k_454_);
lean_ctor_set(v_reuseFailAlloc_503_, 2, v_v_455_);
lean_ctor_set(v_reuseFailAlloc_503_, 3, v_l_456_);
lean_ctor_set(v_reuseFailAlloc_503_, 4, v_l_473_);
v___x_499_ = v_reuseFailAlloc_503_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
lean_object* v___x_500_; 
v___x_500_ = lean_nat_add(v___x_451_, v_size_452_);
if (lean_obj_tag(v_r_474_) == 0)
{
lean_object* v_size_501_; 
v_size_501_ = lean_ctor_get(v_r_474_, 0);
lean_inc(v_size_501_);
v___y_484_ = v___x_500_;
v___y_485_ = v___x_499_;
v___y_486_ = v_size_501_;
goto v___jp_483_;
}
else
{
lean_object* v___x_502_; 
v___x_502_ = lean_unsigned_to_nat(0u);
v___y_484_ = v___x_500_;
v___y_485_ = v___x_499_;
v___y_486_ = v___x_502_;
goto v___jp_483_;
}
}
}
}
}
else
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_517_; 
lean_del_object(v___x_308_);
v___x_512_ = lean_nat_add(v___x_451_, v_size_453_);
lean_dec(v_size_453_);
v___x_513_ = lean_nat_add(v___x_512_, v_size_452_);
lean_dec(v___x_512_);
v___x_514_ = lean_nat_add(v___x_451_, v_size_452_);
v___x_515_ = lean_nat_add(v___x_514_, v_size_470_);
lean_dec(v___x_514_);
lean_inc_ref(v_r_306_);
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 4, v_r_306_);
lean_ctor_set(v___x_467_, 3, v_r_457_);
lean_ctor_set(v___x_467_, 2, v_v_304_);
lean_ctor_set(v___x_467_, 1, v_k_303_);
lean_ctor_set(v___x_467_, 0, v___x_515_);
v___x_517_ = v___x_467_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v___x_515_);
lean_ctor_set(v_reuseFailAlloc_530_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_530_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_530_, 3, v_r_457_);
lean_ctor_set(v_reuseFailAlloc_530_, 4, v_r_306_);
v___x_517_ = v_reuseFailAlloc_530_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_524_; 
v_isSharedCheck_524_ = !lean_is_exclusive(v_r_306_);
if (v_isSharedCheck_524_ == 0)
{
lean_object* v_unused_525_; lean_object* v_unused_526_; lean_object* v_unused_527_; lean_object* v_unused_528_; lean_object* v_unused_529_; 
v_unused_525_ = lean_ctor_get(v_r_306_, 4);
lean_dec(v_unused_525_);
v_unused_526_ = lean_ctor_get(v_r_306_, 3);
lean_dec(v_unused_526_);
v_unused_527_ = lean_ctor_get(v_r_306_, 2);
lean_dec(v_unused_527_);
v_unused_528_ = lean_ctor_get(v_r_306_, 1);
lean_dec(v_unused_528_);
v_unused_529_ = lean_ctor_get(v_r_306_, 0);
lean_dec(v_unused_529_);
v___x_519_ = v_r_306_;
v_isShared_520_ = v_isSharedCheck_524_;
goto v_resetjp_518_;
}
else
{
lean_dec(v_r_306_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_524_;
goto v_resetjp_518_;
}
v_resetjp_518_:
{
lean_object* v___x_522_; 
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 4, v___x_517_);
lean_ctor_set(v___x_519_, 3, v_l_456_);
lean_ctor_set(v___x_519_, 2, v_v_455_);
lean_ctor_set(v___x_519_, 1, v_k_454_);
lean_ctor_set(v___x_519_, 0, v___x_513_);
v___x_522_ = v___x_519_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v___x_513_);
lean_ctor_set(v_reuseFailAlloc_523_, 1, v_k_454_);
lean_ctor_set(v_reuseFailAlloc_523_, 2, v_v_455_);
lean_ctor_set(v_reuseFailAlloc_523_, 3, v_l_456_);
lean_ctor_set(v_reuseFailAlloc_523_, 4, v___x_517_);
v___x_522_ = v_reuseFailAlloc_523_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
return v___x_522_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_537_; 
v_l_537_ = lean_ctor_get(v_impl_450_, 3);
if (lean_obj_tag(v_l_537_) == 0)
{
lean_object* v_r_538_; lean_object* v_k_539_; lean_object* v_v_540_; lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_551_; 
lean_inc_ref(v_l_537_);
v_r_538_ = lean_ctor_get(v_impl_450_, 4);
v_k_539_ = lean_ctor_get(v_impl_450_, 1);
v_v_540_ = lean_ctor_get(v_impl_450_, 2);
v_isSharedCheck_551_ = !lean_is_exclusive(v_impl_450_);
if (v_isSharedCheck_551_ == 0)
{
lean_object* v_unused_552_; lean_object* v_unused_553_; 
v_unused_552_ = lean_ctor_get(v_impl_450_, 3);
lean_dec(v_unused_552_);
v_unused_553_ = lean_ctor_get(v_impl_450_, 0);
lean_dec(v_unused_553_);
v___x_542_ = v_impl_450_;
v_isShared_543_ = v_isSharedCheck_551_;
goto v_resetjp_541_;
}
else
{
lean_inc(v_r_538_);
lean_inc(v_v_540_);
lean_inc(v_k_539_);
lean_dec(v_impl_450_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_551_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
lean_object* v___x_544_; lean_object* v___x_546_; 
v___x_544_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_538_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 3, v_r_538_);
lean_ctor_set(v___x_542_, 2, v_v_304_);
lean_ctor_set(v___x_542_, 1, v_k_303_);
lean_ctor_set(v___x_542_, 0, v___x_451_);
v___x_546_ = v___x_542_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v___x_451_);
lean_ctor_set(v_reuseFailAlloc_550_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_550_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_550_, 3, v_r_538_);
lean_ctor_set(v_reuseFailAlloc_550_, 4, v_r_538_);
v___x_546_ = v_reuseFailAlloc_550_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
lean_object* v___x_548_; 
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v___x_546_);
lean_ctor_set(v___x_308_, 3, v_l_537_);
lean_ctor_set(v___x_308_, 2, v_v_540_);
lean_ctor_set(v___x_308_, 1, v_k_539_);
lean_ctor_set(v___x_308_, 0, v___x_544_);
v___x_548_ = v___x_308_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v___x_544_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v_k_539_);
lean_ctor_set(v_reuseFailAlloc_549_, 2, v_v_540_);
lean_ctor_set(v_reuseFailAlloc_549_, 3, v_l_537_);
lean_ctor_set(v_reuseFailAlloc_549_, 4, v___x_546_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
}
else
{
lean_object* v_r_554_; 
v_r_554_ = lean_ctor_get(v_impl_450_, 4);
lean_inc(v_r_554_);
if (lean_obj_tag(v_r_554_) == 0)
{
lean_object* v_k_555_; lean_object* v_v_556_; lean_object* v___x_558_; uint8_t v_isShared_559_; uint8_t v_isSharedCheck_579_; 
lean_inc(v_l_537_);
v_k_555_ = lean_ctor_get(v_impl_450_, 1);
v_v_556_ = lean_ctor_get(v_impl_450_, 2);
v_isSharedCheck_579_ = !lean_is_exclusive(v_impl_450_);
if (v_isSharedCheck_579_ == 0)
{
lean_object* v_unused_580_; lean_object* v_unused_581_; lean_object* v_unused_582_; 
v_unused_580_ = lean_ctor_get(v_impl_450_, 4);
lean_dec(v_unused_580_);
v_unused_581_ = lean_ctor_get(v_impl_450_, 3);
lean_dec(v_unused_581_);
v_unused_582_ = lean_ctor_get(v_impl_450_, 0);
lean_dec(v_unused_582_);
v___x_558_ = v_impl_450_;
v_isShared_559_ = v_isSharedCheck_579_;
goto v_resetjp_557_;
}
else
{
lean_inc(v_v_556_);
lean_inc(v_k_555_);
lean_dec(v_impl_450_);
v___x_558_ = lean_box(0);
v_isShared_559_ = v_isSharedCheck_579_;
goto v_resetjp_557_;
}
v_resetjp_557_:
{
lean_object* v_k_560_; lean_object* v_v_561_; lean_object* v___x_563_; uint8_t v_isShared_564_; uint8_t v_isSharedCheck_575_; 
v_k_560_ = lean_ctor_get(v_r_554_, 1);
v_v_561_ = lean_ctor_get(v_r_554_, 2);
v_isSharedCheck_575_ = !lean_is_exclusive(v_r_554_);
if (v_isSharedCheck_575_ == 0)
{
lean_object* v_unused_576_; lean_object* v_unused_577_; lean_object* v_unused_578_; 
v_unused_576_ = lean_ctor_get(v_r_554_, 4);
lean_dec(v_unused_576_);
v_unused_577_ = lean_ctor_get(v_r_554_, 3);
lean_dec(v_unused_577_);
v_unused_578_ = lean_ctor_get(v_r_554_, 0);
lean_dec(v_unused_578_);
v___x_563_ = v_r_554_;
v_isShared_564_ = v_isSharedCheck_575_;
goto v_resetjp_562_;
}
else
{
lean_inc(v_v_561_);
lean_inc(v_k_560_);
lean_dec(v_r_554_);
v___x_563_ = lean_box(0);
v_isShared_564_ = v_isSharedCheck_575_;
goto v_resetjp_562_;
}
v_resetjp_562_:
{
lean_object* v___x_565_; lean_object* v___x_567_; 
v___x_565_ = lean_unsigned_to_nat(3u);
if (v_isShared_564_ == 0)
{
lean_ctor_set(v___x_563_, 4, v_l_537_);
lean_ctor_set(v___x_563_, 3, v_l_537_);
lean_ctor_set(v___x_563_, 2, v_v_556_);
lean_ctor_set(v___x_563_, 1, v_k_555_);
lean_ctor_set(v___x_563_, 0, v___x_451_);
v___x_567_ = v___x_563_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_574_; 
v_reuseFailAlloc_574_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_574_, 0, v___x_451_);
lean_ctor_set(v_reuseFailAlloc_574_, 1, v_k_555_);
lean_ctor_set(v_reuseFailAlloc_574_, 2, v_v_556_);
lean_ctor_set(v_reuseFailAlloc_574_, 3, v_l_537_);
lean_ctor_set(v_reuseFailAlloc_574_, 4, v_l_537_);
v___x_567_ = v_reuseFailAlloc_574_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
lean_object* v___x_569_; 
if (v_isShared_559_ == 0)
{
lean_ctor_set(v___x_558_, 4, v_l_537_);
lean_ctor_set(v___x_558_, 2, v_v_304_);
lean_ctor_set(v___x_558_, 1, v_k_303_);
lean_ctor_set(v___x_558_, 0, v___x_451_);
v___x_569_ = v___x_558_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_451_);
lean_ctor_set(v_reuseFailAlloc_573_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_573_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_573_, 3, v_l_537_);
lean_ctor_set(v_reuseFailAlloc_573_, 4, v_l_537_);
v___x_569_ = v_reuseFailAlloc_573_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
lean_object* v___x_571_; 
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v___x_569_);
lean_ctor_set(v___x_308_, 3, v___x_567_);
lean_ctor_set(v___x_308_, 2, v_v_561_);
lean_ctor_set(v___x_308_, 1, v_k_560_);
lean_ctor_set(v___x_308_, 0, v___x_565_);
v___x_571_ = v___x_308_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v___x_565_);
lean_ctor_set(v_reuseFailAlloc_572_, 1, v_k_560_);
lean_ctor_set(v_reuseFailAlloc_572_, 2, v_v_561_);
lean_ctor_set(v_reuseFailAlloc_572_, 3, v___x_567_);
lean_ctor_set(v_reuseFailAlloc_572_, 4, v___x_569_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
}
}
}
}
else
{
lean_object* v___x_583_; lean_object* v___x_585_; 
v___x_583_ = lean_unsigned_to_nat(2u);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 4, v_r_554_);
lean_ctor_set(v___x_308_, 3, v_impl_450_);
lean_ctor_set(v___x_308_, 0, v___x_583_);
v___x_585_ = v___x_308_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_586_; 
v_reuseFailAlloc_586_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_586_, 0, v___x_583_);
lean_ctor_set(v_reuseFailAlloc_586_, 1, v_k_303_);
lean_ctor_set(v_reuseFailAlloc_586_, 2, v_v_304_);
lean_ctor_set(v_reuseFailAlloc_586_, 3, v_impl_450_);
lean_ctor_set(v_reuseFailAlloc_586_, 4, v_r_554_);
v___x_585_ = v_reuseFailAlloc_586_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
return v___x_585_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_588_ = lean_unsigned_to_nat(1u);
v___x_589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
lean_ctor_set(v___x_589_, 1, v_k_299_);
lean_ctor_set(v___x_589_, 2, v_v_300_);
lean_ctor_set(v___x_589_, 3, v_t_301_);
lean_ctor_set(v___x_589_, 4, v_t_301_);
return v___x_589_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange(lean_object* v_p_590_, uint8_t v_d_591_, lean_object* v_00_u03b4_592_){
_start:
{
lean_object* v_changesBefore_593_; lean_object* v_changesAfter_594_; lean_object* v___x_596_; uint8_t v_isShared_597_; uint8_t v_isSharedCheck_603_; 
v_changesBefore_593_ = lean_ctor_get(v_00_u03b4_592_, 0);
v_changesAfter_594_ = lean_ctor_get(v_00_u03b4_592_, 1);
v_isSharedCheck_603_ = !lean_is_exclusive(v_00_u03b4_592_);
if (v_isSharedCheck_603_ == 0)
{
v___x_596_ = v_00_u03b4_592_;
v_isShared_597_ = v_isSharedCheck_603_;
goto v_resetjp_595_;
}
else
{
lean_inc(v_changesAfter_594_);
lean_inc(v_changesBefore_593_);
lean_dec(v_00_u03b4_592_);
v___x_596_ = lean_box(0);
v_isShared_597_ = v_isSharedCheck_603_;
goto v_resetjp_595_;
}
v_resetjp_595_:
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_601_; 
v___x_598_ = lean_box(v_d_591_);
v___x_599_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(v_p_590_, v___x_598_, v_changesBefore_593_);
if (v_isShared_597_ == 0)
{
lean_ctor_set(v___x_596_, 0, v___x_599_);
v___x_601_ = v___x_596_;
goto v_reusejp_600_;
}
else
{
lean_object* v_reuseFailAlloc_602_; 
v_reuseFailAlloc_602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_602_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_602_, 1, v_changesAfter_594_);
v___x_601_ = v_reuseFailAlloc_602_;
goto v_reusejp_600_;
}
v_reusejp_600_:
{
return v___x_601_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange___boxed(lean_object* v_p_604_, lean_object* v_d_605_, lean_object* v_00_u03b4_606_){
_start:
{
uint8_t v_d_boxed_607_; lean_object* v_res_608_; 
v_d_boxed_607_ = lean_unbox(v_d_605_);
v_res_608_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange(v_p_604_, v_d_boxed_607_, v_00_u03b4_606_);
return v_res_608_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0(lean_object* v_00_u03b2_609_, lean_object* v_k_610_, lean_object* v_v_611_, lean_object* v_t_612_, lean_object* v_hl_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(v_k_610_, v_v_611_, v_t_612_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertAfterChange(lean_object* v_p_615_, uint8_t v_d_616_, lean_object* v_00_u03b4_617_){
_start:
{
lean_object* v_changesBefore_618_; lean_object* v_changesAfter_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_628_; 
v_changesBefore_618_ = lean_ctor_get(v_00_u03b4_617_, 0);
v_changesAfter_619_ = lean_ctor_get(v_00_u03b4_617_, 1);
v_isSharedCheck_628_ = !lean_is_exclusive(v_00_u03b4_617_);
if (v_isSharedCheck_628_ == 0)
{
v___x_621_ = v_00_u03b4_617_;
v_isShared_622_ = v_isSharedCheck_628_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_changesAfter_619_);
lean_inc(v_changesBefore_618_);
lean_dec(v_00_u03b4_617_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_628_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_626_; 
v___x_623_ = lean_box(v_d_616_);
v___x_624_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(v_p_615_, v___x_623_, v_changesAfter_619_);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 1, v___x_624_);
v___x_626_ = v___x_621_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_changesBefore_618_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v___x_624_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertAfterChange___boxed(lean_object* v_p_629_, lean_object* v_d_630_, lean_object* v_00_u03b4_631_){
_start:
{
uint8_t v_d_boxed_632_; lean_object* v_res_633_; 
v_d_boxed_632_ = lean_unbox(v_d_630_);
v_res_633_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertAfterChange(v_p_629_, v_d_boxed_632_, v_00_u03b4_631_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos(lean_object* v_before_634_, lean_object* v_after_635_, uint8_t v_d_636_){
_start:
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; 
v___x_637_ = lean_box(1);
v___x_638_ = lean_box(v_d_636_);
v___x_639_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(v_before_634_, v___x_638_, v___x_637_);
v___x_640_ = lean_box(v_d_636_);
v___x_641_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange_spec__0___redArg(v_after_635_, v___x_640_, v___x_637_);
v___x_642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_642_, 0, v___x_639_);
lean_ctor_set(v___x_642_, 1, v___x_641_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos___boxed(lean_object* v_before_643_, lean_object* v_after_644_, lean_object* v_d_645_){
_start:
{
uint8_t v_d_boxed_646_; lean_object* v_res_647_; 
v_d_boxed_646_ = lean_unbox(v_d_645_);
v_res_647_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos(v_before_643_, v_after_644_, v_d_boxed_646_);
return v_res_647_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(lean_object* v_before_648_, lean_object* v_after_649_, uint8_t v_d_650_){
_start:
{
lean_object* v_pos_651_; lean_object* v_pos_652_; lean_object* v___x_653_; 
v_pos_651_ = lean_ctor_get(v_before_648_, 1);
lean_inc(v_pos_651_);
lean_dec_ref(v_before_648_);
v_pos_652_ = lean_ctor_get(v_after_649_, 1);
lean_inc(v_pos_652_);
lean_dec_ref(v_after_649_);
v___x_653_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos(v_pos_651_, v_pos_652_, v_d_650_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange___boxed(lean_object* v_before_654_, lean_object* v_after_655_, lean_object* v_d_656_){
_start:
{
uint8_t v_d_boxed_657_; lean_object* v_res_658_; 
v_d_boxed_657_ = lean_unbox(v_d_656_);
v_res_658_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(v_before_654_, v_after_655_, v_d_boxed_657_);
return v_res_658_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_isEmpty(lean_object* v_d_659_){
_start:
{
lean_object* v_changesAfter_660_; 
v_changesAfter_660_ = lean_ctor_get(v_d_659_, 1);
if (lean_obj_tag(v_changesAfter_660_) == 0)
{
uint8_t v___x_661_; 
v___x_661_ = 0;
return v___x_661_;
}
else
{
lean_object* v_changesBefore_662_; 
v_changesBefore_662_ = lean_ctor_get(v_d_659_, 0);
if (lean_obj_tag(v_changesBefore_662_) == 0)
{
uint8_t v___x_663_; 
v___x_663_ = 0;
return v___x_663_;
}
else
{
uint8_t v___x_664_; 
v___x_664_ = 1;
return v___x_664_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_isEmpty___boxed(lean_object* v_d_665_){
_start:
{
uint8_t v_res_666_; lean_object* v_r_667_; 
v_res_666_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_isEmpty(v_d_665_);
lean_dec_ref(v_d_665_);
v_r_667_ = lean_box(v_res_666_);
return v_r_667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___lam__0(lean_object* v_k_668_, lean_object* v_b_669_, lean_object* v___y_670_, lean_object* v___y_671_, lean_object* v___y_672_, lean_object* v___y_673_){
_start:
{
lean_object* v___x_675_; 
lean_inc(v___y_673_);
lean_inc_ref(v___y_672_);
lean_inc(v___y_671_);
lean_inc_ref(v___y_670_);
v___x_675_ = lean_apply_6(v_k_668_, v_b_669_, v___y_670_, v___y_671_, v___y_672_, v___y_673_, lean_box(0));
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___lam__0___boxed(lean_object* v_k_676_, lean_object* v_b_677_, lean_object* v___y_678_, lean_object* v___y_679_, lean_object* v___y_680_, lean_object* v___y_681_, lean_object* v___y_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___lam__0(v_k_676_, v_b_677_, v___y_678_, v___y_679_, v___y_680_, v___y_681_);
lean_dec(v___y_681_);
lean_dec_ref(v___y_680_);
lean_dec(v___y_679_);
lean_dec_ref(v___y_678_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg(lean_object* v_name_684_, uint8_t v_bi_685_, lean_object* v_type_686_, lean_object* v_k_687_, uint8_t v_kind_688_, lean_object* v___y_689_, lean_object* v___y_690_, lean_object* v___y_691_, lean_object* v___y_692_){
_start:
{
lean_object* v___f_694_; lean_object* v___x_695_; 
v___f_694_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_694_, 0, v_k_687_);
v___x_695_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_684_, v_bi_685_, v_type_686_, v___f_694_, v_kind_688_, v___y_689_, v___y_690_, v___y_691_, v___y_692_);
if (lean_obj_tag(v___x_695_) == 0)
{
lean_object* v_a_696_; lean_object* v___x_698_; uint8_t v_isShared_699_; uint8_t v_isSharedCheck_703_; 
v_a_696_ = lean_ctor_get(v___x_695_, 0);
v_isSharedCheck_703_ = !lean_is_exclusive(v___x_695_);
if (v_isSharedCheck_703_ == 0)
{
v___x_698_ = v___x_695_;
v_isShared_699_ = v_isSharedCheck_703_;
goto v_resetjp_697_;
}
else
{
lean_inc(v_a_696_);
lean_dec(v___x_695_);
v___x_698_ = lean_box(0);
v_isShared_699_ = v_isSharedCheck_703_;
goto v_resetjp_697_;
}
v_resetjp_697_:
{
lean_object* v___x_701_; 
if (v_isShared_699_ == 0)
{
v___x_701_ = v___x_698_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_a_696_);
v___x_701_ = v_reuseFailAlloc_702_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
return v___x_701_;
}
}
}
else
{
lean_object* v_a_704_; lean_object* v___x_706_; uint8_t v_isShared_707_; uint8_t v_isSharedCheck_711_; 
v_a_704_ = lean_ctor_get(v___x_695_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_695_);
if (v_isSharedCheck_711_ == 0)
{
v___x_706_ = v___x_695_;
v_isShared_707_ = v_isSharedCheck_711_;
goto v_resetjp_705_;
}
else
{
lean_inc(v_a_704_);
lean_dec(v___x_695_);
v___x_706_ = lean_box(0);
v_isShared_707_ = v_isSharedCheck_711_;
goto v_resetjp_705_;
}
v_resetjp_705_:
{
lean_object* v___x_709_; 
if (v_isShared_707_ == 0)
{
v___x_709_ = v___x_706_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_a_704_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg___boxed(lean_object* v_name_712_, lean_object* v_bi_713_, lean_object* v_type_714_, lean_object* v_k_715_, lean_object* v_kind_716_, lean_object* v___y_717_, lean_object* v___y_718_, lean_object* v___y_719_, lean_object* v___y_720_, lean_object* v___y_721_){
_start:
{
uint8_t v_bi_boxed_722_; uint8_t v_kind_boxed_723_; lean_object* v_res_724_; 
v_bi_boxed_722_ = lean_unbox(v_bi_713_);
v_kind_boxed_723_ = lean_unbox(v_kind_716_);
v_res_724_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg(v_name_712_, v_bi_boxed_722_, v_type_714_, v_k_715_, v_kind_boxed_723_, v___y_717_, v___y_718_, v___y_719_, v___y_720_);
lean_dec(v___y_720_);
lean_dec_ref(v___y_719_);
lean_dec(v___y_718_);
lean_dec_ref(v___y_717_);
return v_res_724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6(lean_object* v_00_u03b1_725_, lean_object* v_name_726_, uint8_t v_bi_727_, lean_object* v_type_728_, lean_object* v_k_729_, uint8_t v_kind_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_){
_start:
{
lean_object* v___x_736_; 
v___x_736_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg(v_name_726_, v_bi_727_, v_type_728_, v_k_729_, v_kind_730_, v___y_731_, v___y_732_, v___y_733_, v___y_734_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___boxed(lean_object* v_00_u03b1_737_, lean_object* v_name_738_, lean_object* v_bi_739_, lean_object* v_type_740_, lean_object* v_k_741_, lean_object* v_kind_742_, lean_object* v___y_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_){
_start:
{
uint8_t v_bi_boxed_748_; uint8_t v_kind_boxed_749_; lean_object* v_res_750_; 
v_bi_boxed_748_ = lean_unbox(v_bi_739_);
v_kind_boxed_749_ = lean_unbox(v_kind_742_);
v_res_750_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6(v_00_u03b1_737_, v_name_738_, v_bi_boxed_748_, v_type_740_, v_k_741_, v_kind_boxed_749_, v___y_743_, v___y_744_, v___y_745_, v___y_746_);
lean_dec(v___y_746_);
lean_dec_ref(v___y_745_);
lean_dec(v___y_744_);
lean_dec_ref(v___y_743_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3_spec__4(lean_object* v_msgData_751_, lean_object* v___y_752_, lean_object* v___y_753_, lean_object* v___y_754_, lean_object* v___y_755_){
_start:
{
lean_object* v___x_757_; lean_object* v_env_758_; uint8_t v___x_759_; lean_object* v_env_760_; lean_object* v___x_761_; lean_object* v_toCold_762_; lean_object* v_mctx_763_; lean_object* v_lctx_764_; lean_object* v_options_765_; lean_object* v___x_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
v___x_757_ = lean_st_ref_get(v___y_755_);
v_env_758_ = lean_ctor_get(v___x_757_, 0);
lean_inc_ref(v_env_758_);
lean_dec(v___x_757_);
v___x_759_ = 0;
v_env_760_ = l_Lean_Environment_setRecordingDeps(v_env_758_, v___x_759_);
v___x_761_ = lean_st_ref_get(v___y_753_);
v_toCold_762_ = lean_ctor_get(v___y_754_, 0);
v_mctx_763_ = lean_ctor_get(v___x_761_, 0);
lean_inc_ref(v_mctx_763_);
lean_dec(v___x_761_);
v_lctx_764_ = lean_ctor_get(v___y_752_, 2);
v_options_765_ = lean_ctor_get(v_toCold_762_, 2);
lean_inc_ref(v_options_765_);
lean_inc_ref(v_lctx_764_);
v___x_766_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_766_, 0, v_env_760_);
lean_ctor_set(v___x_766_, 1, v_mctx_763_);
lean_ctor_set(v___x_766_, 2, v_lctx_764_);
lean_ctor_set(v___x_766_, 3, v_options_765_);
v___x_767_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_767_, 0, v___x_766_);
lean_ctor_set(v___x_767_, 1, v_msgData_751_);
v___x_768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_768_, 0, v___x_767_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3_spec__4___boxed(lean_object* v_msgData_769_, lean_object* v___y_770_, lean_object* v___y_771_, lean_object* v___y_772_, lean_object* v___y_773_, lean_object* v___y_774_){
_start:
{
lean_object* v_res_775_; 
v_res_775_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3_spec__4(v_msgData_769_, v___y_770_, v___y_771_, v___y_772_, v___y_773_);
lean_dec(v___y_773_);
lean_dec_ref(v___y_772_);
lean_dec(v___y_771_);
lean_dec_ref(v___y_770_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(lean_object* v_msg_776_, lean_object* v___y_777_, lean_object* v___y_778_, lean_object* v___y_779_, lean_object* v___y_780_){
_start:
{
lean_object* v_ref_782_; lean_object* v___x_783_; lean_object* v_a_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_792_; 
v_ref_782_ = lean_ctor_get(v___y_779_, 2);
v___x_783_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3_spec__4(v_msg_776_, v___y_777_, v___y_778_, v___y_779_, v___y_780_);
v_a_784_ = lean_ctor_get(v___x_783_, 0);
v_isSharedCheck_792_ = !lean_is_exclusive(v___x_783_);
if (v_isSharedCheck_792_ == 0)
{
v___x_786_ = v___x_783_;
v_isShared_787_ = v_isSharedCheck_792_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_a_784_);
lean_dec(v___x_783_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_792_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v___x_788_; lean_object* v___x_790_; 
lean_inc(v_ref_782_);
v___x_788_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_788_, 0, v_ref_782_);
lean_ctor_set(v___x_788_, 1, v_a_784_);
if (v_isShared_787_ == 0)
{
lean_ctor_set_tag(v___x_786_, 1);
lean_ctor_set(v___x_786_, 0, v___x_788_);
v___x_790_ = v___x_786_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v___x_788_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
return v___x_790_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg___boxed(lean_object* v_msg_793_, lean_object* v___y_794_, lean_object* v___y_795_, lean_object* v___y_796_, lean_object* v___y_797_, lean_object* v___y_798_){
_start:
{
lean_object* v_res_799_; 
v_res_799_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(v_msg_793_, v___y_794_, v___y_795_, v___y_796_, v___y_797_);
lean_dec(v___y_797_);
lean_dec_ref(v___y_796_);
lean_dec(v___y_795_);
lean_dec_ref(v___y_794_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__2(lean_object* v_x_800_, lean_object* v_x_801_, lean_object* v___y_802_, lean_object* v___y_803_, lean_object* v___y_804_, lean_object* v___y_805_){
_start:
{
if (lean_obj_tag(v_x_800_) == 0)
{
lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_807_ = l_List_reverse___redArg(v_x_801_);
v___x_808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_808_, 0, v___x_807_);
return v___x_808_;
}
else
{
lean_object* v_head_809_; lean_object* v_tail_810_; lean_object* v___x_812_; uint8_t v_isShared_813_; uint8_t v_isSharedCheck_828_; 
v_head_809_ = lean_ctor_get(v_x_800_, 0);
v_tail_810_ = lean_ctor_get(v_x_800_, 1);
v_isSharedCheck_828_ = !lean_is_exclusive(v_x_800_);
if (v_isSharedCheck_828_ == 0)
{
v___x_812_ = v_x_800_;
v_isShared_813_ = v_isSharedCheck_828_;
goto v_resetjp_811_;
}
else
{
lean_inc(v_tail_810_);
lean_inc(v_head_809_);
lean_dec(v_x_800_);
v___x_812_ = lean_box(0);
v_isShared_813_ = v_isSharedCheck_828_;
goto v_resetjp_811_;
}
v_resetjp_811_:
{
lean_object* v___x_814_; 
v___x_814_ = l_Lean_Meta_getFVarFromUserName(v_head_809_, v___y_802_, v___y_803_, v___y_804_, v___y_805_);
if (lean_obj_tag(v___x_814_) == 0)
{
lean_object* v_a_815_; lean_object* v___x_817_; 
v_a_815_ = lean_ctor_get(v___x_814_, 0);
lean_inc(v_a_815_);
lean_dec_ref_known(v___x_814_, 1);
if (v_isShared_813_ == 0)
{
lean_ctor_set(v___x_812_, 1, v_x_801_);
lean_ctor_set(v___x_812_, 0, v_a_815_);
v___x_817_ = v___x_812_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v_a_815_);
lean_ctor_set(v_reuseFailAlloc_819_, 1, v_x_801_);
v___x_817_ = v_reuseFailAlloc_819_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
v_x_800_ = v_tail_810_;
v_x_801_ = v___x_817_;
goto _start;
}
}
else
{
lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_827_; 
lean_del_object(v___x_812_);
lean_dec(v_tail_810_);
lean_dec(v_x_801_);
v_a_820_ = lean_ctor_get(v___x_814_, 0);
v_isSharedCheck_827_ = !lean_is_exclusive(v___x_814_);
if (v_isSharedCheck_827_ == 0)
{
v___x_822_ = v___x_814_;
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_dec(v___x_814_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_825_; 
if (v_isShared_823_ == 0)
{
v___x_825_ = v___x_822_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_a_820_);
v___x_825_ = v_reuseFailAlloc_826_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
return v___x_825_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__2___boxed(lean_object* v_x_829_, lean_object* v_x_830_, lean_object* v___y_831_, lean_object* v___y_832_, lean_object* v___y_833_, lean_object* v___y_834_, lean_object* v___y_835_){
_start:
{
lean_object* v_res_836_; 
v_res_836_ = l_List_mapM_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__2(v_x_829_, v_x_830_, v___y_831_, v___y_832_, v___y_833_, v___y_834_);
lean_dec(v___y_834_);
lean_dec_ref(v___y_833_);
lean_dec(v___y_832_);
lean_dec_ref(v___y_831_);
return v_res_836_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___usize(size_t v_upperBound_837_, lean_object* v_expr_838_, size_t v_pos_839_, size_t v_a_840_, lean_object* v_b_841_, lean_object* v___y_842_, lean_object* v___y_843_, lean_object* v___y_844_, lean_object* v___y_845_){
_start:
{
lean_object* v_a_847_; uint8_t v___x_848_; 
v_a_847_ = lean_usize_to_nat(v_a_840_);
v___x_848_ = lean_usize_dec_lt(v_a_840_, v_upperBound_837_);
if (v___x_848_ == 0)
{
lean_object* v___x_849_; 
lean_dec(v_a_847_);
v___x_849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_849_, 0, v_b_841_);
return v___x_849_;
}
else
{
lean_object* v_pos_850_; lean_object* v___x_851_; uint8_t v___x_852_; lean_object* v___x_853_; size_t v___x_854_; size_t v___x_855_; 
v_pos_850_ = lean_usize_to_nat(v_pos_839_);
v___x_851_ = l_Lean_SubExpr_Pos_pushNthBindingDomain(v_a_847_, v_pos_850_);
v___x_852_ = 1;
v___x_853_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange(v___x_851_, v___x_852_, v_b_841_);
v___x_854_ = ((size_t)1ULL);
v___x_855_ = lean_usize_add(v_a_840_, v___x_854_);
v_a_840_ = v___x_855_;
v_b_841_ = v___x_853_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg(lean_object* v_upperBound_857_, lean_object* v_expr_858_, lean_object* v_pos_859_, lean_object* v_a_860_, lean_object* v_b_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_){
_start:
{
uint8_t v___x_876_; 
v___x_876_ = lean_is_scalar(v_upperBound_857_);
if (v___x_876_ == 0)
{
goto v___jp_867_;
}
else
{
uint8_t v___x_877_; 
v___x_877_ = lean_is_scalar(v_pos_859_);
if (v___x_877_ == 0)
{
goto v___jp_867_;
}
else
{
uint8_t v___x_878_; 
v___x_878_ = lean_is_scalar(v_a_860_);
if (v___x_878_ == 0)
{
goto v___jp_867_;
}
else
{
size_t v___x_879_; size_t v___x_880_; size_t v___x_881_; lean_object* v___x_882_; 
v___x_879_ = lean_usize_of_nat(v_upperBound_857_);
v___x_880_ = lean_usize_of_nat(v_pos_859_);
lean_dec(v_pos_859_);
v___x_881_ = lean_usize_of_nat(v_a_860_);
lean_dec(v_a_860_);
v___x_882_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___usize(v___x_879_, v_expr_858_, v___x_880_, v___x_881_, v_b_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_);
return v___x_882_;
}
}
}
v___jp_867_:
{
uint8_t v___x_868_; 
v___x_868_ = lean_nat_dec_lt(v_a_860_, v_upperBound_857_);
if (v___x_868_ == 0)
{
lean_object* v___x_869_; 
lean_dec(v_a_860_);
lean_dec(v_pos_859_);
v___x_869_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_869_, 0, v_b_861_);
return v___x_869_;
}
else
{
lean_object* v___x_870_; uint8_t v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
lean_inc(v_pos_859_);
lean_inc(v_a_860_);
v___x_870_ = l_Lean_SubExpr_Pos_pushNthBindingDomain(v_a_860_, v_pos_859_);
v___x_871_ = 1;
v___x_872_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_insertBeforeChange(v___x_870_, v___x_871_, v_b_861_);
v___x_873_ = lean_unsigned_to_nat(1u);
v___x_874_ = lean_nat_add(v_a_860_, v___x_873_);
lean_dec(v_a_860_);
v_a_860_ = v___x_874_;
v_b_861_ = v___x_872_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___usize___boxed(lean_object* v_upperBound_883_, lean_object* v_expr_884_, lean_object* v_pos_885_, lean_object* v_a_886_, lean_object* v_b_887_, lean_object* v___y_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_, lean_object* v___y_892_){
_start:
{
size_t v_upperBound_10739__boxed_893_; size_t v_pos_boxed_894_; size_t v_a_boxed_895_; lean_object* v_res_896_; 
v_upperBound_10739__boxed_893_ = lean_unbox_usize(v_upperBound_883_);
lean_dec(v_upperBound_883_);
v_pos_boxed_894_ = lean_unbox_usize(v_pos_885_);
lean_dec(v_pos_885_);
v_a_boxed_895_ = lean_unbox_usize(v_a_886_);
lean_dec(v_a_886_);
v_res_896_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___usize(v_upperBound_10739__boxed_893_, v_expr_884_, v_pos_boxed_894_, v_a_boxed_895_, v_b_887_, v___y_888_, v___y_889_, v___y_890_, v___y_891_);
lean_dec(v___y_891_);
lean_dec_ref(v___y_890_);
lean_dec(v___y_889_);
lean_dec_ref(v___y_888_);
lean_dec_ref(v_expr_884_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg___boxed(lean_object* v_upperBound_897_, lean_object* v_expr_898_, lean_object* v_pos_899_, lean_object* v_a_900_, lean_object* v_b_901_, lean_object* v___y_902_, lean_object* v___y_903_, lean_object* v___y_904_, lean_object* v___y_905_, lean_object* v___y_906_){
_start:
{
lean_object* v_res_907_; 
v_res_907_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg(v_upperBound_897_, v_expr_898_, v_pos_899_, v_a_900_, v_b_901_, v___y_902_, v___y_903_, v___y_904_, v___y_905_);
lean_dec(v___y_905_);
lean_dec_ref(v___y_904_);
lean_dec(v___y_903_);
lean_dec_ref(v___y_902_);
lean_dec_ref(v_expr_898_);
lean_dec(v_upperBound_897_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l_List_isPrefixOf_x3f___at___00List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0_spec__0(lean_object* v_x_908_, lean_object* v_x_909_){
_start:
{
if (lean_obj_tag(v_x_908_) == 0)
{
lean_object* v___x_910_; 
v___x_910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_910_, 0, v_x_909_);
return v___x_910_;
}
else
{
if (lean_obj_tag(v_x_909_) == 0)
{
lean_object* v___x_911_; 
v___x_911_ = lean_box(0);
return v___x_911_;
}
else
{
lean_object* v_head_912_; lean_object* v_tail_913_; lean_object* v_head_914_; lean_object* v_tail_915_; uint8_t v___x_916_; 
v_head_912_ = lean_ctor_get(v_x_908_, 0);
v_tail_913_ = lean_ctor_get(v_x_908_, 1);
v_head_914_ = lean_ctor_get(v_x_909_, 0);
lean_inc(v_head_914_);
v_tail_915_ = lean_ctor_get(v_x_909_, 1);
lean_inc(v_tail_915_);
lean_dec_ref_known(v_x_909_, 2);
v___x_916_ = lean_name_eq(v_head_912_, v_head_914_);
lean_dec(v_head_914_);
if (v___x_916_ == 0)
{
lean_object* v___x_917_; 
lean_dec(v_tail_915_);
v___x_917_ = lean_box(0);
return v___x_917_;
}
else
{
v_x_908_ = v_tail_913_;
v_x_909_ = v_tail_915_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_isPrefixOf_x3f___at___00List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0_spec__0___boxed(lean_object* v_x_919_, lean_object* v_x_920_){
_start:
{
lean_object* v_res_921_; 
v_res_921_ = l_List_isPrefixOf_x3f___at___00List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0_spec__0(v_x_919_, v_x_920_);
lean_dec(v_x_919_);
return v_res_921_;
}
}
LEAN_EXPORT lean_object* l_List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0(lean_object* v_l_u2081_922_, lean_object* v_l_u2082_923_){
_start:
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v___x_924_ = l_List_reverse___redArg(v_l_u2081_922_);
v___x_925_ = l_List_reverse___redArg(v_l_u2082_923_);
v___x_926_ = l_List_isPrefixOf_x3f___at___00List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0_spec__0(v___x_924_, v___x_925_);
lean_dec(v___x_924_);
if (lean_obj_tag(v___x_926_) == 0)
{
return v___x_926_;
}
else
{
lean_object* v_val_927_; lean_object* v___x_929_; uint8_t v_isShared_930_; uint8_t v_isSharedCheck_935_; 
v_val_927_ = lean_ctor_get(v___x_926_, 0);
v_isSharedCheck_935_ = !lean_is_exclusive(v___x_926_);
if (v_isSharedCheck_935_ == 0)
{
v___x_929_ = v___x_926_;
v_isShared_930_ = v_isSharedCheck_935_;
goto v_resetjp_928_;
}
else
{
lean_inc(v_val_927_);
lean_dec(v___x_926_);
v___x_929_ = lean_box(0);
v_isShared_930_ = v_isSharedCheck_935_;
goto v_resetjp_928_;
}
v_resetjp_928_:
{
lean_object* v___x_931_; lean_object* v___x_933_; 
v___x_931_ = l_List_reverse___redArg(v_val_927_);
if (v_isShared_930_ == 0)
{
lean_ctor_set(v___x_929_, 0, v___x_931_);
v___x_933_ = v___x_929_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v___x_931_);
v___x_933_ = v_reuseFailAlloc_934_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
return v___x_933_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg(uint8_t v_b_u2082_936_, lean_object* v_k_937_, lean_object* v_t_938_){
_start:
{
if (lean_obj_tag(v_t_938_) == 0)
{
lean_object* v_size_939_; lean_object* v_k_940_; lean_object* v_v_941_; lean_object* v_l_942_; lean_object* v_r_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_957_; 
v_size_939_ = lean_ctor_get(v_t_938_, 0);
v_k_940_ = lean_ctor_get(v_t_938_, 1);
v_v_941_ = lean_ctor_get(v_t_938_, 2);
v_l_942_ = lean_ctor_get(v_t_938_, 3);
v_r_943_ = lean_ctor_get(v_t_938_, 4);
v_isSharedCheck_957_ = !lean_is_exclusive(v_t_938_);
if (v_isSharedCheck_957_ == 0)
{
v___x_945_ = v_t_938_;
v_isShared_946_ = v_isSharedCheck_957_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_r_943_);
lean_inc(v_l_942_);
lean_inc(v_v_941_);
lean_inc(v_k_940_);
lean_inc(v_size_939_);
lean_dec(v_t_938_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_957_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
uint8_t v___x_947_; 
v___x_947_ = lean_nat_dec_lt(v_k_937_, v_k_940_);
if (v___x_947_ == 0)
{
uint8_t v___x_948_; 
v___x_948_ = lean_nat_dec_eq(v_k_937_, v_k_940_);
if (v___x_948_ == 0)
{
lean_object* v_impl_949_; lean_object* v___x_950_; 
lean_del_object(v___x_945_);
lean_dec(v_size_939_);
v_impl_949_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg(v_b_u2082_936_, v_k_937_, v_r_943_);
v___x_950_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_940_, v_v_941_, v_l_942_, v_impl_949_);
return v___x_950_;
}
else
{
lean_object* v___x_951_; lean_object* v___x_953_; 
lean_dec(v_v_941_);
lean_dec(v_k_940_);
v___x_951_ = lean_box(v_b_u2082_936_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 2, v___x_951_);
lean_ctor_set(v___x_945_, 1, v_k_937_);
v___x_953_ = v___x_945_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_size_939_);
lean_ctor_set(v_reuseFailAlloc_954_, 1, v_k_937_);
lean_ctor_set(v_reuseFailAlloc_954_, 2, v___x_951_);
lean_ctor_set(v_reuseFailAlloc_954_, 3, v_l_942_);
lean_ctor_set(v_reuseFailAlloc_954_, 4, v_r_943_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
}
else
{
lean_object* v_impl_955_; lean_object* v___x_956_; 
lean_del_object(v___x_945_);
lean_dec(v_size_939_);
v_impl_955_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg(v_b_u2082_936_, v_k_937_, v_l_942_);
v___x_956_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_940_, v_v_941_, v_impl_955_, v_r_943_);
return v___x_956_;
}
}
}
else
{
lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_958_ = lean_unsigned_to_nat(1u);
v___x_959_ = lean_box(v_b_u2082_936_);
v___x_960_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_960_, 0, v___x_958_);
lean_ctor_set(v___x_960_, 1, v_k_937_);
lean_ctor_set(v___x_960_, 2, v___x_959_);
lean_ctor_set(v___x_960_, 3, v_t_938_);
lean_ctor_set(v___x_960_, 4, v_t_938_);
return v___x_960_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg___boxed(lean_object* v_b_u2082_961_, lean_object* v_k_962_, lean_object* v_t_963_){
_start:
{
uint8_t v_b_u2082_boxed_964_; lean_object* v_res_965_; 
v_b_u2082_boxed_964_ = lean_unbox(v_b_u2082_961_);
v_res_965_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg(v_b_u2082_boxed_964_, v_k_962_, v_t_963_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(lean_object* v_init_966_, lean_object* v_x_967_){
_start:
{
if (lean_obj_tag(v_x_967_) == 0)
{
lean_object* v_k_968_; lean_object* v_v_969_; lean_object* v_l_970_; lean_object* v_r_971_; lean_object* v___x_972_; uint8_t v___x_973_; lean_object* v___x_974_; 
v_k_968_ = lean_ctor_get(v_x_967_, 1);
lean_inc(v_k_968_);
v_v_969_ = lean_ctor_get(v_x_967_, 2);
lean_inc(v_v_969_);
v_l_970_ = lean_ctor_get(v_x_967_, 3);
lean_inc(v_l_970_);
v_r_971_ = lean_ctor_get(v_x_967_, 4);
lean_inc(v_r_971_);
lean_dec_ref_known(v_x_967_, 5);
v___x_972_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_init_966_, v_l_970_);
v___x_973_ = lean_unbox(v_v_969_);
lean_dec(v_v_969_);
v___x_974_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg(v___x_973_, v_k_968_, v___x_972_);
v_init_966_ = v___x_974_;
v_x_967_ = v_r_971_;
goto _start;
}
else
{
return v_init_966_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___flat(lean_object* v_as_976_, size_t v_i_977_, size_t v_stop_978_, lean_object* v_changesBefore_979_, lean_object* v_changesAfter_980_){
_start:
{
uint8_t v___x_981_; 
v___x_981_ = lean_usize_dec_eq(v_i_977_, v_stop_978_);
if (v___x_981_ == 0)
{
lean_object* v___x_982_; lean_object* v_changesBefore_983_; lean_object* v_changesAfter_984_; lean_object* v___x_985_; lean_object* v___x_986_; size_t v___x_987_; size_t v___x_988_; 
v___x_982_ = lean_array_uget_borrowed(v_as_976_, v_i_977_);
v_changesBefore_983_ = lean_ctor_get(v___x_982_, 0);
v_changesAfter_984_ = lean_ctor_get(v___x_982_, 1);
lean_inc(v_changesBefore_983_);
v___x_985_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_changesBefore_979_, v_changesBefore_983_);
lean_inc(v_changesAfter_984_);
v___x_986_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_changesAfter_980_, v_changesAfter_984_);
v___x_987_ = ((size_t)1ULL);
v___x_988_ = lean_usize_add(v_i_977_, v___x_987_);
v_i_977_ = v___x_988_;
v_changesBefore_979_ = v___x_985_;
v_changesAfter_980_ = v___x_986_;
goto _start;
}
else
{
lean_object* v___s_990_; 
v___s_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_990_, 0, v_changesBefore_979_);
lean_ctor_set(v___s_990_, 1, v_changesAfter_980_);
return v___s_990_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___flat___boxed(lean_object* v_as_991_, lean_object* v_i_992_, lean_object* v_stop_993_, lean_object* v_changesBefore_994_, lean_object* v_changesAfter_995_){
_start:
{
size_t v_i_boxed_996_; size_t v_stop_boxed_997_; lean_object* v_res_998_; 
v_i_boxed_996_ = lean_unbox_usize(v_i_992_);
lean_dec(v_i_992_);
v_stop_boxed_997_ = lean_unbox_usize(v_stop_993_);
lean_dec(v_stop_993_);
v_res_998_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___flat(v_as_991_, v_i_boxed_996_, v_stop_boxed_997_, v_changesBefore_994_, v_changesAfter_995_);
lean_dec_ref(v_as_991_);
return v_res_998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__8(lean_object* v_x_999_, lean_object* v_x_1000_, lean_object* v_x_1001_){
_start:
{
if (lean_obj_tag(v_x_999_) == 5)
{
lean_object* v_fn_1002_; lean_object* v_arg_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v_fn_1002_ = lean_ctor_get(v_x_999_, 0);
lean_inc_ref(v_fn_1002_);
v_arg_1003_ = lean_ctor_get(v_x_999_, 1);
lean_inc_ref(v_arg_1003_);
lean_dec_ref_known(v_x_999_, 2);
v___x_1004_ = lean_array_set(v_x_1000_, v_x_1001_, v_arg_1003_);
v___x_1005_ = lean_unsigned_to_nat(1u);
v___x_1006_ = lean_nat_sub(v_x_1001_, v___x_1005_);
lean_dec(v_x_1001_);
v_x_999_ = v_fn_1002_;
v_x_1000_ = v___x_1004_;
v_x_1001_ = v___x_1006_;
goto _start;
}
else
{
lean_object* v___x_1008_; 
lean_dec(v_x_1001_);
v___x_1008_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1008_, 0, v_x_999_);
lean_ctor_set(v___x_1008_, 1, v_x_1000_);
return v___x_1008_;
}
}
}
static lean_object* _init_l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___closed__0(void){
_start:
{
lean_object* v___x_1009_; lean_object* v_dummy_1010_; 
v___x_1009_ = lean_box(0);
v_dummy_1010_ = l_Lean_Expr_sort___override(v___x_1009_);
return v_dummy_1010_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___flat(lean_object* v_snd_1011_, lean_object* v_expr_1012_, lean_object* v_pos_1013_, lean_object* v_expr_1014_, lean_object* v_pos_1015_, lean_object* v_as_1016_, size_t v_sz_1017_, size_t v_i_1018_, lean_object* v_bs_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_){
_start:
{
uint8_t v___x_1025_; 
v___x_1025_ = lean_usize_dec_lt(v_i_1018_, v_sz_1017_);
if (v___x_1025_ == 0)
{
lean_object* v___x_1026_; 
v___x_1026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1026_, 0, v_bs_1019_);
return v___x_1026_;
}
else
{
lean_object* v_v_1027_; lean_object* v_fst_1028_; lean_object* v_snd_1029_; lean_object* v___x_1031_; uint8_t v_isShared_1032_; uint8_t v_isSharedCheck_1057_; 
v_v_1027_ = lean_array_uget(v_bs_1019_, v_i_1018_);
v_fst_1028_ = lean_ctor_get(v_v_1027_, 0);
v_snd_1029_ = lean_ctor_get(v_v_1027_, 1);
v_isSharedCheck_1057_ = !lean_is_exclusive(v_v_1027_);
if (v_isSharedCheck_1057_ == 0)
{
v___x_1031_ = v_v_1027_;
v_isShared_1032_ = v_isSharedCheck_1057_;
goto v_resetjp_1030_;
}
else
{
lean_inc(v_snd_1029_);
lean_inc(v_fst_1028_);
lean_dec(v_v_1027_);
v___x_1031_ = lean_box(0);
v_isShared_1032_ = v_isSharedCheck_1057_;
goto v_resetjp_1030_;
}
v_resetjp_1030_:
{
lean_object* v___x_1033_; lean_object* v_bs_x27_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1039_; 
v___x_1033_ = lean_unsigned_to_nat(0u);
v_bs_x27_1034_ = lean_array_uset(v_bs_1019_, v_i_1018_, v___x_1033_);
v___x_1035_ = lean_usize_to_nat(v_i_1018_);
v___x_1036_ = lean_array_get_size(v_snd_1011_);
v___x_1037_ = l_Lean_SubExpr_Pos_pushNaryArg(v___x_1036_, v___x_1035_, v_pos_1013_);
if (v_isShared_1032_ == 0)
{
lean_ctor_set(v___x_1031_, 1, v___x_1037_);
v___x_1039_ = v___x_1031_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v_fst_1028_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v___x_1037_);
v___x_1039_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v___x_1040_ = l_Lean_SubExpr_Pos_pushNaryArg(v___x_1036_, v___x_1035_, v_pos_1015_);
lean_dec(v___x_1035_);
v___x_1041_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1041_, 0, v_snd_1029_);
lean_ctor_set(v___x_1041_, 1, v___x_1040_);
v___x_1042_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v___x_1039_, v___x_1041_, v___y_1020_, v___y_1021_, v___y_1022_, v___y_1023_);
if (lean_obj_tag(v___x_1042_) == 0)
{
lean_object* v_a_1043_; size_t v___x_1044_; size_t v___x_1045_; lean_object* v___x_1046_; 
v_a_1043_ = lean_ctor_get(v___x_1042_, 0);
lean_inc(v_a_1043_);
lean_dec_ref_known(v___x_1042_, 1);
v___x_1044_ = ((size_t)1ULL);
v___x_1045_ = lean_usize_add(v_i_1018_, v___x_1044_);
v___x_1046_ = lean_array_uset(v_bs_x27_1034_, v_i_1018_, v_a_1043_);
v_i_1018_ = v___x_1045_;
v_bs_1019_ = v___x_1046_;
goto _start;
}
else
{
lean_object* v_a_1048_; lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1055_; 
lean_dec_ref(v_bs_x27_1034_);
v_a_1048_ = lean_ctor_get(v___x_1042_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_1042_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_1050_ = v___x_1042_;
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
else
{
lean_inc(v_a_1048_);
lean_dec(v___x_1042_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1055_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v___x_1053_; 
if (v_isShared_1051_ == 0)
{
v___x_1053_ = v___x_1050_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v_a_1048_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__1(void){
_start:
{
lean_object* v___x_1059_; lean_object* v___x_1060_; 
v___x_1059_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__0));
v___x_1060_ = l_Lean_stringToMessageData(v___x_1059_);
return v___x_1060_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___lam__0___boxed(lean_object* v_body_1061_, lean_object* v_pos_1062_, lean_object* v_body_1063_, lean_object* v_pos_1064_, lean_object* v_x_1065_, lean_object* v___y_1066_, lean_object* v___y_1067_, lean_object* v___y_1068_, lean_object* v___y_1069_, lean_object* v___y_1070_){
_start:
{
lean_object* v_res_1071_; 
v_res_1071_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___lam__0(v_body_1061_, v_pos_1062_, v_body_1063_, v_pos_1064_, v_x_1065_, v___y_1066_, v___y_1067_, v___y_1068_, v___y_1069_);
lean_dec(v___y_1069_);
lean_dec_ref(v___y_1068_);
lean_dec(v___y_1067_);
lean_dec_ref(v___y_1066_);
lean_dec_ref(v_x_1065_);
lean_dec(v_pos_1064_);
lean_dec_ref(v_body_1063_);
lean_dec(v_pos_1062_);
lean_dec_ref(v_body_1061_);
return v_res_1071_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff(lean_object* v_before_1072_, lean_object* v_after_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_, lean_object* v_a_1076_, lean_object* v_a_1077_){
_start:
{
lean_object* v_expr_1079_; 
v_expr_1079_ = lean_ctor_get(v_before_1072_, 0);
if (lean_obj_tag(v_expr_1079_) == 7)
{
lean_object* v_pos_1080_; lean_object* v_binderName_1081_; lean_object* v_binderType_1082_; lean_object* v_body_1083_; uint8_t v_binderInfo_1084_; lean_object* v_expr_1085_; lean_object* v_pos_1086_; lean_object* v___y_1088_; lean_object* v___y_1089_; lean_object* v___y_1090_; lean_object* v___y_1091_; lean_object* v___y_1092_; lean_object* v_a_1093_; lean_object* v___y_1097_; lean_object* v___y_1098_; lean_object* v___y_1099_; lean_object* v___y_1100_; lean_object* v___y_1101_; lean_object* v___y_1102_; lean_object* v___y_1103_; lean_object* v_a_1104_; lean_object* v___y_1118_; lean_object* v___y_1119_; lean_object* v___y_1120_; lean_object* v___y_1121_; lean_object* v___y_1122_; lean_object* v___y_1123_; lean_object* v___y_1124_; lean_object* v___y_1156_; lean_object* v___y_1157_; lean_object* v___y_1158_; lean_object* v___y_1159_; 
v_pos_1080_ = lean_ctor_get(v_before_1072_, 1);
v_binderName_1081_ = lean_ctor_get(v_expr_1079_, 0);
v_binderType_1082_ = lean_ctor_get(v_expr_1079_, 1);
v_body_1083_ = lean_ctor_get(v_expr_1079_, 2);
v_binderInfo_1084_ = lean_ctor_get_uint8(v_expr_1079_, sizeof(void*)*3 + 8);
v_expr_1085_ = lean_ctor_get(v_after_1073_, 0);
v_pos_1086_ = lean_ctor_get(v_after_1073_, 1);
if (lean_obj_tag(v_expr_1085_) == 7)
{
lean_object* v_binderName_1180_; lean_object* v_binderType_1181_; lean_object* v_body_1182_; uint8_t v_binderInfo_1183_; uint8_t v___x_1184_; 
v_binderName_1180_ = lean_ctor_get(v_expr_1085_, 0);
v_binderType_1181_ = lean_ctor_get(v_expr_1085_, 1);
v_body_1182_ = lean_ctor_get(v_expr_1085_, 2);
v_binderInfo_1183_ = lean_ctor_get_uint8(v_expr_1085_, sizeof(void*)*3 + 8);
v___x_1184_ = lean_name_eq(v_binderName_1081_, v_binderName_1180_);
if (v___x_1184_ == 0)
{
v___y_1156_ = v_a_1074_;
v___y_1157_ = v_a_1075_;
v___y_1158_ = v_a_1076_;
v___y_1159_ = v_a_1077_;
goto v___jp_1155_;
}
else
{
uint8_t v___x_1185_; 
v___x_1185_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1084_, v_binderInfo_1183_);
if (v___x_1185_ == 0)
{
v___y_1156_ = v_a_1074_;
v___y_1157_ = v_a_1075_;
v___y_1158_ = v_a_1076_;
v___y_1159_ = v_a_1077_;
goto v___jp_1155_;
}
else
{
lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1233_; 
lean_inc_ref(v_body_1182_);
lean_inc_ref(v_binderType_1181_);
lean_inc(v_pos_1086_);
lean_inc_ref(v_body_1083_);
lean_inc_ref(v_binderType_1082_);
lean_inc(v_binderName_1081_);
lean_inc(v_pos_1080_);
v_isSharedCheck_1233_ = !lean_is_exclusive(v_before_1072_);
if (v_isSharedCheck_1233_ == 0)
{
lean_object* v_unused_1234_; lean_object* v_unused_1235_; 
v_unused_1234_ = lean_ctor_get(v_before_1072_, 1);
lean_dec(v_unused_1234_);
v_unused_1235_ = lean_ctor_get(v_before_1072_, 0);
lean_dec(v_unused_1235_);
v___x_1187_ = v_before_1072_;
v_isShared_1188_ = v_isSharedCheck_1233_;
goto v_resetjp_1186_;
}
else
{
lean_dec(v_before_1072_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1233_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1190_; uint8_t v_isShared_1191_; uint8_t v_isSharedCheck_1230_; 
v_isSharedCheck_1230_ = !lean_is_exclusive(v_after_1073_);
if (v_isSharedCheck_1230_ == 0)
{
lean_object* v_unused_1231_; lean_object* v_unused_1232_; 
v_unused_1231_ = lean_ctor_get(v_after_1073_, 1);
lean_dec(v_unused_1231_);
v_unused_1232_ = lean_ctor_get(v_after_1073_, 0);
lean_dec(v_unused_1232_);
v___x_1190_ = v_after_1073_;
v_isShared_1191_ = v_isSharedCheck_1230_;
goto v_resetjp_1189_;
}
else
{
lean_dec(v_after_1073_);
v___x_1190_ = lean_box(0);
v_isShared_1191_ = v_isSharedCheck_1230_;
goto v_resetjp_1189_;
}
v_resetjp_1189_:
{
lean_object* v___f_1192_; lean_object* v___x_1193_; lean_object* v___x_1195_; 
lean_inc(v_pos_1086_);
lean_inc(v_pos_1080_);
v___f_1192_ = lean_alloc_closure((void*)(l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___lam__0___boxed), 10, 4);
lean_closure_set(v___f_1192_, 0, v_body_1083_);
lean_closure_set(v___f_1192_, 1, v_pos_1080_);
lean_closure_set(v___f_1192_, 2, v_body_1182_);
lean_closure_set(v___f_1192_, 3, v_pos_1086_);
v___x_1193_ = l_Lean_SubExpr_Pos_pushBindingDomain(v_pos_1080_);
lean_inc_ref(v_binderType_1082_);
if (v_isShared_1191_ == 0)
{
lean_ctor_set(v___x_1190_, 1, v___x_1193_);
lean_ctor_set(v___x_1190_, 0, v_binderType_1082_);
v___x_1195_ = v___x_1190_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1229_; 
v_reuseFailAlloc_1229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1229_, 0, v_binderType_1082_);
lean_ctor_set(v_reuseFailAlloc_1229_, 1, v___x_1193_);
v___x_1195_ = v_reuseFailAlloc_1229_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
lean_object* v___x_1196_; lean_object* v___x_1198_; 
v___x_1196_ = l_Lean_SubExpr_Pos_pushBindingDomain(v_pos_1086_);
if (v_isShared_1188_ == 0)
{
lean_ctor_set(v___x_1187_, 1, v___x_1196_);
lean_ctor_set(v___x_1187_, 0, v_binderType_1181_);
v___x_1198_ = v___x_1187_;
goto v_reusejp_1197_;
}
else
{
lean_object* v_reuseFailAlloc_1228_; 
v_reuseFailAlloc_1228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1228_, 0, v_binderType_1181_);
lean_ctor_set(v_reuseFailAlloc_1228_, 1, v___x_1196_);
v___x_1198_ = v_reuseFailAlloc_1228_;
goto v_reusejp_1197_;
}
v_reusejp_1197_:
{
lean_object* v___x_1199_; 
v___x_1199_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v___x_1195_, v___x_1198_, v_a_1074_, v_a_1075_, v_a_1076_, v_a_1077_);
if (lean_obj_tag(v___x_1199_) == 0)
{
lean_object* v_a_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1227_; 
v_a_1200_ = lean_ctor_get(v___x_1199_, 0);
v_isSharedCheck_1227_ = !lean_is_exclusive(v___x_1199_);
if (v_isSharedCheck_1227_ == 0)
{
v___x_1202_ = v___x_1199_;
v_isShared_1203_ = v_isSharedCheck_1227_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_a_1200_);
lean_dec(v___x_1199_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1227_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
uint8_t v___x_1204_; 
v___x_1204_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_isEmpty(v_a_1200_);
if (v___x_1204_ == 0)
{
lean_object* v_changesBefore_1205_; lean_object* v_changesAfter_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; uint8_t v___x_1209_; lean_object* v___x_1210_; lean_object* v_changesBefore_1211_; lean_object* v_changesAfter_1212_; lean_object* v___x_1214_; uint8_t v_isShared_1215_; uint8_t v_isSharedCheck_1224_; 
lean_dec_ref(v___f_1192_);
lean_dec_ref(v_binderType_1082_);
lean_dec(v_binderName_1081_);
v_changesBefore_1205_ = lean_ctor_get(v_a_1200_, 0);
lean_inc(v_changesBefore_1205_);
v_changesAfter_1206_ = lean_ctor_get(v_a_1200_, 1);
lean_inc(v_changesAfter_1206_);
lean_dec(v_a_1200_);
v___x_1207_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1080_);
lean_dec(v_pos_1080_);
v___x_1208_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1086_);
lean_dec(v_pos_1086_);
v___x_1209_ = 0;
v___x_1210_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos(v___x_1207_, v___x_1208_, v___x_1209_);
v_changesBefore_1211_ = lean_ctor_get(v___x_1210_, 0);
v_changesAfter_1212_ = lean_ctor_get(v___x_1210_, 1);
v_isSharedCheck_1224_ = !lean_is_exclusive(v___x_1210_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1214_ = v___x_1210_;
v_isShared_1215_ = v_isSharedCheck_1224_;
goto v_resetjp_1213_;
}
else
{
lean_inc(v_changesAfter_1212_);
lean_inc(v_changesBefore_1211_);
lean_dec(v___x_1210_);
v___x_1214_ = lean_box(0);
v_isShared_1215_ = v_isSharedCheck_1224_;
goto v_resetjp_1213_;
}
v_resetjp_1213_:
{
lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1219_; 
v___x_1216_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_changesBefore_1205_, v_changesBefore_1211_);
v___x_1217_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_changesAfter_1206_, v_changesAfter_1212_);
if (v_isShared_1215_ == 0)
{
lean_ctor_set(v___x_1214_, 1, v___x_1217_);
lean_ctor_set(v___x_1214_, 0, v___x_1216_);
v___x_1219_ = v___x_1214_;
goto v_reusejp_1218_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v___x_1216_);
lean_ctor_set(v_reuseFailAlloc_1223_, 1, v___x_1217_);
v___x_1219_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1218_;
}
v_reusejp_1218_:
{
lean_object* v___x_1221_; 
if (v_isShared_1203_ == 0)
{
lean_ctor_set(v___x_1202_, 0, v___x_1219_);
v___x_1221_ = v___x_1202_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v___x_1219_);
v___x_1221_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
return v___x_1221_;
}
}
}
}
else
{
uint8_t v___x_1225_; lean_object* v___x_1226_; 
lean_del_object(v___x_1202_);
lean_dec(v_a_1200_);
lean_dec(v_pos_1086_);
lean_dec(v_pos_1080_);
v___x_1225_ = 0;
v___x_1226_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__6___redArg(v_binderName_1081_, v_binderInfo_1084_, v_binderType_1082_, v___f_1192_, v___x_1225_, v_a_1074_, v_a_1075_, v_a_1076_, v_a_1077_);
return v___x_1226_;
}
}
}
else
{
lean_dec_ref(v___f_1192_);
lean_dec(v_pos_1086_);
lean_dec_ref(v_binderType_1082_);
lean_dec(v_binderName_1081_);
lean_dec(v_pos_1080_);
return v___x_1199_;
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
v___y_1156_ = v_a_1074_;
v___y_1157_ = v_a_1075_;
v___y_1158_ = v_a_1076_;
v___y_1159_ = v_a_1077_;
goto v___jp_1155_;
}
v___jp_1087_:
{
lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1094_ = lean_unsigned_to_nat(0u);
v___x_1095_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg(v___y_1089_, v_expr_1079_, v_pos_1080_, v___x_1094_, v_a_1093_, v___y_1091_, v___y_1092_, v___y_1090_, v___y_1088_);
lean_dec_ref_known(v_expr_1079_, 3);
lean_dec(v___y_1089_);
return v___x_1095_;
}
v___jp_1096_:
{
uint8_t v___x_1105_; 
v___x_1105_ = l_Lean_Exception_isInterrupt(v_a_1104_);
if (v___x_1105_ == 0)
{
uint8_t v___x_1106_; 
v___x_1106_ = l_Lean_Exception_isRuntime(v_a_1104_);
if (v___x_1106_ == 0)
{
lean_object* v___x_1107_; 
lean_dec_ref(v___y_1103_);
v___x_1107_ = l_Lean_Meta_SavedState_restore___redArg(v___y_1100_, v___y_1102_, v___y_1098_);
if (lean_obj_tag(v___x_1107_) == 0)
{
lean_object* v___x_1108_; 
lean_dec_ref_known(v___x_1107_, 1);
v___x_1108_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0));
v___y_1088_ = v___y_1098_;
v___y_1089_ = v___y_1097_;
v___y_1090_ = v___y_1099_;
v___y_1091_ = v___y_1101_;
v___y_1092_ = v___y_1102_;
v_a_1093_ = v___x_1108_;
goto v___jp_1087_;
}
else
{
lean_object* v_a_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1116_; 
lean_dec(v___y_1097_);
lean_dec(v_pos_1080_);
lean_dec_ref_known(v_expr_1079_, 3);
v_a_1109_ = lean_ctor_get(v___x_1107_, 0);
v_isSharedCheck_1116_ = !lean_is_exclusive(v___x_1107_);
if (v_isSharedCheck_1116_ == 0)
{
v___x_1111_ = v___x_1107_;
v_isShared_1112_ = v_isSharedCheck_1116_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_a_1109_);
lean_dec(v___x_1107_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1116_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v___x_1114_; 
if (v_isShared_1112_ == 0)
{
v___x_1114_ = v___x_1111_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v_a_1109_);
v___x_1114_ = v_reuseFailAlloc_1115_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
return v___x_1114_;
}
}
}
}
else
{
lean_dec_ref(v___y_1100_);
lean_dec(v___y_1097_);
lean_dec(v_pos_1080_);
lean_dec_ref_known(v_expr_1079_, 3);
return v___y_1103_;
}
}
else
{
lean_dec_ref(v_a_1104_);
lean_dec_ref(v___y_1100_);
lean_dec(v___y_1097_);
lean_dec(v_pos_1080_);
lean_dec_ref_known(v_expr_1079_, 3);
return v___y_1103_;
}
}
v___jp_1117_:
{
lean_object* v___x_1125_; lean_object* v_body_u2080_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; 
v___x_1125_ = l_List_lengthTR___redArg(v___y_1120_);
lean_inc(v___x_1125_);
v_body_u2080_1126_ = l_Lean_Expr_getForallBodyMaxDepth(v___x_1125_, v___y_1119_);
lean_dec_ref(v___y_1119_);
v___x_1127_ = lean_box(0);
v___x_1128_ = l_Lean_Meta_saveState___redArg(v___y_1122_, v___y_1124_);
if (lean_obj_tag(v___x_1128_) == 0)
{
lean_object* v_a_1129_; lean_object* v___x_1130_; 
v_a_1129_ = lean_ctor_get(v___x_1128_, 0);
lean_inc(v_a_1129_);
lean_dec_ref_known(v___x_1128_, 1);
v___x_1130_ = l_List_mapM_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__2(v___y_1120_, v___x_1127_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_);
if (lean_obj_tag(v___x_1130_) == 0)
{
lean_object* v_a_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
v_a_1131_ = lean_ctor_get(v___x_1130_, 0);
lean_inc(v_a_1131_);
lean_dec_ref_known(v___x_1130_, 1);
v___x_1132_ = lean_array_mk(v_a_1131_);
v___x_1133_ = lean_expr_instantiate_rev(v_body_u2080_1126_, v___x_1132_);
lean_dec_ref(v___x_1132_);
lean_dec_ref(v_body_u2080_1126_);
lean_inc(v___x_1125_);
v___x_1134_ = l_Lean_SubExpr_Pos_pushNthBindingBody(v___x_1125_, v___y_1118_);
v___x_1135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1135_, 0, v___x_1133_);
lean_ctor_set(v___x_1135_, 1, v___x_1134_);
v___x_1136_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v___x_1135_, v_after_1073_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_);
if (lean_obj_tag(v___x_1136_) == 0)
{
lean_object* v_a_1137_; 
lean_dec(v_a_1129_);
v_a_1137_ = lean_ctor_get(v___x_1136_, 0);
lean_inc(v_a_1137_);
lean_dec_ref_known(v___x_1136_, 1);
v___y_1088_ = v___y_1124_;
v___y_1089_ = v___x_1125_;
v___y_1090_ = v___y_1123_;
v___y_1091_ = v___y_1121_;
v___y_1092_ = v___y_1122_;
v_a_1093_ = v_a_1137_;
goto v___jp_1087_;
}
else
{
lean_object* v_a_1138_; 
v_a_1138_ = lean_ctor_get(v___x_1136_, 0);
lean_inc(v_a_1138_);
v___y_1097_ = v___x_1125_;
v___y_1098_ = v___y_1124_;
v___y_1099_ = v___y_1123_;
v___y_1100_ = v_a_1129_;
v___y_1101_ = v___y_1121_;
v___y_1102_ = v___y_1122_;
v___y_1103_ = v___x_1136_;
v_a_1104_ = v_a_1138_;
goto v___jp_1096_;
}
}
else
{
lean_object* v_a_1139_; lean_object* v___x_1141_; uint8_t v_isShared_1142_; uint8_t v_isSharedCheck_1146_; 
lean_dec_ref(v_body_u2080_1126_);
lean_dec(v___y_1118_);
lean_dec_ref(v_after_1073_);
v_a_1139_ = lean_ctor_get(v___x_1130_, 0);
v_isSharedCheck_1146_ = !lean_is_exclusive(v___x_1130_);
if (v_isSharedCheck_1146_ == 0)
{
v___x_1141_ = v___x_1130_;
v_isShared_1142_ = v_isSharedCheck_1146_;
goto v_resetjp_1140_;
}
else
{
lean_inc(v_a_1139_);
lean_dec(v___x_1130_);
v___x_1141_ = lean_box(0);
v_isShared_1142_ = v_isSharedCheck_1146_;
goto v_resetjp_1140_;
}
v_resetjp_1140_:
{
lean_object* v___x_1144_; 
lean_inc(v_a_1139_);
if (v_isShared_1142_ == 0)
{
v___x_1144_ = v___x_1141_;
goto v_reusejp_1143_;
}
else
{
lean_object* v_reuseFailAlloc_1145_; 
v_reuseFailAlloc_1145_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1145_, 0, v_a_1139_);
v___x_1144_ = v_reuseFailAlloc_1145_;
goto v_reusejp_1143_;
}
v_reusejp_1143_:
{
v___y_1097_ = v___x_1125_;
v___y_1098_ = v___y_1124_;
v___y_1099_ = v___y_1123_;
v___y_1100_ = v_a_1129_;
v___y_1101_ = v___y_1121_;
v___y_1102_ = v___y_1122_;
v___y_1103_ = v___x_1144_;
v_a_1104_ = v_a_1139_;
goto v___jp_1096_;
}
}
}
}
else
{
lean_object* v_a_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1154_; 
lean_dec_ref(v_body_u2080_1126_);
lean_dec(v___x_1125_);
lean_dec(v___y_1120_);
lean_dec(v___y_1118_);
lean_dec(v_pos_1080_);
lean_dec_ref_known(v_expr_1079_, 3);
lean_dec_ref(v_after_1073_);
v_a_1147_ = lean_ctor_get(v___x_1128_, 0);
v_isSharedCheck_1154_ = !lean_is_exclusive(v___x_1128_);
if (v_isSharedCheck_1154_ == 0)
{
v___x_1149_ = v___x_1128_;
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_a_1147_);
lean_dec(v___x_1128_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1154_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v___x_1152_; 
if (v_isShared_1150_ == 0)
{
v___x_1152_ = v___x_1149_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1153_; 
v_reuseFailAlloc_1153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1153_, 0, v_a_1147_);
v___x_1152_ = v_reuseFailAlloc_1153_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
return v___x_1152_;
}
}
}
}
v___jp_1155_:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; 
v___x_1160_ = l_Lean_Expr_getForallBinderNames(v_expr_1085_);
v___x_1161_ = l_Lean_Expr_getForallBinderNames(v_expr_1079_);
v___x_1162_ = l_List_isSuffixOf_x3f___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__0(v___x_1160_, v___x_1161_);
if (lean_obj_tag(v___x_1162_) == 1)
{
lean_object* v_val_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; uint8_t v___x_1166_; 
lean_inc(v_pos_1080_);
lean_inc_ref(v_expr_1079_);
lean_dec_ref(v_before_1072_);
v_val_1163_ = lean_ctor_get(v___x_1162_, 0);
lean_inc(v_val_1163_);
lean_dec_ref_known(v___x_1162_, 1);
v___x_1164_ = l_List_lengthTR___redArg(v_val_1163_);
v___x_1165_ = lean_unsigned_to_nat(0u);
v___x_1166_ = lean_nat_dec_eq(v___x_1164_, v___x_1165_);
lean_dec(v___x_1164_);
if (v___x_1166_ == 0)
{
lean_inc_ref(v_expr_1079_);
lean_inc(v_pos_1080_);
v___y_1118_ = v_pos_1080_;
v___y_1119_ = v_expr_1079_;
v___y_1120_ = v_val_1163_;
v___y_1121_ = v___y_1156_;
v___y_1122_ = v___y_1157_;
v___y_1123_ = v___y_1158_;
v___y_1124_ = v___y_1159_;
goto v___jp_1117_;
}
else
{
lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1167_ = lean_obj_once(&l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__1, &l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__1_once, _init_l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___closed__1);
v___x_1168_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(v___x_1167_, v___y_1156_, v___y_1157_, v___y_1158_, v___y_1159_);
if (lean_obj_tag(v___x_1168_) == 0)
{
lean_dec_ref_known(v___x_1168_, 1);
lean_inc_ref(v_expr_1079_);
lean_inc(v_pos_1080_);
v___y_1118_ = v_pos_1080_;
v___y_1119_ = v_expr_1079_;
v___y_1120_ = v_val_1163_;
v___y_1121_ = v___y_1156_;
v___y_1122_ = v___y_1157_;
v___y_1123_ = v___y_1158_;
v___y_1124_ = v___y_1159_;
goto v___jp_1117_;
}
else
{
lean_object* v_a_1169_; lean_object* v___x_1171_; uint8_t v_isShared_1172_; uint8_t v_isSharedCheck_1176_; 
lean_dec(v_val_1163_);
lean_dec(v_pos_1080_);
lean_dec_ref_known(v_expr_1079_, 3);
lean_dec_ref(v_after_1073_);
v_a_1169_ = lean_ctor_get(v___x_1168_, 0);
v_isSharedCheck_1176_ = !lean_is_exclusive(v___x_1168_);
if (v_isSharedCheck_1176_ == 0)
{
v___x_1171_ = v___x_1168_;
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
else
{
lean_inc(v_a_1169_);
lean_dec(v___x_1168_);
v___x_1171_ = lean_box(0);
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
v_resetjp_1170_:
{
lean_object* v___x_1174_; 
if (v_isShared_1172_ == 0)
{
v___x_1174_ = v___x_1171_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v_a_1169_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
}
}
}
else
{
uint8_t v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; 
lean_dec(v___x_1162_);
v___x_1177_ = 0;
v___x_1178_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(v_before_1072_, v_after_1073_, v___x_1177_);
v___x_1179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1178_);
return v___x_1179_;
}
}
}
else
{
lean_object* v___x_1236_; lean_object* v___x_1237_; 
lean_dec_ref(v_after_1073_);
lean_dec_ref(v_before_1072_);
v___x_1236_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0));
v___x_1237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1237_, 0, v___x_1236_);
return v___x_1237_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(lean_object* v_before_1238_, lean_object* v_after_1239_, lean_object* v_a_1240_, lean_object* v_a_1241_, lean_object* v_a_1242_, lean_object* v_a_1243_){
_start:
{
lean_object* v_expr_1245_; lean_object* v_pos_1246_; lean_object* v_expr_1247_; lean_object* v_pos_1248_; uint8_t v___x_1249_; 
v_expr_1245_ = lean_ctor_get(v_before_1238_, 0);
v_pos_1246_ = lean_ctor_get(v_before_1238_, 1);
v_expr_1247_ = lean_ctor_get(v_after_1239_, 0);
v_pos_1248_ = lean_ctor_get(v_after_1239_, 1);
v___x_1249_ = lean_expr_eqv(v_expr_1245_, v_expr_1247_);
if (v___x_1249_ == 0)
{
lean_object* v_e_u2081_1255_; lean_object* v___y_1256_; lean_object* v___y_1257_; lean_object* v___y_1258_; lean_object* v___y_1259_; 
switch(lean_obj_tag(v_expr_1245_))
{
case 10:
{
lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1270_; 
lean_inc_ref(v_expr_1245_);
lean_inc(v_pos_1246_);
v_isSharedCheck_1270_ = !lean_is_exclusive(v_before_1238_);
if (v_isSharedCheck_1270_ == 0)
{
lean_object* v_unused_1271_; lean_object* v_unused_1272_; 
v_unused_1271_ = lean_ctor_get(v_before_1238_, 1);
lean_dec(v_unused_1271_);
v_unused_1272_ = lean_ctor_get(v_before_1238_, 0);
lean_dec(v_unused_1272_);
v___x_1263_ = v_before_1238_;
v_isShared_1264_ = v_isSharedCheck_1270_;
goto v_resetjp_1262_;
}
else
{
lean_dec(v_before_1238_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1270_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v_expr_1265_; lean_object* v___x_1267_; 
v_expr_1265_ = lean_ctor_get(v_expr_1245_, 1);
lean_inc_ref(v_expr_1265_);
lean_dec_ref_known(v_expr_1245_, 2);
if (v_isShared_1264_ == 0)
{
lean_ctor_set(v___x_1263_, 0, v_expr_1265_);
v___x_1267_ = v___x_1263_;
goto v_reusejp_1266_;
}
else
{
lean_object* v_reuseFailAlloc_1269_; 
v_reuseFailAlloc_1269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1269_, 0, v_expr_1265_);
lean_ctor_set(v_reuseFailAlloc_1269_, 1, v_pos_1246_);
v___x_1267_ = v_reuseFailAlloc_1269_;
goto v_reusejp_1266_;
}
v_reusejp_1266_:
{
v_before_1238_ = v___x_1267_;
goto _start;
}
}
}
case 5:
{
switch(lean_obj_tag(v_expr_1247_))
{
case 10:
{
lean_object* v_expr_1273_; 
lean_inc_ref(v_expr_1247_);
lean_inc(v_pos_1248_);
lean_dec_ref(v_after_1239_);
v_expr_1273_ = lean_ctor_get(v_expr_1247_, 1);
lean_inc_ref(v_expr_1273_);
lean_dec_ref_known(v_expr_1247_, 2);
v_e_u2081_1255_ = v_expr_1273_;
v___y_1256_ = v_a_1240_;
v___y_1257_ = v_a_1241_;
v___y_1258_ = v_a_1242_;
v___y_1259_ = v_a_1243_;
goto v___jp_1254_;
}
case 5:
{
lean_object* v_dummy_1274_; lean_object* v_nargs_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; lean_object* v_fst_1280_; lean_object* v_snd_1281_; lean_object* v_nargs_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; lean_object* v_fst_1286_; lean_object* v_snd_1287_; uint8_t v___x_1292_; 
v_dummy_1274_ = lean_obj_once(&l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___closed__0, &l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___closed__0_once, _init_l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___closed__0);
v_nargs_1275_ = l_Lean_Expr_getAppNumArgs(v_expr_1247_);
lean_inc(v_nargs_1275_);
v___x_1276_ = lean_mk_array(v_nargs_1275_, v_dummy_1274_);
v___x_1277_ = lean_unsigned_to_nat(1u);
v___x_1278_ = lean_nat_sub(v_nargs_1275_, v___x_1277_);
lean_dec(v_nargs_1275_);
lean_inc_ref(v_expr_1247_);
v___x_1279_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__8(v_expr_1247_, v___x_1276_, v___x_1278_);
v_fst_1280_ = lean_ctor_get(v___x_1279_, 0);
lean_inc(v_fst_1280_);
v_snd_1281_ = lean_ctor_get(v___x_1279_, 1);
lean_inc(v_snd_1281_);
lean_dec_ref(v___x_1279_);
v_nargs_1282_ = l_Lean_Expr_getAppNumArgs(v_expr_1245_);
lean_inc(v_nargs_1282_);
v___x_1283_ = lean_mk_array(v_nargs_1282_, v_dummy_1274_);
v___x_1284_ = lean_nat_sub(v_nargs_1282_, v___x_1277_);
lean_dec(v_nargs_1282_);
lean_inc_ref(v_expr_1245_);
v___x_1285_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__8(v_expr_1245_, v___x_1283_, v___x_1284_);
v_fst_1286_ = lean_ctor_get(v___x_1285_, 0);
lean_inc(v_fst_1286_);
v_snd_1287_ = lean_ctor_get(v___x_1285_, 1);
lean_inc(v_snd_1287_);
lean_dec_ref(v___x_1285_);
v___x_1292_ = lean_expr_eqv(v_fst_1280_, v_fst_1286_);
lean_dec(v_fst_1286_);
lean_dec(v_fst_1280_);
if (v___x_1292_ == 0)
{
lean_dec(v_snd_1287_);
lean_dec(v_snd_1281_);
goto v___jp_1288_;
}
else
{
lean_object* v___x_1293_; lean_object* v___x_1294_; uint8_t v___x_1295_; 
v___x_1293_ = lean_array_get_size(v_snd_1281_);
v___x_1294_ = lean_array_get_size(v_snd_1287_);
v___x_1295_ = lean_nat_dec_eq(v___x_1293_, v___x_1294_);
if (v___x_1295_ == 0)
{
lean_dec(v_snd_1287_);
lean_dec(v_snd_1281_);
goto v___jp_1288_;
}
else
{
lean_object* v_args_1296_; size_t v_sz_1297_; size_t v___x_1298_; lean_object* v___x_1299_; 
lean_inc_ref(v_expr_1247_);
lean_inc_ref(v_expr_1245_);
lean_inc(v_pos_1248_);
lean_inc(v_pos_1246_);
lean_dec_ref(v_after_1239_);
lean_dec_ref(v_before_1238_);
v_args_1296_ = l_Array_zip___redArg(v_snd_1281_, v_snd_1287_);
lean_dec(v_snd_1287_);
v_sz_1297_ = lean_array_size(v_args_1296_);
v___x_1298_ = ((size_t)0ULL);
lean_inc_ref(v_args_1296_);
v___x_1299_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___flat(v_snd_1281_, v_expr_1245_, v_pos_1246_, v_expr_1247_, v_pos_1248_, v_args_1296_, v_sz_1297_, v___x_1298_, v_args_1296_, v_a_1240_, v_a_1241_, v_a_1242_, v_a_1243_);
lean_dec_ref(v_args_1296_);
lean_dec(v_pos_1248_);
lean_dec_ref_known(v_expr_1247_, 2);
lean_dec(v_pos_1246_);
lean_dec_ref_known(v_expr_1245_, 2);
lean_dec(v_snd_1281_);
if (lean_obj_tag(v___x_1299_) == 0)
{
lean_object* v_a_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1317_; 
v_a_1300_ = lean_ctor_get(v___x_1299_, 0);
v_isSharedCheck_1317_ = !lean_is_exclusive(v___x_1299_);
if (v_isSharedCheck_1317_ == 0)
{
v___x_1302_ = v___x_1299_;
v_isShared_1303_ = v_isSharedCheck_1317_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_a_1300_);
lean_dec(v___x_1299_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1317_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v___x_1304_ = lean_box(1);
v___x_1305_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0));
v___x_1306_ = lean_unsigned_to_nat(0u);
v___x_1307_ = lean_array_get_size(v_a_1300_);
v___x_1308_ = lean_nat_dec_lt(v___x_1306_, v___x_1307_);
if (v___x_1308_ == 0)
{
lean_object* v___x_1310_; 
lean_dec(v_a_1300_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 0, v___x_1305_);
v___x_1310_ = v___x_1302_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v___x_1305_);
v___x_1310_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
return v___x_1310_;
}
}
else
{
size_t v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1315_; 
v___x_1312_ = lean_usize_of_nat(v___x_1307_);
v___x_1313_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___flat(v_a_1300_, v___x_1298_, v___x_1312_, v___x_1304_, v___x_1304_);
lean_dec(v_a_1300_);
if (v_isShared_1303_ == 0)
{
lean_ctor_set(v___x_1302_, 0, v___x_1313_);
v___x_1315_ = v___x_1302_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1316_; 
v_reuseFailAlloc_1316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1316_, 0, v___x_1313_);
v___x_1315_ = v_reuseFailAlloc_1316_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
return v___x_1315_;
}
}
}
}
else
{
lean_object* v_a_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1325_; 
v_a_1318_ = lean_ctor_get(v___x_1299_, 0);
v_isSharedCheck_1325_ = !lean_is_exclusive(v___x_1299_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1320_ = v___x_1299_;
v_isShared_1321_ = v_isSharedCheck_1325_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_a_1318_);
lean_dec(v___x_1299_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1325_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1323_; 
if (v_isShared_1321_ == 0)
{
v___x_1323_ = v___x_1320_;
goto v_reusejp_1322_;
}
else
{
lean_object* v_reuseFailAlloc_1324_; 
v_reuseFailAlloc_1324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1324_, 0, v_a_1318_);
v___x_1323_ = v_reuseFailAlloc_1324_;
goto v_reusejp_1322_;
}
v_reusejp_1322_:
{
return v___x_1323_;
}
}
}
}
}
v___jp_1288_:
{
uint8_t v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; 
v___x_1289_ = 0;
v___x_1290_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(v_before_1238_, v_after_1239_, v___x_1289_);
v___x_1291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1291_, 0, v___x_1290_);
return v___x_1291_;
}
}
default: 
{
goto v___jp_1250_;
}
}
}
case 7:
{
if (lean_obj_tag(v_expr_1247_) == 10)
{
lean_object* v_expr_1326_; 
lean_inc_ref(v_expr_1247_);
lean_inc(v_pos_1248_);
lean_dec_ref(v_after_1239_);
v_expr_1326_ = lean_ctor_get(v_expr_1247_, 1);
lean_inc_ref(v_expr_1326_);
lean_dec_ref_known(v_expr_1247_, 2);
v_e_u2081_1255_ = v_expr_1326_;
v___y_1256_ = v_a_1240_;
v___y_1257_ = v_a_1241_;
v___y_1258_ = v_a_1242_;
v___y_1259_ = v_a_1243_;
goto v___jp_1254_;
}
else
{
lean_object* v___x_1327_; 
v___x_1327_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff(v_before_1238_, v_after_1239_, v_a_1240_, v_a_1241_, v_a_1242_, v_a_1243_);
return v___x_1327_;
}
}
case 6:
{
switch(lean_obj_tag(v_expr_1247_))
{
case 10:
{
lean_object* v_expr_1328_; 
lean_inc_ref(v_expr_1247_);
lean_inc(v_pos_1248_);
lean_dec_ref(v_after_1239_);
v_expr_1328_ = lean_ctor_get(v_expr_1247_, 1);
lean_inc_ref(v_expr_1328_);
lean_dec_ref_known(v_expr_1247_, 2);
v_e_u2081_1255_ = v_expr_1328_;
v___y_1256_ = v_a_1240_;
v___y_1257_ = v_a_1241_;
v___y_1258_ = v_a_1242_;
v___y_1259_ = v_a_1243_;
goto v___jp_1254_;
}
case 6:
{
lean_object* v_binderName_1329_; lean_object* v_binderType_1330_; lean_object* v_body_1331_; uint8_t v_binderInfo_1332_; lean_object* v_binderName_1333_; lean_object* v_binderType_1334_; lean_object* v_body_1335_; uint8_t v_binderInfo_1336_; uint8_t v___x_1341_; 
v_binderName_1329_ = lean_ctor_get(v_expr_1245_, 0);
v_binderType_1330_ = lean_ctor_get(v_expr_1245_, 1);
v_body_1331_ = lean_ctor_get(v_expr_1245_, 2);
v_binderInfo_1332_ = lean_ctor_get_uint8(v_expr_1245_, sizeof(void*)*3 + 8);
v_binderName_1333_ = lean_ctor_get(v_expr_1247_, 0);
v_binderType_1334_ = lean_ctor_get(v_expr_1247_, 1);
v_body_1335_ = lean_ctor_get(v_expr_1247_, 2);
v_binderInfo_1336_ = lean_ctor_get_uint8(v_expr_1247_, sizeof(void*)*3 + 8);
v___x_1341_ = lean_name_eq(v_binderName_1329_, v_binderName_1333_);
if (v___x_1341_ == 0)
{
goto v___jp_1337_;
}
else
{
uint8_t v___x_1342_; 
v___x_1342_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_1332_, v_binderInfo_1336_);
if (v___x_1342_ == 0)
{
goto v___jp_1337_;
}
else
{
lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1392_; 
lean_inc_ref(v_body_1335_);
lean_inc_ref(v_binderType_1334_);
lean_inc_ref(v_body_1331_);
lean_inc_ref(v_binderType_1330_);
lean_inc(v_pos_1248_);
lean_inc(v_pos_1246_);
v_isSharedCheck_1392_ = !lean_is_exclusive(v_before_1238_);
if (v_isSharedCheck_1392_ == 0)
{
lean_object* v_unused_1393_; lean_object* v_unused_1394_; 
v_unused_1393_ = lean_ctor_get(v_before_1238_, 1);
lean_dec(v_unused_1393_);
v_unused_1394_ = lean_ctor_get(v_before_1238_, 0);
lean_dec(v_unused_1394_);
v___x_1344_ = v_before_1238_;
v_isShared_1345_ = v_isSharedCheck_1392_;
goto v_resetjp_1343_;
}
else
{
lean_dec(v_before_1238_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1392_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1347_; uint8_t v_isShared_1348_; uint8_t v_isSharedCheck_1389_; 
v_isSharedCheck_1389_ = !lean_is_exclusive(v_after_1239_);
if (v_isSharedCheck_1389_ == 0)
{
lean_object* v_unused_1390_; lean_object* v_unused_1391_; 
v_unused_1390_ = lean_ctor_get(v_after_1239_, 1);
lean_dec(v_unused_1390_);
v_unused_1391_ = lean_ctor_get(v_after_1239_, 0);
lean_dec(v_unused_1391_);
v___x_1347_ = v_after_1239_;
v_isShared_1348_ = v_isSharedCheck_1389_;
goto v_resetjp_1346_;
}
else
{
lean_dec(v_after_1239_);
v___x_1347_ = lean_box(0);
v_isShared_1348_ = v_isSharedCheck_1389_;
goto v_resetjp_1346_;
}
v_resetjp_1346_:
{
lean_object* v___x_1349_; lean_object* v___x_1351_; 
v___x_1349_ = l_Lean_SubExpr_Pos_pushBindingDomain(v_pos_1246_);
if (v_isShared_1348_ == 0)
{
lean_ctor_set(v___x_1347_, 1, v___x_1349_);
lean_ctor_set(v___x_1347_, 0, v_binderType_1330_);
v___x_1351_ = v___x_1347_;
goto v_reusejp_1350_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v_binderType_1330_);
lean_ctor_set(v_reuseFailAlloc_1388_, 1, v___x_1349_);
v___x_1351_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1350_;
}
v_reusejp_1350_:
{
lean_object* v___x_1352_; lean_object* v___x_1354_; 
v___x_1352_ = l_Lean_SubExpr_Pos_pushBindingDomain(v_pos_1248_);
if (v_isShared_1345_ == 0)
{
lean_ctor_set(v___x_1344_, 1, v___x_1352_);
lean_ctor_set(v___x_1344_, 0, v_binderType_1334_);
v___x_1354_ = v___x_1344_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_binderType_1334_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v___x_1352_);
v___x_1354_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
lean_object* v___x_1355_; 
v___x_1355_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v___x_1351_, v___x_1354_, v_a_1240_, v_a_1241_, v_a_1242_, v_a_1243_);
if (lean_obj_tag(v___x_1355_) == 0)
{
lean_object* v_a_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1386_; 
v_a_1356_ = lean_ctor_get(v___x_1355_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v___x_1355_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1358_ = v___x_1355_;
v_isShared_1359_ = v_isSharedCheck_1386_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_a_1356_);
lean_dec(v___x_1355_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1386_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
uint8_t v___x_1360_; 
v___x_1360_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_isEmpty(v_a_1356_);
if (v___x_1360_ == 0)
{
lean_object* v_changesBefore_1361_; lean_object* v_changesAfter_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; uint8_t v___x_1365_; lean_object* v___x_1366_; lean_object* v_changesBefore_1367_; lean_object* v_changesAfter_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1380_; 
lean_dec_ref(v_body_1335_);
lean_dec_ref(v_body_1331_);
v_changesBefore_1361_ = lean_ctor_get(v_a_1356_, 0);
lean_inc(v_changesBefore_1361_);
v_changesAfter_1362_ = lean_ctor_get(v_a_1356_, 1);
lean_inc(v_changesAfter_1362_);
lean_dec(v_a_1356_);
v___x_1363_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1246_);
lean_dec(v_pos_1246_);
v___x_1364_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1248_);
lean_dec(v_pos_1248_);
v___x_1365_ = 0;
v___x_1366_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChangePos(v___x_1363_, v___x_1364_, v___x_1365_);
v_changesBefore_1367_ = lean_ctor_get(v___x_1366_, 0);
v_changesAfter_1368_ = lean_ctor_get(v___x_1366_, 1);
v_isSharedCheck_1380_ = !lean_is_exclusive(v___x_1366_);
if (v_isSharedCheck_1380_ == 0)
{
v___x_1370_ = v___x_1366_;
v_isShared_1371_ = v_isSharedCheck_1380_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_changesAfter_1368_);
lean_inc(v_changesBefore_1367_);
lean_dec(v___x_1366_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1380_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1375_; 
v___x_1372_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_changesBefore_1361_, v_changesBefore_1367_);
v___x_1373_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_changesAfter_1362_, v_changesAfter_1368_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set(v___x_1370_, 1, v___x_1373_);
lean_ctor_set(v___x_1370_, 0, v___x_1372_);
v___x_1375_ = v___x_1370_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1379_; 
v_reuseFailAlloc_1379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1379_, 0, v___x_1372_);
lean_ctor_set(v_reuseFailAlloc_1379_, 1, v___x_1373_);
v___x_1375_ = v_reuseFailAlloc_1379_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
lean_object* v___x_1377_; 
if (v_isShared_1359_ == 0)
{
lean_ctor_set(v___x_1358_, 0, v___x_1375_);
v___x_1377_ = v___x_1358_;
goto v_reusejp_1376_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v___x_1375_);
v___x_1377_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1376_;
}
v_reusejp_1376_:
{
return v___x_1377_;
}
}
}
}
else
{
lean_object* v___x_1381_; lean_object* v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; 
lean_del_object(v___x_1358_);
lean_dec(v_a_1356_);
v___x_1381_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1246_);
lean_dec(v_pos_1246_);
v___x_1382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1382_, 0, v_body_1331_);
lean_ctor_set(v___x_1382_, 1, v___x_1381_);
v___x_1383_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1248_);
lean_dec(v_pos_1248_);
v___x_1384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1384_, 0, v_body_1335_);
lean_ctor_set(v___x_1384_, 1, v___x_1383_);
v_before_1238_ = v___x_1382_;
v_after_1239_ = v___x_1384_;
goto _start;
}
}
}
else
{
lean_dec_ref(v_body_1335_);
lean_dec_ref(v_body_1331_);
lean_dec(v_pos_1248_);
lean_dec(v_pos_1246_);
return v___x_1355_;
}
}
}
}
}
}
}
v___jp_1337_:
{
uint8_t v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; 
v___x_1338_ = 0;
v___x_1339_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(v_before_1238_, v_after_1239_, v___x_1338_);
v___x_1340_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1340_, 0, v___x_1339_);
return v___x_1340_;
}
}
default: 
{
goto v___jp_1250_;
}
}
}
case 11:
{
switch(lean_obj_tag(v_expr_1247_))
{
case 10:
{
lean_object* v_expr_1395_; 
lean_inc_ref(v_expr_1247_);
lean_inc(v_pos_1248_);
lean_dec_ref(v_after_1239_);
v_expr_1395_ = lean_ctor_get(v_expr_1247_, 1);
lean_inc_ref(v_expr_1395_);
lean_dec_ref_known(v_expr_1247_, 2);
v_e_u2081_1255_ = v_expr_1395_;
v___y_1256_ = v_a_1240_;
v___y_1257_ = v_a_1241_;
v___y_1258_ = v_a_1242_;
v___y_1259_ = v_a_1243_;
goto v___jp_1254_;
}
case 11:
{
lean_object* v_typeName_1396_; lean_object* v_idx_1397_; lean_object* v_struct_1398_; lean_object* v_typeName_1399_; lean_object* v_idx_1400_; lean_object* v_struct_1401_; uint8_t v___x_1406_; 
v_typeName_1396_ = lean_ctor_get(v_expr_1245_, 0);
v_idx_1397_ = lean_ctor_get(v_expr_1245_, 1);
v_struct_1398_ = lean_ctor_get(v_expr_1245_, 2);
v_typeName_1399_ = lean_ctor_get(v_expr_1247_, 0);
v_idx_1400_ = lean_ctor_get(v_expr_1247_, 1);
v_struct_1401_ = lean_ctor_get(v_expr_1247_, 2);
v___x_1406_ = lean_name_eq(v_typeName_1396_, v_typeName_1399_);
if (v___x_1406_ == 0)
{
goto v___jp_1402_;
}
else
{
uint8_t v___x_1407_; 
v___x_1407_ = lean_nat_dec_eq(v_idx_1397_, v_idx_1400_);
if (v___x_1407_ == 0)
{
goto v___jp_1402_;
}
else
{
lean_object* v___x_1409_; uint8_t v_isShared_1410_; uint8_t v_isSharedCheck_1426_; 
lean_inc_ref(v_struct_1401_);
lean_inc_ref(v_struct_1398_);
lean_inc(v_pos_1248_);
lean_inc(v_pos_1246_);
v_isSharedCheck_1426_ = !lean_is_exclusive(v_before_1238_);
if (v_isSharedCheck_1426_ == 0)
{
lean_object* v_unused_1427_; lean_object* v_unused_1428_; 
v_unused_1427_ = lean_ctor_get(v_before_1238_, 1);
lean_dec(v_unused_1427_);
v_unused_1428_ = lean_ctor_get(v_before_1238_, 0);
lean_dec(v_unused_1428_);
v___x_1409_ = v_before_1238_;
v_isShared_1410_ = v_isSharedCheck_1426_;
goto v_resetjp_1408_;
}
else
{
lean_dec(v_before_1238_);
v___x_1409_ = lean_box(0);
v_isShared_1410_ = v_isSharedCheck_1426_;
goto v_resetjp_1408_;
}
v_resetjp_1408_:
{
lean_object* v___x_1412_; uint8_t v_isShared_1413_; uint8_t v_isSharedCheck_1423_; 
v_isSharedCheck_1423_ = !lean_is_exclusive(v_after_1239_);
if (v_isSharedCheck_1423_ == 0)
{
lean_object* v_unused_1424_; lean_object* v_unused_1425_; 
v_unused_1424_ = lean_ctor_get(v_after_1239_, 1);
lean_dec(v_unused_1424_);
v_unused_1425_ = lean_ctor_get(v_after_1239_, 0);
lean_dec(v_unused_1425_);
v___x_1412_ = v_after_1239_;
v_isShared_1413_ = v_isSharedCheck_1423_;
goto v_resetjp_1411_;
}
else
{
lean_dec(v_after_1239_);
v___x_1412_ = lean_box(0);
v_isShared_1413_ = v_isSharedCheck_1423_;
goto v_resetjp_1411_;
}
v_resetjp_1411_:
{
lean_object* v___x_1414_; lean_object* v___x_1416_; 
v___x_1414_ = l_Lean_SubExpr_Pos_pushProj(v_pos_1246_);
lean_dec(v_pos_1246_);
if (v_isShared_1413_ == 0)
{
lean_ctor_set(v___x_1412_, 1, v___x_1414_);
lean_ctor_set(v___x_1412_, 0, v_struct_1398_);
v___x_1416_ = v___x_1412_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v_struct_1398_);
lean_ctor_set(v_reuseFailAlloc_1422_, 1, v___x_1414_);
v___x_1416_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
lean_object* v___x_1417_; lean_object* v___x_1419_; 
v___x_1417_ = l_Lean_SubExpr_Pos_pushProj(v_pos_1248_);
lean_dec(v_pos_1248_);
if (v_isShared_1410_ == 0)
{
lean_ctor_set(v___x_1409_, 1, v___x_1417_);
lean_ctor_set(v___x_1409_, 0, v_struct_1401_);
v___x_1419_ = v___x_1409_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v_struct_1401_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v___x_1417_);
v___x_1419_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
v_before_1238_ = v___x_1416_;
v_after_1239_ = v___x_1419_;
goto _start;
}
}
}
}
}
}
v___jp_1402_:
{
uint8_t v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1403_ = 0;
v___x_1404_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(v_before_1238_, v_after_1239_, v___x_1403_);
v___x_1405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1404_);
return v___x_1405_;
}
}
default: 
{
goto v___jp_1250_;
}
}
}
default: 
{
if (lean_obj_tag(v_expr_1247_) == 10)
{
lean_object* v_expr_1429_; 
lean_inc_ref(v_expr_1247_);
lean_inc(v_pos_1248_);
lean_dec_ref(v_after_1239_);
v_expr_1429_ = lean_ctor_get(v_expr_1247_, 1);
lean_inc_ref(v_expr_1429_);
lean_dec_ref_known(v_expr_1247_, 2);
v_e_u2081_1255_ = v_expr_1429_;
v___y_1256_ = v_a_1240_;
v___y_1257_ = v_a_1241_;
v___y_1258_ = v_a_1242_;
v___y_1259_ = v_a_1243_;
goto v___jp_1254_;
}
else
{
goto v___jp_1250_;
}
}
}
v___jp_1250_:
{
uint8_t v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; 
v___x_1251_ = 0;
v___x_1252_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiff_withChange(v_before_1238_, v_after_1239_, v___x_1251_);
v___x_1253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1252_);
return v___x_1253_;
}
v___jp_1254_:
{
lean_object* v___x_1260_; 
v___x_1260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1260_, 0, v_e_u2081_1255_);
lean_ctor_set(v___x_1260_, 1, v_pos_1248_);
v_after_1239_ = v___x_1260_;
v_a_1240_ = v___y_1256_;
v_a_1241_ = v___y_1257_;
v_a_1242_ = v___y_1258_;
v_a_1243_ = v___y_1259_;
goto _start;
}
}
else
{
lean_object* v___x_1430_; lean_object* v___x_1431_; 
lean_dec_ref(v_after_1239_);
lean_dec_ref(v_before_1238_);
v___x_1430_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_instEmptyCollectionExprDiff___closed__0));
v___x_1431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1431_, 0, v___x_1430_);
return v___x_1431_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___lam__0(lean_object* v_body_1432_, lean_object* v_pos_1433_, lean_object* v_body_1434_, lean_object* v_pos_1435_, lean_object* v_x_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_, lean_object* v___y_1439_, lean_object* v___y_1440_){
_start:
{
lean_object* v___x_1442_; lean_object* v___x_1443_; lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; 
v___x_1442_ = lean_expr_instantiate1(v_body_1432_, v_x_1436_);
v___x_1443_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1433_);
v___x_1444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1444_, 0, v___x_1442_);
lean_ctor_set(v___x_1444_, 1, v___x_1443_);
v___x_1445_ = lean_expr_instantiate1(v_body_1434_, v_x_1436_);
v___x_1446_ = l_Lean_SubExpr_Pos_pushBindingBody(v_pos_1435_);
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v___x_1445_);
lean_ctor_set(v___x_1447_, 1, v___x_1446_);
v___x_1448_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v___x_1444_, v___x_1447_, v___y_1437_, v___y_1438_, v___y_1439_, v___y_1440_);
return v___x_1448_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___flat___boxed(lean_object* v_snd_1449_, lean_object* v_expr_1450_, lean_object* v_pos_1451_, lean_object* v_expr_1452_, lean_object* v_pos_1453_, lean_object* v_as_1454_, lean_object* v_sz_1455_, lean_object* v_i_1456_, lean_object* v_bs_1457_, lean_object* v___y_1458_, lean_object* v___y_1459_, lean_object* v___y_1460_, lean_object* v___y_1461_, lean_object* v___y_1462_){
_start:
{
size_t v_sz_boxed_1463_; size_t v_i_boxed_1464_; lean_object* v_res_1465_; 
v_sz_boxed_1463_ = lean_unbox_usize(v_sz_1455_);
lean_dec(v_sz_1455_);
v_i_boxed_1464_ = lean_unbox_usize(v_i_1456_);
lean_dec(v_i_1456_);
v_res_1465_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___flat(v_snd_1449_, v_expr_1450_, v_pos_1451_, v_expr_1452_, v_pos_1453_, v_as_1454_, v_sz_boxed_1463_, v_i_boxed_1464_, v_bs_1457_, v___y_1458_, v___y_1459_, v___y_1460_, v___y_1461_);
lean_dec(v___y_1461_);
lean_dec_ref(v___y_1460_);
lean_dec(v___y_1459_);
lean_dec_ref(v___y_1458_);
lean_dec_ref(v_as_1454_);
lean_dec(v_pos_1453_);
lean_dec_ref(v_expr_1452_);
lean_dec(v_pos_1451_);
lean_dec_ref(v_expr_1450_);
lean_dec_ref(v_snd_1449_);
return v_res_1465_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff___boxed(lean_object* v_before_1466_, lean_object* v_after_1467_, lean_object* v_a_1468_, lean_object* v_a_1469_, lean_object* v_a_1470_, lean_object* v_a_1471_, lean_object* v_a_1472_){
_start:
{
lean_object* v_res_1473_; 
v_res_1473_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff(v_before_1466_, v_after_1467_, v_a_1468_, v_a_1469_, v_a_1470_, v_a_1471_);
lean_dec(v_a_1471_);
lean_dec_ref(v_a_1470_);
lean_dec(v_a_1469_);
lean_dec_ref(v_a_1468_);
return v_res_1473_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore___boxed(lean_object* v_before_1474_, lean_object* v_after_1475_, lean_object* v_a_1476_, lean_object* v_a_1477_, lean_object* v_a_1478_, lean_object* v_a_1479_, lean_object* v_a_1480_){
_start:
{
lean_object* v_res_1481_; 
v_res_1481_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v_before_1474_, v_after_1475_, v_a_1476_, v_a_1477_, v_a_1478_, v_a_1479_);
lean_dec(v_a_1479_);
lean_dec_ref(v_a_1478_);
lean_dec(v_a_1477_);
lean_dec_ref(v_a_1476_);
return v_res_1481_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat(lean_object* v_upperBound_1482_, lean_object* v_expr_1483_, lean_object* v_pos_1484_, lean_object* v_inst_1485_, lean_object* v_R_1486_, lean_object* v_a_1487_, lean_object* v_b_1488_, lean_object* v_c_1489_, lean_object* v___y_1490_, lean_object* v___y_1491_, lean_object* v___y_1492_, lean_object* v___y_1493_){
_start:
{
lean_object* v___x_1495_; 
v___x_1495_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg(v_upperBound_1482_, v_expr_1483_, v_pos_1484_, v_a_1487_, v_b_1488_, v___y_1490_, v___y_1491_, v___y_1492_, v___y_1493_);
return v___x_1495_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___boxed(lean_object* v_upperBound_1496_, lean_object* v_expr_1497_, lean_object* v_pos_1498_, lean_object* v_inst_1499_, lean_object* v_R_1500_, lean_object* v_a_1501_, lean_object* v_b_1502_, lean_object* v_c_1503_, lean_object* v___y_1504_, lean_object* v___y_1505_, lean_object* v___y_1506_, lean_object* v___y_1507_, lean_object* v___y_1508_){
_start:
{
lean_object* v_res_1509_; 
v_res_1509_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat(v_upperBound_1496_, v_expr_1497_, v_pos_1498_, v_inst_1499_, v_R_1500_, v_a_1501_, v_b_1502_, v_c_1503_, v___y_1504_, v___y_1505_, v___y_1506_, v___y_1507_);
lean_dec(v___y_1507_);
lean_dec_ref(v___y_1506_);
lean_dec(v___y_1505_);
lean_dec_ref(v___y_1504_);
lean_dec_ref(v_expr_1497_);
lean_dec(v_upperBound_1496_);
return v_res_1509_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1(lean_object* v_upperBound_1510_, lean_object* v_before_1511_, lean_object* v_inst_1512_, lean_object* v_R_1513_, lean_object* v_a_1514_, lean_object* v_b_1515_, lean_object* v_c_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_, lean_object* v___y_1520_){
_start:
{
lean_object* v___f_1522_; lean_object* v___f_1523_; lean_object* v___x_1524_; 
v___f_1522_ = lean_ctor_get(v_before_1511_, 0);
lean_inc_ref(v___f_1522_);
v___f_1523_ = lean_ctor_get(v_before_1511_, 1);
lean_inc(v___f_1523_);
lean_dec_ref(v_before_1511_);
v___x_1524_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___flat___redArg(v_upperBound_1510_, v___f_1522_, v___f_1523_, v_a_1514_, v_b_1515_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_);
lean_dec_ref(v___f_1522_);
return v___x_1524_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1___boxed(lean_object* v_upperBound_1525_, lean_object* v_before_1526_, lean_object* v_inst_1527_, lean_object* v_R_1528_, lean_object* v_a_1529_, lean_object* v_b_1530_, lean_object* v_c_1531_, lean_object* v___y_1532_, lean_object* v___y_1533_, lean_object* v___y_1534_, lean_object* v___y_1535_, lean_object* v___y_1536_){
_start:
{
lean_object* v_res_1537_; 
v_res_1537_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__1(v_upperBound_1525_, v_before_1526_, v_inst_1527_, v_R_1528_, v_a_1529_, v_b_1530_, v_c_1531_, v___y_1532_, v___y_1533_, v___y_1534_, v___y_1535_);
lean_dec(v___y_1535_);
lean_dec_ref(v___y_1534_);
lean_dec(v___y_1533_);
lean_dec_ref(v___y_1532_);
lean_dec(v_upperBound_1525_);
return v_res_1537_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3(lean_object* v_00_u03b1_1538_, lean_object* v_msg_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_){
_start:
{
lean_object* v___x_1545_; 
v___x_1545_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(v_msg_1539_, v___y_1540_, v___y_1541_, v___y_1542_, v___y_1543_);
return v___x_1545_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___boxed(lean_object* v_00_u03b1_1546_, lean_object* v_msg_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_, lean_object* v___y_1551_, lean_object* v___y_1552_){
_start:
{
lean_object* v_res_1553_; 
v_res_1553_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3(v_00_u03b1_1546_, v_msg_1547_, v___y_1548_, v___y_1549_, v___y_1550_, v___y_1551_);
lean_dec(v___y_1551_);
lean_dec_ref(v___y_1550_);
lean_dec(v___y_1549_);
lean_dec_ref(v___y_1548_);
return v_res_1553_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4(uint8_t v_b_u2082_1554_, lean_object* v_k_1555_, lean_object* v_t_1556_, lean_object* v_hl_1557_){
_start:
{
lean_object* v___x_1558_; 
v___x_1558_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___redArg(v_b_u2082_1554_, v_k_1555_, v_t_1556_);
return v___x_1558_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4___boxed(lean_object* v_b_u2082_1559_, lean_object* v_k_1560_, lean_object* v_t_1561_, lean_object* v_hl_1562_){
_start:
{
uint8_t v_b_u2082_boxed_1563_; lean_object* v_res_1564_; 
v_b_u2082_boxed_1563_ = lean_unbox(v_b_u2082_1559_);
v_res_1564_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__4(v_b_u2082_boxed_1563_, v_k_1560_, v_t_1561_, v_hl_1562_);
return v_res_1564_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5(lean_object* v_init_1565_, lean_object* v_t_1566_){
_start:
{
lean_object* v___x_1567_; 
v___x_1567_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__5_spec__7(v_init_1565_, v_t_1566_);
return v___x_1567_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9(lean_object* v_snd_1568_, lean_object* v_before_1569_, lean_object* v_after_1570_, lean_object* v_as_1571_, size_t v_sz_1572_, size_t v_i_1573_, lean_object* v_bs_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_, lean_object* v___y_1577_, lean_object* v___y_1578_){
_start:
{
lean_object* v___f_1580_; lean_object* v___f_1581_; lean_object* v___f_1582_; lean_object* v___f_1583_; lean_object* v___x_1584_; 
v___f_1580_ = lean_ctor_get(v_before_1569_, 0);
v___f_1581_ = lean_ctor_get(v_before_1569_, 1);
v___f_1582_ = lean_ctor_get(v_after_1570_, 0);
v___f_1583_ = lean_ctor_get(v_after_1570_, 1);
v___x_1584_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___flat(v_snd_1568_, v___f_1580_, v___f_1581_, v___f_1582_, v___f_1583_, v_as_1571_, v_sz_1572_, v_i_1573_, v_bs_1574_, v___y_1575_, v___y_1576_, v___y_1577_, v___y_1578_);
return v___x_1584_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9___boxed(lean_object* v_snd_1585_, lean_object* v_before_1586_, lean_object* v_after_1587_, lean_object* v_as_1588_, lean_object* v_sz_1589_, lean_object* v_i_1590_, lean_object* v_bs_1591_, lean_object* v___y_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_, lean_object* v___y_1595_, lean_object* v___y_1596_){
_start:
{
size_t v_sz_boxed_1597_; size_t v_i_boxed_1598_; lean_object* v_res_1599_; 
v_sz_boxed_1597_ = lean_unbox_usize(v_sz_1589_);
lean_dec(v_sz_1589_);
v_i_boxed_1598_ = lean_unbox_usize(v_i_1590_);
lean_dec(v_i_1590_);
v_res_1599_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__9(v_snd_1585_, v_before_1586_, v_after_1587_, v_as_1588_, v_sz_boxed_1597_, v_i_boxed_1598_, v_bs_1591_, v___y_1592_, v___y_1593_, v___y_1594_, v___y_1595_);
lean_dec(v___y_1595_);
lean_dec_ref(v___y_1594_);
lean_dec(v___y_1593_);
lean_dec_ref(v___y_1592_);
lean_dec_ref(v_as_1588_);
lean_dec_ref(v_after_1587_);
lean_dec_ref(v_before_1586_);
lean_dec_ref(v_snd_1585_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10(lean_object* v_as_1600_, size_t v_i_1601_, size_t v_stop_1602_, lean_object* v_b_1603_){
_start:
{
lean_object* v___f_1604_; lean_object* v___f_1605_; lean_object* v___x_1606_; 
v___f_1604_ = lean_ctor_get(v_b_1603_, 0);
lean_inc(v___f_1604_);
v___f_1605_ = lean_ctor_get(v_b_1603_, 1);
lean_inc(v___f_1605_);
lean_dec_ref(v_b_1603_);
v___x_1606_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___flat(v_as_1600_, v_i_1601_, v_stop_1602_, v___f_1604_, v___f_1605_);
return v___x_1606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10___boxed(lean_object* v_as_1607_, lean_object* v_i_1608_, lean_object* v_stop_1609_, lean_object* v_b_1610_){
_start:
{
size_t v_i_boxed_1611_; size_t v_stop_boxed_1612_; lean_object* v_res_1613_; 
v_i_boxed_1611_ = lean_unbox_usize(v_i_1608_);
lean_dec(v_i_1608_);
v_stop_boxed_1612_ = lean_unbox_usize(v_stop_1609_);
lean_dec(v_stop_1609_);
v_res_1613_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_spec__10(v_as_1607_, v_i_boxed_1611_, v_stop_boxed_1612_, v_b_1610_);
lean_dec_ref(v_as_1607_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiff(lean_object* v_e_u2080_1614_, lean_object* v_e_u2081_1615_, uint8_t v_useAfter_1616_, lean_object* v_a_1617_, lean_object* v_a_1618_, lean_object* v_a_1619_, lean_object* v_a_1620_){
_start:
{
lean_object* v___x_1622_; lean_object* v_s_u2080_1623_; lean_object* v_s_u2081_1624_; 
v___x_1622_ = l_Lean_SubExpr_Pos_root;
v_s_u2080_1623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_s_u2080_1623_, 0, v_e_u2080_1614_);
lean_ctor_set(v_s_u2080_1623_, 1, v___x_1622_);
v_s_u2081_1624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_s_u2081_1624_, 0, v_e_u2081_1615_);
lean_ctor_set(v_s_u2081_1624_, 1, v___x_1622_);
if (v_useAfter_1616_ == 0)
{
lean_object* v___x_1625_; 
v___x_1625_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v_s_u2081_1624_, v_s_u2080_1623_, v_a_1617_, v_a_1618_, v_a_1619_, v_a_1620_);
return v___x_1625_;
}
else
{
lean_object* v___x_1626_; 
v___x_1626_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore(v_s_u2080_1623_, v_s_u2081_1624_, v_a_1617_, v_a_1618_, v_a_1619_, v_a_1620_);
return v___x_1626_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiff___boxed(lean_object* v_e_u2080_1627_, lean_object* v_e_u2081_1628_, lean_object* v_useAfter_1629_, lean_object* v_a_1630_, lean_object* v_a_1631_, lean_object* v_a_1632_, lean_object* v_a_1633_, lean_object* v_a_1634_){
_start:
{
uint8_t v_useAfter_boxed_1635_; lean_object* v_res_1636_; 
v_useAfter_boxed_1635_ = lean_unbox(v_useAfter_1629_);
v_res_1636_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiff(v_e_u2080_1627_, v_e_u2081_1628_, v_useAfter_boxed_1635_, v_a_1630_, v_a_1631_, v_a_1632_, v_a_1633_);
lean_dec(v_a_1633_);
lean_dec_ref(v_a_1632_);
lean_dec(v_a_1631_);
lean_dec_ref(v_a_1630_);
return v_res_1636_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___lam__0(uint8_t v_useAfter_1637_, lean_object* v_info_1638_, uint8_t v_d_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_){
_start:
{
uint8_t v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; 
v___x_1645_ = l___private_Lean_Widget_Diff_0__Lean_Widget_ExprDiffTag_toDiffTag(v_useAfter_1637_, v_d_1639_);
v___x_1646_ = l_Lean_Widget_SubexprInfo_withDiffTag(v___x_1645_, v_info_1638_);
v___x_1647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1647_, 0, v___x_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___lam__0___boxed(lean_object* v_useAfter_1648_, lean_object* v_info_1649_, lean_object* v_d_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_, lean_object* v___y_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_){
_start:
{
uint8_t v_useAfter_boxed_1656_; uint8_t v_d_boxed_1657_; lean_object* v_res_1658_; 
v_useAfter_boxed_1656_ = lean_unbox(v_useAfter_1648_);
v_d_boxed_1657_ = lean_unbox(v_d_1650_);
v_res_1658_ = l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___lam__0(v_useAfter_boxed_1656_, v_info_1649_, v_d_boxed_1657_, v___y_1651_, v___y_1652_, v___y_1653_, v___y_1654_);
lean_dec(v___y_1654_);
lean_dec_ref(v___y_1653_);
lean_dec(v___y_1652_);
lean_dec_ref(v___y_1651_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg(lean_object* v_f_1659_, lean_object* v_x_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_){
_start:
{
switch(lean_obj_tag(v_x_1660_))
{
case 0:
{
lean_object* v_a_1666_; lean_object* v___x_1668_; uint8_t v_isShared_1669_; uint8_t v_isSharedCheck_1674_; 
lean_dec_ref(v_f_1659_);
v_a_1666_ = lean_ctor_get(v_x_1660_, 0);
v_isSharedCheck_1674_ = !lean_is_exclusive(v_x_1660_);
if (v_isSharedCheck_1674_ == 0)
{
v___x_1668_ = v_x_1660_;
v_isShared_1669_ = v_isSharedCheck_1674_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_a_1666_);
lean_dec(v_x_1660_);
v___x_1668_ = lean_box(0);
v_isShared_1669_ = v_isSharedCheck_1674_;
goto v_resetjp_1667_;
}
v_resetjp_1667_:
{
lean_object* v___x_1671_; 
if (v_isShared_1669_ == 0)
{
v___x_1671_ = v___x_1668_;
goto v_reusejp_1670_;
}
else
{
lean_object* v_reuseFailAlloc_1673_; 
v_reuseFailAlloc_1673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1673_, 0, v_a_1666_);
v___x_1671_ = v_reuseFailAlloc_1673_;
goto v_reusejp_1670_;
}
v_reusejp_1670_:
{
lean_object* v___x_1672_; 
v___x_1672_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1672_, 0, v___x_1671_);
return v___x_1672_;
}
}
}
case 1:
{
lean_object* v_a_1675_; lean_object* v___x_1677_; uint8_t v_isShared_1678_; uint8_t v_isSharedCheck_1701_; 
v_a_1675_ = lean_ctor_get(v_x_1660_, 0);
v_isSharedCheck_1701_ = !lean_is_exclusive(v_x_1660_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1677_ = v_x_1660_;
v_isShared_1678_ = v_isSharedCheck_1701_;
goto v_resetjp_1676_;
}
else
{
lean_inc(v_a_1675_);
lean_dec(v_x_1660_);
v___x_1677_ = lean_box(0);
v_isShared_1678_ = v_isSharedCheck_1701_;
goto v_resetjp_1676_;
}
v_resetjp_1676_:
{
size_t v_sz_1679_; size_t v___x_1680_; lean_object* v___x_1681_; 
v_sz_1679_ = lean_array_size(v_a_1675_);
v___x_1680_ = ((size_t)0ULL);
v___x_1681_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___redArg(v_f_1659_, v_sz_1679_, v___x_1680_, v_a_1675_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_);
if (lean_obj_tag(v___x_1681_) == 0)
{
lean_object* v_a_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1692_; 
v_a_1682_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1692_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1692_ == 0)
{
v___x_1684_ = v___x_1681_;
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_a_1682_);
lean_dec(v___x_1681_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1692_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
lean_object* v___x_1687_; 
if (v_isShared_1678_ == 0)
{
lean_ctor_set(v___x_1677_, 0, v_a_1682_);
v___x_1687_ = v___x_1677_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v_a_1682_);
v___x_1687_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_object* v___x_1689_; 
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 0, v___x_1687_);
v___x_1689_ = v___x_1684_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1687_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
else
{
lean_object* v_a_1693_; lean_object* v___x_1695_; uint8_t v_isShared_1696_; uint8_t v_isSharedCheck_1700_; 
lean_del_object(v___x_1677_);
v_a_1693_ = lean_ctor_get(v___x_1681_, 0);
v_isSharedCheck_1700_ = !lean_is_exclusive(v___x_1681_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1695_ = v___x_1681_;
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
else
{
lean_inc(v_a_1693_);
lean_dec(v___x_1681_);
v___x_1695_ = lean_box(0);
v_isShared_1696_ = v_isSharedCheck_1700_;
goto v_resetjp_1694_;
}
v_resetjp_1694_:
{
lean_object* v___x_1698_; 
if (v_isShared_1696_ == 0)
{
v___x_1698_ = v___x_1695_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v_a_1693_);
v___x_1698_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
return v___x_1698_;
}
}
}
}
}
default: 
{
lean_object* v_a_1702_; lean_object* v_a_1703_; lean_object* v___x_1705_; uint8_t v_isShared_1706_; uint8_t v_isSharedCheck_1729_; 
v_a_1702_ = lean_ctor_get(v_x_1660_, 0);
v_a_1703_ = lean_ctor_get(v_x_1660_, 1);
v_isSharedCheck_1729_ = !lean_is_exclusive(v_x_1660_);
if (v_isSharedCheck_1729_ == 0)
{
v___x_1705_ = v_x_1660_;
v_isShared_1706_ = v_isSharedCheck_1729_;
goto v_resetjp_1704_;
}
else
{
lean_inc(v_a_1703_);
lean_inc(v_a_1702_);
lean_dec(v_x_1660_);
v___x_1705_ = lean_box(0);
v_isShared_1706_ = v_isSharedCheck_1729_;
goto v_resetjp_1704_;
}
v_resetjp_1704_:
{
lean_object* v___x_1707_; 
lean_inc_ref(v_f_1659_);
lean_inc(v___y_1664_);
lean_inc_ref(v___y_1663_);
lean_inc(v___y_1662_);
lean_inc_ref(v___y_1661_);
v___x_1707_ = lean_apply_6(v_f_1659_, v_a_1702_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_, lean_box(0));
if (lean_obj_tag(v___x_1707_) == 0)
{
lean_object* v_a_1708_; lean_object* v___x_1709_; 
v_a_1708_ = lean_ctor_get(v___x_1707_, 0);
lean_inc(v_a_1708_);
lean_dec_ref_known(v___x_1707_, 1);
v___x_1709_ = l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg(v_f_1659_, v_a_1703_, v___y_1661_, v___y_1662_, v___y_1663_, v___y_1664_);
if (lean_obj_tag(v___x_1709_) == 0)
{
lean_object* v_a_1710_; lean_object* v___x_1712_; uint8_t v_isShared_1713_; uint8_t v_isSharedCheck_1720_; 
v_a_1710_ = lean_ctor_get(v___x_1709_, 0);
v_isSharedCheck_1720_ = !lean_is_exclusive(v___x_1709_);
if (v_isSharedCheck_1720_ == 0)
{
v___x_1712_ = v___x_1709_;
v_isShared_1713_ = v_isSharedCheck_1720_;
goto v_resetjp_1711_;
}
else
{
lean_inc(v_a_1710_);
lean_dec(v___x_1709_);
v___x_1712_ = lean_box(0);
v_isShared_1713_ = v_isSharedCheck_1720_;
goto v_resetjp_1711_;
}
v_resetjp_1711_:
{
lean_object* v___x_1715_; 
if (v_isShared_1706_ == 0)
{
lean_ctor_set(v___x_1705_, 1, v_a_1710_);
lean_ctor_set(v___x_1705_, 0, v_a_1708_);
v___x_1715_ = v___x_1705_;
goto v_reusejp_1714_;
}
else
{
lean_object* v_reuseFailAlloc_1719_; 
v_reuseFailAlloc_1719_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1719_, 0, v_a_1708_);
lean_ctor_set(v_reuseFailAlloc_1719_, 1, v_a_1710_);
v___x_1715_ = v_reuseFailAlloc_1719_;
goto v_reusejp_1714_;
}
v_reusejp_1714_:
{
lean_object* v___x_1717_; 
if (v_isShared_1713_ == 0)
{
lean_ctor_set(v___x_1712_, 0, v___x_1715_);
v___x_1717_ = v___x_1712_;
goto v_reusejp_1716_;
}
else
{
lean_object* v_reuseFailAlloc_1718_; 
v_reuseFailAlloc_1718_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1718_, 0, v___x_1715_);
v___x_1717_ = v_reuseFailAlloc_1718_;
goto v_reusejp_1716_;
}
v_reusejp_1716_:
{
return v___x_1717_;
}
}
}
}
else
{
lean_dec(v_a_1708_);
lean_del_object(v___x_1705_);
return v___x_1709_;
}
}
else
{
lean_object* v_a_1721_; lean_object* v___x_1723_; uint8_t v_isShared_1724_; uint8_t v_isSharedCheck_1728_; 
lean_del_object(v___x_1705_);
lean_dec_ref(v_a_1703_);
lean_dec_ref(v_f_1659_);
v_a_1721_ = lean_ctor_get(v___x_1707_, 0);
v_isSharedCheck_1728_ = !lean_is_exclusive(v___x_1707_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1723_ = v___x_1707_;
v_isShared_1724_ = v_isSharedCheck_1728_;
goto v_resetjp_1722_;
}
else
{
lean_inc(v_a_1721_);
lean_dec(v___x_1707_);
v___x_1723_ = lean_box(0);
v_isShared_1724_ = v_isSharedCheck_1728_;
goto v_resetjp_1722_;
}
v_resetjp_1722_:
{
lean_object* v___x_1726_; 
if (v_isShared_1724_ == 0)
{
v___x_1726_ = v___x_1723_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v_a_1721_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
return v___x_1726_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___redArg(lean_object* v_f_1730_, size_t v_sz_1731_, size_t v_i_1732_, lean_object* v_bs_1733_, lean_object* v___y_1734_, lean_object* v___y_1735_, lean_object* v___y_1736_, lean_object* v___y_1737_){
_start:
{
uint8_t v___x_1739_; 
v___x_1739_ = lean_usize_dec_lt(v_i_1732_, v_sz_1731_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; 
lean_dec_ref(v_f_1730_);
v___x_1740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1740_, 0, v_bs_1733_);
return v___x_1740_;
}
else
{
lean_object* v_v_1741_; lean_object* v___x_1742_; lean_object* v_bs_x27_1743_; lean_object* v___x_1744_; 
v_v_1741_ = lean_array_uget(v_bs_1733_, v_i_1732_);
v___x_1742_ = lean_unsigned_to_nat(0u);
v_bs_x27_1743_ = lean_array_uset(v_bs_1733_, v_i_1732_, v___x_1742_);
lean_inc_ref(v_f_1730_);
v___x_1744_ = l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg(v_f_1730_, v_v_1741_, v___y_1734_, v___y_1735_, v___y_1736_, v___y_1737_);
if (lean_obj_tag(v___x_1744_) == 0)
{
lean_object* v_a_1745_; size_t v___x_1746_; size_t v___x_1747_; lean_object* v___x_1748_; 
v_a_1745_ = lean_ctor_get(v___x_1744_, 0);
lean_inc(v_a_1745_);
lean_dec_ref_known(v___x_1744_, 1);
v___x_1746_ = ((size_t)1ULL);
v___x_1747_ = lean_usize_add(v_i_1732_, v___x_1746_);
v___x_1748_ = lean_array_uset(v_bs_x27_1743_, v_i_1732_, v_a_1745_);
v_i_1732_ = v___x_1747_;
v_bs_1733_ = v___x_1748_;
goto _start;
}
else
{
lean_object* v_a_1750_; lean_object* v___x_1752_; uint8_t v_isShared_1753_; uint8_t v_isSharedCheck_1757_; 
lean_dec_ref(v_bs_x27_1743_);
lean_dec_ref(v_f_1730_);
v_a_1750_ = lean_ctor_get(v___x_1744_, 0);
v_isSharedCheck_1757_ = !lean_is_exclusive(v___x_1744_);
if (v_isSharedCheck_1757_ == 0)
{
v___x_1752_ = v___x_1744_;
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
else
{
lean_inc(v_a_1750_);
lean_dec(v___x_1744_);
v___x_1752_ = lean_box(0);
v_isShared_1753_ = v_isSharedCheck_1757_;
goto v_resetjp_1751_;
}
v_resetjp_1751_:
{
lean_object* v___x_1755_; 
if (v_isShared_1753_ == 0)
{
v___x_1755_ = v___x_1752_;
goto v_reusejp_1754_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v_a_1750_);
v___x_1755_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1754_;
}
v_reusejp_1754_:
{
return v___x_1755_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_f_1758_, lean_object* v_sz_1759_, lean_object* v_i_1760_, lean_object* v_bs_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_, lean_object* v___y_1765_, lean_object* v___y_1766_){
_start:
{
size_t v_sz_boxed_1767_; size_t v_i_boxed_1768_; lean_object* v_res_1769_; 
v_sz_boxed_1767_ = lean_unbox_usize(v_sz_1759_);
lean_dec(v_sz_1759_);
v_i_boxed_1768_ = lean_unbox_usize(v_i_1760_);
lean_dec(v_i_1760_);
v_res_1769_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___redArg(v_f_1758_, v_sz_boxed_1767_, v_i_boxed_1768_, v_bs_1761_, v___y_1762_, v___y_1763_, v___y_1764_, v___y_1765_);
lean_dec(v___y_1765_);
lean_dec_ref(v___y_1764_);
lean_dec(v___y_1763_);
lean_dec_ref(v___y_1762_);
return v_res_1769_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg___boxed(lean_object* v_f_1770_, lean_object* v_x_1771_, lean_object* v___y_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_){
_start:
{
lean_object* v_res_1777_; 
v_res_1777_ = l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg(v_f_1770_, v_x_1771_, v___y_1772_, v___y_1773_, v___y_1774_, v___y_1775_);
lean_dec(v___y_1775_);
lean_dec_ref(v___y_1774_);
lean_dec(v___y_1773_);
lean_dec_ref(v___y_1772_);
return v_res_1777_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___redArg(lean_object* v_t_1778_, lean_object* v_k_1779_){
_start:
{
if (lean_obj_tag(v_t_1778_) == 0)
{
lean_object* v_k_1780_; lean_object* v_v_1781_; lean_object* v_l_1782_; lean_object* v_r_1783_; uint8_t v___x_1784_; 
v_k_1780_ = lean_ctor_get(v_t_1778_, 1);
v_v_1781_ = lean_ctor_get(v_t_1778_, 2);
v_l_1782_ = lean_ctor_get(v_t_1778_, 3);
v_r_1783_ = lean_ctor_get(v_t_1778_, 4);
v___x_1784_ = lean_nat_dec_lt(v_k_1779_, v_k_1780_);
if (v___x_1784_ == 0)
{
uint8_t v___x_1785_; 
v___x_1785_ = lean_nat_dec_eq(v_k_1779_, v_k_1780_);
if (v___x_1785_ == 0)
{
v_t_1778_ = v_r_1783_;
goto _start;
}
else
{
lean_object* v___x_1787_; 
lean_inc(v_v_1781_);
v___x_1787_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1787_, 0, v_v_1781_);
return v___x_1787_;
}
}
else
{
v_t_1778_ = v_l_1782_;
goto _start;
}
}
else
{
lean_object* v___x_1789_; 
v___x_1789_ = lean_box(0);
return v___x_1789_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___redArg___boxed(lean_object* v_t_1790_, lean_object* v_k_1791_){
_start:
{
lean_object* v_res_1792_; 
v_res_1792_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___redArg(v_t_1790_, v_k_1791_);
lean_dec(v_k_1791_);
lean_dec(v_t_1790_);
return v_res_1792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___lam__0(lean_object* v_pm_1793_, lean_object* v_merger_1794_, lean_object* v_info_1795_, lean_object* v___y_1796_, lean_object* v___y_1797_, lean_object* v___y_1798_, lean_object* v___y_1799_){
_start:
{
lean_object* v_subexprPos_1801_; lean_object* v___x_1802_; 
v_subexprPos_1801_ = lean_ctor_get(v_info_1795_, 1);
v___x_1802_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___redArg(v_pm_1793_, v_subexprPos_1801_);
if (lean_obj_tag(v___x_1802_) == 0)
{
lean_object* v___x_1803_; 
lean_dec_ref(v_merger_1794_);
v___x_1803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1803_, 0, v_info_1795_);
return v___x_1803_;
}
else
{
lean_object* v_val_1804_; lean_object* v___x_1805_; 
v_val_1804_ = lean_ctor_get(v___x_1802_, 0);
lean_inc(v_val_1804_);
lean_dec_ref_known(v___x_1802_, 1);
lean_inc(v___y_1799_);
lean_inc_ref(v___y_1798_);
lean_inc(v___y_1797_);
lean_inc_ref(v___y_1796_);
v___x_1805_ = lean_apply_7(v_merger_1794_, v_info_1795_, v_val_1804_, v___y_1796_, v___y_1797_, v___y_1798_, v___y_1799_, lean_box(0));
return v___x_1805_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___lam__0___boxed(lean_object* v_pm_1806_, lean_object* v_merger_1807_, lean_object* v_info_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___lam__0(v_pm_1806_, v_merger_1807_, v_info_1808_, v___y_1809_, v___y_1810_, v___y_1811_, v___y_1812_);
lean_dec(v___y_1812_);
lean_dec_ref(v___y_1811_);
lean_dec(v___y_1810_);
lean_dec_ref(v___y_1809_);
lean_dec(v_pm_1806_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg(lean_object* v_merger_1815_, lean_object* v_pm_1816_, lean_object* v_tt_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_, lean_object* v___y_1821_){
_start:
{
if (lean_obj_tag(v_pm_1816_) == 0)
{
lean_object* v___f_1823_; lean_object* v___x_1824_; 
v___f_1823_ = lean_alloc_closure((void*)(l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1823_, 0, v_pm_1816_);
lean_closure_set(v___f_1823_, 1, v_merger_1815_);
v___x_1824_ = l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg(v___f_1823_, v_tt_1817_, v___y_1818_, v___y_1819_, v___y_1820_, v___y_1821_);
return v___x_1824_;
}
else
{
lean_object* v___x_1825_; 
lean_dec_ref(v_merger_1815_);
v___x_1825_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1825_, 0, v_tt_1817_);
return v___x_1825_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg___boxed(lean_object* v_merger_1826_, lean_object* v_pm_1827_, lean_object* v_tt_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_, lean_object* v___y_1831_, lean_object* v___y_1832_, lean_object* v___y_1833_){
_start:
{
lean_object* v_res_1834_; 
v_res_1834_ = l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg(v_merger_1826_, v_pm_1827_, v_tt_1828_, v___y_1829_, v___y_1830_, v___y_1831_, v___y_1832_);
lean_dec(v___y_1832_);
lean_dec_ref(v___y_1831_);
lean_dec(v___y_1830_);
lean_dec_ref(v___y_1829_);
return v_res_1834_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags(uint8_t v_useAfter_1835_, lean_object* v_diff_1836_, lean_object* v_info_u2081_1837_, lean_object* v_a_1838_, lean_object* v_a_1839_, lean_object* v_a_1840_, lean_object* v_a_1841_){
_start:
{
lean_object* v___x_1843_; lean_object* v___f_1844_; 
v___x_1843_ = lean_box(v_useAfter_1835_);
v___f_1844_ = lean_alloc_closure((void*)(l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1844_, 0, v___x_1843_);
if (v_useAfter_1835_ == 0)
{
lean_object* v_changesBefore_1845_; lean_object* v___x_1846_; 
v_changesBefore_1845_ = lean_ctor_get(v_diff_1836_, 0);
lean_inc(v_changesBefore_1845_);
lean_dec_ref(v_diff_1836_);
v___x_1846_ = l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg(v___f_1844_, v_changesBefore_1845_, v_info_u2081_1837_, v_a_1838_, v_a_1839_, v_a_1840_, v_a_1841_);
return v___x_1846_;
}
else
{
lean_object* v_changesAfter_1847_; lean_object* v___x_1848_; 
v_changesAfter_1847_ = lean_ctor_get(v_diff_1836_, 1);
lean_inc(v_changesAfter_1847_);
lean_dec_ref(v_diff_1836_);
v___x_1848_ = l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg(v___f_1844_, v_changesAfter_1847_, v_info_u2081_1837_, v_a_1838_, v_a_1839_, v_a_1840_, v_a_1841_);
return v___x_1848_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags___boxed(lean_object* v_useAfter_1849_, lean_object* v_diff_1850_, lean_object* v_info_u2081_1851_, lean_object* v_a_1852_, lean_object* v_a_1853_, lean_object* v_a_1854_, lean_object* v_a_1855_, lean_object* v_a_1856_){
_start:
{
uint8_t v_useAfter_boxed_1857_; lean_object* v_res_1858_; 
v_useAfter_boxed_1857_ = lean_unbox(v_useAfter_1849_);
v_res_1858_ = l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags(v_useAfter_boxed_1857_, v_diff_1850_, v_info_u2081_1851_, v_a_1852_, v_a_1853_, v_a_1854_, v_a_1855_);
lean_dec(v_a_1855_);
lean_dec_ref(v_a_1854_);
lean_dec(v_a_1853_);
lean_dec_ref(v_a_1852_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0(lean_object* v_00_u03b1_1859_, lean_object* v_merger_1860_, lean_object* v_pm_1861_, lean_object* v_tt_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_, lean_object* v___y_1866_){
_start:
{
lean_object* v___x_1868_; 
v___x_1868_ = l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___redArg(v_merger_1860_, v_pm_1861_, v_tt_1862_, v___y_1863_, v___y_1864_, v___y_1865_, v___y_1866_);
return v___x_1868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0___boxed(lean_object* v_00_u03b1_1869_, lean_object* v_merger_1870_, lean_object* v_pm_1871_, lean_object* v_tt_1872_, lean_object* v___y_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_, lean_object* v___y_1876_, lean_object* v___y_1877_){
_start:
{
lean_object* v_res_1878_; 
v_res_1878_ = l_Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0(v_00_u03b1_1869_, v_merger_1870_, v_pm_1871_, v_tt_1872_, v___y_1873_, v___y_1874_, v___y_1875_, v___y_1876_);
lean_dec(v___y_1876_);
lean_dec_ref(v___y_1875_);
lean_dec(v___y_1874_);
lean_dec_ref(v___y_1873_);
return v_res_1878_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0(lean_object* v_00_u03b4_1879_, lean_object* v_t_1880_, lean_object* v_k_1881_){
_start:
{
lean_object* v___x_1882_; 
v___x_1882_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___redArg(v_t_1880_, v_k_1881_);
return v___x_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0___boxed(lean_object* v_00_u03b4_1883_, lean_object* v_t_1884_, lean_object* v_k_1885_){
_start:
{
lean_object* v_res_1886_; 
v_res_1886_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__0(v_00_u03b4_1883_, v_t_1884_, v_k_1885_);
lean_dec(v_k_1885_);
lean_dec(v_t_1884_);
return v_res_1886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1(lean_object* v_00_u03b1_1887_, lean_object* v_00_u03b2_1888_, lean_object* v_f_1889_, lean_object* v_x_1890_, lean_object* v___y_1891_, lean_object* v___y_1892_, lean_object* v___y_1893_, lean_object* v___y_1894_){
_start:
{
lean_object* v___x_1896_; 
v___x_1896_ = l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___redArg(v_f_1889_, v_x_1890_, v___y_1891_, v___y_1892_, v___y_1893_, v___y_1894_);
return v___x_1896_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1___boxed(lean_object* v_00_u03b1_1897_, lean_object* v_00_u03b2_1898_, lean_object* v_f_1899_, lean_object* v_x_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_){
_start:
{
lean_object* v_res_1906_; 
v_res_1906_ = l_Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1(v_00_u03b1_1897_, v_00_u03b2_1898_, v_f_1899_, v_x_1900_, v___y_1901_, v___y_1902_, v___y_1903_, v___y_1904_);
lean_dec(v___y_1904_);
lean_dec_ref(v___y_1903_);
lean_dec(v___y_1902_);
lean_dec_ref(v___y_1901_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_1907_, lean_object* v_00_u03b2_1908_, lean_object* v_f_1909_, size_t v_sz_1910_, size_t v_i_1911_, lean_object* v_bs_1912_, lean_object* v___y_1913_, lean_object* v___y_1914_, lean_object* v___y_1915_, lean_object* v___y_1916_){
_start:
{
lean_object* v___x_1918_; 
v___x_1918_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___redArg(v_f_1909_, v_sz_1910_, v_i_1911_, v_bs_1912_, v___y_1913_, v___y_1914_, v___y_1915_, v___y_1916_);
return v___x_1918_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_1919_, lean_object* v_00_u03b2_1920_, lean_object* v_f_1921_, lean_object* v_sz_1922_, lean_object* v_i_1923_, lean_object* v_bs_1924_, lean_object* v___y_1925_, lean_object* v___y_1926_, lean_object* v___y_1927_, lean_object* v___y_1928_, lean_object* v___y_1929_){
_start:
{
size_t v_sz_boxed_1930_; size_t v_i_boxed_1931_; lean_object* v_res_1932_; 
v_sz_boxed_1930_ = lean_unbox_usize(v_sz_1922_);
lean_dec(v_sz_1922_);
v_i_boxed_1931_ = lean_unbox_usize(v_i_1923_);
lean_dec(v_i_1923_);
v_res_1932_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_TaggedText_mapM___at___00Lean_Widget_CodeWithInfos_mergePosMap___at___00__private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags_spec__0_spec__1_spec__2(v_00_u03b1_1919_, v_00_u03b2_1920_, v_f_1921_, v_sz_boxed_1930_, v_i_boxed_1931_, v_bs_1924_, v___y_1925_, v___y_1926_, v___y_1927_, v___y_1928_);
lean_dec(v___y_1928_);
lean_dec_ref(v___y_1927_);
lean_dec(v___y_1926_);
lean_dec_ref(v___y_1925_);
return v_res_1932_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(lean_object* v_e_1933_, lean_object* v___y_1934_){
_start:
{
uint8_t v___x_1936_; 
v___x_1936_ = l_Lean_Expr_hasMVar(v_e_1933_);
if (v___x_1936_ == 0)
{
lean_object* v___x_1937_; 
v___x_1937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1937_, 0, v_e_1933_);
return v___x_1937_;
}
else
{
lean_object* v___x_1938_; lean_object* v_mctx_1939_; lean_object* v___x_1940_; lean_object* v_fst_1941_; lean_object* v_snd_1942_; lean_object* v___x_1943_; lean_object* v_cache_1944_; lean_object* v_zetaDeltaFVarIds_1945_; lean_object* v_postponed_1946_; lean_object* v_diag_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1956_; 
v___x_1938_ = lean_st_ref_get(v___y_1934_);
v_mctx_1939_ = lean_ctor_get(v___x_1938_, 0);
lean_inc_ref(v_mctx_1939_);
lean_dec(v___x_1938_);
v___x_1940_ = l_Lean_instantiateMVarsCore(v_mctx_1939_, v_e_1933_);
v_fst_1941_ = lean_ctor_get(v___x_1940_, 0);
lean_inc(v_fst_1941_);
v_snd_1942_ = lean_ctor_get(v___x_1940_, 1);
lean_inc(v_snd_1942_);
lean_dec_ref(v___x_1940_);
v___x_1943_ = lean_st_ref_take(v___y_1934_);
v_cache_1944_ = lean_ctor_get(v___x_1943_, 1);
v_zetaDeltaFVarIds_1945_ = lean_ctor_get(v___x_1943_, 2);
v_postponed_1946_ = lean_ctor_get(v___x_1943_, 3);
v_diag_1947_ = lean_ctor_get(v___x_1943_, 4);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___x_1943_);
if (v_isSharedCheck_1956_ == 0)
{
lean_object* v_unused_1957_; 
v_unused_1957_ = lean_ctor_get(v___x_1943_, 0);
lean_dec(v_unused_1957_);
v___x_1949_ = v___x_1943_;
v_isShared_1950_ = v_isSharedCheck_1956_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_diag_1947_);
lean_inc(v_postponed_1946_);
lean_inc(v_zetaDeltaFVarIds_1945_);
lean_inc(v_cache_1944_);
lean_dec(v___x_1943_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1956_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v___x_1952_; 
if (v_isShared_1950_ == 0)
{
lean_ctor_set(v___x_1949_, 0, v_snd_1942_);
v___x_1952_ = v___x_1949_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v_snd_1942_);
lean_ctor_set(v_reuseFailAlloc_1955_, 1, v_cache_1944_);
lean_ctor_set(v_reuseFailAlloc_1955_, 2, v_zetaDeltaFVarIds_1945_);
lean_ctor_set(v_reuseFailAlloc_1955_, 3, v_postponed_1946_);
lean_ctor_set(v_reuseFailAlloc_1955_, 4, v_diag_1947_);
v___x_1952_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1953_ = lean_st_ref_put(v___y_1934_, v___x_1952_);
v___x_1954_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1954_, 0, v_fst_1941_);
return v___x_1954_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg___boxed(lean_object* v_e_1958_, lean_object* v___y_1959_, lean_object* v___y_1960_){
_start:
{
lean_object* v_res_1961_; 
v_res_1961_ = l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(v_e_1958_, v___y_1959_);
lean_dec(v___y_1959_);
return v_res_1961_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0(lean_object* v_e_1962_, lean_object* v___y_1963_, lean_object* v___y_1964_, lean_object* v___y_1965_, lean_object* v___y_1966_){
_start:
{
lean_object* v___x_1968_; 
v___x_1968_ = l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(v_e_1962_, v___y_1964_);
return v___x_1968_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___boxed(lean_object* v_e_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_, lean_object* v___y_1972_, lean_object* v___y_1973_, lean_object* v___y_1974_){
_start:
{
lean_object* v_res_1975_; 
v_res_1975_ = l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0(v_e_1969_, v___y_1970_, v___y_1971_, v___y_1972_, v___y_1973_);
lean_dec(v___y_1973_);
lean_dec_ref(v___y_1972_);
lean_dec(v___y_1971_);
lean_dec_ref(v___y_1970_);
return v_res_1975_;
}
}
static lean_object* _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__1(void){
_start:
{
lean_object* v___x_1977_; lean_object* v___x_1978_; 
v___x_1977_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__0));
v___x_1978_ = l_Lean_stringToMessageData(v___x_1977_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff(uint8_t v_useAfter_1979_, lean_object* v_t_u2080_1980_, lean_object* v_h_u2081_1981_, lean_object* v_a_1982_, lean_object* v_a_1983_, lean_object* v_a_1984_, lean_object* v_a_1985_){
_start:
{
lean_object* v_names_1987_; lean_object* v_fvarIds_1988_; lean_object* v_type_1989_; lean_object* v_val_x3f_1990_; lean_object* v_isInstance_x3f_1991_; lean_object* v_isType_x3f_1992_; lean_object* v_isInserted_x3f_1993_; lean_object* v_isRemoved_x3f_1994_; lean_object* v___x_1996_; uint8_t v_isShared_1997_; uint8_t v_isSharedCheck_2047_; 
v_names_1987_ = lean_ctor_get(v_h_u2081_1981_, 0);
v_fvarIds_1988_ = lean_ctor_get(v_h_u2081_1981_, 1);
v_type_1989_ = lean_ctor_get(v_h_u2081_1981_, 2);
v_val_x3f_1990_ = lean_ctor_get(v_h_u2081_1981_, 3);
v_isInstance_x3f_1991_ = lean_ctor_get(v_h_u2081_1981_, 4);
v_isType_x3f_1992_ = lean_ctor_get(v_h_u2081_1981_, 5);
v_isInserted_x3f_1993_ = lean_ctor_get(v_h_u2081_1981_, 6);
v_isRemoved_x3f_1994_ = lean_ctor_get(v_h_u2081_1981_, 7);
v_isSharedCheck_2047_ = !lean_is_exclusive(v_h_u2081_1981_);
if (v_isSharedCheck_2047_ == 0)
{
v___x_1996_ = v_h_u2081_1981_;
v_isShared_1997_ = v_isSharedCheck_2047_;
goto v_resetjp_1995_;
}
else
{
lean_inc(v_isRemoved_x3f_1994_);
lean_inc(v_isInserted_x3f_1993_);
lean_inc(v_isType_x3f_1992_);
lean_inc(v_isInstance_x3f_1991_);
lean_inc(v_val_x3f_1990_);
lean_inc(v_type_1989_);
lean_inc(v_fvarIds_1988_);
lean_inc(v_names_1987_);
lean_dec(v_h_u2081_1981_);
v___x_1996_ = lean_box(0);
v_isShared_1997_ = v_isSharedCheck_2047_;
goto v_resetjp_1995_;
}
v_resetjp_1995_:
{
lean_object* v___x_1998_; lean_object* v___x_1999_; uint8_t v___x_2000_; 
v___x_1998_ = lean_unsigned_to_nat(0u);
v___x_1999_ = lean_array_get_size(v_fvarIds_1988_);
v___x_2000_ = lean_nat_dec_lt(v___x_1998_, v___x_1999_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; lean_object* v___x_2002_; 
lean_del_object(v___x_1996_);
lean_dec(v_isRemoved_x3f_1994_);
lean_dec(v_isInserted_x3f_1993_);
lean_dec(v_isType_x3f_1992_);
lean_dec(v_isInstance_x3f_1991_);
lean_dec(v_val_x3f_1990_);
lean_dec_ref(v_type_1989_);
lean_dec_ref(v_fvarIds_1988_);
lean_dec_ref(v_names_1987_);
lean_dec_ref(v_t_u2080_1980_);
v___x_2001_ = lean_obj_once(&l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__1, &l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__1_once, _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___closed__1);
v___x_2002_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(v___x_2001_, v_a_1982_, v_a_1983_, v_a_1984_, v_a_1985_);
return v___x_2002_;
}
else
{
lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; 
v___x_2003_ = lean_array_fget_borrowed(v_fvarIds_1988_, v___x_1998_);
lean_inc(v___x_2003_);
v___x_2004_ = l_Lean_Expr_fvar___override(v___x_2003_);
lean_inc(v_a_1985_);
lean_inc_ref(v_a_1984_);
lean_inc(v_a_1983_);
lean_inc_ref(v_a_1982_);
v___x_2005_ = lean_infer_type(v___x_2004_, v_a_1982_, v_a_1983_, v_a_1984_, v_a_1985_);
if (lean_obj_tag(v___x_2005_) == 0)
{
lean_object* v_a_2006_; lean_object* v___x_2007_; lean_object* v_a_2008_; lean_object* v___x_2009_; 
v_a_2006_ = lean_ctor_get(v___x_2005_, 0);
lean_inc(v_a_2006_);
lean_dec_ref_known(v___x_2005_, 1);
v___x_2007_ = l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(v_a_2006_, v_a_1983_);
v_a_2008_ = lean_ctor_get(v___x_2007_, 0);
lean_inc(v_a_2008_);
lean_dec_ref(v___x_2007_);
v___x_2009_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiff(v_t_u2080_1980_, v_a_2008_, v_useAfter_1979_, v_a_1982_, v_a_1983_, v_a_1984_, v_a_1985_);
if (lean_obj_tag(v___x_2009_) == 0)
{
lean_object* v_a_2010_; lean_object* v___x_2011_; 
v_a_2010_ = lean_ctor_get(v___x_2009_, 0);
lean_inc(v_a_2010_);
lean_dec_ref_known(v___x_2009_, 1);
v___x_2011_ = l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags(v_useAfter_1979_, v_a_2010_, v_type_1989_, v_a_1982_, v_a_1983_, v_a_1984_, v_a_1985_);
if (lean_obj_tag(v___x_2011_) == 0)
{
lean_object* v_a_2012_; lean_object* v___x_2014_; uint8_t v_isShared_2015_; uint8_t v_isSharedCheck_2022_; 
v_a_2012_ = lean_ctor_get(v___x_2011_, 0);
v_isSharedCheck_2022_ = !lean_is_exclusive(v___x_2011_);
if (v_isSharedCheck_2022_ == 0)
{
v___x_2014_ = v___x_2011_;
v_isShared_2015_ = v_isSharedCheck_2022_;
goto v_resetjp_2013_;
}
else
{
lean_inc(v_a_2012_);
lean_dec(v___x_2011_);
v___x_2014_ = lean_box(0);
v_isShared_2015_ = v_isSharedCheck_2022_;
goto v_resetjp_2013_;
}
v_resetjp_2013_:
{
lean_object* v___x_2017_; 
if (v_isShared_1997_ == 0)
{
lean_ctor_set(v___x_1996_, 2, v_a_2012_);
v___x_2017_ = v___x_1996_;
goto v_reusejp_2016_;
}
else
{
lean_object* v_reuseFailAlloc_2021_; 
v_reuseFailAlloc_2021_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2021_, 0, v_names_1987_);
lean_ctor_set(v_reuseFailAlloc_2021_, 1, v_fvarIds_1988_);
lean_ctor_set(v_reuseFailAlloc_2021_, 2, v_a_2012_);
lean_ctor_set(v_reuseFailAlloc_2021_, 3, v_val_x3f_1990_);
lean_ctor_set(v_reuseFailAlloc_2021_, 4, v_isInstance_x3f_1991_);
lean_ctor_set(v_reuseFailAlloc_2021_, 5, v_isType_x3f_1992_);
lean_ctor_set(v_reuseFailAlloc_2021_, 6, v_isInserted_x3f_1993_);
lean_ctor_set(v_reuseFailAlloc_2021_, 7, v_isRemoved_x3f_1994_);
v___x_2017_ = v_reuseFailAlloc_2021_;
goto v_reusejp_2016_;
}
v_reusejp_2016_:
{
lean_object* v___x_2019_; 
if (v_isShared_2015_ == 0)
{
lean_ctor_set(v___x_2014_, 0, v___x_2017_);
v___x_2019_ = v___x_2014_;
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
}
else
{
lean_object* v_a_2023_; lean_object* v___x_2025_; uint8_t v_isShared_2026_; uint8_t v_isSharedCheck_2030_; 
lean_del_object(v___x_1996_);
lean_dec(v_isRemoved_x3f_1994_);
lean_dec(v_isInserted_x3f_1993_);
lean_dec(v_isType_x3f_1992_);
lean_dec(v_isInstance_x3f_1991_);
lean_dec(v_val_x3f_1990_);
lean_dec_ref(v_fvarIds_1988_);
lean_dec_ref(v_names_1987_);
v_a_2023_ = lean_ctor_get(v___x_2011_, 0);
v_isSharedCheck_2030_ = !lean_is_exclusive(v___x_2011_);
if (v_isSharedCheck_2030_ == 0)
{
v___x_2025_ = v___x_2011_;
v_isShared_2026_ = v_isSharedCheck_2030_;
goto v_resetjp_2024_;
}
else
{
lean_inc(v_a_2023_);
lean_dec(v___x_2011_);
v___x_2025_ = lean_box(0);
v_isShared_2026_ = v_isSharedCheck_2030_;
goto v_resetjp_2024_;
}
v_resetjp_2024_:
{
lean_object* v___x_2028_; 
if (v_isShared_2026_ == 0)
{
v___x_2028_ = v___x_2025_;
goto v_reusejp_2027_;
}
else
{
lean_object* v_reuseFailAlloc_2029_; 
v_reuseFailAlloc_2029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2029_, 0, v_a_2023_);
v___x_2028_ = v_reuseFailAlloc_2029_;
goto v_reusejp_2027_;
}
v_reusejp_2027_:
{
return v___x_2028_;
}
}
}
}
else
{
lean_object* v_a_2031_; lean_object* v___x_2033_; uint8_t v_isShared_2034_; uint8_t v_isSharedCheck_2038_; 
lean_del_object(v___x_1996_);
lean_dec(v_isRemoved_x3f_1994_);
lean_dec(v_isInserted_x3f_1993_);
lean_dec(v_isType_x3f_1992_);
lean_dec(v_isInstance_x3f_1991_);
lean_dec(v_val_x3f_1990_);
lean_dec_ref(v_type_1989_);
lean_dec_ref(v_fvarIds_1988_);
lean_dec_ref(v_names_1987_);
v_a_2031_ = lean_ctor_get(v___x_2009_, 0);
v_isSharedCheck_2038_ = !lean_is_exclusive(v___x_2009_);
if (v_isSharedCheck_2038_ == 0)
{
v___x_2033_ = v___x_2009_;
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
else
{
lean_inc(v_a_2031_);
lean_dec(v___x_2009_);
v___x_2033_ = lean_box(0);
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
v_resetjp_2032_:
{
lean_object* v___x_2036_; 
if (v_isShared_2034_ == 0)
{
v___x_2036_ = v___x_2033_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v_a_2031_);
v___x_2036_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2035_;
}
v_reusejp_2035_:
{
return v___x_2036_;
}
}
}
}
else
{
lean_object* v_a_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2046_; 
lean_del_object(v___x_1996_);
lean_dec(v_isRemoved_x3f_1994_);
lean_dec(v_isInserted_x3f_1993_);
lean_dec(v_isType_x3f_1992_);
lean_dec(v_isInstance_x3f_1991_);
lean_dec(v_val_x3f_1990_);
lean_dec_ref(v_type_1989_);
lean_dec_ref(v_fvarIds_1988_);
lean_dec_ref(v_names_1987_);
lean_dec_ref(v_t_u2080_1980_);
v_a_2039_ = lean_ctor_get(v___x_2005_, 0);
v_isSharedCheck_2046_ = !lean_is_exclusive(v___x_2005_);
if (v_isSharedCheck_2046_ == 0)
{
v___x_2041_ = v___x_2005_;
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_a_2039_);
lean_dec(v___x_2005_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v___x_2044_; 
if (v_isShared_2042_ == 0)
{
v___x_2044_ = v___x_2041_;
goto v_reusejp_2043_;
}
else
{
lean_object* v_reuseFailAlloc_2045_; 
v_reuseFailAlloc_2045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2045_, 0, v_a_2039_);
v___x_2044_ = v_reuseFailAlloc_2045_;
goto v_reusejp_2043_;
}
v_reusejp_2043_:
{
return v___x_2044_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff___boxed(lean_object* v_useAfter_2048_, lean_object* v_t_u2080_2049_, lean_object* v_h_u2081_2050_, lean_object* v_a_2051_, lean_object* v_a_2052_, lean_object* v_a_2053_, lean_object* v_a_2054_, lean_object* v_a_2055_){
_start:
{
uint8_t v_useAfter_boxed_2056_; lean_object* v_res_2057_; 
v_useAfter_boxed_2056_ = lean_unbox(v_useAfter_2048_);
v_res_2057_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff(v_useAfter_boxed_2056_, v_t_u2080_2049_, v_h_u2081_2050_, v_a_2051_, v_a_2052_, v_a_2053_, v_a_2054_);
lean_dec(v_a_2054_);
lean_dec_ref(v_a_2053_);
lean_dec(v_a_2052_);
lean_dec_ref(v_a_2051_);
return v_res_2057_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0(lean_object* v_ctx_u2080_2061_, uint8_t v_useAfter_2062_, lean_object* v_h_u2081_2063_, lean_object* v___x_2064_, lean_object* v___x_2065_, lean_object* v_as_2066_, size_t v_sz_2067_, size_t v_i_2068_, lean_object* v_b_2069_, lean_object* v___y_2070_, lean_object* v___y_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_){
_start:
{
uint8_t v___x_2075_; 
v___x_2075_ = lean_usize_dec_lt(v_i_2068_, v_sz_2067_);
if (v___x_2075_ == 0)
{
lean_object* v___x_2076_; 
lean_dec_ref(v___x_2065_);
lean_dec_ref(v___x_2064_);
lean_dec_ref(v_h_u2081_2063_);
v___x_2076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2076_, 0, v_b_2069_);
return v___x_2076_;
}
else
{
lean_object* v_a_2077_; lean_object* v_fst_2078_; lean_object* v_snd_2079_; lean_object* v___x_2081_; uint8_t v_isShared_2082_; uint8_t v_isSharedCheck_2175_; 
lean_dec_ref(v_b_2069_);
v_a_2077_ = lean_array_uget(v_as_2066_, v_i_2068_);
v_fst_2078_ = lean_ctor_get(v_a_2077_, 0);
v_snd_2079_ = lean_ctor_get(v_a_2077_, 1);
v_isSharedCheck_2175_ = !lean_is_exclusive(v_a_2077_);
if (v_isSharedCheck_2175_ == 0)
{
v___x_2081_ = v_a_2077_;
v_isShared_2082_ = v_isSharedCheck_2175_;
goto v_resetjp_2080_;
}
else
{
lean_inc(v_snd_2079_);
lean_inc(v_fst_2078_);
lean_dec(v_a_2077_);
v___x_2081_ = lean_box(0);
v_isShared_2082_ = v_isSharedCheck_2175_;
goto v_resetjp_2080_;
}
v_resetjp_2080_:
{
lean_object* v___x_2083_; uint8_t v___x_2084_; 
v___x_2083_ = lean_box(0);
v___x_2084_ = l_Lean_LocalContext_contains(v_ctx_u2080_2061_, v_snd_2079_);
lean_dec(v_snd_2079_);
if (v___x_2084_ == 0)
{
lean_object* v___x_2085_; lean_object* v___x_2086_; lean_object* v___x_2087_; 
v___x_2085_ = lean_box(0);
v___x_2086_ = l_Lean_Name_str___override(v___x_2085_, v_fst_2078_);
v___x_2087_ = l_Lean_LocalContext_findFromUserName_x3f(v_ctx_u2080_2061_, v___x_2086_);
lean_dec(v___x_2086_);
if (lean_obj_tag(v___x_2087_) == 1)
{
lean_object* v_val_2088_; lean_object* v___x_2090_; uint8_t v_isShared_2091_; uint8_t v_isSharedCheck_2126_; 
lean_dec_ref(v___x_2065_);
lean_dec_ref(v___x_2064_);
v_val_2088_ = lean_ctor_get(v___x_2087_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2087_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2090_ = v___x_2087_;
v_isShared_2091_ = v_isSharedCheck_2126_;
goto v_resetjp_2089_;
}
else
{
lean_inc(v_val_2088_);
lean_dec(v___x_2087_);
v___x_2090_ = lean_box(0);
v_isShared_2091_ = v_isSharedCheck_2126_;
goto v_resetjp_2089_;
}
v_resetjp_2089_:
{
lean_object* v___x_2092_; lean_object* v___x_2093_; 
v___x_2092_ = l_Lean_LocalDecl_type(v_val_2088_);
lean_dec(v_val_2088_);
v___x_2093_ = l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(v___x_2092_, v___y_2071_);
if (lean_obj_tag(v___x_2093_) == 0)
{
lean_object* v_a_2094_; lean_object* v___x_2095_; 
v_a_2094_ = lean_ctor_get(v___x_2093_, 0);
lean_inc(v_a_2094_);
lean_dec_ref_known(v___x_2093_, 1);
v___x_2095_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff(v_useAfter_2062_, v_a_2094_, v_h_u2081_2063_, v___y_2070_, v___y_2071_, v___y_2072_, v___y_2073_);
if (lean_obj_tag(v___x_2095_) == 0)
{
lean_object* v_a_2096_; lean_object* v___x_2098_; uint8_t v_isShared_2099_; uint8_t v_isSharedCheck_2109_; 
v_a_2096_ = lean_ctor_get(v___x_2095_, 0);
v_isSharedCheck_2109_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2109_ == 0)
{
v___x_2098_ = v___x_2095_;
v_isShared_2099_ = v_isSharedCheck_2109_;
goto v_resetjp_2097_;
}
else
{
lean_inc(v_a_2096_);
lean_dec(v___x_2095_);
v___x_2098_ = lean_box(0);
v_isShared_2099_ = v_isSharedCheck_2109_;
goto v_resetjp_2097_;
}
v_resetjp_2097_:
{
lean_object* v___x_2101_; 
if (v_isShared_2091_ == 0)
{
lean_ctor_set(v___x_2090_, 0, v_a_2096_);
v___x_2101_ = v___x_2090_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2108_; 
v_reuseFailAlloc_2108_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2108_, 0, v_a_2096_);
v___x_2101_ = v_reuseFailAlloc_2108_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
lean_object* v___x_2103_; 
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 1, v___x_2083_);
lean_ctor_set(v___x_2081_, 0, v___x_2101_);
v___x_2103_ = v___x_2081_;
goto v_reusejp_2102_;
}
else
{
lean_object* v_reuseFailAlloc_2107_; 
v_reuseFailAlloc_2107_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2107_, 0, v___x_2101_);
lean_ctor_set(v_reuseFailAlloc_2107_, 1, v___x_2083_);
v___x_2103_ = v_reuseFailAlloc_2107_;
goto v_reusejp_2102_;
}
v_reusejp_2102_:
{
lean_object* v___x_2105_; 
if (v_isShared_2099_ == 0)
{
lean_ctor_set(v___x_2098_, 0, v___x_2103_);
v___x_2105_ = v___x_2098_;
goto v_reusejp_2104_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v___x_2103_);
v___x_2105_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2104_;
}
v_reusejp_2104_:
{
return v___x_2105_;
}
}
}
}
}
else
{
lean_object* v_a_2110_; lean_object* v___x_2112_; uint8_t v_isShared_2113_; uint8_t v_isSharedCheck_2117_; 
lean_del_object(v___x_2090_);
lean_del_object(v___x_2081_);
v_a_2110_ = lean_ctor_get(v___x_2095_, 0);
v_isSharedCheck_2117_ = !lean_is_exclusive(v___x_2095_);
if (v_isSharedCheck_2117_ == 0)
{
v___x_2112_ = v___x_2095_;
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
else
{
lean_inc(v_a_2110_);
lean_dec(v___x_2095_);
v___x_2112_ = lean_box(0);
v_isShared_2113_ = v_isSharedCheck_2117_;
goto v_resetjp_2111_;
}
v_resetjp_2111_:
{
lean_object* v___x_2115_; 
if (v_isShared_2113_ == 0)
{
v___x_2115_ = v___x_2112_;
goto v_reusejp_2114_;
}
else
{
lean_object* v_reuseFailAlloc_2116_; 
v_reuseFailAlloc_2116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2116_, 0, v_a_2110_);
v___x_2115_ = v_reuseFailAlloc_2116_;
goto v_reusejp_2114_;
}
v_reusejp_2114_:
{
return v___x_2115_;
}
}
}
}
else
{
lean_object* v_a_2118_; lean_object* v___x_2120_; uint8_t v_isShared_2121_; uint8_t v_isSharedCheck_2125_; 
lean_del_object(v___x_2090_);
lean_del_object(v___x_2081_);
lean_dec_ref(v_h_u2081_2063_);
v_a_2118_ = lean_ctor_get(v___x_2093_, 0);
v_isSharedCheck_2125_ = !lean_is_exclusive(v___x_2093_);
if (v_isSharedCheck_2125_ == 0)
{
v___x_2120_ = v___x_2093_;
v_isShared_2121_ = v_isSharedCheck_2125_;
goto v_resetjp_2119_;
}
else
{
lean_inc(v_a_2118_);
lean_dec(v___x_2093_);
v___x_2120_ = lean_box(0);
v_isShared_2121_ = v_isSharedCheck_2125_;
goto v_resetjp_2119_;
}
v_resetjp_2119_:
{
lean_object* v___x_2123_; 
if (v_isShared_2121_ == 0)
{
v___x_2123_ = v___x_2120_;
goto v_reusejp_2122_;
}
else
{
lean_object* v_reuseFailAlloc_2124_; 
v_reuseFailAlloc_2124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2124_, 0, v_a_2118_);
v___x_2123_ = v_reuseFailAlloc_2124_;
goto v_reusejp_2122_;
}
v_reusejp_2122_:
{
return v___x_2123_;
}
}
}
}
}
else
{
lean_dec(v___x_2087_);
if (v_useAfter_2062_ == 0)
{
lean_object* v_type_2127_; lean_object* v_val_x3f_2128_; lean_object* v_isInstance_x3f_2129_; lean_object* v_isType_x3f_2130_; lean_object* v_isInserted_x3f_2131_; lean_object* v___x_2133_; uint8_t v_isShared_2134_; uint8_t v_isSharedCheck_2145_; 
v_type_2127_ = lean_ctor_get(v_h_u2081_2063_, 2);
v_val_x3f_2128_ = lean_ctor_get(v_h_u2081_2063_, 3);
v_isInstance_x3f_2129_ = lean_ctor_get(v_h_u2081_2063_, 4);
v_isType_x3f_2130_ = lean_ctor_get(v_h_u2081_2063_, 5);
v_isInserted_x3f_2131_ = lean_ctor_get(v_h_u2081_2063_, 6);
v_isSharedCheck_2145_ = !lean_is_exclusive(v_h_u2081_2063_);
if (v_isSharedCheck_2145_ == 0)
{
lean_object* v_unused_2146_; lean_object* v_unused_2147_; lean_object* v_unused_2148_; 
v_unused_2146_ = lean_ctor_get(v_h_u2081_2063_, 7);
lean_dec(v_unused_2146_);
v_unused_2147_ = lean_ctor_get(v_h_u2081_2063_, 1);
lean_dec(v_unused_2147_);
v_unused_2148_ = lean_ctor_get(v_h_u2081_2063_, 0);
lean_dec(v_unused_2148_);
v___x_2133_ = v_h_u2081_2063_;
v_isShared_2134_ = v_isSharedCheck_2145_;
goto v_resetjp_2132_;
}
else
{
lean_inc(v_isInserted_x3f_2131_);
lean_inc(v_isType_x3f_2130_);
lean_inc(v_isInstance_x3f_2129_);
lean_inc(v_val_x3f_2128_);
lean_inc(v_type_2127_);
lean_dec(v_h_u2081_2063_);
v___x_2133_ = lean_box(0);
v_isShared_2134_ = v_isSharedCheck_2145_;
goto v_resetjp_2132_;
}
v_resetjp_2132_:
{
lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2138_; 
v___x_2135_ = lean_box(v___x_2075_);
v___x_2136_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2136_, 0, v___x_2135_);
if (v_isShared_2134_ == 0)
{
lean_ctor_set(v___x_2133_, 7, v___x_2136_);
lean_ctor_set(v___x_2133_, 1, v___x_2065_);
lean_ctor_set(v___x_2133_, 0, v___x_2064_);
v___x_2138_ = v___x_2133_;
goto v_reusejp_2137_;
}
else
{
lean_object* v_reuseFailAlloc_2144_; 
v_reuseFailAlloc_2144_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2144_, 0, v___x_2064_);
lean_ctor_set(v_reuseFailAlloc_2144_, 1, v___x_2065_);
lean_ctor_set(v_reuseFailAlloc_2144_, 2, v_type_2127_);
lean_ctor_set(v_reuseFailAlloc_2144_, 3, v_val_x3f_2128_);
lean_ctor_set(v_reuseFailAlloc_2144_, 4, v_isInstance_x3f_2129_);
lean_ctor_set(v_reuseFailAlloc_2144_, 5, v_isType_x3f_2130_);
lean_ctor_set(v_reuseFailAlloc_2144_, 6, v_isInserted_x3f_2131_);
lean_ctor_set(v_reuseFailAlloc_2144_, 7, v___x_2136_);
v___x_2138_ = v_reuseFailAlloc_2144_;
goto v_reusejp_2137_;
}
v_reusejp_2137_:
{
lean_object* v___x_2139_; lean_object* v___x_2141_; 
v___x_2139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2138_);
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 1, v___x_2083_);
lean_ctor_set(v___x_2081_, 0, v___x_2139_);
v___x_2141_ = v___x_2081_;
goto v_reusejp_2140_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v___x_2139_);
lean_ctor_set(v_reuseFailAlloc_2143_, 1, v___x_2083_);
v___x_2141_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2140_;
}
v_reusejp_2140_:
{
lean_object* v___x_2142_; 
v___x_2142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
return v___x_2142_;
}
}
}
}
else
{
lean_object* v_type_2149_; lean_object* v_val_x3f_2150_; lean_object* v_isInstance_x3f_2151_; lean_object* v_isType_x3f_2152_; lean_object* v_isRemoved_x3f_2153_; lean_object* v___x_2155_; uint8_t v_isShared_2156_; uint8_t v_isSharedCheck_2167_; 
v_type_2149_ = lean_ctor_get(v_h_u2081_2063_, 2);
v_val_x3f_2150_ = lean_ctor_get(v_h_u2081_2063_, 3);
v_isInstance_x3f_2151_ = lean_ctor_get(v_h_u2081_2063_, 4);
v_isType_x3f_2152_ = lean_ctor_get(v_h_u2081_2063_, 5);
v_isRemoved_x3f_2153_ = lean_ctor_get(v_h_u2081_2063_, 7);
v_isSharedCheck_2167_ = !lean_is_exclusive(v_h_u2081_2063_);
if (v_isSharedCheck_2167_ == 0)
{
lean_object* v_unused_2168_; lean_object* v_unused_2169_; lean_object* v_unused_2170_; 
v_unused_2168_ = lean_ctor_get(v_h_u2081_2063_, 6);
lean_dec(v_unused_2168_);
v_unused_2169_ = lean_ctor_get(v_h_u2081_2063_, 1);
lean_dec(v_unused_2169_);
v_unused_2170_ = lean_ctor_get(v_h_u2081_2063_, 0);
lean_dec(v_unused_2170_);
v___x_2155_ = v_h_u2081_2063_;
v_isShared_2156_ = v_isSharedCheck_2167_;
goto v_resetjp_2154_;
}
else
{
lean_inc(v_isRemoved_x3f_2153_);
lean_inc(v_isType_x3f_2152_);
lean_inc(v_isInstance_x3f_2151_);
lean_inc(v_val_x3f_2150_);
lean_inc(v_type_2149_);
lean_dec(v_h_u2081_2063_);
v___x_2155_ = lean_box(0);
v_isShared_2156_ = v_isSharedCheck_2167_;
goto v_resetjp_2154_;
}
v_resetjp_2154_:
{
lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2160_; 
v___x_2157_ = lean_box(v___x_2075_);
v___x_2158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2158_, 0, v___x_2157_);
if (v_isShared_2156_ == 0)
{
lean_ctor_set(v___x_2155_, 6, v___x_2158_);
lean_ctor_set(v___x_2155_, 1, v___x_2065_);
lean_ctor_set(v___x_2155_, 0, v___x_2064_);
v___x_2160_ = v___x_2155_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2166_; 
v_reuseFailAlloc_2166_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_2166_, 0, v___x_2064_);
lean_ctor_set(v_reuseFailAlloc_2166_, 1, v___x_2065_);
lean_ctor_set(v_reuseFailAlloc_2166_, 2, v_type_2149_);
lean_ctor_set(v_reuseFailAlloc_2166_, 3, v_val_x3f_2150_);
lean_ctor_set(v_reuseFailAlloc_2166_, 4, v_isInstance_x3f_2151_);
lean_ctor_set(v_reuseFailAlloc_2166_, 5, v_isType_x3f_2152_);
lean_ctor_set(v_reuseFailAlloc_2166_, 6, v___x_2158_);
lean_ctor_set(v_reuseFailAlloc_2166_, 7, v_isRemoved_x3f_2153_);
v___x_2160_ = v_reuseFailAlloc_2166_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
lean_object* v___x_2161_; lean_object* v___x_2163_; 
v___x_2161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2161_, 0, v___x_2160_);
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 1, v___x_2083_);
lean_ctor_set(v___x_2081_, 0, v___x_2161_);
v___x_2163_ = v___x_2081_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v___x_2161_);
lean_ctor_set(v_reuseFailAlloc_2165_, 1, v___x_2083_);
v___x_2163_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
lean_object* v___x_2164_; 
v___x_2164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2164_, 0, v___x_2163_);
return v___x_2164_;
}
}
}
}
}
}
else
{
lean_object* v___x_2171_; size_t v___x_2172_; size_t v___x_2173_; 
lean_del_object(v___x_2081_);
lean_dec(v_fst_2078_);
v___x_2171_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0___closed__0));
v___x_2172_ = ((size_t)1ULL);
v___x_2173_ = lean_usize_add(v_i_2068_, v___x_2172_);
v_i_2068_ = v___x_2173_;
v_b_2069_ = v___x_2171_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0___boxed(lean_object* v_ctx_u2080_2176_, lean_object* v_useAfter_2177_, lean_object* v_h_u2081_2178_, lean_object* v___x_2179_, lean_object* v___x_2180_, lean_object* v_as_2181_, lean_object* v_sz_2182_, lean_object* v_i_2183_, lean_object* v_b_2184_, lean_object* v___y_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_, lean_object* v___y_2189_){
_start:
{
uint8_t v_useAfter_boxed_2190_; size_t v_sz_boxed_2191_; size_t v_i_boxed_2192_; lean_object* v_res_2193_; 
v_useAfter_boxed_2190_ = lean_unbox(v_useAfter_2177_);
v_sz_boxed_2191_ = lean_unbox_usize(v_sz_2182_);
lean_dec(v_sz_2182_);
v_i_boxed_2192_ = lean_unbox_usize(v_i_2183_);
lean_dec(v_i_2183_);
v_res_2193_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0(v_ctx_u2080_2176_, v_useAfter_boxed_2190_, v_h_u2081_2178_, v___x_2179_, v___x_2180_, v_as_2181_, v_sz_boxed_2191_, v_i_boxed_2192_, v_b_2184_, v___y_2185_, v___y_2186_, v___y_2187_, v___y_2188_);
lean_dec(v___y_2188_);
lean_dec_ref(v___y_2187_);
lean_dec(v___y_2186_);
lean_dec_ref(v___y_2185_);
lean_dec_ref(v_as_2181_);
lean_dec_ref(v_ctx_u2080_2176_);
return v_res_2193_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle(uint8_t v_useAfter_2194_, lean_object* v_ctx_u2080_2195_, lean_object* v_h_u2081_2196_, lean_object* v_a_2197_, lean_object* v_a_2198_, lean_object* v_a_2199_, lean_object* v_a_2200_){
_start:
{
lean_object* v_names_2202_; lean_object* v_fvarIds_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; size_t v_sz_2206_; size_t v___x_2207_; lean_object* v___x_2208_; 
v_names_2202_ = lean_ctor_get(v_h_u2081_2196_, 0);
v_fvarIds_2203_ = lean_ctor_get(v_h_u2081_2196_, 1);
v___x_2204_ = l_Array_zip___redArg(v_names_2202_, v_fvarIds_2203_);
v___x_2205_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0___closed__0));
v_sz_2206_ = lean_array_size(v___x_2204_);
v___x_2207_ = ((size_t)0ULL);
lean_inc_ref(v_fvarIds_2203_);
lean_inc_ref(v_names_2202_);
lean_inc_ref(v_h_u2081_2196_);
v___x_2208_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_spec__0(v_ctx_u2080_2195_, v_useAfter_2194_, v_h_u2081_2196_, v_names_2202_, v_fvarIds_2203_, v___x_2204_, v_sz_2206_, v___x_2207_, v___x_2205_, v_a_2197_, v_a_2198_, v_a_2199_, v_a_2200_);
lean_dec_ref(v___x_2204_);
if (lean_obj_tag(v___x_2208_) == 0)
{
lean_object* v_a_2209_; lean_object* v___x_2211_; uint8_t v_isShared_2212_; uint8_t v_isSharedCheck_2221_; 
v_a_2209_ = lean_ctor_get(v___x_2208_, 0);
v_isSharedCheck_2221_ = !lean_is_exclusive(v___x_2208_);
if (v_isSharedCheck_2221_ == 0)
{
v___x_2211_ = v___x_2208_;
v_isShared_2212_ = v_isSharedCheck_2221_;
goto v_resetjp_2210_;
}
else
{
lean_inc(v_a_2209_);
lean_dec(v___x_2208_);
v___x_2211_ = lean_box(0);
v_isShared_2212_ = v_isSharedCheck_2221_;
goto v_resetjp_2210_;
}
v_resetjp_2210_:
{
lean_object* v_fst_2213_; 
v_fst_2213_ = lean_ctor_get(v_a_2209_, 0);
lean_inc(v_fst_2213_);
lean_dec(v_a_2209_);
if (lean_obj_tag(v_fst_2213_) == 0)
{
lean_object* v___x_2215_; 
if (v_isShared_2212_ == 0)
{
lean_ctor_set(v___x_2211_, 0, v_h_u2081_2196_);
v___x_2215_ = v___x_2211_;
goto v_reusejp_2214_;
}
else
{
lean_object* v_reuseFailAlloc_2216_; 
v_reuseFailAlloc_2216_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2216_, 0, v_h_u2081_2196_);
v___x_2215_ = v_reuseFailAlloc_2216_;
goto v_reusejp_2214_;
}
v_reusejp_2214_:
{
return v___x_2215_;
}
}
else
{
lean_object* v_val_2217_; lean_object* v___x_2219_; 
lean_dec_ref(v_h_u2081_2196_);
v_val_2217_ = lean_ctor_get(v_fst_2213_, 0);
lean_inc(v_val_2217_);
lean_dec_ref_known(v_fst_2213_, 1);
if (v_isShared_2212_ == 0)
{
lean_ctor_set(v___x_2211_, 0, v_val_2217_);
v___x_2219_ = v___x_2211_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v_val_2217_);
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
else
{
lean_object* v_a_2222_; lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2229_; 
lean_dec_ref(v_h_u2081_2196_);
v_a_2222_ = lean_ctor_get(v___x_2208_, 0);
v_isSharedCheck_2229_ = !lean_is_exclusive(v___x_2208_);
if (v_isSharedCheck_2229_ == 0)
{
v___x_2224_ = v___x_2208_;
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
else
{
lean_inc(v_a_2222_);
lean_dec(v___x_2208_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2229_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v___x_2227_; 
if (v_isShared_2225_ == 0)
{
v___x_2227_ = v___x_2224_;
goto v_reusejp_2226_;
}
else
{
lean_object* v_reuseFailAlloc_2228_; 
v_reuseFailAlloc_2228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2228_, 0, v_a_2222_);
v___x_2227_ = v_reuseFailAlloc_2228_;
goto v_reusejp_2226_;
}
v_reusejp_2226_:
{
return v___x_2227_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle___boxed(lean_object* v_useAfter_2230_, lean_object* v_ctx_u2080_2231_, lean_object* v_h_u2081_2232_, lean_object* v_a_2233_, lean_object* v_a_2234_, lean_object* v_a_2235_, lean_object* v_a_2236_, lean_object* v_a_2237_){
_start:
{
uint8_t v_useAfter_boxed_2238_; lean_object* v_res_2239_; 
v_useAfter_boxed_2238_ = lean_unbox(v_useAfter_2230_);
v_res_2239_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle(v_useAfter_boxed_2238_, v_ctx_u2080_2231_, v_h_u2081_2232_, v_a_2233_, v_a_2234_, v_a_2235_, v_a_2236_);
lean_dec(v_a_2236_);
lean_dec_ref(v_a_2235_);
lean_dec(v_a_2234_);
lean_dec_ref(v_a_2233_);
lean_dec_ref(v_ctx_u2080_2231_);
return v_res_2239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses_spec__0(uint8_t v_useAfter_2240_, lean_object* v_lctx_u2080_2241_, size_t v_sz_2242_, size_t v_i_2243_, lean_object* v_bs_2244_, lean_object* v___y_2245_, lean_object* v___y_2246_, lean_object* v___y_2247_, lean_object* v___y_2248_){
_start:
{
uint8_t v___x_2250_; 
v___x_2250_ = lean_usize_dec_lt(v_i_2243_, v_sz_2242_);
if (v___x_2250_ == 0)
{
lean_object* v___x_2251_; 
v___x_2251_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2251_, 0, v_bs_2244_);
return v___x_2251_;
}
else
{
lean_object* v_v_2252_; lean_object* v___x_2253_; lean_object* v_bs_x27_2254_; lean_object* v___x_2255_; 
v_v_2252_ = lean_array_uget(v_bs_2244_, v_i_2243_);
v___x_2253_ = lean_unsigned_to_nat(0u);
v_bs_x27_2254_ = lean_array_uset(v_bs_2244_, v_i_2243_, v___x_2253_);
v___x_2255_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle(v_useAfter_2240_, v_lctx_u2080_2241_, v_v_2252_, v___y_2245_, v___y_2246_, v___y_2247_, v___y_2248_);
if (lean_obj_tag(v___x_2255_) == 0)
{
lean_object* v_a_2256_; size_t v___x_2257_; size_t v___x_2258_; lean_object* v___x_2259_; 
v_a_2256_ = lean_ctor_get(v___x_2255_, 0);
lean_inc(v_a_2256_);
lean_dec_ref_known(v___x_2255_, 1);
v___x_2257_ = ((size_t)1ULL);
v___x_2258_ = lean_usize_add(v_i_2243_, v___x_2257_);
v___x_2259_ = lean_array_uset(v_bs_x27_2254_, v_i_2243_, v_a_2256_);
v_i_2243_ = v___x_2258_;
v_bs_2244_ = v___x_2259_;
goto _start;
}
else
{
lean_object* v_a_2261_; lean_object* v___x_2263_; uint8_t v_isShared_2264_; uint8_t v_isSharedCheck_2268_; 
lean_dec_ref(v_bs_x27_2254_);
v_a_2261_ = lean_ctor_get(v___x_2255_, 0);
v_isSharedCheck_2268_ = !lean_is_exclusive(v___x_2255_);
if (v_isSharedCheck_2268_ == 0)
{
v___x_2263_ = v___x_2255_;
v_isShared_2264_ = v_isSharedCheck_2268_;
goto v_resetjp_2262_;
}
else
{
lean_inc(v_a_2261_);
lean_dec(v___x_2255_);
v___x_2263_ = lean_box(0);
v_isShared_2264_ = v_isSharedCheck_2268_;
goto v_resetjp_2262_;
}
v_resetjp_2262_:
{
lean_object* v___x_2266_; 
if (v_isShared_2264_ == 0)
{
v___x_2266_ = v___x_2263_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2267_; 
v_reuseFailAlloc_2267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2267_, 0, v_a_2261_);
v___x_2266_ = v_reuseFailAlloc_2267_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
return v___x_2266_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses_spec__0___boxed(lean_object* v_useAfter_2269_, lean_object* v_lctx_u2080_2270_, lean_object* v_sz_2271_, lean_object* v_i_2272_, lean_object* v_bs_2273_, lean_object* v___y_2274_, lean_object* v___y_2275_, lean_object* v___y_2276_, lean_object* v___y_2277_, lean_object* v___y_2278_){
_start:
{
uint8_t v_useAfter_boxed_2279_; size_t v_sz_boxed_2280_; size_t v_i_boxed_2281_; lean_object* v_res_2282_; 
v_useAfter_boxed_2279_ = lean_unbox(v_useAfter_2269_);
v_sz_boxed_2280_ = lean_unbox_usize(v_sz_2271_);
lean_dec(v_sz_2271_);
v_i_boxed_2281_ = lean_unbox_usize(v_i_2272_);
lean_dec(v_i_2272_);
v_res_2282_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses_spec__0(v_useAfter_boxed_2279_, v_lctx_u2080_2270_, v_sz_boxed_2280_, v_i_boxed_2281_, v_bs_2273_, v___y_2274_, v___y_2275_, v___y_2276_, v___y_2277_);
lean_dec(v___y_2277_);
lean_dec_ref(v___y_2276_);
lean_dec(v___y_2275_);
lean_dec_ref(v___y_2274_);
lean_dec_ref(v_lctx_u2080_2270_);
return v_res_2282_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses(uint8_t v_useAfter_2283_, lean_object* v_lctx_u2080_2284_, lean_object* v_hs_u2081_2285_, lean_object* v_a_2286_, lean_object* v_a_2287_, lean_object* v_a_2288_, lean_object* v_a_2289_){
_start:
{
size_t v_sz_2291_; size_t v___x_2292_; lean_object* v___x_2293_; 
v_sz_2291_ = lean_array_size(v_hs_u2081_2285_);
v___x_2292_ = ((size_t)0ULL);
v___x_2293_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses_spec__0(v_useAfter_2283_, v_lctx_u2080_2284_, v_sz_2291_, v___x_2292_, v_hs_u2081_2285_, v_a_2286_, v_a_2287_, v_a_2288_, v_a_2289_);
return v___x_2293_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses___boxed(lean_object* v_useAfter_2294_, lean_object* v_lctx_u2080_2295_, lean_object* v_hs_u2081_2296_, lean_object* v_a_2297_, lean_object* v_a_2298_, lean_object* v_a_2299_, lean_object* v_a_2300_, lean_object* v_a_2301_){
_start:
{
uint8_t v_useAfter_boxed_2302_; lean_object* v_res_2303_; 
v_useAfter_boxed_2302_ = lean_unbox(v_useAfter_2294_);
v_res_2303_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses(v_useAfter_boxed_2302_, v_lctx_u2080_2295_, v_hs_u2081_2296_, v_a_2297_, v_a_2298_, v_a_2299_, v_a_2300_);
lean_dec(v_a_2300_);
lean_dec_ref(v_a_2299_);
lean_dec(v_a_2298_);
lean_dec_ref(v_a_2297_);
lean_dec_ref(v_lctx_u2080_2295_);
return v_res_2303_;
}
}
static lean_object* _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__2(void){
_start:
{
lean_object* v___x_2308_; lean_object* v___x_2309_; 
v___x_2308_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__1));
v___x_2309_ = l_Lean_stringToMessageData(v___x_2308_);
return v___x_2309_;
}
}
static lean_object* _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__4(void){
_start:
{
lean_object* v___x_2311_; lean_object* v___x_2312_; 
v___x_2311_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__3));
v___x_2312_ = l_Lean_stringToMessageData(v___x_2311_);
return v___x_2312_;
}
}
static lean_object* _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__6(void){
_start:
{
lean_object* v___x_2314_; lean_object* v___x_2315_; 
v___x_2314_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__5));
v___x_2315_ = l_Lean_stringToMessageData(v___x_2314_);
return v___x_2315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal(uint8_t v_useAfter_2316_, lean_object* v_g_u2080_2317_, lean_object* v_i_u2081_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_, lean_object* v_a_2321_, lean_object* v_a_2322_){
_start:
{
lean_object* v___x_2324_; lean_object* v_mctx_2325_; lean_object* v___x_2326_; 
v___x_2324_ = lean_st_ref_get(v_a_2320_);
v_mctx_2325_ = lean_ctor_get(v___x_2324_, 0);
lean_inc_ref(v_mctx_2325_);
lean_dec(v___x_2324_);
v___x_2326_ = l_Lean_MetavarContext_findDecl_x3f(v_mctx_2325_, v_g_u2080_2317_);
lean_dec_ref(v_mctx_2325_);
if (lean_obj_tag(v___x_2326_) == 1)
{
lean_object* v_val_2327_; lean_object* v_lctx_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v_toInteractiveGoalCore_2333_; lean_object* v_fst_2334_; lean_object* v___x_2336_; uint8_t v_isShared_2337_; uint8_t v_isSharedCheck_2431_; 
v_val_2327_ = lean_ctor_get(v___x_2326_, 0);
lean_inc(v_val_2327_);
lean_dec_ref_known(v___x_2326_, 1);
v_lctx_2328_ = lean_ctor_get(v_val_2327_, 1);
lean_inc_ref(v_lctx_2328_);
lean_dec(v_val_2327_);
v___x_2329_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_2321_);
v___x_2330_ = lean_box(1);
v___x_2331_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2331_, 0, v___x_2329_);
lean_ctor_set(v___x_2331_, 1, v___x_2330_);
lean_ctor_set(v___x_2331_, 2, v___x_2330_);
v___x_2332_ = l_Lean_LocalContext_sanitizeNames(v_lctx_2328_, v___x_2331_);
v_toInteractiveGoalCore_2333_ = lean_ctor_get(v_i_u2081_2318_, 0);
lean_inc_ref(v_toInteractiveGoalCore_2333_);
v_fst_2334_ = lean_ctor_get(v___x_2332_, 0);
v_isSharedCheck_2431_ = !lean_is_exclusive(v___x_2332_);
if (v_isSharedCheck_2431_ == 0)
{
lean_object* v_unused_2432_; 
v_unused_2432_ = lean_ctor_get(v___x_2332_, 1);
lean_dec(v_unused_2432_);
v___x_2336_ = v___x_2332_;
v_isShared_2337_ = v_isSharedCheck_2431_;
goto v_resetjp_2335_;
}
else
{
lean_inc(v_fst_2334_);
lean_dec(v___x_2332_);
v___x_2336_ = lean_box(0);
v_isShared_2337_ = v_isSharedCheck_2431_;
goto v_resetjp_2335_;
}
v_resetjp_2335_:
{
lean_object* v_userName_x3f_2338_; lean_object* v_goalPrefix_2339_; lean_object* v_mvarId_2340_; lean_object* v_isRemoved_x3f_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2428_; 
v_userName_x3f_2338_ = lean_ctor_get(v_i_u2081_2318_, 1);
v_goalPrefix_2339_ = lean_ctor_get(v_i_u2081_2318_, 2);
v_mvarId_2340_ = lean_ctor_get(v_i_u2081_2318_, 3);
v_isRemoved_x3f_2341_ = lean_ctor_get(v_i_u2081_2318_, 5);
v_isSharedCheck_2428_ = !lean_is_exclusive(v_i_u2081_2318_);
if (v_isSharedCheck_2428_ == 0)
{
lean_object* v_unused_2429_; lean_object* v_unused_2430_; 
v_unused_2429_ = lean_ctor_get(v_i_u2081_2318_, 4);
lean_dec(v_unused_2429_);
v_unused_2430_ = lean_ctor_get(v_i_u2081_2318_, 0);
lean_dec(v_unused_2430_);
v___x_2343_ = v_i_u2081_2318_;
v_isShared_2344_ = v_isSharedCheck_2428_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_isRemoved_x3f_2341_);
lean_inc(v_mvarId_2340_);
lean_inc(v_goalPrefix_2339_);
lean_inc(v_userName_x3f_2338_);
lean_dec(v_i_u2081_2318_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2428_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v_hyps_2345_; lean_object* v_type_2346_; lean_object* v_ctx_2347_; lean_object* v___x_2349_; uint8_t v_isShared_2350_; uint8_t v_isSharedCheck_2427_; 
v_hyps_2345_ = lean_ctor_get(v_toInteractiveGoalCore_2333_, 0);
v_type_2346_ = lean_ctor_get(v_toInteractiveGoalCore_2333_, 1);
v_ctx_2347_ = lean_ctor_get(v_toInteractiveGoalCore_2333_, 2);
v_isSharedCheck_2427_ = !lean_is_exclusive(v_toInteractiveGoalCore_2333_);
if (v_isSharedCheck_2427_ == 0)
{
v___x_2349_ = v_toInteractiveGoalCore_2333_;
v_isShared_2350_ = v_isSharedCheck_2427_;
goto v_resetjp_2348_;
}
else
{
lean_inc(v_ctx_2347_);
lean_inc(v_type_2346_);
lean_inc(v_hyps_2345_);
lean_dec(v_toInteractiveGoalCore_2333_);
v___x_2349_ = lean_box(0);
v_isShared_2350_ = v_isSharedCheck_2427_;
goto v_resetjp_2348_;
}
v_resetjp_2348_:
{
lean_object* v___x_2351_; 
v___x_2351_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffHypotheses(v_useAfter_2316_, v_fst_2334_, v_hyps_2345_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_);
lean_dec(v_fst_2334_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v_a_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; 
v_a_2352_ = lean_ctor_get(v___x_2351_, 0);
lean_inc(v_a_2352_);
lean_dec_ref_known(v___x_2351_, 1);
v___x_2353_ = l_Lean_Expr_mvar___override(v_g_u2080_2317_);
lean_inc(v_a_2322_);
lean_inc_ref(v_a_2321_);
lean_inc(v_a_2320_);
lean_inc_ref(v_a_2319_);
v___x_2354_ = lean_infer_type(v___x_2353_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_);
if (lean_obj_tag(v___x_2354_) == 0)
{
lean_object* v_a_2355_; lean_object* v___x_2356_; lean_object* v_a_2357_; lean_object* v___x_2359_; uint8_t v_isShared_2360_; uint8_t v_isSharedCheck_2410_; 
v_a_2355_ = lean_ctor_get(v___x_2354_, 0);
lean_inc(v_a_2355_);
lean_dec_ref_known(v___x_2354_, 1);
v___x_2356_ = l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(v_a_2355_, v_a_2320_);
v_a_2357_ = lean_ctor_get(v___x_2356_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v___x_2356_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2359_ = v___x_2356_;
v_isShared_2360_ = v_isSharedCheck_2410_;
goto v_resetjp_2358_;
}
else
{
lean_inc(v_a_2357_);
lean_dec(v___x_2356_);
v___x_2359_ = lean_box(0);
v_isShared_2360_ = v_isSharedCheck_2410_;
goto v_resetjp_2358_;
}
v_resetjp_2358_:
{
lean_object* v___x_2361_; lean_object* v_mctx_2362_; lean_object* v___x_2363_; 
v___x_2361_ = lean_st_ref_get(v_a_2320_);
v_mctx_2362_ = lean_ctor_get(v___x_2361_, 0);
lean_inc_ref(v_mctx_2362_);
lean_dec(v___x_2361_);
v___x_2363_ = l_Lean_MetavarContext_findDecl_x3f(v_mctx_2362_, v_mvarId_2340_);
lean_dec_ref(v_mctx_2362_);
if (lean_obj_tag(v___x_2363_) == 1)
{
lean_object* v_val_2364_; lean_object* v_type_2365_; lean_object* v___x_2366_; lean_object* v_a_2367_; lean_object* v___x_2368_; 
lean_del_object(v___x_2359_);
lean_del_object(v___x_2336_);
v_val_2364_ = lean_ctor_get(v___x_2363_, 0);
lean_inc(v_val_2364_);
lean_dec_ref_known(v___x_2363_, 1);
v_type_2365_ = lean_ctor_get(v_val_2364_, 2);
lean_inc_ref(v_type_2365_);
lean_dec(v_val_2364_);
v___x_2366_ = l_Lean_instantiateMVars___at___00__private_Lean_Widget_Diff_0__Lean_Widget_diffHypothesesBundle_withTypeDiff_spec__0___redArg(v_type_2365_, v_a_2320_);
v_a_2367_ = lean_ctor_get(v___x_2366_, 0);
lean_inc(v_a_2367_);
lean_dec_ref(v___x_2366_);
v___x_2368_ = l___private_Lean_Widget_Diff_0__Lean_Widget_exprDiff(v_a_2357_, v_a_2367_, v_useAfter_2316_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_);
if (lean_obj_tag(v___x_2368_) == 0)
{
lean_object* v_a_2369_; lean_object* v___x_2370_; 
v_a_2369_ = lean_ctor_get(v___x_2368_, 0);
lean_inc(v_a_2369_);
lean_dec_ref_known(v___x_2368_, 1);
v___x_2370_ = l___private_Lean_Widget_Diff_0__Lean_Widget_addDiffTags(v_useAfter_2316_, v_a_2369_, v_type_2346_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_);
if (lean_obj_tag(v___x_2370_) == 0)
{
lean_object* v_a_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2385_; 
v_a_2371_ = lean_ctor_get(v___x_2370_, 0);
v_isSharedCheck_2385_ = !lean_is_exclusive(v___x_2370_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2373_ = v___x_2370_;
v_isShared_2374_ = v_isSharedCheck_2385_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_a_2371_);
lean_dec(v___x_2370_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2385_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v___x_2376_; 
if (v_isShared_2350_ == 0)
{
lean_ctor_set(v___x_2349_, 1, v_a_2371_);
lean_ctor_set(v___x_2349_, 0, v_a_2352_);
v___x_2376_ = v___x_2349_;
goto v_reusejp_2375_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v_a_2352_);
lean_ctor_set(v_reuseFailAlloc_2384_, 1, v_a_2371_);
lean_ctor_set(v_reuseFailAlloc_2384_, 2, v_ctx_2347_);
v___x_2376_ = v_reuseFailAlloc_2384_;
goto v_reusejp_2375_;
}
v_reusejp_2375_:
{
lean_object* v___x_2377_; lean_object* v___x_2379_; 
v___x_2377_ = ((lean_object*)(l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__0));
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 4, v___x_2377_);
lean_ctor_set(v___x_2343_, 0, v___x_2376_);
v___x_2379_ = v___x_2343_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v___x_2376_);
lean_ctor_set(v_reuseFailAlloc_2383_, 1, v_userName_x3f_2338_);
lean_ctor_set(v_reuseFailAlloc_2383_, 2, v_goalPrefix_2339_);
lean_ctor_set(v_reuseFailAlloc_2383_, 3, v_mvarId_2340_);
lean_ctor_set(v_reuseFailAlloc_2383_, 4, v___x_2377_);
lean_ctor_set(v_reuseFailAlloc_2383_, 5, v_isRemoved_x3f_2341_);
v___x_2379_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
lean_object* v___x_2381_; 
if (v_isShared_2374_ == 0)
{
lean_ctor_set(v___x_2373_, 0, v___x_2379_);
v___x_2381_ = v___x_2373_;
goto v_reusejp_2380_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v___x_2379_);
v___x_2381_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2380_;
}
v_reusejp_2380_:
{
return v___x_2381_;
}
}
}
}
}
else
{
lean_object* v_a_2386_; lean_object* v___x_2388_; uint8_t v_isShared_2389_; uint8_t v_isSharedCheck_2393_; 
lean_dec(v_a_2352_);
lean_del_object(v___x_2349_);
lean_dec_ref(v_ctx_2347_);
lean_del_object(v___x_2343_);
lean_dec(v_isRemoved_x3f_2341_);
lean_dec(v_mvarId_2340_);
lean_dec_ref(v_goalPrefix_2339_);
lean_dec(v_userName_x3f_2338_);
v_a_2386_ = lean_ctor_get(v___x_2370_, 0);
v_isSharedCheck_2393_ = !lean_is_exclusive(v___x_2370_);
if (v_isSharedCheck_2393_ == 0)
{
v___x_2388_ = v___x_2370_;
v_isShared_2389_ = v_isSharedCheck_2393_;
goto v_resetjp_2387_;
}
else
{
lean_inc(v_a_2386_);
lean_dec(v___x_2370_);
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
lean_dec(v_a_2352_);
lean_del_object(v___x_2349_);
lean_dec_ref(v_ctx_2347_);
lean_dec_ref(v_type_2346_);
lean_del_object(v___x_2343_);
lean_dec(v_isRemoved_x3f_2341_);
lean_dec(v_mvarId_2340_);
lean_dec_ref(v_goalPrefix_2339_);
lean_dec(v_userName_x3f_2338_);
v_a_2394_ = lean_ctor_get(v___x_2368_, 0);
v_isSharedCheck_2401_ = !lean_is_exclusive(v___x_2368_);
if (v_isSharedCheck_2401_ == 0)
{
v___x_2396_ = v___x_2368_;
v_isShared_2397_ = v_isSharedCheck_2401_;
goto v_resetjp_2395_;
}
else
{
lean_inc(v_a_2394_);
lean_dec(v___x_2368_);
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
else
{
lean_object* v___x_2402_; lean_object* v___x_2404_; 
lean_dec(v___x_2363_);
lean_dec(v_a_2357_);
lean_dec(v_a_2352_);
lean_del_object(v___x_2349_);
lean_dec_ref(v_ctx_2347_);
lean_dec_ref(v_type_2346_);
lean_del_object(v___x_2343_);
lean_dec(v_isRemoved_x3f_2341_);
lean_dec_ref(v_goalPrefix_2339_);
lean_dec(v_userName_x3f_2338_);
v___x_2402_ = lean_obj_once(&l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__2, &l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__2_once, _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__2);
if (v_isShared_2360_ == 0)
{
lean_ctor_set_tag(v___x_2359_, 1);
lean_ctor_set(v___x_2359_, 0, v_mvarId_2340_);
v___x_2404_ = v___x_2359_;
goto v_reusejp_2403_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v_mvarId_2340_);
v___x_2404_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2403_;
}
v_reusejp_2403_:
{
lean_object* v___x_2406_; 
if (v_isShared_2337_ == 0)
{
lean_ctor_set_tag(v___x_2336_, 7);
lean_ctor_set(v___x_2336_, 1, v___x_2404_);
lean_ctor_set(v___x_2336_, 0, v___x_2402_);
v___x_2406_ = v___x_2336_;
goto v_reusejp_2405_;
}
else
{
lean_object* v_reuseFailAlloc_2408_; 
v_reuseFailAlloc_2408_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2408_, 0, v___x_2402_);
lean_ctor_set(v_reuseFailAlloc_2408_, 1, v___x_2404_);
v___x_2406_ = v_reuseFailAlloc_2408_;
goto v_reusejp_2405_;
}
v_reusejp_2405_:
{
lean_object* v___x_2407_; 
v___x_2407_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(v___x_2406_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_);
return v___x_2407_;
}
}
}
}
}
else
{
lean_object* v_a_2411_; lean_object* v___x_2413_; uint8_t v_isShared_2414_; uint8_t v_isSharedCheck_2418_; 
lean_dec(v_a_2352_);
lean_del_object(v___x_2349_);
lean_dec_ref(v_ctx_2347_);
lean_dec_ref(v_type_2346_);
lean_del_object(v___x_2343_);
lean_dec(v_isRemoved_x3f_2341_);
lean_dec(v_mvarId_2340_);
lean_dec_ref(v_goalPrefix_2339_);
lean_dec(v_userName_x3f_2338_);
lean_del_object(v___x_2336_);
v_a_2411_ = lean_ctor_get(v___x_2354_, 0);
v_isSharedCheck_2418_ = !lean_is_exclusive(v___x_2354_);
if (v_isSharedCheck_2418_ == 0)
{
v___x_2413_ = v___x_2354_;
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
else
{
lean_inc(v_a_2411_);
lean_dec(v___x_2354_);
v___x_2413_ = lean_box(0);
v_isShared_2414_ = v_isSharedCheck_2418_;
goto v_resetjp_2412_;
}
v_resetjp_2412_:
{
lean_object* v___x_2416_; 
if (v_isShared_2414_ == 0)
{
v___x_2416_ = v___x_2413_;
goto v_reusejp_2415_;
}
else
{
lean_object* v_reuseFailAlloc_2417_; 
v_reuseFailAlloc_2417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2417_, 0, v_a_2411_);
v___x_2416_ = v_reuseFailAlloc_2417_;
goto v_reusejp_2415_;
}
v_reusejp_2415_:
{
return v___x_2416_;
}
}
}
}
else
{
lean_object* v_a_2419_; lean_object* v___x_2421_; uint8_t v_isShared_2422_; uint8_t v_isSharedCheck_2426_; 
lean_del_object(v___x_2349_);
lean_dec_ref(v_ctx_2347_);
lean_dec_ref(v_type_2346_);
lean_del_object(v___x_2343_);
lean_dec(v_isRemoved_x3f_2341_);
lean_dec(v_mvarId_2340_);
lean_dec_ref(v_goalPrefix_2339_);
lean_dec(v_userName_x3f_2338_);
lean_del_object(v___x_2336_);
lean_dec(v_g_u2080_2317_);
v_a_2419_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2426_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2426_ == 0)
{
v___x_2421_ = v___x_2351_;
v_isShared_2422_ = v_isSharedCheck_2426_;
goto v_resetjp_2420_;
}
else
{
lean_inc(v_a_2419_);
lean_dec(v___x_2351_);
v___x_2421_ = lean_box(0);
v_isShared_2422_ = v_isSharedCheck_2426_;
goto v_resetjp_2420_;
}
v_resetjp_2420_:
{
lean_object* v___x_2424_; 
if (v_isShared_2422_ == 0)
{
v___x_2424_ = v___x_2421_;
goto v_reusejp_2423_;
}
else
{
lean_object* v_reuseFailAlloc_2425_; 
v_reuseFailAlloc_2425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2425_, 0, v_a_2419_);
v___x_2424_ = v_reuseFailAlloc_2425_;
goto v_reusejp_2423_;
}
v_reusejp_2423_:
{
return v___x_2424_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; lean_object* v___x_2437_; lean_object* v___x_2438_; 
lean_dec(v___x_2326_);
lean_dec_ref(v_i_u2081_2318_);
v___x_2433_ = lean_obj_once(&l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__4, &l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__4_once, _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__4);
v___x_2434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2434_, 0, v_g_u2080_2317_);
v___x_2435_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2435_, 0, v___x_2433_);
lean_ctor_set(v___x_2435_, 1, v___x_2434_);
v___x_2436_ = lean_obj_once(&l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__6, &l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__6_once, _init_l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___closed__6);
v___x_2437_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2437_, 0, v___x_2435_);
lean_ctor_set(v___x_2437_, 1, v___x_2436_);
v___x_2438_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(v___x_2437_, v_a_2319_, v_a_2320_, v_a_2321_, v_a_2322_);
return v___x_2438_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal___boxed(lean_object* v_useAfter_2439_, lean_object* v_g_u2080_2440_, lean_object* v_i_u2081_2441_, lean_object* v_a_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_, lean_object* v_a_2445_, lean_object* v_a_2446_){
_start:
{
uint8_t v_useAfter_boxed_2447_; lean_object* v_res_2448_; 
v_useAfter_boxed_2447_ = lean_unbox(v_useAfter_2439_);
v_res_2448_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal(v_useAfter_boxed_2447_, v_g_u2080_2440_, v_i_u2081_2441_, v_a_2442_, v_a_2443_, v_a_2444_, v_a_2445_);
lean_dec(v_a_2445_);
lean_dec_ref(v_a_2444_);
lean_dec(v_a_2443_);
lean_dec_ref(v_a_2442_);
return v_res_2448_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Widget_diffInteractiveGoals_spec__0(lean_object* v_opts_2449_, lean_object* v_opt_2450_){
_start:
{
lean_object* v_name_2451_; lean_object* v_defValue_2452_; lean_object* v_map_2453_; lean_object* v___x_2454_; 
v_name_2451_ = lean_ctor_get(v_opt_2450_, 0);
v_defValue_2452_ = lean_ctor_get(v_opt_2450_, 1);
v_map_2453_ = lean_ctor_get(v_opts_2449_, 0);
v___x_2454_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2453_, v_name_2451_);
if (lean_obj_tag(v___x_2454_) == 0)
{
uint8_t v___x_2455_; 
v___x_2455_ = lean_unbox(v_defValue_2452_);
return v___x_2455_;
}
else
{
lean_object* v_val_2456_; 
v_val_2456_ = lean_ctor_get(v___x_2454_, 0);
lean_inc(v_val_2456_);
lean_dec_ref_known(v___x_2454_, 1);
if (lean_obj_tag(v_val_2456_) == 1)
{
uint8_t v_v_2457_; 
v_v_2457_ = lean_ctor_get_uint8(v_val_2456_, 0);
lean_dec_ref_known(v_val_2456_, 0);
return v_v_2457_;
}
else
{
uint8_t v___x_2458_; 
lean_dec(v_val_2456_);
v___x_2458_ = lean_unbox(v_defValue_2452_);
return v___x_2458_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Widget_diffInteractiveGoals_spec__0___boxed(lean_object* v_opts_2459_, lean_object* v_opt_2460_){
_start:
{
uint8_t v_res_2461_; lean_object* v_r_2462_; 
v_res_2461_ = l_Lean_Option_get___at___00Lean_Widget_diffInteractiveGoals_spec__0(v_opts_2459_, v_opt_2460_);
lean_dec_ref(v_opt_2460_);
lean_dec_ref(v_opts_2459_);
v_r_2462_ = lean_box(v_res_2461_);
return v_r_2462_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Widget_diffInteractiveGoals_spec__1(lean_object* v_x_2463_, lean_object* v_x_2464_, lean_object* v___y_2465_, lean_object* v___y_2466_, lean_object* v___y_2467_, lean_object* v___y_2468_){
_start:
{
if (lean_obj_tag(v_x_2464_) == 0)
{
lean_object* v___x_2470_; 
v___x_2470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2470_, 0, v_x_2463_);
return v___x_2470_;
}
else
{
lean_object* v_head_2471_; lean_object* v_tail_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; 
v_head_2471_ = lean_ctor_get(v_x_2464_, 0);
lean_inc_n(v_head_2471_, 2);
v_tail_2472_ = lean_ctor_get(v_x_2464_, 1);
lean_inc(v_tail_2472_);
lean_dec_ref_known(v_x_2464_, 2);
v___x_2473_ = l_Lean_Expr_mvar___override(v_head_2471_);
v___x_2474_ = l_Lean_Meta_getMVars(v___x_2473_, v___y_2465_, v___y_2466_, v___y_2467_, v___y_2468_);
if (lean_obj_tag(v___x_2474_) == 0)
{
lean_object* v_a_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
v_a_2475_ = lean_ctor_get(v___x_2474_, 0);
lean_inc(v_a_2475_);
lean_dec_ref_known(v___x_2474_, 1);
v___x_2476_ = l_Lean_MVarIdSet_ofArray(v_a_2475_);
lean_dec(v_a_2475_);
v___x_2477_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_MVarIdSet_insert_spec__1___redArg(v_head_2471_, v___x_2476_, v_x_2463_);
v_x_2463_ = v___x_2477_;
v_x_2464_ = v_tail_2472_;
goto _start;
}
else
{
lean_object* v_a_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2486_; 
lean_dec(v_tail_2472_);
lean_dec(v_head_2471_);
lean_dec(v_x_2463_);
v_a_2479_ = lean_ctor_get(v___x_2474_, 0);
v_isSharedCheck_2486_ = !lean_is_exclusive(v___x_2474_);
if (v_isSharedCheck_2486_ == 0)
{
v___x_2481_ = v___x_2474_;
v_isShared_2482_ = v_isSharedCheck_2486_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_a_2479_);
lean_dec(v___x_2474_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2486_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
lean_object* v___x_2484_; 
if (v_isShared_2482_ == 0)
{
v___x_2484_ = v___x_2481_;
goto v_reusejp_2483_;
}
else
{
lean_object* v_reuseFailAlloc_2485_; 
v_reuseFailAlloc_2485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2485_, 0, v_a_2479_);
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
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Widget_diffInteractiveGoals_spec__1___boxed(lean_object* v_x_2487_, lean_object* v_x_2488_, lean_object* v___y_2489_, lean_object* v___y_2490_, lean_object* v___y_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_){
_start:
{
lean_object* v_res_2494_; 
v_res_2494_ = l_List_foldlM___at___00Lean_Widget_diffInteractiveGoals_spec__1(v_x_2487_, v_x_2488_, v___y_2489_, v___y_2490_, v___y_2491_, v___y_2492_);
lean_dec(v___y_2492_);
lean_dec_ref(v___y_2491_);
lean_dec(v___y_2490_);
lean_dec_ref(v___y_2489_);
return v_res_2494_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___redArg(lean_object* v_lctx_2495_, lean_object* v_localInsts_2496_, lean_object* v_x_2497_, lean_object* v___y_2498_, lean_object* v___y_2499_, lean_object* v___y_2500_, lean_object* v___y_2501_){
_start:
{
lean_object* v___x_2503_; 
v___x_2503_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalContextImp(lean_box(0), v_lctx_2495_, v_localInsts_2496_, v_x_2497_, v___y_2498_, v___y_2499_, v___y_2500_, v___y_2501_);
if (lean_obj_tag(v___x_2503_) == 0)
{
lean_object* v_a_2504_; lean_object* v___x_2506_; uint8_t v_isShared_2507_; uint8_t v_isSharedCheck_2511_; 
v_a_2504_ = lean_ctor_get(v___x_2503_, 0);
v_isSharedCheck_2511_ = !lean_is_exclusive(v___x_2503_);
if (v_isSharedCheck_2511_ == 0)
{
v___x_2506_ = v___x_2503_;
v_isShared_2507_ = v_isSharedCheck_2511_;
goto v_resetjp_2505_;
}
else
{
lean_inc(v_a_2504_);
lean_dec(v___x_2503_);
v___x_2506_ = lean_box(0);
v_isShared_2507_ = v_isSharedCheck_2511_;
goto v_resetjp_2505_;
}
v_resetjp_2505_:
{
lean_object* v___x_2509_; 
if (v_isShared_2507_ == 0)
{
v___x_2509_ = v___x_2506_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v_a_2504_);
v___x_2509_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
return v___x_2509_;
}
}
}
else
{
lean_object* v_a_2512_; lean_object* v___x_2514_; uint8_t v_isShared_2515_; uint8_t v_isSharedCheck_2519_; 
v_a_2512_ = lean_ctor_get(v___x_2503_, 0);
v_isSharedCheck_2519_ = !lean_is_exclusive(v___x_2503_);
if (v_isSharedCheck_2519_ == 0)
{
v___x_2514_ = v___x_2503_;
v_isShared_2515_ = v_isSharedCheck_2519_;
goto v_resetjp_2513_;
}
else
{
lean_inc(v_a_2512_);
lean_dec(v___x_2503_);
v___x_2514_ = lean_box(0);
v_isShared_2515_ = v_isSharedCheck_2519_;
goto v_resetjp_2513_;
}
v_resetjp_2513_:
{
lean_object* v___x_2517_; 
if (v_isShared_2515_ == 0)
{
v___x_2517_ = v___x_2514_;
goto v_reusejp_2516_;
}
else
{
lean_object* v_reuseFailAlloc_2518_; 
v_reuseFailAlloc_2518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2518_, 0, v_a_2512_);
v___x_2517_ = v_reuseFailAlloc_2518_;
goto v_reusejp_2516_;
}
v_reusejp_2516_:
{
return v___x_2517_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___redArg___boxed(lean_object* v_lctx_2520_, lean_object* v_localInsts_2521_, lean_object* v_x_2522_, lean_object* v___y_2523_, lean_object* v___y_2524_, lean_object* v___y_2525_, lean_object* v___y_2526_, lean_object* v___y_2527_){
_start:
{
lean_object* v_res_2528_; 
v_res_2528_ = l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___redArg(v_lctx_2520_, v_localInsts_2521_, v_x_2522_, v___y_2523_, v___y_2524_, v___y_2525_, v___y_2526_);
lean_dec(v___y_2526_);
lean_dec_ref(v___y_2525_);
lean_dec(v___y_2524_);
lean_dec_ref(v___y_2523_);
return v_res_2528_;
}
}
static lean_object* _init_l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__1(void){
_start:
{
lean_object* v___x_2530_; lean_object* v___x_2531_; 
v___x_2530_ = ((lean_object*)(l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__0));
v___x_2531_ = l_Lean_stringToMessageData(v___x_2530_);
return v___x_2531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg(lean_object* v_goal_2532_, lean_object* v_action_2533_, lean_object* v___y_2534_, lean_object* v___y_2535_, lean_object* v___y_2536_, lean_object* v___y_2537_){
_start:
{
lean_object* v___x_2539_; lean_object* v_mctx_2540_; lean_object* v___x_2541_; 
v___x_2539_ = lean_st_ref_get(v___y_2535_);
v_mctx_2540_ = lean_ctor_get(v___x_2539_, 0);
lean_inc_ref(v_mctx_2540_);
lean_dec(v___x_2539_);
v___x_2541_ = l_Lean_MetavarContext_findDecl_x3f(v_mctx_2540_, v_goal_2532_);
lean_dec_ref(v_mctx_2540_);
if (lean_obj_tag(v___x_2541_) == 1)
{
lean_object* v_val_2542_; lean_object* v_lctx_2543_; lean_object* v_localInstances_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v_fst_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; 
lean_dec(v_goal_2532_);
v_val_2542_ = lean_ctor_get(v___x_2541_, 0);
lean_inc(v_val_2542_);
lean_dec_ref_known(v___x_2541_, 1);
v_lctx_2543_ = lean_ctor_get(v_val_2542_, 1);
v_localInstances_2544_ = lean_ctor_get(v_val_2542_, 4);
lean_inc_ref(v_localInstances_2544_);
v___x_2545_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2536_);
v___x_2546_ = lean_box(1);
v___x_2547_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2547_, 0, v___x_2545_);
lean_ctor_set(v___x_2547_, 1, v___x_2546_);
lean_ctor_set(v___x_2547_, 2, v___x_2546_);
lean_inc_ref(v_lctx_2543_);
v___x_2548_ = l_Lean_LocalContext_sanitizeNames(v_lctx_2543_, v___x_2547_);
v_fst_2549_ = lean_ctor_get(v___x_2548_, 0);
lean_inc_n(v_fst_2549_, 2);
lean_dec_ref(v___x_2548_);
v___x_2550_ = lean_apply_2(v_action_2533_, v_fst_2549_, v_val_2542_);
v___x_2551_ = l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___redArg(v_fst_2549_, v_localInstances_2544_, v___x_2550_, v___y_2534_, v___y_2535_, v___y_2536_, v___y_2537_);
return v___x_2551_;
}
else
{
lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; 
lean_dec(v___x_2541_);
lean_dec_ref(v_action_2533_);
v___x_2552_ = lean_obj_once(&l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__1, &l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__1_once, _init_l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___closed__1);
v___x_2553_ = l_Lean_MessageData_ofName(v_goal_2532_);
v___x_2554_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2554_, 0, v___x_2552_);
lean_ctor_set(v___x_2554_, 1, v___x_2553_);
v___x_2555_ = l_Lean_throwError___at___00__private_Lean_Widget_Diff_0__Lean_Widget_exprDiffCore_piDiff_spec__3___redArg(v___x_2554_, v___y_2534_, v___y_2535_, v___y_2536_, v___y_2537_);
return v___x_2555_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg___boxed(lean_object* v_goal_2556_, lean_object* v_action_2557_, lean_object* v___y_2558_, lean_object* v___y_2559_, lean_object* v___y_2560_, lean_object* v___y_2561_, lean_object* v___y_2562_){
_start:
{
lean_object* v_res_2563_; 
v_res_2563_ = l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg(v_goal_2556_, v_action_2557_, v___y_2558_, v___y_2559_, v___y_2560_, v___y_2561_);
lean_dec(v___y_2561_);
lean_dec_ref(v___y_2560_);
lean_dec(v___y_2559_);
lean_dec_ref(v___y_2558_);
return v_res_2563_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Widget_diffInteractiveGoals_spec__4(lean_object* v___x_2564_, lean_object* v_x_2565_){
_start:
{
if (lean_obj_tag(v_x_2565_) == 0)
{
uint8_t v___x_2566_; 
v___x_2566_ = 0;
return v___x_2566_;
}
else
{
lean_object* v_head_2567_; lean_object* v_tail_2568_; uint8_t v___x_2569_; 
v_head_2567_ = lean_ctor_get(v_x_2565_, 0);
v_tail_2568_ = lean_ctor_get(v_x_2565_, 1);
v___x_2569_ = l_Lean_instBEqMVarId_beq(v_head_2567_, v___x_2564_);
if (v___x_2569_ == 0)
{
v_x_2565_ = v_tail_2568_;
goto _start;
}
else
{
return v___x_2569_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Widget_diffInteractiveGoals_spec__4___boxed(lean_object* v___x_2571_, lean_object* v_x_2572_){
_start:
{
uint8_t v_res_2573_; lean_object* v_r_2574_; 
v_res_2573_ = l_List_any___at___00Lean_Widget_diffInteractiveGoals_spec__4(v___x_2571_, v_x_2572_);
lean_dec(v_x_2572_);
lean_dec(v___x_2571_);
v_r_2574_ = lean_box(v_res_2573_);
return v_r_2574_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___redArg(lean_object* v_t_2575_, lean_object* v_k_2576_){
_start:
{
if (lean_obj_tag(v_t_2575_) == 0)
{
lean_object* v_k_2577_; lean_object* v_v_2578_; lean_object* v_l_2579_; lean_object* v_r_2580_; uint8_t v___x_2581_; 
v_k_2577_ = lean_ctor_get(v_t_2575_, 1);
v_v_2578_ = lean_ctor_get(v_t_2575_, 2);
v_l_2579_ = lean_ctor_get(v_t_2575_, 3);
v_r_2580_ = lean_ctor_get(v_t_2575_, 4);
v___x_2581_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2576_, v_k_2577_);
switch(v___x_2581_)
{
case 0:
{
v_t_2575_ = v_l_2579_;
goto _start;
}
case 1:
{
lean_object* v___x_2583_; 
lean_inc(v_v_2578_);
v___x_2583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2583_, 0, v_v_2578_);
return v___x_2583_;
}
default: 
{
v_t_2575_ = v_r_2580_;
goto _start;
}
}
}
else
{
lean_object* v___x_2585_; 
v___x_2585_ = lean_box(0);
return v___x_2585_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___redArg___boxed(lean_object* v_t_2586_, lean_object* v_k_2587_){
_start:
{
lean_object* v_res_2588_; 
v_res_2588_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___redArg(v_t_2586_, v_k_2587_);
lean_dec(v_k_2587_);
lean_dec(v_t_2586_);
return v_res_2588_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___redArg(lean_object* v_k_2589_, lean_object* v_t_2590_){
_start:
{
if (lean_obj_tag(v_t_2590_) == 0)
{
lean_object* v_k_2591_; lean_object* v_l_2592_; lean_object* v_r_2593_; uint8_t v___x_2594_; 
v_k_2591_ = lean_ctor_get(v_t_2590_, 1);
v_l_2592_ = lean_ctor_get(v_t_2590_, 3);
v_r_2593_ = lean_ctor_get(v_t_2590_, 4);
v___x_2594_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2589_, v_k_2591_);
switch(v___x_2594_)
{
case 0:
{
v_t_2590_ = v_l_2592_;
goto _start;
}
case 1:
{
uint8_t v___x_2596_; 
v___x_2596_ = 1;
return v___x_2596_;
}
default: 
{
v_t_2590_ = v_r_2593_;
goto _start;
}
}
}
else
{
uint8_t v___x_2598_; 
v___x_2598_ = 0;
return v___x_2598_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___redArg___boxed(lean_object* v_k_2599_, lean_object* v_t_2600_){
_start:
{
uint8_t v_res_2601_; lean_object* v_r_2602_; 
v_res_2601_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___redArg(v_k_2599_, v_t_2600_);
lean_dec(v_t_2600_);
lean_dec(v_k_2599_);
v_r_2602_ = lean_box(v_res_2601_);
return v_r_2602_;
}
}
LEAN_EXPORT uint8_t l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___lam__0(lean_object* v_a_2603_, uint8_t v___x_2604_, lean_object* v_before_2605_, lean_object* v_after_2606_){
_start:
{
lean_object* v___x_2607_; 
v___x_2607_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___redArg(v_a_2603_, v_before_2605_);
if (lean_obj_tag(v___x_2607_) == 0)
{
return v___x_2604_;
}
else
{
lean_object* v_val_2608_; uint8_t v___x_2609_; 
v_val_2608_ = lean_ctor_get(v___x_2607_, 0);
lean_inc(v_val_2608_);
lean_dec_ref_known(v___x_2607_, 1);
v___x_2609_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___redArg(v_after_2606_, v_val_2608_);
lean_dec(v_val_2608_);
return v___x_2609_;
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___lam__0___boxed(lean_object* v_a_2610_, lean_object* v___x_2611_, lean_object* v_before_2612_, lean_object* v_after_2613_){
_start:
{
uint8_t v___x_3274__boxed_2614_; uint8_t v_res_2615_; lean_object* v_r_2616_; 
v___x_3274__boxed_2614_ = lean_unbox(v___x_2611_);
v_res_2615_ = l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___lam__0(v_a_2610_, v___x_3274__boxed_2614_, v_before_2612_, v_after_2613_);
lean_dec(v_after_2613_);
lean_dec(v_before_2612_);
lean_dec(v_a_2610_);
v_r_2616_ = lean_box(v_res_2615_);
return v_r_2616_;
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5(uint8_t v_useAfter_2617_, lean_object* v_a_2618_, lean_object* v___x_2619_, lean_object* v_x_2620_){
_start:
{
if (lean_obj_tag(v_x_2620_) == 0)
{
lean_object* v___x_2621_; 
v___x_2621_ = lean_box(0);
return v___x_2621_;
}
else
{
lean_object* v_head_2622_; lean_object* v_tail_2623_; uint8_t v___y_2625_; uint8_t v___x_2628_; 
v_head_2622_ = lean_ctor_get(v_x_2620_, 0);
v_tail_2623_ = lean_ctor_get(v_x_2620_, 1);
v___x_2628_ = 0;
if (v_useAfter_2617_ == 0)
{
uint8_t v___x_2629_; 
v___x_2629_ = l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___lam__0(v_a_2618_, v___x_2628_, v___x_2619_, v_head_2622_);
v___y_2625_ = v___x_2629_;
goto v___jp_2624_;
}
else
{
uint8_t v___x_2630_; 
v___x_2630_ = l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___lam__0(v_a_2618_, v___x_2628_, v_head_2622_, v___x_2619_);
v___y_2625_ = v___x_2630_;
goto v___jp_2624_;
}
v___jp_2624_:
{
if (v___y_2625_ == 0)
{
v_x_2620_ = v_tail_2623_;
goto _start;
}
else
{
lean_object* v___x_2627_; 
lean_inc(v_head_2622_);
v___x_2627_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2627_, 0, v_head_2622_);
return v___x_2627_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5___boxed(lean_object* v_useAfter_2631_, lean_object* v_a_2632_, lean_object* v___x_2633_, lean_object* v_x_2634_){
_start:
{
uint8_t v_useAfter_boxed_2635_; lean_object* v_res_2636_; 
v_useAfter_boxed_2635_ = lean_unbox(v_useAfter_2631_);
v_res_2636_ = l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5(v_useAfter_boxed_2635_, v_a_2632_, v___x_2633_, v_x_2634_);
lean_dec(v_x_2634_);
lean_dec(v___x_2633_);
lean_dec(v_a_2632_);
return v_res_2636_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___lam__0(lean_object* v_mvarId_2637_, lean_object* v___y_2638_, uint8_t v_useAfter_2639_, lean_object* v_a_2640_, lean_object* v_v_2641_, uint8_t v___x_2642_, lean_object* v_toInteractiveGoalCore_2643_, lean_object* v_userName_x3f_2644_, lean_object* v_goalPrefix_2645_, lean_object* v_isInserted_x3f_2646_, lean_object* v_isRemoved_x3f_2647_, lean_object* v___lctx_u2081_2648_, lean_object* v___md_u2081_2649_, lean_object* v___y_2650_, lean_object* v___y_2651_, lean_object* v___y_2652_, lean_object* v___y_2653_){
_start:
{
uint8_t v___x_2655_; 
v___x_2655_ = l_List_any___at___00Lean_Widget_diffInteractiveGoals_spec__4(v_mvarId_2637_, v___y_2638_);
if (v___x_2655_ == 0)
{
lean_object* v___x_2656_; 
v___x_2656_ = l_List_find_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__5(v_useAfter_2639_, v_a_2640_, v_mvarId_2637_, v___y_2638_);
if (lean_obj_tag(v___x_2656_) == 1)
{
lean_object* v_val_2657_; lean_object* v___x_2658_; 
lean_dec(v_isRemoved_x3f_2647_);
lean_dec(v_isInserted_x3f_2646_);
lean_dec_ref(v_goalPrefix_2645_);
lean_dec(v_userName_x3f_2644_);
lean_dec_ref(v_toInteractiveGoalCore_2643_);
lean_dec(v_mvarId_2637_);
v_val_2657_ = lean_ctor_get(v___x_2656_, 0);
lean_inc(v_val_2657_);
lean_dec_ref_known(v___x_2656_, 1);
v___x_2658_ = l___private_Lean_Widget_Diff_0__Lean_Widget_diffInteractiveGoal(v_useAfter_2639_, v_val_2657_, v_v_2641_, v___y_2650_, v___y_2651_, v___y_2652_, v___y_2653_);
return v___x_2658_;
}
else
{
lean_dec(v___x_2656_);
lean_dec(v_v_2641_);
if (v_useAfter_2639_ == 0)
{
lean_object* v___x_2659_; lean_object* v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; 
lean_dec(v_isRemoved_x3f_2647_);
v___x_2659_ = lean_box(v___x_2642_);
v___x_2660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2660_, 0, v___x_2659_);
v___x_2661_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2661_, 0, v_toInteractiveGoalCore_2643_);
lean_ctor_set(v___x_2661_, 1, v_userName_x3f_2644_);
lean_ctor_set(v___x_2661_, 2, v_goalPrefix_2645_);
lean_ctor_set(v___x_2661_, 3, v_mvarId_2637_);
lean_ctor_set(v___x_2661_, 4, v_isInserted_x3f_2646_);
lean_ctor_set(v___x_2661_, 5, v___x_2660_);
v___x_2662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2661_);
return v___x_2662_;
}
else
{
lean_object* v___x_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; 
lean_dec(v_isInserted_x3f_2646_);
v___x_2663_ = lean_box(v___x_2642_);
v___x_2664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2664_, 0, v___x_2663_);
v___x_2665_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2665_, 0, v_toInteractiveGoalCore_2643_);
lean_ctor_set(v___x_2665_, 1, v_userName_x3f_2644_);
lean_ctor_set(v___x_2665_, 2, v_goalPrefix_2645_);
lean_ctor_set(v___x_2665_, 3, v_mvarId_2637_);
lean_ctor_set(v___x_2665_, 4, v___x_2664_);
lean_ctor_set(v___x_2665_, 5, v_isRemoved_x3f_2647_);
v___x_2666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2666_, 0, v___x_2665_);
return v___x_2666_;
}
}
}
else
{
lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; 
lean_dec(v_isInserted_x3f_2646_);
lean_dec(v_v_2641_);
v___x_2667_ = lean_box(0);
v___x_2668_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_2668_, 0, v_toInteractiveGoalCore_2643_);
lean_ctor_set(v___x_2668_, 1, v_userName_x3f_2644_);
lean_ctor_set(v___x_2668_, 2, v_goalPrefix_2645_);
lean_ctor_set(v___x_2668_, 3, v_mvarId_2637_);
lean_ctor_set(v___x_2668_, 4, v___x_2667_);
lean_ctor_set(v___x_2668_, 5, v_isRemoved_x3f_2647_);
v___x_2669_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2669_, 0, v___x_2668_);
return v___x_2669_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___lam__0___boxed(lean_object** _args){
lean_object* v_mvarId_2670_ = _args[0];
lean_object* v___y_2671_ = _args[1];
lean_object* v_useAfter_2672_ = _args[2];
lean_object* v_a_2673_ = _args[3];
lean_object* v_v_2674_ = _args[4];
lean_object* v___x_2675_ = _args[5];
lean_object* v_toInteractiveGoalCore_2676_ = _args[6];
lean_object* v_userName_x3f_2677_ = _args[7];
lean_object* v_goalPrefix_2678_ = _args[8];
lean_object* v_isInserted_x3f_2679_ = _args[9];
lean_object* v_isRemoved_x3f_2680_ = _args[10];
lean_object* v___lctx_u2081_2681_ = _args[11];
lean_object* v___md_u2081_2682_ = _args[12];
lean_object* v___y_2683_ = _args[13];
lean_object* v___y_2684_ = _args[14];
lean_object* v___y_2685_ = _args[15];
lean_object* v___y_2686_ = _args[16];
lean_object* v___y_2687_ = _args[17];
_start:
{
uint8_t v_useAfter_boxed_2688_; uint8_t v___x_3316__boxed_2689_; lean_object* v_res_2690_; 
v_useAfter_boxed_2688_ = lean_unbox(v_useAfter_2672_);
v___x_3316__boxed_2689_ = lean_unbox(v___x_2675_);
v_res_2690_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___lam__0(v_mvarId_2670_, v___y_2671_, v_useAfter_boxed_2688_, v_a_2673_, v_v_2674_, v___x_3316__boxed_2689_, v_toInteractiveGoalCore_2676_, v_userName_x3f_2677_, v_goalPrefix_2678_, v_isInserted_x3f_2679_, v_isRemoved_x3f_2680_, v___lctx_u2081_2681_, v___md_u2081_2682_, v___y_2683_, v___y_2684_, v___y_2685_, v___y_2686_);
lean_dec(v___y_2686_);
lean_dec_ref(v___y_2685_);
lean_dec(v___y_2684_);
lean_dec_ref(v___y_2683_);
lean_dec_ref(v___md_u2081_2682_);
lean_dec_ref(v___lctx_u2081_2681_);
lean_dec(v_a_2673_);
lean_dec(v___y_2671_);
return v_res_2690_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7_spec__8(lean_object* v___y_2691_, uint8_t v_useAfter_2692_, lean_object* v_a_2693_, uint8_t v___x_2694_, size_t v_sz_2695_, size_t v_i_2696_, lean_object* v_bs_2697_, lean_object* v___y_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_, lean_object* v___y_2701_){
_start:
{
uint8_t v___x_2703_; 
v___x_2703_ = lean_usize_dec_lt(v_i_2696_, v_sz_2695_);
if (v___x_2703_ == 0)
{
lean_object* v___x_2704_; 
lean_dec(v_a_2693_);
lean_dec(v___y_2691_);
v___x_2704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2704_, 0, v_bs_2697_);
return v___x_2704_;
}
else
{
lean_object* v_v_2705_; lean_object* v_toInteractiveGoalCore_2706_; lean_object* v_userName_x3f_2707_; lean_object* v_goalPrefix_2708_; lean_object* v_mvarId_2709_; lean_object* v_isInserted_x3f_2710_; lean_object* v_isRemoved_x3f_2711_; lean_object* v___x_2712_; lean_object* v_bs_x27_2713_; lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___f_2716_; lean_object* v___x_2717_; 
v_v_2705_ = lean_array_uget(v_bs_2697_, v_i_2696_);
v_toInteractiveGoalCore_2706_ = lean_ctor_get(v_v_2705_, 0);
lean_inc_ref(v_toInteractiveGoalCore_2706_);
v_userName_x3f_2707_ = lean_ctor_get(v_v_2705_, 1);
lean_inc(v_userName_x3f_2707_);
v_goalPrefix_2708_ = lean_ctor_get(v_v_2705_, 2);
lean_inc_ref(v_goalPrefix_2708_);
v_mvarId_2709_ = lean_ctor_get(v_v_2705_, 3);
lean_inc_n(v_mvarId_2709_, 2);
v_isInserted_x3f_2710_ = lean_ctor_get(v_v_2705_, 4);
lean_inc(v_isInserted_x3f_2710_);
v_isRemoved_x3f_2711_ = lean_ctor_get(v_v_2705_, 5);
lean_inc(v_isRemoved_x3f_2711_);
v___x_2712_ = lean_unsigned_to_nat(0u);
v_bs_x27_2713_ = lean_array_uset(v_bs_2697_, v_i_2696_, v___x_2712_);
v___x_2714_ = lean_box(v_useAfter_2692_);
v___x_2715_ = lean_box(v___x_2694_);
lean_inc(v_a_2693_);
lean_inc(v___y_2691_);
v___f_2716_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___lam__0___boxed), 18, 11);
lean_closure_set(v___f_2716_, 0, v_mvarId_2709_);
lean_closure_set(v___f_2716_, 1, v___y_2691_);
lean_closure_set(v___f_2716_, 2, v___x_2714_);
lean_closure_set(v___f_2716_, 3, v_a_2693_);
lean_closure_set(v___f_2716_, 4, v_v_2705_);
lean_closure_set(v___f_2716_, 5, v___x_2715_);
lean_closure_set(v___f_2716_, 6, v_toInteractiveGoalCore_2706_);
lean_closure_set(v___f_2716_, 7, v_userName_x3f_2707_);
lean_closure_set(v___f_2716_, 8, v_goalPrefix_2708_);
lean_closure_set(v___f_2716_, 9, v_isInserted_x3f_2710_);
lean_closure_set(v___f_2716_, 10, v_isRemoved_x3f_2711_);
v___x_2717_ = l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg(v_mvarId_2709_, v___f_2716_, v___y_2698_, v___y_2699_, v___y_2700_, v___y_2701_);
if (lean_obj_tag(v___x_2717_) == 0)
{
lean_object* v_a_2718_; size_t v___x_2719_; size_t v___x_2720_; lean_object* v___x_2721_; 
v_a_2718_ = lean_ctor_get(v___x_2717_, 0);
lean_inc(v_a_2718_);
lean_dec_ref_known(v___x_2717_, 1);
v___x_2719_ = ((size_t)1ULL);
v___x_2720_ = lean_usize_add(v_i_2696_, v___x_2719_);
v___x_2721_ = lean_array_uset(v_bs_x27_2713_, v_i_2696_, v_a_2718_);
v_i_2696_ = v___x_2720_;
v_bs_2697_ = v___x_2721_;
goto _start;
}
else
{
lean_object* v_a_2723_; lean_object* v___x_2725_; uint8_t v_isShared_2726_; uint8_t v_isSharedCheck_2730_; 
lean_dec_ref(v_bs_x27_2713_);
lean_dec(v_a_2693_);
lean_dec(v___y_2691_);
v_a_2723_ = lean_ctor_get(v___x_2717_, 0);
v_isSharedCheck_2730_ = !lean_is_exclusive(v___x_2717_);
if (v_isSharedCheck_2730_ == 0)
{
v___x_2725_ = v___x_2717_;
v_isShared_2726_ = v_isSharedCheck_2730_;
goto v_resetjp_2724_;
}
else
{
lean_inc(v_a_2723_);
lean_dec(v___x_2717_);
v___x_2725_ = lean_box(0);
v_isShared_2726_ = v_isSharedCheck_2730_;
goto v_resetjp_2724_;
}
v_resetjp_2724_:
{
lean_object* v___x_2728_; 
if (v_isShared_2726_ == 0)
{
v___x_2728_ = v___x_2725_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2729_; 
v_reuseFailAlloc_2729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2729_, 0, v_a_2723_);
v___x_2728_ = v_reuseFailAlloc_2729_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
return v___x_2728_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7_spec__8___boxed(lean_object* v___y_2731_, lean_object* v_useAfter_2732_, lean_object* v_a_2733_, lean_object* v___x_2734_, lean_object* v_sz_2735_, lean_object* v_i_2736_, lean_object* v_bs_2737_, lean_object* v___y_2738_, lean_object* v___y_2739_, lean_object* v___y_2740_, lean_object* v___y_2741_, lean_object* v___y_2742_){
_start:
{
uint8_t v_useAfter_boxed_2743_; uint8_t v___x_3370__boxed_2744_; size_t v_sz_boxed_2745_; size_t v_i_boxed_2746_; lean_object* v_res_2747_; 
v_useAfter_boxed_2743_ = lean_unbox(v_useAfter_2732_);
v___x_3370__boxed_2744_ = lean_unbox(v___x_2734_);
v_sz_boxed_2745_ = lean_unbox_usize(v_sz_2735_);
lean_dec(v_sz_2735_);
v_i_boxed_2746_ = lean_unbox_usize(v_i_2736_);
lean_dec(v_i_2736_);
v_res_2747_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7_spec__8(v___y_2731_, v_useAfter_boxed_2743_, v_a_2733_, v___x_3370__boxed_2744_, v_sz_boxed_2745_, v_i_boxed_2746_, v_bs_2737_, v___y_2738_, v___y_2739_, v___y_2740_, v___y_2741_);
lean_dec(v___y_2741_);
lean_dec_ref(v___y_2740_);
lean_dec(v___y_2739_);
lean_dec_ref(v___y_2738_);
return v_res_2747_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7(uint8_t v_useAfter_2748_, lean_object* v_a_2749_, lean_object* v___y_2750_, uint8_t v___x_2751_, size_t v_sz_2752_, size_t v_i_2753_, lean_object* v_bs_2754_, lean_object* v___y_2755_, lean_object* v___y_2756_, lean_object* v___y_2757_, lean_object* v___y_2758_){
_start:
{
uint8_t v___x_2760_; 
v___x_2760_ = lean_usize_dec_lt(v_i_2753_, v_sz_2752_);
if (v___x_2760_ == 0)
{
lean_object* v___x_2761_; 
lean_dec(v___y_2750_);
lean_dec(v_a_2749_);
v___x_2761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2761_, 0, v_bs_2754_);
return v___x_2761_;
}
else
{
lean_object* v_v_2762_; lean_object* v_toInteractiveGoalCore_2763_; lean_object* v_userName_x3f_2764_; lean_object* v_goalPrefix_2765_; lean_object* v_mvarId_2766_; lean_object* v_isInserted_x3f_2767_; lean_object* v_isRemoved_x3f_2768_; lean_object* v___x_2769_; lean_object* v_bs_x27_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___f_2773_; lean_object* v___x_2774_; 
v_v_2762_ = lean_array_uget(v_bs_2754_, v_i_2753_);
v_toInteractiveGoalCore_2763_ = lean_ctor_get(v_v_2762_, 0);
lean_inc_ref(v_toInteractiveGoalCore_2763_);
v_userName_x3f_2764_ = lean_ctor_get(v_v_2762_, 1);
lean_inc(v_userName_x3f_2764_);
v_goalPrefix_2765_ = lean_ctor_get(v_v_2762_, 2);
lean_inc_ref(v_goalPrefix_2765_);
v_mvarId_2766_ = lean_ctor_get(v_v_2762_, 3);
lean_inc_n(v_mvarId_2766_, 2);
v_isInserted_x3f_2767_ = lean_ctor_get(v_v_2762_, 4);
lean_inc(v_isInserted_x3f_2767_);
v_isRemoved_x3f_2768_ = lean_ctor_get(v_v_2762_, 5);
lean_inc(v_isRemoved_x3f_2768_);
v___x_2769_ = lean_unsigned_to_nat(0u);
v_bs_x27_2770_ = lean_array_uset(v_bs_2754_, v_i_2753_, v___x_2769_);
v___x_2771_ = lean_box(v_useAfter_2748_);
v___x_2772_ = lean_box(v___x_2751_);
lean_inc(v_a_2749_);
lean_inc(v___y_2750_);
v___f_2773_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___lam__0___boxed), 18, 11);
lean_closure_set(v___f_2773_, 0, v_mvarId_2766_);
lean_closure_set(v___f_2773_, 1, v___y_2750_);
lean_closure_set(v___f_2773_, 2, v___x_2771_);
lean_closure_set(v___f_2773_, 3, v_a_2749_);
lean_closure_set(v___f_2773_, 4, v_v_2762_);
lean_closure_set(v___f_2773_, 5, v___x_2772_);
lean_closure_set(v___f_2773_, 6, v_toInteractiveGoalCore_2763_);
lean_closure_set(v___f_2773_, 7, v_userName_x3f_2764_);
lean_closure_set(v___f_2773_, 8, v_goalPrefix_2765_);
lean_closure_set(v___f_2773_, 9, v_isInserted_x3f_2767_);
lean_closure_set(v___f_2773_, 10, v_isRemoved_x3f_2768_);
v___x_2774_ = l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg(v_mvarId_2766_, v___f_2773_, v___y_2755_, v___y_2756_, v___y_2757_, v___y_2758_);
if (lean_obj_tag(v___x_2774_) == 0)
{
lean_object* v_a_2775_; size_t v___x_2776_; size_t v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; 
v_a_2775_ = lean_ctor_get(v___x_2774_, 0);
lean_inc(v_a_2775_);
lean_dec_ref_known(v___x_2774_, 1);
v___x_2776_ = ((size_t)1ULL);
v___x_2777_ = lean_usize_add(v_i_2753_, v___x_2776_);
v___x_2778_ = lean_array_uset(v_bs_x27_2770_, v_i_2753_, v_a_2775_);
v___x_2779_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7_spec__8(v___y_2750_, v_useAfter_2748_, v_a_2749_, v___x_2751_, v_sz_2752_, v___x_2777_, v___x_2778_, v___y_2755_, v___y_2756_, v___y_2757_, v___y_2758_);
return v___x_2779_;
}
else
{
lean_object* v_a_2780_; lean_object* v___x_2782_; uint8_t v_isShared_2783_; uint8_t v_isSharedCheck_2787_; 
lean_dec_ref(v_bs_x27_2770_);
lean_dec(v___y_2750_);
lean_dec(v_a_2749_);
v_a_2780_ = lean_ctor_get(v___x_2774_, 0);
v_isSharedCheck_2787_ = !lean_is_exclusive(v___x_2774_);
if (v_isSharedCheck_2787_ == 0)
{
v___x_2782_ = v___x_2774_;
v_isShared_2783_ = v_isSharedCheck_2787_;
goto v_resetjp_2781_;
}
else
{
lean_inc(v_a_2780_);
lean_dec(v___x_2774_);
v___x_2782_ = lean_box(0);
v_isShared_2783_ = v_isSharedCheck_2787_;
goto v_resetjp_2781_;
}
v_resetjp_2781_:
{
lean_object* v___x_2785_; 
if (v_isShared_2783_ == 0)
{
v___x_2785_ = v___x_2782_;
goto v_reusejp_2784_;
}
else
{
lean_object* v_reuseFailAlloc_2786_; 
v_reuseFailAlloc_2786_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2786_, 0, v_a_2780_);
v___x_2785_ = v_reuseFailAlloc_2786_;
goto v_reusejp_2784_;
}
v_reusejp_2784_:
{
return v___x_2785_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7___boxed(lean_object* v_useAfter_2788_, lean_object* v_a_2789_, lean_object* v___y_2790_, lean_object* v___x_2791_, lean_object* v_sz_2792_, lean_object* v_i_2793_, lean_object* v_bs_2794_, lean_object* v___y_2795_, lean_object* v___y_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_){
_start:
{
uint8_t v_useAfter_boxed_2800_; uint8_t v___x_3434__boxed_2801_; size_t v_sz_boxed_2802_; size_t v_i_boxed_2803_; lean_object* v_res_2804_; 
v_useAfter_boxed_2800_ = lean_unbox(v_useAfter_2788_);
v___x_3434__boxed_2801_ = lean_unbox(v___x_2791_);
v_sz_boxed_2802_ = lean_unbox_usize(v_sz_2792_);
lean_dec(v_sz_2792_);
v_i_boxed_2803_ = lean_unbox_usize(v_i_2793_);
lean_dec(v_i_2793_);
v_res_2804_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7(v_useAfter_boxed_2800_, v_a_2789_, v___y_2790_, v___x_3434__boxed_2801_, v_sz_boxed_2802_, v_i_boxed_2803_, v_bs_2794_, v___y_2795_, v___y_2796_, v___y_2797_, v___y_2798_);
lean_dec(v___y_2798_);
lean_dec_ref(v___y_2797_);
lean_dec(v___y_2796_);
lean_dec_ref(v___y_2795_);
return v_res_2804_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_diffInteractiveGoals(uint8_t v_useAfter_2805_, lean_object* v_info_2806_, lean_object* v_igs_u2081_2807_, lean_object* v_a_2808_, lean_object* v_a_2809_, lean_object* v_a_2810_, lean_object* v_a_2811_){
_start:
{
lean_object* v___x_2813_; lean_object* v___x_2814_; uint8_t v___x_2815_; 
v___x_2813_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_2810_);
v___x_2814_ = l___private_Lean_Widget_Diff_0__Lean_Widget_showTacticDiff;
v___x_2815_ = l_Lean_Option_get___at___00Lean_Widget_diffInteractiveGoals_spec__0(v___x_2813_, v___x_2814_);
lean_dec_ref(v___x_2813_);
if (v___x_2815_ == 0)
{
lean_object* v___x_2816_; 
lean_dec_ref(v_info_2806_);
v___x_2816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2816_, 0, v_igs_u2081_2807_);
return v___x_2816_;
}
else
{
lean_object* v___y_2818_; 
if (v_useAfter_2805_ == 0)
{
lean_object* v_goalsAfter_2850_; 
v_goalsAfter_2850_ = lean_ctor_get(v_info_2806_, 4);
lean_inc(v_goalsAfter_2850_);
v___y_2818_ = v_goalsAfter_2850_;
goto v___jp_2817_;
}
else
{
lean_object* v_goalsBefore_2851_; 
v_goalsBefore_2851_ = lean_ctor_get(v_info_2806_, 2);
lean_inc(v_goalsBefore_2851_);
v___y_2818_ = v_goalsBefore_2851_;
goto v___jp_2817_;
}
v___jp_2817_:
{
lean_object* v_goalsBefore_2819_; lean_object* v___x_2820_; lean_object* v___x_2821_; 
v_goalsBefore_2819_ = lean_ctor_get(v_info_2806_, 2);
lean_inc(v_goalsBefore_2819_);
lean_dec_ref(v_info_2806_);
v___x_2820_ = lean_box(1);
v___x_2821_ = l_List_foldlM___at___00Lean_Widget_diffInteractiveGoals_spec__1(v___x_2820_, v_goalsBefore_2819_, v_a_2808_, v_a_2809_, v_a_2810_, v_a_2811_);
if (lean_obj_tag(v___x_2821_) == 0)
{
lean_object* v_a_2822_; size_t v_sz_2823_; size_t v___x_2824_; lean_object* v___x_2825_; 
v_a_2822_ = lean_ctor_get(v___x_2821_, 0);
lean_inc(v_a_2822_);
lean_dec_ref_known(v___x_2821_, 1);
v_sz_2823_ = lean_array_size(v_igs_u2081_2807_);
v___x_2824_ = ((size_t)0ULL);
v___x_2825_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Widget_diffInteractiveGoals_spec__7(v_useAfter_2805_, v_a_2822_, v___y_2818_, v___x_2815_, v_sz_2823_, v___x_2824_, v_igs_u2081_2807_, v_a_2808_, v_a_2809_, v_a_2810_, v_a_2811_);
if (lean_obj_tag(v___x_2825_) == 0)
{
lean_object* v_a_2826_; lean_object* v___x_2828_; uint8_t v_isShared_2829_; uint8_t v_isSharedCheck_2833_; 
v_a_2826_ = lean_ctor_get(v___x_2825_, 0);
v_isSharedCheck_2833_ = !lean_is_exclusive(v___x_2825_);
if (v_isSharedCheck_2833_ == 0)
{
v___x_2828_ = v___x_2825_;
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
else
{
lean_inc(v_a_2826_);
lean_dec(v___x_2825_);
v___x_2828_ = lean_box(0);
v_isShared_2829_ = v_isSharedCheck_2833_;
goto v_resetjp_2827_;
}
v_resetjp_2827_:
{
lean_object* v___x_2831_; 
if (v_isShared_2829_ == 0)
{
v___x_2831_ = v___x_2828_;
goto v_reusejp_2830_;
}
else
{
lean_object* v_reuseFailAlloc_2832_; 
v_reuseFailAlloc_2832_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2832_, 0, v_a_2826_);
v___x_2831_ = v_reuseFailAlloc_2832_;
goto v_reusejp_2830_;
}
v_reusejp_2830_:
{
return v___x_2831_;
}
}
}
else
{
lean_object* v_a_2834_; lean_object* v___x_2836_; uint8_t v_isShared_2837_; uint8_t v_isSharedCheck_2841_; 
v_a_2834_ = lean_ctor_get(v___x_2825_, 0);
v_isSharedCheck_2841_ = !lean_is_exclusive(v___x_2825_);
if (v_isSharedCheck_2841_ == 0)
{
v___x_2836_ = v___x_2825_;
v_isShared_2837_ = v_isSharedCheck_2841_;
goto v_resetjp_2835_;
}
else
{
lean_inc(v_a_2834_);
lean_dec(v___x_2825_);
v___x_2836_ = lean_box(0);
v_isShared_2837_ = v_isSharedCheck_2841_;
goto v_resetjp_2835_;
}
v_resetjp_2835_:
{
lean_object* v___x_2839_; 
if (v_isShared_2837_ == 0)
{
v___x_2839_ = v___x_2836_;
goto v_reusejp_2838_;
}
else
{
lean_object* v_reuseFailAlloc_2840_; 
v_reuseFailAlloc_2840_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2840_, 0, v_a_2834_);
v___x_2839_ = v_reuseFailAlloc_2840_;
goto v_reusejp_2838_;
}
v_reusejp_2838_:
{
return v___x_2839_;
}
}
}
}
else
{
lean_object* v_a_2842_; lean_object* v___x_2844_; uint8_t v_isShared_2845_; uint8_t v_isSharedCheck_2849_; 
lean_dec(v___y_2818_);
lean_dec_ref(v_igs_u2081_2807_);
v_a_2842_ = lean_ctor_get(v___x_2821_, 0);
v_isSharedCheck_2849_ = !lean_is_exclusive(v___x_2821_);
if (v_isSharedCheck_2849_ == 0)
{
v___x_2844_ = v___x_2821_;
v_isShared_2845_ = v_isSharedCheck_2849_;
goto v_resetjp_2843_;
}
else
{
lean_inc(v_a_2842_);
lean_dec(v___x_2821_);
v___x_2844_ = lean_box(0);
v_isShared_2845_ = v_isSharedCheck_2849_;
goto v_resetjp_2843_;
}
v_resetjp_2843_:
{
lean_object* v___x_2847_; 
if (v_isShared_2845_ == 0)
{
v___x_2847_ = v___x_2844_;
goto v_reusejp_2846_;
}
else
{
lean_object* v_reuseFailAlloc_2848_; 
v_reuseFailAlloc_2848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2848_, 0, v_a_2842_);
v___x_2847_ = v_reuseFailAlloc_2848_;
goto v_reusejp_2846_;
}
v_reusejp_2846_:
{
return v___x_2847_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_diffInteractiveGoals___boxed(lean_object* v_useAfter_2852_, lean_object* v_info_2853_, lean_object* v_igs_u2081_2854_, lean_object* v_a_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_, lean_object* v_a_2858_, lean_object* v_a_2859_){
_start:
{
uint8_t v_useAfter_boxed_2860_; lean_object* v_res_2861_; 
v_useAfter_boxed_2860_ = lean_unbox(v_useAfter_2852_);
v_res_2861_ = l_Lean_Widget_diffInteractiveGoals(v_useAfter_boxed_2860_, v_info_2853_, v_igs_u2081_2854_, v_a_2855_, v_a_2856_, v_a_2857_, v_a_2858_);
lean_dec(v_a_2858_);
lean_dec_ref(v_a_2857_);
lean_dec(v_a_2856_);
lean_dec_ref(v_a_2855_);
return v_res_2861_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2(lean_object* v_00_u03b4_2862_, lean_object* v_t_2863_, lean_object* v_k_2864_){
_start:
{
lean_object* v___x_2865_; 
v___x_2865_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___redArg(v_t_2863_, v_k_2864_);
return v___x_2865_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2___boxed(lean_object* v_00_u03b4_2866_, lean_object* v_t_2867_, lean_object* v_k_2868_){
_start:
{
lean_object* v_res_2869_; 
v_res_2869_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Widget_diffInteractiveGoals_spec__2(v_00_u03b4_2866_, v_t_2867_, v_k_2868_);
lean_dec(v_k_2868_);
lean_dec(v_t_2867_);
return v_res_2869_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3(lean_object* v_00_u03b2_2870_, lean_object* v_k_2871_, lean_object* v_t_2872_){
_start:
{
uint8_t v___x_2873_; 
v___x_2873_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___redArg(v_k_2871_, v_t_2872_);
return v___x_2873_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3___boxed(lean_object* v_00_u03b2_2874_, lean_object* v_k_2875_, lean_object* v_t_2876_){
_start:
{
uint8_t v_res_2877_; lean_object* v_r_2878_; 
v_res_2877_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_Widget_diffInteractiveGoals_spec__3(v_00_u03b2_2874_, v_k_2875_, v_t_2876_);
lean_dec(v_t_2876_);
lean_dec(v_k_2875_);
v_r_2878_ = lean_box(v_res_2877_);
return v_r_2878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6(lean_object* v_00_u03b1_2879_, lean_object* v_lctx_2880_, lean_object* v_localInsts_2881_, lean_object* v_x_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_, lean_object* v___y_2885_, lean_object* v___y_2886_){
_start:
{
lean_object* v___x_2888_; 
v___x_2888_ = l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___redArg(v_lctx_2880_, v_localInsts_2881_, v_x_2882_, v___y_2883_, v___y_2884_, v___y_2885_, v___y_2886_);
return v___x_2888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6___boxed(lean_object* v_00_u03b1_2889_, lean_object* v_lctx_2890_, lean_object* v_localInsts_2891_, lean_object* v_x_2892_, lean_object* v___y_2893_, lean_object* v___y_2894_, lean_object* v___y_2895_, lean_object* v___y_2896_, lean_object* v___y_2897_){
_start:
{
lean_object* v_res_2898_; 
v_res_2898_ = l_Lean_Meta_withLCtx___at___00Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6_spec__6(v_00_u03b1_2889_, v_lctx_2890_, v_localInsts_2891_, v_x_2892_, v___y_2893_, v___y_2894_, v___y_2895_, v___y_2896_);
lean_dec(v___y_2896_);
lean_dec_ref(v___y_2895_);
lean_dec(v___y_2894_);
lean_dec_ref(v___y_2893_);
return v_res_2898_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6(lean_object* v_00_u03b1_2899_, lean_object* v_goal_2900_, lean_object* v_action_2901_, lean_object* v___y_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_, lean_object* v___y_2905_){
_start:
{
lean_object* v___x_2907_; 
v___x_2907_ = l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___redArg(v_goal_2900_, v_action_2901_, v___y_2902_, v___y_2903_, v___y_2904_, v___y_2905_);
return v___x_2907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6___boxed(lean_object* v_00_u03b1_2908_, lean_object* v_goal_2909_, lean_object* v_action_2910_, lean_object* v___y_2911_, lean_object* v___y_2912_, lean_object* v___y_2913_, lean_object* v___y_2914_, lean_object* v___y_2915_){
_start:
{
lean_object* v_res_2916_; 
v_res_2916_ = l_Lean_Widget_withGoalCtx___at___00Lean_Widget_diffInteractiveGoals_spec__6(v_00_u03b1_2908_, v_goal_2909_, v_action_2910_, v___y_2911_, v___y_2912_, v___y_2913_, v___y_2914_);
lean_dec(v___y_2914_);
lean_dec_ref(v___y_2913_);
lean_dec(v___y_2912_);
lean_dec_ref(v___y_2911_);
return v_res_2916_;
}
}
lean_object* runtime_initialize_Lean_Widget_InteractiveGoal(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Widget_Diff(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Widget_InteractiveGoal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Widget_Diff_0__Lean_Widget_initFn_00___x40_Lean_Widget_Diff_2925400476____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Widget_Diff_0__Lean_Widget_showTacticDiff = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Widget_Diff_0__Lean_Widget_showTacticDiff);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Widget_Diff(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Widget_InteractiveGoal(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Widget_Diff(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Widget_InteractiveGoal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Widget_Diff(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Widget_Diff(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Widget_Diff(builtin);
}
#ifdef __cplusplus
}
#endif
