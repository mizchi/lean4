// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Umod
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Udiv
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
lean_object* l_BitVec_ofNat(lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastUdiv_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod___redArg(lean_object* v_inst_1_, lean_object* v_inst_2_, lean_object* v_w_3_, lean_object* v_aig_4_, lean_object* v_input_5_){
_start:
{
lean_object* v_lhs_6_; lean_object* v_rhs_7_; lean_object* v___x_9_; uint8_t v_isShared_10_; uint8_t v_isSharedCheck_35_; 
v_lhs_6_ = lean_ctor_get(v_input_5_, 0);
v_rhs_7_ = lean_ctor_get(v_input_5_, 1);
v_isSharedCheck_35_ = !lean_is_exclusive(v_input_5_);
if (v_isSharedCheck_35_ == 0)
{
v___x_9_ = v_input_5_;
v_isShared_10_ = v_isSharedCheck_35_;
goto v_resetjp_8_;
}
else
{
lean_inc(v_rhs_7_);
lean_inc(v_lhs_6_);
lean_dec(v_input_5_);
v___x_9_ = lean_box(0);
v_isShared_10_ = v_isSharedCheck_35_;
goto v_resetjp_8_;
}
v_resetjp_8_:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v_zero_13_; lean_object* v___x_15_; 
v___x_11_ = lean_unsigned_to_nat(0u);
v___x_12_ = l_BitVec_ofNat(v_w_3_, v___x_11_);
v_zero_13_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_3_, v___x_12_);
lean_dec(v___x_12_);
lean_inc_ref(v_zero_13_);
lean_inc_ref(v_rhs_7_);
if (v_isShared_10_ == 0)
{
lean_ctor_set(v___x_9_, 1, v_zero_13_);
lean_ctor_set(v___x_9_, 0, v_rhs_7_);
v___x_15_ = v___x_9_;
goto v_reusejp_14_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v_rhs_7_);
lean_ctor_set(v_reuseFailAlloc_34_, 1, v_zero_13_);
v___x_15_ = v_reuseFailAlloc_34_;
goto v_reusejp_14_;
}
v_reusejp_14_:
{
lean_struct_o_o_u8 v_res_16_; lean_object* v_aig_17_; lean_object* v_res_18_; lean_object* v_aig_19_; lean_object* v_r_20_; lean_object* v___x_22_; uint8_t v_isShared_23_; uint8_t v_isSharedCheck_32_; 
lean_inc_ref_n(v_inst_2_, 2);
lean_inc_ref_n(v_inst_1_, 2);
v_res_16_ = l_Std_Tactic_BVDecide_BVPred_mkEq___redArg___unboxed(v_inst_1_, v_inst_2_, v_w_3_, v_aig_4_, v___x_15_);
lean_dec_ref(v___x_15_);
v_aig_17_ = v_res_16_.f0;
lean_inc_ref(v_zero_13_);
lean_inc_ref(v_aig_17_);
lean_inc(v_w_3_);
v_res_18_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastUdiv_go___redArg(v_inst_1_, v_inst_2_, v_w_3_, v_aig_17_, v_w_3_, v_lhs_6_, v_rhs_7_, v_w_3_, v___x_11_, v_zero_13_, v_zero_13_);
v_aig_19_ = lean_ctor_get(v_res_18_, 0);
v_r_20_ = lean_ctor_get(v_res_18_, 2);
v_isSharedCheck_32_ = !lean_is_exclusive(v_res_18_);
if (v_isSharedCheck_32_ == 0)
{
lean_object* v_unused_33_; 
v_unused_33_ = lean_ctor_get(v_res_18_, 1);
lean_dec(v_unused_33_);
v___x_22_ = v_res_18_;
v_isShared_23_ = v_isSharedCheck_32_;
goto v_resetjp_21_;
}
else
{
lean_inc(v_r_20_);
lean_inc(v_aig_19_);
lean_dec(v_res_18_);
v___x_22_ = lean_box(0);
v_isShared_23_ = v_isSharedCheck_32_;
goto v_resetjp_21_;
}
v_resetjp_21_:
{
lean_object* v_gate_24_; uint8_t v_invert_25_; lean_object* v___f_26_; lean_object* v_discr_27_; lean_object* v___x_29_; 
v_gate_24_ = v_res_16_.f1;
v_invert_25_ = v_res_16_.f2;
v___f_26_ = v_res_16_.f0;
lean_dec_ref(v___f_26_);
v_discr_27_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_discr_27_, 0, v_gate_24_);
lean_ctor_set_uint8(v_discr_27_, sizeof(void*)*1, v_invert_25_);
if (v_isShared_23_ == 0)
{
lean_ctor_set(v___x_22_, 1, v_lhs_6_);
lean_ctor_set(v___x_22_, 0, v_discr_27_);
v___x_29_ = v___x_22_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v_discr_27_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v_lhs_6_);
lean_ctor_set(v_reuseFailAlloc_31_, 2, v_r_20_);
v___x_29_ = v_reuseFailAlloc_31_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
lean_object* v___x_30_; 
v___x_30_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_1_, v_inst_2_, v_w_3_, v_aig_19_, v___x_29_);
lean_dec(v_w_3_);
return v___x_30_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod(lean_object* v_00_u03b1_36_, lean_object* v_inst_37_, lean_object* v_inst_38_, lean_object* v_w_39_, lean_object* v_aig_40_, lean_object* v_input_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod___redArg(v_inst_37_, v_inst_38_, v_w_39_, v_aig_40_, v_input_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod_match__1_splitter___redArg(lean_object* v_input_43_, lean_object* v_h__1_44_){
_start:
{
lean_object* v_lhs_45_; lean_object* v_rhs_46_; lean_object* v___x_47_; 
v_lhs_45_ = lean_ctor_get(v_input_43_, 0);
lean_inc_ref(v_lhs_45_);
v_rhs_46_ = lean_ctor_get(v_input_43_, 1);
lean_inc_ref(v_rhs_46_);
lean_dec_ref(v_input_43_);
v___x_47_ = lean_apply_2(v_h__1_44_, v_lhs_45_, v_rhs_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod_match__1_splitter(lean_object* v_00_u03b1_48_, lean_object* v_inst_49_, lean_object* v_inst_50_, lean_object* v_w_51_, lean_object* v_aig_52_, lean_object* v_motive_53_, lean_object* v_input_54_, lean_object* v_h__1_55_){
_start:
{
lean_object* v_lhs_56_; lean_object* v_rhs_57_; lean_object* v___x_58_; 
v_lhs_56_ = lean_ctor_get(v_input_54_, 0);
lean_inc_ref(v_lhs_56_);
v_rhs_57_ = lean_ctor_get(v_input_54_, 1);
lean_inc_ref(v_rhs_57_);
lean_dec_ref(v_input_54_);
v___x_58_ = lean_apply_2(v_h__1_55_, v_lhs_56_, v_rhs_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod_match__1_splitter___boxed(lean_object* v_00_u03b1_59_, lean_object* v_inst_60_, lean_object* v_inst_61_, lean_object* v_w_62_, lean_object* v_aig_63_, lean_object* v_motive_64_, lean_object* v_input_65_, lean_object* v_h__1_66_){
_start:
{
lean_object* v_res_67_; 
v_res_67_ = l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastUmod_match__1_splitter(v_00_u03b1_59_, v_inst_60_, v_inst_61_, v_w_62_, v_aig_63_, v_motive_64_, v_input_65_, v_h__1_66_);
lean_dec_ref(v_aig_63_);
lean_dec(v_w_62_);
lean_dec_ref(v_inst_61_);
lean_dec_ref(v_inst_60_);
return v_res_67_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Udiv(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Udiv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Udiv(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Udiv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Umod(builtin);
}
#ifdef __cplusplus
}
#endif
