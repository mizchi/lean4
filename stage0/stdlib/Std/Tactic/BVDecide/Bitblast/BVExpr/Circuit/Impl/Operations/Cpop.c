// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Cpop
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Const public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Sub public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Extract public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Append public import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.ZeroExtend public import Std.Internal.Sat.AIG.If import Init.Omega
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
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_BitVec_ofNat(lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAppend___redArg(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg___usize(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__0;
static lean_once_cell_t l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpop___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg(lean_object* v_w_1_, lean_object* v_aig_2_, lean_object* v_target_3_){
_start:
{
lean_object* v_start_4_; lean_object* v_x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v_res_8_; lean_object* v_aig_9_; lean_object* v_vec_10_; lean_object* v___x_12_; uint8_t v_isShared_13_; uint8_t v_isSharedCheck_27_; 
v_start_4_ = lean_ctor_get(v_target_3_, 0);
v_x_5_ = lean_ctor_get(v_target_3_, 1);
v___x_6_ = lean_unsigned_to_nat(1u);
lean_inc(v_start_4_);
lean_inc_ref(v_x_5_);
lean_inc(v_w_1_);
v___x_7_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_7_, 0, v_w_1_);
lean_ctor_set(v___x_7_, 1, v_x_5_);
lean_ctor_set(v___x_7_, 2, v_start_4_);
v_res_8_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(v___x_6_, v_aig_2_, v___x_7_);
lean_dec_ref_known(v___x_7_, 3);
v_aig_9_ = lean_ctor_get(v_res_8_, 0);
v_vec_10_ = lean_ctor_get(v_res_8_, 1);
v_isSharedCheck_27_ = !lean_is_exclusive(v_res_8_);
if (v_isSharedCheck_27_ == 0)
{
v___x_12_ = v_res_8_;
v_isShared_13_ = v_isSharedCheck_27_;
goto v_resetjp_11_;
}
else
{
lean_inc(v_vec_10_);
lean_inc(v_aig_9_);
lean_dec(v_res_8_);
v___x_12_ = lean_box(0);
v_isShared_13_ = v_isSharedCheck_27_;
goto v_resetjp_11_;
}
v_resetjp_11_:
{
lean_object* v___x_15_; 
if (v_isShared_13_ == 0)
{
lean_ctor_set(v___x_12_, 0, v___x_6_);
v___x_15_ = v___x_12_;
goto v_reusejp_14_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v___x_6_);
lean_ctor_set(v_reuseFailAlloc_26_, 1, v_vec_10_);
v___x_15_ = v_reuseFailAlloc_26_;
goto v_reusejp_14_;
}
v_reusejp_14_:
{
lean_object* v_res_16_; lean_object* v_aig_17_; lean_object* v_vec_18_; lean_object* v___x_20_; uint8_t v_isShared_21_; uint8_t v_isSharedCheck_25_; 
v_res_16_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastZeroExtend___redArg(v_w_1_, v_aig_9_, v___x_15_);
lean_dec_ref(v___x_15_);
lean_dec(v_w_1_);
v_aig_17_ = lean_ctor_get(v_res_16_, 0);
v_vec_18_ = lean_ctor_get(v_res_16_, 1);
v_isSharedCheck_25_ = !lean_is_exclusive(v_res_16_);
if (v_isSharedCheck_25_ == 0)
{
v___x_20_ = v_res_16_;
v_isShared_21_ = v_isSharedCheck_25_;
goto v_resetjp_19_;
}
else
{
lean_inc(v_vec_18_);
lean_inc(v_aig_17_);
lean_dec(v_res_16_);
v___x_20_ = lean_box(0);
v_isShared_21_ = v_isSharedCheck_25_;
goto v_resetjp_19_;
}
v_resetjp_19_:
{
lean_object* v___x_23_; 
if (v_isShared_21_ == 0)
{
v___x_23_ = v___x_20_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_24_; 
v_reuseFailAlloc_24_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_24_, 0, v_aig_17_);
lean_ctor_set(v_reuseFailAlloc_24_, 1, v_vec_18_);
v___x_23_ = v_reuseFailAlloc_24_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
return v___x_23_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg___boxed(lean_object* v_w_28_, lean_object* v_aig_29_, lean_object* v_target_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg(v_w_28_, v_aig_29_, v_target_30_);
lean_dec_ref(v_target_30_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit(lean_object* v_00_u03b1_32_, lean_object* v_inst_33_, lean_object* v_inst_34_, lean_object* v_w_35_, lean_object* v_aig_36_, lean_object* v_target_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg(v_w_35_, v_aig_36_, v_target_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___boxed(lean_object* v_00_u03b1_39_, lean_object* v_inst_40_, lean_object* v_inst_41_, lean_object* v_w_42_, lean_object* v_aig_43_, lean_object* v_target_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit(v_00_u03b1_39_, v_inst_40_, v_inst_41_, v_w_42_, v_aig_43_, v_target_44_);
lean_dec_ref(v_target_44_);
lean_dec_ref(v_inst_41_);
lean_dec_ref(v_inst_40_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit_match__1_splitter___redArg(lean_object* v_target_46_, lean_object* v_h__1_47_){
_start:
{
lean_object* v_start_48_; lean_object* v_x_49_; lean_object* v___x_50_; 
v_start_48_ = lean_ctor_get(v_target_46_, 0);
lean_inc(v_start_48_);
v_x_49_ = lean_ctor_get(v_target_46_, 1);
lean_inc_ref(v_x_49_);
lean_dec_ref(v_target_46_);
v___x_50_ = lean_apply_2(v_h__1_47_, v_start_48_, v_x_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit_match__1_splitter(lean_object* v_00_u03b1_51_, lean_object* v_inst_52_, lean_object* v_inst_53_, lean_object* v_w_54_, lean_object* v_aig_55_, lean_object* v_motive_56_, lean_object* v_target_57_, lean_object* v_h__1_58_){
_start:
{
lean_object* v_start_59_; lean_object* v_x_60_; lean_object* v___x_61_; 
v_start_59_ = lean_ctor_get(v_target_57_, 0);
lean_inc(v_start_59_);
v_x_60_ = lean_ctor_get(v_target_57_, 1);
lean_inc_ref(v_x_60_);
lean_dec_ref(v_target_57_);
v___x_61_ = lean_apply_2(v_h__1_58_, v_start_59_, v_x_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit_match__1_splitter___boxed(lean_object* v_00_u03b1_62_, lean_object* v_inst_63_, lean_object* v_inst_64_, lean_object* v_w_65_, lean_object* v_aig_66_, lean_object* v_motive_67_, lean_object* v_target_68_, lean_object* v_h__1_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit_match__1_splitter(v_00_u03b1_62_, v_inst_63_, v_inst_64_, v_w_65_, v_aig_66_, v_motive_67_, v_target_68_, v_h__1_69_);
lean_dec_ref(v_aig_66_);
lean_dec(v_w_65_);
lean_dec_ref(v_inst_64_);
lean_dec_ref(v_inst_63_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg___usize(lean_object* v_aig_71_, size_t v_w_72_, size_t v_idx_73_, lean_object* v_x_74_, lean_object* v_acc_75_){
_start:
{
lean_object* v_w_76_; lean_object* v_idx_77_; uint8_t v___x_78_; 
v_w_76_ = lean_usize_to_nat(v_w_72_);
v_idx_77_ = lean_usize_to_nat(v_idx_73_);
v___x_78_ = lean_usize_dec_lt(v_idx_73_, v_w_72_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; 
lean_dec(v_idx_77_);
lean_dec(v_w_76_);
lean_dec_ref(v_x_74_);
v___x_79_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_79_, 0, v_aig_71_);
lean_ctor_set(v___x_79_, 1, v_acc_75_);
return v___x_79_;
}
else
{
lean_object* v___x_80_; lean_object* v_res_81_; lean_object* v_aig_82_; lean_object* v_vec_83_; lean_object* v_acc_84_; size_t v___x_85_; size_t v___x_86_; 
lean_inc_ref(v_x_74_);
v___x_80_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_80_, 0, v_idx_77_);
lean_ctor_set(v___x_80_, 1, v_x_74_);
v_res_81_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg(v_w_76_, v_aig_71_, v___x_80_);
lean_dec_ref_known(v___x_80_, 2);
v_aig_82_ = lean_ctor_get(v_res_81_, 0);
lean_inc_ref(v_aig_82_);
v_vec_83_ = lean_ctor_get(v_res_81_, 1);
lean_inc_ref(v_vec_83_);
lean_dec_ref(v_res_81_);
v_acc_84_ = l_Array_append___redArg(v_acc_75_, v_vec_83_);
lean_dec_ref(v_vec_83_);
v___x_85_ = ((size_t)1ULL);
v___x_86_ = lean_usize_add(v_idx_73_, v___x_85_);
v_aig_71_ = v_aig_82_;
v_idx_73_ = v___x_86_;
v_acc_75_ = v_acc_84_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg(lean_object* v_aig_88_, lean_object* v_w_89_, lean_object* v_idx_90_, lean_object* v_x_91_, lean_object* v_acc_92_){
_start:
{
uint8_t v___x_104_; 
v___x_104_ = lean_is_scalar(v_w_89_);
if (v___x_104_ == 0)
{
goto v___jp_93_;
}
else
{
uint8_t v___x_105_; 
v___x_105_ = lean_is_scalar(v_idx_90_);
if (v___x_105_ == 0)
{
goto v___jp_93_;
}
else
{
size_t v___x_106_; size_t v___x_107_; lean_object* v___x_108_; 
v___x_106_ = lean_usize_of_nat(v_w_89_);
lean_dec(v_w_89_);
v___x_107_ = lean_usize_of_nat(v_idx_90_);
lean_dec(v_idx_90_);
v___x_108_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg___usize(v_aig_88_, v___x_106_, v___x_107_, v_x_91_, v_acc_92_);
return v___x_108_;
}
}
v___jp_93_:
{
uint8_t v___x_94_; 
v___x_94_ = lean_nat_dec_lt(v_idx_90_, v_w_89_);
if (v___x_94_ == 0)
{
lean_object* v___x_95_; 
lean_dec_ref(v_x_91_);
lean_dec(v_idx_90_);
lean_dec(v_w_89_);
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v_aig_88_);
lean_ctor_set(v___x_95_, 1, v_acc_92_);
return v___x_95_;
}
else
{
lean_object* v___x_96_; lean_object* v_res_97_; lean_object* v_aig_98_; lean_object* v_vec_99_; lean_object* v_acc_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
lean_inc_ref(v_x_91_);
lean_inc(v_idx_90_);
v___x_96_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_96_, 0, v_idx_90_);
lean_ctor_set(v___x_96_, 1, v_x_91_);
lean_inc(v_w_89_);
v_res_97_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtendBit___redArg(v_w_89_, v_aig_88_, v___x_96_);
lean_dec_ref_known(v___x_96_, 2);
v_aig_98_ = lean_ctor_get(v_res_97_, 0);
lean_inc_ref(v_aig_98_);
v_vec_99_ = lean_ctor_get(v_res_97_, 1);
lean_inc_ref(v_vec_99_);
lean_dec_ref(v_res_97_);
v_acc_100_ = l_Array_append___redArg(v_acc_92_, v_vec_99_);
lean_dec_ref(v_vec_99_);
v___x_101_ = lean_unsigned_to_nat(1u);
v___x_102_ = lean_nat_add(v_idx_90_, v___x_101_);
lean_dec(v_idx_90_);
v_aig_88_ = v_aig_98_;
v_idx_90_ = v___x_102_;
v_acc_92_ = v_acc_100_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg___usize___boxed(lean_object* v_aig_109_, lean_object* v_w_110_, lean_object* v_idx_111_, lean_object* v_x_112_, lean_object* v_acc_113_){
_start:
{
size_t v_w_boxed_114_; size_t v_idx_boxed_115_; lean_object* v_res_116_; 
v_w_boxed_114_ = lean_unbox_usize(v_w_110_);
lean_dec(v_w_110_);
v_idx_boxed_115_ = lean_unbox_usize(v_idx_111_);
lean_dec(v_idx_111_);
v_res_116_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg___usize(v_aig_109_, v_w_boxed_114_, v_idx_boxed_115_, v_x_112_, v_acc_113_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go(lean_object* v_00_u03b1_117_, lean_object* v_inst_118_, lean_object* v_inst_119_, lean_object* v_outWidth_120_, lean_object* v_aig_121_, lean_object* v_w_122_, lean_object* v_idx_123_, lean_object* v_x_124_, lean_object* v_acc_125_, lean_object* v_h_126_, lean_object* v_h_x27_127_){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg(v_aig_121_, v_w_122_, v_idx_123_, v_x_124_, v_acc_125_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___boxed(lean_object* v_00_u03b1_129_, lean_object* v_inst_130_, lean_object* v_inst_131_, lean_object* v_outWidth_132_, lean_object* v_aig_133_, lean_object* v_w_134_, lean_object* v_idx_135_, lean_object* v_x_136_, lean_object* v_acc_137_, lean_object* v_h_138_, lean_object* v_h_x27_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go(v_00_u03b1_129_, v_inst_130_, v_inst_131_, v_outWidth_132_, v_aig_133_, v_w_134_, v_idx_135_, v_x_136_, v_acc_137_, v_h_138_, v_h_x27_139_);
lean_dec(v_outWidth_132_);
lean_dec_ref(v_inst_131_);
lean_dec_ref(v_inst_130_);
return v_res_140_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__0(void){
_start:
{
lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_141_ = lean_unsigned_to_nat(0u);
v___x_142_ = l_BitVec_ofNat(v___x_141_, v___x_141_);
return v___x_142_;
}
}
static lean_object* _init_l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1(void){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v_initAcc_145_; 
v___x_143_ = lean_obj_once(&l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__0, &l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__0_once, _init_l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__0);
v___x_144_ = lean_unsigned_to_nat(0u);
v_initAcc_145_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v___x_144_, v___x_143_);
return v_initAcc_145_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg(lean_object* v_aig_146_, lean_object* v_target_147_){
_start:
{
lean_object* v_w_148_; lean_object* v_x_149_; lean_object* v___x_150_; lean_object* v_initAcc_151_; lean_object* v___x_152_; 
v_w_148_ = lean_ctor_get(v_target_147_, 0);
lean_inc(v_w_148_);
v_x_149_ = lean_ctor_get(v_target_147_, 1);
lean_inc_ref(v_x_149_);
lean_dec_ref(v_target_147_);
v___x_150_ = lean_unsigned_to_nat(0u);
v_initAcc_151_ = lean_obj_once(&l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1, &l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1_once, _init_l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1);
v___x_152_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend_go___redArg(v_aig_146_, v_w_148_, v___x_150_, v_x_149_, v_initAcc_151_);
return v___x_152_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend(lean_object* v_00_u03b1_153_, lean_object* v_inst_154_, lean_object* v_inst_155_, lean_object* v_outWidth_156_, lean_object* v_aig_157_, lean_object* v_target_158_){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg(v_aig_157_, v_target_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___boxed(lean_object* v_00_u03b1_160_, lean_object* v_inst_161_, lean_object* v_inst_162_, lean_object* v_outWidth_163_, lean_object* v_aig_164_, lean_object* v_target_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend(v_00_u03b1_160_, v_inst_161_, v_inst_162_, v_outWidth_163_, v_aig_164_, v_target_165_);
lean_dec(v_outWidth_163_);
lean_dec_ref(v_inst_162_);
lean_dec_ref(v_inst_161_);
return v_res_166_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___redArg(lean_object* v_inst_167_, lean_object* v_inst_168_, lean_object* v_aig_169_, lean_object* v_w_170_, lean_object* v_len_171_, lean_object* v_iterNum_172_, lean_object* v_oldLayer_173_, lean_object* v_newLayer_174_){
_start:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; uint8_t v___x_179_; 
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_unsigned_to_nat(2u);
v___x_177_ = lean_nat_mul(v_iterNum_172_, v___x_176_);
v___x_178_ = lean_nat_sub(v_len_171_, v___x_177_);
lean_dec(v___x_177_);
v___x_179_ = lean_nat_dec_lt(v___x_175_, v___x_178_);
lean_dec(v___x_178_);
if (v___x_179_ == 0)
{
lean_object* v___x_180_; 
lean_dec_ref(v_oldLayer_173_);
lean_dec(v_iterNum_172_);
lean_dec(v_w_170_);
lean_dec_ref(v_inst_168_);
lean_dec_ref(v_inst_167_);
v___x_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_180_, 0, v_aig_169_);
lean_ctor_set(v___x_180_, 1, v_newLayer_174_);
return v___x_180_;
}
else
{
lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v_res_185_; lean_object* v_aig_186_; lean_object* v_vec_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v_res_192_; lean_object* v_aig_193_; lean_object* v_vec_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_211_; 
v___x_181_ = lean_nat_mul(v_len_171_, v_w_170_);
v___x_182_ = lean_nat_mul(v___x_176_, v_iterNum_172_);
v___x_183_ = lean_nat_mul(v___x_182_, v_w_170_);
lean_inc_ref_n(v_oldLayer_173_, 2);
lean_inc(v___x_181_);
v___x_184_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_184_, 0, v___x_181_);
lean_ctor_set(v___x_184_, 1, v_oldLayer_173_);
lean_ctor_set(v___x_184_, 2, v___x_183_);
v_res_185_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(v_w_170_, v_aig_169_, v___x_184_);
lean_dec_ref_known(v___x_184_, 3);
v_aig_186_ = lean_ctor_get(v_res_185_, 0);
lean_inc_ref(v_aig_186_);
v_vec_187_ = lean_ctor_get(v_res_185_, 1);
lean_inc_ref(v_vec_187_);
lean_dec_ref(v_res_185_);
v___x_188_ = lean_unsigned_to_nat(1u);
v___x_189_ = lean_nat_add(v___x_182_, v___x_188_);
lean_dec(v___x_182_);
v___x_190_ = lean_nat_mul(v___x_189_, v_w_170_);
lean_dec(v___x_189_);
v___x_191_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_191_, 0, v___x_181_);
lean_ctor_set(v___x_191_, 1, v_oldLayer_173_);
lean_ctor_set(v___x_191_, 2, v___x_190_);
v_res_192_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtract___redArg(v_w_170_, v_aig_186_, v___x_191_);
lean_dec_ref_known(v___x_191_, 3);
v_aig_193_ = lean_ctor_get(v_res_192_, 0);
v_vec_194_ = lean_ctor_get(v_res_192_, 1);
v_isSharedCheck_211_ = !lean_is_exclusive(v_res_192_);
if (v_isSharedCheck_211_ == 0)
{
v___x_196_ = v_res_192_;
v_isShared_197_ = v_isSharedCheck_211_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_vec_194_);
lean_inc(v_aig_193_);
lean_dec(v_res_192_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_211_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
lean_object* v___x_199_; 
if (v_isShared_197_ == 0)
{
lean_ctor_set(v___x_196_, 0, v_vec_187_);
v___x_199_ = v___x_196_;
goto v_reusejp_198_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v_vec_187_);
lean_ctor_set(v_reuseFailAlloc_210_, 1, v_vec_194_);
v___x_199_ = v_reuseFailAlloc_210_;
goto v_reusejp_198_;
}
v_reusejp_198_:
{
lean_object* v_res_200_; lean_object* v_aig_201_; lean_object* v_vec_202_; lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v_res_205_; lean_object* v_aig_206_; lean_object* v_vec_207_; lean_object* v___x_208_; 
lean_inc_ref(v_inst_168_);
lean_inc_ref(v_inst_167_);
v_res_200_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(v_inst_167_, v_inst_168_, v_w_170_, v_aig_193_, v___x_199_);
v_aig_201_ = lean_ctor_get(v_res_200_, 0);
lean_inc_ref(v_aig_201_);
v_vec_202_ = lean_ctor_get(v_res_200_, 1);
lean_inc_ref(v_vec_202_);
lean_dec_ref(v_res_200_);
v___x_203_ = lean_nat_mul(v_iterNum_172_, v_w_170_);
lean_inc(v_w_170_);
v___x_204_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_204_, 0, v_w_170_);
lean_ctor_set(v___x_204_, 1, v___x_203_);
lean_ctor_set(v___x_204_, 2, v_vec_202_);
lean_ctor_set(v___x_204_, 3, v_newLayer_174_);
v_res_205_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAppend___redArg(v_aig_201_, v___x_204_);
v_aig_206_ = lean_ctor_get(v_res_205_, 0);
lean_inc_ref(v_aig_206_);
v_vec_207_ = lean_ctor_get(v_res_205_, 1);
lean_inc_ref(v_vec_207_);
lean_dec_ref(v_res_205_);
v___x_208_ = lean_nat_add(v_iterNum_172_, v___x_188_);
lean_dec(v_iterNum_172_);
v_aig_169_ = v_aig_206_;
v_iterNum_172_ = v___x_208_;
v_newLayer_174_ = v_vec_207_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___redArg___boxed(lean_object* v_inst_212_, lean_object* v_inst_213_, lean_object* v_aig_214_, lean_object* v_w_215_, lean_object* v_len_216_, lean_object* v_iterNum_217_, lean_object* v_oldLayer_218_, lean_object* v_newLayer_219_){
_start:
{
lean_object* v_res_220_; 
v_res_220_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___redArg(v_inst_212_, v_inst_213_, v_aig_214_, v_w_215_, v_len_216_, v_iterNum_217_, v_oldLayer_218_, v_newLayer_219_);
lean_dec(v_len_216_);
return v_res_220_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go(lean_object* v_00_u03b1_221_, lean_object* v_inst_222_, lean_object* v_inst_223_, lean_object* v_outWidth_224_, lean_object* v_aig_225_, lean_object* v_w_226_, lean_object* v_len_227_, lean_object* v_iterNum_228_, lean_object* v_oldLayer_229_, lean_object* v_newLayer_230_, lean_object* v_hold_231_, lean_object* v_hout_232_){
_start:
{
lean_object* v___x_233_; 
v___x_233_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___redArg(v_inst_222_, v_inst_223_, v_aig_225_, v_w_226_, v_len_227_, v_iterNum_228_, v_oldLayer_229_, v_newLayer_230_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___boxed(lean_object* v_00_u03b1_234_, lean_object* v_inst_235_, lean_object* v_inst_236_, lean_object* v_outWidth_237_, lean_object* v_aig_238_, lean_object* v_w_239_, lean_object* v_len_240_, lean_object* v_iterNum_241_, lean_object* v_oldLayer_242_, lean_object* v_newLayer_243_, lean_object* v_hold_244_, lean_object* v_hout_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go(v_00_u03b1_234_, v_inst_235_, v_inst_236_, v_outWidth_237_, v_aig_238_, v_w_239_, v_len_240_, v_iterNum_241_, v_oldLayer_242_, v_newLayer_243_, v_hold_244_, v_hout_245_);
lean_dec(v_len_240_);
lean_dec(v_outWidth_237_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer___redArg(lean_object* v_inst_247_, lean_object* v_inst_248_, lean_object* v_aig_249_, lean_object* v_target_250_){
_start:
{
lean_object* v_w_251_; lean_object* v_len_252_; lean_object* v_oldLayer_253_; lean_object* v___x_254_; lean_object* v_initAcc_255_; lean_object* v___x_256_; 
v_w_251_ = lean_ctor_get(v_target_250_, 0);
lean_inc(v_w_251_);
v_len_252_ = lean_ctor_get(v_target_250_, 1);
lean_inc(v_len_252_);
v_oldLayer_253_ = lean_ctor_get(v_target_250_, 2);
lean_inc_ref(v_oldLayer_253_);
lean_dec_ref(v_target_250_);
v___x_254_ = lean_unsigned_to_nat(0u);
v_initAcc_255_ = lean_obj_once(&l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1, &l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1_once, _init_l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg___closed__1);
v___x_256_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer_go___redArg(v_inst_247_, v_inst_248_, v_aig_249_, v_w_251_, v_len_252_, v___x_254_, v_oldLayer_253_, v_initAcc_255_);
lean_dec(v_len_252_);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer(lean_object* v_00_u03b1_257_, lean_object* v_inst_258_, lean_object* v_inst_259_, lean_object* v_outWidth_260_, lean_object* v_aig_261_, lean_object* v_target_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer___redArg(v_inst_258_, v_inst_259_, v_aig_261_, v_target_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer___boxed(lean_object* v_00_u03b1_264_, lean_object* v_inst_265_, lean_object* v_inst_266_, lean_object* v_outWidth_267_, lean_object* v_aig_268_, lean_object* v_target_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer(v_00_u03b1_264_, v_inst_265_, v_inst_266_, v_outWidth_267_, v_aig_268_, v_target_269_);
lean_dec(v_outWidth_267_);
return v_res_270_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree_go___redArg(lean_object* v_inst_271_, lean_object* v_inst_272_, lean_object* v_w_273_, lean_object* v_aig_274_, lean_object* v_len_275_, lean_object* v_x_276_){
_start:
{
lean_object* v___x_277_; uint8_t v___x_278_; 
v___x_277_ = lean_unsigned_to_nat(1u);
v___x_278_ = lean_nat_dec_lt(v___x_277_, v_len_275_);
if (v___x_278_ == 0)
{
lean_object* v___x_279_; 
lean_dec(v_len_275_);
lean_dec(v_w_273_);
lean_dec_ref(v_inst_272_);
lean_dec_ref(v_inst_271_);
v___x_279_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_279_, 0, v_aig_274_);
lean_ctor_set(v___x_279_, 1, v_x_276_);
return v___x_279_;
}
else
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v_res_282_; lean_object* v_aig_283_; lean_object* v_vec_284_; lean_object* v___x_285_; 
v___x_280_ = lean_nat_add(v_len_275_, v___x_277_);
lean_inc(v_w_273_);
v___x_281_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_281_, 0, v_w_273_);
lean_ctor_set(v___x_281_, 1, v_len_275_);
lean_ctor_set(v___x_281_, 2, v_x_276_);
lean_inc_ref(v_inst_272_);
lean_inc_ref(v_inst_271_);
v_res_282_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopLayer___redArg(v_inst_271_, v_inst_272_, v_aig_274_, v___x_281_);
v_aig_283_ = lean_ctor_get(v_res_282_, 0);
lean_inc_ref(v_aig_283_);
v_vec_284_ = lean_ctor_get(v_res_282_, 1);
lean_inc_ref(v_vec_284_);
lean_dec_ref(v_res_282_);
v___x_285_ = lean_nat_shiftr(v___x_280_, v___x_277_);
lean_dec(v___x_280_);
v_aig_274_ = v_aig_283_;
v_len_275_ = v___x_285_;
v_x_276_ = v_vec_284_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree_go(lean_object* v_00_u03b1_287_, lean_object* v_inst_288_, lean_object* v_inst_289_, lean_object* v_w_290_, lean_object* v_aig_291_, lean_object* v_len_292_, lean_object* v_x_293_, lean_object* v_h_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree_go___redArg(v_inst_288_, v_inst_289_, v_w_290_, v_aig_291_, v_len_292_, v_x_293_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree___redArg(lean_object* v_inst_296_, lean_object* v_inst_297_, lean_object* v_w_298_, lean_object* v_aig_299_, lean_object* v_target_300_){
_start:
{
lean_object* v_len_301_; lean_object* v_x_302_; lean_object* v___x_303_; 
v_len_301_ = lean_ctor_get(v_target_300_, 0);
lean_inc(v_len_301_);
v_x_302_ = lean_ctor_get(v_target_300_, 1);
lean_inc_ref(v_x_302_);
lean_dec_ref(v_target_300_);
v___x_303_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree_go___redArg(v_inst_296_, v_inst_297_, v_w_298_, v_aig_299_, v_len_301_, v_x_302_);
return v___x_303_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree(lean_object* v_00_u03b1_304_, lean_object* v_inst_305_, lean_object* v_inst_306_, lean_object* v_w_307_, lean_object* v_aig_308_, lean_object* v_target_309_){
_start:
{
lean_object* v___x_310_; 
v___x_310_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree___redArg(v_inst_305_, v_inst_306_, v_w_307_, v_aig_308_, v_target_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpop___redArg(lean_object* v_inst_311_, lean_object* v_inst_312_, lean_object* v_w_313_, lean_object* v_aig_314_, lean_object* v_x_315_){
_start:
{
lean_object* v___x_316_; uint8_t v___x_317_; 
v___x_316_ = lean_unsigned_to_nat(1u);
v___x_317_ = lean_nat_dec_lt(v___x_316_, v_w_313_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; uint8_t v___x_319_; 
lean_dec_ref(v_inst_312_);
lean_dec_ref(v_inst_311_);
v___x_318_ = lean_unsigned_to_nat(0u);
v___x_319_ = lean_nat_dec_lt(v___x_318_, v_w_313_);
if (v___x_319_ == 0)
{
lean_object* v___x_320_; lean_object* v_zero_321_; lean_object* v___x_322_; 
lean_dec_ref(v_x_315_);
v___x_320_ = l_BitVec_ofNat(v_w_313_, v___x_318_);
v_zero_321_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastConst___redArg(v_w_313_, v___x_320_);
lean_dec(v___x_320_);
lean_dec(v_w_313_);
v___x_322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_322_, 0, v_aig_314_);
lean_ctor_set(v___x_322_, 1, v_zero_321_);
return v___x_322_;
}
else
{
lean_object* v___x_323_; 
lean_dec(v_w_313_);
v___x_323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_323_, 0, v_aig_314_);
lean_ctor_set(v___x_323_, 1, v_x_315_);
return v___x_323_;
}
}
else
{
lean_object* v___x_324_; lean_object* v_res_325_; lean_object* v_aig_326_; lean_object* v_vec_327_; lean_object* v___x_329_; uint8_t v_isShared_330_; uint8_t v_isSharedCheck_335_; 
lean_inc(v_w_313_);
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v_w_313_);
lean_ctor_set(v___x_324_, 1, v_x_315_);
v_res_325_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastExtractAndExtend___redArg(v_aig_314_, v___x_324_);
v_aig_326_ = lean_ctor_get(v_res_325_, 0);
v_vec_327_ = lean_ctor_get(v_res_325_, 1);
v_isSharedCheck_335_ = !lean_is_exclusive(v_res_325_);
if (v_isSharedCheck_335_ == 0)
{
v___x_329_ = v_res_325_;
v_isShared_330_ = v_isSharedCheck_335_;
goto v_resetjp_328_;
}
else
{
lean_inc(v_vec_327_);
lean_inc(v_aig_326_);
lean_dec(v_res_325_);
v___x_329_ = lean_box(0);
v_isShared_330_ = v_isSharedCheck_335_;
goto v_resetjp_328_;
}
v_resetjp_328_:
{
lean_object* v___x_332_; 
lean_inc(v_w_313_);
if (v_isShared_330_ == 0)
{
lean_ctor_set(v___x_329_, 0, v_w_313_);
v___x_332_ = v___x_329_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v_w_313_);
lean_ctor_set(v_reuseFailAlloc_334_, 1, v_vec_327_);
v___x_332_ = v_reuseFailAlloc_334_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
lean_object* v___x_333_; 
v___x_333_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpopTree___redArg(v_inst_311_, v_inst_312_, v_w_313_, v_aig_326_, v___x_332_);
return v___x_333_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpop(lean_object* v_00_u03b1_336_, lean_object* v_inst_337_, lean_object* v_inst_338_, lean_object* v_w_339_, lean_object* v_aig_340_, lean_object* v_x_341_){
_start:
{
lean_object* v___x_342_; 
v___x_342_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastCpop___redArg(v_inst_337_, v_inst_338_, v_w_339_, v_aig_340_, v_x_341_);
return v___x_342_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Sub(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Append(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Sub(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Append(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(builtin);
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
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Sub(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Append(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_If(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Const(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Sub(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Extract(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Append(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_ZeroExtend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Sat_AIG_If(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Cpop(builtin);
}
#ifdef __cplusplus
}
#endif
