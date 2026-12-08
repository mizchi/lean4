// Lean compiler output
// Module: Lean.Linter.Util
// Imports: public import Lean.Elab.InfoTree.Util public import Lean.Linter.Init public import Lean.Elab.Term public import Lean.Linter.CodeQuality.Basic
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
lean_object* l_Lean_Elab_getDeclarationRange_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Position_lt(lean_object*, lean_object*);
lean_object* l_Lean_findDeclarationRangesCore_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg(lean_object*, lean_object*);
lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_getInfoTrees___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_mainModule(lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_List_filterMapTR_go___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Elab_Info_contains(lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Dynamic_0__Dynamic_typeNameImpl(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__0_value;
static const lean_array_object l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_collectMacroExpansions_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_collectMacroExpansions_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_collectMacroExpansions_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Linter_getDeclsByBody___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Linter_getDeclsByBody___lam__0___closed__0 = (const lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__0_value;
static const lean_string_object l_Lean_Linter_getDeclsByBody___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_Linter_getDeclsByBody___lam__0___closed__1 = (const lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__1_value;
static const lean_string_object l_Lean_Linter_getDeclsByBody___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Linter_getDeclsByBody___lam__0___closed__2 = (const lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__2_value;
static const lean_string_object l_Lean_Linter_getDeclsByBody___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "BodyInfo"};
static const lean_object* l_Lean_Linter_getDeclsByBody___lam__0___closed__3 = (const lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__3_value;
static const lean_ctor_object l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value_aux_0),((lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(52, 247, 248, 201, 92, 23, 188, 159)}};
static const lean_ctor_object l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value_aux_1),((lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(252, 225, 247, 249, 114, 131, 135, 109)}};
static const lean_ctor_object l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value_aux_2),((lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(19, 55, 149, 208, 231, 10, 140, 188)}};
static const lean_object* l_Lean_Linter_getDeclsByBody___lam__0___closed__4 = (const lean_object*)&l_Lean_Linter_getDeclsByBody___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Linter_getDeclsByBody___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_getDeclsByBody___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Linter_getDeclsByBody___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Linter_getDeclsByBody___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Linter_getDeclsByBody___closed__0 = (const lean_object*)&l_Lean_Linter_getDeclsByBody___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Linter_getDeclsByBody(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_getNewDecls___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_getNewDecls___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Linter_getNewDecls___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Linter_getNewDecls___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Linter_getNewDecls___closed__0 = (const lean_object*)&l_Lean_Linter_getNewDecls___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Linter_getNewDecls(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__0(lean_object* v_toPure_1_, lean_object* v_x_2_, lean_object* v_x_3_, lean_object* v_x_4_){
_start:
{
uint8_t v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_5_ = 1;
v___x_6_ = lean_box(v___x_5_);
v___x_7_ = lean_apply_2(v_toPure_1_, lean_box(0), v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__0___boxed(lean_object* v_toPure_8_, lean_object* v_x_9_, lean_object* v_x_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__0(v_toPure_8_, v_x_9_, v_x_10_, v_x_11_);
lean_dec_ref(v_x_11_);
lean_dec_ref(v_x_10_);
lean_dec_ref(v_x_9_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1(lean_object* v_toPure_18_, lean_object* v_range_19_, lean_object* v_x_20_, lean_object* v_i_21_, lean_object* v_x_22_, lean_object* v_results_23_){
_start:
{
lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v_results_27_; 
v___x_24_ = ((lean_object*)(l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__0));
v___x_25_ = ((lean_object*)(l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__1));
v___x_26_ = l_List_filterMapTR_go___redArg(v___x_24_, v_results_23_, v___x_25_);
v_results_27_ = l_List_filterMapTR_go___redArg(v___x_24_, v___x_26_, v___x_25_);
if (lean_obj_tag(v_results_27_) == 1)
{
lean_dec_ref(v_range_19_);
if (lean_obj_tag(v_i_21_) == 4)
{
lean_object* v_head_28_; lean_object* v___x_30_; uint8_t v_isShared_31_; uint8_t v_isSharedCheck_44_; 
v_head_28_ = lean_ctor_get(v_results_27_, 0);
v_isSharedCheck_44_ = !lean_is_exclusive(v_results_27_);
if (v_isSharedCheck_44_ == 0)
{
lean_object* v_unused_45_; 
v_unused_45_ = lean_ctor_get(v_results_27_, 1);
lean_dec(v_unused_45_);
v___x_30_ = v_results_27_;
v_isShared_31_ = v_isSharedCheck_44_;
goto v_resetjp_29_;
}
else
{
lean_inc(v_head_28_);
lean_dec(v_results_27_);
v___x_30_ = lean_box(0);
v_isShared_31_ = v_isSharedCheck_44_;
goto v_resetjp_29_;
}
v_resetjp_29_:
{
lean_object* v_i_32_; lean_object* v___x_34_; uint8_t v_isShared_35_; uint8_t v_isSharedCheck_43_; 
v_i_32_ = lean_ctor_get(v_i_21_, 0);
v_isSharedCheck_43_ = !lean_is_exclusive(v_i_21_);
if (v_isSharedCheck_43_ == 0)
{
v___x_34_ = v_i_21_;
v_isShared_35_ = v_isSharedCheck_43_;
goto v_resetjp_33_;
}
else
{
lean_inc(v_i_32_);
lean_dec(v_i_21_);
v___x_34_ = lean_box(0);
v_isShared_35_ = v_isSharedCheck_43_;
goto v_resetjp_33_;
}
v_resetjp_33_:
{
lean_object* v___x_37_; 
if (v_isShared_31_ == 0)
{
lean_ctor_set(v___x_30_, 1, v_head_28_);
lean_ctor_set(v___x_30_, 0, v_i_32_);
v___x_37_ = v___x_30_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_42_; 
v_reuseFailAlloc_42_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_42_, 0, v_i_32_);
lean_ctor_set(v_reuseFailAlloc_42_, 1, v_head_28_);
v___x_37_ = v_reuseFailAlloc_42_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
lean_object* v___x_39_; 
if (v_isShared_35_ == 0)
{
lean_ctor_set_tag(v___x_34_, 1);
lean_ctor_set(v___x_34_, 0, v___x_37_);
v___x_39_ = v___x_34_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v___x_37_);
v___x_39_ = v_reuseFailAlloc_41_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
lean_object* v___x_40_; 
v___x_40_ = lean_apply_2(v_toPure_18_, lean_box(0), v___x_39_);
return v___x_40_;
}
}
}
}
}
else
{
lean_object* v_head_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
lean_dec_ref(v_i_21_);
v_head_46_ = lean_ctor_get(v_results_27_, 0);
lean_inc(v_head_46_);
lean_dec_ref_known(v_results_27_, 2);
v___x_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_47_, 0, v_head_46_);
v___x_48_ = lean_apply_2(v_toPure_18_, lean_box(0), v___x_47_);
return v___x_48_;
}
}
else
{
lean_object* v_start_49_; lean_object* v_stop_50_; lean_object* v___x_52_; uint8_t v_isShared_53_; uint8_t v_isSharedCheck_75_; 
lean_dec(v_results_27_);
v_start_49_ = lean_ctor_get(v_range_19_, 0);
v_stop_50_ = lean_ctor_get(v_range_19_, 1);
v_isSharedCheck_75_ = !lean_is_exclusive(v_range_19_);
if (v_isSharedCheck_75_ == 0)
{
v___x_52_ = v_range_19_;
v_isShared_53_ = v_isSharedCheck_75_;
goto v_resetjp_51_;
}
else
{
lean_inc(v_stop_50_);
lean_inc(v_start_49_);
lean_dec(v_range_19_);
v___x_52_ = lean_box(0);
v_isShared_53_ = v_isSharedCheck_75_;
goto v_resetjp_51_;
}
v_resetjp_51_:
{
uint8_t v___x_57_; uint8_t v___x_58_; 
v___x_57_ = 0;
v___x_58_ = l_Lean_Elab_Info_contains(v_i_21_, v_start_49_, v___x_57_);
lean_dec(v_start_49_);
if (v___x_58_ == 0)
{
lean_del_object(v___x_52_);
lean_dec(v_stop_50_);
lean_dec_ref(v_i_21_);
goto v___jp_54_;
}
else
{
uint8_t v___x_59_; 
v___x_59_ = l_Lean_Elab_Info_contains(v_i_21_, v_stop_50_, v___x_58_);
lean_dec(v_stop_50_);
if (v___x_59_ == 0)
{
lean_del_object(v___x_52_);
lean_dec_ref(v_i_21_);
goto v___jp_54_;
}
else
{
if (lean_obj_tag(v_i_21_) == 4)
{
lean_object* v_i_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_72_; 
v_i_60_ = lean_ctor_get(v_i_21_, 0);
v_isSharedCheck_72_ = !lean_is_exclusive(v_i_21_);
if (v_isSharedCheck_72_ == 0)
{
v___x_62_ = v_i_21_;
v_isShared_63_ = v_isSharedCheck_72_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_i_60_);
lean_dec(v_i_21_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_72_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
lean_object* v___x_64_; lean_object* v___x_66_; 
v___x_64_ = lean_box(0);
if (v_isShared_53_ == 0)
{
lean_ctor_set_tag(v___x_52_, 1);
lean_ctor_set(v___x_52_, 1, v___x_64_);
lean_ctor_set(v___x_52_, 0, v_i_60_);
v___x_66_ = v___x_52_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v_i_60_);
lean_ctor_set(v_reuseFailAlloc_71_, 1, v___x_64_);
v___x_66_ = v_reuseFailAlloc_71_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
lean_object* v___x_68_; 
if (v_isShared_63_ == 0)
{
lean_ctor_set_tag(v___x_62_, 1);
lean_ctor_set(v___x_62_, 0, v___x_66_);
v___x_68_ = v___x_62_;
goto v_reusejp_67_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v___x_66_);
v___x_68_ = v_reuseFailAlloc_70_;
goto v_reusejp_67_;
}
v_reusejp_67_:
{
lean_object* v___x_69_; 
v___x_69_ = lean_apply_2(v_toPure_18_, lean_box(0), v___x_68_);
return v___x_69_;
}
}
}
}
else
{
lean_object* v___x_73_; lean_object* v___x_74_; 
lean_del_object(v___x_52_);
lean_dec_ref(v_i_21_);
v___x_73_ = ((lean_object*)(l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___closed__2));
v___x_74_ = lean_apply_2(v_toPure_18_, lean_box(0), v___x_73_);
return v___x_74_;
}
}
}
v___jp_54_:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_box(0);
v___x_56_ = lean_apply_2(v_toPure_18_, lean_box(0), v___x_55_);
return v___x_56_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___boxed(lean_object* v_toPure_76_, lean_object* v_range_77_, lean_object* v_x_78_, lean_object* v_i_79_, lean_object* v_x_80_, lean_object* v_results_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1(v_toPure_76_, v_range_77_, v_x_78_, v_i_79_, v_x_80_, v_results_81_);
lean_dec_ref(v_x_80_);
lean_dec_ref(v_x_78_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg(lean_object* v_inst_83_, lean_object* v_range_84_, lean_object* v_tree_85_){
_start:
{
lean_object* v_toApplicative_86_; lean_object* v_toPure_87_; lean_object* v___f_88_; lean_object* v___f_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v_toApplicative_86_ = lean_ctor_get(v_inst_83_, 0);
v_toPure_87_ = lean_ctor_get(v_toApplicative_86_, 1);
lean_inc_n(v_toPure_87_, 2);
v___f_88_ = lean_alloc_closure((void*)(l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_88_, 0, v_toPure_87_);
v___f_89_ = lean_alloc_closure((void*)(l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg___lam__1___boxed), 6, 2);
lean_closure_set(v___f_89_, 0, v_toPure_87_);
lean_closure_set(v___f_89_, 1, v_range_84_);
v___x_90_ = lean_box(0);
v___x_91_ = l___private_Lean_Elab_InfoTree_Util_0__Lean_Elab_InfoTree_visitM_go(lean_box(0), lean_box(0), v_inst_83_, v___f_88_, v___f_89_, v___x_90_, v_tree_85_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go(lean_object* v_m_92_, lean_object* v_inst_93_, lean_object* v_range_94_, lean_object* v_tree_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg(v_inst_93_, v_range_94_, v_tree_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_collectMacroExpansions_x3f___redArg___lam__0(lean_object* v_toPure_97_, lean_object* v_____do__lift_98_){
_start:
{
if (lean_obj_tag(v_____do__lift_98_) == 1)
{
lean_object* v_val_102_; 
v_val_102_ = lean_ctor_get(v_____do__lift_98_, 0);
lean_inc(v_val_102_);
lean_dec_ref_known(v_____do__lift_98_, 1);
if (lean_obj_tag(v_val_102_) == 1)
{
lean_object* v_val_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_112_; 
v_val_103_ = lean_ctor_get(v_val_102_, 0);
v_isSharedCheck_112_ = !lean_is_exclusive(v_val_102_);
if (v_isSharedCheck_112_ == 0)
{
v___x_105_ = v_val_102_;
v_isShared_106_ = v_isSharedCheck_112_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_val_103_);
lean_dec(v_val_102_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_112_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v___x_107_; lean_object* v___x_109_; 
v___x_107_ = l_List_reverse___redArg(v_val_103_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 0, v___x_107_);
v___x_109_ = v___x_105_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_111_; 
v_reuseFailAlloc_111_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_111_, 0, v___x_107_);
v___x_109_ = v_reuseFailAlloc_111_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
lean_object* v___x_110_; 
v___x_110_ = lean_apply_2(v_toPure_97_, lean_box(0), v___x_109_);
return v___x_110_;
}
}
}
else
{
lean_dec(v_val_102_);
goto v___jp_99_;
}
}
else
{
lean_dec(v_____do__lift_98_);
goto v___jp_99_;
}
v___jp_99_:
{
lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_100_ = lean_box(0);
v___x_101_ = lean_apply_2(v_toPure_97_, lean_box(0), v___x_100_);
return v___x_101_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_collectMacroExpansions_x3f___redArg(lean_object* v_inst_113_, lean_object* v_range_114_, lean_object* v_tree_115_){
_start:
{
lean_object* v_toApplicative_116_; lean_object* v_toBind_117_; lean_object* v_toPure_118_; lean_object* v___x_119_; lean_object* v___f_120_; lean_object* v___x_121_; 
v_toApplicative_116_ = lean_ctor_get(v_inst_113_, 0);
v_toBind_117_ = lean_ctor_get(v_inst_113_, 1);
lean_inc(v_toBind_117_);
v_toPure_118_ = lean_ctor_get(v_toApplicative_116_, 1);
lean_inc(v_toPure_118_);
v___x_119_ = l___private_Lean_Linter_Util_0__Lean_Linter_collectMacroExpansions_x3f_go___redArg(v_inst_113_, v_range_114_, v_tree_115_);
v___f_120_ = lean_alloc_closure((void*)(l_Lean_Linter_collectMacroExpansions_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_120_, 0, v_toPure_118_);
v___x_121_ = lean_apply_4(v_toBind_117_, lean_box(0), lean_box(0), v___x_119_, v___f_120_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_collectMacroExpansions_x3f(lean_object* v_m_122_, lean_object* v_inst_123_, lean_object* v_range_124_, lean_object* v_tree_125_){
_start:
{
lean_object* v___x_126_; 
v___x_126_ = l_Lean_Linter_collectMacroExpansions_x3f___redArg(v_inst_123_, v_range_124_, v_tree_125_);
return v___x_126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getDeclsByBody___lam__0(lean_object* v_ctx_136_, lean_object* v_i_137_, lean_object* v_x_138_, lean_object* v_decls_139_){
_start:
{
if (lean_obj_tag(v_i_137_) == 10)
{
lean_object* v_i_140_; lean_object* v_value_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_153_; 
v_i_140_ = lean_ctor_get(v_i_137_, 0);
lean_inc_ref(v_i_140_);
lean_dec_ref_known(v_i_137_, 1);
v_value_141_ = lean_ctor_get(v_i_140_, 1);
v_isSharedCheck_153_ = !lean_is_exclusive(v_i_140_);
if (v_isSharedCheck_153_ == 0)
{
lean_object* v_unused_154_; 
v_unused_154_ = lean_ctor_get(v_i_140_, 0);
lean_dec(v_unused_154_);
v___x_143_ = v_i_140_;
v_isShared_144_ = v_isSharedCheck_153_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_value_141_);
lean_dec(v_i_140_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_153_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v___x_145_ = l___private_Init_Dynamic_0__Dynamic_typeNameImpl(v_value_141_);
lean_dec(v_value_141_);
v___x_146_ = ((lean_object*)(l_Lean_Linter_getDeclsByBody___lam__0___closed__4));
v___x_147_ = lean_name_eq(v___x_145_, v___x_146_);
lean_dec(v___x_145_);
if (v___x_147_ == 0)
{
lean_del_object(v___x_143_);
return v_decls_139_;
}
else
{
lean_object* v_parentDecl_x3f_148_; 
v_parentDecl_x3f_148_ = lean_ctor_get(v_ctx_136_, 1);
if (lean_obj_tag(v_parentDecl_x3f_148_) == 1)
{
lean_object* v_val_149_; lean_object* v___x_151_; 
v_val_149_ = lean_ctor_get(v_parentDecl_x3f_148_, 0);
lean_inc(v_val_149_);
if (v_isShared_144_ == 0)
{
lean_ctor_set_tag(v___x_143_, 1);
lean_ctor_set(v___x_143_, 1, v_decls_139_);
lean_ctor_set(v___x_143_, 0, v_val_149_);
v___x_151_ = v___x_143_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_val_149_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v_decls_139_);
v___x_151_ = v_reuseFailAlloc_152_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
return v___x_151_;
}
}
else
{
lean_del_object(v___x_143_);
return v_decls_139_;
}
}
}
}
else
{
lean_dec_ref(v_i_137_);
return v_decls_139_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getDeclsByBody___lam__0___boxed(lean_object* v_ctx_155_, lean_object* v_i_156_, lean_object* v_x_157_, lean_object* v_decls_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l_Lean_Linter_getDeclsByBody___lam__0(v_ctx_155_, v_i_156_, v_x_157_, v_decls_158_);
lean_dec_ref(v_x_157_);
lean_dec_ref(v_ctx_155_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getDeclsByBody(lean_object* v_t_161_){
_start:
{
lean_object* v___f_162_; lean_object* v___x_163_; 
v___f_162_ = ((lean_object*)(l_Lean_Linter_getDeclsByBody___closed__0));
v___x_163_ = l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg(v___f_162_, v_t_161_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getNewDecls___lam__0(lean_object* v_x_164_, lean_object* v_i_165_, lean_object* v_x_166_, lean_object* v_acc_167_){
_start:
{
if (lean_obj_tag(v_i_165_) == 1)
{
lean_object* v_i_168_; uint8_t v_isBinder_169_; 
v_i_168_ = lean_ctor_get(v_i_165_, 0);
v_isBinder_169_ = lean_ctor_get_uint8(v_i_168_, sizeof(void*)*4);
if (v_isBinder_169_ == 0)
{
return v_acc_167_;
}
else
{
lean_object* v_expr_170_; uint8_t v___x_171_; 
v_expr_170_ = lean_ctor_get(v_i_168_, 3);
v___x_171_ = l_Lean_Expr_isConst(v_expr_170_);
if (v___x_171_ == 0)
{
return v_acc_167_;
}
else
{
lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_172_ = l_Lean_Expr_constName_x21(v_expr_170_);
v___x_173_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_173_, 0, v___x_172_);
lean_ctor_set(v___x_173_, 1, v_acc_167_);
return v___x_173_;
}
}
}
else
{
return v_acc_167_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getNewDecls___lam__0___boxed(lean_object* v_x_174_, lean_object* v_i_175_, lean_object* v_x_176_, lean_object* v_acc_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l_Lean_Linter_getNewDecls___lam__0(v_x_174_, v_i_175_, v_x_176_, v_acc_177_);
lean_dec_ref(v_x_176_);
lean_dec_ref(v_i_175_);
lean_dec_ref(v_x_174_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getNewDecls(lean_object* v_t_180_){
_start:
{
lean_object* v___f_181_; lean_object* v___x_182_; 
v___f_181_ = ((lean_object*)(l_Lean_Linter_getNewDecls___closed__0));
v___x_182_ = l_Lean_Elab_InfoTree_collectNodesBottomUp___redArg(v___f_181_, v_t_180_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__0(lean_object* v_toPure_183_, lean_object* v_____s_184_){
_start:
{
lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_185_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_185_, 0, v_____s_184_);
v___x_186_ = lean_apply_2(v_toPure_183_, lean_box(0), v___x_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__1(lean_object* v_toPure_187_, lean_object* v_____s_188_){
_start:
{
if (lean_obj_tag(v_____s_188_) == 0)
{
lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_189_ = lean_box(0);
v___x_190_ = lean_apply_2(v_toPure_187_, lean_box(0), v___x_189_);
return v___x_190_;
}
else
{
lean_object* v_val_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_200_; 
v_val_191_ = lean_ctor_get(v_____s_188_, 0);
v_isSharedCheck_200_ = !lean_is_exclusive(v_____s_188_);
if (v_isSharedCheck_200_ == 0)
{
v___x_193_ = v_____s_188_;
v_isShared_194_ = v_isSharedCheck_200_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_val_191_);
lean_dec(v_____s_188_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_200_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v_fst_195_; lean_object* v___x_197_; 
v_fst_195_ = lean_ctor_get(v_val_191_, 0);
lean_inc(v_fst_195_);
lean_dec(v_val_191_);
if (v_isShared_194_ == 0)
{
lean_ctor_set(v___x_193_, 0, v_fst_195_);
v___x_197_ = v___x_193_;
goto v_reusejp_196_;
}
else
{
lean_object* v_reuseFailAlloc_199_; 
v_reuseFailAlloc_199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_199_, 0, v_fst_195_);
v___x_197_ = v_reuseFailAlloc_199_;
goto v_reusejp_196_;
}
v_reusejp_196_:
{
lean_object* v___x_198_; 
v___x_198_ = lean_apply_2(v_toPure_187_, lean_box(0), v___x_197_);
return v___x_198_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__2(lean_object* v_val_201_, lean_object* v___y_202_, lean_object* v_toPure_203_, lean_object* v_a_204_, lean_object* v_____x_205_){
_start:
{
if (lean_obj_tag(v_____x_205_) == 1)
{
lean_object* v_val_206_; lean_object* v___x_208_; uint8_t v_isShared_209_; uint8_t v_isSharedCheck_240_; 
v_val_206_ = lean_ctor_get(v_____x_205_, 0);
v_isSharedCheck_240_ = !lean_is_exclusive(v_____x_205_);
if (v_isSharedCheck_240_ == 0)
{
v___x_208_ = v_____x_205_;
v_isShared_209_ = v_isSharedCheck_240_;
goto v_resetjp_207_;
}
else
{
lean_inc(v_val_206_);
lean_dec(v_____x_205_);
v___x_208_ = lean_box(0);
v_isShared_209_ = v_isSharedCheck_240_;
goto v_resetjp_207_;
}
v_resetjp_207_:
{
lean_object* v_range_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_238_; 
v_range_210_ = lean_ctor_get(v_val_206_, 0);
v_isSharedCheck_238_ = !lean_is_exclusive(v_val_206_);
if (v_isSharedCheck_238_ == 0)
{
lean_object* v_unused_239_; 
v_unused_239_ = lean_ctor_get(v_val_206_, 1);
lean_dec(v_unused_239_);
v___x_212_ = v_val_206_;
v_isShared_213_ = v_isSharedCheck_238_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_range_210_);
lean_dec(v_val_206_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_238_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v_pos_214_; lean_object* v_endPos_215_; lean_object* v_pos_216_; lean_object* v_endPos_217_; uint8_t v___x_221_; 
v_pos_214_ = lean_ctor_get(v_range_210_, 0);
v_endPos_215_ = lean_ctor_get(v_range_210_, 2);
v_pos_216_ = lean_ctor_get(v_val_201_, 0);
lean_inc_ref(v_pos_216_);
v_endPos_217_ = lean_ctor_get(v_val_201_, 2);
lean_inc_ref(v_endPos_217_);
lean_dec_ref(v_val_201_);
lean_inc_ref(v_pos_214_);
v___x_221_ = l_Lean_Position_lt(v_pos_214_, v_pos_216_);
if (v___x_221_ == 0)
{
uint8_t v___x_222_; 
lean_inc_ref(v_endPos_215_);
v___x_222_ = l_Lean_Position_lt(v_endPos_217_, v_endPos_215_);
if (v___x_222_ == 0)
{
if (lean_obj_tag(v___y_202_) == 0)
{
goto v___jp_223_;
}
else
{
lean_object* v_val_232_; lean_object* v_snd_233_; lean_object* v_pos_234_; uint8_t v___x_235_; 
v_val_232_ = lean_ctor_get(v___y_202_, 0);
v_snd_233_ = lean_ctor_get(v_val_232_, 1);
v_pos_234_ = lean_ctor_get(v_snd_233_, 0);
lean_inc_ref(v_pos_234_);
lean_inc_ref(v_pos_214_);
v___x_235_ = l_Lean_Position_lt(v_pos_214_, v_pos_234_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; lean_object* v___x_237_; 
lean_del_object(v___x_212_);
lean_dec_ref(v_range_210_);
lean_del_object(v___x_208_);
lean_dec(v_a_204_);
v___x_236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_236_, 0, v___y_202_);
v___x_237_ = lean_apply_2(v_toPure_203_, lean_box(0), v___x_236_);
return v___x_237_;
}
else
{
lean_dec_ref_known(v___y_202_, 1);
goto v___jp_223_;
}
}
v___jp_223_:
{
lean_object* v___x_225_; 
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 1, v_range_210_);
lean_ctor_set(v___x_212_, 0, v_a_204_);
v___x_225_ = v___x_212_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_231_; 
v_reuseFailAlloc_231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_231_, 0, v_a_204_);
lean_ctor_set(v_reuseFailAlloc_231_, 1, v_range_210_);
v___x_225_ = v_reuseFailAlloc_231_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
lean_object* v___x_227_; 
if (v_isShared_209_ == 0)
{
lean_ctor_set(v___x_208_, 0, v___x_225_);
v___x_227_ = v___x_208_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v___x_225_);
v___x_227_ = v_reuseFailAlloc_230_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_228_, 0, v___x_227_);
v___x_229_ = lean_apply_2(v_toPure_203_, lean_box(0), v___x_228_);
return v___x_229_;
}
}
}
}
else
{
lean_del_object(v___x_212_);
lean_dec_ref(v_range_210_);
lean_del_object(v___x_208_);
lean_dec(v_a_204_);
goto v___jp_218_;
}
}
else
{
lean_dec_ref(v_endPos_217_);
lean_del_object(v___x_212_);
lean_dec_ref(v_range_210_);
lean_del_object(v___x_208_);
lean_dec(v_a_204_);
goto v___jp_218_;
}
v___jp_218_:
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_219_, 0, v___y_202_);
v___x_220_ = lean_apply_2(v_toPure_203_, lean_box(0), v___x_219_);
return v___x_220_;
}
}
}
}
else
{
lean_object* v___x_241_; lean_object* v___x_242_; 
lean_dec(v_____x_205_);
lean_dec(v_a_204_);
lean_dec_ref(v_val_201_);
v___x_241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_241_, 0, v___y_202_);
v___x_242_ = lean_apply_2(v_toPure_203_, lean_box(0), v___x_241_);
return v___x_242_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__3(lean_object* v_val_243_, lean_object* v_toPure_244_, lean_object* v_inst_245_, lean_object* v_inst_246_, lean_object* v_toBind_247_, lean_object* v_a_248_, lean_object* v_x_249_, lean_object* v___y_250_){
_start:
{
lean_object* v___f_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
lean_inc(v_a_248_);
v___f_251_ = lean_alloc_closure((void*)(l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__2), 5, 4);
lean_closure_set(v___f_251_, 0, v_val_243_);
lean_closure_set(v___f_251_, 1, v___y_250_);
lean_closure_set(v___f_251_, 2, v_toPure_244_);
lean_closure_set(v___f_251_, 3, v_a_248_);
v___x_252_ = l_Lean_findDeclarationRangesCore_x3f___redArg(v_inst_245_, v_inst_246_, v_a_248_);
v___x_253_ = lean_apply_4(v_toBind_247_, lean_box(0), lean_box(0), v___x_252_, v___f_251_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__4(lean_object* v_toFunctor_254_, lean_object* v_toPure_255_, lean_object* v_toSeq_256_, lean_object* v_toSeqLeft_257_, lean_object* v_toSeqRight_258_, lean_object* v_toBind_259_, lean_object* v___f_260_, lean_object* v___f_261_, lean_object* v_t_262_, lean_object* v_____s_263_){
_start:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_264_ = l_Lean_Linter_getNewDecls(v_t_262_);
lean_inc(v___x_264_);
lean_inc(v_toBind_259_);
v___x_265_ = l_List_forIn_x27_loop___flat___redArg(v_toFunctor_254_, v_toPure_255_, v_toSeq_256_, v_toSeqLeft_257_, v_toSeqRight_258_, v_toBind_259_, v___x_264_, v___f_260_, v___x_264_, v_____s_263_);
lean_dec(v___x_264_);
v___x_266_ = lean_apply_4(v_toBind_259_, lean_box(0), lean_box(0), v___x_265_, v___f_261_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__5(lean_object* v_inst_267_, lean_object* v_best_x3f_268_, lean_object* v___f_269_, lean_object* v_toBind_270_, lean_object* v___f_271_, lean_object* v_____do__lift_272_){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_273_ = l_Lean_PersistentArray_forIn___redArg(v_inst_267_, v_____do__lift_272_, v_best_x3f_268_, v___f_269_);
v___x_274_ = lean_apply_4(v_toBind_270_, lean_box(0), lean_box(0), v___x_273_, v___f_271_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__5___boxed(lean_object* v_inst_275_, lean_object* v_best_x3f_276_, lean_object* v___f_277_, lean_object* v_toBind_278_, lean_object* v___f_279_, lean_object* v_____do__lift_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__5(v_inst_275_, v_best_x3f_276_, v___f_277_, v_toBind_278_, v___f_279_, v_____do__lift_280_);
lean_dec_ref(v_____do__lift_280_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__6(lean_object* v_toPure_282_, lean_object* v_inst_283_, lean_object* v_inst_284_, lean_object* v_toBind_285_, lean_object* v_toFunctor_286_, lean_object* v_toSeq_287_, lean_object* v_toSeqLeft_288_, lean_object* v_toSeqRight_289_, lean_object* v___f_290_, lean_object* v___f_291_, lean_object* v_inst_292_, lean_object* v_____x_293_){
_start:
{
if (lean_obj_tag(v_____x_293_) == 1)
{
lean_object* v_val_294_; lean_object* v___f_295_; lean_object* v___f_296_; lean_object* v_best_x3f_297_; lean_object* v___f_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v_val_294_ = lean_ctor_get(v_____x_293_, 0);
lean_inc(v_val_294_);
lean_dec_ref_known(v_____x_293_, 1);
lean_inc_n(v_toBind_285_, 3);
lean_inc_ref_n(v_inst_283_, 2);
lean_inc(v_toPure_282_);
v___f_295_ = lean_alloc_closure((void*)(l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__3), 8, 5);
lean_closure_set(v___f_295_, 0, v_val_294_);
lean_closure_set(v___f_295_, 1, v_toPure_282_);
lean_closure_set(v___f_295_, 2, v_inst_283_);
lean_closure_set(v___f_295_, 3, v_inst_284_);
lean_closure_set(v___f_295_, 4, v_toBind_285_);
v___f_296_ = lean_alloc_closure((void*)(l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__4), 10, 8);
lean_closure_set(v___f_296_, 0, v_toFunctor_286_);
lean_closure_set(v___f_296_, 1, v_toPure_282_);
lean_closure_set(v___f_296_, 2, v_toSeq_287_);
lean_closure_set(v___f_296_, 3, v_toSeqLeft_288_);
lean_closure_set(v___f_296_, 4, v_toSeqRight_289_);
lean_closure_set(v___f_296_, 5, v_toBind_285_);
lean_closure_set(v___f_296_, 6, v___f_295_);
lean_closure_set(v___f_296_, 7, v___f_290_);
v_best_x3f_297_ = lean_box(0);
v___f_298_ = lean_alloc_closure((void*)(l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__5___boxed), 6, 5);
lean_closure_set(v___f_298_, 0, v_inst_283_);
lean_closure_set(v___f_298_, 1, v_best_x3f_297_);
lean_closure_set(v___f_298_, 2, v___f_296_);
lean_closure_set(v___f_298_, 3, v_toBind_285_);
lean_closure_set(v___f_298_, 4, v___f_291_);
v___x_299_ = l_Lean_Elab_getInfoTrees___redArg(v_inst_292_, v_inst_283_);
v___x_300_ = lean_apply_4(v_toBind_285_, lean_box(0), lean_box(0), v___x_299_, v___f_298_);
return v___x_300_;
}
else
{
lean_object* v___x_301_; lean_object* v___x_302_; 
lean_dec(v_____x_293_);
lean_dec_ref(v_inst_292_);
lean_dec(v___f_291_);
lean_dec(v___f_290_);
lean_dec(v_toSeqRight_289_);
lean_dec(v_toSeqLeft_288_);
lean_dec(v_toSeq_287_);
lean_dec_ref(v_toFunctor_286_);
lean_dec(v_toBind_285_);
lean_dec_ref(v_inst_284_);
lean_dec_ref(v_inst_283_);
v___x_301_ = lean_box(0);
v___x_302_ = lean_apply_2(v_toPure_282_, lean_box(0), v___x_301_);
return v___x_302_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg(lean_object* v_inst_303_, lean_object* v_inst_304_, lean_object* v_inst_305_, lean_object* v_inst_306_, lean_object* v_stx_307_){
_start:
{
lean_object* v_toApplicative_308_; lean_object* v_toBind_309_; lean_object* v_toFunctor_310_; lean_object* v_toPure_311_; lean_object* v_toSeq_312_; lean_object* v_toSeqLeft_313_; lean_object* v_toSeqRight_314_; lean_object* v___x_315_; lean_object* v___f_316_; lean_object* v___f_317_; lean_object* v___f_318_; lean_object* v___x_319_; 
v_toApplicative_308_ = lean_ctor_get(v_inst_303_, 0);
v_toBind_309_ = lean_ctor_get(v_inst_303_, 1);
lean_inc_n(v_toBind_309_, 2);
v_toFunctor_310_ = lean_ctor_get(v_toApplicative_308_, 0);
lean_inc_ref(v_toFunctor_310_);
v_toPure_311_ = lean_ctor_get(v_toApplicative_308_, 1);
lean_inc_n(v_toPure_311_, 3);
v_toSeq_312_ = lean_ctor_get(v_toApplicative_308_, 2);
lean_inc(v_toSeq_312_);
v_toSeqLeft_313_ = lean_ctor_get(v_toApplicative_308_, 3);
lean_inc(v_toSeqLeft_313_);
v_toSeqRight_314_ = lean_ctor_get(v_toApplicative_308_, 4);
lean_inc(v_toSeqRight_314_);
lean_inc_ref(v_inst_303_);
v___x_315_ = l_Lean_Elab_getDeclarationRange_x3f___redArg(v_inst_303_, v_inst_306_, v_stx_307_);
v___f_316_ = lean_alloc_closure((void*)(l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_316_, 0, v_toPure_311_);
v___f_317_ = lean_alloc_closure((void*)(l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__1), 2, 1);
lean_closure_set(v___f_317_, 0, v_toPure_311_);
v___f_318_ = lean_alloc_closure((void*)(l_Lean_Linter_findMatchingDecl_x3f___redArg___lam__6), 12, 11);
lean_closure_set(v___f_318_, 0, v_toPure_311_);
lean_closure_set(v___f_318_, 1, v_inst_303_);
lean_closure_set(v___f_318_, 2, v_inst_305_);
lean_closure_set(v___f_318_, 3, v_toBind_309_);
lean_closure_set(v___f_318_, 4, v_toFunctor_310_);
lean_closure_set(v___f_318_, 5, v_toSeq_312_);
lean_closure_set(v___f_318_, 6, v_toSeqLeft_313_);
lean_closure_set(v___f_318_, 7, v_toSeqRight_314_);
lean_closure_set(v___f_318_, 8, v___f_316_);
lean_closure_set(v___f_318_, 9, v___f_317_);
lean_closure_set(v___f_318_, 10, v_inst_304_);
v___x_319_ = lean_apply_4(v_toBind_309_, lean_box(0), lean_box(0), v___x_315_, v___f_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___redArg___boxed(lean_object* v_inst_320_, lean_object* v_inst_321_, lean_object* v_inst_322_, lean_object* v_inst_323_, lean_object* v_stx_324_){
_start:
{
lean_object* v_res_325_; 
v_res_325_ = l_Lean_Linter_findMatchingDecl_x3f___redArg(v_inst_320_, v_inst_321_, v_inst_322_, v_inst_323_, v_stx_324_);
lean_dec(v_stx_324_);
return v_res_325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f(lean_object* v_m_326_, lean_object* v_inst_327_, lean_object* v_inst_328_, lean_object* v_inst_329_, lean_object* v_inst_330_, lean_object* v_stx_331_){
_start:
{
lean_object* v___x_332_; 
v___x_332_ = l_Lean_Linter_findMatchingDecl_x3f___redArg(v_inst_327_, v_inst_328_, v_inst_329_, v_inst_330_, v_stx_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findMatchingDecl_x3f___boxed(lean_object* v_m_333_, lean_object* v_inst_334_, lean_object* v_inst_335_, lean_object* v_inst_336_, lean_object* v_inst_337_, lean_object* v_stx_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l_Lean_Linter_findMatchingDecl_x3f(v_m_333_, v_inst_334_, v_inst_335_, v_inst_336_, v_inst_337_, v_stx_338_);
lean_dec(v_stx_338_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__0(lean_object* v_val_340_, lean_object* v_toPure_341_, lean_object* v_____do__lift_342_){
_start:
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_343_ = l_Lean_Environment_mainModule(v_____do__lift_342_);
v___x_344_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v_val_340_);
v___x_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
v___x_346_ = lean_apply_2(v_toPure_341_, lean_box(0), v___x_345_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__0___boxed(lean_object* v_val_347_, lean_object* v_toPure_348_, lean_object* v_____do__lift_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__0(v_val_347_, v_toPure_348_, v_____do__lift_349_);
lean_dec_ref(v_____do__lift_349_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__1(lean_object* v_inst_351_, lean_object* v_toPure_352_, lean_object* v_toBind_353_, lean_object* v_____x_354_){
_start:
{
if (lean_obj_tag(v_____x_354_) == 1)
{
lean_object* v_val_355_; lean_object* v_getEnv_356_; lean_object* v___f_357_; lean_object* v___x_358_; 
v_val_355_ = lean_ctor_get(v_____x_354_, 0);
lean_inc(v_val_355_);
lean_dec_ref_known(v_____x_354_, 1);
v_getEnv_356_ = lean_ctor_get(v_inst_351_, 0);
lean_inc(v_getEnv_356_);
lean_dec_ref(v_inst_351_);
v___f_357_ = lean_alloc_closure((void*)(l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_357_, 0, v_val_355_);
lean_closure_set(v___f_357_, 1, v_toPure_352_);
v___x_358_ = lean_apply_4(v_toBind_353_, lean_box(0), lean_box(0), v_getEnv_356_, v___f_357_);
return v___x_358_;
}
else
{
lean_object* v___x_359_; lean_object* v___x_360_; 
lean_dec(v_____x_354_);
lean_dec(v_toBind_353_);
lean_dec_ref(v_inst_351_);
v___x_359_ = lean_box(0);
v___x_360_ = lean_apply_2(v_toPure_352_, lean_box(0), v___x_359_);
return v___x_360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg(lean_object* v_inst_361_, lean_object* v_inst_362_, lean_object* v_inst_363_, lean_object* v_inst_364_, lean_object* v_stx_365_){
_start:
{
lean_object* v_toApplicative_366_; lean_object* v_toBind_367_; lean_object* v_toPure_368_; lean_object* v___x_369_; lean_object* v___f_370_; lean_object* v___x_371_; 
v_toApplicative_366_ = lean_ctor_get(v_inst_361_, 0);
v_toBind_367_ = lean_ctor_get(v_inst_361_, 1);
lean_inc_n(v_toBind_367_, 2);
v_toPure_368_ = lean_ctor_get(v_toApplicative_366_, 1);
lean_inc(v_toPure_368_);
lean_inc_ref(v_inst_363_);
v___x_369_ = l_Lean_Linter_findMatchingDecl_x3f___redArg(v_inst_361_, v_inst_362_, v_inst_363_, v_inst_364_, v_stx_365_);
v___f_370_ = lean_alloc_closure((void*)(l_Lean_Linter_findCodeQualitySource_x3f___redArg___lam__1), 4, 3);
lean_closure_set(v___f_370_, 0, v_inst_363_);
lean_closure_set(v___f_370_, 1, v_toPure_368_);
lean_closure_set(v___f_370_, 2, v_toBind_367_);
v___x_371_ = lean_apply_4(v_toBind_367_, lean_box(0), lean_box(0), v___x_369_, v___f_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___redArg___boxed(lean_object* v_inst_372_, lean_object* v_inst_373_, lean_object* v_inst_374_, lean_object* v_inst_375_, lean_object* v_stx_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_Lean_Linter_findCodeQualitySource_x3f___redArg(v_inst_372_, v_inst_373_, v_inst_374_, v_inst_375_, v_stx_376_);
lean_dec(v_stx_376_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f(lean_object* v_m_378_, lean_object* v_inst_379_, lean_object* v_inst_380_, lean_object* v_inst_381_, lean_object* v_inst_382_, lean_object* v_stx_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Lean_Linter_findCodeQualitySource_x3f___redArg(v_inst_379_, v_inst_380_, v_inst_381_, v_inst_382_, v_stx_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource_x3f___boxed(lean_object* v_m_385_, lean_object* v_inst_386_, lean_object* v_inst_387_, lean_object* v_inst_388_, lean_object* v_inst_389_, lean_object* v_stx_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = l_Lean_Linter_findCodeQualitySource_x3f(v_m_385_, v_inst_386_, v_inst_387_, v_inst_388_, v_inst_389_, v_stx_390_);
lean_dec(v_stx_390_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__0(lean_object* v_toPure_392_, lean_object* v_____do__lift_393_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_394_ = l_Lean_Environment_mainModule(v_____do__lift_393_);
v___x_395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
v___x_396_ = lean_apply_2(v_toPure_392_, lean_box(0), v___x_395_);
return v___x_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__0___boxed(lean_object* v_toPure_397_, lean_object* v_____do__lift_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_Linter_findCodeQualitySource___redArg___lam__0(v_toPure_397_, v_____do__lift_398_);
lean_dec_ref(v_____do__lift_398_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__1(lean_object* v_val_400_, lean_object* v_toPure_401_, lean_object* v_____do__lift_402_){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; 
v___x_403_ = l_Lean_Environment_mainModule(v_____do__lift_402_);
v___x_404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
lean_ctor_set(v___x_404_, 1, v_val_400_);
v___x_405_ = lean_apply_2(v_toPure_401_, lean_box(0), v___x_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__1___boxed(lean_object* v_val_406_, lean_object* v_toPure_407_, lean_object* v_____do__lift_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l_Lean_Linter_findCodeQualitySource___redArg___lam__1(v_val_406_, v_toPure_407_, v_____do__lift_408_);
lean_dec_ref(v_____do__lift_408_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___lam__2(lean_object* v_inst_410_, lean_object* v_toBind_411_, lean_object* v___f_412_, lean_object* v_toPure_413_, lean_object* v_____do__lift_414_){
_start:
{
if (lean_obj_tag(v_____do__lift_414_) == 0)
{
lean_object* v_getEnv_415_; lean_object* v___x_416_; 
lean_dec(v_toPure_413_);
v_getEnv_415_ = lean_ctor_get(v_inst_410_, 0);
lean_inc(v_getEnv_415_);
lean_dec_ref(v_inst_410_);
v___x_416_ = lean_apply_4(v_toBind_411_, lean_box(0), lean_box(0), v_getEnv_415_, v___f_412_);
return v___x_416_;
}
else
{
lean_object* v_val_417_; lean_object* v_getEnv_418_; lean_object* v___f_419_; lean_object* v___x_420_; 
lean_dec(v___f_412_);
v_val_417_ = lean_ctor_get(v_____do__lift_414_, 0);
lean_inc(v_val_417_);
lean_dec_ref_known(v_____do__lift_414_, 1);
v_getEnv_418_ = lean_ctor_get(v_inst_410_, 0);
lean_inc(v_getEnv_418_);
lean_dec_ref(v_inst_410_);
v___f_419_ = lean_alloc_closure((void*)(l_Lean_Linter_findCodeQualitySource___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_419_, 0, v_val_417_);
lean_closure_set(v___f_419_, 1, v_toPure_413_);
v___x_420_ = lean_apply_4(v_toBind_411_, lean_box(0), lean_box(0), v_getEnv_418_, v___f_419_);
return v___x_420_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg(lean_object* v_inst_421_, lean_object* v_inst_422_, lean_object* v_inst_423_, lean_object* v_inst_424_, lean_object* v_stx_425_){
_start:
{
lean_object* v_toApplicative_426_; lean_object* v_toBind_427_; lean_object* v_toPure_428_; lean_object* v___x_429_; lean_object* v___f_430_; lean_object* v___f_431_; lean_object* v___x_432_; 
v_toApplicative_426_ = lean_ctor_get(v_inst_421_, 0);
v_toBind_427_ = lean_ctor_get(v_inst_421_, 1);
lean_inc_n(v_toBind_427_, 2);
v_toPure_428_ = lean_ctor_get(v_toApplicative_426_, 1);
lean_inc_n(v_toPure_428_, 2);
lean_inc_ref(v_inst_423_);
v___x_429_ = l_Lean_Linter_findMatchingDecl_x3f___redArg(v_inst_421_, v_inst_422_, v_inst_423_, v_inst_424_, v_stx_425_);
v___f_430_ = lean_alloc_closure((void*)(l_Lean_Linter_findCodeQualitySource___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_430_, 0, v_toPure_428_);
v___f_431_ = lean_alloc_closure((void*)(l_Lean_Linter_findCodeQualitySource___redArg___lam__2), 5, 4);
lean_closure_set(v___f_431_, 0, v_inst_423_);
lean_closure_set(v___f_431_, 1, v_toBind_427_);
lean_closure_set(v___f_431_, 2, v___f_430_);
lean_closure_set(v___f_431_, 3, v_toPure_428_);
v___x_432_ = lean_apply_4(v_toBind_427_, lean_box(0), lean_box(0), v___x_429_, v___f_431_);
return v___x_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___redArg___boxed(lean_object* v_inst_433_, lean_object* v_inst_434_, lean_object* v_inst_435_, lean_object* v_inst_436_, lean_object* v_stx_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l_Lean_Linter_findCodeQualitySource___redArg(v_inst_433_, v_inst_434_, v_inst_435_, v_inst_436_, v_stx_437_);
lean_dec(v_stx_437_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource(lean_object* v_m_439_, lean_object* v_inst_440_, lean_object* v_inst_441_, lean_object* v_inst_442_, lean_object* v_inst_443_, lean_object* v_stx_444_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_Lean_Linter_findCodeQualitySource___redArg(v_inst_440_, v_inst_441_, v_inst_442_, v_inst_443_, v_stx_444_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_findCodeQualitySource___boxed(lean_object* v_m_446_, lean_object* v_inst_447_, lean_object* v_inst_448_, lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_stx_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l_Lean_Linter_findCodeQualitySource(v_m_446_, v_inst_447_, v_inst_448_, v_inst_449_, v_inst_450_, v_stx_451_);
lean_dec(v_stx_451_);
return v_res_452_;
}
}
lean_object* runtime_initialize_Lean_Elab_InfoTree_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_Init(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Term(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_CodeQuality_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Linter_Util(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_InfoTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_CodeQuality_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Linter_Util(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_InfoTree_Util(uint8_t builtin);
lean_object* initialize_Lean_Linter_Init(uint8_t builtin);
lean_object* initialize_Lean_Elab_Term(uint8_t builtin);
lean_object* initialize_Lean_Linter_CodeQuality_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Linter_Util(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_InfoTree_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Term(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_CodeQuality_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Linter_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Linter_Util(builtin);
}
#ifdef __cplusplus
}
#endif
