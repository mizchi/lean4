// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Clz
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Const public import Std.Internal.Sat.AIG.If import Init.Omega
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
lean_object* l_BitVec_instNatCast___lam__0(lean_object*, lean_object*);
lean_object* l_BitVec_ofNat(lean_object*, lean_object*);
lean_object* l_BitVec_sub(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___usize(lean_object* v_inst_1_, lean_object* v_inst_2_, size_t v_w_3_, lean_object* v_aig_4_, lean_object* v_x_5_, size_t v_curr_6_, lean_object* v_acc_7_){
_start:
{
lean_object* v_w_8_; lean_object* v_curr_9_; uint8_t v___x_10_; 
v_w_8_ = lean_usize_to_nat(v_w_3_);
v_curr_9_ = lean_usize_to_nat(v_curr_6_);
v___x_10_ = lean_usize_dec_lt(v_curr_6_, v_w_3_);
if (v___x_10_ == 0)
{
lean_object* v___x_11_; 
lean_dec(v_curr_9_);
lean_dec(v_w_8_);
lean_dec_ref(v_inst_2_);
lean_dec_ref(v_inst_1_);
v___x_11_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_11_, 0, v_aig_4_);
lean_ctor_set(v___x_11_, 1, v_acc_7_);
return v___x_11_;
}
else
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v_lhs_18_; lean_object* v___y_20_; lean_object* v_ref_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; uint8_t v___x_32_; 
v___x_12_ = l_BitVec_instNatCast___lam__0(v_w_8_, v_w_8_);
v___x_13_ = lean_unsigned_to_nat(1u);
v___x_14_ = l_BitVec_ofNat(v_w_8_, v___x_13_);
v___x_15_ = l_BitVec_sub(v_w_8_, v___x_12_, v___x_14_);
lean_dec(v___x_14_);
lean_dec(v___x_12_);
v___x_16_ = l_BitVec_instNatCast___lam__0(v_w_8_, v_curr_9_);
lean_dec(v_curr_9_);
v___x_17_ = l_BitVec_sub(v_w_8_, v___x_15_, v___x_16_);
lean_dec(v___x_16_);
lean_dec(v___x_15_);
v_lhs_18_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_8_, v___x_17_);
lean_dec(v___x_17_);
v_ref_28_ = lean_array_uget_borrowed(v_x_5_, v_curr_6_);
v___x_29_ = lean_nat_shiftr(v_ref_28_, v___x_13_);
v___x_30_ = lean_nat_land(v___x_13_, v_ref_28_);
v___x_31_ = lean_unsigned_to_nat(0u);
v___x_32_ = lean_nat_dec_eq(v___x_30_, v___x_31_);
lean_dec(v___x_30_);
if (v___x_32_ == 0)
{
lean_object* v___x_33_; 
v___x_33_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_33_, 0, v___x_29_);
lean_ctor_set_uint8(v___x_33_, sizeof(void*)*1, v___x_10_);
v___y_20_ = v___x_33_;
goto v___jp_19_;
}
else
{
uint8_t v___x_34_; lean_object* v___x_35_; 
v___x_34_ = 0;
v___x_35_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_35_, 0, v___x_29_);
lean_ctor_set_uint8(v___x_35_, sizeof(void*)*1, v___x_34_);
v___y_20_ = v___x_35_;
goto v___jp_19_;
}
v___jp_19_:
{
lean_object* v___x_21_; lean_object* v_res_22_; lean_object* v_aig_23_; lean_object* v_vec_24_; size_t v___x_25_; size_t v___x_26_; 
v___x_21_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_21_, 0, v___y_20_);
lean_ctor_set(v___x_21_, 1, v_lhs_18_);
lean_ctor_set(v___x_21_, 2, v_acc_7_);
lean_inc_ref(v_inst_2_);
lean_inc_ref(v_inst_1_);
v_res_22_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_1_, v_inst_2_, v_w_8_, v_aig_4_, v___x_21_);
lean_dec(v_w_8_);
v_aig_23_ = lean_ctor_get(v_res_22_, 0);
lean_inc_ref(v_aig_23_);
v_vec_24_ = lean_ctor_get(v_res_22_, 1);
lean_inc_ref(v_vec_24_);
lean_dec_ref(v_res_22_);
v___x_25_ = ((size_t)1ULL);
v___x_26_ = lean_usize_add(v_curr_6_, v___x_25_);
v_aig_4_ = v_aig_23_;
v_curr_6_ = v___x_26_;
v_acc_7_ = v_vec_24_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg(lean_object* v_inst_36_, lean_object* v_inst_37_, lean_object* v_w_38_, lean_object* v_aig_39_, lean_object* v_x_40_, lean_object* v_curr_41_, lean_object* v_acc_42_){
_start:
{
uint8_t v___x_69_; 
v___x_69_ = lean_is_scalar(v_w_38_);
if (v___x_69_ == 0)
{
goto v___jp_43_;
}
else
{
uint8_t v___x_70_; 
v___x_70_ = lean_is_scalar(v_curr_41_);
if (v___x_70_ == 0)
{
goto v___jp_43_;
}
else
{
size_t v___x_71_; size_t v___x_72_; lean_object* v___x_73_; 
v___x_71_ = lean_usize_of_nat(v_w_38_);
v___x_72_ = lean_usize_of_nat(v_curr_41_);
lean_dec(v_curr_41_);
v___x_73_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___usize(v_inst_36_, v_inst_37_, v___x_71_, v_aig_39_, v_x_40_, v___x_72_, v_acc_42_);
return v___x_73_;
}
}
v___jp_43_:
{
uint8_t v___x_44_; 
v___x_44_ = lean_nat_dec_lt(v_curr_41_, v_w_38_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; 
lean_dec(v_curr_41_);
lean_dec_ref(v_inst_37_);
lean_dec_ref(v_inst_36_);
v___x_45_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_45_, 0, v_aig_39_);
lean_ctor_set(v___x_45_, 1, v_acc_42_);
return v___x_45_;
}
else
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v_lhs_52_; lean_object* v___y_54_; lean_object* v_ref_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; uint8_t v___x_65_; 
v___x_46_ = l_BitVec_instNatCast___lam__0(v_w_38_, v_w_38_);
v___x_47_ = lean_unsigned_to_nat(1u);
v___x_48_ = l_BitVec_ofNat(v_w_38_, v___x_47_);
v___x_49_ = l_BitVec_sub(v_w_38_, v___x_46_, v___x_48_);
lean_dec(v___x_48_);
lean_dec(v___x_46_);
v___x_50_ = l_BitVec_instNatCast___lam__0(v_w_38_, v_curr_41_);
v___x_51_ = l_BitVec_sub(v_w_38_, v___x_49_, v___x_50_);
lean_dec(v___x_50_);
lean_dec(v___x_49_);
v_lhs_52_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_38_, v___x_51_);
lean_dec(v___x_51_);
v_ref_61_ = lean_array_fget_borrowed(v_x_40_, v_curr_41_);
v___x_62_ = lean_nat_shiftr(v_ref_61_, v___x_47_);
v___x_63_ = lean_nat_land(v___x_47_, v_ref_61_);
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = lean_nat_dec_eq(v___x_63_, v___x_64_);
lean_dec(v___x_63_);
if (v___x_65_ == 0)
{
lean_object* v___x_66_; 
v___x_66_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_66_, 0, v___x_62_);
lean_ctor_set_uint8(v___x_66_, sizeof(void*)*1, v___x_44_);
v___y_54_ = v___x_66_;
goto v___jp_53_;
}
else
{
uint8_t v___x_67_; lean_object* v___x_68_; 
v___x_67_ = 0;
v___x_68_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_68_, 0, v___x_62_);
lean_ctor_set_uint8(v___x_68_, sizeof(void*)*1, v___x_67_);
v___y_54_ = v___x_68_;
goto v___jp_53_;
}
v___jp_53_:
{
lean_object* v___x_55_; lean_object* v_res_56_; lean_object* v_aig_57_; lean_object* v_vec_58_; lean_object* v___x_59_; 
v___x_55_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_55_, 0, v___y_54_);
lean_ctor_set(v___x_55_, 1, v_lhs_52_);
lean_ctor_set(v___x_55_, 2, v_acc_42_);
lean_inc_ref(v_inst_37_);
lean_inc_ref(v_inst_36_);
v_res_56_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_36_, v_inst_37_, v_w_38_, v_aig_39_, v___x_55_);
v_aig_57_ = lean_ctor_get(v_res_56_, 0);
lean_inc_ref(v_aig_57_);
v_vec_58_ = lean_ctor_get(v_res_56_, 1);
lean_inc_ref(v_vec_58_);
lean_dec_ref(v_res_56_);
v___x_59_ = lean_nat_add(v_curr_41_, v___x_47_);
lean_dec(v_curr_41_);
v_aig_39_ = v_aig_57_;
v_curr_41_ = v___x_59_;
v_acc_42_ = v_vec_58_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___usize___boxed(lean_object* v_inst_74_, lean_object* v_inst_75_, lean_object* v_w_76_, lean_object* v_aig_77_, lean_object* v_x_78_, lean_object* v_curr_79_, lean_object* v_acc_80_){
_start:
{
size_t v_w_boxed_81_; size_t v_curr_boxed_82_; lean_object* v_res_83_; 
v_w_boxed_81_ = lean_unbox_usize(v_w_76_);
lean_dec(v_w_76_);
v_curr_boxed_82_ = lean_unbox_usize(v_curr_79_);
lean_dec(v_curr_79_);
v_res_83_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___usize(v_inst_74_, v_inst_75_, v_w_boxed_81_, v_aig_77_, v_x_78_, v_curr_boxed_82_, v_acc_80_);
lean_dec_ref(v_x_78_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg___boxed(lean_object* v_inst_84_, lean_object* v_inst_85_, lean_object* v_w_86_, lean_object* v_aig_87_, lean_object* v_x_88_, lean_object* v_curr_89_, lean_object* v_acc_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg(v_inst_84_, v_inst_85_, v_w_86_, v_aig_87_, v_x_88_, v_curr_89_, v_acc_90_);
lean_dec_ref(v_x_88_);
lean_dec(v_w_86_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go(lean_object* v_00_u03b1_92_, lean_object* v_inst_93_, lean_object* v_inst_94_, lean_object* v_w_95_, lean_object* v_aig_96_, lean_object* v_x_97_, lean_object* v_curr_98_, lean_object* v_acc_99_){
_start:
{
lean_object* v___x_100_; 
v___x_100_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg(v_inst_93_, v_inst_94_, v_w_95_, v_aig_96_, v_x_97_, v_curr_98_, v_acc_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___boxed(lean_object* v_00_u03b1_101_, lean_object* v_inst_102_, lean_object* v_inst_103_, lean_object* v_w_104_, lean_object* v_aig_105_, lean_object* v_x_106_, lean_object* v_curr_107_, lean_object* v_acc_108_){
_start:
{
lean_object* v_res_109_; 
v_res_109_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go(v_00_u03b1_101_, v_inst_102_, v_inst_103_, v_w_104_, v_aig_105_, v_x_106_, v_curr_107_, v_acc_108_);
lean_dec_ref(v_x_106_);
lean_dec(v_w_104_);
return v_res_109_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___redArg(lean_object* v_inst_110_, lean_object* v_inst_111_, lean_object* v_w_112_, lean_object* v_aig_113_, lean_object* v_x_114_){
_start:
{
lean_object* v___x_115_; lean_object* v_wconst_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
v___x_115_ = l_BitVec_instNatCast___lam__0(v_w_112_, v_w_112_);
v_wconst_116_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_112_, v___x_115_);
lean_dec(v___x_115_);
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz_go___redArg(v_inst_110_, v_inst_111_, v_w_112_, v_aig_113_, v_x_114_, v___x_117_, v_wconst_116_);
return v___x_118_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___redArg___boxed(lean_object* v_inst_119_, lean_object* v_inst_120_, lean_object* v_w_121_, lean_object* v_aig_122_, lean_object* v_x_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___redArg(v_inst_119_, v_inst_120_, v_w_121_, v_aig_122_, v_x_123_);
lean_dec_ref(v_x_123_);
lean_dec(v_w_121_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz(lean_object* v_00_u03b1_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_w_128_, lean_object* v_aig_129_, lean_object* v_x_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___redArg(v_inst_126_, v_inst_127_, v_w_128_, v_aig_129_, v_x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz___boxed(lean_object* v_00_u03b1_132_, lean_object* v_inst_133_, lean_object* v_inst_134_, lean_object* v_w_135_, lean_object* v_aig_136_, lean_object* v_x_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastClz(v_00_u03b1_132_, v_inst_133_, v_inst_134_, v_w_135_, v_aig_136_, v_x_137_);
lean_dec_ref(v_x_137_);
lean_dec(v_w_135_);
return v_res_138_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Clz(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_If(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Clz(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Clz(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Sat_AIG_If(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Clz(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Clz(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Clz(builtin);
}
#ifdef __cplusplus
}
#endif
