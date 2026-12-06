// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Mul
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Add public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.ShiftLeft public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Const import Init.Omega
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
lean_object* l_Std_Internal_Sat_AIG_RefVec_countKnown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_BitVec_ofNat(lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t l_Std_Internal_Sat_AIG_isConstant___redArg(lean_object*, lean_object*, uint8_t);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_Internal_Sat_AIG_RefVec_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___closed__0;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___usize(lean_object* v_inst_1_, lean_object* v_inst_2_, size_t v_w_3_, lean_object* v_aig_4_, lean_object* v_lhs_5_, lean_object* v_rhs_6_, size_t v_curr_7_, lean_object* v_acc_8_){
_start:
{
lean_object* v_w_9_; lean_object* v_curr_10_; uint8_t v___x_11_; 
v_w_9_ = lean_usize_to_nat(v_w_3_);
v_curr_10_ = lean_usize_to_nat(v_curr_7_);
v___x_11_ = lean_usize_dec_lt(v_curr_7_, v_w_3_);
if (v___x_11_ == 0)
{
lean_object* v___x_12_; 
lean_dec(v_curr_10_);
lean_dec(v_w_9_);
lean_dec_ref(v_lhs_5_);
lean_dec_ref(v_inst_2_);
lean_dec_ref(v_inst_1_);
v___x_12_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_12_, 0, v_aig_4_);
lean_ctor_set(v___x_12_, 1, v_acc_8_);
return v___x_12_;
}
else
{
lean_object* v___y_14_; lean_object* v___y_15_; lean_object* v___y_16_; lean_object* v___y_25_; lean_object* v_ref_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; uint8_t v___x_58_; 
v_ref_53_ = lean_array_uget_borrowed(v_rhs_6_, v_curr_7_);
v___x_54_ = lean_unsigned_to_nat(1u);
v___x_55_ = lean_nat_shiftr(v_ref_53_, v___x_54_);
v___x_56_ = lean_nat_land(v___x_54_, v_ref_53_);
v___x_57_ = lean_unsigned_to_nat(0u);
v___x_58_ = lean_nat_dec_eq(v___x_56_, v___x_57_);
lean_dec(v___x_56_);
if (v___x_58_ == 0)
{
lean_object* v___x_59_; 
v___x_59_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_59_, 0, v___x_55_);
lean_ctor_set_uint8(v___x_59_, sizeof(void*)*1, v___x_11_);
v___y_25_ = v___x_59_;
goto v___jp_24_;
}
else
{
uint8_t v___x_60_; lean_object* v___x_61_; 
v___x_60_ = 0;
v___x_61_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_61_, 0, v___x_55_);
lean_ctor_set_uint8(v___x_61_, sizeof(void*)*1, v___x_60_);
v___y_25_ = v___x_61_;
goto v___jp_24_;
}
v___jp_13_:
{
lean_object* v___x_17_; lean_object* v_res_18_; lean_object* v_aig_19_; lean_object* v_vec_20_; size_t v___x_21_; size_t v___x_22_; 
v___x_17_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_17_, 0, v___y_16_);
lean_ctor_set(v___x_17_, 1, v___y_14_);
lean_ctor_set(v___x_17_, 2, v_acc_8_);
lean_inc_ref(v_inst_2_);
lean_inc_ref(v_inst_1_);
v_res_18_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_1_, v_inst_2_, v_w_9_, v___y_15_, v___x_17_);
lean_dec(v_w_9_);
v_aig_19_ = lean_ctor_get(v_res_18_, 0);
lean_inc_ref(v_aig_19_);
v_vec_20_ = lean_ctor_get(v_res_18_, 1);
lean_inc_ref(v_vec_20_);
lean_dec_ref(v_res_18_);
v___x_21_ = ((size_t)1ULL);
v___x_22_ = lean_usize_add(v_curr_7_, v___x_21_);
v_aig_4_ = v_aig_19_;
v_curr_7_ = v___x_22_;
v_acc_8_ = v_vec_20_;
goto _start;
}
v___jp_24_:
{
uint8_t v___x_26_; uint8_t v___x_27_; 
v___x_26_ = 0;
v___x_27_ = l_Std_Internal_Sat_AIG_isConstant___redArg(v_aig_4_, v___y_25_, v___x_26_);
lean_dec_ref(v___y_25_);
if (v___x_27_ == 0)
{
lean_object* v___x_28_; lean_object* v_res_29_; lean_object* v_aig_30_; lean_object* v_vec_31_; lean_object* v___x_33_; uint8_t v_isShared_34_; uint8_t v_isSharedCheck_49_; 
lean_inc_ref(v_lhs_5_);
v___x_28_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_28_, 0, v_lhs_5_);
lean_ctor_set(v___x_28_, 1, v_curr_10_);
v_res_29_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(v_w_9_, v_aig_4_, v___x_28_);
lean_dec_ref_known(v___x_28_, 2);
v_aig_30_ = lean_ctor_get(v_res_29_, 0);
v_vec_31_ = lean_ctor_get(v_res_29_, 1);
v_isSharedCheck_49_ = !lean_is_exclusive(v_res_29_);
if (v_isSharedCheck_49_ == 0)
{
v___x_33_ = v_res_29_;
v_isShared_34_ = v_isSharedCheck_49_;
goto v_resetjp_32_;
}
else
{
lean_inc(v_vec_31_);
lean_inc(v_aig_30_);
lean_dec(v_res_29_);
v___x_33_ = lean_box(0);
v_isShared_34_ = v_isSharedCheck_49_;
goto v_resetjp_32_;
}
v_resetjp_32_:
{
lean_object* v___x_36_; 
lean_inc_ref(v_acc_8_);
if (v_isShared_34_ == 0)
{
lean_ctor_set(v___x_33_, 0, v_acc_8_);
v___x_36_ = v___x_33_;
goto v_reusejp_35_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_acc_8_);
lean_ctor_set(v_reuseFailAlloc_48_, 1, v_vec_31_);
v___x_36_ = v_reuseFailAlloc_48_;
goto v_reusejp_35_;
}
v_reusejp_35_:
{
lean_object* v_res_37_; lean_object* v_aig_38_; lean_object* v_vec_39_; lean_object* v_ref_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; uint8_t v___x_45_; 
lean_inc_ref(v_inst_2_);
lean_inc_ref(v_inst_1_);
v_res_37_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(v_inst_1_, v_inst_2_, v_w_9_, v_aig_30_, v___x_36_);
v_aig_38_ = lean_ctor_get(v_res_37_, 0);
lean_inc_ref(v_aig_38_);
v_vec_39_ = lean_ctor_get(v_res_37_, 1);
lean_inc_ref(v_vec_39_);
lean_dec_ref(v_res_37_);
v_ref_40_ = lean_array_uget_borrowed(v_rhs_6_, v_curr_7_);
v___x_41_ = lean_unsigned_to_nat(1u);
v___x_42_ = lean_nat_shiftr(v_ref_40_, v___x_41_);
v___x_43_ = lean_nat_land(v___x_41_, v_ref_40_);
v___x_44_ = lean_unsigned_to_nat(0u);
v___x_45_ = lean_nat_dec_eq(v___x_43_, v___x_44_);
lean_dec(v___x_43_);
if (v___x_45_ == 0)
{
lean_object* v___x_46_; 
v___x_46_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_46_, 0, v___x_42_);
lean_ctor_set_uint8(v___x_46_, sizeof(void*)*1, v___x_11_);
v___y_14_ = v_vec_39_;
v___y_15_ = v_aig_38_;
v___y_16_ = v___x_46_;
goto v___jp_13_;
}
else
{
lean_object* v___x_47_; 
v___x_47_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_47_, 0, v___x_42_);
lean_ctor_set_uint8(v___x_47_, sizeof(void*)*1, v___x_27_);
v___y_14_ = v_vec_39_;
v___y_15_ = v_aig_38_;
v___y_16_ = v___x_47_;
goto v___jp_13_;
}
}
}
}
else
{
size_t v___x_50_; size_t v___x_51_; 
lean_dec(v_curr_10_);
lean_dec(v_w_9_);
v___x_50_ = ((size_t)1ULL);
v___x_51_ = lean_usize_add(v_curr_7_, v___x_50_);
v_curr_7_ = v___x_51_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg(lean_object* v_inst_62_, lean_object* v_inst_63_, lean_object* v_w_64_, lean_object* v_aig_65_, lean_object* v_lhs_66_, lean_object* v_rhs_67_, lean_object* v_curr_68_, lean_object* v_acc_69_){
_start:
{
uint8_t v___x_122_; 
v___x_122_ = lean_is_scalar(v_w_64_);
if (v___x_122_ == 0)
{
goto v___jp_70_;
}
else
{
uint8_t v___x_123_; 
v___x_123_ = lean_is_scalar(v_curr_68_);
if (v___x_123_ == 0)
{
goto v___jp_70_;
}
else
{
size_t v___x_124_; size_t v___x_125_; lean_object* v___x_126_; 
v___x_124_ = lean_usize_of_nat(v_w_64_);
v___x_125_ = lean_usize_of_nat(v_curr_68_);
lean_dec(v_curr_68_);
v___x_126_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___usize(v_inst_62_, v_inst_63_, v___x_124_, v_aig_65_, v_lhs_66_, v_rhs_67_, v___x_125_, v_acc_69_);
return v___x_126_;
}
}
v___jp_70_:
{
uint8_t v___x_71_; 
v___x_71_ = lean_nat_dec_lt(v_curr_68_, v_w_64_);
if (v___x_71_ == 0)
{
lean_object* v___x_72_; 
lean_dec(v_curr_68_);
lean_dec_ref(v_lhs_66_);
lean_dec_ref(v_inst_63_);
lean_dec_ref(v_inst_62_);
v___x_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_72_, 0, v_aig_65_);
lean_ctor_set(v___x_72_, 1, v_acc_69_);
return v___x_72_;
}
else
{
lean_object* v___y_74_; lean_object* v___y_75_; lean_object* v___y_76_; lean_object* v___y_85_; lean_object* v_ref_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; uint8_t v___x_118_; 
v_ref_113_ = lean_array_fget_borrowed(v_rhs_67_, v_curr_68_);
v___x_114_ = lean_unsigned_to_nat(1u);
v___x_115_ = lean_nat_shiftr(v_ref_113_, v___x_114_);
v___x_116_ = lean_nat_land(v___x_114_, v_ref_113_);
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_dec_eq(v___x_116_, v___x_117_);
lean_dec(v___x_116_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; 
v___x_119_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_119_, 0, v___x_115_);
lean_ctor_set_uint8(v___x_119_, sizeof(void*)*1, v___x_71_);
v___y_85_ = v___x_119_;
goto v___jp_84_;
}
else
{
uint8_t v___x_120_; lean_object* v___x_121_; 
v___x_120_ = 0;
v___x_121_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_121_, 0, v___x_115_);
lean_ctor_set_uint8(v___x_121_, sizeof(void*)*1, v___x_120_);
v___y_85_ = v___x_121_;
goto v___jp_84_;
}
v___jp_73_:
{
lean_object* v___x_77_; lean_object* v_res_78_; lean_object* v_aig_79_; lean_object* v_vec_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_77_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_77_, 0, v___y_76_);
lean_ctor_set(v___x_77_, 1, v___y_74_);
lean_ctor_set(v___x_77_, 2, v_acc_69_);
lean_inc_ref(v_inst_63_);
lean_inc_ref(v_inst_62_);
v_res_78_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_62_, v_inst_63_, v_w_64_, v___y_75_, v___x_77_);
v_aig_79_ = lean_ctor_get(v_res_78_, 0);
lean_inc_ref(v_aig_79_);
v_vec_80_ = lean_ctor_get(v_res_78_, 1);
lean_inc_ref(v_vec_80_);
lean_dec_ref(v_res_78_);
v___x_81_ = lean_unsigned_to_nat(1u);
v___x_82_ = lean_nat_add(v_curr_68_, v___x_81_);
lean_dec(v_curr_68_);
v_aig_65_ = v_aig_79_;
v_curr_68_ = v___x_82_;
v_acc_69_ = v_vec_80_;
goto _start;
}
v___jp_84_:
{
uint8_t v___x_86_; uint8_t v___x_87_; 
v___x_86_ = 0;
v___x_87_ = l_Std_Internal_Sat_AIG_isConstant___redArg(v_aig_65_, v___y_85_, v___x_86_);
lean_dec_ref(v___y_85_);
if (v___x_87_ == 0)
{
lean_object* v___x_88_; lean_object* v_res_89_; lean_object* v_aig_90_; lean_object* v_vec_91_; lean_object* v___x_93_; uint8_t v_isShared_94_; uint8_t v_isSharedCheck_109_; 
lean_inc(v_curr_68_);
lean_inc_ref(v_lhs_66_);
v___x_88_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_88_, 0, v_lhs_66_);
lean_ctor_set(v___x_88_, 1, v_curr_68_);
v_res_89_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastShiftLeftConst___redArg(v_w_64_, v_aig_65_, v___x_88_);
lean_dec_ref_known(v___x_88_, 2);
v_aig_90_ = lean_ctor_get(v_res_89_, 0);
v_vec_91_ = lean_ctor_get(v_res_89_, 1);
v_isSharedCheck_109_ = !lean_is_exclusive(v_res_89_);
if (v_isSharedCheck_109_ == 0)
{
v___x_93_ = v_res_89_;
v_isShared_94_ = v_isSharedCheck_109_;
goto v_resetjp_92_;
}
else
{
lean_inc(v_vec_91_);
lean_inc(v_aig_90_);
lean_dec(v_res_89_);
v___x_93_ = lean_box(0);
v_isShared_94_ = v_isSharedCheck_109_;
goto v_resetjp_92_;
}
v_resetjp_92_:
{
lean_object* v___x_96_; 
lean_inc_ref(v_acc_69_);
if (v_isShared_94_ == 0)
{
lean_ctor_set(v___x_93_, 0, v_acc_69_);
v___x_96_ = v___x_93_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v_acc_69_);
lean_ctor_set(v_reuseFailAlloc_108_, 1, v_vec_91_);
v___x_96_ = v_reuseFailAlloc_108_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v_res_97_; lean_object* v_aig_98_; lean_object* v_vec_99_; lean_object* v_ref_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; uint8_t v___x_105_; 
lean_inc_ref(v_inst_63_);
lean_inc_ref(v_inst_62_);
v_res_97_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(v_inst_62_, v_inst_63_, v_w_64_, v_aig_90_, v___x_96_);
v_aig_98_ = lean_ctor_get(v_res_97_, 0);
lean_inc_ref(v_aig_98_);
v_vec_99_ = lean_ctor_get(v_res_97_, 1);
lean_inc_ref(v_vec_99_);
lean_dec_ref(v_res_97_);
v_ref_100_ = lean_array_fget_borrowed(v_rhs_67_, v_curr_68_);
v___x_101_ = lean_unsigned_to_nat(1u);
v___x_102_ = lean_nat_shiftr(v_ref_100_, v___x_101_);
v___x_103_ = lean_nat_land(v___x_101_, v_ref_100_);
v___x_104_ = lean_unsigned_to_nat(0u);
v___x_105_ = lean_nat_dec_eq(v___x_103_, v___x_104_);
lean_dec(v___x_103_);
if (v___x_105_ == 0)
{
lean_object* v___x_106_; 
v___x_106_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_106_, 0, v___x_102_);
lean_ctor_set_uint8(v___x_106_, sizeof(void*)*1, v___x_71_);
v___y_74_ = v_vec_99_;
v___y_75_ = v_aig_98_;
v___y_76_ = v___x_106_;
goto v___jp_73_;
}
else
{
lean_object* v___x_107_; 
v___x_107_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_107_, 0, v___x_102_);
lean_ctor_set_uint8(v___x_107_, sizeof(void*)*1, v___x_87_);
v___y_74_ = v_vec_99_;
v___y_75_ = v_aig_98_;
v___y_76_ = v___x_107_;
goto v___jp_73_;
}
}
}
}
else
{
lean_object* v___x_110_; lean_object* v___x_111_; 
v___x_110_ = lean_unsigned_to_nat(1u);
v___x_111_ = lean_nat_add(v_curr_68_, v___x_110_);
lean_dec(v_curr_68_);
v_curr_68_ = v___x_111_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___usize___boxed(lean_object* v_inst_127_, lean_object* v_inst_128_, lean_object* v_w_129_, lean_object* v_aig_130_, lean_object* v_lhs_131_, lean_object* v_rhs_132_, lean_object* v_curr_133_, lean_object* v_acc_134_){
_start:
{
size_t v_w_boxed_135_; size_t v_curr_boxed_136_; lean_object* v_res_137_; 
v_w_boxed_135_ = lean_unbox_usize(v_w_129_);
lean_dec(v_w_129_);
v_curr_boxed_136_ = lean_unbox_usize(v_curr_133_);
lean_dec(v_curr_133_);
v_res_137_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___usize(v_inst_127_, v_inst_128_, v_w_boxed_135_, v_aig_130_, v_lhs_131_, v_rhs_132_, v_curr_boxed_136_, v_acc_134_);
lean_dec_ref(v_rhs_132_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg___boxed(lean_object* v_inst_138_, lean_object* v_inst_139_, lean_object* v_w_140_, lean_object* v_aig_141_, lean_object* v_lhs_142_, lean_object* v_rhs_143_, lean_object* v_curr_144_, lean_object* v_acc_145_){
_start:
{
lean_object* v_res_146_; 
v_res_146_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg(v_inst_138_, v_inst_139_, v_w_140_, v_aig_141_, v_lhs_142_, v_rhs_143_, v_curr_144_, v_acc_145_);
lean_dec_ref(v_rhs_143_);
lean_dec(v_w_140_);
return v_res_146_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go(lean_object* v_00_u03b1_147_, lean_object* v_inst_148_, lean_object* v_inst_149_, lean_object* v_w_150_, lean_object* v_aig_151_, lean_object* v_lhs_152_, lean_object* v_rhs_153_, lean_object* v_curr_154_, lean_object* v_acc_155_){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg(v_inst_148_, v_inst_149_, v_w_150_, v_aig_151_, v_lhs_152_, v_rhs_153_, v_curr_154_, v_acc_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___boxed(lean_object* v_00_u03b1_157_, lean_object* v_inst_158_, lean_object* v_inst_159_, lean_object* v_w_160_, lean_object* v_aig_161_, lean_object* v_lhs_162_, lean_object* v_rhs_163_, lean_object* v_curr_164_, lean_object* v_acc_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go(v_00_u03b1_157_, v_inst_158_, v_inst_159_, v_w_160_, v_aig_161_, v_lhs_162_, v_rhs_163_, v_curr_164_, v_acc_165_);
lean_dec_ref(v_rhs_163_);
lean_dec(v_w_160_);
return v_res_166_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___closed__0(void){
_start:
{
lean_object* v___x_167_; 
v___x_167_ = l_Std_Internal_Sat_AIG_RefVec_empty___redArg();
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg(lean_object* v_inst_168_, lean_object* v_inst_169_, lean_object* v_w_170_, lean_object* v_aig_171_, lean_object* v_input_172_){
_start:
{
lean_object* v___x_173_; uint8_t v___x_174_; 
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = lean_nat_dec_eq(v_w_170_, v___x_173_);
if (v___x_174_ == 0)
{
lean_object* v_lhs_175_; lean_object* v_rhs_176_; lean_object* v___x_177_; lean_object* v_zero_178_; lean_object* v___y_180_; lean_object* v_ref_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; uint8_t v___x_191_; 
v_lhs_175_ = lean_ctor_get(v_input_172_, 0);
lean_inc_ref(v_lhs_175_);
v_rhs_176_ = lean_ctor_get(v_input_172_, 1);
lean_inc_ref(v_rhs_176_);
lean_dec_ref(v_input_172_);
v___x_177_ = l_BitVec_ofNat(v_w_170_, v___x_173_);
v_zero_178_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_170_, v___x_177_);
lean_dec(v___x_177_);
v_ref_187_ = lean_array_fget_borrowed(v_rhs_176_, v___x_173_);
v___x_188_ = lean_unsigned_to_nat(1u);
v___x_189_ = lean_nat_shiftr(v_ref_187_, v___x_188_);
v___x_190_ = lean_nat_land(v___x_188_, v_ref_187_);
v___x_191_ = lean_nat_dec_eq(v___x_190_, v___x_173_);
lean_dec(v___x_190_);
if (v___x_191_ == 0)
{
uint8_t v___x_192_; lean_object* v___x_193_; 
v___x_192_ = 1;
v___x_193_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_193_, 0, v___x_189_);
lean_ctor_set_uint8(v___x_193_, sizeof(void*)*1, v___x_192_);
v___y_180_ = v___x_193_;
goto v___jp_179_;
}
else
{
lean_object* v___x_194_; 
v___x_194_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_194_, 0, v___x_189_);
lean_ctor_set_uint8(v___x_194_, sizeof(void*)*1, v___x_174_);
v___y_180_ = v___x_194_;
goto v___jp_179_;
}
v___jp_179_:
{
lean_object* v___x_181_; lean_object* v_res_182_; lean_object* v_aig_183_; lean_object* v_vec_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
lean_inc_ref(v_lhs_175_);
v___x_181_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_181_, 0, v___y_180_);
lean_ctor_set(v___x_181_, 1, v_lhs_175_);
lean_ctor_set(v___x_181_, 2, v_zero_178_);
lean_inc_ref(v_inst_169_);
lean_inc_ref(v_inst_168_);
v_res_182_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_168_, v_inst_169_, v_w_170_, v_aig_171_, v___x_181_);
v_aig_183_ = lean_ctor_get(v_res_182_, 0);
lean_inc_ref(v_aig_183_);
v_vec_184_ = lean_ctor_get(v_res_182_, 1);
lean_inc_ref(v_vec_184_);
lean_dec_ref(v_res_182_);
v___x_185_ = lean_unsigned_to_nat(1u);
v___x_186_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_go___redArg(v_inst_168_, v_inst_169_, v_w_170_, v_aig_183_, v_lhs_175_, v_rhs_176_, v___x_185_, v_vec_184_);
lean_dec_ref(v_rhs_176_);
return v___x_186_;
}
}
else
{
lean_object* v___x_195_; lean_object* v___x_196_; 
lean_dec_ref(v_input_172_);
lean_dec_ref(v_inst_169_);
lean_dec_ref(v_inst_168_);
v___x_195_ = lean_obj_once(&l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___closed__0, &l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___closed__0_once, _init_l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___closed__0);
v___x_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_196_, 0, v_aig_171_);
lean_ctor_set(v___x_196_, 1, v___x_195_);
return v___x_196_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg___boxed(lean_object* v_inst_197_, lean_object* v_inst_198_, lean_object* v_w_199_, lean_object* v_aig_200_, lean_object* v_input_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg(v_inst_197_, v_inst_198_, v_w_199_, v_aig_200_, v_input_201_);
lean_dec(v_w_199_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast(lean_object* v_00_u03b1_203_, lean_object* v_inst_204_, lean_object* v_inst_205_, lean_object* v_w_206_, lean_object* v_aig_207_, lean_object* v_input_208_){
_start:
{
lean_object* v___x_209_; 
v___x_209_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg(v_inst_204_, v_inst_205_, v_w_206_, v_aig_207_, v_input_208_);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___boxed(lean_object* v_00_u03b1_210_, lean_object* v_inst_211_, lean_object* v_inst_212_, lean_object* v_w_213_, lean_object* v_aig_214_, lean_object* v_input_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast(v_00_u03b1_210_, v_inst_211_, v_inst_212_, v_w_213_, v_aig_214_, v_input_215_);
lean_dec(v_w_213_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___redArg(lean_object* v_inst_217_, lean_object* v_inst_218_, lean_object* v_w_219_, lean_object* v_aig_220_, lean_object* v_input_221_){
_start:
{
lean_object* v_lhs_222_; lean_object* v_rhs_223_; lean_object* v___x_224_; lean_object* v___x_225_; uint8_t v___x_226_; 
v_lhs_222_ = lean_ctor_get(v_input_221_, 0);
v_rhs_223_ = lean_ctor_get(v_input_221_, 1);
v___x_224_ = l_Std_Internal_Sat_AIG_RefVec_countKnown___redArg(v_inst_217_, v_inst_218_, v_w_219_, v_aig_220_, v_lhs_222_);
v___x_225_ = l_Std_Internal_Sat_AIG_RefVec_countKnown___redArg(v_inst_217_, v_inst_218_, v_w_219_, v_aig_220_, v_rhs_223_);
v___x_226_ = lean_nat_dec_lt(v___x_224_, v___x_225_);
lean_dec(v___x_225_);
lean_dec(v___x_224_);
if (v___x_226_ == 0)
{
lean_object* v___x_228_; uint8_t v_isShared_229_; uint8_t v_isSharedCheck_234_; 
lean_inc_ref(v_rhs_223_);
lean_inc_ref(v_lhs_222_);
v_isSharedCheck_234_ = !lean_is_exclusive(v_input_221_);
if (v_isSharedCheck_234_ == 0)
{
lean_object* v_unused_235_; lean_object* v_unused_236_; 
v_unused_235_ = lean_ctor_get(v_input_221_, 1);
lean_dec(v_unused_235_);
v_unused_236_ = lean_ctor_get(v_input_221_, 0);
lean_dec(v_unused_236_);
v___x_228_ = v_input_221_;
v_isShared_229_ = v_isSharedCheck_234_;
goto v_resetjp_227_;
}
else
{
lean_dec(v_input_221_);
v___x_228_ = lean_box(0);
v_isShared_229_ = v_isSharedCheck_234_;
goto v_resetjp_227_;
}
v_resetjp_227_:
{
lean_object* v___x_231_; 
if (v_isShared_229_ == 0)
{
lean_ctor_set(v___x_228_, 1, v_lhs_222_);
lean_ctor_set(v___x_228_, 0, v_rhs_223_);
v___x_231_ = v___x_228_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v_rhs_223_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v_lhs_222_);
v___x_231_ = v_reuseFailAlloc_233_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
lean_object* v___x_232_; 
v___x_232_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg(v_inst_217_, v_inst_218_, v_w_219_, v_aig_220_, v___x_231_);
return v___x_232_;
}
}
}
else
{
lean_object* v___x_237_; 
v___x_237_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul_blast___redArg(v_inst_217_, v_inst_218_, v_w_219_, v_aig_220_, v_input_221_);
return v___x_237_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___redArg___boxed(lean_object* v_inst_238_, lean_object* v_inst_239_, lean_object* v_w_240_, lean_object* v_aig_241_, lean_object* v_input_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___redArg(v_inst_238_, v_inst_239_, v_w_240_, v_aig_241_, v_input_242_);
lean_dec(v_w_240_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul(lean_object* v_00_u03b1_244_, lean_object* v_inst_245_, lean_object* v_inst_246_, lean_object* v_w_247_, lean_object* v_aig_248_, lean_object* v_input_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___redArg(v_inst_245_, v_inst_246_, v_w_247_, v_aig_248_, v_input_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul___boxed(lean_object* v_00_u03b1_251_, lean_object* v_inst_252_, lean_object* v_inst_253_, lean_object* v_w_254_, lean_object* v_aig_255_, lean_object* v_input_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastMul(v_00_u03b1_251_, v_inst_252_, v_inst_253_, v_w_254_, v_aig_255_, v_input_256_);
lean_dec(v_w_254_);
return v_res_257_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Mul(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Mul(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Mul(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ShiftLeft(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Mul(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Mul(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Mul(builtin);
}
#ifdef __cplusplus
}
#endif
