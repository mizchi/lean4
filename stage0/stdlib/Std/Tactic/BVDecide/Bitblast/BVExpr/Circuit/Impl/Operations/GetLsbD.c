// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.GetLsbD
// Imports: public import Std.Internal.Sat.AIG.RefVec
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___unboxed(lean_object* v_target_1_){
_start:
{
lean_object* v_w_2_; lean_object* v_vec_3_; lean_object* v_idx_4_; uint8_t v___x_5_; 
v_w_2_ = lean_ctor_get(v_target_1_, 0);
v_vec_3_ = lean_ctor_get(v_target_1_, 1);
v_idx_4_ = lean_ctor_get(v_target_1_, 2);
v___x_5_ = lean_nat_dec_lt(v_idx_4_, v_w_2_);
if (v___x_5_ == 0)
{
lean_object* v___x_6_; lean_struct_o_u8 v___s_7_; 
v___x_6_ = lean_unsigned_to_nat(0u);
v___s_7_.f0 = v___x_6_;
v___s_7_.f1 = v___x_5_;
return v___s_7_;
}
else
{
lean_object* v_ref_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; uint8_t v___x_13_; 
v_ref_8_ = lean_array_fget_borrowed(v_vec_3_, v_idx_4_);
v___x_9_ = lean_unsigned_to_nat(1u);
v___x_10_ = lean_nat_shiftr(v_ref_8_, v___x_9_);
v___x_11_ = lean_nat_land(v___x_9_, v_ref_8_);
v___x_12_ = lean_unsigned_to_nat(0u);
v___x_13_ = lean_nat_dec_eq(v___x_11_, v___x_12_);
lean_dec(v___x_11_);
if (v___x_13_ == 0)
{
lean_struct_o_u8 v___s_14_; 
v___s_14_.f0 = v___x_10_;
v___s_14_.f1 = v___x_5_;
return v___s_14_;
}
else
{
uint8_t v___x_15_; lean_struct_o_u8 v___s_16_; 
v___x_15_ = 0;
v___s_16_.f0 = v___x_10_;
v___s_16_.f1 = v___x_15_;
return v___s_16_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg(lean_object* v_target_17_){
_start:
{
lean_struct_o_u8 v___r_18_; lean_object* v___f_19_; uint8_t v___f_20_; lean_object* v___y_21_; 
v___r_18_ = l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___unboxed(v_target_17_);
v___f_19_ = v___r_18_.f0;
v___f_20_ = v___r_18_.f1;
v___y_21_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_21_, 0, v___f_19_);
lean_ctor_set_uint8(v___y_21_, sizeof(void*)*1, v___f_20_);
return v___y_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___unboxed___boxed(lean_object* v_target_22_){
_start:
{
lean_struct_o_u8 v_res_23_; lean_object* v_r_24_; 
v_res_23_ = l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___unboxed(v_target_22_);
lean_dec_ref(v_target_22_);
v_r_24_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_24_, 0, v_res_23_.f0);
lean_ctor_set(v_r_24_, 1, lean_box(v_res_23_.f1));
return v_r_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg___boxed(lean_object* v_target_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg(v_target_25_);
lean_dec_ref(v_target_25_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD(lean_object* v_00_u03b1_27_, lean_object* v_inst_28_, lean_object* v_inst_29_, lean_object* v_aig_30_, lean_object* v_target_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___redArg(v_target_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_blastGetLsbD___boxed(lean_object* v_00_u03b1_33_, lean_object* v_inst_34_, lean_object* v_inst_35_, lean_object* v_aig_36_, lean_object* v_target_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l_Std_Tactic_BVDecide_BVPred_blastGetLsbD(v_00_u03b1_33_, v_inst_34_, v_inst_35_, v_aig_36_, v_target_37_);
lean_dec_ref(v_target_37_);
lean_dec_ref(v_aig_36_);
lean_dec_ref(v_inst_35_);
lean_dec_ref(v_inst_34_);
return v_res_38_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_RefVec(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_GetLsbD(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_AIG_RefVec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_GetLsbD(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_RefVec(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_GetLsbD(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_RefVec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_GetLsbD(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_GetLsbD(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_GetLsbD(builtin);
}
#ifdef __cplusplus
}
#endif
