// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Eq
// Imports: public import Std.Internal.Sat.AIG.RefVecOperator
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
lean_object* l_Std_Internal_Sat_AIG_mkBEqCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_RefVec_zip___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_mkAndCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed(lean_object* v_inst_1_, lean_object* v_inst_2_, lean_object* v_w_3_, lean_object* v_aig_4_, lean_object* v_pair_5_){
_start:
{
lean_object* v___x_6_; lean_object* v_res_7_; lean_object* v_aig_8_; lean_object* v_vec_9_; lean_object* v___x_10_; lean_struct_o_o_u8 v___x_11_; 
lean_inc_ref(v_inst_2_);
lean_inc_ref(v_inst_1_);
v___x_6_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_mkBEqCached), 5, 3);
lean_closure_set(v___x_6_, 0, lean_box(0));
lean_closure_set(v___x_6_, 1, v_inst_1_);
lean_closure_set(v___x_6_, 2, v_inst_2_);
v_res_7_ = l_Std_Internal_Sat_AIG_RefVec_zip___redArg(v_w_3_, v_aig_4_, v_pair_5_, v___x_6_);
v_aig_8_ = lean_ctor_get(v_res_7_, 0);
lean_inc_ref(v_aig_8_);
v_vec_9_ = lean_ctor_get(v_res_7_, 1);
lean_inc_ref(v_vec_9_);
lean_dec_ref(v_res_7_);
v___x_10_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_mkAndCached), 5, 3);
lean_closure_set(v___x_10_, 0, lean_box(0));
lean_closure_set(v___x_10_, 1, v_inst_1_);
lean_closure_set(v___x_10_, 2, v_inst_2_);
v___x_11_ = l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed(v_w_3_, v_aig_8_, v_vec_9_, v___x_10_);
lean_dec_ref(v_vec_9_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___redArg(lean_object* v_inst_12_, lean_object* v_inst_13_, lean_object* v_w_14_, lean_object* v_aig_15_, lean_object* v_pair_16_){
_start:
{
lean_struct_o_o_u8 v___r_17_; lean_object* v___f_18_; lean_object* v___f_19_; uint8_t v___f_20_; lean_object* v___y_21_; lean_object* v___y_22_; 
v___r_17_ = l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed(v_inst_12_, v_inst_13_, v_w_14_, v_aig_15_, v_pair_16_);
v___f_18_ = v___r_17_.f0;
v___f_19_ = v___r_17_.f1;
v___f_20_ = v___r_17_.f2;
v___y_21_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_21_, 0, v___f_19_);
lean_ctor_set_uint8(v___y_21_, sizeof(void*)*1, v___f_20_);
v___y_22_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_22_, 0, v___f_18_);
lean_ctor_set(v___y_22_, 1, v___y_21_);
return v___y_22_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed___boxed(lean_object* v_inst_23_, lean_object* v_inst_24_, lean_object* v_w_25_, lean_object* v_aig_26_, lean_object* v_pair_27_){
_start:
{
lean_struct_o_o_u8 v_res_28_; lean_object* v_r_29_; 
v_res_28_ = l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed(v_inst_23_, v_inst_24_, v_w_25_, v_aig_26_, v_pair_27_);
lean_dec_ref(v_pair_27_);
lean_dec(v_w_25_);
v_r_29_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_29_, 0, v_res_28_.f0);
lean_ctor_set(v_r_29_, 1, v_res_28_.f1);
lean_ctor_set(v_r_29_, 2, lean_box(v_res_28_.f2));
return v_r_29_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___boxed(lean_object* v_inst_30_, lean_object* v_inst_31_, lean_object* v_w_32_, lean_object* v_aig_33_, lean_object* v_pair_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l_Std_Tactic_BVDecide_BVPred_mkEq___redArg(v_inst_30_, v_inst_31_, v_w_32_, v_aig_33_, v_pair_34_);
lean_dec_ref(v_pair_34_);
lean_dec(v_w_32_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq(lean_object* v_00_u03b1_36_, lean_object* v_inst_37_, lean_object* v_inst_38_, lean_object* v_w_39_, lean_object* v_aig_40_, lean_object* v_pair_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Std_Tactic_BVDecide_BVPred_mkEq___redArg(v_inst_37_, v_inst_38_, v_w_39_, v_aig_40_, v_pair_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkEq___boxed(lean_object* v_00_u03b1_43_, lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_w_46_, lean_object* v_aig_47_, lean_object* v_pair_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l_Std_Tactic_BVDecide_BVPred_mkEq(v_00_u03b1_43_, v_inst_44_, v_inst_45_, v_w_46_, v_aig_47_, v_pair_48_);
lean_dec_ref(v_pair_48_);
lean_dec(v_w_46_);
return v_res_49_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Eq(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Eq(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_RefVecOperator(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Eq(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_RefVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Eq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Eq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Eq(builtin);
}
#ifdef __cplusplus
}
#endif
