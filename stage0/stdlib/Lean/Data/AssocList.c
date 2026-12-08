// Lean compiler output
// Module: Lean.Data.AssocList
// Imports: public import Init.Data.List.Impl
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
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_nil_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_nil_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_cons_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_cons_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList_default___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_AssocList_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lean_AssocList_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_instEmptyCollection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_insertNew___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_insertNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_AssocList_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__0 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__0_value;
static const lean_closure_object l_Lean_AssocList_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__1 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__1_value;
static const lean_closure_object l_Lean_AssocList_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__2 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__2_value;
static const lean_closure_object l_Lean_AssocList_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__3 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__3_value;
static const lean_closure_object l_Lean_AssocList_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__4 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__4_value;
static const lean_closure_object l_Lean_AssocList_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__5 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__5_value;
static const lean_closure_object l_Lean_AssocList_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__6 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Lean_AssocList_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_AssocList_foldl___redArg___closed__0_value),((lean_object*)&l_Lean_AssocList_foldl___redArg___closed__1_value)}};
static const lean_object* l_Lean_AssocList_foldl___redArg___closed__7 = (const lean_object*)&l_Lean_AssocList_foldl___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_AssocList_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_toList___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_toList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_forM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_forM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_forM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_mapKey___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_mapKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_mapVal___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_mapVal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_findEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_findEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_replace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_replace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_AssocList_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl___redArg(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl___redArg___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_AssocList_ctorIdx___impl___redArg(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl(lean_object* v_00_u03b1_5_, lean_object* v_00_u03b2_6_, lean_object* v_x_7_){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = lean_obj_tag_nat(v_x_7_);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorIdx___impl___boxed(lean_object* v_00_u03b1_9_, lean_object* v_00_u03b2_10_, lean_object* v_x_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_AssocList_ctorIdx___impl(v_00_u03b1_9_, v_00_u03b2_10_, v_x_11_);
lean_dec(v_x_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorElim___redArg(lean_object* v_t_13_, lean_object* v_k_14_){
_start:
{
if (lean_obj_tag(v_t_13_) == 0)
{
return v_k_14_;
}
else
{
lean_object* v_key_15_; lean_object* v_value_16_; lean_object* v_tail_17_; lean_object* v___x_18_; 
v_key_15_ = lean_ctor_get(v_t_13_, 0);
lean_inc(v_key_15_);
v_value_16_ = lean_ctor_get(v_t_13_, 1);
lean_inc(v_value_16_);
v_tail_17_ = lean_ctor_get(v_t_13_, 2);
lean_inc(v_tail_17_);
lean_dec_ref_known(v_t_13_, 3);
v___x_18_ = lean_apply_3(v_k_14_, v_key_15_, v_value_16_, v_tail_17_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorElim(lean_object* v_00_u03b1_19_, lean_object* v_00_u03b2_20_, lean_object* v_motive_21_, lean_object* v_ctorIdx_22_, lean_object* v_t_23_, lean_object* v_h_24_, lean_object* v_k_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lean_AssocList_ctorElim___redArg(v_t_23_, v_k_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_ctorElim___boxed(lean_object* v_00_u03b1_27_, lean_object* v_00_u03b2_28_, lean_object* v_motive_29_, lean_object* v_ctorIdx_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_k_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_AssocList_ctorElim(v_00_u03b1_27_, v_00_u03b2_28_, v_motive_29_, v_ctorIdx_30_, v_t_31_, v_h_32_, v_k_33_);
lean_dec(v_ctorIdx_30_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_nil_elim___redArg(lean_object* v_t_35_, lean_object* v_nil_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Lean_AssocList_ctorElim___redArg(v_t_35_, v_nil_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_nil_elim(lean_object* v_00_u03b1_38_, lean_object* v_00_u03b2_39_, lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_nil_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lean_AssocList_ctorElim___redArg(v_t_41_, v_nil_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_cons_elim___redArg(lean_object* v_t_45_, lean_object* v_cons_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Lean_AssocList_ctorElim___redArg(v_t_45_, v_cons_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_cons_elim(lean_object* v_00_u03b1_48_, lean_object* v_00_u03b2_49_, lean_object* v_motive_50_, lean_object* v_t_51_, lean_object* v_h_52_, lean_object* v_cons_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l_Lean_AssocList_ctorElim___redArg(v_t_51_, v_cons_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList_default___redArg(){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = lean_box(0);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList_default___redArg___boxed(lean_object* v___dummy_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Lean_instInhabitedAssocList_default___redArg();
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList_default(lean_object* v_00_u03b1_59_, lean_object* v_00_u03b2_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = lean_box(0);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList___redArg(){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = lean_box(0);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList___redArg___boxed(lean_object* v___dummy_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_Lean_instInhabitedAssocList___redArg();
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedAssocList(lean_object* v_a_66_, lean_object* v_a_67_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = lean_box(0);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_empty___redArg(){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = lean_box(0);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_empty___redArg___boxed(lean_object* v___dummy_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_AssocList_empty___redArg();
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_empty(lean_object* v_00_u03b1_73_, lean_object* v_00_u03b2_74_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = lean_box(0);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = lean_box(0);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_instEmptyCollection___redArg___boxed(lean_object* v___dummy_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_Lean_AssocList_instEmptyCollection___redArg();
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_instEmptyCollection(lean_object* v_00_u03b1_80_, lean_object* v_00_u03b2_81_){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = lean_box(0);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_insertNew___redArg(lean_object* v_m_83_, lean_object* v_k_84_, lean_object* v_v_85_){
_start:
{
lean_object* v___x_86_; 
v___x_86_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_86_, 0, v_k_84_);
lean_ctor_set(v___x_86_, 1, v_v_85_);
lean_ctor_set(v___x_86_, 2, v_m_83_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_insertNew(lean_object* v_00_u03b1_87_, lean_object* v_00_u03b2_88_, lean_object* v_m_89_, lean_object* v_k_90_, lean_object* v_v_91_){
_start:
{
lean_object* v___x_92_; 
v___x_92_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_92_, 0, v_k_90_);
lean_ctor_set(v___x_92_, 1, v_v_91_);
lean_ctor_set(v___x_92_, 2, v_m_89_);
return v___x_92_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_isEmpty___redArg(lean_object* v_x_93_){
_start:
{
if (lean_obj_tag(v_x_93_) == 0)
{
uint8_t v___x_94_; 
v___x_94_ = 1;
return v___x_94_;
}
else
{
uint8_t v___x_95_; 
v___x_95_ = 0;
return v___x_95_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_isEmpty___redArg___boxed(lean_object* v_x_96_){
_start:
{
uint8_t v_res_97_; lean_object* v_r_98_; 
v_res_97_ = l_Lean_AssocList_isEmpty___redArg(v_x_96_);
lean_dec(v_x_96_);
v_r_98_ = lean_box(v_res_97_);
return v_r_98_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_isEmpty(lean_object* v_00_u03b1_99_, lean_object* v_00_u03b2_100_, lean_object* v_x_101_){
_start:
{
uint8_t v___x_102_; 
v___x_102_ = l_Lean_AssocList_isEmpty___redArg(v_x_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_isEmpty___boxed(lean_object* v_00_u03b1_103_, lean_object* v_00_u03b2_104_, lean_object* v_x_105_){
_start:
{
uint8_t v_res_106_; lean_object* v_r_107_; 
v_res_106_ = l_Lean_AssocList_isEmpty(v_00_u03b1_103_, v_00_u03b2_104_, v_x_105_);
lean_dec(v_x_105_);
v_r_107_ = lean_box(v_res_106_);
return v_r_107_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___flat___redArg(lean_object* v_toFunctor_108_, lean_object* v_toPure_109_, lean_object* v_toSeq_110_, lean_object* v_toSeqLeft_111_, lean_object* v_toSeqRight_112_, lean_object* v_toBind_113_, lean_object* v_f_114_, lean_object* v_x_115_, lean_object* v_x_116_){
_start:
{
if (lean_obj_tag(v_x_116_) == 0)
{
lean_object* v___x_117_; 
lean_dec(v_f_114_);
lean_dec(v_toBind_113_);
lean_dec(v_toSeqRight_112_);
lean_dec(v_toSeqLeft_111_);
lean_dec(v_toSeq_110_);
lean_dec_ref(v_toFunctor_108_);
v___x_117_ = lean_apply_2(v_toPure_109_, lean_box(0), v_x_115_);
return v___x_117_;
}
else
{
lean_object* v_key_118_; lean_object* v_value_119_; lean_object* v_tail_120_; lean_object* v___f_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v_key_118_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_key_118_);
v_value_119_ = lean_ctor_get(v_x_116_, 1);
lean_inc(v_value_119_);
v_tail_120_ = lean_ctor_get(v_x_116_, 2);
lean_inc(v_tail_120_);
lean_dec_ref_known(v_x_116_, 3);
lean_inc(v_f_114_);
lean_inc(v_toBind_113_);
v___f_121_ = lean_alloc_closure((void*)(l_Lean_AssocList_foldlM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_121_, 0, v_toFunctor_108_);
lean_closure_set(v___f_121_, 1, v_toPure_109_);
lean_closure_set(v___f_121_, 2, v_toSeq_110_);
lean_closure_set(v___f_121_, 3, v_toSeqLeft_111_);
lean_closure_set(v___f_121_, 4, v_toSeqRight_112_);
lean_closure_set(v___f_121_, 5, v_toBind_113_);
lean_closure_set(v___f_121_, 6, v_f_114_);
lean_closure_set(v___f_121_, 7, v_tail_120_);
v___x_122_ = lean_apply_3(v_f_114_, v_x_115_, v_key_118_, v_value_119_);
v___x_123_ = lean_apply_4(v_toBind_113_, lean_box(0), lean_box(0), v___x_122_, v___f_121_);
return v___x_123_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___flat___redArg___lam__0(lean_object* v_toFunctor_124_, lean_object* v_toPure_125_, lean_object* v_toSeq_126_, lean_object* v_toSeqLeft_127_, lean_object* v_toSeqRight_128_, lean_object* v_toBind_129_, lean_object* v_f_130_, lean_object* v_tail_131_, lean_object* v_d_132_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l_Lean_AssocList_foldlM___flat___redArg(v_toFunctor_124_, v_toPure_125_, v_toSeq_126_, v_toSeqLeft_127_, v_toSeqRight_128_, v_toBind_129_, v_f_130_, v_d_132_, v_tail_131_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___flat(lean_object* v_00_u03b1_134_, lean_object* v_00_u03b2_135_, lean_object* v_00_u03b4_136_, lean_object* v_m_137_, lean_object* v_toFunctor_138_, lean_object* v_toPure_139_, lean_object* v_toSeq_140_, lean_object* v_toSeqLeft_141_, lean_object* v_toSeqRight_142_, lean_object* v_toBind_143_, lean_object* v_f_144_, lean_object* v_x_145_, lean_object* v_x_146_){
_start:
{
lean_object* v___x_147_; 
v___x_147_ = l_Lean_AssocList_foldlM___flat___redArg(v_toFunctor_138_, v_toPure_139_, v_toSeq_140_, v_toSeqLeft_141_, v_toSeqRight_142_, v_toBind_143_, v_f_144_, v_x_145_, v_x_146_);
return v___x_147_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM(lean_object* v_00_u03b1_148_, lean_object* v_00_u03b2_149_, lean_object* v_00_u03b4_150_, lean_object* v_m_151_, lean_object* v_inst_152_, lean_object* v_f_153_, lean_object* v_x_154_, lean_object* v_x_155_){
_start:
{
lean_object* v___f_156_; lean_object* v___f_157_; lean_object* v___f_158_; lean_object* v___f_159_; lean_object* v___f_160_; lean_object* v___f_161_; lean_object* v___f_162_; lean_object* v___x_163_; 
v___f_156_ = lean_ctor_get(v_inst_152_, 0);
lean_inc_ref(v___f_156_);
v___f_157_ = lean_ctor_get(v_inst_152_, 1);
lean_inc(v___f_157_);
lean_dec_ref(v_inst_152_);
v___f_158_ = lean_ctor_get(v___f_156_, 0);
lean_inc_ref(v___f_158_);
v___f_159_ = lean_ctor_get(v___f_156_, 1);
lean_inc(v___f_159_);
v___f_160_ = lean_ctor_get(v___f_156_, 2);
lean_inc(v___f_160_);
v___f_161_ = lean_ctor_get(v___f_156_, 3);
lean_inc(v___f_161_);
v___f_162_ = lean_ctor_get(v___f_156_, 4);
lean_inc(v___f_162_);
lean_dec_ref(v___f_156_);
v___x_163_ = l_Lean_AssocList_foldlM___flat___redArg(v___f_158_, v___f_159_, v___f_160_, v___f_161_, v___f_162_, v___f_157_, v_f_153_, v_x_154_, v_x_155_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldl___redArg___lam__0(lean_object* v_f_164_, lean_object* v_x1_165_, lean_object* v_x2_166_, lean_object* v_x3_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = lean_apply_3(v_f_164_, v_x1_165_, v_x2_166_, v_x3_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldl___redArg(lean_object* v_f_179_, lean_object* v_init_180_, lean_object* v_as_181_){
_start:
{
lean_object* v___f_182_; lean_object* v___f_183_; lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___f_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___f_182_ = lean_alloc_closure((void*)(l_Lean_AssocList_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_182_, 0, v_f_179_);
v___f_183_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__2));
v___f_184_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__3));
v___f_185_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__4));
v___f_186_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__5));
v___f_187_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__6));
v___x_188_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__7));
v___x_189_ = l_Lean_AssocList_foldlM___flat___redArg(v___x_188_, v___f_183_, v___f_184_, v___f_185_, v___f_186_, v___f_187_, v___f_182_, v_init_180_, v_as_181_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldl(lean_object* v_00_u03b1_190_, lean_object* v_00_u03b2_191_, lean_object* v_00_u03b4_192_, lean_object* v_f_193_, lean_object* v_init_194_, lean_object* v_as_195_){
_start:
{
lean_object* v___f_196_; lean_object* v___f_197_; lean_object* v___f_198_; lean_object* v___f_199_; lean_object* v___f_200_; lean_object* v___f_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___f_196_ = lean_alloc_closure((void*)(l_Lean_AssocList_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_196_, 0, v_f_193_);
v___f_197_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__2));
v___f_198_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__3));
v___f_199_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__4));
v___f_200_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__5));
v___f_201_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__6));
v___x_202_ = ((lean_object*)(l_Lean_AssocList_foldl___redArg___closed__7));
v___x_203_ = l_Lean_AssocList_foldlM___flat___redArg(v___x_202_, v___f_197_, v___f_198_, v___f_199_, v___f_200_, v___f_201_, v___f_196_, v_init_194_, v_as_195_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___redArg(lean_object* v_x_204_, lean_object* v_x_205_){
_start:
{
if (lean_obj_tag(v_x_205_) == 0)
{
return v_x_204_;
}
else
{
lean_object* v_key_206_; lean_object* v_value_207_; lean_object* v_tail_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
v_key_206_ = lean_ctor_get(v_x_205_, 0);
v_value_207_ = lean_ctor_get(v_x_205_, 1);
v_tail_208_ = lean_ctor_get(v_x_205_, 2);
lean_inc(v_value_207_);
lean_inc(v_key_206_);
v___x_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_209_, 0, v_key_206_);
lean_ctor_set(v___x_209_, 1, v_value_207_);
v___x_210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v_x_204_);
v_x_204_ = v___x_210_;
v_x_205_ = v_tail_208_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___redArg___boxed(lean_object* v_x_212_, lean_object* v_x_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___redArg(v_x_212_, v_x_213_);
lean_dec(v_x_213_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_toList___redArg(lean_object* v_as_215_){
_start:
{
lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_216_ = lean_box(0);
v___x_217_ = l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___redArg(v___x_216_, v_as_215_);
v___x_218_ = l_List_reverse___redArg(v___x_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_toList___redArg___boxed(lean_object* v_as_219_){
_start:
{
lean_object* v_res_220_; 
v_res_220_ = l_Lean_AssocList_toList___redArg(v_as_219_);
lean_dec(v_as_219_);
return v_res_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_toList(lean_object* v_00_u03b1_221_, lean_object* v_00_u03b2_222_, lean_object* v_as_223_){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = l_Lean_AssocList_toList___redArg(v_as_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_toList___boxed(lean_object* v_00_u03b1_225_, lean_object* v_00_u03b2_226_, lean_object* v_as_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Lean_AssocList_toList(v_00_u03b1_225_, v_00_u03b2_226_, v_as_227_);
lean_dec(v_as_227_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0(lean_object* v_00_u03b1_229_, lean_object* v_00_u03b2_230_, lean_object* v_x_231_, lean_object* v_x_232_){
_start:
{
lean_object* v___x_233_; 
v___x_233_ = l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___redArg(v_x_231_, v_x_232_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0___boxed(lean_object* v_00_u03b1_234_, lean_object* v_00_u03b2_235_, lean_object* v_x_236_, lean_object* v_x_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Lean_AssocList_foldlM___at___00Lean_AssocList_toList_spec__0(v_00_u03b1_234_, v_00_u03b2_235_, v_x_236_, v_x_237_);
lean_dec(v_x_237_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_forM___flat___redArg(lean_object* v_toFunctor_239_, lean_object* v_toPure_240_, lean_object* v_toSeq_241_, lean_object* v_toSeqLeft_242_, lean_object* v_toSeqRight_243_, lean_object* v_toBind_244_, lean_object* v_f_245_, lean_object* v_x_246_){
_start:
{
if (lean_obj_tag(v_x_246_) == 0)
{
lean_object* v___x_247_; lean_object* v___x_248_; 
lean_dec(v_f_245_);
lean_dec(v_toBind_244_);
lean_dec(v_toSeqRight_243_);
lean_dec(v_toSeqLeft_242_);
lean_dec(v_toSeq_241_);
lean_dec_ref(v_toFunctor_239_);
v___x_247_ = lean_box(0);
v___x_248_ = lean_apply_2(v_toPure_240_, lean_box(0), v___x_247_);
return v___x_248_;
}
else
{
lean_object* v_key_249_; lean_object* v_value_250_; lean_object* v_tail_251_; lean_object* v___f_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_key_249_ = lean_ctor_get(v_x_246_, 0);
lean_inc(v_key_249_);
v_value_250_ = lean_ctor_get(v_x_246_, 1);
lean_inc(v_value_250_);
v_tail_251_ = lean_ctor_get(v_x_246_, 2);
lean_inc(v_tail_251_);
lean_dec_ref_known(v_x_246_, 3);
lean_inc(v_f_245_);
lean_inc(v_toBind_244_);
v___f_252_ = lean_alloc_closure((void*)(l_Lean_AssocList_forM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_252_, 0, v_toFunctor_239_);
lean_closure_set(v___f_252_, 1, v_toPure_240_);
lean_closure_set(v___f_252_, 2, v_toSeq_241_);
lean_closure_set(v___f_252_, 3, v_toSeqLeft_242_);
lean_closure_set(v___f_252_, 4, v_toSeqRight_243_);
lean_closure_set(v___f_252_, 5, v_toBind_244_);
lean_closure_set(v___f_252_, 6, v_f_245_);
lean_closure_set(v___f_252_, 7, v_tail_251_);
v___x_253_ = lean_apply_2(v_f_245_, v_key_249_, v_value_250_);
v___x_254_ = lean_apply_4(v_toBind_244_, lean_box(0), lean_box(0), v___x_253_, v___f_252_);
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_forM___flat___redArg___lam__0(lean_object* v_toFunctor_255_, lean_object* v_toPure_256_, lean_object* v_toSeq_257_, lean_object* v_toSeqLeft_258_, lean_object* v_toSeqRight_259_, lean_object* v_toBind_260_, lean_object* v_f_261_, lean_object* v_tail_262_, lean_object* v_____r_263_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l_Lean_AssocList_forM___flat___redArg(v_toFunctor_255_, v_toPure_256_, v_toSeq_257_, v_toSeqLeft_258_, v_toSeqRight_259_, v_toBind_260_, v_f_261_, v_tail_262_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_forM___flat(lean_object* v_00_u03b1_265_, lean_object* v_00_u03b2_266_, lean_object* v_m_267_, lean_object* v_toFunctor_268_, lean_object* v_toPure_269_, lean_object* v_toSeq_270_, lean_object* v_toSeqLeft_271_, lean_object* v_toSeqRight_272_, lean_object* v_toBind_273_, lean_object* v_f_274_, lean_object* v_x_275_){
_start:
{
lean_object* v___x_276_; 
v___x_276_ = l_Lean_AssocList_forM___flat___redArg(v_toFunctor_268_, v_toPure_269_, v_toSeq_270_, v_toSeqLeft_271_, v_toSeqRight_272_, v_toBind_273_, v_f_274_, v_x_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_forM(lean_object* v_00_u03b1_277_, lean_object* v_00_u03b2_278_, lean_object* v_m_279_, lean_object* v_inst_280_, lean_object* v_f_281_, lean_object* v_x_282_){
_start:
{
lean_object* v___f_283_; lean_object* v___f_284_; lean_object* v___f_285_; lean_object* v___f_286_; lean_object* v___f_287_; lean_object* v___f_288_; lean_object* v___f_289_; lean_object* v___x_290_; 
v___f_283_ = lean_ctor_get(v_inst_280_, 0);
lean_inc_ref(v___f_283_);
v___f_284_ = lean_ctor_get(v_inst_280_, 1);
lean_inc(v___f_284_);
lean_dec_ref(v_inst_280_);
v___f_285_ = lean_ctor_get(v___f_283_, 0);
lean_inc_ref(v___f_285_);
v___f_286_ = lean_ctor_get(v___f_283_, 1);
lean_inc(v___f_286_);
v___f_287_ = lean_ctor_get(v___f_283_, 2);
lean_inc(v___f_287_);
v___f_288_ = lean_ctor_get(v___f_283_, 3);
lean_inc(v___f_288_);
v___f_289_ = lean_ctor_get(v___f_283_, 4);
lean_inc(v___f_289_);
lean_dec_ref(v___f_283_);
v___x_290_ = l_Lean_AssocList_forM___flat___redArg(v___f_285_, v___f_286_, v___f_287_, v___f_288_, v___f_289_, v___f_284_, v_f_281_, v_x_282_);
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_mapKey___redArg(lean_object* v_f_291_, lean_object* v_x_292_){
_start:
{
if (lean_obj_tag(v_x_292_) == 0)
{
lean_object* v___x_293_; 
lean_dec(v_f_291_);
v___x_293_ = lean_box(0);
return v___x_293_;
}
else
{
lean_object* v_key_294_; lean_object* v_value_295_; lean_object* v_tail_296_; lean_object* v___x_298_; uint8_t v_isShared_299_; uint8_t v_isSharedCheck_305_; 
v_key_294_ = lean_ctor_get(v_x_292_, 0);
v_value_295_ = lean_ctor_get(v_x_292_, 1);
v_tail_296_ = lean_ctor_get(v_x_292_, 2);
v_isSharedCheck_305_ = !lean_is_exclusive(v_x_292_);
if (v_isSharedCheck_305_ == 0)
{
v___x_298_ = v_x_292_;
v_isShared_299_ = v_isSharedCheck_305_;
goto v_resetjp_297_;
}
else
{
lean_inc(v_tail_296_);
lean_inc(v_value_295_);
lean_inc(v_key_294_);
lean_dec(v_x_292_);
v___x_298_ = lean_box(0);
v_isShared_299_ = v_isSharedCheck_305_;
goto v_resetjp_297_;
}
v_resetjp_297_:
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_303_; 
lean_inc(v_f_291_);
v___x_300_ = lean_apply_1(v_f_291_, v_key_294_);
v___x_301_ = l_Lean_AssocList_mapKey___redArg(v_f_291_, v_tail_296_);
if (v_isShared_299_ == 0)
{
lean_ctor_set(v___x_298_, 2, v___x_301_);
lean_ctor_set(v___x_298_, 0, v___x_300_);
v___x_303_ = v___x_298_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v___x_300_);
lean_ctor_set(v_reuseFailAlloc_304_, 1, v_value_295_);
lean_ctor_set(v_reuseFailAlloc_304_, 2, v___x_301_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
return v___x_303_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_mapKey(lean_object* v_00_u03b1_306_, lean_object* v_00_u03b2_307_, lean_object* v_00_u03b4_308_, lean_object* v_f_309_, lean_object* v_x_310_){
_start:
{
lean_object* v___x_311_; 
v___x_311_ = l_Lean_AssocList_mapKey___redArg(v_f_309_, v_x_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_mapVal___redArg(lean_object* v_f_312_, lean_object* v_x_313_){
_start:
{
if (lean_obj_tag(v_x_313_) == 0)
{
lean_object* v___x_314_; 
lean_dec(v_f_312_);
v___x_314_ = lean_box(0);
return v___x_314_;
}
else
{
lean_object* v_key_315_; lean_object* v_value_316_; lean_object* v_tail_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_326_; 
v_key_315_ = lean_ctor_get(v_x_313_, 0);
v_value_316_ = lean_ctor_get(v_x_313_, 1);
v_tail_317_ = lean_ctor_get(v_x_313_, 2);
v_isSharedCheck_326_ = !lean_is_exclusive(v_x_313_);
if (v_isSharedCheck_326_ == 0)
{
v___x_319_ = v_x_313_;
v_isShared_320_ = v_isSharedCheck_326_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_tail_317_);
lean_inc(v_value_316_);
lean_inc(v_key_315_);
lean_dec(v_x_313_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_326_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_324_; 
lean_inc(v_f_312_);
v___x_321_ = lean_apply_1(v_f_312_, v_value_316_);
v___x_322_ = l_Lean_AssocList_mapVal___redArg(v_f_312_, v_tail_317_);
if (v_isShared_320_ == 0)
{
lean_ctor_set(v___x_319_, 2, v___x_322_);
lean_ctor_set(v___x_319_, 1, v___x_321_);
v___x_324_ = v___x_319_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_key_315_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v___x_321_);
lean_ctor_set(v_reuseFailAlloc_325_, 2, v___x_322_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_mapVal(lean_object* v_00_u03b1_327_, lean_object* v_00_u03b2_328_, lean_object* v_00_u03b4_329_, lean_object* v_f_330_, lean_object* v_x_331_){
_start:
{
lean_object* v___x_332_; 
v___x_332_ = l_Lean_AssocList_mapVal___redArg(v_f_330_, v_x_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_findEntry_x3f___redArg(lean_object* v_inst_333_, lean_object* v_a_334_, lean_object* v_x_335_){
_start:
{
if (lean_obj_tag(v_x_335_) == 0)
{
lean_object* v___x_336_; 
lean_dec(v_a_334_);
lean_dec_ref(v_inst_333_);
v___x_336_ = lean_box(0);
return v___x_336_;
}
else
{
lean_object* v_key_337_; lean_object* v_value_338_; lean_object* v_tail_339_; lean_object* v___x_340_; uint8_t v___x_341_; 
v_key_337_ = lean_ctor_get(v_x_335_, 0);
lean_inc_n(v_key_337_, 2);
v_value_338_ = lean_ctor_get(v_x_335_, 1);
lean_inc(v_value_338_);
v_tail_339_ = lean_ctor_get(v_x_335_, 2);
lean_inc(v_tail_339_);
lean_dec_ref_known(v_x_335_, 3);
lean_inc_ref(v_inst_333_);
lean_inc(v_a_334_);
v___x_340_ = lean_apply_2(v_inst_333_, v_key_337_, v_a_334_);
v___x_341_ = lean_unbox(v___x_340_);
if (v___x_341_ == 0)
{
lean_dec(v_value_338_);
lean_dec(v_key_337_);
v_x_335_ = v_tail_339_;
goto _start;
}
else
{
lean_object* v___x_343_; lean_object* v___x_344_; 
lean_dec(v_tail_339_);
lean_dec(v_a_334_);
lean_dec_ref(v_inst_333_);
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v_key_337_);
lean_ctor_set(v___x_343_, 1, v_value_338_);
v___x_344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
return v___x_344_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_findEntry_x3f(lean_object* v_00_u03b1_345_, lean_object* v_00_u03b2_346_, lean_object* v_inst_347_, lean_object* v_a_348_, lean_object* v_x_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l_Lean_AssocList_findEntry_x3f___redArg(v_inst_347_, v_a_348_, v_x_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f___redArg(lean_object* v_inst_351_, lean_object* v_a_352_, lean_object* v_x_353_){
_start:
{
if (lean_obj_tag(v_x_353_) == 0)
{
lean_object* v___x_354_; 
lean_dec(v_a_352_);
lean_dec_ref(v_inst_351_);
v___x_354_ = lean_box(0);
return v___x_354_;
}
else
{
lean_object* v_key_355_; lean_object* v_value_356_; lean_object* v_tail_357_; lean_object* v___x_358_; uint8_t v___x_359_; 
v_key_355_ = lean_ctor_get(v_x_353_, 0);
lean_inc(v_key_355_);
v_value_356_ = lean_ctor_get(v_x_353_, 1);
lean_inc(v_value_356_);
v_tail_357_ = lean_ctor_get(v_x_353_, 2);
lean_inc(v_tail_357_);
lean_dec_ref_known(v_x_353_, 3);
lean_inc_ref(v_inst_351_);
lean_inc(v_a_352_);
v___x_358_ = lean_apply_2(v_inst_351_, v_key_355_, v_a_352_);
v___x_359_ = lean_unbox(v___x_358_);
if (v___x_359_ == 0)
{
lean_dec(v_value_356_);
v_x_353_ = v_tail_357_;
goto _start;
}
else
{
lean_object* v___x_361_; 
lean_dec(v_tail_357_);
lean_dec(v_a_352_);
lean_dec_ref(v_inst_351_);
v___x_361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_361_, 0, v_value_356_);
return v___x_361_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_find_x3f(lean_object* v_00_u03b1_362_, lean_object* v_00_u03b2_363_, lean_object* v_inst_364_, lean_object* v_a_365_, lean_object* v_x_366_){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l_Lean_AssocList_find_x3f___redArg(v_inst_364_, v_a_365_, v_x_366_);
return v___x_367_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_contains___redArg(lean_object* v_inst_368_, lean_object* v_a_369_, lean_object* v_x_370_){
_start:
{
if (lean_obj_tag(v_x_370_) == 0)
{
uint8_t v___x_371_; 
lean_dec(v_a_369_);
lean_dec_ref(v_inst_368_);
v___x_371_ = 0;
return v___x_371_;
}
else
{
lean_object* v_key_372_; lean_object* v_tail_373_; lean_object* v___x_374_; uint8_t v___x_375_; 
v_key_372_ = lean_ctor_get(v_x_370_, 0);
lean_inc(v_key_372_);
v_tail_373_ = lean_ctor_get(v_x_370_, 2);
lean_inc(v_tail_373_);
lean_dec_ref_known(v_x_370_, 3);
lean_inc_ref(v_inst_368_);
lean_inc(v_a_369_);
v___x_374_ = lean_apply_2(v_inst_368_, v_key_372_, v_a_369_);
v___x_375_ = lean_unbox(v___x_374_);
if (v___x_375_ == 0)
{
v_x_370_ = v_tail_373_;
goto _start;
}
else
{
uint8_t v___x_377_; 
lean_dec(v_tail_373_);
lean_dec(v_a_369_);
lean_dec_ref(v_inst_368_);
v___x_377_ = lean_unbox(v___x_374_);
return v___x_377_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_contains___redArg___boxed(lean_object* v_inst_378_, lean_object* v_a_379_, lean_object* v_x_380_){
_start:
{
uint8_t v_res_381_; lean_object* v_r_382_; 
v_res_381_ = l_Lean_AssocList_contains___redArg(v_inst_378_, v_a_379_, v_x_380_);
v_r_382_ = lean_box(v_res_381_);
return v_r_382_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_contains(lean_object* v_00_u03b1_383_, lean_object* v_00_u03b2_384_, lean_object* v_inst_385_, lean_object* v_a_386_, lean_object* v_x_387_){
_start:
{
uint8_t v___x_388_; 
v___x_388_ = l_Lean_AssocList_contains___redArg(v_inst_385_, v_a_386_, v_x_387_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_contains___boxed(lean_object* v_00_u03b1_389_, lean_object* v_00_u03b2_390_, lean_object* v_inst_391_, lean_object* v_a_392_, lean_object* v_x_393_){
_start:
{
uint8_t v_res_394_; lean_object* v_r_395_; 
v_res_394_ = l_Lean_AssocList_contains(v_00_u03b1_389_, v_00_u03b2_390_, v_inst_391_, v_a_392_, v_x_393_);
v_r_395_ = lean_box(v_res_394_);
return v_r_395_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_replace___redArg(lean_object* v_inst_396_, lean_object* v_a_397_, lean_object* v_b_398_, lean_object* v_x_399_){
_start:
{
if (lean_obj_tag(v_x_399_) == 0)
{
lean_dec(v_b_398_);
lean_dec(v_a_397_);
lean_dec_ref(v_inst_396_);
return v_x_399_;
}
else
{
lean_object* v_key_400_; lean_object* v_value_401_; lean_object* v_tail_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_415_; 
v_key_400_ = lean_ctor_get(v_x_399_, 0);
v_value_401_ = lean_ctor_get(v_x_399_, 1);
v_tail_402_ = lean_ctor_get(v_x_399_, 2);
v_isSharedCheck_415_ = !lean_is_exclusive(v_x_399_);
if (v_isSharedCheck_415_ == 0)
{
v___x_404_ = v_x_399_;
v_isShared_405_ = v_isSharedCheck_415_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_tail_402_);
lean_inc(v_value_401_);
lean_inc(v_key_400_);
lean_dec(v_x_399_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_415_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_406_; uint8_t v___x_407_; 
lean_inc_ref(v_inst_396_);
lean_inc(v_a_397_);
lean_inc(v_key_400_);
v___x_406_ = lean_apply_2(v_inst_396_, v_key_400_, v_a_397_);
v___x_407_ = lean_unbox(v___x_406_);
if (v___x_407_ == 0)
{
lean_object* v___x_408_; lean_object* v___x_410_; 
v___x_408_ = l_Lean_AssocList_replace___redArg(v_inst_396_, v_a_397_, v_b_398_, v_tail_402_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 2, v___x_408_);
v___x_410_ = v___x_404_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_411_; 
v_reuseFailAlloc_411_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_411_, 0, v_key_400_);
lean_ctor_set(v_reuseFailAlloc_411_, 1, v_value_401_);
lean_ctor_set(v_reuseFailAlloc_411_, 2, v___x_408_);
v___x_410_ = v_reuseFailAlloc_411_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
return v___x_410_;
}
}
else
{
lean_object* v___x_413_; 
lean_dec(v_value_401_);
lean_dec(v_key_400_);
lean_dec_ref(v_inst_396_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 1, v_b_398_);
lean_ctor_set(v___x_404_, 0, v_a_397_);
v___x_413_ = v___x_404_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v_a_397_);
lean_ctor_set(v_reuseFailAlloc_414_, 1, v_b_398_);
lean_ctor_set(v_reuseFailAlloc_414_, 2, v_tail_402_);
v___x_413_ = v_reuseFailAlloc_414_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
return v___x_413_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_replace(lean_object* v_00_u03b1_416_, lean_object* v_00_u03b2_417_, lean_object* v_inst_418_, lean_object* v_a_419_, lean_object* v_b_420_, lean_object* v_x_421_){
_start:
{
lean_object* v___x_422_; 
v___x_422_ = l_Lean_AssocList_replace___redArg(v_inst_418_, v_a_419_, v_b_420_, v_x_421_);
return v___x_422_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_insert___redArg(lean_object* v_inst_423_, lean_object* v_m_424_, lean_object* v_k_425_, lean_object* v_v_426_){
_start:
{
uint8_t v___x_427_; 
lean_inc(v_m_424_);
lean_inc(v_k_425_);
lean_inc_ref(v_inst_423_);
v___x_427_ = l_Lean_AssocList_contains___redArg(v_inst_423_, v_k_425_, v_m_424_);
if (v___x_427_ == 0)
{
lean_object* v___x_428_; 
lean_dec_ref(v_inst_423_);
v___x_428_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_428_, 0, v_k_425_);
lean_ctor_set(v___x_428_, 1, v_v_426_);
lean_ctor_set(v___x_428_, 2, v_m_424_);
return v___x_428_;
}
else
{
lean_object* v___x_429_; 
v___x_429_ = l_Lean_AssocList_replace___redArg(v_inst_423_, v_k_425_, v_v_426_, v_m_424_);
return v___x_429_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_insert(lean_object* v_00_u03b1_430_, lean_object* v_00_u03b2_431_, lean_object* v_inst_432_, lean_object* v_m_433_, lean_object* v_k_434_, lean_object* v_v_435_){
_start:
{
lean_object* v___x_436_; 
v___x_436_ = l_Lean_AssocList_insert___redArg(v_inst_432_, v_m_433_, v_k_434_, v_v_435_);
return v___x_436_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_erase___redArg(lean_object* v_inst_437_, lean_object* v_a_438_, lean_object* v_x_439_){
_start:
{
if (lean_obj_tag(v_x_439_) == 0)
{
lean_dec(v_a_438_);
lean_dec_ref(v_inst_437_);
return v_x_439_;
}
else
{
lean_object* v_key_440_; lean_object* v_value_441_; lean_object* v_tail_442_; lean_object* v___x_444_; uint8_t v_isShared_445_; uint8_t v_isSharedCheck_452_; 
v_key_440_ = lean_ctor_get(v_x_439_, 0);
v_value_441_ = lean_ctor_get(v_x_439_, 1);
v_tail_442_ = lean_ctor_get(v_x_439_, 2);
v_isSharedCheck_452_ = !lean_is_exclusive(v_x_439_);
if (v_isSharedCheck_452_ == 0)
{
v___x_444_ = v_x_439_;
v_isShared_445_ = v_isSharedCheck_452_;
goto v_resetjp_443_;
}
else
{
lean_inc(v_tail_442_);
lean_inc(v_value_441_);
lean_inc(v_key_440_);
lean_dec(v_x_439_);
v___x_444_ = lean_box(0);
v_isShared_445_ = v_isSharedCheck_452_;
goto v_resetjp_443_;
}
v_resetjp_443_:
{
lean_object* v___x_446_; uint8_t v___x_447_; 
lean_inc_ref(v_inst_437_);
lean_inc(v_a_438_);
lean_inc(v_key_440_);
v___x_446_ = lean_apply_2(v_inst_437_, v_key_440_, v_a_438_);
v___x_447_ = lean_unbox(v___x_446_);
if (v___x_447_ == 0)
{
lean_object* v___x_448_; lean_object* v___x_450_; 
v___x_448_ = l_Lean_AssocList_erase___redArg(v_inst_437_, v_a_438_, v_tail_442_);
if (v_isShared_445_ == 0)
{
lean_ctor_set(v___x_444_, 2, v___x_448_);
v___x_450_ = v___x_444_;
goto v_reusejp_449_;
}
else
{
lean_object* v_reuseFailAlloc_451_; 
v_reuseFailAlloc_451_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_451_, 0, v_key_440_);
lean_ctor_set(v_reuseFailAlloc_451_, 1, v_value_441_);
lean_ctor_set(v_reuseFailAlloc_451_, 2, v___x_448_);
v___x_450_ = v_reuseFailAlloc_451_;
goto v_reusejp_449_;
}
v_reusejp_449_:
{
return v___x_450_;
}
}
else
{
lean_del_object(v___x_444_);
lean_dec(v_value_441_);
lean_dec(v_key_440_);
lean_dec(v_a_438_);
lean_dec_ref(v_inst_437_);
return v_tail_442_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_erase(lean_object* v_00_u03b1_453_, lean_object* v_00_u03b2_454_, lean_object* v_inst_455_, lean_object* v_a_456_, lean_object* v_x_457_){
_start:
{
lean_object* v___x_458_; 
v___x_458_ = l_Lean_AssocList_erase___redArg(v_inst_455_, v_a_456_, v_x_457_);
return v___x_458_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_any___redArg(lean_object* v_p_459_, lean_object* v_x_460_){
_start:
{
if (lean_obj_tag(v_x_460_) == 0)
{
uint8_t v___x_461_; 
lean_dec_ref(v_p_459_);
v___x_461_ = 0;
return v___x_461_;
}
else
{
lean_object* v_key_462_; lean_object* v_value_463_; lean_object* v_tail_464_; lean_object* v___x_465_; uint8_t v___x_466_; 
v_key_462_ = lean_ctor_get(v_x_460_, 0);
lean_inc(v_key_462_);
v_value_463_ = lean_ctor_get(v_x_460_, 1);
lean_inc(v_value_463_);
v_tail_464_ = lean_ctor_get(v_x_460_, 2);
lean_inc(v_tail_464_);
lean_dec_ref_known(v_x_460_, 3);
lean_inc_ref(v_p_459_);
v___x_465_ = lean_apply_2(v_p_459_, v_key_462_, v_value_463_);
v___x_466_ = lean_unbox(v___x_465_);
if (v___x_466_ == 0)
{
v_x_460_ = v_tail_464_;
goto _start;
}
else
{
uint8_t v___x_468_; 
lean_dec(v_tail_464_);
lean_dec_ref(v_p_459_);
v___x_468_ = lean_unbox(v___x_465_);
return v___x_468_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_any___redArg___boxed(lean_object* v_p_469_, lean_object* v_x_470_){
_start:
{
uint8_t v_res_471_; lean_object* v_r_472_; 
v_res_471_ = l_Lean_AssocList_any___redArg(v_p_469_, v_x_470_);
v_r_472_ = lean_box(v_res_471_);
return v_r_472_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_any(lean_object* v_00_u03b1_473_, lean_object* v_00_u03b2_474_, lean_object* v_p_475_, lean_object* v_x_476_){
_start:
{
uint8_t v___x_477_; 
v___x_477_ = l_Lean_AssocList_any___redArg(v_p_475_, v_x_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_any___boxed(lean_object* v_00_u03b1_478_, lean_object* v_00_u03b2_479_, lean_object* v_p_480_, lean_object* v_x_481_){
_start:
{
uint8_t v_res_482_; lean_object* v_r_483_; 
v_res_482_ = l_Lean_AssocList_any(v_00_u03b1_478_, v_00_u03b2_479_, v_p_480_, v_x_481_);
v_r_483_ = lean_box(v_res_482_);
return v_r_483_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_all___redArg(lean_object* v_p_484_, lean_object* v_x_485_){
_start:
{
if (lean_obj_tag(v_x_485_) == 0)
{
uint8_t v___x_486_; 
lean_dec_ref(v_p_484_);
v___x_486_ = 1;
return v___x_486_;
}
else
{
lean_object* v_key_487_; lean_object* v_value_488_; lean_object* v_tail_489_; lean_object* v___x_490_; uint8_t v___x_491_; 
v_key_487_ = lean_ctor_get(v_x_485_, 0);
lean_inc(v_key_487_);
v_value_488_ = lean_ctor_get(v_x_485_, 1);
lean_inc(v_value_488_);
v_tail_489_ = lean_ctor_get(v_x_485_, 2);
lean_inc(v_tail_489_);
lean_dec_ref_known(v_x_485_, 3);
lean_inc_ref(v_p_484_);
v___x_490_ = lean_apply_2(v_p_484_, v_key_487_, v_value_488_);
v___x_491_ = lean_unbox(v___x_490_);
if (v___x_491_ == 0)
{
uint8_t v___x_492_; 
lean_dec(v_tail_489_);
lean_dec_ref(v_p_484_);
v___x_492_ = lean_unbox(v___x_490_);
return v___x_492_;
}
else
{
v_x_485_ = v_tail_489_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_all___redArg___boxed(lean_object* v_p_494_, lean_object* v_x_495_){
_start:
{
uint8_t v_res_496_; lean_object* v_r_497_; 
v_res_496_ = l_Lean_AssocList_all___redArg(v_p_494_, v_x_495_);
v_r_497_ = lean_box(v_res_496_);
return v_r_497_;
}
}
LEAN_EXPORT uint8_t l_Lean_AssocList_all(lean_object* v_00_u03b1_498_, lean_object* v_00_u03b2_499_, lean_object* v_p_500_, lean_object* v_x_501_){
_start:
{
uint8_t v___x_502_; 
v___x_502_ = l_Lean_AssocList_all___redArg(v_p_500_, v_x_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_all___boxed(lean_object* v_00_u03b1_503_, lean_object* v_00_u03b2_504_, lean_object* v_p_505_, lean_object* v_x_506_){
_start:
{
uint8_t v_res_507_; lean_object* v_r_508_; 
v_res_507_ = l_Lean_AssocList_all(v_00_u03b1_503_, v_00_u03b2_504_, v_p_505_, v_x_506_);
v_r_508_ = lean_box(v_res_507_);
return v_r_508_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(lean_object* v_toFunctor_509_, lean_object* v_toPure_510_, lean_object* v_toSeq_511_, lean_object* v_toSeqLeft_512_, lean_object* v_toSeqRight_513_, lean_object* v_toBind_514_, lean_object* v_f_515_, lean_object* v_x_516_, lean_object* v_x_517_){
_start:
{
if (lean_obj_tag(v_x_517_) == 0)
{
lean_object* v___x_518_; 
lean_dec(v_f_515_);
lean_dec(v_toBind_514_);
lean_dec(v_toSeqRight_513_);
lean_dec(v_toSeqLeft_512_);
lean_dec(v_toSeq_511_);
lean_dec_ref(v_toFunctor_509_);
v___x_518_ = lean_apply_2(v_toPure_510_, lean_box(0), v_x_516_);
return v___x_518_;
}
else
{
lean_object* v_key_519_; lean_object* v_value_520_; lean_object* v_tail_521_; lean_object* v___f_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v_key_519_ = lean_ctor_get(v_x_517_, 0);
lean_inc(v_key_519_);
v_value_520_ = lean_ctor_get(v_x_517_, 1);
lean_inc(v_value_520_);
v_tail_521_ = lean_ctor_get(v_x_517_, 2);
lean_inc(v_tail_521_);
lean_dec_ref_known(v_x_517_, 3);
lean_inc(v_f_515_);
lean_inc(v_toBind_514_);
v___f_522_ = lean_alloc_closure((void*)(l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_522_, 0, v_toPure_510_);
lean_closure_set(v___f_522_, 1, v_toFunctor_509_);
lean_closure_set(v___f_522_, 2, v_toSeq_511_);
lean_closure_set(v___f_522_, 3, v_toSeqLeft_512_);
lean_closure_set(v___f_522_, 4, v_toSeqRight_513_);
lean_closure_set(v___f_522_, 5, v_toBind_514_);
lean_closure_set(v___f_522_, 6, v_f_515_);
lean_closure_set(v___f_522_, 7, v_tail_521_);
v___x_523_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_523_, 0, v_key_519_);
lean_ctor_set(v___x_523_, 1, v_value_520_);
v___x_524_ = lean_apply_2(v_f_515_, v___x_523_, v_x_516_);
v___x_525_ = lean_apply_4(v_toBind_514_, lean_box(0), lean_box(0), v___x_524_, v___f_522_);
return v___x_525_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg___lam__0(lean_object* v_toPure_526_, lean_object* v_toFunctor_527_, lean_object* v_toSeq_528_, lean_object* v_toSeqLeft_529_, lean_object* v_toSeqRight_530_, lean_object* v_toBind_531_, lean_object* v_f_532_, lean_object* v_tail_533_, lean_object* v_____do__lift_534_){
_start:
{
if (lean_obj_tag(v_____do__lift_534_) == 0)
{
lean_object* v_a_535_; lean_object* v___x_536_; 
lean_dec(v_tail_533_);
lean_dec(v_f_532_);
lean_dec(v_toBind_531_);
lean_dec(v_toSeqRight_530_);
lean_dec(v_toSeqLeft_529_);
lean_dec(v_toSeq_528_);
lean_dec_ref(v_toFunctor_527_);
v_a_535_ = lean_ctor_get(v_____do__lift_534_, 0);
lean_inc(v_a_535_);
lean_dec_ref_known(v_____do__lift_534_, 1);
v___x_536_ = lean_apply_2(v_toPure_526_, lean_box(0), v_a_535_);
return v___x_536_;
}
else
{
lean_object* v_a_537_; lean_object* v___x_538_; 
v_a_537_ = lean_ctor_get(v_____do__lift_534_, 0);
lean_inc(v_a_537_);
lean_dec_ref_known(v_____do__lift_534_, 1);
v___x_538_ = l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(v_toFunctor_527_, v_toPure_526_, v_toSeq_528_, v_toSeqLeft_529_, v_toSeqRight_530_, v_toBind_531_, v_f_532_, v_a_537_, v_tail_533_);
return v___x_538_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat(lean_object* v_00_u03b1_539_, lean_object* v_00_u03b2_540_, lean_object* v_00_u03b4_541_, lean_object* v_m_542_, lean_object* v_toFunctor_543_, lean_object* v_toPure_544_, lean_object* v_toSeq_545_, lean_object* v_toSeqLeft_546_, lean_object* v_toSeqRight_547_, lean_object* v_toBind_548_, lean_object* v_f_549_, lean_object* v_x_550_, lean_object* v_x_551_){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(v_toFunctor_543_, v_toPure_544_, v_toSeq_545_, v_toSeqLeft_546_, v_toSeqRight_547_, v_toBind_548_, v_f_549_, v_x_550_, v_x_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop(lean_object* v_00_u03b1_553_, lean_object* v_00_u03b2_554_, lean_object* v_00_u03b4_555_, lean_object* v_m_556_, lean_object* v_inst_557_, lean_object* v_f_558_, lean_object* v_x_559_, lean_object* v_x_560_){
_start:
{
lean_object* v___f_561_; lean_object* v___f_562_; lean_object* v___f_563_; lean_object* v___f_564_; lean_object* v___f_565_; lean_object* v___f_566_; lean_object* v___f_567_; lean_object* v___x_568_; 
v___f_561_ = lean_ctor_get(v_inst_557_, 0);
lean_inc_ref(v___f_561_);
v___f_562_ = lean_ctor_get(v_inst_557_, 1);
lean_inc(v___f_562_);
lean_dec_ref(v_inst_557_);
v___f_563_ = lean_ctor_get(v___f_561_, 0);
lean_inc_ref(v___f_563_);
v___f_564_ = lean_ctor_get(v___f_561_, 1);
lean_inc(v___f_564_);
v___f_565_ = lean_ctor_get(v___f_561_, 2);
lean_inc(v___f_565_);
v___f_566_ = lean_ctor_get(v___f_561_, 3);
lean_inc(v___f_566_);
v___f_567_ = lean_ctor_get(v___f_561_, 4);
lean_inc(v___f_567_);
lean_dec_ref(v___f_561_);
v___x_568_ = l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(v___f_563_, v___f_564_, v___f_565_, v___f_566_, v___f_567_, v___f_562_, v_f_558_, v_x_559_, v_x_560_);
return v___x_568_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_forIn___redArg(lean_object* v_inst_569_, lean_object* v_as_570_, lean_object* v_init_571_, lean_object* v_f_572_){
_start:
{
lean_object* v___f_573_; lean_object* v___f_574_; lean_object* v___f_575_; lean_object* v___f_576_; lean_object* v___f_577_; lean_object* v___f_578_; lean_object* v___f_579_; lean_object* v___x_580_; 
v___f_573_ = lean_ctor_get(v_inst_569_, 0);
lean_inc_ref(v___f_573_);
v___f_574_ = lean_ctor_get(v_inst_569_, 1);
lean_inc(v___f_574_);
lean_dec_ref(v_inst_569_);
v___f_575_ = lean_ctor_get(v___f_573_, 0);
lean_inc_ref(v___f_575_);
v___f_576_ = lean_ctor_get(v___f_573_, 1);
lean_inc(v___f_576_);
v___f_577_ = lean_ctor_get(v___f_573_, 2);
lean_inc(v___f_577_);
v___f_578_ = lean_ctor_get(v___f_573_, 3);
lean_inc(v___f_578_);
v___f_579_ = lean_ctor_get(v___f_573_, 4);
lean_inc(v___f_579_);
lean_dec_ref(v___f_573_);
v___x_580_ = l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(v___f_575_, v___f_576_, v___f_577_, v___f_578_, v___f_579_, v___f_574_, v_f_572_, v_init_571_, v_as_570_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_forIn(lean_object* v_00_u03b1_581_, lean_object* v_00_u03b2_582_, lean_object* v_00_u03b4_583_, lean_object* v_m_584_, lean_object* v_inst_585_, lean_object* v_as_586_, lean_object* v_init_587_, lean_object* v_f_588_){
_start:
{
lean_object* v___f_589_; lean_object* v___f_590_; lean_object* v___f_591_; lean_object* v___f_592_; lean_object* v___f_593_; lean_object* v___f_594_; lean_object* v___f_595_; lean_object* v___x_596_; 
v___f_589_ = lean_ctor_get(v_inst_585_, 0);
lean_inc_ref(v___f_589_);
v___f_590_ = lean_ctor_get(v_inst_585_, 1);
lean_inc(v___f_590_);
lean_dec_ref(v_inst_585_);
v___f_591_ = lean_ctor_get(v___f_589_, 0);
lean_inc_ref(v___f_591_);
v___f_592_ = lean_ctor_get(v___f_589_, 1);
lean_inc(v___f_592_);
v___f_593_ = lean_ctor_get(v___f_589_, 2);
lean_inc(v___f_593_);
v___f_594_ = lean_ctor_get(v___f_589_, 3);
lean_inc(v___f_594_);
v___f_595_ = lean_ctor_get(v___f_589_, 4);
lean_inc(v___f_595_);
lean_dec_ref(v___f_589_);
v___x_596_ = l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(v___f_591_, v___f_592_, v___f_593_, v___f_594_, v___f_595_, v___f_590_, v_f_588_, v_init_587_, v_as_586_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_instForInProdOfMonad___redArg___lam__0(lean_object* v_inst_597_, lean_object* v_00_u03b2_598_, lean_object* v___y_599_, lean_object* v___y_600_, lean_object* v___y_601_){
_start:
{
lean_object* v___f_602_; lean_object* v___f_603_; lean_object* v___f_604_; lean_object* v___f_605_; lean_object* v___f_606_; lean_object* v___f_607_; lean_object* v___f_608_; lean_object* v___x_609_; 
v___f_602_ = lean_ctor_get(v_inst_597_, 0);
lean_inc_ref(v___f_602_);
v___f_603_ = lean_ctor_get(v_inst_597_, 1);
lean_inc(v___f_603_);
lean_dec_ref(v_inst_597_);
v___f_604_ = lean_ctor_get(v___f_602_, 0);
lean_inc_ref(v___f_604_);
v___f_605_ = lean_ctor_get(v___f_602_, 1);
lean_inc(v___f_605_);
v___f_606_ = lean_ctor_get(v___f_602_, 2);
lean_inc(v___f_606_);
v___f_607_ = lean_ctor_get(v___f_602_, 3);
lean_inc(v___f_607_);
v___f_608_ = lean_ctor_get(v___f_602_, 4);
lean_inc(v___f_608_);
lean_dec_ref(v___f_602_);
v___x_609_ = l___private_Lean_Data_AssocList_0__Lean_AssocList_forIn_loop___flat___redArg(v___f_604_, v___f_605_, v___f_606_, v___f_607_, v___f_608_, v___f_603_, v___y_601_, v___y_600_, v___y_599_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_instForInProdOfMonad___redArg(lean_object* v_inst_610_){
_start:
{
lean_object* v___f_611_; 
v___f_611_ = lean_alloc_closure((void*)(l_Lean_AssocList_instForInProdOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_611_, 0, v_inst_610_);
return v___f_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_AssocList_instForInProdOfMonad(lean_object* v_00_u03b1_612_, lean_object* v_00_u03b2_613_, lean_object* v_m_614_, lean_object* v_inst_615_){
_start:
{
lean_object* v___f_616_; 
v___f_616_ = lean_alloc_closure((void*)(l_Lean_AssocList_instForInProdOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_616_, 0, v_inst_615_);
return v___f_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27___redArg(lean_object* v_x_617_){
_start:
{
if (lean_obj_tag(v_x_617_) == 0)
{
lean_object* v___x_618_; 
v___x_618_ = lean_box(0);
return v___x_618_;
}
else
{
lean_object* v_head_619_; lean_object* v_tail_620_; lean_object* v_fst_621_; lean_object* v_snd_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v_head_619_ = lean_ctor_get(v_x_617_, 0);
v_tail_620_ = lean_ctor_get(v_x_617_, 1);
v_fst_621_ = lean_ctor_get(v_head_619_, 0);
v_snd_622_ = lean_ctor_get(v_head_619_, 1);
v___x_623_ = l_Lean_List_toAssocList_x27___redArg(v_tail_620_);
lean_inc(v_snd_622_);
lean_inc(v_fst_621_);
v___x_624_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_624_, 0, v_fst_621_);
lean_ctor_set(v___x_624_, 1, v_snd_622_);
lean_ctor_set(v___x_624_, 2, v___x_623_);
return v___x_624_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27___redArg___boxed(lean_object* v_x_625_){
_start:
{
lean_object* v_res_626_; 
v_res_626_ = l_Lean_List_toAssocList_x27___redArg(v_x_625_);
lean_dec(v_x_625_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27(lean_object* v_00_u03b1_627_, lean_object* v_00_u03b2_628_, lean_object* v_x_629_){
_start:
{
lean_object* v___x_630_; 
v___x_630_ = l_Lean_List_toAssocList_x27___redArg(v_x_629_);
return v___x_630_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toAssocList_x27___boxed(lean_object* v_00_u03b1_631_, lean_object* v_00_u03b2_632_, lean_object* v_x_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Lean_List_toAssocList_x27(v_00_u03b1_631_, v_00_u03b2_632_, v_x_633_);
lean_dec(v_x_633_);
return v_res_634_;
}
}
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_AssocList(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_AssocList(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_AssocList(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_AssocList(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_AssocList(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_AssocList(builtin);
}
#ifdef __cplusplus
}
#endif
