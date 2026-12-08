// Lean compiler output
// Module: Std.Internal.Sat.AIG.CachedGates
// Imports: public import Std.Internal.Sat.AIG.CachedLemmas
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
lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_mkGateCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkNotCached___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkNotCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkNotCached___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAndCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAndCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkOrCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkOrCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkXorCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkXorCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkBEqCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkBEqCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkBEqCached___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkBEqCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkImpCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkImpCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkImpCached___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkImpCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkNotCached___redArg(lean_object* v_aig_1_, lean_object* v_gate_2_){
_start:
{
uint8_t v_invert_3_; 
v_invert_3_ = lean_ctor_get_uint8(v_gate_2_, sizeof(void*)*1);
if (v_invert_3_ == 0)
{
lean_object* v_gate_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_13_; 
v_gate_4_ = lean_ctor_get(v_gate_2_, 0);
v_isSharedCheck_13_ = !lean_is_exclusive(v_gate_2_);
if (v_isSharedCheck_13_ == 0)
{
v___x_6_ = v_gate_2_;
v_isShared_7_ = v_isSharedCheck_13_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_gate_4_);
lean_dec(v_gate_2_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_13_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
uint8_t v___x_8_; lean_object* v___x_10_; 
v___x_8_ = 1;
if (v_isShared_7_ == 0)
{
v___x_10_ = v___x_6_;
goto v_reusejp_9_;
}
else
{
lean_object* v_reuseFailAlloc_12_; 
v_reuseFailAlloc_12_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_12_, 0, v_gate_4_);
v___x_10_ = v_reuseFailAlloc_12_;
goto v_reusejp_9_;
}
v_reusejp_9_:
{
lean_object* v___x_11_; 
lean_ctor_set_uint8(v___x_10_, sizeof(void*)*1, v___x_8_);
v___x_11_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_11_, 0, v_aig_1_);
lean_ctor_set(v___x_11_, 1, v___x_10_);
return v___x_11_;
}
}
}
else
{
lean_object* v_gate_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_23_; 
v_gate_14_ = lean_ctor_get(v_gate_2_, 0);
v_isSharedCheck_23_ = !lean_is_exclusive(v_gate_2_);
if (v_isSharedCheck_23_ == 0)
{
v___x_16_ = v_gate_2_;
v_isShared_17_ = v_isSharedCheck_23_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_gate_14_);
lean_dec(v_gate_2_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_23_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
uint8_t v___x_18_; lean_object* v___x_20_; 
v___x_18_ = 0;
if (v_isShared_17_ == 0)
{
v___x_20_ = v___x_16_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v_gate_14_);
v___x_20_ = v_reuseFailAlloc_22_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
lean_object* v___x_21_; 
lean_ctor_set_uint8(v___x_20_, sizeof(void*)*1, v___x_18_);
v___x_21_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_21_, 0, v_aig_1_);
lean_ctor_set(v___x_21_, 1, v___x_20_);
return v___x_21_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkNotCached(lean_object* v_00_u03b1_24_, lean_object* v_inst_25_, lean_object* v_inst_26_, lean_object* v_aig_27_, lean_object* v_gate_28_){
_start:
{
uint8_t v_invert_29_; 
v_invert_29_ = lean_ctor_get_uint8(v_gate_28_, sizeof(void*)*1);
if (v_invert_29_ == 0)
{
lean_object* v_gate_30_; lean_object* v___x_32_; uint8_t v_isShared_33_; uint8_t v_isSharedCheck_39_; 
v_gate_30_ = lean_ctor_get(v_gate_28_, 0);
v_isSharedCheck_39_ = !lean_is_exclusive(v_gate_28_);
if (v_isSharedCheck_39_ == 0)
{
v___x_32_ = v_gate_28_;
v_isShared_33_ = v_isSharedCheck_39_;
goto v_resetjp_31_;
}
else
{
lean_inc(v_gate_30_);
lean_dec(v_gate_28_);
v___x_32_ = lean_box(0);
v_isShared_33_ = v_isSharedCheck_39_;
goto v_resetjp_31_;
}
v_resetjp_31_:
{
uint8_t v___x_34_; lean_object* v___x_36_; 
v___x_34_ = 1;
if (v_isShared_33_ == 0)
{
v___x_36_ = v___x_32_;
goto v_reusejp_35_;
}
else
{
lean_object* v_reuseFailAlloc_38_; 
v_reuseFailAlloc_38_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_38_, 0, v_gate_30_);
v___x_36_ = v_reuseFailAlloc_38_;
goto v_reusejp_35_;
}
v_reusejp_35_:
{
lean_object* v___x_37_; 
lean_ctor_set_uint8(v___x_36_, sizeof(void*)*1, v___x_34_);
v___x_37_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_37_, 0, v_aig_27_);
lean_ctor_set(v___x_37_, 1, v___x_36_);
return v___x_37_;
}
}
}
else
{
lean_object* v_gate_40_; lean_object* v___x_42_; uint8_t v_isShared_43_; uint8_t v_isSharedCheck_49_; 
v_gate_40_ = lean_ctor_get(v_gate_28_, 0);
v_isSharedCheck_49_ = !lean_is_exclusive(v_gate_28_);
if (v_isSharedCheck_49_ == 0)
{
v___x_42_ = v_gate_28_;
v_isShared_43_ = v_isSharedCheck_49_;
goto v_resetjp_41_;
}
else
{
lean_inc(v_gate_40_);
lean_dec(v_gate_28_);
v___x_42_ = lean_box(0);
v_isShared_43_ = v_isSharedCheck_49_;
goto v_resetjp_41_;
}
v_resetjp_41_:
{
uint8_t v___x_44_; lean_object* v___x_46_; 
v___x_44_ = 0;
if (v_isShared_43_ == 0)
{
v___x_46_ = v___x_42_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_gate_40_);
v___x_46_ = v_reuseFailAlloc_48_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
lean_object* v___x_47_; 
lean_ctor_set_uint8(v___x_46_, sizeof(void*)*1, v___x_44_);
v___x_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_47_, 0, v_aig_27_);
lean_ctor_set(v___x_47_, 1, v___x_46_);
return v___x_47_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkNotCached___boxed(lean_object* v_00_u03b1_50_, lean_object* v_inst_51_, lean_object* v_inst_52_, lean_object* v_aig_53_, lean_object* v_gate_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Std_Internal_Sat_AIG_mkNotCached(v_00_u03b1_50_, v_inst_51_, v_inst_52_, v_aig_53_, v_gate_54_);
lean_dec_ref(v_inst_52_);
lean_dec_ref(v_inst_51_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAndCached___redArg(lean_object* v_inst_56_, lean_object* v_inst_57_, lean_object* v_aig_58_, lean_object* v_input_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg(v_inst_56_, v_inst_57_, v_aig_58_, v_input_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAndCached(lean_object* v_00_u03b1_61_, lean_object* v_inst_62_, lean_object* v_inst_63_, lean_object* v_aig_64_, lean_object* v_input_65_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg(v_inst_62_, v_inst_63_, v_aig_64_, v_input_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(lean_object* v_inst_67_, lean_object* v_inst_68_, lean_object* v_aig_69_, lean_object* v_input_70_){
_start:
{
lean_object* v_lhs_71_; lean_object* v_rhs_72_; lean_object* v___x_74_; uint8_t v_isShared_75_; uint8_t v_isSharedCheck_128_; 
v_lhs_71_ = lean_ctor_get(v_input_70_, 0);
v_rhs_72_ = lean_ctor_get(v_input_70_, 1);
v_isSharedCheck_128_ = !lean_is_exclusive(v_input_70_);
if (v_isSharedCheck_128_ == 0)
{
v___x_74_ = v_input_70_;
v_isShared_75_ = v_isSharedCheck_128_;
goto v_resetjp_73_;
}
else
{
lean_inc(v_rhs_72_);
lean_inc(v_lhs_71_);
lean_dec(v_input_70_);
v___x_74_ = lean_box(0);
v_isShared_75_ = v_isSharedCheck_128_;
goto v_resetjp_73_;
}
v_resetjp_73_:
{
lean_object* v_gate_76_; uint8_t v_invert_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_127_; 
v_gate_76_ = lean_ctor_get(v_lhs_71_, 0);
v_invert_77_ = lean_ctor_get_uint8(v_lhs_71_, sizeof(void*)*1);
v_isSharedCheck_127_ = !lean_is_exclusive(v_lhs_71_);
if (v_isSharedCheck_127_ == 0)
{
v___x_79_ = v_lhs_71_;
v_isShared_80_ = v_isSharedCheck_127_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_gate_76_);
lean_dec(v_lhs_71_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_127_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___y_82_; uint8_t v___x_93_; lean_object* v___y_95_; 
v___x_93_ = 1;
if (v_invert_77_ == 0)
{
lean_object* v___x_121_; 
if (v_isShared_80_ == 0)
{
v___x_121_ = v___x_79_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_gate_76_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
lean_ctor_set_uint8(v___x_121_, sizeof(void*)*1, v___x_93_);
v___y_95_ = v___x_121_;
goto v___jp_94_;
}
}
else
{
uint8_t v___x_123_; lean_object* v___x_125_; 
v___x_123_ = 0;
if (v_isShared_80_ == 0)
{
v___x_125_ = v___x_79_;
goto v_reusejp_124_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v_gate_76_);
v___x_125_ = v_reuseFailAlloc_126_;
goto v_reusejp_124_;
}
v_reusejp_124_:
{
lean_ctor_set_uint8(v___x_125_, sizeof(void*)*1, v___x_123_);
v___y_95_ = v___x_125_;
goto v___jp_94_;
}
}
v___jp_81_:
{
lean_struct_o_o_u8 v_res_83_; uint8_t v_invert_84_; 
v_res_83_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_67_, v_inst_68_, v_aig_69_, v___y_82_);
v_invert_84_ = v_res_83_.f2;
if (v_invert_84_ == 0)
{
lean_object* v_aig_85_; lean_object* v_gate_86_; uint8_t v___x_87_; lean_struct_o_o_u8 v___s_88_; 
v_aig_85_ = v_res_83_.f0;
v_gate_86_ = v_res_83_.f1;
v___x_87_ = 1;
v___s_88_.f0 = v_aig_85_;
v___s_88_.f1 = v_gate_86_;
v___s_88_.f2 = v___x_87_;
return v___s_88_;
}
else
{
lean_object* v_aig_89_; lean_object* v_gate_90_; uint8_t v___x_91_; lean_struct_o_o_u8 v___s_92_; 
v_aig_89_ = v_res_83_.f0;
v_gate_90_ = v_res_83_.f1;
v___x_91_ = 0;
v___s_92_.f0 = v_aig_89_;
v___s_92_.f1 = v_gate_90_;
v___s_92_.f2 = v___x_91_;
return v___s_92_;
}
}
v___jp_94_:
{
uint8_t v_invert_96_; 
v_invert_96_ = lean_ctor_get_uint8(v_rhs_72_, sizeof(void*)*1);
if (v_invert_96_ == 0)
{
lean_object* v_gate_97_; lean_object* v___x_99_; uint8_t v_isShared_100_; uint8_t v_isSharedCheck_107_; 
v_gate_97_ = lean_ctor_get(v_rhs_72_, 0);
v_isSharedCheck_107_ = !lean_is_exclusive(v_rhs_72_);
if (v_isSharedCheck_107_ == 0)
{
v___x_99_ = v_rhs_72_;
v_isShared_100_ = v_isSharedCheck_107_;
goto v_resetjp_98_;
}
else
{
lean_inc(v_gate_97_);
lean_dec(v_rhs_72_);
v___x_99_ = lean_box(0);
v_isShared_100_ = v_isSharedCheck_107_;
goto v_resetjp_98_;
}
v_resetjp_98_:
{
lean_object* v___x_102_; 
if (v_isShared_100_ == 0)
{
v___x_102_ = v___x_99_;
goto v_reusejp_101_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v_gate_97_);
v___x_102_ = v_reuseFailAlloc_106_;
goto v_reusejp_101_;
}
v_reusejp_101_:
{
lean_object* v___x_104_; 
lean_ctor_set_uint8(v___x_102_, sizeof(void*)*1, v___x_93_);
if (v_isShared_75_ == 0)
{
lean_ctor_set(v___x_74_, 1, v___x_102_);
lean_ctor_set(v___x_74_, 0, v___y_95_);
v___x_104_ = v___x_74_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v___y_95_);
lean_ctor_set(v_reuseFailAlloc_105_, 1, v___x_102_);
v___x_104_ = v_reuseFailAlloc_105_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
v___y_82_ = v___x_104_;
goto v___jp_81_;
}
}
}
}
else
{
lean_object* v_gate_108_; lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_119_; 
v_gate_108_ = lean_ctor_get(v_rhs_72_, 0);
v_isSharedCheck_119_ = !lean_is_exclusive(v_rhs_72_);
if (v_isSharedCheck_119_ == 0)
{
v___x_110_ = v_rhs_72_;
v_isShared_111_ = v_isSharedCheck_119_;
goto v_resetjp_109_;
}
else
{
lean_inc(v_gate_108_);
lean_dec(v_rhs_72_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_119_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
uint8_t v___x_112_; lean_object* v___x_114_; 
v___x_112_ = 0;
if (v_isShared_111_ == 0)
{
v___x_114_ = v___x_110_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_118_; 
v_reuseFailAlloc_118_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_118_, 0, v_gate_108_);
v___x_114_ = v_reuseFailAlloc_118_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
lean_object* v___x_116_; 
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*1, v___x_112_);
if (v_isShared_75_ == 0)
{
lean_ctor_set(v___x_74_, 1, v___x_114_);
lean_ctor_set(v___x_74_, 0, v___y_95_);
v___x_116_ = v___x_74_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v___y_95_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v___x_114_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
v___y_82_ = v___x_116_;
goto v___jp_81_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkOrCached___redArg(lean_object* v_inst_129_, lean_object* v_inst_130_, lean_object* v_aig_131_, lean_object* v_input_132_){
_start:
{
lean_struct_o_o_u8 v___r_133_; lean_object* v___f_134_; lean_object* v___f_135_; uint8_t v___f_136_; lean_object* v___y_137_; lean_object* v___y_138_; 
v___r_133_ = l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(v_inst_129_, v_inst_130_, v_aig_131_, v_input_132_);
v___f_134_ = v___r_133_.f0;
v___f_135_ = v___r_133_.f1;
v___f_136_ = v___r_133_.f2;
v___y_137_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_137_, 0, v___f_135_);
lean_ctor_set_uint8(v___y_137_, sizeof(void*)*1, v___f_136_);
v___y_138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_138_, 0, v___f_134_);
lean_ctor_set(v___y_138_, 1, v___y_137_);
return v___y_138_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed___boxed(lean_object* v_inst_139_, lean_object* v_inst_140_, lean_object* v_aig_141_, lean_object* v_input_142_){
_start:
{
lean_struct_o_o_u8 v_res_143_; lean_object* v_r_144_; 
v_res_143_ = l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(v_inst_139_, v_inst_140_, v_aig_141_, v_input_142_);
v_r_144_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_144_, 0, v_res_143_.f0);
lean_ctor_set(v_r_144_, 1, v_res_143_.f1);
lean_ctor_set(v_r_144_, 2, lean_box(v_res_143_.f2));
return v_r_144_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkOrCached(lean_object* v_00_u03b1_145_, lean_object* v_inst_146_, lean_object* v_inst_147_, lean_object* v_aig_148_, lean_object* v_input_149_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = l_Std_Internal_Sat_AIG_mkOrCached___redArg(v_inst_146_, v_inst_147_, v_aig_148_, v_input_149_);
return v___x_150_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(lean_object* v_inst_151_, lean_object* v_inst_152_, lean_object* v_aig_153_, lean_object* v_input_154_){
_start:
{
lean_struct_o_o_u8 v_res_155_; lean_object* v_lhs_156_; lean_object* v_rhs_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_238_; 
lean_inc_ref(v_input_154_);
lean_inc_ref(v_inst_152_);
lean_inc_ref(v_inst_151_);
v_res_155_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_151_, v_inst_152_, v_aig_153_, v_input_154_);
v_lhs_156_ = lean_ctor_get(v_input_154_, 0);
v_rhs_157_ = lean_ctor_get(v_input_154_, 1);
v_isSharedCheck_238_ = !lean_is_exclusive(v_input_154_);
if (v_isSharedCheck_238_ == 0)
{
v___x_159_ = v_input_154_;
v_isShared_160_ = v_isSharedCheck_238_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_rhs_157_);
lean_inc(v_lhs_156_);
lean_dec(v_input_154_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_238_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v_aig_161_; lean_object* v_gate_162_; uint8_t v_invert_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_237_; 
v_aig_161_ = v_res_155_.f0;
v_gate_162_ = lean_ctor_get(v_lhs_156_, 0);
v_invert_163_ = lean_ctor_get_uint8(v_lhs_156_, sizeof(void*)*1);
v_isSharedCheck_237_ = !lean_is_exclusive(v_lhs_156_);
if (v_isSharedCheck_237_ == 0)
{
v___x_165_ = v_lhs_156_;
v_isShared_166_ = v_isSharedCheck_237_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_gate_162_);
lean_dec(v_lhs_156_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_237_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v_gate_167_; uint8_t v_invert_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_236_; 
v_gate_167_ = lean_ctor_get(v_rhs_157_, 0);
v_invert_168_ = lean_ctor_get_uint8(v_rhs_157_, sizeof(void*)*1);
v_isSharedCheck_236_ = !lean_is_exclusive(v_rhs_157_);
if (v_isSharedCheck_236_ == 0)
{
v___x_170_ = v_rhs_157_;
v_isShared_171_ = v_isSharedCheck_236_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_gate_167_);
lean_dec(v_rhs_157_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_236_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
lean_object* v___y_173_; lean_object* v___y_174_; lean_object* v___y_175_; lean_object* v___y_181_; lean_object* v___y_182_; lean_object* v___y_183_; lean_object* v___y_204_; uint8_t v___x_225_; lean_object* v___y_227_; 
v___x_225_ = 1;
if (v_invert_163_ == 0)
{
lean_object* v___x_233_; 
v___x_233_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_233_, 0, v_gate_162_);
lean_ctor_set_uint8(v___x_233_, sizeof(void*)*1, v___x_225_);
v___y_227_ = v___x_233_;
goto v___jp_226_;
}
else
{
uint8_t v___x_234_; lean_object* v___x_235_; 
v___x_234_ = 0;
v___x_235_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_235_, 0, v_gate_162_);
lean_ctor_set_uint8(v___x_235_, sizeof(void*)*1, v___x_234_);
v___y_227_ = v___x_235_;
goto v___jp_226_;
}
v___jp_172_:
{
lean_object* v___x_177_; 
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 1, v___y_175_);
lean_ctor_set(v___x_159_, 0, v___y_174_);
v___x_177_ = v___x_159_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v___y_174_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v___y_175_);
v___x_177_ = v_reuseFailAlloc_179_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
lean_struct_o_o_u8 v___x_178_; 
v___x_178_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_151_, v_inst_152_, v___y_173_, v___x_177_);
return v___x_178_;
}
}
v___jp_180_:
{
uint8_t v_invert_184_; 
v_invert_184_ = lean_ctor_get_uint8(v___y_181_, sizeof(void*)*1);
if (v_invert_184_ == 0)
{
lean_object* v_gate_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_193_; 
v_gate_185_ = lean_ctor_get(v___y_181_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v___y_181_);
if (v_isSharedCheck_193_ == 0)
{
v___x_187_ = v___y_181_;
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_gate_185_);
lean_dec(v___y_181_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_193_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
uint8_t v___x_189_; lean_object* v___x_191_; 
v___x_189_ = 1;
if (v_isShared_188_ == 0)
{
v___x_191_ = v___x_187_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_gate_185_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
lean_ctor_set_uint8(v___x_191_, sizeof(void*)*1, v___x_189_);
v___y_173_ = v___y_182_;
v___y_174_ = v___y_183_;
v___y_175_ = v___x_191_;
goto v___jp_172_;
}
}
}
else
{
lean_object* v_gate_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_202_; 
v_gate_194_ = lean_ctor_get(v___y_181_, 0);
v_isSharedCheck_202_ = !lean_is_exclusive(v___y_181_);
if (v_isSharedCheck_202_ == 0)
{
v___x_196_ = v___y_181_;
v_isShared_197_ = v_isSharedCheck_202_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_gate_194_);
lean_dec(v___y_181_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_202_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
uint8_t v___x_198_; lean_object* v___x_200_; 
v___x_198_ = 0;
if (v_isShared_197_ == 0)
{
v___x_200_ = v___x_196_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v_gate_194_);
v___x_200_ = v_reuseFailAlloc_201_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
lean_ctor_set_uint8(v___x_200_, sizeof(void*)*1, v___x_198_);
v___y_173_ = v___y_182_;
v___y_174_ = v___y_183_;
v___y_175_ = v___x_200_;
goto v___jp_172_;
}
}
}
}
v___jp_203_:
{
lean_struct_o_o_u8 v_res_205_; lean_object* v_aig_206_; lean_object* v___f_207_; uint8_t v___f_208_; lean_object* v_ref_210_; 
lean_inc_ref(v_aig_161_);
lean_inc_ref(v_inst_152_);
lean_inc_ref(v_inst_151_);
v_res_205_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_151_, v_inst_152_, v_aig_161_, v___y_204_);
v_aig_206_ = v_res_205_.f0;
v___f_207_ = v_res_205_.f1;
v___f_208_ = v_res_205_.f2;
if (v_isShared_171_ == 0)
{
lean_ctor_set(v___x_170_, 0, v___f_207_);
v_ref_210_ = v___x_170_;
goto v_reusejp_209_;
}
else
{
lean_object* v_reuseFailAlloc_224_; 
v_reuseFailAlloc_224_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_224_, 0, v___f_207_);
v_ref_210_ = v_reuseFailAlloc_224_;
goto v_reusejp_209_;
}
v_reusejp_209_:
{
uint8_t v_invert_211_; 
lean_ctor_set_uint8(v_ref_210_, sizeof(void*)*1, v___f_208_);
v_invert_211_ = v_res_155_.f2;
if (v_invert_211_ == 0)
{
lean_object* v_gate_212_; lean_object* v___f_213_; uint8_t v___x_214_; lean_object* v___x_216_; 
v_gate_212_ = v_res_155_.f1;
v___f_213_ = v_res_155_.f0;
lean_dec_ref(v___f_213_);
v___x_214_ = 1;
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v_gate_212_);
v___x_216_ = v___x_165_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v_gate_212_);
v___x_216_ = v_reuseFailAlloc_217_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
lean_ctor_set_uint8(v___x_216_, sizeof(void*)*1, v___x_214_);
v___y_181_ = v_ref_210_;
v___y_182_ = v_aig_206_;
v___y_183_ = v___x_216_;
goto v___jp_180_;
}
}
else
{
lean_object* v_gate_218_; lean_object* v___f_219_; uint8_t v___x_220_; lean_object* v___x_222_; 
v_gate_218_ = v_res_155_.f1;
v___f_219_ = v_res_155_.f0;
lean_dec_ref(v___f_219_);
v___x_220_ = 0;
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v_gate_218_);
v___x_222_ = v___x_165_;
goto v_reusejp_221_;
}
else
{
lean_object* v_reuseFailAlloc_223_; 
v_reuseFailAlloc_223_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_223_, 0, v_gate_218_);
v___x_222_ = v_reuseFailAlloc_223_;
goto v_reusejp_221_;
}
v_reusejp_221_:
{
lean_ctor_set_uint8(v___x_222_, sizeof(void*)*1, v___x_220_);
v___y_181_ = v_ref_210_;
v___y_182_ = v_aig_206_;
v___y_183_ = v___x_222_;
goto v___jp_180_;
}
}
}
}
v___jp_226_:
{
if (v_invert_168_ == 0)
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_228_, 0, v_gate_167_);
lean_ctor_set_uint8(v___x_228_, sizeof(void*)*1, v___x_225_);
v___x_229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_229_, 0, v___y_227_);
lean_ctor_set(v___x_229_, 1, v___x_228_);
v___y_204_ = v___x_229_;
goto v___jp_203_;
}
else
{
uint8_t v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_230_ = 0;
v___x_231_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_231_, 0, v_gate_167_);
lean_ctor_set_uint8(v___x_231_, sizeof(void*)*1, v___x_230_);
v___x_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_232_, 0, v___y_227_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___y_204_ = v___x_232_;
goto v___jp_203_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkXorCached___redArg(lean_object* v_inst_239_, lean_object* v_inst_240_, lean_object* v_aig_241_, lean_object* v_input_242_){
_start:
{
lean_struct_o_o_u8 v___r_243_; lean_object* v___f_244_; lean_object* v___f_245_; uint8_t v___f_246_; lean_object* v___y_247_; lean_object* v___y_248_; 
v___r_243_ = l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(v_inst_239_, v_inst_240_, v_aig_241_, v_input_242_);
v___f_244_ = v___r_243_.f0;
v___f_245_ = v___r_243_.f1;
v___f_246_ = v___r_243_.f2;
v___y_247_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_247_, 0, v___f_245_);
lean_ctor_set_uint8(v___y_247_, sizeof(void*)*1, v___f_246_);
v___y_248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_248_, 0, v___f_244_);
lean_ctor_set(v___y_248_, 1, v___y_247_);
return v___y_248_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed___boxed(lean_object* v_inst_249_, lean_object* v_inst_250_, lean_object* v_aig_251_, lean_object* v_input_252_){
_start:
{
lean_struct_o_o_u8 v_res_253_; lean_object* v_r_254_; 
v_res_253_ = l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(v_inst_249_, v_inst_250_, v_aig_251_, v_input_252_);
v_r_254_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_254_, 0, v_res_253_.f0);
lean_ctor_set(v_r_254_, 1, v_res_253_.f1);
lean_ctor_set(v_r_254_, 2, lean_box(v_res_253_.f2));
return v_r_254_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkXorCached(lean_object* v_00_u03b1_255_, lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_aig_258_, lean_object* v_input_259_){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = l_Std_Internal_Sat_AIG_mkXorCached___redArg(v_inst_256_, v_inst_257_, v_aig_258_, v_input_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkBEqCached___redArg___unboxed(lean_object* v_inst_261_, lean_object* v_inst_262_, lean_object* v_aig_263_, lean_object* v_input_264_){
_start:
{
lean_object* v_lhs_265_; lean_object* v_rhs_266_; lean_object* v___x_268_; uint8_t v_isShared_269_; uint8_t v_isSharedCheck_381_; 
v_lhs_265_ = lean_ctor_get(v_input_264_, 0);
v_rhs_266_ = lean_ctor_get(v_input_264_, 1);
v_isSharedCheck_381_ = !lean_is_exclusive(v_input_264_);
if (v_isSharedCheck_381_ == 0)
{
v___x_268_ = v_input_264_;
v_isShared_269_ = v_isSharedCheck_381_;
goto v_resetjp_267_;
}
else
{
lean_inc(v_rhs_266_);
lean_inc(v_lhs_265_);
lean_dec(v_input_264_);
v___x_268_ = lean_box(0);
v_isShared_269_ = v_isSharedCheck_381_;
goto v_resetjp_267_;
}
v_resetjp_267_:
{
lean_object* v_gate_270_; uint8_t v_invert_271_; lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_380_; 
v_gate_270_ = lean_ctor_get(v_lhs_265_, 0);
v_invert_271_ = lean_ctor_get_uint8(v_lhs_265_, sizeof(void*)*1);
v_isSharedCheck_380_ = !lean_is_exclusive(v_lhs_265_);
if (v_isSharedCheck_380_ == 0)
{
v___x_273_ = v_lhs_265_;
v_isShared_274_ = v_isSharedCheck_380_;
goto v_resetjp_272_;
}
else
{
lean_inc(v_gate_270_);
lean_dec(v_lhs_265_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_380_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
lean_object* v___y_276_; lean_object* v___y_277_; lean_object* v___y_278_; uint8_t v___x_283_; uint8_t v___x_284_; lean_object* v___y_286_; lean_object* v___y_287_; lean_object* v___y_288_; lean_object* v___y_307_; lean_object* v___y_308_; lean_object* v___y_309_; uint8_t v___y_335_; lean_object* v___y_336_; lean_object* v___y_337_; lean_object* v___y_338_; lean_object* v___y_339_; lean_object* v___y_345_; lean_object* v___y_370_; 
v___x_283_ = 0;
v___x_284_ = 1;
if (v_invert_271_ == 0)
{
lean_object* v___x_378_; 
lean_inc(v_gate_270_);
v___x_378_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_378_, 0, v_gate_270_);
lean_ctor_set_uint8(v___x_378_, sizeof(void*)*1, v___x_283_);
v___y_370_ = v___x_378_;
goto v___jp_369_;
}
else
{
lean_object* v___x_379_; 
lean_inc(v_gate_270_);
v___x_379_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_379_, 0, v_gate_270_);
lean_ctor_set_uint8(v___x_379_, sizeof(void*)*1, v___x_284_);
v___y_370_ = v___x_379_;
goto v___jp_369_;
}
v___jp_275_:
{
lean_object* v___x_280_; 
if (v_isShared_269_ == 0)
{
lean_ctor_set(v___x_268_, 1, v___y_278_);
lean_ctor_set(v___x_268_, 0, v___y_276_);
v___x_280_ = v___x_268_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v___y_276_);
lean_ctor_set(v_reuseFailAlloc_282_, 1, v___y_278_);
v___x_280_ = v_reuseFailAlloc_282_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
lean_struct_o_o_u8 v___x_281_; 
v___x_281_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_261_, v_inst_262_, v___y_277_, v___x_280_);
return v___x_281_;
}
}
v___jp_285_:
{
uint8_t v_invert_289_; 
v_invert_289_ = lean_ctor_get_uint8(v___y_286_, sizeof(void*)*1);
if (v_invert_289_ == 0)
{
lean_object* v_gate_290_; lean_object* v___x_292_; uint8_t v_isShared_293_; uint8_t v_isSharedCheck_297_; 
v_gate_290_ = lean_ctor_get(v___y_286_, 0);
v_isSharedCheck_297_ = !lean_is_exclusive(v___y_286_);
if (v_isSharedCheck_297_ == 0)
{
v___x_292_ = v___y_286_;
v_isShared_293_ = v_isSharedCheck_297_;
goto v_resetjp_291_;
}
else
{
lean_inc(v_gate_290_);
lean_dec(v___y_286_);
v___x_292_ = lean_box(0);
v_isShared_293_ = v_isSharedCheck_297_;
goto v_resetjp_291_;
}
v_resetjp_291_:
{
lean_object* v___x_295_; 
if (v_isShared_293_ == 0)
{
v___x_295_ = v___x_292_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v_gate_290_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
lean_ctor_set_uint8(v___x_295_, sizeof(void*)*1, v___x_284_);
v___y_276_ = v___y_288_;
v___y_277_ = v___y_287_;
v___y_278_ = v___x_295_;
goto v___jp_275_;
}
}
}
else
{
lean_object* v_gate_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_305_; 
v_gate_298_ = lean_ctor_get(v___y_286_, 0);
v_isSharedCheck_305_ = !lean_is_exclusive(v___y_286_);
if (v_isSharedCheck_305_ == 0)
{
v___x_300_ = v___y_286_;
v_isShared_301_ = v_isSharedCheck_305_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_gate_298_);
lean_dec(v___y_286_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_305_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___x_303_; 
if (v_isShared_301_ == 0)
{
v___x_303_ = v___x_300_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v_gate_298_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
lean_ctor_set_uint8(v___x_303_, sizeof(void*)*1, v___x_283_);
v___y_276_ = v___y_288_;
v___y_277_ = v___y_287_;
v___y_278_ = v___x_303_;
goto v___jp_275_;
}
}
}
}
v___jp_306_:
{
lean_struct_o_o_u8 v_res_310_; lean_object* v_aig_311_; lean_object* v___f_312_; uint8_t v___f_313_; lean_object* v_ref_315_; 
lean_inc_ref(v_inst_262_);
lean_inc_ref(v_inst_261_);
v_res_310_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_261_, v_inst_262_, v___y_308_, v___y_309_);
v_aig_311_ = v_res_310_.f0;
v___f_312_ = v_res_310_.f1;
v___f_313_ = v_res_310_.f2;
if (v_isShared_274_ == 0)
{
lean_ctor_set(v___x_273_, 0, v___f_312_);
v_ref_315_ = v___x_273_;
goto v_reusejp_314_;
}
else
{
lean_object* v_reuseFailAlloc_333_; 
v_reuseFailAlloc_333_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_333_, 0, v___f_312_);
v_ref_315_ = v_reuseFailAlloc_333_;
goto v_reusejp_314_;
}
v_reusejp_314_:
{
uint8_t v_invert_316_; 
lean_ctor_set_uint8(v_ref_315_, sizeof(void*)*1, v___f_313_);
v_invert_316_ = lean_ctor_get_uint8(v___y_307_, sizeof(void*)*1);
if (v_invert_316_ == 0)
{
lean_object* v_gate_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_324_; 
v_gate_317_ = lean_ctor_get(v___y_307_, 0);
v_isSharedCheck_324_ = !lean_is_exclusive(v___y_307_);
if (v_isSharedCheck_324_ == 0)
{
v___x_319_ = v___y_307_;
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_gate_317_);
lean_dec(v___y_307_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_322_; 
if (v_isShared_320_ == 0)
{
v___x_322_ = v___x_319_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_gate_317_);
v___x_322_ = v_reuseFailAlloc_323_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
lean_ctor_set_uint8(v___x_322_, sizeof(void*)*1, v___x_284_);
v___y_286_ = v_ref_315_;
v___y_287_ = v_aig_311_;
v___y_288_ = v___x_322_;
goto v___jp_285_;
}
}
}
else
{
lean_object* v_gate_325_; lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_332_; 
v_gate_325_ = lean_ctor_get(v___y_307_, 0);
v_isSharedCheck_332_ = !lean_is_exclusive(v___y_307_);
if (v_isSharedCheck_332_ == 0)
{
v___x_327_ = v___y_307_;
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
else
{
lean_inc(v_gate_325_);
lean_dec(v___y_307_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v___x_330_; 
if (v_isShared_328_ == 0)
{
v___x_330_ = v___x_327_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v_gate_325_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
lean_ctor_set_uint8(v___x_330_, sizeof(void*)*1, v___x_283_);
v___y_286_ = v_ref_315_;
v___y_287_ = v_aig_311_;
v___y_288_ = v___x_330_;
goto v___jp_285_;
}
}
}
}
}
v___jp_334_:
{
if (v___y_335_ == 0)
{
lean_object* v___x_340_; lean_object* v___x_341_; 
v___x_340_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_340_, 0, v___y_336_);
lean_ctor_set_uint8(v___x_340_, sizeof(void*)*1, v___x_283_);
v___x_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_341_, 0, v___y_339_);
lean_ctor_set(v___x_341_, 1, v___x_340_);
v___y_307_ = v___y_338_;
v___y_308_ = v___y_337_;
v___y_309_ = v___x_341_;
goto v___jp_306_;
}
else
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_342_, 0, v___y_336_);
lean_ctor_set_uint8(v___x_342_, sizeof(void*)*1, v___x_284_);
v___x_343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_343_, 0, v___y_339_);
lean_ctor_set(v___x_343_, 1, v___x_342_);
v___y_307_ = v___y_338_;
v___y_308_ = v___y_337_;
v___y_309_ = v___x_343_;
goto v___jp_306_;
}
}
v___jp_344_:
{
lean_struct_o_o_u8 v_res_346_; lean_object* v_aig_347_; lean_object* v___f_348_; uint8_t v___f_349_; lean_object* v_ref_350_; 
lean_inc_ref(v_inst_262_);
lean_inc_ref(v_inst_261_);
v_res_346_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_261_, v_inst_262_, v_aig_263_, v___y_345_);
v_aig_347_ = v_res_346_.f0;
v___f_348_ = v_res_346_.f1;
v___f_349_ = v_res_346_.f2;
v_ref_350_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_ref_350_, 0, v___f_348_);
lean_ctor_set_uint8(v_ref_350_, sizeof(void*)*1, v___f_349_);
if (v_invert_271_ == 0)
{
lean_object* v_gate_351_; uint8_t v_invert_352_; lean_object* v___x_354_; uint8_t v_isShared_355_; uint8_t v_isSharedCheck_359_; 
v_gate_351_ = lean_ctor_get(v_rhs_266_, 0);
v_invert_352_ = lean_ctor_get_uint8(v_rhs_266_, sizeof(void*)*1);
v_isSharedCheck_359_ = !lean_is_exclusive(v_rhs_266_);
if (v_isSharedCheck_359_ == 0)
{
v___x_354_ = v_rhs_266_;
v_isShared_355_ = v_isSharedCheck_359_;
goto v_resetjp_353_;
}
else
{
lean_inc(v_gate_351_);
lean_dec(v_rhs_266_);
v___x_354_ = lean_box(0);
v_isShared_355_ = v_isSharedCheck_359_;
goto v_resetjp_353_;
}
v_resetjp_353_:
{
lean_object* v___x_357_; 
if (v_isShared_355_ == 0)
{
lean_ctor_set(v___x_354_, 0, v_gate_270_);
v___x_357_ = v___x_354_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_358_; 
v_reuseFailAlloc_358_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_358_, 0, v_gate_270_);
v___x_357_ = v_reuseFailAlloc_358_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
lean_ctor_set_uint8(v___x_357_, sizeof(void*)*1, v___x_284_);
v___y_335_ = v_invert_352_;
v___y_336_ = v_gate_351_;
v___y_337_ = v_aig_347_;
v___y_338_ = v_ref_350_;
v___y_339_ = v___x_357_;
goto v___jp_334_;
}
}
}
else
{
lean_object* v_gate_360_; uint8_t v_invert_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_368_; 
v_gate_360_ = lean_ctor_get(v_rhs_266_, 0);
v_invert_361_ = lean_ctor_get_uint8(v_rhs_266_, sizeof(void*)*1);
v_isSharedCheck_368_ = !lean_is_exclusive(v_rhs_266_);
if (v_isSharedCheck_368_ == 0)
{
v___x_363_ = v_rhs_266_;
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_gate_360_);
lean_dec(v_rhs_266_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_366_; 
if (v_isShared_364_ == 0)
{
lean_ctor_set(v___x_363_, 0, v_gate_270_);
v___x_366_ = v___x_363_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v_gate_270_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
lean_ctor_set_uint8(v___x_366_, sizeof(void*)*1, v___x_283_);
v___y_335_ = v_invert_361_;
v___y_336_ = v_gate_360_;
v___y_337_ = v_aig_347_;
v___y_338_ = v_ref_350_;
v___y_339_ = v___x_366_;
goto v___jp_334_;
}
}
}
}
v___jp_369_:
{
uint8_t v_invert_371_; 
v_invert_371_ = lean_ctor_get_uint8(v_rhs_266_, sizeof(void*)*1);
if (v_invert_371_ == 0)
{
lean_object* v_gate_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v_gate_372_ = lean_ctor_get(v_rhs_266_, 0);
lean_inc(v_gate_372_);
v___x_373_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_373_, 0, v_gate_372_);
lean_ctor_set_uint8(v___x_373_, sizeof(void*)*1, v___x_284_);
v___x_374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_374_, 0, v___y_370_);
lean_ctor_set(v___x_374_, 1, v___x_373_);
v___y_345_ = v___x_374_;
goto v___jp_344_;
}
else
{
lean_object* v_gate_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v_gate_375_ = lean_ctor_get(v_rhs_266_, 0);
lean_inc(v_gate_375_);
v___x_376_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_376_, 0, v_gate_375_);
lean_ctor_set_uint8(v___x_376_, sizeof(void*)*1, v___x_283_);
v___x_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_377_, 0, v___y_370_);
lean_ctor_set(v___x_377_, 1, v___x_376_);
v___y_345_ = v___x_377_;
goto v___jp_344_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkBEqCached___redArg(lean_object* v_inst_382_, lean_object* v_inst_383_, lean_object* v_aig_384_, lean_object* v_input_385_){
_start:
{
lean_struct_o_o_u8 v___r_386_; lean_object* v___f_387_; lean_object* v___f_388_; uint8_t v___f_389_; lean_object* v___y_390_; lean_object* v___y_391_; 
v___r_386_ = l_Std_Internal_Sat_AIG_mkBEqCached___redArg___unboxed(v_inst_382_, v_inst_383_, v_aig_384_, v_input_385_);
v___f_387_ = v___r_386_.f0;
v___f_388_ = v___r_386_.f1;
v___f_389_ = v___r_386_.f2;
v___y_390_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_390_, 0, v___f_388_);
lean_ctor_set_uint8(v___y_390_, sizeof(void*)*1, v___f_389_);
v___y_391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_391_, 0, v___f_387_);
lean_ctor_set(v___y_391_, 1, v___y_390_);
return v___y_391_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkBEqCached___redArg___unboxed___boxed(lean_object* v_inst_392_, lean_object* v_inst_393_, lean_object* v_aig_394_, lean_object* v_input_395_){
_start:
{
lean_struct_o_o_u8 v_res_396_; lean_object* v_r_397_; 
v_res_396_ = l_Std_Internal_Sat_AIG_mkBEqCached___redArg___unboxed(v_inst_392_, v_inst_393_, v_aig_394_, v_input_395_);
v_r_397_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_397_, 0, v_res_396_.f0);
lean_ctor_set(v_r_397_, 1, v_res_396_.f1);
lean_ctor_set(v_r_397_, 2, lean_box(v_res_396_.f2));
return v_r_397_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkBEqCached(lean_object* v_00_u03b1_398_, lean_object* v_inst_399_, lean_object* v_inst_400_, lean_object* v_aig_401_, lean_object* v_input_402_){
_start:
{
lean_object* v___x_403_; 
v___x_403_ = l_Std_Internal_Sat_AIG_mkBEqCached___redArg(v_inst_399_, v_inst_400_, v_aig_401_, v_input_402_);
return v___x_403_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkImpCached___redArg___unboxed(lean_object* v_inst_404_, lean_object* v_inst_405_, lean_object* v_aig_406_, lean_object* v_input_407_){
_start:
{
lean_object* v_lhs_408_; lean_object* v_rhs_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_464_; 
v_lhs_408_ = lean_ctor_get(v_input_407_, 0);
v_rhs_409_ = lean_ctor_get(v_input_407_, 1);
v_isSharedCheck_464_ = !lean_is_exclusive(v_input_407_);
if (v_isSharedCheck_464_ == 0)
{
v___x_411_ = v_input_407_;
v_isShared_412_ = v_isSharedCheck_464_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_rhs_409_);
lean_inc(v_lhs_408_);
lean_dec(v_input_407_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_464_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v_gate_413_; uint8_t v_invert_414_; lean_object* v___x_416_; uint8_t v_isShared_417_; uint8_t v_isSharedCheck_463_; 
v_gate_413_ = lean_ctor_get(v_lhs_408_, 0);
v_invert_414_ = lean_ctor_get_uint8(v_lhs_408_, sizeof(void*)*1);
v_isSharedCheck_463_ = !lean_is_exclusive(v_lhs_408_);
if (v_isSharedCheck_463_ == 0)
{
v___x_416_ = v_lhs_408_;
v_isShared_417_ = v_isSharedCheck_463_;
goto v_resetjp_415_;
}
else
{
lean_inc(v_gate_413_);
lean_dec(v_lhs_408_);
v___x_416_ = lean_box(0);
v_isShared_417_ = v_isSharedCheck_463_;
goto v_resetjp_415_;
}
v_resetjp_415_:
{
lean_object* v___y_419_; uint8_t v___x_430_; lean_object* v___y_432_; 
v___x_430_ = 1;
if (v_invert_414_ == 0)
{
lean_object* v___x_458_; 
if (v_isShared_417_ == 0)
{
v___x_458_ = v___x_416_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_gate_413_);
lean_ctor_set_uint8(v_reuseFailAlloc_459_, sizeof(void*)*1, v_invert_414_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
v___y_432_ = v___x_458_;
goto v___jp_431_;
}
}
else
{
lean_object* v___x_461_; 
if (v_isShared_417_ == 0)
{
v___x_461_ = v___x_416_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v_gate_413_);
v___x_461_ = v_reuseFailAlloc_462_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
lean_ctor_set_uint8(v___x_461_, sizeof(void*)*1, v___x_430_);
v___y_432_ = v___x_461_;
goto v___jp_431_;
}
}
v___jp_418_:
{
lean_struct_o_o_u8 v_res_420_; uint8_t v_invert_421_; 
v_res_420_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_404_, v_inst_405_, v_aig_406_, v___y_419_);
v_invert_421_ = v_res_420_.f2;
if (v_invert_421_ == 0)
{
lean_object* v_aig_422_; lean_object* v_gate_423_; uint8_t v___x_424_; lean_struct_o_o_u8 v___s_425_; 
v_aig_422_ = v_res_420_.f0;
v_gate_423_ = v_res_420_.f1;
v___x_424_ = 1;
v___s_425_.f0 = v_aig_422_;
v___s_425_.f1 = v_gate_423_;
v___s_425_.f2 = v___x_424_;
return v___s_425_;
}
else
{
lean_object* v_aig_426_; lean_object* v_gate_427_; uint8_t v___x_428_; lean_struct_o_o_u8 v___s_429_; 
v_aig_426_ = v_res_420_.f0;
v_gate_427_ = v_res_420_.f1;
v___x_428_ = 0;
v___s_429_.f0 = v_aig_426_;
v___s_429_.f1 = v_gate_427_;
v___s_429_.f2 = v___x_428_;
return v___s_429_;
}
}
v___jp_431_:
{
uint8_t v_invert_433_; 
v_invert_433_ = lean_ctor_get_uint8(v_rhs_409_, sizeof(void*)*1);
if (v_invert_433_ == 0)
{
lean_object* v_gate_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_444_; 
v_gate_434_ = lean_ctor_get(v_rhs_409_, 0);
v_isSharedCheck_444_ = !lean_is_exclusive(v_rhs_409_);
if (v_isSharedCheck_444_ == 0)
{
v___x_436_ = v_rhs_409_;
v_isShared_437_ = v_isSharedCheck_444_;
goto v_resetjp_435_;
}
else
{
lean_inc(v_gate_434_);
lean_dec(v_rhs_409_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_444_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v___x_439_; 
if (v_isShared_437_ == 0)
{
v___x_439_ = v___x_436_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_443_; 
v_reuseFailAlloc_443_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_443_, 0, v_gate_434_);
v___x_439_ = v_reuseFailAlloc_443_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
lean_object* v___x_441_; 
lean_ctor_set_uint8(v___x_439_, sizeof(void*)*1, v___x_430_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 1, v___x_439_);
lean_ctor_set(v___x_411_, 0, v___y_432_);
v___x_441_ = v___x_411_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v___y_432_);
lean_ctor_set(v_reuseFailAlloc_442_, 1, v___x_439_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
v___y_419_ = v___x_441_;
goto v___jp_418_;
}
}
}
}
else
{
lean_object* v_gate_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_456_; 
v_gate_445_ = lean_ctor_get(v_rhs_409_, 0);
v_isSharedCheck_456_ = !lean_is_exclusive(v_rhs_409_);
if (v_isSharedCheck_456_ == 0)
{
v___x_447_ = v_rhs_409_;
v_isShared_448_ = v_isSharedCheck_456_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_gate_445_);
lean_dec(v_rhs_409_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_456_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
uint8_t v___x_449_; lean_object* v___x_451_; 
v___x_449_ = 0;
if (v_isShared_448_ == 0)
{
v___x_451_ = v___x_447_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_gate_445_);
v___x_451_ = v_reuseFailAlloc_455_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
lean_object* v___x_453_; 
lean_ctor_set_uint8(v___x_451_, sizeof(void*)*1, v___x_449_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 1, v___x_451_);
lean_ctor_set(v___x_411_, 0, v___y_432_);
v___x_453_ = v___x_411_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v___y_432_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v___x_451_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
v___y_419_ = v___x_453_;
goto v___jp_418_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkImpCached___redArg(lean_object* v_inst_465_, lean_object* v_inst_466_, lean_object* v_aig_467_, lean_object* v_input_468_){
_start:
{
lean_struct_o_o_u8 v___r_469_; lean_object* v___f_470_; lean_object* v___f_471_; uint8_t v___f_472_; lean_object* v___y_473_; lean_object* v___y_474_; 
v___r_469_ = l_Std_Internal_Sat_AIG_mkImpCached___redArg___unboxed(v_inst_465_, v_inst_466_, v_aig_467_, v_input_468_);
v___f_470_ = v___r_469_.f0;
v___f_471_ = v___r_469_.f1;
v___f_472_ = v___r_469_.f2;
v___y_473_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_473_, 0, v___f_471_);
lean_ctor_set_uint8(v___y_473_, sizeof(void*)*1, v___f_472_);
v___y_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_474_, 0, v___f_470_);
lean_ctor_set(v___y_474_, 1, v___y_473_);
return v___y_474_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkImpCached___redArg___unboxed___boxed(lean_object* v_inst_475_, lean_object* v_inst_476_, lean_object* v_aig_477_, lean_object* v_input_478_){
_start:
{
lean_struct_o_o_u8 v_res_479_; lean_object* v_r_480_; 
v_res_479_ = l_Std_Internal_Sat_AIG_mkImpCached___redArg___unboxed(v_inst_475_, v_inst_476_, v_aig_477_, v_input_478_);
v_r_480_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_480_, 0, v_res_479_.f0);
lean_ctor_set(v_r_480_, 1, v_res_479_.f1);
lean_ctor_set(v_r_480_, 2, lean_box(v_res_479_.f2));
return v_r_480_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkImpCached(lean_object* v_00_u03b1_481_, lean_object* v_inst_482_, lean_object* v_inst_483_, lean_object* v_aig_484_, lean_object* v_input_485_){
_start:
{
lean_object* v___x_486_; 
v___x_486_ = l_Std_Internal_Sat_AIG_mkImpCached___redArg(v_inst_482_, v_inst_483_, v_aig_484_, v_input_485_);
return v___x_486_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_CachedLemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_CachedGates(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_AIG_CachedLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_CachedGates(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_CachedLemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_CachedGates(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_CachedLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_CachedGates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_CachedGates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_CachedGates(builtin);
}
#ifdef __cplusplus
}
#endif
