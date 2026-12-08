// Lean compiler output
// Module: Init.Data.Fin.Iterate
// Imports: public import Init.Data.Fin.Basic import Init.PropLemmas import Init.WFTactics import Init.Hints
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
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg___usize(size_t, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterateFrom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterate___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterate___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterate(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterate___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg___usize(size_t v_n_1_, lean_object* v_f_2_, size_t v_i_3_, lean_object* v_a_4_){
_start:
{
lean_object* v_i_5_; uint8_t v___x_6_; 
v_i_5_ = lean_usize_to_nat(v_i_3_);
v___x_6_ = lean_usize_dec_lt(v_i_3_, v_n_1_);
if (v___x_6_ == 0)
{
lean_dec(v_i_5_);
lean_dec(v_f_2_);
return v_a_4_;
}
else
{
lean_object* v___x_7_; size_t v___x_8_; size_t v___x_9_; 
lean_inc(v_f_2_);
v___x_7_ = lean_apply_2(v_f_2_, v_i_5_, v_a_4_);
v___x_8_ = ((size_t)1ULL);
v___x_9_ = lean_usize_add(v_i_3_, v___x_8_);
v_i_3_ = v___x_9_;
v_a_4_ = v___x_7_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg(lean_object* v_n_11_, lean_object* v_f_12_, lean_object* v_i_13_, lean_object* v_a_14_){
_start:
{
uint8_t v___x_21_; 
v___x_21_ = lean_is_scalar(v_n_11_);
if (v___x_21_ == 0)
{
goto v___jp_15_;
}
else
{
uint8_t v___x_22_; 
v___x_22_ = lean_is_scalar(v_i_13_);
if (v___x_22_ == 0)
{
goto v___jp_15_;
}
else
{
size_t v___x_23_; size_t v___x_24_; lean_object* v___x_25_; 
v___x_23_ = lean_usize_of_nat(v_n_11_);
v___x_24_ = lean_usize_of_nat(v_i_13_);
lean_dec(v_i_13_);
v___x_25_ = l_Fin_hIterateFrom___redArg___usize(v___x_23_, v_f_12_, v___x_24_, v_a_14_);
return v___x_25_;
}
}
v___jp_15_:
{
uint8_t v___x_16_; 
v___x_16_ = lean_nat_dec_lt(v_i_13_, v_n_11_);
if (v___x_16_ == 0)
{
lean_dec(v_i_13_);
lean_dec(v_f_12_);
return v_a_14_;
}
else
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_17_ = lean_unsigned_to_nat(1u);
v___x_18_ = lean_nat_add(v_i_13_, v___x_17_);
lean_inc(v_f_12_);
v___x_19_ = lean_apply_2(v_f_12_, v_i_13_, v_a_14_);
v_i_13_ = v___x_18_;
v_a_14_ = v___x_19_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg___usize___boxed(lean_object* v_n_26_, lean_object* v_f_27_, lean_object* v_i_28_, lean_object* v_a_29_){
_start:
{
size_t v_n_boxed_30_; size_t v_i_boxed_31_; lean_object* v_res_32_; 
v_n_boxed_30_ = lean_unbox_usize(v_n_26_);
lean_dec(v_n_26_);
v_i_boxed_31_ = lean_unbox_usize(v_i_28_);
lean_dec(v_i_28_);
v_res_32_ = l_Fin_hIterateFrom___redArg___usize(v_n_boxed_30_, v_f_27_, v_i_boxed_31_, v_a_29_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___redArg___boxed(lean_object* v_n_33_, lean_object* v_f_34_, lean_object* v_i_35_, lean_object* v_a_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Fin_hIterateFrom___redArg(v_n_33_, v_f_34_, v_i_35_, v_a_36_);
lean_dec(v_n_33_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Fin_hIterateFrom(lean_object* v_P_38_, lean_object* v_n_39_, lean_object* v_f_40_, lean_object* v_i_41_, lean_object* v_ubnd_42_, lean_object* v_a_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Fin_hIterateFrom___redArg(v_n_39_, v_f_40_, v_i_41_, v_a_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Fin_hIterateFrom___boxed(lean_object* v_P_45_, lean_object* v_n_46_, lean_object* v_f_47_, lean_object* v_i_48_, lean_object* v_ubnd_49_, lean_object* v_a_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Fin_hIterateFrom(v_P_45_, v_n_46_, v_f_47_, v_i_48_, v_ubnd_49_, v_a_50_);
lean_dec(v_n_46_);
return v_res_51_;
}
}
LEAN_EXPORT lean_object* l_Fin_hIterate___redArg(lean_object* v_n_52_, lean_object* v_init_53_, lean_object* v_f_54_){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; 
v___x_55_ = lean_unsigned_to_nat(0u);
v___x_56_ = l_Fin_hIterateFrom___redArg(v_n_52_, v_f_54_, v___x_55_, v_init_53_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Fin_hIterate___redArg___boxed(lean_object* v_n_57_, lean_object* v_init_58_, lean_object* v_f_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l_Fin_hIterate___redArg(v_n_57_, v_init_58_, v_f_59_);
lean_dec(v_n_57_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Fin_hIterate(lean_object* v_P_61_, lean_object* v_n_62_, lean_object* v_init_63_, lean_object* v_f_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_Fin_hIterate___redArg(v_n_62_, v_init_63_, v_f_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Fin_hIterate___boxed(lean_object* v_P_66_, lean_object* v_n_67_, lean_object* v_init_68_, lean_object* v_f_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l_Fin_hIterate(v_P_66_, v_n_67_, v_init_68_, v_f_69_);
lean_dec(v_n_67_);
return v_res_70_;
}
}
lean_object* runtime_initialize_Init_Data_Fin_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_PropLemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Hints(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Fin_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Fin_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Hints(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Fin_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Fin_Basic(uint8_t builtin);
lean_object* initialize_Init_PropLemmas(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
lean_object* initialize_Init_Hints(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Fin_Iterate(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Fin_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Hints(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Fin_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Fin_Iterate(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Fin_Iterate(builtin);
}
#ifdef __cplusplus
}
#endif
