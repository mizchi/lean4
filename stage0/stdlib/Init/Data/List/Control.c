// Lean compiler output
// Module: Init.Data.List.Control
// Imports: public import Init.Control.Lawful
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
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Function_const___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR_loop___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_mapTR(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapA___flat___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_List_mapA___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_mapA___flat___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_mapA___flat___redArg___closed__0 = (const lean_object*)&l_List_mapA___flat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_mapA___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapA___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapA___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapA(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forA___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forA___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forA___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forA(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_List_zipWithM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_zipWithM___redArg___closed__0 = (const lean_object*)&l_List_zipWithM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_zipWithM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_List_filterAuxM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterAuxM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterM___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterRevM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterRevM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterMapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_foldlM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_foldlM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_firstM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_firstM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_firstM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_firstM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_List_anyM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_allM___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_allM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_allM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_List_allM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_allM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findM_x3f___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findM_x3f___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findM_x3f___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_List_findM_x3f___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findM_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findM_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findSomeM_x3f___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findSomeM_x3f___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findSomeM_x3f___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_findSomeM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_mapA_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_mapA_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSomeM_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSomeM_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_getLast_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_getLast_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSome_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSome_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instForMOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_instForMOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instFunctor___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_List_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_instFunctor___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_instFunctor___closed__0 = (const lean_object*)&l_List_instFunctor___closed__0_value;
static const lean_closure_object l_List_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_mapTR, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_instFunctor___closed__1 = (const lean_object*)&l_List_instFunctor___closed__1_value;
static const lean_ctor_object l_List_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_instFunctor___closed__1_value),((lean_object*)&l_List_instFunctor___closed__0_value)}};
static const lean_object* l_List_instFunctor___closed__2 = (const lean_object*)&l_List_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_List_instFunctor = (const lean_object*)&l_List_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___flat___redArg(lean_object* v_toFunctor_1_, lean_object* v_toPure_2_, lean_object* v_toSeq_3_, lean_object* v_toSeqLeft_4_, lean_object* v_toSeqRight_5_, lean_object* v_toBind_6_, lean_object* v_f_7_, lean_object* v_x_8_, lean_object* v_x_9_){
_start:
{
if (lean_obj_tag(v_x_8_) == 0)
{
lean_object* v___x_10_; lean_object* v___x_11_; 
lean_dec(v_f_7_);
lean_dec(v_toBind_6_);
lean_dec(v_toSeqRight_5_);
lean_dec(v_toSeqLeft_4_);
lean_dec(v_toSeq_3_);
lean_dec_ref(v_toFunctor_1_);
v___x_10_ = l_List_reverse___redArg(v_x_9_);
v___x_11_ = lean_apply_2(v_toPure_2_, lean_box(0), v___x_10_);
return v___x_11_;
}
else
{
lean_object* v_head_12_; lean_object* v_tail_13_; lean_object* v___f_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v_head_12_ = lean_ctor_get(v_x_8_, 0);
lean_inc(v_head_12_);
v_tail_13_ = lean_ctor_get(v_x_8_, 1);
lean_inc(v_tail_13_);
lean_dec_ref_known(v_x_8_, 2);
lean_inc(v_f_7_);
lean_inc(v_toBind_6_);
v___f_14_ = lean_alloc_closure((void*)(l_List_mapM_loop___flat___redArg___lam__0), 10, 9);
lean_closure_set(v___f_14_, 0, v_x_9_);
lean_closure_set(v___f_14_, 1, v_toFunctor_1_);
lean_closure_set(v___f_14_, 2, v_toPure_2_);
lean_closure_set(v___f_14_, 3, v_toSeq_3_);
lean_closure_set(v___f_14_, 4, v_toSeqLeft_4_);
lean_closure_set(v___f_14_, 5, v_toSeqRight_5_);
lean_closure_set(v___f_14_, 6, v_toBind_6_);
lean_closure_set(v___f_14_, 7, v_f_7_);
lean_closure_set(v___f_14_, 8, v_tail_13_);
v___x_15_ = lean_apply_1(v_f_7_, v_head_12_);
v___x_16_ = lean_apply_4(v_toBind_6_, lean_box(0), lean_box(0), v___x_15_, v___f_14_);
return v___x_16_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___flat___redArg___lam__0(lean_object* v_x_17_, lean_object* v_toFunctor_18_, lean_object* v_toPure_19_, lean_object* v_toSeq_20_, lean_object* v_toSeqLeft_21_, lean_object* v_toSeqRight_22_, lean_object* v_toBind_23_, lean_object* v_f_24_, lean_object* v_tail_25_, lean_object* v_____do__lift_26_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_27_, 0, v_____do__lift_26_);
lean_ctor_set(v___x_27_, 1, v_x_17_);
v___x_28_ = l_List_mapM_loop___flat___redArg(v_toFunctor_18_, v_toPure_19_, v_toSeq_20_, v_toSeqLeft_21_, v_toSeqRight_22_, v_toBind_23_, v_f_24_, v_tail_25_, v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___flat(lean_object* v_m_29_, lean_object* v_toFunctor_30_, lean_object* v_toPure_31_, lean_object* v_toSeq_32_, lean_object* v_toSeqLeft_33_, lean_object* v_toSeqRight_34_, lean_object* v_toBind_35_, lean_object* v_00_u03b1_36_, lean_object* v_00_u03b2_37_, lean_object* v_f_38_, lean_object* v_x_39_, lean_object* v_x_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_List_mapM_loop___flat___redArg(v_toFunctor_30_, v_toPure_31_, v_toSeq_32_, v_toSeqLeft_33_, v_toSeqRight_34_, v_toBind_35_, v_f_38_, v_x_39_, v_x_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop(lean_object* v_m_42_, lean_object* v_inst_43_, lean_object* v_00_u03b1_44_, lean_object* v_00_u03b2_45_, lean_object* v_f_46_, lean_object* v_x_47_, lean_object* v_x_48_){
_start:
{
lean_object* v___f_49_; lean_object* v___f_50_; lean_object* v___f_51_; lean_object* v___f_52_; lean_object* v___f_53_; lean_object* v___f_54_; lean_object* v___f_55_; lean_object* v___x_56_; 
v___f_49_ = lean_ctor_get(v_inst_43_, 0);
lean_inc_ref(v___f_49_);
v___f_50_ = lean_ctor_get(v_inst_43_, 1);
lean_inc(v___f_50_);
lean_dec_ref(v_inst_43_);
v___f_51_ = lean_ctor_get(v___f_49_, 0);
lean_inc_ref(v___f_51_);
v___f_52_ = lean_ctor_get(v___f_49_, 1);
lean_inc(v___f_52_);
v___f_53_ = lean_ctor_get(v___f_49_, 2);
lean_inc(v___f_53_);
v___f_54_ = lean_ctor_get(v___f_49_, 3);
lean_inc(v___f_54_);
v___f_55_ = lean_ctor_get(v___f_49_, 4);
lean_inc(v___f_55_);
lean_dec_ref(v___f_49_);
v___x_56_ = l_List_mapM_loop___flat___redArg(v___f_51_, v___f_52_, v___f_53_, v___f_54_, v___f_55_, v___f_50_, v_f_46_, v_x_47_, v_x_48_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_List_mapM___redArg(lean_object* v_inst_57_, lean_object* v_f_58_, lean_object* v_as_59_){
_start:
{
lean_object* v___f_60_; lean_object* v___f_61_; lean_object* v___f_62_; lean_object* v___f_63_; lean_object* v___f_64_; lean_object* v___f_65_; lean_object* v___f_66_; lean_object* v___x_67_; lean_object* v___x_68_; 
v___f_60_ = lean_ctor_get(v_inst_57_, 0);
lean_inc_ref(v___f_60_);
v___f_61_ = lean_ctor_get(v_inst_57_, 1);
lean_inc(v___f_61_);
lean_dec_ref(v_inst_57_);
v___f_62_ = lean_ctor_get(v___f_60_, 0);
lean_inc_ref(v___f_62_);
v___f_63_ = lean_ctor_get(v___f_60_, 1);
lean_inc(v___f_63_);
v___f_64_ = lean_ctor_get(v___f_60_, 2);
lean_inc(v___f_64_);
v___f_65_ = lean_ctor_get(v___f_60_, 3);
lean_inc(v___f_65_);
v___f_66_ = lean_ctor_get(v___f_60_, 4);
lean_inc(v___f_66_);
lean_dec_ref(v___f_60_);
v___x_67_ = lean_box(0);
v___x_68_ = l_List_mapM_loop___flat___redArg(v___f_62_, v___f_63_, v___f_64_, v___f_65_, v___f_66_, v___f_61_, v_f_58_, v_as_59_, v___x_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_List_mapM(lean_object* v_m_69_, lean_object* v_inst_70_, lean_object* v_00_u03b1_71_, lean_object* v_00_u03b2_72_, lean_object* v_f_73_, lean_object* v_as_74_){
_start:
{
lean_object* v___f_75_; lean_object* v___f_76_; lean_object* v___f_77_; lean_object* v___f_78_; lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___f_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v___f_75_ = lean_ctor_get(v_inst_70_, 0);
lean_inc_ref(v___f_75_);
v___f_76_ = lean_ctor_get(v_inst_70_, 1);
lean_inc(v___f_76_);
lean_dec_ref(v_inst_70_);
v___f_77_ = lean_ctor_get(v___f_75_, 0);
lean_inc_ref(v___f_77_);
v___f_78_ = lean_ctor_get(v___f_75_, 1);
lean_inc(v___f_78_);
v___f_79_ = lean_ctor_get(v___f_75_, 2);
lean_inc(v___f_79_);
v___f_80_ = lean_ctor_get(v___f_75_, 3);
lean_inc(v___f_80_);
v___f_81_ = lean_ctor_get(v___f_75_, 4);
lean_inc(v___f_81_);
lean_dec_ref(v___f_75_);
v___x_82_ = lean_box(0);
v___x_83_ = l_List_mapM_loop___flat___redArg(v___f_77_, v___f_78_, v___f_79_, v___f_80_, v___f_81_, v___f_76_, v_f_73_, v_as_74_, v___x_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_List_mapA___flat___redArg___lam__0(lean_object* v_head_84_, lean_object* v_tail_85_){
_start:
{
lean_object* v___x_86_; 
v___x_86_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_86_, 0, v_head_84_);
lean_ctor_set(v___x_86_, 1, v_tail_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_List_mapA___flat___redArg(lean_object* v_map_88_, lean_object* v_mapConst_89_, lean_object* v_toPure_90_, lean_object* v_toSeq_91_, lean_object* v_toSeqLeft_92_, lean_object* v_toSeqRight_93_, lean_object* v_f_94_, lean_object* v_x_95_){
_start:
{
if (lean_obj_tag(v_x_95_) == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec(v_f_94_);
lean_dec(v_toSeqRight_93_);
lean_dec(v_toSeqLeft_92_);
lean_dec(v_toSeq_91_);
lean_dec(v_mapConst_89_);
lean_dec(v_map_88_);
v___x_96_ = lean_box(0);
v___x_97_ = lean_apply_2(v_toPure_90_, lean_box(0), v___x_96_);
return v___x_97_;
}
else
{
lean_object* v_head_98_; lean_object* v_tail_99_; lean_object* v___f_100_; lean_object* v___f_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; 
v_head_98_ = lean_ctor_get(v_x_95_, 0);
lean_inc(v_head_98_);
v_tail_99_ = lean_ctor_get(v_x_95_, 1);
lean_inc(v_tail_99_);
lean_dec_ref_known(v_x_95_, 2);
v___f_100_ = ((lean_object*)(l_List_mapA___flat___redArg___closed__0));
lean_inc(v_f_94_);
lean_inc(v_toSeq_91_);
lean_inc(v_map_88_);
v___f_101_ = lean_alloc_closure((void*)(l_List_mapA___flat___redArg___lam__1), 9, 8);
lean_closure_set(v___f_101_, 0, v_map_88_);
lean_closure_set(v___f_101_, 1, v_mapConst_89_);
lean_closure_set(v___f_101_, 2, v_toPure_90_);
lean_closure_set(v___f_101_, 3, v_toSeq_91_);
lean_closure_set(v___f_101_, 4, v_toSeqLeft_92_);
lean_closure_set(v___f_101_, 5, v_toSeqRight_93_);
lean_closure_set(v___f_101_, 6, v_f_94_);
lean_closure_set(v___f_101_, 7, v_tail_99_);
v___x_102_ = lean_apply_1(v_f_94_, v_head_98_);
v___x_103_ = lean_apply_4(v_map_88_, lean_box(0), lean_box(0), v___f_100_, v___x_102_);
v___x_104_ = lean_apply_4(v_toSeq_91_, lean_box(0), lean_box(0), v___x_103_, v___f_101_);
return v___x_104_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapA___flat___redArg___lam__1(lean_object* v_map_105_, lean_object* v_mapConst_106_, lean_object* v_toPure_107_, lean_object* v_toSeq_108_, lean_object* v_toSeqLeft_109_, lean_object* v_toSeqRight_110_, lean_object* v_f_111_, lean_object* v_tail_112_, lean_object* v_x_113_){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = l_List_mapA___flat___redArg(v_map_105_, v_mapConst_106_, v_toPure_107_, v_toSeq_108_, v_toSeqLeft_109_, v_toSeqRight_110_, v_f_111_, v_tail_112_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_List_mapA___flat(lean_object* v_m_115_, lean_object* v_map_116_, lean_object* v_mapConst_117_, lean_object* v_toPure_118_, lean_object* v_toSeq_119_, lean_object* v_toSeqLeft_120_, lean_object* v_toSeqRight_121_, lean_object* v_00_u03b1_122_, lean_object* v_00_u03b2_123_, lean_object* v_f_124_, lean_object* v_x_125_){
_start:
{
lean_object* v___x_126_; 
v___x_126_ = l_List_mapA___flat___redArg(v_map_116_, v_mapConst_117_, v_toPure_118_, v_toSeq_119_, v_toSeqLeft_120_, v_toSeqRight_121_, v_f_124_, v_x_125_);
return v___x_126_;
}
}
LEAN_EXPORT lean_object* l_List_mapA(lean_object* v_m_127_, lean_object* v_inst_128_, lean_object* v_00_u03b1_129_, lean_object* v_00_u03b2_130_, lean_object* v_f_131_, lean_object* v_x_132_){
_start:
{
lean_object* v___f_133_; lean_object* v___f_134_; lean_object* v___f_135_; lean_object* v___f_136_; lean_object* v___f_137_; lean_object* v___f_138_; lean_object* v___f_139_; lean_object* v___x_140_; 
v___f_133_ = lean_ctor_get(v_inst_128_, 0);
lean_inc_ref(v___f_133_);
v___f_134_ = lean_ctor_get(v_inst_128_, 1);
lean_inc(v___f_134_);
v___f_135_ = lean_ctor_get(v_inst_128_, 2);
lean_inc(v___f_135_);
v___f_136_ = lean_ctor_get(v_inst_128_, 3);
lean_inc(v___f_136_);
v___f_137_ = lean_ctor_get(v_inst_128_, 4);
lean_inc(v___f_137_);
lean_dec_ref(v_inst_128_);
v___f_138_ = lean_ctor_get(v___f_133_, 0);
lean_inc(v___f_138_);
v___f_139_ = lean_ctor_get(v___f_133_, 1);
lean_inc(v___f_139_);
lean_dec_ref(v___f_133_);
v___x_140_ = l_List_mapA___flat___redArg(v___f_138_, v___f_139_, v___f_134_, v___f_135_, v___f_136_, v___f_137_, v_f_131_, v_x_132_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_List_forM___flat___redArg(lean_object* v_toFunctor_141_, lean_object* v_toPure_142_, lean_object* v_toSeq_143_, lean_object* v_toSeqLeft_144_, lean_object* v_toSeqRight_145_, lean_object* v_toBind_146_, lean_object* v_as_147_, lean_object* v_f_148_){
_start:
{
if (lean_obj_tag(v_as_147_) == 0)
{
lean_object* v___x_149_; lean_object* v___x_150_; 
lean_dec(v_f_148_);
lean_dec(v_toBind_146_);
lean_dec(v_toSeqRight_145_);
lean_dec(v_toSeqLeft_144_);
lean_dec(v_toSeq_143_);
lean_dec_ref(v_toFunctor_141_);
v___x_149_ = lean_box(0);
v___x_150_ = lean_apply_2(v_toPure_142_, lean_box(0), v___x_149_);
return v___x_150_;
}
else
{
lean_object* v_head_151_; lean_object* v_tail_152_; lean_object* v___f_153_; lean_object* v___x_154_; lean_object* v___x_155_; 
v_head_151_ = lean_ctor_get(v_as_147_, 0);
lean_inc(v_head_151_);
v_tail_152_ = lean_ctor_get(v_as_147_, 1);
lean_inc(v_tail_152_);
lean_dec_ref_known(v_as_147_, 2);
lean_inc(v_f_148_);
lean_inc(v_toBind_146_);
v___f_153_ = lean_alloc_closure((void*)(l_List_forM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_153_, 0, v_toFunctor_141_);
lean_closure_set(v___f_153_, 1, v_toPure_142_);
lean_closure_set(v___f_153_, 2, v_toSeq_143_);
lean_closure_set(v___f_153_, 3, v_toSeqLeft_144_);
lean_closure_set(v___f_153_, 4, v_toSeqRight_145_);
lean_closure_set(v___f_153_, 5, v_toBind_146_);
lean_closure_set(v___f_153_, 6, v_tail_152_);
lean_closure_set(v___f_153_, 7, v_f_148_);
v___x_154_ = lean_apply_1(v_f_148_, v_head_151_);
v___x_155_ = lean_apply_4(v_toBind_146_, lean_box(0), lean_box(0), v___x_154_, v___f_153_);
return v___x_155_;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___flat___redArg___lam__0(lean_object* v_toFunctor_156_, lean_object* v_toPure_157_, lean_object* v_toSeq_158_, lean_object* v_toSeqLeft_159_, lean_object* v_toSeqRight_160_, lean_object* v_toBind_161_, lean_object* v_tail_162_, lean_object* v_f_163_, lean_object* v_____r_164_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = l_List_forM___flat___redArg(v_toFunctor_156_, v_toPure_157_, v_toSeq_158_, v_toSeqLeft_159_, v_toSeqRight_160_, v_toBind_161_, v_tail_162_, v_f_163_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l_List_forM___flat(lean_object* v_m_166_, lean_object* v_toFunctor_167_, lean_object* v_toPure_168_, lean_object* v_toSeq_169_, lean_object* v_toSeqLeft_170_, lean_object* v_toSeqRight_171_, lean_object* v_toBind_172_, lean_object* v_00_u03b1_173_, lean_object* v_as_174_, lean_object* v_f_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_List_forM___flat___redArg(v_toFunctor_167_, v_toPure_168_, v_toSeq_169_, v_toSeqLeft_170_, v_toSeqRight_171_, v_toBind_172_, v_as_174_, v_f_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_List_forM(lean_object* v_m_177_, lean_object* v_inst_178_, lean_object* v_00_u03b1_179_, lean_object* v_as_180_, lean_object* v_f_181_){
_start:
{
lean_object* v___f_182_; lean_object* v___f_183_; lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___f_187_; lean_object* v___f_188_; lean_object* v___x_189_; 
v___f_182_ = lean_ctor_get(v_inst_178_, 0);
lean_inc_ref(v___f_182_);
v___f_183_ = lean_ctor_get(v_inst_178_, 1);
lean_inc(v___f_183_);
lean_dec_ref(v_inst_178_);
v___f_184_ = lean_ctor_get(v___f_182_, 0);
lean_inc_ref(v___f_184_);
v___f_185_ = lean_ctor_get(v___f_182_, 1);
lean_inc(v___f_185_);
v___f_186_ = lean_ctor_get(v___f_182_, 2);
lean_inc(v___f_186_);
v___f_187_ = lean_ctor_get(v___f_182_, 3);
lean_inc(v___f_187_);
v___f_188_ = lean_ctor_get(v___f_182_, 4);
lean_inc(v___f_188_);
lean_dec_ref(v___f_182_);
v___x_189_ = l_List_forM___flat___redArg(v___f_184_, v___f_185_, v___f_186_, v___f_187_, v___f_188_, v___f_183_, v_as_180_, v_f_181_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_List_forA___flat___redArg(lean_object* v_toFunctor_190_, lean_object* v_toPure_191_, lean_object* v_toSeq_192_, lean_object* v_toSeqLeft_193_, lean_object* v_toSeqRight_194_, lean_object* v_as_195_, lean_object* v_f_196_){
_start:
{
if (lean_obj_tag(v_as_195_) == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; 
lean_dec(v_f_196_);
lean_dec(v_toSeqRight_194_);
lean_dec(v_toSeqLeft_193_);
lean_dec(v_toSeq_192_);
lean_dec_ref(v_toFunctor_190_);
v___x_197_ = lean_box(0);
v___x_198_ = lean_apply_2(v_toPure_191_, lean_box(0), v___x_197_);
return v___x_198_;
}
else
{
lean_object* v_head_199_; lean_object* v_tail_200_; lean_object* v___f_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v_head_199_ = lean_ctor_get(v_as_195_, 0);
lean_inc(v_head_199_);
v_tail_200_ = lean_ctor_get(v_as_195_, 1);
lean_inc(v_tail_200_);
lean_dec_ref_known(v_as_195_, 2);
lean_inc(v_f_196_);
lean_inc(v_toSeqRight_194_);
v___f_201_ = lean_alloc_closure((void*)(l_List_forA___flat___redArg___lam__0), 8, 7);
lean_closure_set(v___f_201_, 0, v_toFunctor_190_);
lean_closure_set(v___f_201_, 1, v_toPure_191_);
lean_closure_set(v___f_201_, 2, v_toSeq_192_);
lean_closure_set(v___f_201_, 3, v_toSeqLeft_193_);
lean_closure_set(v___f_201_, 4, v_toSeqRight_194_);
lean_closure_set(v___f_201_, 5, v_tail_200_);
lean_closure_set(v___f_201_, 6, v_f_196_);
v___x_202_ = lean_apply_1(v_f_196_, v_head_199_);
v___x_203_ = lean_apply_4(v_toSeqRight_194_, lean_box(0), lean_box(0), v___x_202_, v___f_201_);
return v___x_203_;
}
}
}
LEAN_EXPORT lean_object* l_List_forA___flat___redArg___lam__0(lean_object* v_toFunctor_204_, lean_object* v_toPure_205_, lean_object* v_toSeq_206_, lean_object* v_toSeqLeft_207_, lean_object* v_toSeqRight_208_, lean_object* v_tail_209_, lean_object* v_f_210_, lean_object* v_x_211_){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l_List_forA___flat___redArg(v_toFunctor_204_, v_toPure_205_, v_toSeq_206_, v_toSeqLeft_207_, v_toSeqRight_208_, v_tail_209_, v_f_210_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_List_forA___flat(lean_object* v_m_213_, lean_object* v_toFunctor_214_, lean_object* v_toPure_215_, lean_object* v_toSeq_216_, lean_object* v_toSeqLeft_217_, lean_object* v_toSeqRight_218_, lean_object* v_00_u03b1_219_, lean_object* v_as_220_, lean_object* v_f_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = l_List_forA___flat___redArg(v_toFunctor_214_, v_toPure_215_, v_toSeq_216_, v_toSeqLeft_217_, v_toSeqRight_218_, v_as_220_, v_f_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_List_forA(lean_object* v_m_223_, lean_object* v_inst_224_, lean_object* v_00_u03b1_225_, lean_object* v_as_226_, lean_object* v_f_227_){
_start:
{
lean_object* v___f_228_; lean_object* v___f_229_; lean_object* v___f_230_; lean_object* v___f_231_; lean_object* v___f_232_; lean_object* v___x_233_; 
v___f_228_ = lean_ctor_get(v_inst_224_, 0);
lean_inc_ref(v___f_228_);
v___f_229_ = lean_ctor_get(v_inst_224_, 1);
lean_inc(v___f_229_);
v___f_230_ = lean_ctor_get(v_inst_224_, 2);
lean_inc(v___f_230_);
v___f_231_ = lean_ctor_get(v_inst_224_, 3);
lean_inc(v___f_231_);
v___f_232_ = lean_ctor_get(v_inst_224_, 4);
lean_inc(v___f_232_);
lean_dec_ref(v_inst_224_);
v___x_233_ = l_List_forA___flat___redArg(v___f_228_, v___f_229_, v___f_230_, v___f_231_, v___f_232_, v_as_226_, v_f_227_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_loop___flat___redArg(lean_object* v_toFunctor_234_, lean_object* v_toPure_235_, lean_object* v_toSeq_236_, lean_object* v_toSeqLeft_237_, lean_object* v_toSeqRight_238_, lean_object* v_toBind_239_, lean_object* v_f_240_, lean_object* v_x_241_, lean_object* v_x_242_, lean_object* v_x_243_){
_start:
{
lean_object* v_acc_245_; 
if (lean_obj_tag(v_x_241_) == 1)
{
if (lean_obj_tag(v_x_242_) == 1)
{
lean_object* v_head_248_; lean_object* v_tail_249_; lean_object* v_head_250_; lean_object* v_tail_251_; lean_object* v___f_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_head_248_ = lean_ctor_get(v_x_241_, 0);
lean_inc(v_head_248_);
v_tail_249_ = lean_ctor_get(v_x_241_, 1);
lean_inc(v_tail_249_);
lean_dec_ref_known(v_x_241_, 2);
v_head_250_ = lean_ctor_get(v_x_242_, 0);
lean_inc(v_head_250_);
v_tail_251_ = lean_ctor_get(v_x_242_, 1);
lean_inc(v_tail_251_);
lean_dec_ref_known(v_x_242_, 2);
lean_inc(v_f_240_);
lean_inc(v_toBind_239_);
v___f_252_ = lean_alloc_closure((void*)(l_List_zipWithM_loop___flat___redArg___lam__0), 11, 10);
lean_closure_set(v___f_252_, 0, v_x_243_);
lean_closure_set(v___f_252_, 1, v_toFunctor_234_);
lean_closure_set(v___f_252_, 2, v_toPure_235_);
lean_closure_set(v___f_252_, 3, v_toSeq_236_);
lean_closure_set(v___f_252_, 4, v_toSeqLeft_237_);
lean_closure_set(v___f_252_, 5, v_toSeqRight_238_);
lean_closure_set(v___f_252_, 6, v_toBind_239_);
lean_closure_set(v___f_252_, 7, v_f_240_);
lean_closure_set(v___f_252_, 8, v_tail_249_);
lean_closure_set(v___f_252_, 9, v_tail_251_);
v___x_253_ = lean_apply_2(v_f_240_, v_head_248_, v_head_250_);
v___x_254_ = lean_apply_4(v_toBind_239_, lean_box(0), lean_box(0), v___x_253_, v___f_252_);
return v___x_254_;
}
else
{
lean_dec_ref_known(v_x_241_, 2);
lean_dec(v_x_242_);
lean_dec(v_f_240_);
lean_dec(v_toBind_239_);
lean_dec(v_toSeqRight_238_);
lean_dec(v_toSeqLeft_237_);
lean_dec(v_toSeq_236_);
lean_dec_ref(v_toFunctor_234_);
v_acc_245_ = v_x_243_;
goto v___jp_244_;
}
}
else
{
lean_dec(v_x_242_);
lean_dec(v_x_241_);
lean_dec(v_f_240_);
lean_dec(v_toBind_239_);
lean_dec(v_toSeqRight_238_);
lean_dec(v_toSeqLeft_237_);
lean_dec(v_toSeq_236_);
lean_dec_ref(v_toFunctor_234_);
v_acc_245_ = v_x_243_;
goto v___jp_244_;
}
v___jp_244_:
{
lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_246_ = lean_array_to_list(v_acc_245_);
v___x_247_ = lean_apply_2(v_toPure_235_, lean_box(0), v___x_246_);
return v___x_247_;
}
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_loop___flat___redArg___lam__0(lean_object* v_x_255_, lean_object* v_toFunctor_256_, lean_object* v_toPure_257_, lean_object* v_toSeq_258_, lean_object* v_toSeqLeft_259_, lean_object* v_toSeqRight_260_, lean_object* v_toBind_261_, lean_object* v_f_262_, lean_object* v_tail_263_, lean_object* v_tail_264_, lean_object* v_____do__lift_265_){
_start:
{
lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_266_ = lean_array_push(v_x_255_, v_____do__lift_265_);
v___x_267_ = l_List_zipWithM_loop___flat___redArg(v_toFunctor_256_, v_toPure_257_, v_toSeq_258_, v_toSeqLeft_259_, v_toSeqRight_260_, v_toBind_261_, v_f_262_, v_tail_263_, v_tail_264_, v___x_266_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_loop___flat(lean_object* v_m_268_, lean_object* v_toFunctor_269_, lean_object* v_toPure_270_, lean_object* v_toSeq_271_, lean_object* v_toSeqLeft_272_, lean_object* v_toSeqRight_273_, lean_object* v_toBind_274_, lean_object* v_00_u03b1_275_, lean_object* v_00_u03b2_276_, lean_object* v_00_u03b3_277_, lean_object* v_f_278_, lean_object* v_x_279_, lean_object* v_x_280_, lean_object* v_x_281_){
_start:
{
lean_object* v___x_282_; 
v___x_282_ = l_List_zipWithM_loop___flat___redArg(v_toFunctor_269_, v_toPure_270_, v_toSeq_271_, v_toSeqLeft_272_, v_toSeqRight_273_, v_toBind_274_, v_f_278_, v_x_279_, v_x_280_, v_x_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_loop(lean_object* v_m_283_, lean_object* v_inst_284_, lean_object* v_00_u03b1_285_, lean_object* v_00_u03b2_286_, lean_object* v_00_u03b3_287_, lean_object* v_f_288_, lean_object* v_x_289_, lean_object* v_x_290_, lean_object* v_x_291_){
_start:
{
lean_object* v___f_292_; lean_object* v___f_293_; lean_object* v___f_294_; lean_object* v___f_295_; lean_object* v___f_296_; lean_object* v___f_297_; lean_object* v___f_298_; lean_object* v___x_299_; 
v___f_292_ = lean_ctor_get(v_inst_284_, 0);
lean_inc_ref(v___f_292_);
v___f_293_ = lean_ctor_get(v_inst_284_, 1);
lean_inc(v___f_293_);
lean_dec_ref(v_inst_284_);
v___f_294_ = lean_ctor_get(v___f_292_, 0);
lean_inc_ref(v___f_294_);
v___f_295_ = lean_ctor_get(v___f_292_, 1);
lean_inc(v___f_295_);
v___f_296_ = lean_ctor_get(v___f_292_, 2);
lean_inc(v___f_296_);
v___f_297_ = lean_ctor_get(v___f_292_, 3);
lean_inc(v___f_297_);
v___f_298_ = lean_ctor_get(v___f_292_, 4);
lean_inc(v___f_298_);
lean_dec_ref(v___f_292_);
v___x_299_ = l_List_zipWithM_loop___flat___redArg(v___f_294_, v___f_295_, v___f_296_, v___f_297_, v___f_298_, v___f_293_, v_f_288_, v_x_289_, v_x_290_, v_x_291_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM___redArg(lean_object* v_inst_302_, lean_object* v_f_303_, lean_object* v_as_304_, lean_object* v_bs_305_){
_start:
{
lean_object* v___f_306_; lean_object* v___f_307_; lean_object* v___f_308_; lean_object* v___f_309_; lean_object* v___f_310_; lean_object* v___f_311_; lean_object* v___f_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___f_306_ = lean_ctor_get(v_inst_302_, 0);
lean_inc_ref(v___f_306_);
v___f_307_ = lean_ctor_get(v_inst_302_, 1);
lean_inc(v___f_307_);
lean_dec_ref(v_inst_302_);
v___f_308_ = lean_ctor_get(v___f_306_, 0);
lean_inc_ref(v___f_308_);
v___f_309_ = lean_ctor_get(v___f_306_, 1);
lean_inc(v___f_309_);
v___f_310_ = lean_ctor_get(v___f_306_, 2);
lean_inc(v___f_310_);
v___f_311_ = lean_ctor_get(v___f_306_, 3);
lean_inc(v___f_311_);
v___f_312_ = lean_ctor_get(v___f_306_, 4);
lean_inc(v___f_312_);
lean_dec_ref(v___f_306_);
v___x_313_ = ((lean_object*)(l_List_zipWithM___redArg___closed__0));
v___x_314_ = l_List_zipWithM_loop___flat___redArg(v___f_308_, v___f_309_, v___f_310_, v___f_311_, v___f_312_, v___f_307_, v_f_303_, v_as_304_, v_bs_305_, v___x_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM(lean_object* v_m_315_, lean_object* v_inst_316_, lean_object* v_00_u03b1_317_, lean_object* v_00_u03b2_318_, lean_object* v_00_u03b3_319_, lean_object* v_f_320_, lean_object* v_as_321_, lean_object* v_bs_322_){
_start:
{
lean_object* v___f_323_; lean_object* v___f_324_; lean_object* v___f_325_; lean_object* v___f_326_; lean_object* v___f_327_; lean_object* v___f_328_; lean_object* v___f_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___f_323_ = lean_ctor_get(v_inst_316_, 0);
lean_inc_ref(v___f_323_);
v___f_324_ = lean_ctor_get(v_inst_316_, 1);
lean_inc(v___f_324_);
lean_dec_ref(v_inst_316_);
v___f_325_ = lean_ctor_get(v___f_323_, 0);
lean_inc_ref(v___f_325_);
v___f_326_ = lean_ctor_get(v___f_323_, 1);
lean_inc(v___f_326_);
v___f_327_ = lean_ctor_get(v___f_323_, 2);
lean_inc(v___f_327_);
v___f_328_ = lean_ctor_get(v___f_323_, 3);
lean_inc(v___f_328_);
v___f_329_ = lean_ctor_get(v___f_323_, 4);
lean_inc(v___f_329_);
lean_dec_ref(v___f_323_);
v___x_330_ = ((lean_object*)(l_List_zipWithM___redArg___closed__0));
v___x_331_ = l_List_zipWithM_loop___flat___redArg(v___f_325_, v___f_326_, v___f_327_, v___f_328_, v___f_329_, v___f_324_, v_f_320_, v_as_321_, v_bs_322_, v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___flat___redArg___lam__0___boxed(lean_object* v_toFunctor_332_, lean_object* v_toPure_333_, lean_object* v_toSeq_334_, lean_object* v_toSeqLeft_335_, lean_object* v_toSeqRight_336_, lean_object* v_toBind_337_, lean_object* v_f_338_, lean_object* v_tail_339_, lean_object* v_x_340_, lean_object* v_head_341_, lean_object* v_b_342_){
_start:
{
uint8_t v_b_boxed_343_; lean_object* v_res_344_; 
v_b_boxed_343_ = lean_unbox(v_b_342_);
v_res_344_ = l_List_filterAuxM___flat___redArg___lam__0(v_toFunctor_332_, v_toPure_333_, v_toSeq_334_, v_toSeqLeft_335_, v_toSeqRight_336_, v_toBind_337_, v_f_338_, v_tail_339_, v_x_340_, v_head_341_, v_b_boxed_343_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___flat___redArg(lean_object* v_toFunctor_345_, lean_object* v_toPure_346_, lean_object* v_toSeq_347_, lean_object* v_toSeqLeft_348_, lean_object* v_toSeqRight_349_, lean_object* v_toBind_350_, lean_object* v_f_351_, lean_object* v_x_352_, lean_object* v_x_353_){
_start:
{
if (lean_obj_tag(v_x_352_) == 0)
{
lean_object* v___x_354_; 
lean_dec(v_f_351_);
lean_dec(v_toBind_350_);
lean_dec(v_toSeqRight_349_);
lean_dec(v_toSeqLeft_348_);
lean_dec(v_toSeq_347_);
lean_dec_ref(v_toFunctor_345_);
v___x_354_ = lean_apply_2(v_toPure_346_, lean_box(0), v_x_353_);
return v___x_354_;
}
else
{
lean_object* v_head_355_; lean_object* v_tail_356_; lean_object* v___f_357_; lean_object* v___x_358_; lean_object* v___x_359_; 
v_head_355_ = lean_ctor_get(v_x_352_, 0);
lean_inc_n(v_head_355_, 2);
v_tail_356_ = lean_ctor_get(v_x_352_, 1);
lean_inc(v_tail_356_);
lean_dec_ref_known(v_x_352_, 2);
lean_inc(v_f_351_);
lean_inc(v_toBind_350_);
v___f_357_ = lean_alloc_closure((void*)(l_List_filterAuxM___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_357_, 0, v_toFunctor_345_);
lean_closure_set(v___f_357_, 1, v_toPure_346_);
lean_closure_set(v___f_357_, 2, v_toSeq_347_);
lean_closure_set(v___f_357_, 3, v_toSeqLeft_348_);
lean_closure_set(v___f_357_, 4, v_toSeqRight_349_);
lean_closure_set(v___f_357_, 5, v_toBind_350_);
lean_closure_set(v___f_357_, 6, v_f_351_);
lean_closure_set(v___f_357_, 7, v_tail_356_);
lean_closure_set(v___f_357_, 8, v_x_353_);
lean_closure_set(v___f_357_, 9, v_head_355_);
v___x_358_ = lean_apply_1(v_f_351_, v_head_355_);
v___x_359_ = lean_apply_4(v_toBind_350_, lean_box(0), lean_box(0), v___x_358_, v___f_357_);
return v___x_359_;
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___flat___redArg___lam__0(lean_object* v_toFunctor_360_, lean_object* v_toPure_361_, lean_object* v_toSeq_362_, lean_object* v_toSeqLeft_363_, lean_object* v_toSeqRight_364_, lean_object* v_toBind_365_, lean_object* v_f_366_, lean_object* v_tail_367_, lean_object* v_x_368_, lean_object* v_head_369_, uint8_t v_b_370_){
_start:
{
if (v_b_370_ == 0)
{
lean_object* v___x_371_; 
lean_dec(v_head_369_);
v___x_371_ = l_List_filterAuxM___flat___redArg(v_toFunctor_360_, v_toPure_361_, v_toSeq_362_, v_toSeqLeft_363_, v_toSeqRight_364_, v_toBind_365_, v_f_366_, v_tail_367_, v_x_368_);
return v___x_371_;
}
else
{
lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_372_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_372_, 0, v_head_369_);
lean_ctor_set(v___x_372_, 1, v_x_368_);
v___x_373_ = l_List_filterAuxM___flat___redArg(v_toFunctor_360_, v_toPure_361_, v_toSeq_362_, v_toSeqLeft_363_, v_toSeqRight_364_, v_toBind_365_, v_f_366_, v_tail_367_, v___x_372_);
return v___x_373_;
}
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM___flat(lean_object* v_m_374_, lean_object* v_toFunctor_375_, lean_object* v_toPure_376_, lean_object* v_toSeq_377_, lean_object* v_toSeqLeft_378_, lean_object* v_toSeqRight_379_, lean_object* v_toBind_380_, lean_object* v_00_u03b1_381_, lean_object* v_f_382_, lean_object* v_x_383_, lean_object* v_x_384_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = l_List_filterAuxM___flat___redArg(v_toFunctor_375_, v_toPure_376_, v_toSeq_377_, v_toSeqLeft_378_, v_toSeqRight_379_, v_toBind_380_, v_f_382_, v_x_383_, v_x_384_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_List_filterAuxM(lean_object* v_m_386_, lean_object* v_inst_387_, lean_object* v_00_u03b1_388_, lean_object* v_f_389_, lean_object* v_x_390_, lean_object* v_x_391_){
_start:
{
lean_object* v___f_392_; lean_object* v___f_393_; lean_object* v___f_394_; lean_object* v___f_395_; lean_object* v___f_396_; lean_object* v___f_397_; lean_object* v___f_398_; lean_object* v___x_399_; 
v___f_392_ = lean_ctor_get(v_inst_387_, 0);
lean_inc_ref(v___f_392_);
v___f_393_ = lean_ctor_get(v_inst_387_, 1);
lean_inc(v___f_393_);
lean_dec_ref(v_inst_387_);
v___f_394_ = lean_ctor_get(v___f_392_, 0);
lean_inc_ref(v___f_394_);
v___f_395_ = lean_ctor_get(v___f_392_, 1);
lean_inc(v___f_395_);
v___f_396_ = lean_ctor_get(v___f_392_, 2);
lean_inc(v___f_396_);
v___f_397_ = lean_ctor_get(v___f_392_, 3);
lean_inc(v___f_397_);
v___f_398_ = lean_ctor_get(v___f_392_, 4);
lean_inc(v___f_398_);
lean_dec_ref(v___f_392_);
v___x_399_ = l_List_filterAuxM___flat___redArg(v___f_394_, v___f_395_, v___f_396_, v___f_397_, v___f_398_, v___f_393_, v_f_389_, v_x_390_, v_x_391_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_List_filterM___redArg___lam__0(lean_object* v___f_400_, lean_object* v_as_401_){
_start:
{
lean_object* v___x_402_; lean_object* v___x_403_; 
v___x_402_ = l_List_reverse___redArg(v_as_401_);
v___x_403_ = lean_apply_2(v___f_400_, lean_box(0), v___x_402_);
return v___x_403_;
}
}
LEAN_EXPORT lean_object* l_List_filterM___redArg(lean_object* v_inst_404_, lean_object* v_p_405_, lean_object* v_as_406_){
_start:
{
lean_object* v_toApplicative_407_; lean_object* v_toBind_408_; lean_object* v___f_409_; lean_object* v___f_410_; lean_object* v___f_411_; lean_object* v___f_412_; lean_object* v___f_413_; lean_object* v___x_414_; lean_object* v___f_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v_toApplicative_407_ = lean_ctor_get(v_inst_404_, 0);
lean_inc_ref(v_toApplicative_407_);
v_toBind_408_ = lean_ctor_get(v_inst_404_, 1);
lean_inc_n(v_toBind_408_, 2);
lean_dec_ref(v_inst_404_);
v___f_409_ = lean_ctor_get(v_toApplicative_407_, 0);
lean_inc_ref(v___f_409_);
v___f_410_ = lean_ctor_get(v_toApplicative_407_, 1);
lean_inc_n(v___f_410_, 2);
v___f_411_ = lean_ctor_get(v_toApplicative_407_, 2);
lean_inc(v___f_411_);
v___f_412_ = lean_ctor_get(v_toApplicative_407_, 3);
lean_inc(v___f_412_);
v___f_413_ = lean_ctor_get(v_toApplicative_407_, 4);
lean_inc(v___f_413_);
lean_dec_ref(v_toApplicative_407_);
v___x_414_ = lean_box(0);
v___f_415_ = lean_alloc_closure((void*)(l_List_filterM___redArg___lam__0), 2, 1);
lean_closure_set(v___f_415_, 0, v___f_410_);
v___x_416_ = l_List_filterAuxM___flat___redArg(v___f_409_, v___f_410_, v___f_411_, v___f_412_, v___f_413_, v_toBind_408_, v_p_405_, v_as_406_, v___x_414_);
v___x_417_ = lean_apply_4(v_toBind_408_, lean_box(0), lean_box(0), v___x_416_, v___f_415_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_List_filterM(lean_object* v_m_418_, lean_object* v_inst_419_, lean_object* v_00_u03b1_420_, lean_object* v_p_421_, lean_object* v_as_422_){
_start:
{
lean_object* v_toApplicative_423_; lean_object* v_toBind_424_; lean_object* v___f_425_; lean_object* v___f_426_; lean_object* v___f_427_; lean_object* v___f_428_; lean_object* v___f_429_; lean_object* v___x_430_; lean_object* v___f_431_; lean_object* v___x_432_; lean_object* v___x_433_; 
v_toApplicative_423_ = lean_ctor_get(v_inst_419_, 0);
lean_inc_ref(v_toApplicative_423_);
v_toBind_424_ = lean_ctor_get(v_inst_419_, 1);
lean_inc_n(v_toBind_424_, 2);
lean_dec_ref(v_inst_419_);
v___f_425_ = lean_ctor_get(v_toApplicative_423_, 0);
lean_inc_ref(v___f_425_);
v___f_426_ = lean_ctor_get(v_toApplicative_423_, 1);
lean_inc_n(v___f_426_, 2);
v___f_427_ = lean_ctor_get(v_toApplicative_423_, 2);
lean_inc(v___f_427_);
v___f_428_ = lean_ctor_get(v_toApplicative_423_, 3);
lean_inc(v___f_428_);
v___f_429_ = lean_ctor_get(v_toApplicative_423_, 4);
lean_inc(v___f_429_);
lean_dec_ref(v_toApplicative_423_);
v___x_430_ = lean_box(0);
v___f_431_ = lean_alloc_closure((void*)(l_List_filterM___redArg___lam__0), 2, 1);
lean_closure_set(v___f_431_, 0, v___f_426_);
v___x_432_ = l_List_filterAuxM___flat___redArg(v___f_425_, v___f_426_, v___f_427_, v___f_428_, v___f_429_, v_toBind_424_, v_p_421_, v_as_422_, v___x_430_);
v___x_433_ = lean_apply_4(v_toBind_424_, lean_box(0), lean_box(0), v___x_432_, v___f_431_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_List_filterRevM___redArg(lean_object* v_inst_434_, lean_object* v_p_435_, lean_object* v_as_436_){
_start:
{
lean_object* v___f_437_; lean_object* v___f_438_; lean_object* v___f_439_; lean_object* v___f_440_; lean_object* v___f_441_; lean_object* v___f_442_; lean_object* v___f_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v___f_437_ = lean_ctor_get(v_inst_434_, 0);
lean_inc_ref(v___f_437_);
v___f_438_ = lean_ctor_get(v_inst_434_, 1);
lean_inc(v___f_438_);
lean_dec_ref(v_inst_434_);
v___f_439_ = lean_ctor_get(v___f_437_, 0);
lean_inc_ref(v___f_439_);
v___f_440_ = lean_ctor_get(v___f_437_, 1);
lean_inc(v___f_440_);
v___f_441_ = lean_ctor_get(v___f_437_, 2);
lean_inc(v___f_441_);
v___f_442_ = lean_ctor_get(v___f_437_, 3);
lean_inc(v___f_442_);
v___f_443_ = lean_ctor_get(v___f_437_, 4);
lean_inc(v___f_443_);
lean_dec_ref(v___f_437_);
v___x_444_ = l_List_reverse___redArg(v_as_436_);
v___x_445_ = lean_box(0);
v___x_446_ = l_List_filterAuxM___flat___redArg(v___f_439_, v___f_440_, v___f_441_, v___f_442_, v___f_443_, v___f_438_, v_p_435_, v___x_444_, v___x_445_);
return v___x_446_;
}
}
LEAN_EXPORT lean_object* l_List_filterRevM(lean_object* v_m_447_, lean_object* v_inst_448_, lean_object* v_00_u03b1_449_, lean_object* v_p_450_, lean_object* v_as_451_){
_start:
{
lean_object* v___f_452_; lean_object* v___f_453_; lean_object* v___f_454_; lean_object* v___f_455_; lean_object* v___f_456_; lean_object* v___f_457_; lean_object* v___f_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v___f_452_ = lean_ctor_get(v_inst_448_, 0);
lean_inc_ref(v___f_452_);
v___f_453_ = lean_ctor_get(v_inst_448_, 1);
lean_inc(v___f_453_);
lean_dec_ref(v_inst_448_);
v___f_454_ = lean_ctor_get(v___f_452_, 0);
lean_inc_ref(v___f_454_);
v___f_455_ = lean_ctor_get(v___f_452_, 1);
lean_inc(v___f_455_);
v___f_456_ = lean_ctor_get(v___f_452_, 2);
lean_inc(v___f_456_);
v___f_457_ = lean_ctor_get(v___f_452_, 3);
lean_inc(v___f_457_);
v___f_458_ = lean_ctor_get(v___f_452_, 4);
lean_inc(v___f_458_);
lean_dec_ref(v___f_452_);
v___x_459_ = l_List_reverse___redArg(v_as_451_);
v___x_460_ = lean_box(0);
v___x_461_ = l_List_filterAuxM___flat___redArg(v___f_454_, v___f_455_, v___f_456_, v___f_457_, v___f_458_, v___f_453_, v_p_450_, v___x_459_, v___x_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat___redArg___lam__0___boxed(lean_object* v_toFunctor_462_, lean_object* v_toPure_463_, lean_object* v_toSeq_464_, lean_object* v_toSeqLeft_465_, lean_object* v_toSeqRight_466_, lean_object* v_toBind_467_, lean_object* v_f_468_, lean_object* v_tail_469_, lean_object* v_x_470_, lean_object* v_____do__lift_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l_List_filterMapM_loop___flat___redArg___lam__0(v_toFunctor_462_, v_toPure_463_, v_toSeq_464_, v_toSeqLeft_465_, v_toSeqRight_466_, v_toBind_467_, v_f_468_, v_tail_469_, v_x_470_, v_____do__lift_471_);
lean_dec(v_____do__lift_471_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat___redArg(lean_object* v_toFunctor_473_, lean_object* v_toPure_474_, lean_object* v_toSeq_475_, lean_object* v_toSeqLeft_476_, lean_object* v_toSeqRight_477_, lean_object* v_toBind_478_, lean_object* v_f_479_, lean_object* v_x_480_, lean_object* v_x_481_){
_start:
{
if (lean_obj_tag(v_x_480_) == 0)
{
lean_object* v___x_482_; lean_object* v___x_483_; 
lean_dec(v_f_479_);
lean_dec(v_toBind_478_);
lean_dec(v_toSeqRight_477_);
lean_dec(v_toSeqLeft_476_);
lean_dec(v_toSeq_475_);
lean_dec_ref(v_toFunctor_473_);
v___x_482_ = l_List_reverse___redArg(v_x_481_);
v___x_483_ = lean_apply_2(v_toPure_474_, lean_box(0), v___x_482_);
return v___x_483_;
}
else
{
lean_object* v_head_484_; lean_object* v_tail_485_; lean_object* v___f_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v_head_484_ = lean_ctor_get(v_x_480_, 0);
lean_inc(v_head_484_);
v_tail_485_ = lean_ctor_get(v_x_480_, 1);
lean_inc(v_tail_485_);
lean_dec_ref_known(v_x_480_, 2);
lean_inc(v_f_479_);
lean_inc(v_toBind_478_);
v___f_486_ = lean_alloc_closure((void*)(l_List_filterMapM_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_486_, 0, v_toFunctor_473_);
lean_closure_set(v___f_486_, 1, v_toPure_474_);
lean_closure_set(v___f_486_, 2, v_toSeq_475_);
lean_closure_set(v___f_486_, 3, v_toSeqLeft_476_);
lean_closure_set(v___f_486_, 4, v_toSeqRight_477_);
lean_closure_set(v___f_486_, 5, v_toBind_478_);
lean_closure_set(v___f_486_, 6, v_f_479_);
lean_closure_set(v___f_486_, 7, v_tail_485_);
lean_closure_set(v___f_486_, 8, v_x_481_);
v___x_487_ = lean_apply_1(v_f_479_, v_head_484_);
v___x_488_ = lean_apply_4(v_toBind_478_, lean_box(0), lean_box(0), v___x_487_, v___f_486_);
return v___x_488_;
}
}
}
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat___redArg___lam__0(lean_object* v_toFunctor_489_, lean_object* v_toPure_490_, lean_object* v_toSeq_491_, lean_object* v_toSeqLeft_492_, lean_object* v_toSeqRight_493_, lean_object* v_toBind_494_, lean_object* v_f_495_, lean_object* v_tail_496_, lean_object* v_x_497_, lean_object* v_____do__lift_498_){
_start:
{
if (lean_obj_tag(v_____do__lift_498_) == 0)
{
lean_object* v___x_499_; 
v___x_499_ = l_List_filterMapM_loop___flat___redArg(v_toFunctor_489_, v_toPure_490_, v_toSeq_491_, v_toSeqLeft_492_, v_toSeqRight_493_, v_toBind_494_, v_f_495_, v_tail_496_, v_x_497_);
return v___x_499_;
}
else
{
lean_object* v_val_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v_val_500_ = lean_ctor_get(v_____do__lift_498_, 0);
lean_inc(v_val_500_);
v___x_501_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_501_, 0, v_val_500_);
lean_ctor_set(v___x_501_, 1, v_x_497_);
v___x_502_ = l_List_filterMapM_loop___flat___redArg(v_toFunctor_489_, v_toPure_490_, v_toSeq_491_, v_toSeqLeft_492_, v_toSeqRight_493_, v_toBind_494_, v_f_495_, v_tail_496_, v___x_501_);
return v___x_502_;
}
}
}
LEAN_EXPORT lean_object* l_List_filterMapM_loop___flat(lean_object* v_m_503_, lean_object* v_toFunctor_504_, lean_object* v_toPure_505_, lean_object* v_toSeq_506_, lean_object* v_toSeqLeft_507_, lean_object* v_toSeqRight_508_, lean_object* v_toBind_509_, lean_object* v_00_u03b1_510_, lean_object* v_00_u03b2_511_, lean_object* v_f_512_, lean_object* v_x_513_, lean_object* v_x_514_){
_start:
{
lean_object* v___x_515_; 
v___x_515_ = l_List_filterMapM_loop___flat___redArg(v_toFunctor_504_, v_toPure_505_, v_toSeq_506_, v_toSeqLeft_507_, v_toSeqRight_508_, v_toBind_509_, v_f_512_, v_x_513_, v_x_514_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapM_loop(lean_object* v_m_516_, lean_object* v_inst_517_, lean_object* v_00_u03b1_518_, lean_object* v_00_u03b2_519_, lean_object* v_f_520_, lean_object* v_x_521_, lean_object* v_x_522_){
_start:
{
lean_object* v___f_523_; lean_object* v___f_524_; lean_object* v___f_525_; lean_object* v___f_526_; lean_object* v___f_527_; lean_object* v___f_528_; lean_object* v___f_529_; lean_object* v___x_530_; 
v___f_523_ = lean_ctor_get(v_inst_517_, 0);
lean_inc_ref(v___f_523_);
v___f_524_ = lean_ctor_get(v_inst_517_, 1);
lean_inc(v___f_524_);
lean_dec_ref(v_inst_517_);
v___f_525_ = lean_ctor_get(v___f_523_, 0);
lean_inc_ref(v___f_525_);
v___f_526_ = lean_ctor_get(v___f_523_, 1);
lean_inc(v___f_526_);
v___f_527_ = lean_ctor_get(v___f_523_, 2);
lean_inc(v___f_527_);
v___f_528_ = lean_ctor_get(v___f_523_, 3);
lean_inc(v___f_528_);
v___f_529_ = lean_ctor_get(v___f_523_, 4);
lean_inc(v___f_529_);
lean_dec_ref(v___f_523_);
v___x_530_ = l_List_filterMapM_loop___flat___redArg(v___f_525_, v___f_526_, v___f_527_, v___f_528_, v___f_529_, v___f_524_, v_f_520_, v_x_521_, v_x_522_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapM___redArg(lean_object* v_inst_531_, lean_object* v_f_532_, lean_object* v_as_533_){
_start:
{
lean_object* v___f_534_; lean_object* v___f_535_; lean_object* v___f_536_; lean_object* v___f_537_; lean_object* v___f_538_; lean_object* v___f_539_; lean_object* v___f_540_; lean_object* v___x_541_; lean_object* v___x_542_; 
v___f_534_ = lean_ctor_get(v_inst_531_, 0);
lean_inc_ref(v___f_534_);
v___f_535_ = lean_ctor_get(v_inst_531_, 1);
lean_inc(v___f_535_);
lean_dec_ref(v_inst_531_);
v___f_536_ = lean_ctor_get(v___f_534_, 0);
lean_inc_ref(v___f_536_);
v___f_537_ = lean_ctor_get(v___f_534_, 1);
lean_inc(v___f_537_);
v___f_538_ = lean_ctor_get(v___f_534_, 2);
lean_inc(v___f_538_);
v___f_539_ = lean_ctor_get(v___f_534_, 3);
lean_inc(v___f_539_);
v___f_540_ = lean_ctor_get(v___f_534_, 4);
lean_inc(v___f_540_);
lean_dec_ref(v___f_534_);
v___x_541_ = lean_box(0);
v___x_542_ = l_List_filterMapM_loop___flat___redArg(v___f_536_, v___f_537_, v___f_538_, v___f_539_, v___f_540_, v___f_535_, v_f_532_, v_as_533_, v___x_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_List_filterMapM(lean_object* v_m_543_, lean_object* v_inst_544_, lean_object* v_00_u03b1_545_, lean_object* v_00_u03b2_546_, lean_object* v_f_547_, lean_object* v_as_548_){
_start:
{
lean_object* v___f_549_; lean_object* v___f_550_; lean_object* v___f_551_; lean_object* v___f_552_; lean_object* v___f_553_; lean_object* v___f_554_; lean_object* v___f_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v___f_549_ = lean_ctor_get(v_inst_544_, 0);
lean_inc_ref(v___f_549_);
v___f_550_ = lean_ctor_get(v_inst_544_, 1);
lean_inc(v___f_550_);
lean_dec_ref(v_inst_544_);
v___f_551_ = lean_ctor_get(v___f_549_, 0);
lean_inc_ref(v___f_551_);
v___f_552_ = lean_ctor_get(v___f_549_, 1);
lean_inc(v___f_552_);
v___f_553_ = lean_ctor_get(v___f_549_, 2);
lean_inc(v___f_553_);
v___f_554_ = lean_ctor_get(v___f_549_, 3);
lean_inc(v___f_554_);
v___f_555_ = lean_ctor_get(v___f_549_, 4);
lean_inc(v___f_555_);
lean_dec_ref(v___f_549_);
v___x_556_ = lean_box(0);
v___x_557_ = l_List_filterMapM_loop___flat___redArg(v___f_551_, v___f_552_, v___f_553_, v___f_554_, v___f_555_, v___f_550_, v_f_547_, v_as_548_, v___x_556_);
return v___x_557_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___flat___redArg(lean_object* v_toFunctor_558_, lean_object* v_toPure_559_, lean_object* v_toSeq_560_, lean_object* v_toSeqLeft_561_, lean_object* v_toSeqRight_562_, lean_object* v_toBind_563_, lean_object* v_x_564_, lean_object* v_x_565_, lean_object* v_x_566_){
_start:
{
if (lean_obj_tag(v_x_566_) == 0)
{
lean_object* v___x_567_; 
lean_dec(v_x_564_);
lean_dec(v_toBind_563_);
lean_dec(v_toSeqRight_562_);
lean_dec(v_toSeqLeft_561_);
lean_dec(v_toSeq_560_);
lean_dec_ref(v_toFunctor_558_);
v___x_567_ = lean_apply_2(v_toPure_559_, lean_box(0), v_x_565_);
return v___x_567_;
}
else
{
lean_object* v_head_568_; lean_object* v_tail_569_; lean_object* v___f_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v_head_568_ = lean_ctor_get(v_x_566_, 0);
lean_inc(v_head_568_);
v_tail_569_ = lean_ctor_get(v_x_566_, 1);
lean_inc(v_tail_569_);
lean_dec_ref_known(v_x_566_, 2);
lean_inc(v_x_564_);
lean_inc(v_toBind_563_);
v___f_570_ = lean_alloc_closure((void*)(l_List_foldlM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_570_, 0, v_toFunctor_558_);
lean_closure_set(v___f_570_, 1, v_toPure_559_);
lean_closure_set(v___f_570_, 2, v_toSeq_560_);
lean_closure_set(v___f_570_, 3, v_toSeqLeft_561_);
lean_closure_set(v___f_570_, 4, v_toSeqRight_562_);
lean_closure_set(v___f_570_, 5, v_toBind_563_);
lean_closure_set(v___f_570_, 6, v_x_564_);
lean_closure_set(v___f_570_, 7, v_tail_569_);
v___x_571_ = lean_apply_2(v_x_564_, v_x_565_, v_head_568_);
v___x_572_ = lean_apply_4(v_toBind_563_, lean_box(0), lean_box(0), v___x_571_, v___f_570_);
return v___x_572_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___flat___redArg___lam__0(lean_object* v_toFunctor_573_, lean_object* v_toPure_574_, lean_object* v_toSeq_575_, lean_object* v_toSeqLeft_576_, lean_object* v_toSeqRight_577_, lean_object* v_toBind_578_, lean_object* v_x_579_, lean_object* v_tail_580_, lean_object* v_s_x27_581_){
_start:
{
lean_object* v___x_582_; 
v___x_582_ = l_List_foldlM___flat___redArg(v_toFunctor_573_, v_toPure_574_, v_toSeq_575_, v_toSeqLeft_576_, v_toSeqRight_577_, v_toBind_578_, v_x_579_, v_s_x27_581_, v_tail_580_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___flat(lean_object* v_m_583_, lean_object* v_toFunctor_584_, lean_object* v_toPure_585_, lean_object* v_toSeq_586_, lean_object* v_toSeqLeft_587_, lean_object* v_toSeqRight_588_, lean_object* v_toBind_589_, lean_object* v_s_590_, lean_object* v_00_u03b1_591_, lean_object* v_x_592_, lean_object* v_x_593_, lean_object* v_x_594_){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = l_List_foldlM___flat___redArg(v_toFunctor_584_, v_toPure_585_, v_toSeq_586_, v_toSeqLeft_587_, v_toSeqRight_588_, v_toBind_589_, v_x_592_, v_x_593_, v_x_594_);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM(lean_object* v_m_596_, lean_object* v_inst_597_, lean_object* v_s_598_, lean_object* v_00_u03b1_599_, lean_object* v_x_600_, lean_object* v_x_601_, lean_object* v_x_602_){
_start:
{
lean_object* v___f_603_; lean_object* v___f_604_; lean_object* v___f_605_; lean_object* v___f_606_; lean_object* v___f_607_; lean_object* v___f_608_; lean_object* v___f_609_; lean_object* v___x_610_; 
v___f_603_ = lean_ctor_get(v_inst_597_, 0);
lean_inc_ref(v___f_603_);
v___f_604_ = lean_ctor_get(v_inst_597_, 1);
lean_inc(v___f_604_);
lean_dec_ref(v_inst_597_);
v___f_605_ = lean_ctor_get(v___f_603_, 0);
lean_inc_ref(v___f_605_);
v___f_606_ = lean_ctor_get(v___f_603_, 1);
lean_inc(v___f_606_);
v___f_607_ = lean_ctor_get(v___f_603_, 2);
lean_inc(v___f_607_);
v___f_608_ = lean_ctor_get(v___f_603_, 3);
lean_inc(v___f_608_);
v___f_609_ = lean_ctor_get(v___f_603_, 4);
lean_inc(v___f_609_);
lean_dec_ref(v___f_603_);
v___x_610_ = l_List_foldlM___flat___redArg(v___f_605_, v___f_606_, v___f_607_, v___f_608_, v___f_609_, v___f_604_, v_x_600_, v_x_601_, v_x_602_);
return v___x_610_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_foldlM_match__1_splitter___redArg(lean_object* v_x_611_, lean_object* v_x_612_, lean_object* v_x_613_, lean_object* v_h__1_614_, lean_object* v_h__2_615_){
_start:
{
if (lean_obj_tag(v_x_613_) == 0)
{
lean_object* v___x_616_; 
lean_dec(v_h__2_615_);
v___x_616_ = lean_apply_2(v_h__1_614_, v_x_611_, v_x_612_);
return v___x_616_;
}
else
{
lean_object* v_head_617_; lean_object* v_tail_618_; lean_object* v___x_619_; 
lean_dec(v_h__1_614_);
v_head_617_ = lean_ctor_get(v_x_613_, 0);
lean_inc(v_head_617_);
v_tail_618_ = lean_ctor_get(v_x_613_, 1);
lean_inc(v_tail_618_);
lean_dec_ref_known(v_x_613_, 2);
v___x_619_ = lean_apply_4(v_h__2_615_, v_x_611_, v_x_612_, v_head_617_, v_tail_618_);
return v___x_619_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_foldlM_match__1_splitter(lean_object* v_m_620_, lean_object* v_s_621_, lean_object* v_00_u03b1_622_, lean_object* v_motive_623_, lean_object* v_x_624_, lean_object* v_x_625_, lean_object* v_x_626_, lean_object* v_h__1_627_, lean_object* v_h__2_628_){
_start:
{
if (lean_obj_tag(v_x_626_) == 0)
{
lean_object* v___x_629_; 
lean_dec(v_h__2_628_);
v___x_629_ = lean_apply_2(v_h__1_627_, v_x_624_, v_x_625_);
return v___x_629_;
}
else
{
lean_object* v_head_630_; lean_object* v_tail_631_; lean_object* v___x_632_; 
lean_dec(v_h__1_627_);
v_head_630_ = lean_ctor_get(v_x_626_, 0);
lean_inc(v_head_630_);
v_tail_631_ = lean_ctor_get(v_x_626_, 1);
lean_inc(v_tail_631_);
lean_dec_ref_known(v_x_626_, 2);
v___x_632_ = lean_apply_4(v_h__2_628_, v_x_624_, v_x_625_, v_head_630_, v_tail_631_);
return v___x_632_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldrM___redArg___lam__0(lean_object* v_f_633_, lean_object* v_s_634_, lean_object* v_a_635_){
_start:
{
lean_object* v___x_636_; 
v___x_636_ = lean_apply_2(v_f_633_, v_a_635_, v_s_634_);
return v___x_636_;
}
}
LEAN_EXPORT lean_object* l_List_foldrM___redArg(lean_object* v_inst_637_, lean_object* v_f_638_, lean_object* v_init_639_, lean_object* v_l_640_){
_start:
{
lean_object* v___f_641_; lean_object* v___f_642_; lean_object* v___f_643_; lean_object* v___f_644_; lean_object* v___f_645_; lean_object* v___f_646_; lean_object* v___f_647_; lean_object* v___f_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
v___f_641_ = lean_ctor_get(v_inst_637_, 0);
lean_inc_ref(v___f_641_);
v___f_642_ = lean_ctor_get(v_inst_637_, 1);
lean_inc(v___f_642_);
lean_dec_ref(v_inst_637_);
v___f_643_ = lean_ctor_get(v___f_641_, 0);
lean_inc_ref(v___f_643_);
v___f_644_ = lean_ctor_get(v___f_641_, 1);
lean_inc(v___f_644_);
v___f_645_ = lean_ctor_get(v___f_641_, 2);
lean_inc(v___f_645_);
v___f_646_ = lean_ctor_get(v___f_641_, 3);
lean_inc(v___f_646_);
v___f_647_ = lean_ctor_get(v___f_641_, 4);
lean_inc(v___f_647_);
lean_dec_ref(v___f_641_);
v___f_648_ = lean_alloc_closure((void*)(l_List_foldrM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_648_, 0, v_f_638_);
v___x_649_ = l_List_reverse___redArg(v_l_640_);
v___x_650_ = l_List_foldlM___flat___redArg(v___f_643_, v___f_644_, v___f_645_, v___f_646_, v___f_647_, v___f_642_, v___f_648_, v_init_639_, v___x_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_List_foldrM(lean_object* v_m_651_, lean_object* v_inst_652_, lean_object* v_s_653_, lean_object* v_00_u03b1_654_, lean_object* v_f_655_, lean_object* v_init_656_, lean_object* v_l_657_){
_start:
{
lean_object* v___f_658_; lean_object* v___f_659_; lean_object* v___f_660_; lean_object* v___f_661_; lean_object* v___f_662_; lean_object* v___f_663_; lean_object* v___f_664_; lean_object* v___f_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v___f_658_ = lean_ctor_get(v_inst_652_, 0);
lean_inc_ref(v___f_658_);
v___f_659_ = lean_ctor_get(v_inst_652_, 1);
lean_inc(v___f_659_);
lean_dec_ref(v_inst_652_);
v___f_660_ = lean_ctor_get(v___f_658_, 0);
lean_inc_ref(v___f_660_);
v___f_661_ = lean_ctor_get(v___f_658_, 1);
lean_inc(v___f_661_);
v___f_662_ = lean_ctor_get(v___f_658_, 2);
lean_inc(v___f_662_);
v___f_663_ = lean_ctor_get(v___f_658_, 3);
lean_inc(v___f_663_);
v___f_664_ = lean_ctor_get(v___f_658_, 4);
lean_inc(v___f_664_);
lean_dec_ref(v___f_658_);
v___f_665_ = lean_alloc_closure((void*)(l_List_foldrM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_665_, 0, v_f_655_);
v___x_666_ = l_List_reverse___redArg(v_l_657_);
v___x_667_ = l_List_foldlM___flat___redArg(v___f_660_, v___f_661_, v___f_662_, v___f_663_, v___f_664_, v___f_659_, v___f_665_, v_init_656_, v___x_666_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_List_firstM___flat___redArg(lean_object* v_toApplicative_668_, lean_object* v_failure_669_, lean_object* v_orElse_670_, lean_object* v_f_671_, lean_object* v_x_672_){
_start:
{
if (lean_obj_tag(v_x_672_) == 0)
{
lean_object* v___x_673_; 
lean_dec(v_f_671_);
lean_dec(v_orElse_670_);
lean_dec_ref(v_toApplicative_668_);
v___x_673_ = lean_apply_1(v_failure_669_, lean_box(0));
return v___x_673_;
}
else
{
lean_object* v_head_674_; lean_object* v_tail_675_; lean_object* v___f_676_; lean_object* v___x_677_; lean_object* v___x_678_; 
v_head_674_ = lean_ctor_get(v_x_672_, 0);
lean_inc(v_head_674_);
v_tail_675_ = lean_ctor_get(v_x_672_, 1);
lean_inc(v_tail_675_);
lean_dec_ref_known(v_x_672_, 2);
lean_inc(v_f_671_);
lean_inc(v_orElse_670_);
v___f_676_ = lean_alloc_closure((void*)(l_List_firstM___flat___redArg___lam__0), 6, 5);
lean_closure_set(v___f_676_, 0, v_toApplicative_668_);
lean_closure_set(v___f_676_, 1, v_failure_669_);
lean_closure_set(v___f_676_, 2, v_orElse_670_);
lean_closure_set(v___f_676_, 3, v_f_671_);
lean_closure_set(v___f_676_, 4, v_tail_675_);
v___x_677_ = lean_apply_1(v_f_671_, v_head_674_);
v___x_678_ = lean_apply_3(v_orElse_670_, lean_box(0), v___x_677_, v___f_676_);
return v___x_678_;
}
}
}
LEAN_EXPORT lean_object* l_List_firstM___flat___redArg___lam__0(lean_object* v_toApplicative_679_, lean_object* v_failure_680_, lean_object* v_orElse_681_, lean_object* v_f_682_, lean_object* v_tail_683_, lean_object* v_x_684_){
_start:
{
lean_object* v___x_685_; 
v___x_685_ = l_List_firstM___flat___redArg(v_toApplicative_679_, v_failure_680_, v_orElse_681_, v_f_682_, v_tail_683_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* l_List_firstM___flat(lean_object* v_m_686_, lean_object* v_toApplicative_687_, lean_object* v_failure_688_, lean_object* v_orElse_689_, lean_object* v_00_u03b1_690_, lean_object* v_00_u03b2_691_, lean_object* v_f_692_, lean_object* v_x_693_){
_start:
{
lean_object* v___x_694_; 
v___x_694_ = l_List_firstM___flat___redArg(v_toApplicative_687_, v_failure_688_, v_orElse_689_, v_f_692_, v_x_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_List_firstM(lean_object* v_m_695_, lean_object* v_inst_696_, lean_object* v_00_u03b1_697_, lean_object* v_00_u03b2_698_, lean_object* v_f_699_, lean_object* v_x_700_){
_start:
{
lean_object* v___f_701_; lean_object* v___f_702_; lean_object* v___f_703_; lean_object* v___x_704_; 
v___f_701_ = lean_ctor_get(v_inst_696_, 0);
lean_inc_ref(v___f_701_);
v___f_702_ = lean_ctor_get(v_inst_696_, 1);
lean_inc(v___f_702_);
v___f_703_ = lean_ctor_get(v_inst_696_, 2);
lean_inc(v___f_703_);
lean_dec_ref(v_inst_696_);
v___x_704_ = l_List_firstM___flat___redArg(v___f_701_, v___f_702_, v___f_703_, v_f_699_, v_x_700_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___flat___redArg___lam__0___boxed(lean_object* v_toFunctor_705_, lean_object* v_toPure_706_, lean_object* v_toSeq_707_, lean_object* v_toSeqLeft_708_, lean_object* v_toSeqRight_709_, lean_object* v_toBind_710_, lean_object* v_p_711_, lean_object* v_tail_712_, lean_object* v_____do__lift_713_){
_start:
{
uint8_t v_____do__lift_76__boxed_714_; lean_object* v_res_715_; 
v_____do__lift_76__boxed_714_ = lean_unbox(v_____do__lift_713_);
v_res_715_ = l_List_anyM___flat___redArg___lam__0(v_toFunctor_705_, v_toPure_706_, v_toSeq_707_, v_toSeqLeft_708_, v_toSeqRight_709_, v_toBind_710_, v_p_711_, v_tail_712_, v_____do__lift_76__boxed_714_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___flat___redArg(lean_object* v_toFunctor_716_, lean_object* v_toPure_717_, lean_object* v_toSeq_718_, lean_object* v_toSeqLeft_719_, lean_object* v_toSeqRight_720_, lean_object* v_toBind_721_, lean_object* v_p_722_, lean_object* v_x_723_){
_start:
{
if (lean_obj_tag(v_x_723_) == 0)
{
uint8_t v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
lean_dec(v_p_722_);
lean_dec(v_toBind_721_);
lean_dec(v_toSeqRight_720_);
lean_dec(v_toSeqLeft_719_);
lean_dec(v_toSeq_718_);
lean_dec_ref(v_toFunctor_716_);
v___x_724_ = 0;
v___x_725_ = lean_box(v___x_724_);
v___x_726_ = lean_apply_2(v_toPure_717_, lean_box(0), v___x_725_);
return v___x_726_;
}
else
{
lean_object* v_head_727_; lean_object* v_tail_728_; lean_object* v___f_729_; lean_object* v___x_730_; lean_object* v___x_731_; 
v_head_727_ = lean_ctor_get(v_x_723_, 0);
lean_inc(v_head_727_);
v_tail_728_ = lean_ctor_get(v_x_723_, 1);
lean_inc(v_tail_728_);
lean_dec_ref_known(v_x_723_, 2);
lean_inc(v_p_722_);
lean_inc(v_toBind_721_);
v___f_729_ = lean_alloc_closure((void*)(l_List_anyM___flat___redArg___lam__0___boxed), 9, 8);
lean_closure_set(v___f_729_, 0, v_toFunctor_716_);
lean_closure_set(v___f_729_, 1, v_toPure_717_);
lean_closure_set(v___f_729_, 2, v_toSeq_718_);
lean_closure_set(v___f_729_, 3, v_toSeqLeft_719_);
lean_closure_set(v___f_729_, 4, v_toSeqRight_720_);
lean_closure_set(v___f_729_, 5, v_toBind_721_);
lean_closure_set(v___f_729_, 6, v_p_722_);
lean_closure_set(v___f_729_, 7, v_tail_728_);
v___x_730_ = lean_apply_1(v_p_722_, v_head_727_);
v___x_731_ = lean_apply_4(v_toBind_721_, lean_box(0), lean_box(0), v___x_730_, v___f_729_);
return v___x_731_;
}
}
}
LEAN_EXPORT lean_object* l_List_anyM___flat___redArg___lam__0(lean_object* v_toFunctor_732_, lean_object* v_toPure_733_, lean_object* v_toSeq_734_, lean_object* v_toSeqLeft_735_, lean_object* v_toSeqRight_736_, lean_object* v_toBind_737_, lean_object* v_p_738_, lean_object* v_tail_739_, uint8_t v_____do__lift_740_){
_start:
{
if (v_____do__lift_740_ == 0)
{
lean_object* v___x_741_; 
v___x_741_ = l_List_anyM___flat___redArg(v_toFunctor_732_, v_toPure_733_, v_toSeq_734_, v_toSeqLeft_735_, v_toSeqRight_736_, v_toBind_737_, v_p_738_, v_tail_739_);
return v___x_741_;
}
else
{
lean_object* v___x_742_; lean_object* v___x_743_; 
lean_dec(v_tail_739_);
lean_dec(v_p_738_);
lean_dec(v_toBind_737_);
lean_dec(v_toSeqRight_736_);
lean_dec(v_toSeqLeft_735_);
lean_dec(v_toSeq_734_);
lean_dec_ref(v_toFunctor_732_);
v___x_742_ = lean_box(v_____do__lift_740_);
v___x_743_ = lean_apply_2(v_toPure_733_, lean_box(0), v___x_742_);
return v___x_743_;
}
}
}
LEAN_EXPORT lean_object* l_List_anyM___flat(lean_object* v_m_744_, lean_object* v_toFunctor_745_, lean_object* v_toPure_746_, lean_object* v_toSeq_747_, lean_object* v_toSeqLeft_748_, lean_object* v_toSeqRight_749_, lean_object* v_toBind_750_, lean_object* v_00_u03b1_751_, lean_object* v_p_752_, lean_object* v_x_753_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = l_List_anyM___flat___redArg(v_toFunctor_745_, v_toPure_746_, v_toSeq_747_, v_toSeqLeft_748_, v_toSeqRight_749_, v_toBind_750_, v_p_752_, v_x_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_List_anyM(lean_object* v_m_755_, lean_object* v_inst_756_, lean_object* v_00_u03b1_757_, lean_object* v_p_758_, lean_object* v_x_759_){
_start:
{
lean_object* v___f_760_; lean_object* v___f_761_; lean_object* v___f_762_; lean_object* v___f_763_; lean_object* v___f_764_; lean_object* v___f_765_; lean_object* v___f_766_; lean_object* v___x_767_; 
v___f_760_ = lean_ctor_get(v_inst_756_, 0);
lean_inc_ref(v___f_760_);
v___f_761_ = lean_ctor_get(v_inst_756_, 1);
lean_inc(v___f_761_);
lean_dec_ref(v_inst_756_);
v___f_762_ = lean_ctor_get(v___f_760_, 0);
lean_inc_ref(v___f_762_);
v___f_763_ = lean_ctor_get(v___f_760_, 1);
lean_inc(v___f_763_);
v___f_764_ = lean_ctor_get(v___f_760_, 2);
lean_inc(v___f_764_);
v___f_765_ = lean_ctor_get(v___f_760_, 3);
lean_inc(v___f_765_);
v___f_766_ = lean_ctor_get(v___f_760_, 4);
lean_inc(v___f_766_);
lean_dec_ref(v___f_760_);
v___x_767_ = l_List_anyM___flat___redArg(v___f_762_, v___f_763_, v___f_764_, v___f_765_, v___f_766_, v___f_761_, v_p_758_, v_x_759_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_List_allM___flat___redArg___lam__0___boxed(lean_object* v_toPure_768_, lean_object* v_toFunctor_769_, lean_object* v_toSeq_770_, lean_object* v_toSeqLeft_771_, lean_object* v_toSeqRight_772_, lean_object* v_toBind_773_, lean_object* v_p_774_, lean_object* v_tail_775_, lean_object* v_____do__lift_776_){
_start:
{
uint8_t v_____do__lift_76__boxed_777_; lean_object* v_res_778_; 
v_____do__lift_76__boxed_777_ = lean_unbox(v_____do__lift_776_);
v_res_778_ = l_List_allM___flat___redArg___lam__0(v_toPure_768_, v_toFunctor_769_, v_toSeq_770_, v_toSeqLeft_771_, v_toSeqRight_772_, v_toBind_773_, v_p_774_, v_tail_775_, v_____do__lift_76__boxed_777_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_List_allM___flat___redArg(lean_object* v_toFunctor_779_, lean_object* v_toPure_780_, lean_object* v_toSeq_781_, lean_object* v_toSeqLeft_782_, lean_object* v_toSeqRight_783_, lean_object* v_toBind_784_, lean_object* v_p_785_, lean_object* v_x_786_){
_start:
{
if (lean_obj_tag(v_x_786_) == 0)
{
uint8_t v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; 
lean_dec(v_p_785_);
lean_dec(v_toBind_784_);
lean_dec(v_toSeqRight_783_);
lean_dec(v_toSeqLeft_782_);
lean_dec(v_toSeq_781_);
lean_dec_ref(v_toFunctor_779_);
v___x_787_ = 1;
v___x_788_ = lean_box(v___x_787_);
v___x_789_ = lean_apply_2(v_toPure_780_, lean_box(0), v___x_788_);
return v___x_789_;
}
else
{
lean_object* v_head_790_; lean_object* v_tail_791_; lean_object* v___f_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v_head_790_ = lean_ctor_get(v_x_786_, 0);
lean_inc(v_head_790_);
v_tail_791_ = lean_ctor_get(v_x_786_, 1);
lean_inc(v_tail_791_);
lean_dec_ref_known(v_x_786_, 2);
lean_inc(v_p_785_);
lean_inc(v_toBind_784_);
v___f_792_ = lean_alloc_closure((void*)(l_List_allM___flat___redArg___lam__0___boxed), 9, 8);
lean_closure_set(v___f_792_, 0, v_toPure_780_);
lean_closure_set(v___f_792_, 1, v_toFunctor_779_);
lean_closure_set(v___f_792_, 2, v_toSeq_781_);
lean_closure_set(v___f_792_, 3, v_toSeqLeft_782_);
lean_closure_set(v___f_792_, 4, v_toSeqRight_783_);
lean_closure_set(v___f_792_, 5, v_toBind_784_);
lean_closure_set(v___f_792_, 6, v_p_785_);
lean_closure_set(v___f_792_, 7, v_tail_791_);
v___x_793_ = lean_apply_1(v_p_785_, v_head_790_);
v___x_794_ = lean_apply_4(v_toBind_784_, lean_box(0), lean_box(0), v___x_793_, v___f_792_);
return v___x_794_;
}
}
}
LEAN_EXPORT lean_object* l_List_allM___flat___redArg___lam__0(lean_object* v_toPure_795_, lean_object* v_toFunctor_796_, lean_object* v_toSeq_797_, lean_object* v_toSeqLeft_798_, lean_object* v_toSeqRight_799_, lean_object* v_toBind_800_, lean_object* v_p_801_, lean_object* v_tail_802_, uint8_t v_____do__lift_803_){
_start:
{
if (v_____do__lift_803_ == 0)
{
lean_object* v___x_804_; lean_object* v___x_805_; 
lean_dec(v_tail_802_);
lean_dec(v_p_801_);
lean_dec(v_toBind_800_);
lean_dec(v_toSeqRight_799_);
lean_dec(v_toSeqLeft_798_);
lean_dec(v_toSeq_797_);
lean_dec_ref(v_toFunctor_796_);
v___x_804_ = lean_box(v_____do__lift_803_);
v___x_805_ = lean_apply_2(v_toPure_795_, lean_box(0), v___x_804_);
return v___x_805_;
}
else
{
lean_object* v___x_806_; 
v___x_806_ = l_List_allM___flat___redArg(v_toFunctor_796_, v_toPure_795_, v_toSeq_797_, v_toSeqLeft_798_, v_toSeqRight_799_, v_toBind_800_, v_p_801_, v_tail_802_);
return v___x_806_;
}
}
}
LEAN_EXPORT lean_object* l_List_allM___flat(lean_object* v_m_807_, lean_object* v_toFunctor_808_, lean_object* v_toPure_809_, lean_object* v_toSeq_810_, lean_object* v_toSeqLeft_811_, lean_object* v_toSeqRight_812_, lean_object* v_toBind_813_, lean_object* v_00_u03b1_814_, lean_object* v_p_815_, lean_object* v_x_816_){
_start:
{
lean_object* v___x_817_; 
v___x_817_ = l_List_allM___flat___redArg(v_toFunctor_808_, v_toPure_809_, v_toSeq_810_, v_toSeqLeft_811_, v_toSeqRight_812_, v_toBind_813_, v_p_815_, v_x_816_);
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l_List_allM(lean_object* v_m_818_, lean_object* v_inst_819_, lean_object* v_00_u03b1_820_, lean_object* v_p_821_, lean_object* v_x_822_){
_start:
{
lean_object* v___f_823_; lean_object* v___f_824_; lean_object* v___f_825_; lean_object* v___f_826_; lean_object* v___f_827_; lean_object* v___f_828_; lean_object* v___f_829_; lean_object* v___x_830_; 
v___f_823_ = lean_ctor_get(v_inst_819_, 0);
lean_inc_ref(v___f_823_);
v___f_824_ = lean_ctor_get(v_inst_819_, 1);
lean_inc(v___f_824_);
lean_dec_ref(v_inst_819_);
v___f_825_ = lean_ctor_get(v___f_823_, 0);
lean_inc_ref(v___f_825_);
v___f_826_ = lean_ctor_get(v___f_823_, 1);
lean_inc(v___f_826_);
v___f_827_ = lean_ctor_get(v___f_823_, 2);
lean_inc(v___f_827_);
v___f_828_ = lean_ctor_get(v___f_823_, 3);
lean_inc(v___f_828_);
v___f_829_ = lean_ctor_get(v___f_823_, 4);
lean_inc(v___f_829_);
lean_dec_ref(v___f_823_);
v___x_830_ = l_List_allM___flat___redArg(v___f_825_, v___f_826_, v___f_827_, v___f_828_, v___f_829_, v___f_824_, v_p_821_, v_x_822_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_List_findM_x3f___flat___redArg___lam__0___boxed(lean_object* v_toFunctor_831_, lean_object* v_toPure_832_, lean_object* v_toSeq_833_, lean_object* v_toSeqLeft_834_, lean_object* v_toSeqRight_835_, lean_object* v_toBind_836_, lean_object* v_p_837_, lean_object* v_tail_838_, lean_object* v_head_839_, lean_object* v_____do__lift_840_){
_start:
{
uint8_t v_____do__lift_79__boxed_841_; lean_object* v_res_842_; 
v_____do__lift_79__boxed_841_ = lean_unbox(v_____do__lift_840_);
v_res_842_ = l_List_findM_x3f___flat___redArg___lam__0(v_toFunctor_831_, v_toPure_832_, v_toSeq_833_, v_toSeqLeft_834_, v_toSeqRight_835_, v_toBind_836_, v_p_837_, v_tail_838_, v_head_839_, v_____do__lift_79__boxed_841_);
return v_res_842_;
}
}
LEAN_EXPORT lean_object* l_List_findM_x3f___flat___redArg(lean_object* v_toFunctor_843_, lean_object* v_toPure_844_, lean_object* v_toSeq_845_, lean_object* v_toSeqLeft_846_, lean_object* v_toSeqRight_847_, lean_object* v_toBind_848_, lean_object* v_p_849_, lean_object* v_x_850_){
_start:
{
if (lean_obj_tag(v_x_850_) == 0)
{
lean_object* v___x_851_; lean_object* v___x_852_; 
lean_dec(v_p_849_);
lean_dec(v_toBind_848_);
lean_dec(v_toSeqRight_847_);
lean_dec(v_toSeqLeft_846_);
lean_dec(v_toSeq_845_);
lean_dec_ref(v_toFunctor_843_);
v___x_851_ = lean_box(0);
v___x_852_ = lean_apply_2(v_toPure_844_, lean_box(0), v___x_851_);
return v___x_852_;
}
else
{
lean_object* v_head_853_; lean_object* v_tail_854_; lean_object* v___f_855_; lean_object* v___x_856_; lean_object* v___x_857_; 
v_head_853_ = lean_ctor_get(v_x_850_, 0);
lean_inc_n(v_head_853_, 2);
v_tail_854_ = lean_ctor_get(v_x_850_, 1);
lean_inc(v_tail_854_);
lean_dec_ref_known(v_x_850_, 2);
lean_inc(v_p_849_);
lean_inc(v_toBind_848_);
v___f_855_ = lean_alloc_closure((void*)(l_List_findM_x3f___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_855_, 0, v_toFunctor_843_);
lean_closure_set(v___f_855_, 1, v_toPure_844_);
lean_closure_set(v___f_855_, 2, v_toSeq_845_);
lean_closure_set(v___f_855_, 3, v_toSeqLeft_846_);
lean_closure_set(v___f_855_, 4, v_toSeqRight_847_);
lean_closure_set(v___f_855_, 5, v_toBind_848_);
lean_closure_set(v___f_855_, 6, v_p_849_);
lean_closure_set(v___f_855_, 7, v_tail_854_);
lean_closure_set(v___f_855_, 8, v_head_853_);
v___x_856_ = lean_apply_1(v_p_849_, v_head_853_);
v___x_857_ = lean_apply_4(v_toBind_848_, lean_box(0), lean_box(0), v___x_856_, v___f_855_);
return v___x_857_;
}
}
}
LEAN_EXPORT lean_object* l_List_findM_x3f___flat___redArg___lam__0(lean_object* v_toFunctor_858_, lean_object* v_toPure_859_, lean_object* v_toSeq_860_, lean_object* v_toSeqLeft_861_, lean_object* v_toSeqRight_862_, lean_object* v_toBind_863_, lean_object* v_p_864_, lean_object* v_tail_865_, lean_object* v_head_866_, uint8_t v_____do__lift_867_){
_start:
{
if (v_____do__lift_867_ == 0)
{
lean_object* v___x_868_; 
lean_dec(v_head_866_);
v___x_868_ = l_List_findM_x3f___flat___redArg(v_toFunctor_858_, v_toPure_859_, v_toSeq_860_, v_toSeqLeft_861_, v_toSeqRight_862_, v_toBind_863_, v_p_864_, v_tail_865_);
return v___x_868_;
}
else
{
lean_object* v___x_869_; lean_object* v___x_870_; 
lean_dec(v_tail_865_);
lean_dec(v_p_864_);
lean_dec(v_toBind_863_);
lean_dec(v_toSeqRight_862_);
lean_dec(v_toSeqLeft_861_);
lean_dec(v_toSeq_860_);
lean_dec_ref(v_toFunctor_858_);
v___x_869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_869_, 0, v_head_866_);
v___x_870_ = lean_apply_2(v_toPure_859_, lean_box(0), v___x_869_);
return v___x_870_;
}
}
}
LEAN_EXPORT lean_object* l_List_findM_x3f___flat(lean_object* v_m_871_, lean_object* v_toFunctor_872_, lean_object* v_toPure_873_, lean_object* v_toSeq_874_, lean_object* v_toSeqLeft_875_, lean_object* v_toSeqRight_876_, lean_object* v_toBind_877_, lean_object* v_00_u03b1_878_, lean_object* v_p_879_, lean_object* v_x_880_){
_start:
{
lean_object* v___x_881_; 
v___x_881_ = l_List_findM_x3f___flat___redArg(v_toFunctor_872_, v_toPure_873_, v_toSeq_874_, v_toSeqLeft_875_, v_toSeqRight_876_, v_toBind_877_, v_p_879_, v_x_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_List_findM_x3f(lean_object* v_m_882_, lean_object* v_inst_883_, lean_object* v_00_u03b1_884_, lean_object* v_p_885_, lean_object* v_x_886_){
_start:
{
lean_object* v___f_887_; lean_object* v___f_888_; lean_object* v___f_889_; lean_object* v___f_890_; lean_object* v___f_891_; lean_object* v___f_892_; lean_object* v___f_893_; lean_object* v___x_894_; 
v___f_887_ = lean_ctor_get(v_inst_883_, 0);
lean_inc_ref(v___f_887_);
v___f_888_ = lean_ctor_get(v_inst_883_, 1);
lean_inc(v___f_888_);
lean_dec_ref(v_inst_883_);
v___f_889_ = lean_ctor_get(v___f_887_, 0);
lean_inc_ref(v___f_889_);
v___f_890_ = lean_ctor_get(v___f_887_, 1);
lean_inc(v___f_890_);
v___f_891_ = lean_ctor_get(v___f_887_, 2);
lean_inc(v___f_891_);
v___f_892_ = lean_ctor_get(v___f_887_, 3);
lean_inc(v___f_892_);
v___f_893_ = lean_ctor_get(v___f_887_, 4);
lean_inc(v___f_893_);
lean_dec_ref(v___f_887_);
v___x_894_ = l_List_findM_x3f___flat___redArg(v___f_889_, v___f_890_, v___f_891_, v___f_892_, v___f_893_, v___f_888_, v_p_885_, v_x_886_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findM_x3f_match__1_splitter___redArg(lean_object* v_x_895_, lean_object* v_h__1_896_, lean_object* v_h__2_897_){
_start:
{
if (lean_obj_tag(v_x_895_) == 0)
{
lean_object* v___x_898_; lean_object* v___x_899_; 
lean_dec(v_h__2_897_);
v___x_898_ = lean_box(0);
v___x_899_ = lean_apply_1(v_h__1_896_, v___x_898_);
return v___x_899_;
}
else
{
lean_object* v_head_900_; lean_object* v_tail_901_; lean_object* v___x_902_; 
lean_dec(v_h__1_896_);
v_head_900_ = lean_ctor_get(v_x_895_, 0);
lean_inc(v_head_900_);
v_tail_901_ = lean_ctor_get(v_x_895_, 1);
lean_inc(v_tail_901_);
lean_dec_ref_known(v_x_895_, 2);
v___x_902_ = lean_apply_2(v_h__2_897_, v_head_900_, v_tail_901_);
return v___x_902_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findM_x3f_match__1_splitter(lean_object* v_00_u03b1_903_, lean_object* v_motive_904_, lean_object* v_x_905_, lean_object* v_h__1_906_, lean_object* v_h__2_907_){
_start:
{
if (lean_obj_tag(v_x_905_) == 0)
{
lean_object* v___x_908_; lean_object* v___x_909_; 
lean_dec(v_h__2_907_);
v___x_908_ = lean_box(0);
v___x_909_ = lean_apply_1(v_h__1_906_, v___x_908_);
return v___x_909_;
}
else
{
lean_object* v_head_910_; lean_object* v_tail_911_; lean_object* v___x_912_; 
lean_dec(v_h__1_906_);
v_head_910_ = lean_ctor_get(v_x_905_, 0);
lean_inc(v_head_910_);
v_tail_911_ = lean_ctor_get(v_x_905_, 1);
lean_inc(v_tail_911_);
lean_dec_ref_known(v_x_905_, 2);
v___x_912_ = lean_apply_2(v_h__2_907_, v_head_910_, v_tail_911_);
return v___x_912_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter___redArg(uint8_t v_____do__lift_913_, lean_object* v_h__1_914_, lean_object* v_h__2_915_){
_start:
{
if (v_____do__lift_913_ == 0)
{
lean_object* v___x_916_; lean_object* v___x_917_; 
lean_dec(v_h__1_914_);
v___x_916_ = lean_box(0);
v___x_917_ = lean_apply_1(v_h__2_915_, v___x_916_);
return v___x_917_;
}
else
{
lean_object* v___x_918_; lean_object* v___x_919_; 
lean_dec(v_h__2_915_);
v___x_918_ = lean_box(0);
v___x_919_ = lean_apply_1(v_h__1_914_, v___x_918_);
return v___x_919_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter___redArg___boxed(lean_object* v_____do__lift_920_, lean_object* v_h__1_921_, lean_object* v_h__2_922_){
_start:
{
uint8_t v_____do__lift_24__boxed_923_; lean_object* v_res_924_; 
v_____do__lift_24__boxed_923_ = lean_unbox(v_____do__lift_920_);
v_res_924_ = l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter___redArg(v_____do__lift_24__boxed_923_, v_h__1_921_, v_h__2_922_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter(lean_object* v_motive_925_, uint8_t v_____do__lift_926_, lean_object* v_h__1_927_, lean_object* v_h__2_928_){
_start:
{
if (v_____do__lift_926_ == 0)
{
lean_object* v___x_929_; lean_object* v___x_930_; 
lean_dec(v_h__1_927_);
v___x_929_ = lean_box(0);
v___x_930_ = lean_apply_1(v_h__2_928_, v___x_929_);
return v___x_930_;
}
else
{
lean_object* v___x_931_; lean_object* v___x_932_; 
lean_dec(v_h__2_928_);
v___x_931_ = lean_box(0);
v___x_932_ = lean_apply_1(v_h__1_927_, v___x_931_);
return v___x_932_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter___boxed(lean_object* v_motive_933_, lean_object* v_____do__lift_934_, lean_object* v_h__1_935_, lean_object* v_h__2_936_){
_start:
{
uint8_t v_____do__lift_35__boxed_937_; lean_object* v_res_938_; 
v_____do__lift_35__boxed_937_ = lean_unbox(v_____do__lift_934_);
v_res_938_ = l___private_Init_Data_List_Control_0__List_anyM_match__1_splitter(v_motive_933_, v_____do__lift_35__boxed_937_, v_h__1_935_, v_h__2_936_);
return v_res_938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter___redArg(uint8_t v_x_939_, lean_object* v_h__1_940_, lean_object* v_h__2_941_){
_start:
{
if (v_x_939_ == 0)
{
lean_object* v___x_942_; lean_object* v___x_943_; 
lean_dec(v_h__1_940_);
v___x_942_ = lean_box(0);
v___x_943_ = lean_apply_1(v_h__2_941_, v___x_942_);
return v___x_943_;
}
else
{
lean_object* v___x_944_; lean_object* v___x_945_; 
lean_dec(v_h__2_941_);
v___x_944_ = lean_box(0);
v___x_945_ = lean_apply_1(v_h__1_940_, v___x_944_);
return v___x_945_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter___redArg___boxed(lean_object* v_x_946_, lean_object* v_h__1_947_, lean_object* v_h__2_948_){
_start:
{
uint8_t v_x_24__boxed_949_; lean_object* v_res_950_; 
v_x_24__boxed_949_ = lean_unbox(v_x_946_);
v_res_950_ = l___private_Init_Data_List_Control_0__List_filter_match__1_splitter___redArg(v_x_24__boxed_949_, v_h__1_947_, v_h__2_948_);
return v_res_950_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter(lean_object* v_motive_951_, uint8_t v_x_952_, lean_object* v_h__1_953_, lean_object* v_h__2_954_){
_start:
{
if (v_x_952_ == 0)
{
lean_object* v___x_955_; lean_object* v___x_956_; 
lean_dec(v_h__1_953_);
v___x_955_ = lean_box(0);
v___x_956_ = lean_apply_1(v_h__2_954_, v___x_955_);
return v___x_956_;
}
else
{
lean_object* v___x_957_; lean_object* v___x_958_; 
lean_dec(v_h__2_954_);
v___x_957_ = lean_box(0);
v___x_958_ = lean_apply_1(v_h__1_953_, v___x_957_);
return v___x_958_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_filter_match__1_splitter___boxed(lean_object* v_motive_959_, lean_object* v_x_960_, lean_object* v_h__1_961_, lean_object* v_h__2_962_){
_start:
{
uint8_t v_x_35__boxed_963_; lean_object* v_res_964_; 
v_x_35__boxed_963_ = lean_unbox(v_x_960_);
v_res_964_ = l___private_Init_Data_List_Control_0__List_filter_match__1_splitter(v_motive_959_, v_x_35__boxed_963_, v_h__1_961_, v_h__2_962_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l_List_findSomeM_x3f___flat___redArg(lean_object* v_toFunctor_965_, lean_object* v_toPure_966_, lean_object* v_toSeq_967_, lean_object* v_toSeqLeft_968_, lean_object* v_toSeqRight_969_, lean_object* v_toBind_970_, lean_object* v_f_971_, lean_object* v_x_972_){
_start:
{
if (lean_obj_tag(v_x_972_) == 0)
{
lean_object* v___x_973_; lean_object* v___x_974_; 
lean_dec(v_f_971_);
lean_dec(v_toBind_970_);
lean_dec(v_toSeqRight_969_);
lean_dec(v_toSeqLeft_968_);
lean_dec(v_toSeq_967_);
lean_dec_ref(v_toFunctor_965_);
v___x_973_ = lean_box(0);
v___x_974_ = lean_apply_2(v_toPure_966_, lean_box(0), v___x_973_);
return v___x_974_;
}
else
{
lean_object* v_head_975_; lean_object* v_tail_976_; lean_object* v___f_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
v_head_975_ = lean_ctor_get(v_x_972_, 0);
lean_inc(v_head_975_);
v_tail_976_ = lean_ctor_get(v_x_972_, 1);
lean_inc(v_tail_976_);
lean_dec_ref_known(v_x_972_, 2);
lean_inc(v_f_971_);
lean_inc(v_toBind_970_);
v___f_977_ = lean_alloc_closure((void*)(l_List_findSomeM_x3f___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_977_, 0, v_toFunctor_965_);
lean_closure_set(v___f_977_, 1, v_toPure_966_);
lean_closure_set(v___f_977_, 2, v_toSeq_967_);
lean_closure_set(v___f_977_, 3, v_toSeqLeft_968_);
lean_closure_set(v___f_977_, 4, v_toSeqRight_969_);
lean_closure_set(v___f_977_, 5, v_toBind_970_);
lean_closure_set(v___f_977_, 6, v_f_971_);
lean_closure_set(v___f_977_, 7, v_tail_976_);
v___x_978_ = lean_apply_1(v_f_971_, v_head_975_);
v___x_979_ = lean_apply_4(v_toBind_970_, lean_box(0), lean_box(0), v___x_978_, v___f_977_);
return v___x_979_;
}
}
}
LEAN_EXPORT lean_object* l_List_findSomeM_x3f___flat___redArg___lam__0(lean_object* v_toFunctor_980_, lean_object* v_toPure_981_, lean_object* v_toSeq_982_, lean_object* v_toSeqLeft_983_, lean_object* v_toSeqRight_984_, lean_object* v_toBind_985_, lean_object* v_f_986_, lean_object* v_tail_987_, lean_object* v_____do__lift_988_){
_start:
{
if (lean_obj_tag(v_____do__lift_988_) == 0)
{
lean_object* v___x_989_; 
v___x_989_ = l_List_findSomeM_x3f___flat___redArg(v_toFunctor_980_, v_toPure_981_, v_toSeq_982_, v_toSeqLeft_983_, v_toSeqRight_984_, v_toBind_985_, v_f_986_, v_tail_987_);
return v___x_989_;
}
else
{
lean_object* v___x_990_; 
lean_dec(v_tail_987_);
lean_dec(v_f_986_);
lean_dec(v_toBind_985_);
lean_dec(v_toSeqRight_984_);
lean_dec(v_toSeqLeft_983_);
lean_dec(v_toSeq_982_);
lean_dec_ref(v_toFunctor_980_);
v___x_990_ = lean_apply_2(v_toPure_981_, lean_box(0), v_____do__lift_988_);
return v___x_990_;
}
}
}
LEAN_EXPORT lean_object* l_List_findSomeM_x3f___flat(lean_object* v_m_991_, lean_object* v_toFunctor_992_, lean_object* v_toPure_993_, lean_object* v_toSeq_994_, lean_object* v_toSeqLeft_995_, lean_object* v_toSeqRight_996_, lean_object* v_toBind_997_, lean_object* v_00_u03b1_998_, lean_object* v_00_u03b2_999_, lean_object* v_f_1000_, lean_object* v_x_1001_){
_start:
{
lean_object* v___x_1002_; 
v___x_1002_ = l_List_findSomeM_x3f___flat___redArg(v_toFunctor_992_, v_toPure_993_, v_toSeq_994_, v_toSeqLeft_995_, v_toSeqRight_996_, v_toBind_997_, v_f_1000_, v_x_1001_);
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l_List_findSomeM_x3f(lean_object* v_m_1003_, lean_object* v_inst_1004_, lean_object* v_00_u03b1_1005_, lean_object* v_00_u03b2_1006_, lean_object* v_f_1007_, lean_object* v_x_1008_){
_start:
{
lean_object* v___f_1009_; lean_object* v___f_1010_; lean_object* v___f_1011_; lean_object* v___f_1012_; lean_object* v___f_1013_; lean_object* v___f_1014_; lean_object* v___f_1015_; lean_object* v___x_1016_; 
v___f_1009_ = lean_ctor_get(v_inst_1004_, 0);
lean_inc_ref(v___f_1009_);
v___f_1010_ = lean_ctor_get(v_inst_1004_, 1);
lean_inc(v___f_1010_);
lean_dec_ref(v_inst_1004_);
v___f_1011_ = lean_ctor_get(v___f_1009_, 0);
lean_inc_ref(v___f_1011_);
v___f_1012_ = lean_ctor_get(v___f_1009_, 1);
lean_inc(v___f_1012_);
v___f_1013_ = lean_ctor_get(v___f_1009_, 2);
lean_inc(v___f_1013_);
v___f_1014_ = lean_ctor_get(v___f_1009_, 3);
lean_inc(v___f_1014_);
v___f_1015_ = lean_ctor_get(v___f_1009_, 4);
lean_inc(v___f_1015_);
lean_dec_ref(v___f_1009_);
v___x_1016_ = l_List_findSomeM_x3f___flat___redArg(v___f_1011_, v___f_1012_, v___f_1013_, v___f_1014_, v___f_1015_, v___f_1010_, v_f_1007_, v_x_1008_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_mapA_match__1_splitter___redArg(lean_object* v_x_1017_, lean_object* v_h__1_1018_, lean_object* v_h__2_1019_){
_start:
{
if (lean_obj_tag(v_x_1017_) == 0)
{
lean_object* v___x_1020_; lean_object* v___x_1021_; 
lean_dec(v_h__2_1019_);
v___x_1020_ = lean_box(0);
v___x_1021_ = lean_apply_1(v_h__1_1018_, v___x_1020_);
return v___x_1021_;
}
else
{
lean_object* v_head_1022_; lean_object* v_tail_1023_; lean_object* v___x_1024_; 
lean_dec(v_h__1_1018_);
v_head_1022_ = lean_ctor_get(v_x_1017_, 0);
lean_inc(v_head_1022_);
v_tail_1023_ = lean_ctor_get(v_x_1017_, 1);
lean_inc(v_tail_1023_);
lean_dec_ref_known(v_x_1017_, 2);
v___x_1024_ = lean_apply_2(v_h__2_1019_, v_head_1022_, v_tail_1023_);
return v___x_1024_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_mapA_match__1_splitter(lean_object* v_00_u03b1_1025_, lean_object* v_motive_1026_, lean_object* v_x_1027_, lean_object* v_h__1_1028_, lean_object* v_h__2_1029_){
_start:
{
if (lean_obj_tag(v_x_1027_) == 0)
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
lean_dec(v_h__2_1029_);
v___x_1030_ = lean_box(0);
v___x_1031_ = lean_apply_1(v_h__1_1028_, v___x_1030_);
return v___x_1031_;
}
else
{
lean_object* v_head_1032_; lean_object* v_tail_1033_; lean_object* v___x_1034_; 
lean_dec(v_h__1_1028_);
v_head_1032_ = lean_ctor_get(v_x_1027_, 0);
lean_inc(v_head_1032_);
v_tail_1033_ = lean_ctor_get(v_x_1027_, 1);
lean_inc(v_tail_1033_);
lean_dec_ref_known(v_x_1027_, 2);
v___x_1034_ = lean_apply_2(v_h__2_1029_, v_head_1032_, v_tail_1033_);
return v___x_1034_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSomeM_x3f_match__1_splitter___redArg(lean_object* v_____do__lift_1035_, lean_object* v_h__1_1036_, lean_object* v_h__2_1037_){
_start:
{
if (lean_obj_tag(v_____do__lift_1035_) == 0)
{
lean_object* v___x_1038_; lean_object* v___x_1039_; 
lean_dec(v_h__1_1036_);
v___x_1038_ = lean_box(0);
v___x_1039_ = lean_apply_1(v_h__2_1037_, v___x_1038_);
return v___x_1039_;
}
else
{
lean_object* v_val_1040_; lean_object* v___x_1041_; 
lean_dec(v_h__2_1037_);
v_val_1040_ = lean_ctor_get(v_____do__lift_1035_, 0);
lean_inc(v_val_1040_);
lean_dec_ref_known(v_____do__lift_1035_, 1);
v___x_1041_ = lean_apply_1(v_h__1_1036_, v_val_1040_);
return v___x_1041_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSomeM_x3f_match__1_splitter(lean_object* v_00_u03b2_1042_, lean_object* v_motive_1043_, lean_object* v_____do__lift_1044_, lean_object* v_h__1_1045_, lean_object* v_h__2_1046_){
_start:
{
if (lean_obj_tag(v_____do__lift_1044_) == 0)
{
lean_object* v___x_1047_; lean_object* v___x_1048_; 
lean_dec(v_h__1_1045_);
v___x_1047_ = lean_box(0);
v___x_1048_ = lean_apply_1(v_h__2_1046_, v___x_1047_);
return v___x_1048_;
}
else
{
lean_object* v_val_1049_; lean_object* v___x_1050_; 
lean_dec(v_h__2_1046_);
v_val_1049_ = lean_ctor_get(v_____do__lift_1044_, 0);
lean_inc(v_val_1049_);
lean_dec_ref_known(v_____do__lift_1044_, 1);
v___x_1050_ = lean_apply_1(v_h__1_1045_, v_val_1049_);
return v___x_1050_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_getLast_x3f_match__1_splitter___redArg(lean_object* v_x_1051_, lean_object* v_h__1_1052_, lean_object* v_h__2_1053_){
_start:
{
if (lean_obj_tag(v_x_1051_) == 0)
{
lean_object* v___x_1054_; lean_object* v___x_1055_; 
lean_dec(v_h__2_1053_);
v___x_1054_ = lean_box(0);
v___x_1055_ = lean_apply_1(v_h__1_1052_, v___x_1054_);
return v___x_1055_;
}
else
{
lean_object* v_head_1056_; lean_object* v_tail_1057_; lean_object* v___x_1058_; 
lean_dec(v_h__1_1052_);
v_head_1056_ = lean_ctor_get(v_x_1051_, 0);
lean_inc(v_head_1056_);
v_tail_1057_ = lean_ctor_get(v_x_1051_, 1);
lean_inc(v_tail_1057_);
lean_dec_ref_known(v_x_1051_, 2);
v___x_1058_ = lean_apply_2(v_h__2_1053_, v_head_1056_, v_tail_1057_);
return v___x_1058_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_getLast_x3f_match__1_splitter(lean_object* v_00_u03b1_1059_, lean_object* v_motive_1060_, lean_object* v_x_1061_, lean_object* v_h__1_1062_, lean_object* v_h__2_1063_){
_start:
{
if (lean_obj_tag(v_x_1061_) == 0)
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
lean_dec(v_h__2_1063_);
v___x_1064_ = lean_box(0);
v___x_1065_ = lean_apply_1(v_h__1_1062_, v___x_1064_);
return v___x_1065_;
}
else
{
lean_object* v_head_1066_; lean_object* v_tail_1067_; lean_object* v___x_1068_; 
lean_dec(v_h__1_1062_);
v_head_1066_ = lean_ctor_get(v_x_1061_, 0);
lean_inc(v_head_1066_);
v_tail_1067_ = lean_ctor_get(v_x_1061_, 1);
lean_inc(v_tail_1067_);
lean_dec_ref_known(v_x_1061_, 2);
v___x_1068_ = lean_apply_2(v_h__2_1063_, v_head_1066_, v_tail_1067_);
return v___x_1068_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSome_x3f_match__1_splitter___redArg(lean_object* v_x_1069_, lean_object* v_h__1_1070_, lean_object* v_h__2_1071_){
_start:
{
if (lean_obj_tag(v_x_1069_) == 0)
{
lean_object* v___x_1072_; lean_object* v___x_1073_; 
lean_dec(v_h__1_1070_);
v___x_1072_ = lean_box(0);
v___x_1073_ = lean_apply_1(v_h__2_1071_, v___x_1072_);
return v___x_1073_;
}
else
{
lean_object* v_val_1074_; lean_object* v___x_1075_; 
lean_dec(v_h__2_1071_);
v_val_1074_ = lean_ctor_get(v_x_1069_, 0);
lean_inc(v_val_1074_);
lean_dec_ref_known(v_x_1069_, 1);
v___x_1075_ = lean_apply_1(v_h__1_1070_, v_val_1074_);
return v___x_1075_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Control_0__List_findSome_x3f_match__1_splitter(lean_object* v_00_u03b2_1076_, lean_object* v_motive_1077_, lean_object* v_x_1078_, lean_object* v_h__1_1079_, lean_object* v_h__2_1080_){
_start:
{
if (lean_obj_tag(v_x_1078_) == 0)
{
lean_object* v___x_1081_; lean_object* v___x_1082_; 
lean_dec(v_h__1_1079_);
v___x_1081_ = lean_box(0);
v___x_1082_ = lean_apply_1(v_h__2_1080_, v___x_1081_);
return v___x_1082_;
}
else
{
lean_object* v_val_1083_; lean_object* v___x_1084_; 
lean_dec(v_h__2_1080_);
v_val_1083_ = lean_ctor_get(v_x_1078_, 0);
lean_inc(v_val_1083_);
lean_dec_ref_known(v_x_1078_, 1);
v___x_1084_ = lean_apply_1(v_h__1_1079_, v_val_1083_);
return v___x_1084_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_1085_, lean_object* v_toFunctor_1086_, lean_object* v_toSeq_1087_, lean_object* v_toSeqLeft_1088_, lean_object* v_toSeqRight_1089_, lean_object* v_toBind_1090_, lean_object* v_as_1091_, lean_object* v_f_1092_, lean_object* v_tail_1093_, lean_object* v_____do__lift_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l_List_forIn_x27_loop___flat___redArg___lam__0(v_toPure_1085_, v_toFunctor_1086_, v_toSeq_1087_, v_toSeqLeft_1088_, v_toSeqRight_1089_, v_toBind_1090_, v_as_1091_, v_f_1092_, v_tail_1093_, v_____do__lift_1094_);
lean_dec(v_tail_1093_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg(lean_object* v_toFunctor_1096_, lean_object* v_toPure_1097_, lean_object* v_toSeq_1098_, lean_object* v_toSeqLeft_1099_, lean_object* v_toSeqRight_1100_, lean_object* v_toBind_1101_, lean_object* v_as_1102_, lean_object* v_f_1103_, lean_object* v_as_x27_1104_, lean_object* v_b_1105_){
_start:
{
if (lean_obj_tag(v_as_x27_1104_) == 0)
{
lean_object* v___x_1106_; 
lean_dec(v_f_1103_);
lean_dec(v_as_1102_);
lean_dec(v_toBind_1101_);
lean_dec(v_toSeqRight_1100_);
lean_dec(v_toSeqLeft_1099_);
lean_dec(v_toSeq_1098_);
lean_dec_ref(v_toFunctor_1096_);
v___x_1106_ = lean_apply_2(v_toPure_1097_, lean_box(0), v_b_1105_);
return v___x_1106_;
}
else
{
lean_object* v_head_1107_; lean_object* v_tail_1108_; lean_object* v___f_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; 
v_head_1107_ = lean_ctor_get(v_as_x27_1104_, 0);
v_tail_1108_ = lean_ctor_get(v_as_x27_1104_, 1);
lean_inc(v_tail_1108_);
lean_inc(v_f_1103_);
lean_inc(v_toBind_1101_);
v___f_1109_ = lean_alloc_closure((void*)(l_List_forIn_x27_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_1109_, 0, v_toPure_1097_);
lean_closure_set(v___f_1109_, 1, v_toFunctor_1096_);
lean_closure_set(v___f_1109_, 2, v_toSeq_1098_);
lean_closure_set(v___f_1109_, 3, v_toSeqLeft_1099_);
lean_closure_set(v___f_1109_, 4, v_toSeqRight_1100_);
lean_closure_set(v___f_1109_, 5, v_toBind_1101_);
lean_closure_set(v___f_1109_, 6, v_as_1102_);
lean_closure_set(v___f_1109_, 7, v_f_1103_);
lean_closure_set(v___f_1109_, 8, v_tail_1108_);
lean_inc(v_head_1107_);
v___x_1110_ = lean_apply_3(v_f_1103_, v_head_1107_, lean_box(0), v_b_1105_);
v___x_1111_ = lean_apply_4(v_toBind_1101_, lean_box(0), lean_box(0), v___x_1110_, v___f_1109_);
return v___x_1111_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg___lam__0(lean_object* v_toPure_1112_, lean_object* v_toFunctor_1113_, lean_object* v_toSeq_1114_, lean_object* v_toSeqLeft_1115_, lean_object* v_toSeqRight_1116_, lean_object* v_toBind_1117_, lean_object* v_as_1118_, lean_object* v_f_1119_, lean_object* v_tail_1120_, lean_object* v_____do__lift_1121_){
_start:
{
if (lean_obj_tag(v_____do__lift_1121_) == 0)
{
lean_object* v_a_1122_; lean_object* v___x_1123_; 
lean_dec(v_f_1119_);
lean_dec(v_as_1118_);
lean_dec(v_toBind_1117_);
lean_dec(v_toSeqRight_1116_);
lean_dec(v_toSeqLeft_1115_);
lean_dec(v_toSeq_1114_);
lean_dec_ref(v_toFunctor_1113_);
v_a_1122_ = lean_ctor_get(v_____do__lift_1121_, 0);
lean_inc(v_a_1122_);
lean_dec_ref_known(v_____do__lift_1121_, 1);
v___x_1123_ = lean_apply_2(v_toPure_1112_, lean_box(0), v_a_1122_);
return v___x_1123_;
}
else
{
lean_object* v_a_1124_; lean_object* v___x_1125_; 
v_a_1124_ = lean_ctor_get(v_____do__lift_1121_, 0);
lean_inc(v_a_1124_);
lean_dec_ref_known(v_____do__lift_1121_, 1);
v___x_1125_ = l_List_forIn_x27_loop___flat___redArg(v_toFunctor_1113_, v_toPure_1112_, v_toSeq_1114_, v_toSeqLeft_1115_, v_toSeqRight_1116_, v_toBind_1117_, v_as_1118_, v_f_1119_, v_tail_1120_, v_a_1124_);
return v___x_1125_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___redArg___boxed(lean_object* v_toFunctor_1126_, lean_object* v_toPure_1127_, lean_object* v_toSeq_1128_, lean_object* v_toSeqLeft_1129_, lean_object* v_toSeqRight_1130_, lean_object* v_toBind_1131_, lean_object* v_as_1132_, lean_object* v_f_1133_, lean_object* v_as_x27_1134_, lean_object* v_b_1135_){
_start:
{
lean_object* v_res_1136_; 
v_res_1136_ = l_List_forIn_x27_loop___flat___redArg(v_toFunctor_1126_, v_toPure_1127_, v_toSeq_1128_, v_toSeqLeft_1129_, v_toSeqRight_1130_, v_toBind_1131_, v_as_1132_, v_f_1133_, v_as_x27_1134_, v_b_1135_);
lean_dec(v_as_x27_1134_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat(lean_object* v_00_u03b1_1137_, lean_object* v_00_u03b2_1138_, lean_object* v_m_1139_, lean_object* v_toFunctor_1140_, lean_object* v_toPure_1141_, lean_object* v_toSeq_1142_, lean_object* v_toSeqLeft_1143_, lean_object* v_toSeqRight_1144_, lean_object* v_toBind_1145_, lean_object* v_as_1146_, lean_object* v_f_1147_, lean_object* v_as_x27_1148_, lean_object* v_b_1149_, lean_object* v_a_1150_){
_start:
{
lean_object* v___x_1151_; 
v___x_1151_ = l_List_forIn_x27_loop___flat___redArg(v_toFunctor_1140_, v_toPure_1141_, v_toSeq_1142_, v_toSeqLeft_1143_, v_toSeqRight_1144_, v_toBind_1145_, v_as_1146_, v_f_1147_, v_as_x27_1148_, v_b_1149_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___flat___boxed(lean_object* v_00_u03b1_1152_, lean_object* v_00_u03b2_1153_, lean_object* v_m_1154_, lean_object* v_toFunctor_1155_, lean_object* v_toPure_1156_, lean_object* v_toSeq_1157_, lean_object* v_toSeqLeft_1158_, lean_object* v_toSeqRight_1159_, lean_object* v_toBind_1160_, lean_object* v_as_1161_, lean_object* v_f_1162_, lean_object* v_as_x27_1163_, lean_object* v_b_1164_, lean_object* v_a_1165_){
_start:
{
lean_object* v_res_1166_; 
v_res_1166_ = l_List_forIn_x27_loop___flat(v_00_u03b1_1152_, v_00_u03b2_1153_, v_m_1154_, v_toFunctor_1155_, v_toPure_1156_, v_toSeq_1157_, v_toSeqLeft_1158_, v_toSeqRight_1159_, v_toBind_1160_, v_as_1161_, v_f_1162_, v_as_x27_1163_, v_b_1164_, v_a_1165_);
lean_dec(v_as_x27_1163_);
return v_res_1166_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop(lean_object* v_00_u03b1_1167_, lean_object* v_00_u03b2_1168_, lean_object* v_m_1169_, lean_object* v_inst_1170_, lean_object* v_as_1171_, lean_object* v_f_1172_, lean_object* v_as_x27_1173_, lean_object* v_b_1174_, lean_object* v_a_1175_){
_start:
{
lean_object* v___f_1176_; lean_object* v___f_1177_; lean_object* v___f_1178_; lean_object* v___f_1179_; lean_object* v___f_1180_; lean_object* v___f_1181_; lean_object* v___f_1182_; lean_object* v___x_1183_; 
v___f_1176_ = lean_ctor_get(v_inst_1170_, 0);
lean_inc_ref(v___f_1176_);
v___f_1177_ = lean_ctor_get(v_inst_1170_, 1);
lean_inc(v___f_1177_);
lean_dec_ref(v_inst_1170_);
v___f_1178_ = lean_ctor_get(v___f_1176_, 0);
lean_inc_ref(v___f_1178_);
v___f_1179_ = lean_ctor_get(v___f_1176_, 1);
lean_inc(v___f_1179_);
v___f_1180_ = lean_ctor_get(v___f_1176_, 2);
lean_inc(v___f_1180_);
v___f_1181_ = lean_ctor_get(v___f_1176_, 3);
lean_inc(v___f_1181_);
v___f_1182_ = lean_ctor_get(v___f_1176_, 4);
lean_inc(v___f_1182_);
lean_dec_ref(v___f_1176_);
v___x_1183_ = l_List_forIn_x27_loop___flat___redArg(v___f_1178_, v___f_1179_, v___f_1180_, v___f_1181_, v___f_1182_, v___f_1177_, v_as_1171_, v_f_1172_, v_as_x27_1173_, v_b_1174_);
return v___x_1183_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___boxed(lean_object* v_00_u03b1_1184_, lean_object* v_00_u03b2_1185_, lean_object* v_m_1186_, lean_object* v_inst_1187_, lean_object* v_as_1188_, lean_object* v_f_1189_, lean_object* v_as_x27_1190_, lean_object* v_b_1191_, lean_object* v_a_1192_){
_start:
{
lean_object* v_res_1193_; 
v_res_1193_ = l_List_forIn_x27_loop(v_00_u03b1_1184_, v_00_u03b2_1185_, v_m_1186_, v_inst_1187_, v_as_1188_, v_f_1189_, v_as_x27_1190_, v_b_1191_, v_a_1192_);
lean_dec(v_as_x27_1190_);
return v_res_1193_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27___redArg(lean_object* v_inst_1194_, lean_object* v_as_1195_, lean_object* v_init_1196_, lean_object* v_f_1197_){
_start:
{
lean_object* v___f_1198_; lean_object* v___f_1199_; lean_object* v___f_1200_; lean_object* v___f_1201_; lean_object* v___f_1202_; lean_object* v___f_1203_; lean_object* v___f_1204_; lean_object* v___x_1205_; 
v___f_1198_ = lean_ctor_get(v_inst_1194_, 0);
lean_inc_ref(v___f_1198_);
v___f_1199_ = lean_ctor_get(v_inst_1194_, 1);
lean_inc(v___f_1199_);
lean_dec_ref(v_inst_1194_);
v___f_1200_ = lean_ctor_get(v___f_1198_, 0);
lean_inc_ref(v___f_1200_);
v___f_1201_ = lean_ctor_get(v___f_1198_, 1);
lean_inc(v___f_1201_);
v___f_1202_ = lean_ctor_get(v___f_1198_, 2);
lean_inc(v___f_1202_);
v___f_1203_ = lean_ctor_get(v___f_1198_, 3);
lean_inc(v___f_1203_);
v___f_1204_ = lean_ctor_get(v___f_1198_, 4);
lean_inc(v___f_1204_);
lean_dec_ref(v___f_1198_);
lean_inc(v_as_1195_);
v___x_1205_ = l_List_forIn_x27_loop___flat___redArg(v___f_1200_, v___f_1201_, v___f_1202_, v___f_1203_, v___f_1204_, v___f_1199_, v_as_1195_, v_f_1197_, v_as_1195_, v_init_1196_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27___redArg___boxed(lean_object* v_inst_1206_, lean_object* v_as_1207_, lean_object* v_init_1208_, lean_object* v_f_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l_List_forIn_x27___redArg(v_inst_1206_, v_as_1207_, v_init_1208_, v_f_1209_);
lean_dec(v_as_1207_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27(lean_object* v_00_u03b1_1211_, lean_object* v_00_u03b2_1212_, lean_object* v_m_1213_, lean_object* v_inst_1214_, lean_object* v_as_1215_, lean_object* v_init_1216_, lean_object* v_f_1217_){
_start:
{
lean_object* v___f_1218_; lean_object* v___f_1219_; lean_object* v___f_1220_; lean_object* v___f_1221_; lean_object* v___f_1222_; lean_object* v___f_1223_; lean_object* v___f_1224_; lean_object* v___x_1225_; 
v___f_1218_ = lean_ctor_get(v_inst_1214_, 0);
lean_inc_ref(v___f_1218_);
v___f_1219_ = lean_ctor_get(v_inst_1214_, 1);
lean_inc(v___f_1219_);
lean_dec_ref(v_inst_1214_);
v___f_1220_ = lean_ctor_get(v___f_1218_, 0);
lean_inc_ref(v___f_1220_);
v___f_1221_ = lean_ctor_get(v___f_1218_, 1);
lean_inc(v___f_1221_);
v___f_1222_ = lean_ctor_get(v___f_1218_, 2);
lean_inc(v___f_1222_);
v___f_1223_ = lean_ctor_get(v___f_1218_, 3);
lean_inc(v___f_1223_);
v___f_1224_ = lean_ctor_get(v___f_1218_, 4);
lean_inc(v___f_1224_);
lean_dec_ref(v___f_1218_);
lean_inc(v_as_1215_);
v___x_1225_ = l_List_forIn_x27_loop___flat___redArg(v___f_1220_, v___f_1221_, v___f_1222_, v___f_1223_, v___f_1224_, v___f_1219_, v_as_1215_, v_f_1217_, v_as_1215_, v_init_1216_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27___boxed(lean_object* v_00_u03b1_1226_, lean_object* v_00_u03b2_1227_, lean_object* v_m_1228_, lean_object* v_inst_1229_, lean_object* v_as_1230_, lean_object* v_init_1231_, lean_object* v_f_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l_List_forIn_x27(v_00_u03b1_1226_, v_00_u03b2_1227_, v_m_1228_, v_inst_1229_, v_as_1230_, v_init_1231_, v_f_1232_);
lean_dec(v_as_1230_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object* v_inst_1234_, lean_object* v_00_u03b2_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_){
_start:
{
lean_object* v___f_1239_; lean_object* v___f_1240_; lean_object* v___f_1241_; lean_object* v___f_1242_; lean_object* v___f_1243_; lean_object* v___f_1244_; lean_object* v___f_1245_; lean_object* v___x_1246_; 
v___f_1239_ = lean_ctor_get(v_inst_1234_, 0);
lean_inc_ref(v___f_1239_);
v___f_1240_ = lean_ctor_get(v_inst_1234_, 1);
lean_inc(v___f_1240_);
lean_dec_ref(v_inst_1234_);
v___f_1241_ = lean_ctor_get(v___f_1239_, 0);
lean_inc_ref(v___f_1241_);
v___f_1242_ = lean_ctor_get(v___f_1239_, 1);
lean_inc(v___f_1242_);
v___f_1243_ = lean_ctor_get(v___f_1239_, 2);
lean_inc(v___f_1243_);
v___f_1244_ = lean_ctor_get(v___f_1239_, 3);
lean_inc(v___f_1244_);
v___f_1245_ = lean_ctor_get(v___f_1239_, 4);
lean_inc(v___f_1245_);
lean_dec_ref(v___f_1239_);
lean_inc(v___y_1236_);
v___x_1246_ = l_List_forIn_x27_loop___flat___redArg(v___f_1241_, v___f_1242_, v___f_1243_, v___f_1244_, v___f_1245_, v___f_1240_, v___y_1236_, v___y_1238_, v___y_1236_, v___y_1237_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed(lean_object* v_inst_1247_, lean_object* v_00_u03b2_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(v_inst_1247_, v_00_u03b2_1248_, v___y_1249_, v___y_1250_, v___y_1251_);
lean_dec(v___y_1249_);
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg(lean_object* v_inst_1253_){
_start:
{
lean_object* v___f_1254_; 
v___f_1254_ = lean_alloc_closure((void*)(l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_1254_, 0, v_inst_1253_);
return v___f_1254_;
}
}
LEAN_EXPORT lean_object* l_List_instForIn_x27InferInstanceMembershipOfMonad(lean_object* v_m_1255_, lean_object* v_00_u03b1_1256_, lean_object* v_inst_1257_){
_start:
{
lean_object* v___f_1258_; 
v___f_1258_ = lean_alloc_closure((void*)(l_List_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0___boxed), 5, 1);
lean_closure_set(v___f_1258_, 0, v_inst_1257_);
return v___f_1258_;
}
}
LEAN_EXPORT lean_object* l_List_instForMOfMonad___redArg(lean_object* v_inst_1259_){
_start:
{
lean_object* v___x_1260_; 
v___x_1260_ = lean_alloc_closure((void*)(l_List_forM), 5, 3);
lean_closure_set(v___x_1260_, 0, lean_box(0));
lean_closure_set(v___x_1260_, 1, v_inst_1259_);
lean_closure_set(v___x_1260_, 2, lean_box(0));
return v___x_1260_;
}
}
LEAN_EXPORT lean_object* l_List_instForMOfMonad(lean_object* v_m_1261_, lean_object* v_00_u03b1_1262_, lean_object* v_inst_1263_){
_start:
{
lean_object* v___x_1264_; 
v___x_1264_ = lean_alloc_closure((void*)(l_List_forM), 5, 3);
lean_closure_set(v___x_1264_, 0, lean_box(0));
lean_closure_set(v___x_1264_, 1, v_inst_1263_);
lean_closure_set(v___x_1264_, 2, lean_box(0));
return v___x_1264_;
}
}
LEAN_EXPORT lean_object* l_List_instFunctor___lam__0(lean_object* v_00_u03b1_1265_, lean_object* v_00_u03b2_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_){
_start:
{
lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; 
v___x_1269_ = lean_alloc_closure((void*)(l_Function_const___boxed), 4, 3);
lean_closure_set(v___x_1269_, 0, lean_box(0));
lean_closure_set(v___x_1269_, 1, lean_box(0));
lean_closure_set(v___x_1269_, 2, v___y_1267_);
v___x_1270_ = lean_box(0);
v___x_1271_ = l_List_mapTR_loop___redArg(v___x_1269_, v___y_1268_, v___x_1270_);
return v___x_1271_;
}
}
lean_object* runtime_initialize_Init_Control_Lawful(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_List_Control(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Control_Lawful(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_List_Control(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Control_Lawful(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_List_Control(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Control_Lawful(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_List_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_List_Control(builtin);
}
#ifdef __cplusplus
}
#endif
