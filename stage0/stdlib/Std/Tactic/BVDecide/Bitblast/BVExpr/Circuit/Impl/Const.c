// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Const
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Basic public import Std.Internal.Sat.AIG.LawfulVecOperator import Init.Omega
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l_Nat_testBit(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___usize(size_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___usize(size_t v_w_1_, size_t v_val_2_, size_t v_curr_3_, lean_object* v_s_4_){
_start:
{
lean_object* v_curr_5_; uint8_t v___x_6_; 
v_curr_5_ = lean_usize_to_nat(v_curr_3_);
v___x_6_ = lean_usize_dec_lt(v_curr_3_, v_w_1_);
if (v___x_6_ == 0)
{
lean_dec(v_curr_5_);
return v_s_4_;
}
else
{
lean_object* v_val_7_; uint8_t v___x_8_; lean_object* v___x_9_; lean_object* v_s_10_; size_t v___x_11_; size_t v___x_12_; 
v_val_7_ = lean_usize_to_nat(v_val_2_);
v___x_8_ = l_Nat_testBit(v_val_7_, v_curr_5_);
lean_dec(v_curr_5_);
lean_dec(v_val_7_);
v___x_9_ = l_Bool_toNat(v___x_8_);
v_s_10_ = lean_array_push(v_s_4_, v___x_9_);
v___x_11_ = ((size_t)1ULL);
v___x_12_ = lean_usize_add(v_curr_3_, v___x_11_);
v_curr_3_ = v___x_12_;
v_s_4_ = v_s_10_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg(lean_object* v_w_14_, lean_object* v_val_15_, lean_object* v_curr_16_, lean_object* v_s_17_){
_start:
{
uint8_t v___x_26_; 
v___x_26_ = lean_is_scalar(v_w_14_);
if (v___x_26_ == 0)
{
goto v___jp_18_;
}
else
{
uint8_t v___x_27_; 
v___x_27_ = lean_is_scalar(v_val_15_);
if (v___x_27_ == 0)
{
goto v___jp_18_;
}
else
{
uint8_t v___x_28_; 
v___x_28_ = lean_is_scalar(v_curr_16_);
if (v___x_28_ == 0)
{
goto v___jp_18_;
}
else
{
size_t v___x_29_; size_t v___x_30_; size_t v___x_31_; lean_object* v___x_32_; 
v___x_29_ = lean_usize_of_nat(v_w_14_);
v___x_30_ = lean_usize_of_nat(v_val_15_);
v___x_31_ = lean_usize_of_nat(v_curr_16_);
lean_dec(v_curr_16_);
v___x_32_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___usize(v___x_29_, v___x_30_, v___x_31_, v_s_17_);
return v___x_32_;
}
}
}
v___jp_18_:
{
uint8_t v___x_19_; 
v___x_19_ = lean_nat_dec_lt(v_curr_16_, v_w_14_);
if (v___x_19_ == 0)
{
lean_dec(v_curr_16_);
return v_s_17_;
}
else
{
uint8_t v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v_s_24_; 
v___x_20_ = l_Nat_testBit(v_val_15_, v_curr_16_);
v___x_21_ = lean_unsigned_to_nat(1u);
v___x_22_ = lean_nat_add(v_curr_16_, v___x_21_);
lean_dec(v_curr_16_);
v___x_23_ = l_Bool_toNat(v___x_20_);
v_s_24_ = lean_array_push(v_s_17_, v___x_23_);
v_curr_16_ = v___x_22_;
v_s_17_ = v_s_24_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___usize___boxed(lean_object* v_w_33_, lean_object* v_val_34_, lean_object* v_curr_35_, lean_object* v_s_36_){
_start:
{
size_t v_w_boxed_37_; size_t v_val_boxed_38_; size_t v_curr_boxed_39_; lean_object* v_res_40_; 
v_w_boxed_37_ = lean_unbox_usize(v_w_33_);
lean_dec(v_w_33_);
v_val_boxed_38_ = lean_unbox_usize(v_val_34_);
lean_dec(v_val_34_);
v_curr_boxed_39_ = lean_unbox_usize(v_curr_35_);
lean_dec(v_curr_35_);
v_res_40_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___usize(v_w_boxed_37_, v_val_boxed_38_, v_curr_boxed_39_, v_s_36_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg___boxed(lean_object* v_w_41_, lean_object* v_val_42_, lean_object* v_curr_43_, lean_object* v_s_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg(v_w_41_, v_val_42_, v_curr_43_, v_s_44_);
lean_dec(v_val_42_);
lean_dec(v_w_41_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go(lean_object* v_00_u03b1_46_, lean_object* v_inst_47_, lean_object* v_inst_48_, lean_object* v_w_49_, lean_object* v_aig_50_, lean_object* v_val_51_, lean_object* v_curr_52_, lean_object* v_s_53_, lean_object* v_hcurr_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg(v_w_49_, v_val_51_, v_curr_52_, v_s_53_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___boxed(lean_object* v_00_u03b1_56_, lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_w_59_, lean_object* v_aig_60_, lean_object* v_val_61_, lean_object* v_curr_62_, lean_object* v_s_63_, lean_object* v_hcurr_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go(v_00_u03b1_56_, v_inst_57_, v_inst_58_, v_w_59_, v_aig_60_, v_val_61_, v_curr_62_, v_s_63_, v_hcurr_64_);
lean_dec(v_val_61_);
lean_dec_ref(v_aig_60_);
lean_dec(v_w_59_);
lean_dec_ref(v_inst_58_);
lean_dec_ref(v_inst_57_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(lean_object* v_w_66_, lean_object* v_val_67_){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_68_ = lean_unsigned_to_nat(0u);
v___x_69_ = lean_mk_empty_array_with_capacity(v_w_66_);
v___x_70_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst_go___redArg(v_w_66_, v_val_67_, v___x_68_, v___x_69_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg___boxed(lean_object* v_w_71_, lean_object* v_val_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_71_, v_val_72_);
lean_dec(v_val_72_);
lean_dec(v_w_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst(lean_object* v_00_u03b1_74_, lean_object* v_inst_75_, lean_object* v_inst_76_, lean_object* v_w_77_, lean_object* v_aig_78_, lean_object* v_val_79_){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_77_, v_val_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___boxed(lean_object* v_00_u03b1_81_, lean_object* v_inst_82_, lean_object* v_inst_83_, lean_object* v_w_84_, lean_object* v_aig_85_, lean_object* v_val_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst(v_00_u03b1_81_, v_inst_82_, v_inst_83_, v_w_84_, v_aig_85_, v_val_86_);
lean_dec(v_val_86_);
lean_dec_ref(v_aig_85_);
lean_dec(v_w_84_);
lean_dec_ref(v_inst_83_);
lean_dec_ref(v_inst_82_);
return v_res_87_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
}
#ifdef __cplusplus
}
#endif
