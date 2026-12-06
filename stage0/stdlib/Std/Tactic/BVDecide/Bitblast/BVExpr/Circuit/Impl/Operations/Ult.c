// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Ult
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Carry public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Not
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
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastNot___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___closed__0_value;
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkUlt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult_0__Std_Tactic_BVDecide_BVPred_mkUlt_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult_0__Std_Tactic_BVDecide_BVPred_mkUlt_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult_0__Std_Tactic_BVDecide_BVPred_mkUlt_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___unboxed(lean_object* v_inst_4_, lean_object* v_inst_5_, lean_object* v_w_6_, lean_object* v_aig_7_, lean_object* v_pair_8_){
_start:
{
lean_object* v_lhs_9_; lean_object* v_rhs_10_; lean_object* v___x_12_; uint8_t v_isShared_13_; uint8_t v_isSharedCheck_32_; 
v_lhs_9_ = lean_ctor_get(v_pair_8_, 0);
v_rhs_10_ = lean_ctor_get(v_pair_8_, 1);
v_isSharedCheck_32_ = !lean_is_exclusive(v_pair_8_);
if (v_isSharedCheck_32_ == 0)
{
v___x_12_ = v_pair_8_;
v_isShared_13_ = v_isSharedCheck_32_;
goto v_resetjp_11_;
}
else
{
lean_inc(v_rhs_10_);
lean_inc(v_lhs_9_);
lean_dec(v_pair_8_);
v___x_12_ = lean_box(0);
v_isShared_13_ = v_isSharedCheck_32_;
goto v_resetjp_11_;
}
v_resetjp_11_:
{
lean_object* v_res_14_; lean_object* v_aig_15_; lean_object* v_vec_16_; uint8_t v___x_17_; lean_object* v_trueRef_18_; lean_object* v___x_20_; 
lean_inc_ref(v_inst_5_);
lean_inc_ref(v_inst_4_);
v_res_14_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastNot___redArg(v_inst_4_, v_inst_5_, v_w_6_, v_aig_7_, v_rhs_10_);
v_aig_15_ = lean_ctor_get(v_res_14_, 0);
lean_inc_ref(v_aig_15_);
v_vec_16_ = lean_ctor_get(v_res_14_, 1);
lean_inc_ref(v_vec_16_);
lean_dec_ref(v_res_14_);
v___x_17_ = 1;
v_trueRef_18_ = ((lean_object*)(l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___closed__0));
if (v_isShared_13_ == 0)
{
lean_ctor_set(v___x_12_, 1, v_vec_16_);
v___x_20_ = v___x_12_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v_lhs_9_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v_vec_16_);
v___x_20_ = v_reuseFailAlloc_31_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
lean_object* v___x_21_; lean_struct_o_o_u8 v_res_22_; uint8_t v_invert_23_; 
v___x_21_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_21_, 0, v_w_6_);
lean_ctor_set(v___x_21_, 1, v___x_20_);
lean_ctor_set(v___x_21_, 2, v_trueRef_18_);
v_res_22_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkOverflowBit___redArg___unboxed(v_inst_4_, v_inst_5_, v_aig_15_, v___x_21_);
v_invert_23_ = v_res_22_.f2;
if (v_invert_23_ == 0)
{
lean_object* v_aig_24_; lean_object* v_gate_25_; lean_struct_o_o_u8 v___s_26_; 
v_aig_24_ = v_res_22_.f0;
v_gate_25_ = v_res_22_.f1;
v___s_26_.f0 = v_aig_24_;
v___s_26_.f1 = v_gate_25_;
v___s_26_.f2 = v___x_17_;
return v___s_26_;
}
else
{
lean_object* v_aig_27_; lean_object* v_gate_28_; uint8_t v___x_29_; lean_struct_o_o_u8 v___s_30_; 
v_aig_27_ = v_res_22_.f0;
v_gate_28_ = v_res_22_.f1;
v___x_29_ = 0;
v___s_30_.f0 = v_aig_27_;
v___s_30_.f1 = v_gate_28_;
v___s_30_.f2 = v___x_29_;
return v___s_30_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg(lean_object* v_inst_33_, lean_object* v_inst_34_, lean_object* v_w_35_, lean_object* v_aig_36_, lean_object* v_pair_37_){
_start:
{
lean_struct_o_o_u8 v___r_38_; lean_object* v___f_39_; lean_object* v___f_40_; uint8_t v___f_41_; lean_object* v___y_42_; lean_object* v___y_43_; 
v___r_38_ = l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___unboxed(v_inst_33_, v_inst_34_, v_w_35_, v_aig_36_, v_pair_37_);
v___f_39_ = v___r_38_.f0;
v___f_40_ = v___r_38_.f1;
v___f_41_ = v___r_38_.f2;
v___y_42_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_42_, 0, v___f_40_);
lean_ctor_set_uint8(v___y_42_, sizeof(void*)*1, v___f_41_);
v___y_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_43_, 0, v___f_39_);
lean_ctor_set(v___y_43_, 1, v___y_42_);
return v___y_43_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___unboxed___boxed(lean_object* v_inst_44_, lean_object* v_inst_45_, lean_object* v_w_46_, lean_object* v_aig_47_, lean_object* v_pair_48_){
_start:
{
lean_struct_o_o_u8 v_res_49_; lean_object* v_r_50_; 
v_res_49_ = l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg___unboxed(v_inst_44_, v_inst_45_, v_w_46_, v_aig_47_, v_pair_48_);
v_r_50_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_50_, 0, v_res_49_.f0);
lean_ctor_set(v_r_50_, 1, v_res_49_.f1);
lean_ctor_set(v_r_50_, 2, lean_box(v_res_49_.f2));
return v_r_50_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVPred_mkUlt(lean_object* v_00_u03b1_51_, lean_object* v_inst_52_, lean_object* v_inst_53_, lean_object* v_w_54_, lean_object* v_aig_55_, lean_object* v_pair_56_){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = l_Std_Tactic_BVDecide_BVPred_mkUlt___redArg(v_inst_52_, v_inst_53_, v_w_54_, v_aig_55_, v_pair_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult_0__Std_Tactic_BVDecide_BVPred_mkUlt_match__1_splitter___redArg(lean_object* v_pair_58_, lean_object* v_h__1_59_){
_start:
{
lean_object* v_lhs_60_; lean_object* v_rhs_61_; lean_object* v___x_62_; 
v_lhs_60_ = lean_ctor_get(v_pair_58_, 0);
lean_inc_ref(v_lhs_60_);
v_rhs_61_ = lean_ctor_get(v_pair_58_, 1);
lean_inc_ref(v_rhs_61_);
lean_dec_ref(v_pair_58_);
v___x_62_ = lean_apply_2(v_h__1_59_, v_lhs_60_, v_rhs_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult_0__Std_Tactic_BVDecide_BVPred_mkUlt_match__1_splitter(lean_object* v_00_u03b1_63_, lean_object* v_inst_64_, lean_object* v_inst_65_, lean_object* v_w_66_, lean_object* v_aig_67_, lean_object* v_motive_68_, lean_object* v_pair_69_, lean_object* v_h__1_70_){
_start:
{
lean_object* v_lhs_71_; lean_object* v_rhs_72_; lean_object* v___x_73_; 
v_lhs_71_ = lean_ctor_get(v_pair_69_, 0);
lean_inc_ref(v_lhs_71_);
v_rhs_72_ = lean_ctor_get(v_pair_69_, 1);
lean_inc_ref(v_rhs_72_);
lean_dec_ref(v_pair_69_);
v___x_73_ = lean_apply_2(v_h__1_70_, v_lhs_71_, v_rhs_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult_0__Std_Tactic_BVDecide_BVPred_mkUlt_match__1_splitter___boxed(lean_object* v_00_u03b1_74_, lean_object* v_inst_75_, lean_object* v_inst_76_, lean_object* v_w_77_, lean_object* v_aig_78_, lean_object* v_motive_79_, lean_object* v_pair_80_, lean_object* v_h__1_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult_0__Std_Tactic_BVDecide_BVPred_mkUlt_match__1_splitter(v_00_u03b1_74_, v_inst_75_, v_inst_76_, v_w_77_, v_aig_78_, v_motive_79_, v_pair_80_, v_h__1_81_);
lean_dec_ref(v_aig_78_);
lean_dec(v_w_77_);
lean_dec_ref(v_inst_76_);
lean_dec_ref(v_inst_75_);
return v_res_82_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Not(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Not(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Not(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Carry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Not(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Ult(builtin);
}
#ifdef __cplusplus
}
#endif
