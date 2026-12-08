// Lean compiler output
// Module: Lake.Util.OrdHashSet
// Imports: public import Std.Data.HashSet.Basic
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
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_OrdHashSet_instCoeHashSet___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_OrdHashSet_instCoeHashSet___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg___closed__0 = (const lean_object*)&l_Lake_OrdHashSet_instCoeHashSet___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg();
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_OrdHashSet_empty___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___redArg___closed__0;
static lean_once_cell_t l_Lake_OrdHashSet_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___redArg___closed__1;
static const lean_array_object l_Lake_OrdHashSet_empty___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_OrdHashSet_empty___redArg___closed__2 = (const lean_object*)&l_Lake_OrdHashSet_empty___redArg___closed__2_value;
static lean_once_cell_t l_Lake_OrdHashSet_empty___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___redArg();
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_OrdHashSet_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___closed__0;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_OrdHashSet_appendArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__0 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__0_value;
static const lean_closure_object l_Lake_OrdHashSet_appendArray___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__1 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__1_value;
static const lean_closure_object l_Lake_OrdHashSet_appendArray___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__2 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__2_value;
static const lean_closure_object l_Lake_OrdHashSet_appendArray___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__3 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__3_value;
static const lean_closure_object l_Lake_OrdHashSet_appendArray___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__4 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__4_value;
static const lean_closure_object l_Lake_OrdHashSet_appendArray___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__5 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__5_value;
static const lean_closure_object l_Lake_OrdHashSet_appendArray___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__6 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__6_value;
static const lean_ctor_object l_Lake_OrdHashSet_appendArray___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__0_value),((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__1_value)}};
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__7 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__7_value;
static const lean_ctor_object l_Lake_OrdHashSet_appendArray___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__7_value),((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__2_value),((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__3_value),((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__4_value),((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__5_value)}};
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__8 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__8_value;
static const lean_ctor_object l_Lake_OrdHashSet_appendArray___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__8_value),((lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__6_value)}};
static const lean_object* l_Lake_OrdHashSet_appendArray___redArg___closed__9 = (const lean_object*)&l_Lake_OrdHashSet_appendArray___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instHAppendArray___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instHAppendArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_append___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_append(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instAppend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instAppend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_ofArray___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_ofArray(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all___redArg___lam__1(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_any___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_any___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldrM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg___lam__0(lean_object* v_self_1_){
_start:
{
lean_object* v_toHashSet_2_; 
v_toHashSet_2_ = lean_ctor_get(v_self_1_, 0);
lean_inc_ref(v_toHashSet_2_);
return v_toHashSet_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg___lam__0___boxed(lean_object* v_self_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_OrdHashSet_instCoeHashSet___redArg___lam__0(v_self_3_);
lean_dec_ref(v_self_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg(){
_start:
{
lean_object* v___f_7_; 
v___f_7_ = ((lean_object*)(l_Lake_OrdHashSet_instCoeHashSet___redArg___closed__0));
return v___f_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___redArg___boxed(lean_object* v___dummy_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_OrdHashSet_instCoeHashSet___redArg();
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet(lean_object* v_00_u03b1_10_, lean_object* v_inst_11_, lean_object* v_inst_12_){
_start:
{
lean_object* v___f_13_; 
v___f_13_ = ((lean_object*)(l_Lake_OrdHashSet_instCoeHashSet___redArg___closed__0));
return v___f_13_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instCoeHashSet___boxed(lean_object* v_00_u03b1_14_, lean_object* v_inst_15_, lean_object* v_inst_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = l_Lake_OrdHashSet_instCoeHashSet(v_00_u03b1_14_, v_inst_15_, v_inst_16_);
lean_dec_ref(v_inst_16_);
lean_dec_ref(v_inst_15_);
return v_res_17_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___redArg___closed__0(void){
_start:
{
lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_18_ = lean_box(0);
v___x_19_ = lean_unsigned_to_nat(16u);
v___x_20_ = lean_mk_array(v___x_19_, v___x_18_);
return v___x_20_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v___x_21_ = lean_obj_once(&l_Lake_OrdHashSet_empty___redArg___closed__0, &l_Lake_OrdHashSet_empty___redArg___closed__0_once, _init_l_Lake_OrdHashSet_empty___redArg___closed__0);
v___x_22_ = lean_unsigned_to_nat(0u);
v___x_23_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_23_, 0, v___x_22_);
lean_ctor_set(v___x_23_, 1, v___x_21_);
return v___x_23_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___redArg___closed__3(void){
_start:
{
lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_26_ = ((lean_object*)(l_Lake_OrdHashSet_empty___redArg___closed__2));
v___x_27_ = lean_obj_once(&l_Lake_OrdHashSet_empty___redArg___closed__1, &l_Lake_OrdHashSet_empty___redArg___closed__1_once, _init_l_Lake_OrdHashSet_empty___redArg___closed__1);
v___x_28_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_28_, 0, v___x_27_);
lean_ctor_set(v___x_28_, 1, v___x_26_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___redArg(){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = lean_obj_once(&l_Lake_OrdHashSet_empty___redArg___closed__3, &l_Lake_OrdHashSet_empty___redArg___closed__3_once, _init_l_Lake_OrdHashSet_empty___redArg___closed__3);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___redArg___boxed(lean_object* v___dummy_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lake_OrdHashSet_empty___redArg();
return v_res_32_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___closed__0(void){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Lake_OrdHashSet_empty___redArg();
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty(lean_object* v_00_u03b1_34_, lean_object* v_inst_35_, lean_object* v_inst_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = lean_obj_once(&l_Lake_OrdHashSet_empty___closed__0, &l_Lake_OrdHashSet_empty___closed__0_once, _init_l_Lake_OrdHashSet_empty___closed__0);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___boxed(lean_object* v_00_u03b1_38_, lean_object* v_inst_39_, lean_object* v_inst_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = l_Lake_OrdHashSet_empty(v_00_u03b1_38_, v_inst_39_, v_inst_40_);
lean_dec_ref(v_inst_40_);
lean_dec_ref(v_inst_39_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = lean_obj_once(&l_Lake_OrdHashSet_empty___closed__0, &l_Lake_OrdHashSet_empty___closed__0_once, _init_l_Lake_OrdHashSet_empty___closed__0);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection___redArg___boxed(lean_object* v___dummy_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Lake_OrdHashSet_instEmptyCollection___redArg();
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection(lean_object* v_00_u03b1_46_, lean_object* v_inst_47_, lean_object* v_inst_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = lean_obj_once(&l_Lake_OrdHashSet_empty___closed__0, &l_Lake_OrdHashSet_empty___closed__0_once, _init_l_Lake_OrdHashSet_empty___closed__0);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instEmptyCollection___boxed(lean_object* v_00_u03b1_50_, lean_object* v_inst_51_, lean_object* v_inst_52_){
_start:
{
lean_object* v_res_53_; 
v_res_53_ = l_Lake_OrdHashSet_instEmptyCollection(v_00_u03b1_50_, v_inst_51_, v_inst_52_);
lean_dec_ref(v_inst_52_);
lean_dec_ref(v_inst_51_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty___redArg(lean_object* v_size_54_){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_55_ = lean_obj_once(&l_Lake_OrdHashSet_empty___redArg___closed__1, &l_Lake_OrdHashSet_empty___redArg___closed__1_once, _init_l_Lake_OrdHashSet_empty___redArg___closed__1);
v___x_56_ = lean_mk_empty_array_with_capacity(v_size_54_);
v___x_57_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_57_, 0, v___x_55_);
lean_ctor_set(v___x_57_, 1, v___x_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty___redArg___boxed(lean_object* v_size_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l_Lake_OrdHashSet_mkEmpty___redArg(v_size_58_);
lean_dec(v_size_58_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty(lean_object* v_00_u03b1_60_, lean_object* v_inst_61_, lean_object* v_inst_62_, lean_object* v_size_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l_Lake_OrdHashSet_mkEmpty___redArg(v_size_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_mkEmpty___boxed(lean_object* v_00_u03b1_65_, lean_object* v_inst_66_, lean_object* v_inst_67_, lean_object* v_size_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_Lake_OrdHashSet_mkEmpty(v_00_u03b1_65_, v_inst_66_, v_inst_67_, v_size_68_);
lean_dec(v_size_68_);
lean_dec_ref(v_inst_67_);
lean_dec_ref(v_inst_66_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___redArg(lean_object* v_inst_70_, lean_object* v_inst_71_, lean_object* v_self_72_, lean_object* v_a_73_){
_start:
{
lean_object* v_toHashSet_74_; lean_object* v_toArray_75_; uint8_t v___x_76_; 
v_toHashSet_74_ = lean_ctor_get(v_self_72_, 0);
v_toArray_75_ = lean_ctor_get(v_self_72_, 1);
lean_inc(v_a_73_);
lean_inc_ref(v_inst_70_);
lean_inc_ref(v_inst_71_);
v___x_76_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_71_, v_inst_70_, v_toHashSet_74_, v_a_73_);
if (v___x_76_ == 0)
{
lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_86_; 
lean_inc_ref(v_toArray_75_);
lean_inc_ref(v_toHashSet_74_);
v_isSharedCheck_86_ = !lean_is_exclusive(v_self_72_);
if (v_isSharedCheck_86_ == 0)
{
lean_object* v_unused_87_; lean_object* v_unused_88_; 
v_unused_87_ = lean_ctor_get(v_self_72_, 1);
lean_dec(v_unused_87_);
v_unused_88_ = lean_ctor_get(v_self_72_, 0);
lean_dec(v_unused_88_);
v___x_78_ = v_self_72_;
v_isShared_79_ = v_isSharedCheck_86_;
goto v_resetjp_77_;
}
else
{
lean_dec(v_self_72_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_86_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_84_; 
v___x_80_ = lean_box(0);
lean_inc(v_a_73_);
v___x_81_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_71_, v_inst_70_, v_toHashSet_74_, v_a_73_, v___x_80_);
v___x_82_ = lean_array_push(v_toArray_75_, v_a_73_);
if (v_isShared_79_ == 0)
{
lean_ctor_set(v___x_78_, 1, v___x_82_);
lean_ctor_set(v___x_78_, 0, v___x_81_);
v___x_84_ = v___x_78_;
goto v_reusejp_83_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v___x_81_);
lean_ctor_set(v_reuseFailAlloc_85_, 1, v___x_82_);
v___x_84_ = v_reuseFailAlloc_85_;
goto v_reusejp_83_;
}
v_reusejp_83_:
{
return v___x_84_;
}
}
}
else
{
lean_dec(v_a_73_);
lean_dec_ref(v_inst_71_);
lean_dec_ref(v_inst_70_);
return v_self_72_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert(lean_object* v_00_u03b1_89_, lean_object* v_inst_90_, lean_object* v_inst_91_, lean_object* v_self_92_, lean_object* v_a_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = l_Lake_OrdHashSet_insert___redArg(v_inst_90_, v_inst_91_, v_self_92_, v_a_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___redArg___lam__0(lean_object* v_inst_95_, lean_object* v_inst_96_, lean_object* v_x1_97_, lean_object* v_x2_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Lake_OrdHashSet_insert___redArg(v_inst_95_, v_inst_96_, v_x1_97_, v_x2_98_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___redArg(lean_object* v_inst_119_, lean_object* v_inst_120_, lean_object* v_self_121_, lean_object* v_arr_122_){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_123_ = lean_unsigned_to_nat(0u);
v___x_124_ = lean_array_get_size(v_arr_122_);
v___x_125_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_126_ = lean_nat_dec_lt(v___x_123_, v___x_124_);
if (v___x_126_ == 0)
{
lean_dec_ref(v_arr_122_);
lean_dec_ref(v_inst_120_);
lean_dec_ref(v_inst_119_);
return v_self_121_;
}
else
{
lean_object* v___f_127_; size_t v___x_128_; size_t v___x_129_; lean_object* v___x_130_; 
v___f_127_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_appendArray___redArg___lam__0), 4, 2);
lean_closure_set(v___f_127_, 0, v_inst_119_);
lean_closure_set(v___f_127_, 1, v_inst_120_);
v___x_128_ = ((size_t)0ULL);
v___x_129_ = lean_usize_of_nat(v___x_124_);
v___x_130_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_125_, v___f_127_, v_arr_122_, v___x_128_, v___x_129_, v_self_121_);
return v___x_130_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray(lean_object* v_00_u03b1_131_, lean_object* v_inst_132_, lean_object* v_inst_133_, lean_object* v_self_134_, lean_object* v_arr_135_){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = l_Lake_OrdHashSet_appendArray___redArg(v_inst_132_, v_inst_133_, v_self_134_, v_arr_135_);
return v___x_136_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instHAppendArray___redArg(lean_object* v_inst_137_, lean_object* v_inst_138_){
_start:
{
lean_object* v___x_139_; 
v___x_139_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_appendArray), 5, 3);
lean_closure_set(v___x_139_, 0, lean_box(0));
lean_closure_set(v___x_139_, 1, v_inst_137_);
lean_closure_set(v___x_139_, 2, v_inst_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instHAppendArray(lean_object* v_00_u03b1_140_, lean_object* v_inst_141_, lean_object* v_inst_142_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_appendArray), 5, 3);
lean_closure_set(v___x_143_, 0, lean_box(0));
lean_closure_set(v___x_143_, 1, v_inst_141_);
lean_closure_set(v___x_143_, 2, v_inst_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_append___redArg(lean_object* v_inst_144_, lean_object* v_inst_145_, lean_object* v_self_146_, lean_object* v_other_147_){
_start:
{
lean_object* v_toArray_148_; lean_object* v___x_149_; 
v_toArray_148_ = lean_ctor_get(v_other_147_, 1);
lean_inc_ref(v_toArray_148_);
lean_dec_ref(v_other_147_);
v___x_149_ = l_Lake_OrdHashSet_appendArray___redArg(v_inst_144_, v_inst_145_, v_self_146_, v_toArray_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_append(lean_object* v_00_u03b1_150_, lean_object* v_inst_151_, lean_object* v_inst_152_, lean_object* v_self_153_, lean_object* v_other_154_){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = l_Lake_OrdHashSet_append___redArg(v_inst_151_, v_inst_152_, v_self_153_, v_other_154_);
return v___x_155_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instAppend___redArg(lean_object* v_inst_156_, lean_object* v_inst_157_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_append), 5, 3);
lean_closure_set(v___x_158_, 0, lean_box(0));
lean_closure_set(v___x_158_, 1, v_inst_156_);
lean_closure_set(v___x_158_, 2, v_inst_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instAppend(lean_object* v_00_u03b1_159_, lean_object* v_inst_160_, lean_object* v_inst_161_){
_start:
{
lean_object* v___x_162_; 
v___x_162_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_append), 5, 3);
lean_closure_set(v___x_162_, 0, lean_box(0));
lean_closure_set(v___x_162_, 1, v_inst_160_);
lean_closure_set(v___x_162_, 2, v_inst_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_ofArray___redArg(lean_object* v_inst_163_, lean_object* v_inst_164_, lean_object* v_arr_165_){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_166_ = lean_array_get_size(v_arr_165_);
v___x_167_ = l_Lake_OrdHashSet_mkEmpty___redArg(v___x_166_);
v___x_168_ = l_Lake_OrdHashSet_appendArray___redArg(v_inst_163_, v_inst_164_, v___x_167_, v_arr_165_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_ofArray(lean_object* v_00_u03b1_169_, lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_arr_172_){
_start:
{
lean_object* v___x_173_; 
v___x_173_ = l_Lake_OrdHashSet_ofArray___redArg(v_inst_170_, v_inst_171_, v_arr_172_);
return v___x_173_;
}
}
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all___redArg___lam__0(lean_object* v_f_174_, uint8_t v___x_175_, uint8_t v___x_176_, lean_object* v_v_177_){
_start:
{
lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_178_ = lean_apply_1(v_f_174_, v_v_177_);
v___x_179_ = lean_unbox(v___x_178_);
if (v___x_179_ == 0)
{
return v___x_175_;
}
else
{
return v___x_176_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___redArg___lam__0___boxed(lean_object* v_f_180_, lean_object* v___x_181_, lean_object* v___x_182_, lean_object* v_v_183_){
_start:
{
uint8_t v___x_95__boxed_184_; uint8_t v___x_96__boxed_185_; uint8_t v_res_186_; lean_object* v_r_187_; 
v___x_95__boxed_184_ = lean_unbox(v___x_181_);
v___x_96__boxed_185_ = lean_unbox(v___x_182_);
v_res_186_ = l_Lake_OrdHashSet_all___redArg___lam__0(v_f_180_, v___x_95__boxed_184_, v___x_96__boxed_185_, v_v_183_);
v_r_187_ = lean_box(v_res_186_);
return v_r_187_;
}
}
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all___redArg___lam__1(lean_object* v_f_188_, uint8_t v___x_189_, lean_object* v_v_190_){
_start:
{
lean_object* v___x_191_; uint8_t v___x_192_; 
v___x_191_ = lean_apply_1(v_f_188_, v_v_190_);
v___x_192_ = lean_unbox(v___x_191_);
if (v___x_192_ == 0)
{
return v___x_189_;
}
else
{
uint8_t v___x_193_; 
v___x_193_ = 0;
return v___x_193_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___redArg___lam__1___boxed(lean_object* v_f_194_, lean_object* v___x_195_, lean_object* v_v_196_){
_start:
{
uint8_t v___x_105__boxed_197_; uint8_t v_res_198_; lean_object* v_r_199_; 
v___x_105__boxed_197_ = lean_unbox(v___x_195_);
v_res_198_ = l_Lake_OrdHashSet_all___redArg___lam__1(v_f_194_, v___x_105__boxed_197_, v_v_196_);
v_r_199_ = lean_box(v_res_198_);
return v_r_199_;
}
}
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all___redArg(lean_object* v_f_200_, lean_object* v_self_201_){
_start:
{
lean_object* v_toArray_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v_toArray_202_ = lean_ctor_get(v_self_201_, 1);
lean_inc_ref(v_toArray_202_);
lean_dec_ref(v_self_201_);
v___x_203_ = lean_unsigned_to_nat(0u);
v___x_204_ = lean_array_get_size(v_toArray_202_);
v___x_205_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_206_ = lean_nat_dec_lt(v___x_203_, v___x_204_);
if (v___x_206_ == 0)
{
if (v___x_206_ == 0)
{
uint8_t v___x_207_; 
lean_dec_ref(v_toArray_202_);
lean_dec_ref(v_f_200_);
v___x_207_ = 1;
return v___x_207_;
}
else
{
if (v___x_206_ == 0)
{
lean_dec_ref(v_toArray_202_);
lean_dec_ref(v_f_200_);
return v___x_206_;
}
else
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___f_210_; size_t v___x_211_; size_t v___x_212_; lean_object* v___x_213_; 
v___x_208_ = lean_box(v___x_206_);
v___x_209_ = lean_box(v___x_206_);
v___f_210_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_all___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_210_, 0, v_f_200_);
lean_closure_set(v___f_210_, 1, v___x_208_);
lean_closure_set(v___f_210_, 2, v___x_209_);
v___x_211_ = ((size_t)0ULL);
v___x_212_ = lean_usize_of_nat(v___x_204_);
v___x_213_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_205_, v___f_210_, v_toArray_202_, v___x_211_, v___x_212_);
lean_dec(v___x_213_);
return v___x_206_;
}
}
}
else
{
lean_object* v___x_214_; lean_object* v___f_215_; size_t v___x_216_; size_t v___x_217_; lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_214_ = lean_box(v___x_206_);
v___f_215_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_all___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_215_, 0, v_f_200_);
lean_closure_set(v___f_215_, 1, v___x_214_);
v___x_216_ = ((size_t)0ULL);
v___x_217_ = lean_usize_of_nat(v___x_204_);
v___x_218_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_205_, v___f_215_, v_toArray_202_, v___x_216_, v___x_217_);
v___x_219_ = lean_unbox(v___x_218_);
lean_dec(v___x_218_);
if (v___x_219_ == 0)
{
return v___x_206_;
}
else
{
uint8_t v___x_220_; 
v___x_220_ = 0;
return v___x_220_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___redArg___boxed(lean_object* v_f_221_, lean_object* v_self_222_){
_start:
{
uint8_t v_res_223_; lean_object* v_r_224_; 
v_res_223_ = l_Lake_OrdHashSet_all___redArg(v_f_221_, v_self_222_);
v_r_224_ = lean_box(v_res_223_);
return v_r_224_;
}
}
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_all(lean_object* v_00_u03b1_225_, lean_object* v_inst_226_, lean_object* v_inst_227_, lean_object* v_f_228_, lean_object* v_self_229_){
_start:
{
lean_object* v_toArray_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v_toArray_230_ = lean_ctor_get(v_self_229_, 1);
lean_inc_ref(v_toArray_230_);
lean_dec_ref(v_self_229_);
v___x_231_ = lean_unsigned_to_nat(0u);
v___x_232_ = lean_array_get_size(v_toArray_230_);
v___x_233_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_234_ = lean_nat_dec_lt(v___x_231_, v___x_232_);
if (v___x_234_ == 0)
{
uint8_t v___x_235_; 
lean_dec_ref(v_toArray_230_);
lean_dec_ref(v_f_228_);
v___x_235_ = 1;
return v___x_235_;
}
else
{
if (v___x_234_ == 0)
{
lean_dec_ref(v_toArray_230_);
lean_dec_ref(v_f_228_);
return v___x_234_;
}
else
{
lean_object* v___x_236_; lean_object* v___f_237_; size_t v___x_238_; size_t v___x_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_236_ = lean_box(v___x_234_);
v___f_237_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_all___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_237_, 0, v_f_228_);
lean_closure_set(v___f_237_, 1, v___x_236_);
v___x_238_ = ((size_t)0ULL);
v___x_239_ = lean_usize_of_nat(v___x_232_);
v___x_240_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_233_, v___f_237_, v_toArray_230_, v___x_238_, v___x_239_);
v___x_241_ = lean_unbox(v___x_240_);
lean_dec(v___x_240_);
if (v___x_241_ == 0)
{
return v___x_234_;
}
else
{
uint8_t v___x_242_; 
v___x_242_ = 0;
return v___x_242_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_all___boxed(lean_object* v_00_u03b1_243_, lean_object* v_inst_244_, lean_object* v_inst_245_, lean_object* v_f_246_, lean_object* v_self_247_){
_start:
{
uint8_t v_res_248_; lean_object* v_r_249_; 
v_res_248_ = l_Lake_OrdHashSet_all(v_00_u03b1_243_, v_inst_244_, v_inst_245_, v_f_246_, v_self_247_);
lean_dec_ref(v_inst_245_);
lean_dec_ref(v_inst_244_);
v_r_249_ = lean_box(v_res_248_);
return v_r_249_;
}
}
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_any___redArg___lam__0(lean_object* v_f_250_, lean_object* v_x_251_){
_start:
{
lean_object* v___x_252_; uint8_t v___x_253_; 
v___x_252_ = lean_apply_1(v_f_250_, v_x_251_);
v___x_253_ = lean_unbox(v___x_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_any___redArg___lam__0___boxed(lean_object* v_f_254_, lean_object* v_x_255_){
_start:
{
uint8_t v_res_256_; lean_object* v_r_257_; 
v_res_256_ = l_Lake_OrdHashSet_any___redArg___lam__0(v_f_254_, v_x_255_);
v_r_257_ = lean_box(v_res_256_);
return v_r_257_;
}
}
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_any___redArg(lean_object* v_f_258_, lean_object* v_self_259_){
_start:
{
lean_object* v_toArray_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; 
v_toArray_260_ = lean_ctor_get(v_self_259_, 1);
lean_inc_ref(v_toArray_260_);
lean_dec_ref(v_self_259_);
v___x_261_ = lean_unsigned_to_nat(0u);
v___x_262_ = lean_array_get_size(v_toArray_260_);
v___x_263_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_264_ = lean_nat_dec_lt(v___x_261_, v___x_262_);
if (v___x_264_ == 0)
{
if (v___x_264_ == 0)
{
lean_dec_ref(v_toArray_260_);
lean_dec_ref(v_f_258_);
return v___x_264_;
}
else
{
if (v___x_264_ == 0)
{
lean_dec_ref(v_toArray_260_);
lean_dec_ref(v_f_258_);
return v___x_264_;
}
else
{
lean_object* v___f_265_; size_t v___x_266_; size_t v___x_267_; lean_object* v___x_268_; uint8_t v___x_269_; 
v___f_265_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_265_, 0, v_f_258_);
v___x_266_ = ((size_t)0ULL);
v___x_267_ = lean_usize_of_nat(v___x_262_);
v___x_268_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_263_, v___f_265_, v_toArray_260_, v___x_266_, v___x_267_);
v___x_269_ = lean_unbox(v___x_268_);
lean_dec(v___x_268_);
return v___x_269_;
}
}
}
else
{
lean_object* v___f_270_; size_t v___x_271_; size_t v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v___f_270_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_270_, 0, v_f_258_);
v___x_271_ = ((size_t)0ULL);
v___x_272_ = lean_usize_of_nat(v___x_262_);
v___x_273_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_263_, v___f_270_, v_toArray_260_, v___x_271_, v___x_272_);
v___x_274_ = lean_unbox(v___x_273_);
lean_dec(v___x_273_);
return v___x_274_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_any___redArg___boxed(lean_object* v_f_275_, lean_object* v_self_276_){
_start:
{
uint8_t v_res_277_; lean_object* v_r_278_; 
v_res_277_ = l_Lake_OrdHashSet_any___redArg(v_f_275_, v_self_276_);
v_r_278_ = lean_box(v_res_277_);
return v_r_278_;
}
}
LEAN_EXPORT uint8_t l_Lake_OrdHashSet_any(lean_object* v_00_u03b1_279_, lean_object* v_inst_280_, lean_object* v_inst_281_, lean_object* v_f_282_, lean_object* v_self_283_){
_start:
{
lean_object* v_toArray_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v_toArray_284_ = lean_ctor_get(v_self_283_, 1);
lean_inc_ref(v_toArray_284_);
lean_dec_ref(v_self_283_);
v___x_285_ = lean_unsigned_to_nat(0u);
v___x_286_ = lean_array_get_size(v_toArray_284_);
v___x_287_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_288_ = lean_nat_dec_lt(v___x_285_, v___x_286_);
if (v___x_288_ == 0)
{
lean_dec_ref(v_toArray_284_);
lean_dec_ref(v_f_282_);
return v___x_288_;
}
else
{
if (v___x_288_ == 0)
{
lean_dec_ref(v_toArray_284_);
lean_dec_ref(v_f_282_);
return v___x_288_;
}
else
{
lean_object* v___f_289_; size_t v___x_290_; size_t v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; 
v___f_289_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_289_, 0, v_f_282_);
v___x_290_ = ((size_t)0ULL);
v___x_291_ = lean_usize_of_nat(v___x_286_);
v___x_292_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_287_, v___f_289_, v_toArray_284_, v___x_290_, v___x_291_);
v___x_293_ = lean_unbox(v___x_292_);
lean_dec(v___x_292_);
return v___x_293_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_any___boxed(lean_object* v_00_u03b1_294_, lean_object* v_inst_295_, lean_object* v_inst_296_, lean_object* v_f_297_, lean_object* v_self_298_){
_start:
{
uint8_t v_res_299_; lean_object* v_r_300_; 
v_res_299_ = l_Lake_OrdHashSet_any(v_00_u03b1_294_, v_inst_295_, v_inst_296_, v_f_297_, v_self_298_);
lean_dec_ref(v_inst_296_);
lean_dec_ref(v_inst_295_);
v_r_300_ = lean_box(v_res_299_);
return v_r_300_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl___redArg___lam__0(lean_object* v_f_301_, lean_object* v_x1_302_, lean_object* v_x2_303_){
_start:
{
lean_object* v___x_304_; 
v___x_304_ = lean_apply_2(v_f_301_, v_x1_302_, v_x2_303_);
return v___x_304_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl___redArg(lean_object* v_f_305_, lean_object* v_init_306_, lean_object* v_self_307_){
_start:
{
lean_object* v_toArray_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; uint8_t v___x_312_; 
v_toArray_308_ = lean_ctor_get(v_self_307_, 1);
lean_inc_ref(v_toArray_308_);
lean_dec_ref(v_self_307_);
v___x_309_ = lean_unsigned_to_nat(0u);
v___x_310_ = lean_array_get_size(v_toArray_308_);
v___x_311_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_312_ = lean_nat_dec_lt(v___x_309_, v___x_310_);
if (v___x_312_ == 0)
{
lean_dec_ref(v_toArray_308_);
lean_dec(v_f_305_);
return v_init_306_;
}
else
{
lean_object* v___f_313_; size_t v___x_314_; size_t v___x_315_; lean_object* v___x_316_; 
v___f_313_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_313_, 0, v_f_305_);
v___x_314_ = ((size_t)0ULL);
v___x_315_ = lean_usize_of_nat(v___x_310_);
v___x_316_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_311_, v___f_313_, v_toArray_308_, v___x_314_, v___x_315_, v_init_306_);
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl(lean_object* v_00_u03b1_317_, lean_object* v_inst_318_, lean_object* v_inst_319_, lean_object* v_00_u03b2_320_, lean_object* v_f_321_, lean_object* v_init_322_, lean_object* v_self_323_){
_start:
{
lean_object* v_toArray_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v_toArray_324_ = lean_ctor_get(v_self_323_, 1);
lean_inc_ref(v_toArray_324_);
lean_dec_ref(v_self_323_);
v___x_325_ = lean_unsigned_to_nat(0u);
v___x_326_ = lean_array_get_size(v_toArray_324_);
v___x_327_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_328_ = lean_nat_dec_lt(v___x_325_, v___x_326_);
if (v___x_328_ == 0)
{
lean_dec_ref(v_toArray_324_);
lean_dec(v_f_321_);
return v_init_322_;
}
else
{
lean_object* v___f_329_; size_t v___x_330_; size_t v___x_331_; lean_object* v___x_332_; 
v___f_329_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_329_, 0, v_f_321_);
v___x_330_ = ((size_t)0ULL);
v___x_331_ = lean_usize_of_nat(v___x_326_);
v___x_332_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_327_, v___f_329_, v_toArray_324_, v___x_330_, v___x_331_, v_init_322_);
return v___x_332_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldl___boxed(lean_object* v_00_u03b1_333_, lean_object* v_inst_334_, lean_object* v_inst_335_, lean_object* v_00_u03b2_336_, lean_object* v_f_337_, lean_object* v_init_338_, lean_object* v_self_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lake_OrdHashSet_foldl(v_00_u03b1_333_, v_inst_334_, v_inst_335_, v_00_u03b2_336_, v_f_337_, v_init_338_, v_self_339_);
lean_dec_ref(v_inst_335_);
lean_dec_ref(v_inst_334_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldlM___redArg(lean_object* v_inst_341_, lean_object* v_f_342_, lean_object* v_init_343_, lean_object* v_self_344_){
_start:
{
lean_object* v_toApplicative_345_; lean_object* v_toArray_346_; lean_object* v_toPure_347_; lean_object* v___x_348_; lean_object* v___x_349_; uint8_t v___x_350_; 
v_toApplicative_345_ = lean_ctor_get(v_inst_341_, 0);
v_toArray_346_ = lean_ctor_get(v_self_344_, 1);
lean_inc_ref(v_toArray_346_);
lean_dec_ref(v_self_344_);
v_toPure_347_ = lean_ctor_get(v_toApplicative_345_, 1);
v___x_348_ = lean_unsigned_to_nat(0u);
v___x_349_ = lean_array_get_size(v_toArray_346_);
v___x_350_ = lean_nat_dec_lt(v___x_348_, v___x_349_);
if (v___x_350_ == 0)
{
lean_object* v___x_351_; 
lean_inc(v_toPure_347_);
lean_dec_ref(v_toArray_346_);
lean_dec(v_f_342_);
lean_dec_ref(v_inst_341_);
v___x_351_ = lean_apply_2(v_toPure_347_, lean_box(0), v_init_343_);
return v___x_351_;
}
else
{
size_t v___x_352_; size_t v___x_353_; lean_object* v___x_354_; 
v___x_352_ = ((size_t)0ULL);
v___x_353_ = lean_usize_of_nat(v___x_349_);
v___x_354_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_341_, v_f_342_, v_toArray_346_, v___x_352_, v___x_353_, v_init_343_);
return v___x_354_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldlM(lean_object* v_00_u03b1_355_, lean_object* v_inst_356_, lean_object* v_inst_357_, lean_object* v_m_358_, lean_object* v_00_u03b2_359_, lean_object* v_inst_360_, lean_object* v_f_361_, lean_object* v_init_362_, lean_object* v_self_363_){
_start:
{
lean_object* v_toApplicative_364_; lean_object* v_toArray_365_; lean_object* v_toPure_366_; lean_object* v___x_367_; lean_object* v___x_368_; uint8_t v___x_369_; 
v_toApplicative_364_ = lean_ctor_get(v_inst_360_, 0);
v_toArray_365_ = lean_ctor_get(v_self_363_, 1);
lean_inc_ref(v_toArray_365_);
lean_dec_ref(v_self_363_);
v_toPure_366_ = lean_ctor_get(v_toApplicative_364_, 1);
v___x_367_ = lean_unsigned_to_nat(0u);
v___x_368_ = lean_array_get_size(v_toArray_365_);
v___x_369_ = lean_nat_dec_lt(v___x_367_, v___x_368_);
if (v___x_369_ == 0)
{
lean_object* v___x_370_; 
lean_inc(v_toPure_366_);
lean_dec_ref(v_toArray_365_);
lean_dec(v_f_361_);
lean_dec_ref(v_inst_360_);
v___x_370_ = lean_apply_2(v_toPure_366_, lean_box(0), v_init_362_);
return v___x_370_;
}
else
{
size_t v___x_371_; size_t v___x_372_; lean_object* v___x_373_; 
v___x_371_ = ((size_t)0ULL);
v___x_372_ = lean_usize_of_nat(v___x_368_);
v___x_373_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_360_, v_f_361_, v_toArray_365_, v___x_371_, v___x_372_, v_init_362_);
return v___x_373_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldlM___boxed(lean_object* v_00_u03b1_374_, lean_object* v_inst_375_, lean_object* v_inst_376_, lean_object* v_m_377_, lean_object* v_00_u03b2_378_, lean_object* v_inst_379_, lean_object* v_f_380_, lean_object* v_init_381_, lean_object* v_self_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l_Lake_OrdHashSet_foldlM(v_00_u03b1_374_, v_inst_375_, v_inst_376_, v_m_377_, v_00_u03b2_378_, v_inst_379_, v_f_380_, v_init_381_, v_self_382_);
lean_dec_ref(v_inst_376_);
lean_dec_ref(v_inst_375_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldr___redArg(lean_object* v_f_384_, lean_object* v_init_385_, lean_object* v_self_386_){
_start:
{
lean_object* v_toArray_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v_toArray_387_ = lean_ctor_get(v_self_386_, 1);
lean_inc_ref(v_toArray_387_);
lean_dec_ref(v_self_386_);
v___x_388_ = lean_array_get_size(v_toArray_387_);
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_391_ = lean_nat_dec_lt(v___x_389_, v___x_388_);
if (v___x_391_ == 0)
{
lean_dec_ref(v_toArray_387_);
lean_dec(v_f_384_);
return v_init_385_;
}
else
{
lean_object* v___f_392_; size_t v___x_393_; size_t v___x_394_; lean_object* v___x_395_; 
v___f_392_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_392_, 0, v_f_384_);
v___x_393_ = lean_usize_of_nat(v___x_388_);
v___x_394_ = ((size_t)0ULL);
v___x_395_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_390_, v___f_392_, v_toArray_387_, v___x_393_, v___x_394_, v_init_385_);
return v___x_395_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldr(lean_object* v_00_u03b1_396_, lean_object* v_inst_397_, lean_object* v_inst_398_, lean_object* v_00_u03b2_399_, lean_object* v_f_400_, lean_object* v_init_401_, lean_object* v_self_402_){
_start:
{
lean_object* v_toArray_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; uint8_t v___x_407_; 
v_toArray_403_ = lean_ctor_get(v_self_402_, 1);
lean_inc_ref(v_toArray_403_);
lean_dec_ref(v_self_402_);
v___x_404_ = lean_array_get_size(v_toArray_403_);
v___x_405_ = lean_unsigned_to_nat(0u);
v___x_406_ = ((lean_object*)(l_Lake_OrdHashSet_appendArray___redArg___closed__9));
v___x_407_ = lean_nat_dec_lt(v___x_405_, v___x_404_);
if (v___x_407_ == 0)
{
lean_dec_ref(v_toArray_403_);
lean_dec(v_f_400_);
return v_init_401_;
}
else
{
lean_object* v___f_408_; size_t v___x_409_; size_t v___x_410_; lean_object* v___x_411_; 
v___f_408_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_408_, 0, v_f_400_);
v___x_409_ = lean_usize_of_nat(v___x_404_);
v___x_410_ = ((size_t)0ULL);
v___x_411_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_406_, v___f_408_, v_toArray_403_, v___x_409_, v___x_410_, v_init_401_);
return v___x_411_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldr___boxed(lean_object* v_00_u03b1_412_, lean_object* v_inst_413_, lean_object* v_inst_414_, lean_object* v_00_u03b2_415_, lean_object* v_f_416_, lean_object* v_init_417_, lean_object* v_self_418_){
_start:
{
lean_object* v_res_419_; 
v_res_419_ = l_Lake_OrdHashSet_foldr(v_00_u03b1_412_, v_inst_413_, v_inst_414_, v_00_u03b2_415_, v_f_416_, v_init_417_, v_self_418_);
lean_dec_ref(v_inst_414_);
lean_dec_ref(v_inst_413_);
return v_res_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldrM___redArg(lean_object* v_inst_420_, lean_object* v_f_421_, lean_object* v_init_422_, lean_object* v_self_423_){
_start:
{
lean_object* v_toApplicative_424_; lean_object* v_toArray_425_; lean_object* v_toPure_426_; lean_object* v___x_427_; lean_object* v___x_428_; uint8_t v___x_429_; 
v_toApplicative_424_ = lean_ctor_get(v_inst_420_, 0);
v_toArray_425_ = lean_ctor_get(v_self_423_, 1);
lean_inc_ref(v_toArray_425_);
lean_dec_ref(v_self_423_);
v_toPure_426_ = lean_ctor_get(v_toApplicative_424_, 1);
v___x_427_ = lean_array_get_size(v_toArray_425_);
v___x_428_ = lean_unsigned_to_nat(0u);
v___x_429_ = lean_nat_dec_lt(v___x_428_, v___x_427_);
if (v___x_429_ == 0)
{
lean_object* v___x_430_; 
lean_inc(v_toPure_426_);
lean_dec_ref(v_toArray_425_);
lean_dec(v_f_421_);
lean_dec_ref(v_inst_420_);
v___x_430_ = lean_apply_2(v_toPure_426_, lean_box(0), v_init_422_);
return v___x_430_;
}
else
{
size_t v___x_431_; size_t v___x_432_; lean_object* v___x_433_; 
v___x_431_ = lean_usize_of_nat(v___x_427_);
v___x_432_ = ((size_t)0ULL);
v___x_433_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_420_, v_f_421_, v_toArray_425_, v___x_431_, v___x_432_, v_init_422_);
return v___x_433_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldrM(lean_object* v_00_u03b1_434_, lean_object* v_inst_435_, lean_object* v_inst_436_, lean_object* v_m_437_, lean_object* v_00_u03b2_438_, lean_object* v_inst_439_, lean_object* v_f_440_, lean_object* v_init_441_, lean_object* v_self_442_){
_start:
{
lean_object* v_toApplicative_443_; lean_object* v_toArray_444_; lean_object* v_toPure_445_; lean_object* v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; 
v_toApplicative_443_ = lean_ctor_get(v_inst_439_, 0);
v_toArray_444_ = lean_ctor_get(v_self_442_, 1);
lean_inc_ref(v_toArray_444_);
lean_dec_ref(v_self_442_);
v_toPure_445_ = lean_ctor_get(v_toApplicative_443_, 1);
v___x_446_ = lean_array_get_size(v_toArray_444_);
v___x_447_ = lean_unsigned_to_nat(0u);
v___x_448_ = lean_nat_dec_lt(v___x_447_, v___x_446_);
if (v___x_448_ == 0)
{
lean_object* v___x_449_; 
lean_inc(v_toPure_445_);
lean_dec_ref(v_toArray_444_);
lean_dec(v_f_440_);
lean_dec_ref(v_inst_439_);
v___x_449_ = lean_apply_2(v_toPure_445_, lean_box(0), v_init_441_);
return v___x_449_;
}
else
{
size_t v___x_450_; size_t v___x_451_; lean_object* v___x_452_; 
v___x_450_ = lean_usize_of_nat(v___x_446_);
v___x_451_ = ((size_t)0ULL);
v___x_452_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_439_, v_f_440_, v_toArray_444_, v___x_450_, v___x_451_, v_init_441_);
return v___x_452_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_foldrM___boxed(lean_object* v_00_u03b1_453_, lean_object* v_inst_454_, lean_object* v_inst_455_, lean_object* v_m_456_, lean_object* v_00_u03b2_457_, lean_object* v_inst_458_, lean_object* v_f_459_, lean_object* v_init_460_, lean_object* v_self_461_){
_start:
{
lean_object* v_res_462_; 
v_res_462_ = l_Lake_OrdHashSet_foldrM(v_00_u03b1_453_, v_inst_454_, v_inst_455_, v_m_456_, v_00_u03b2_457_, v_inst_458_, v_f_459_, v_init_460_, v_self_461_);
lean_dec_ref(v_inst_455_);
lean_dec_ref(v_inst_454_);
return v_res_462_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM___redArg___lam__0(lean_object* v_f_463_, lean_object* v_x_464_, lean_object* v___y_465_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = lean_apply_1(v_f_463_, v___y_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM___redArg(lean_object* v_inst_467_, lean_object* v_f_468_, lean_object* v_self_469_){
_start:
{
lean_object* v_toApplicative_470_; lean_object* v_toArray_471_; lean_object* v_toPure_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; uint8_t v___x_476_; 
v_toApplicative_470_ = lean_ctor_get(v_inst_467_, 0);
v_toArray_471_ = lean_ctor_get(v_self_469_, 1);
lean_inc_ref(v_toArray_471_);
lean_dec_ref(v_self_469_);
v_toPure_472_ = lean_ctor_get(v_toApplicative_470_, 1);
v___x_473_ = lean_unsigned_to_nat(0u);
v___x_474_ = lean_array_get_size(v_toArray_471_);
v___x_475_ = lean_box(0);
v___x_476_ = lean_nat_dec_lt(v___x_473_, v___x_474_);
if (v___x_476_ == 0)
{
lean_object* v___x_477_; 
lean_inc(v_toPure_472_);
lean_dec_ref(v_toArray_471_);
lean_dec(v_f_468_);
lean_dec_ref(v_inst_467_);
v___x_477_ = lean_apply_2(v_toPure_472_, lean_box(0), v___x_475_);
return v___x_477_;
}
else
{
lean_object* v___f_478_; size_t v___x_479_; size_t v___x_480_; lean_object* v___x_481_; 
v___f_478_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_478_, 0, v_f_468_);
v___x_479_ = ((size_t)0ULL);
v___x_480_ = lean_usize_of_nat(v___x_474_);
v___x_481_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_467_, v___f_478_, v_toArray_471_, v___x_479_, v___x_480_, v___x_475_);
return v___x_481_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM(lean_object* v_00_u03b1_482_, lean_object* v_inst_483_, lean_object* v_inst_484_, lean_object* v_m_485_, lean_object* v_inst_486_, lean_object* v_f_487_, lean_object* v_self_488_){
_start:
{
lean_object* v_toApplicative_489_; lean_object* v_toArray_490_; lean_object* v_toPure_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; uint8_t v___x_495_; 
v_toApplicative_489_ = lean_ctor_get(v_inst_486_, 0);
v_toArray_490_ = lean_ctor_get(v_self_488_, 1);
lean_inc_ref(v_toArray_490_);
lean_dec_ref(v_self_488_);
v_toPure_491_ = lean_ctor_get(v_toApplicative_489_, 1);
v___x_492_ = lean_unsigned_to_nat(0u);
v___x_493_ = lean_array_get_size(v_toArray_490_);
v___x_494_ = lean_box(0);
v___x_495_ = lean_nat_dec_lt(v___x_492_, v___x_493_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; 
lean_inc(v_toPure_491_);
lean_dec_ref(v_toArray_490_);
lean_dec(v_f_487_);
lean_dec_ref(v_inst_486_);
v___x_496_ = lean_apply_2(v_toPure_491_, lean_box(0), v___x_494_);
return v___x_496_;
}
else
{
lean_object* v___f_497_; size_t v___x_498_; size_t v___x_499_; lean_object* v___x_500_; 
v___f_497_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_497_, 0, v_f_487_);
v___x_498_ = ((size_t)0ULL);
v___x_499_ = lean_usize_of_nat(v___x_493_);
v___x_500_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_486_, v___f_497_, v_toArray_490_, v___x_498_, v___x_499_, v___x_494_);
return v___x_500_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forM___boxed(lean_object* v_00_u03b1_501_, lean_object* v_inst_502_, lean_object* v_inst_503_, lean_object* v_m_504_, lean_object* v_inst_505_, lean_object* v_f_506_, lean_object* v_self_507_){
_start:
{
lean_object* v_res_508_; 
v_res_508_ = l_Lake_OrdHashSet_forM(v_00_u03b1_501_, v_inst_502_, v_inst_503_, v_m_504_, v_inst_505_, v_f_506_, v_self_507_);
lean_dec_ref(v_inst_503_);
lean_dec_ref(v_inst_502_);
return v_res_508_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn___redArg___lam__0(lean_object* v_f_509_, lean_object* v_a_510_, lean_object* v_x_511_, lean_object* v___y_512_){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = lean_apply_2(v_f_509_, v_a_510_, v___y_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn___redArg(lean_object* v_inst_514_, lean_object* v_self_515_, lean_object* v_init_516_, lean_object* v_f_517_){
_start:
{
lean_object* v_toArray_518_; lean_object* v___f_519_; size_t v_sz_520_; size_t v___x_521_; lean_object* v___x_522_; 
v_toArray_518_ = lean_ctor_get(v_self_515_, 1);
lean_inc_ref(v_toArray_518_);
lean_dec_ref(v_self_515_);
v___f_519_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_519_, 0, v_f_517_);
v_sz_520_ = lean_array_size(v_toArray_518_);
v___x_521_ = ((size_t)0ULL);
v___x_522_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_514_, v_toArray_518_, v___f_519_, v_sz_520_, v___x_521_, v_init_516_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn(lean_object* v_00_u03b1_523_, lean_object* v_inst_524_, lean_object* v_inst_525_, lean_object* v_m_526_, lean_object* v_00_u03b2_527_, lean_object* v_inst_528_, lean_object* v_self_529_, lean_object* v_init_530_, lean_object* v_f_531_){
_start:
{
lean_object* v_toArray_532_; lean_object* v___f_533_; size_t v_sz_534_; size_t v___x_535_; lean_object* v___x_536_; 
v_toArray_532_ = lean_ctor_get(v_self_529_, 1);
lean_inc_ref(v_toArray_532_);
lean_dec_ref(v_self_529_);
v___f_533_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_forIn___redArg___lam__0), 4, 1);
lean_closure_set(v___f_533_, 0, v_f_531_);
v_sz_534_ = lean_array_size(v_toArray_532_);
v___x_535_ = ((size_t)0ULL);
v___x_536_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_528_, v_toArray_532_, v___f_533_, v_sz_534_, v___x_535_, v_init_530_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_forIn___boxed(lean_object* v_00_u03b1_537_, lean_object* v_inst_538_, lean_object* v_inst_539_, lean_object* v_m_540_, lean_object* v_00_u03b2_541_, lean_object* v_inst_542_, lean_object* v_self_543_, lean_object* v_init_544_, lean_object* v_f_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Lake_OrdHashSet_forIn(v_00_u03b1_537_, v_inst_538_, v_inst_539_, v_m_540_, v_00_u03b2_541_, v_inst_542_, v_self_543_, v_init_544_, v_f_545_);
lean_dec_ref(v_inst_539_);
lean_dec_ref(v_inst_538_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___redArg___lam__0(lean_object* v___y_547_, lean_object* v_a_548_, lean_object* v_x_549_, lean_object* v___y_550_){
_start:
{
lean_object* v___x_551_; 
v___x_551_ = lean_apply_2(v___y_547_, v_a_548_, v___y_550_);
return v___x_551_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___redArg___lam__1(lean_object* v_inst_552_, lean_object* v_00_u03b2_553_, lean_object* v___y_554_, lean_object* v___y_555_, lean_object* v___y_556_){
_start:
{
lean_object* v_toArray_557_; lean_object* v___f_558_; size_t v_sz_559_; size_t v___x_560_; lean_object* v___x_561_; 
v_toArray_557_ = lean_ctor_get(v___y_554_, 1);
lean_inc_ref(v_toArray_557_);
lean_dec_ref(v___y_554_);
v___f_558_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_instForInOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_558_, 0, v___y_556_);
v_sz_559_ = lean_array_size(v_toArray_557_);
v___x_560_ = ((size_t)0ULL);
v___x_561_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_552_, v_toArray_557_, v___f_558_, v_sz_559_, v___x_560_, v___y_555_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___redArg(lean_object* v_inst_562_){
_start:
{
lean_object* v___f_563_; 
v___f_563_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_instForInOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_563_, 0, v_inst_562_);
return v___f_563_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad(lean_object* v_00_u03b1_564_, lean_object* v_inst_565_, lean_object* v_inst_566_, lean_object* v_m_567_, lean_object* v_inst_568_){
_start:
{
lean_object* v___f_569_; 
v___f_569_ = lean_alloc_closure((void*)(l_Lake_OrdHashSet_instForInOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_569_, 0, v_inst_568_);
return v___f_569_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_instForInOfMonad___boxed(lean_object* v_00_u03b1_570_, lean_object* v_inst_571_, lean_object* v_inst_572_, lean_object* v_m_573_, lean_object* v_inst_574_){
_start:
{
lean_object* v_res_575_; 
v_res_575_ = l_Lake_OrdHashSet_instForInOfMonad(v_00_u03b1_570_, v_inst_571_, v_inst_572_, v_m_573_, v_inst_574_);
lean_dec_ref(v_inst_572_);
lean_dec_ref(v_inst_571_);
return v_res_575_;
}
}
lean_object* runtime_initialize_Std_Data_HashSet_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_OrdHashSet(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_OrdHashSet(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashSet_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_OrdHashSet(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_OrdHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_OrdHashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_OrdHashSet(builtin);
}
#ifdef __cplusplus
}
#endif
