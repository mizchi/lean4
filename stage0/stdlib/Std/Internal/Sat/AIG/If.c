// Lean compiler output
// Module: Std.Internal.Sat.AIG.If
// Imports: public import Std.Internal.Sat.AIG.LawfulVecOperator import Init.Omega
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_nat_lor(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkIfCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkIfCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_ite_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_ite_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_ite_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed(lean_object* v_inst_1_, lean_object* v_inst_2_, lean_object* v_aig_3_, lean_object* v_input_4_){
_start:
{
lean_object* v_discr_5_; lean_object* v_lhs_6_; lean_object* v_rhs_7_; lean_object* v___x_8_; lean_struct_o_o_u8 v_res_9_; lean_object* v_aig_10_; lean_object* v_gate_11_; uint8_t v_invert_12_; lean_object* v___x_14_; uint8_t v_isShared_15_; uint8_t v_isSharedCheck_46_; 
v_discr_5_ = lean_ctor_get(v_input_4_, 0);
lean_inc_ref_n(v_discr_5_, 2);
v_lhs_6_ = lean_ctor_get(v_input_4_, 1);
lean_inc_ref(v_lhs_6_);
v_rhs_7_ = lean_ctor_get(v_input_4_, 2);
lean_inc_ref(v_rhs_7_);
lean_dec_ref(v_input_4_);
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v_discr_5_);
lean_ctor_set(v___x_8_, 1, v_lhs_6_);
lean_inc_ref(v_inst_2_);
lean_inc_ref(v_inst_1_);
v_res_9_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_1_, v_inst_2_, v_aig_3_, v___x_8_);
v_aig_10_ = v_res_9_.f0;
v_gate_11_ = lean_ctor_get(v_discr_5_, 0);
v_invert_12_ = lean_ctor_get_uint8(v_discr_5_, sizeof(void*)*1);
v_isSharedCheck_46_ = !lean_is_exclusive(v_discr_5_);
if (v_isSharedCheck_46_ == 0)
{
v___x_14_ = v_discr_5_;
v_isShared_15_ = v_isSharedCheck_46_;
goto v_resetjp_13_;
}
else
{
lean_inc(v_gate_11_);
lean_dec(v_discr_5_);
v___x_14_ = lean_box(0);
v_isShared_15_ = v_isSharedCheck_46_;
goto v_resetjp_13_;
}
v_resetjp_13_:
{
lean_object* v_gate_16_; uint8_t v_invert_17_; lean_object* v___x_19_; uint8_t v_isShared_20_; uint8_t v_isSharedCheck_45_; 
v_gate_16_ = lean_ctor_get(v_rhs_7_, 0);
v_invert_17_ = lean_ctor_get_uint8(v_rhs_7_, sizeof(void*)*1);
v_isSharedCheck_45_ = !lean_is_exclusive(v_rhs_7_);
if (v_isSharedCheck_45_ == 0)
{
v___x_19_ = v_rhs_7_;
v_isShared_20_ = v_isSharedCheck_45_;
goto v_resetjp_18_;
}
else
{
lean_inc(v_gate_16_);
lean_dec(v_rhs_7_);
v___x_19_ = lean_box(0);
v_isShared_20_ = v_isSharedCheck_45_;
goto v_resetjp_18_;
}
v_resetjp_18_:
{
lean_object* v_aig_22_; lean_object* v_ref_23_; 
if (v_invert_12_ == 0)
{
uint8_t v___x_41_; lean_object* v___x_42_; 
v___x_41_ = 1;
v___x_42_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_42_, 0, v_gate_11_);
lean_ctor_set_uint8(v___x_42_, sizeof(void*)*1, v___x_41_);
lean_inc_ref(v_aig_10_);
v_aig_22_ = v_aig_10_;
v_ref_23_ = v___x_42_;
goto v___jp_21_;
}
else
{
uint8_t v___x_43_; lean_object* v___x_44_; 
v___x_43_ = 0;
v___x_44_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_44_, 0, v_gate_11_);
lean_ctor_set_uint8(v___x_44_, sizeof(void*)*1, v___x_43_);
lean_inc_ref(v_aig_10_);
v_aig_22_ = v_aig_10_;
v_ref_23_ = v___x_44_;
goto v___jp_21_;
}
v___jp_21_:
{
lean_object* v___x_25_; 
if (v_isShared_20_ == 0)
{
v___x_25_ = v___x_19_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v_gate_16_);
lean_ctor_set_uint8(v_reuseFailAlloc_40_, sizeof(void*)*1, v_invert_17_);
v___x_25_ = v_reuseFailAlloc_40_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
lean_object* v___x_26_; lean_struct_o_o_u8 v_res_27_; lean_object* v_aig_28_; lean_object* v___f_29_; uint8_t v___f_30_; lean_object* v_ref_32_; 
v___x_26_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_26_, 0, v_ref_23_);
lean_ctor_set(v___x_26_, 1, v___x_25_);
lean_inc_ref(v_inst_2_);
lean_inc_ref(v_inst_1_);
v_res_27_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_1_, v_inst_2_, v_aig_22_, v___x_26_);
v_aig_28_ = v_res_27_.f0;
v___f_29_ = v_res_27_.f1;
v___f_30_ = v_res_27_.f2;
if (v_isShared_15_ == 0)
{
lean_ctor_set(v___x_14_, 0, v___f_29_);
v_ref_32_ = v___x_14_;
goto v_reusejp_31_;
}
else
{
lean_object* v_reuseFailAlloc_39_; 
v_reuseFailAlloc_39_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_39_, 0, v___f_29_);
v_ref_32_ = v_reuseFailAlloc_39_;
goto v_reusejp_31_;
}
v_reusejp_31_:
{
lean_object* v_gate_33_; uint8_t v_invert_34_; lean_object* v___f_35_; lean_object* v_lhsRef_36_; lean_object* v___x_37_; lean_struct_o_o_u8 v___x_38_; 
lean_ctor_set_uint8(v_ref_32_, sizeof(void*)*1, v___f_30_);
v_gate_33_ = v_res_9_.f1;
v_invert_34_ = v_res_9_.f2;
v___f_35_ = v_res_9_.f0;
lean_dec_ref(v___f_35_);
v_lhsRef_36_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_lhsRef_36_, 0, v_gate_33_);
lean_ctor_set_uint8(v_lhsRef_36_, sizeof(void*)*1, v_invert_34_);
v___x_37_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_37_, 0, v_lhsRef_36_);
lean_ctor_set(v___x_37_, 1, v_ref_32_);
v___x_38_ = l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(v_inst_1_, v_inst_2_, v_aig_28_, v___x_37_);
return v___x_38_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkIfCached___redArg(lean_object* v_inst_47_, lean_object* v_inst_48_, lean_object* v_aig_49_, lean_object* v_input_50_){
_start:
{
lean_struct_o_o_u8 v___r_51_; lean_object* v___f_52_; lean_object* v___f_53_; uint8_t v___f_54_; lean_object* v___y_55_; lean_object* v___y_56_; 
v___r_51_ = l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed(v_inst_47_, v_inst_48_, v_aig_49_, v_input_50_);
v___f_52_ = v___r_51_.f0;
v___f_53_ = v___r_51_.f1;
v___f_54_ = v___r_51_.f2;
v___y_55_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_55_, 0, v___f_53_);
lean_ctor_set_uint8(v___y_55_, sizeof(void*)*1, v___f_54_);
v___y_56_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_56_, 0, v___f_52_);
lean_ctor_set(v___y_56_, 1, v___y_55_);
return v___y_56_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed___boxed(lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_aig_59_, lean_object* v_input_60_){
_start:
{
lean_struct_o_o_u8 v_res_61_; lean_object* v_r_62_; 
v_res_61_ = l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed(v_inst_57_, v_inst_58_, v_aig_59_, v_input_60_);
v_r_62_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_62_, 0, v_res_61_.f0);
lean_ctor_set(v_r_62_, 1, v_res_61_.f1);
lean_ctor_set(v_r_62_, 2, lean_box(v_res_61_.f2));
return v_r_62_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkIfCached(lean_object* v_00_u03b1_63_, lean_object* v_inst_64_, lean_object* v_inst_65_, lean_object* v_aig_66_, lean_object* v_input_67_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = l_Std_Internal_Sat_AIG_mkIfCached___redArg(v_inst_64_, v_inst_65_, v_aig_66_, v_input_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___usize(lean_object* v_inst_69_, lean_object* v_inst_70_, size_t v_w_71_, lean_object* v_aig_72_, size_t v_curr_73_, lean_object* v_discr_74_, lean_object* v_lhs_75_, lean_object* v_rhs_76_, lean_object* v_s_77_){
_start:
{
uint8_t v___x_78_; 
v___x_78_ = lean_usize_dec_lt(v_curr_73_, v_w_71_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; 
lean_dec_ref(v_discr_74_);
lean_dec_ref(v_inst_70_);
lean_dec_ref(v_inst_69_);
v___x_79_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_79_, 0, v_aig_72_);
lean_ctor_set(v___x_79_, 1, v_s_77_);
return v___x_79_;
}
else
{
lean_object* v___y_81_; lean_object* v___y_82_; lean_object* v___y_107_; lean_object* v_ref_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; uint8_t v___x_122_; 
v_ref_117_ = lean_array_uget_borrowed(v_lhs_75_, v_curr_73_);
v___x_118_ = lean_unsigned_to_nat(1u);
v___x_119_ = lean_nat_shiftr(v_ref_117_, v___x_118_);
v___x_120_ = lean_nat_land(v___x_118_, v_ref_117_);
v___x_121_ = lean_unsigned_to_nat(0u);
v___x_122_ = lean_nat_dec_eq(v___x_120_, v___x_121_);
lean_dec(v___x_120_);
if (v___x_122_ == 0)
{
lean_object* v___x_123_; 
v___x_123_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_123_, 0, v___x_119_);
lean_ctor_set_uint8(v___x_123_, sizeof(void*)*1, v___x_78_);
v___y_107_ = v___x_123_;
goto v___jp_106_;
}
else
{
uint8_t v___x_124_; lean_object* v___x_125_; 
v___x_124_ = 0;
v___x_125_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_125_, 0, v___x_119_);
lean_ctor_set_uint8(v___x_125_, sizeof(void*)*1, v___x_124_);
v___y_107_ = v___x_125_;
goto v___jp_106_;
}
v___jp_80_:
{
lean_object* v_input_83_; lean_struct_o_o_u8 v_res_84_; lean_object* v_aig_85_; lean_object* v_gate_86_; uint8_t v_invert_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_105_; 
lean_inc_ref(v_discr_74_);
v_input_83_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_input_83_, 0, v_discr_74_);
lean_ctor_set(v_input_83_, 1, v___y_81_);
lean_ctor_set(v_input_83_, 2, v___y_82_);
lean_inc_ref(v_inst_70_);
lean_inc_ref(v_inst_69_);
v_res_84_ = l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed(v_inst_69_, v_inst_70_, v_aig_72_, v_input_83_);
v_aig_85_ = v_res_84_.f0;
lean_inc_ref(v_aig_85_);
v_gate_86_ = lean_ctor_get(v_discr_74_, 0);
v_invert_87_ = lean_ctor_get_uint8(v_discr_74_, sizeof(void*)*1);
v_isSharedCheck_105_ = !lean_is_exclusive(v_discr_74_);
if (v_isSharedCheck_105_ == 0)
{
v___x_89_ = v_discr_74_;
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_gate_86_);
lean_dec(v_discr_74_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_105_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
lean_object* v_gate_91_; uint8_t v_invert_92_; lean_object* v___f_93_; lean_object* v_discr_95_; 
v_gate_91_ = v_res_84_.f1;
v_invert_92_ = v_res_84_.f2;
v___f_93_ = v_res_84_.f0;
lean_dec_ref(v___f_93_);
if (v_isShared_90_ == 0)
{
v_discr_95_ = v___x_89_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_gate_86_);
lean_ctor_set_uint8(v_reuseFailAlloc_104_, sizeof(void*)*1, v_invert_87_);
v_discr_95_ = v_reuseFailAlloc_104_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v_s_100_; size_t v___x_101_; size_t v___x_102_; 
v___x_96_ = lean_unsigned_to_nat(2u);
v___x_97_ = lean_nat_mul(v_gate_91_, v___x_96_);
lean_dec(v_gate_91_);
v___x_98_ = l_Bool_toNat(v_invert_92_);
v___x_99_ = lean_nat_lor(v___x_97_, v___x_98_);
lean_dec(v___x_98_);
lean_dec(v___x_97_);
v_s_100_ = lean_array_push(v_s_77_, v___x_99_);
v___x_101_ = ((size_t)1ULL);
v___x_102_ = lean_usize_add(v_curr_73_, v___x_101_);
v_aig_72_ = v_aig_85_;
v_curr_73_ = v___x_102_;
v_discr_74_ = v_discr_95_;
v_s_77_ = v_s_100_;
goto _start;
}
}
}
v___jp_106_:
{
lean_object* v_ref_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; uint8_t v___x_113_; 
v_ref_108_ = lean_array_uget_borrowed(v_rhs_76_, v_curr_73_);
v___x_109_ = lean_unsigned_to_nat(1u);
v___x_110_ = lean_nat_shiftr(v_ref_108_, v___x_109_);
v___x_111_ = lean_nat_land(v___x_109_, v_ref_108_);
v___x_112_ = lean_unsigned_to_nat(0u);
v___x_113_ = lean_nat_dec_eq(v___x_111_, v___x_112_);
lean_dec(v___x_111_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; 
v___x_114_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_114_, 0, v___x_110_);
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*1, v___x_78_);
v___y_81_ = v___y_107_;
v___y_82_ = v___x_114_;
goto v___jp_80_;
}
else
{
uint8_t v___x_115_; lean_object* v___x_116_; 
v___x_115_ = 0;
v___x_116_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_116_, 0, v___x_110_);
lean_ctor_set_uint8(v___x_116_, sizeof(void*)*1, v___x_115_);
v___y_81_ = v___y_107_;
v___y_82_ = v___x_116_;
goto v___jp_80_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg(lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_w_128_, lean_object* v_aig_129_, lean_object* v_curr_130_, lean_object* v_discr_131_, lean_object* v_lhs_132_, lean_object* v_rhs_133_, lean_object* v_s_134_){
_start:
{
uint8_t v___x_184_; 
v___x_184_ = lean_is_scalar(v_w_128_);
if (v___x_184_ == 0)
{
goto v___jp_135_;
}
else
{
uint8_t v___x_185_; 
v___x_185_ = lean_is_scalar(v_curr_130_);
if (v___x_185_ == 0)
{
goto v___jp_135_;
}
else
{
size_t v___x_186_; size_t v___x_187_; lean_object* v___x_188_; 
v___x_186_ = lean_usize_of_nat(v_w_128_);
v___x_187_ = lean_usize_of_nat(v_curr_130_);
lean_dec(v_curr_130_);
v___x_188_ = l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___usize(v_inst_126_, v_inst_127_, v___x_186_, v_aig_129_, v___x_187_, v_discr_131_, v_lhs_132_, v_rhs_133_, v_s_134_);
return v___x_188_;
}
}
v___jp_135_:
{
uint8_t v___x_136_; 
v___x_136_ = lean_nat_dec_lt(v_curr_130_, v_w_128_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; 
lean_dec_ref(v_discr_131_);
lean_dec(v_curr_130_);
lean_dec_ref(v_inst_127_);
lean_dec_ref(v_inst_126_);
v___x_137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_137_, 0, v_aig_129_);
lean_ctor_set(v___x_137_, 1, v_s_134_);
return v___x_137_;
}
else
{
lean_object* v___y_139_; lean_object* v___y_140_; lean_object* v___y_165_; lean_object* v_ref_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; uint8_t v___x_180_; 
v_ref_175_ = lean_array_fget_borrowed(v_lhs_132_, v_curr_130_);
v___x_176_ = lean_unsigned_to_nat(1u);
v___x_177_ = lean_nat_shiftr(v_ref_175_, v___x_176_);
v___x_178_ = lean_nat_land(v___x_176_, v_ref_175_);
v___x_179_ = lean_unsigned_to_nat(0u);
v___x_180_ = lean_nat_dec_eq(v___x_178_, v___x_179_);
lean_dec(v___x_178_);
if (v___x_180_ == 0)
{
lean_object* v___x_181_; 
v___x_181_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_181_, 0, v___x_177_);
lean_ctor_set_uint8(v___x_181_, sizeof(void*)*1, v___x_136_);
v___y_165_ = v___x_181_;
goto v___jp_164_;
}
else
{
uint8_t v___x_182_; lean_object* v___x_183_; 
v___x_182_ = 0;
v___x_183_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_183_, 0, v___x_177_);
lean_ctor_set_uint8(v___x_183_, sizeof(void*)*1, v___x_182_);
v___y_165_ = v___x_183_;
goto v___jp_164_;
}
v___jp_138_:
{
lean_object* v_input_141_; lean_struct_o_o_u8 v_res_142_; lean_object* v_aig_143_; lean_object* v_gate_144_; uint8_t v_invert_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_163_; 
lean_inc_ref(v_discr_131_);
v_input_141_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_input_141_, 0, v_discr_131_);
lean_ctor_set(v_input_141_, 1, v___y_139_);
lean_ctor_set(v_input_141_, 2, v___y_140_);
lean_inc_ref(v_inst_127_);
lean_inc_ref(v_inst_126_);
v_res_142_ = l_Std_Internal_Sat_AIG_mkIfCached___redArg___unboxed(v_inst_126_, v_inst_127_, v_aig_129_, v_input_141_);
v_aig_143_ = v_res_142_.f0;
lean_inc_ref(v_aig_143_);
v_gate_144_ = lean_ctor_get(v_discr_131_, 0);
v_invert_145_ = lean_ctor_get_uint8(v_discr_131_, sizeof(void*)*1);
v_isSharedCheck_163_ = !lean_is_exclusive(v_discr_131_);
if (v_isSharedCheck_163_ == 0)
{
v___x_147_ = v_discr_131_;
v_isShared_148_ = v_isSharedCheck_163_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_gate_144_);
lean_dec(v_discr_131_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_163_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v_gate_149_; uint8_t v_invert_150_; lean_object* v___f_151_; lean_object* v_discr_153_; 
v_gate_149_ = v_res_142_.f1;
v_invert_150_ = v_res_142_.f2;
v___f_151_ = v_res_142_.f0;
lean_dec_ref(v___f_151_);
if (v_isShared_148_ == 0)
{
v_discr_153_ = v___x_147_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v_gate_144_);
lean_ctor_set_uint8(v_reuseFailAlloc_162_, sizeof(void*)*1, v_invert_145_);
v_discr_153_ = v_reuseFailAlloc_162_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v_s_160_; 
v___x_154_ = lean_unsigned_to_nat(1u);
v___x_155_ = lean_nat_add(v_curr_130_, v___x_154_);
lean_dec(v_curr_130_);
v___x_156_ = lean_unsigned_to_nat(2u);
v___x_157_ = lean_nat_mul(v_gate_149_, v___x_156_);
lean_dec(v_gate_149_);
v___x_158_ = l_Bool_toNat(v_invert_150_);
v___x_159_ = lean_nat_lor(v___x_157_, v___x_158_);
lean_dec(v___x_158_);
lean_dec(v___x_157_);
v_s_160_ = lean_array_push(v_s_134_, v___x_159_);
v_aig_129_ = v_aig_143_;
v_curr_130_ = v___x_155_;
v_discr_131_ = v_discr_153_;
v_s_134_ = v_s_160_;
goto _start;
}
}
}
v___jp_164_:
{
lean_object* v_ref_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; 
v_ref_166_ = lean_array_fget_borrowed(v_rhs_133_, v_curr_130_);
v___x_167_ = lean_unsigned_to_nat(1u);
v___x_168_ = lean_nat_shiftr(v_ref_166_, v___x_167_);
v___x_169_ = lean_nat_land(v___x_167_, v_ref_166_);
v___x_170_ = lean_unsigned_to_nat(0u);
v___x_171_ = lean_nat_dec_eq(v___x_169_, v___x_170_);
lean_dec(v___x_169_);
if (v___x_171_ == 0)
{
lean_object* v___x_172_; 
v___x_172_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_172_, 0, v___x_168_);
lean_ctor_set_uint8(v___x_172_, sizeof(void*)*1, v___x_136_);
v___y_139_ = v___y_165_;
v___y_140_ = v___x_172_;
goto v___jp_138_;
}
else
{
uint8_t v___x_173_; lean_object* v___x_174_; 
v___x_173_ = 0;
v___x_174_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_174_, 0, v___x_168_);
lean_ctor_set_uint8(v___x_174_, sizeof(void*)*1, v___x_173_);
v___y_139_ = v___y_165_;
v___y_140_ = v___x_174_;
goto v___jp_138_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___usize___boxed(lean_object* v_inst_189_, lean_object* v_inst_190_, lean_object* v_w_191_, lean_object* v_aig_192_, lean_object* v_curr_193_, lean_object* v_discr_194_, lean_object* v_lhs_195_, lean_object* v_rhs_196_, lean_object* v_s_197_){
_start:
{
size_t v_w_boxed_198_; size_t v_curr_boxed_199_; lean_object* v_res_200_; 
v_w_boxed_198_ = lean_unbox_usize(v_w_191_);
lean_dec(v_w_191_);
v_curr_boxed_199_ = lean_unbox_usize(v_curr_193_);
lean_dec(v_curr_193_);
v_res_200_ = l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___usize(v_inst_189_, v_inst_190_, v_w_boxed_198_, v_aig_192_, v_curr_boxed_199_, v_discr_194_, v_lhs_195_, v_rhs_196_, v_s_197_);
lean_dec_ref(v_rhs_196_);
lean_dec_ref(v_lhs_195_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg___boxed(lean_object* v_inst_201_, lean_object* v_inst_202_, lean_object* v_w_203_, lean_object* v_aig_204_, lean_object* v_curr_205_, lean_object* v_discr_206_, lean_object* v_lhs_207_, lean_object* v_rhs_208_, lean_object* v_s_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg(v_inst_201_, v_inst_202_, v_w_203_, v_aig_204_, v_curr_205_, v_discr_206_, v_lhs_207_, v_rhs_208_, v_s_209_);
lean_dec_ref(v_rhs_208_);
lean_dec_ref(v_lhs_207_);
lean_dec(v_w_203_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go(lean_object* v_00_u03b1_211_, lean_object* v_inst_212_, lean_object* v_inst_213_, lean_object* v_w_214_, lean_object* v_aig_215_, lean_object* v_curr_216_, lean_object* v_hcurr_217_, lean_object* v_discr_218_, lean_object* v_lhs_219_, lean_object* v_rhs_220_, lean_object* v_s_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg(v_inst_212_, v_inst_213_, v_w_214_, v_aig_215_, v_curr_216_, v_discr_218_, v_lhs_219_, v_rhs_220_, v_s_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite_go___boxed(lean_object* v_00_u03b1_223_, lean_object* v_inst_224_, lean_object* v_inst_225_, lean_object* v_w_226_, lean_object* v_aig_227_, lean_object* v_curr_228_, lean_object* v_hcurr_229_, lean_object* v_discr_230_, lean_object* v_lhs_231_, lean_object* v_rhs_232_, lean_object* v_s_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = l_Std_Internal_Sat_AIG_RefVec_ite_go(v_00_u03b1_223_, v_inst_224_, v_inst_225_, v_w_226_, v_aig_227_, v_curr_228_, v_hcurr_229_, v_discr_230_, v_lhs_231_, v_rhs_232_, v_s_233_);
lean_dec_ref(v_rhs_232_);
lean_dec_ref(v_lhs_231_);
lean_dec(v_w_226_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg(lean_object* v_inst_235_, lean_object* v_inst_236_, lean_object* v_w_237_, lean_object* v_aig_238_, lean_object* v_input_239_){
_start:
{
lean_object* v_discr_240_; lean_object* v_lhs_241_; lean_object* v_rhs_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v_discr_240_ = lean_ctor_get(v_input_239_, 0);
lean_inc_ref(v_discr_240_);
v_lhs_241_ = lean_ctor_get(v_input_239_, 1);
lean_inc_ref(v_lhs_241_);
v_rhs_242_ = lean_ctor_get(v_input_239_, 2);
lean_inc_ref(v_rhs_242_);
lean_dec_ref(v_input_239_);
v___x_243_ = lean_unsigned_to_nat(0u);
v___x_244_ = lean_mk_empty_array_with_capacity(v_w_237_);
v___x_245_ = l_Std_Internal_Sat_AIG_RefVec_ite_go___redArg(v_inst_235_, v_inst_236_, v_w_237_, v_aig_238_, v___x_243_, v_discr_240_, v_lhs_241_, v_rhs_242_, v___x_244_);
lean_dec_ref(v_rhs_242_);
lean_dec_ref(v_lhs_241_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___redArg___boxed(lean_object* v_inst_246_, lean_object* v_inst_247_, lean_object* v_w_248_, lean_object* v_aig_249_, lean_object* v_input_250_){
_start:
{
lean_object* v_res_251_; 
v_res_251_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_246_, v_inst_247_, v_w_248_, v_aig_249_, v_input_250_);
lean_dec(v_w_248_);
return v_res_251_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite(lean_object* v_00_u03b1_252_, lean_object* v_inst_253_, lean_object* v_inst_254_, lean_object* v_w_255_, lean_object* v_aig_256_, lean_object* v_input_257_){
_start:
{
lean_object* v___x_258_; 
v___x_258_ = l_Std_Internal_Sat_AIG_RefVec_ite___redArg(v_inst_253_, v_inst_254_, v_w_255_, v_aig_256_, v_input_257_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_ite___boxed(lean_object* v_00_u03b1_259_, lean_object* v_inst_260_, lean_object* v_inst_261_, lean_object* v_w_262_, lean_object* v_aig_263_, lean_object* v_input_264_){
_start:
{
lean_object* v_res_265_; 
v_res_265_ = l_Std_Internal_Sat_AIG_RefVec_ite(v_00_u03b1_259_, v_inst_260_, v_inst_261_, v_w_262_, v_aig_263_, v_input_264_);
lean_dec(v_w_262_);
return v_res_265_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_ite_match__1_splitter___redArg(lean_object* v_input_266_, lean_object* v_h__1_267_){
_start:
{
lean_object* v_discr_268_; lean_object* v_lhs_269_; lean_object* v_rhs_270_; lean_object* v___x_271_; 
v_discr_268_ = lean_ctor_get(v_input_266_, 0);
lean_inc_ref(v_discr_268_);
v_lhs_269_ = lean_ctor_get(v_input_266_, 1);
lean_inc_ref(v_lhs_269_);
v_rhs_270_ = lean_ctor_get(v_input_266_, 2);
lean_inc_ref(v_rhs_270_);
lean_dec_ref(v_input_266_);
v___x_271_ = lean_apply_3(v_h__1_267_, v_discr_268_, v_lhs_269_, v_rhs_270_);
return v___x_271_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_ite_match__1_splitter(lean_object* v_00_u03b1_272_, lean_object* v_inst_273_, lean_object* v_inst_274_, lean_object* v_w_275_, lean_object* v_aig_276_, lean_object* v_motive_277_, lean_object* v_input_278_, lean_object* v_h__1_279_){
_start:
{
lean_object* v_discr_280_; lean_object* v_lhs_281_; lean_object* v_rhs_282_; lean_object* v___x_283_; 
v_discr_280_ = lean_ctor_get(v_input_278_, 0);
lean_inc_ref(v_discr_280_);
v_lhs_281_ = lean_ctor_get(v_input_278_, 1);
lean_inc_ref(v_lhs_281_);
v_rhs_282_ = lean_ctor_get(v_input_278_, 2);
lean_inc_ref(v_rhs_282_);
lean_dec_ref(v_input_278_);
v___x_283_ = lean_apply_3(v_h__1_279_, v_discr_280_, v_lhs_281_, v_rhs_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_ite_match__1_splitter___boxed(lean_object* v_00_u03b1_284_, lean_object* v_inst_285_, lean_object* v_inst_286_, lean_object* v_w_287_, lean_object* v_aig_288_, lean_object* v_motive_289_, lean_object* v_input_290_, lean_object* v_h__1_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_ite_match__1_splitter(v_00_u03b1_284_, v_inst_285_, v_inst_286_, v_w_287_, v_aig_288_, v_motive_289_, v_input_290_, v_h__1_291_);
lean_dec_ref(v_aig_288_);
lean_dec(v_w_287_);
lean_dec_ref(v_inst_286_);
lean_dec_ref(v_inst_285_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___redArg(lean_object* v_s_293_, lean_object* v_h__1_294_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = lean_apply_2(v_h__1_294_, v_s_293_, lean_box(0));
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(lean_object* v_00_u03b1_296_, lean_object* v_inst_297_, lean_object* v_inst_298_, lean_object* v_aig_299_, lean_object* v_len_300_, lean_object* v_motive_301_, lean_object* v_s_302_, lean_object* v_h__1_303_){
_start:
{
lean_object* v___x_304_; 
v___x_304_ = lean_apply_2(v_h__1_303_, v_s_302_, lean_box(0));
return v___x_304_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___boxed(lean_object* v_00_u03b1_305_, lean_object* v_inst_306_, lean_object* v_inst_307_, lean_object* v_aig_308_, lean_object* v_len_309_, lean_object* v_motive_310_, lean_object* v_s_311_, lean_object* v_h__1_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l___private_Std_Internal_Sat_AIG_If_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(v_00_u03b1_305_, v_inst_306_, v_inst_307_, v_aig_308_, v_len_309_, v_motive_310_, v_s_311_, v_h__1_312_);
lean_dec(v_len_309_);
lean_dec_ref(v_aig_308_);
lean_dec_ref(v_inst_307_);
lean_dec_ref(v_inst_306_);
return v_res_313_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_If(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_If(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_If(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_If(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_If(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_If(builtin);
}
#ifdef __cplusplus
}
#endif
