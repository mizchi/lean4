// Lean compiler output
// Module: Lean.Meta.Sym.Arith.Poly
// Imports: public import Init.Grind.Ring.CommSolver import Init.Data.Nat.Gcd import Init.Data.Nat.Lemmas import Init.Data.Nat.Internal.Linear import Init.WFTactics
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_mulMonC(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_mulMon(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_combineC(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_combine(lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Mon_degree(lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_mulConstC(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_mulConst(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_nat_gcd(lean_object*, lean_object*);
lean_object* lean_int_ediv(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_sharesVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_sharesVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_lcm(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_divides(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_divides___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_div(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_coprime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_coprime___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_x27___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combine_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_CommRing_Poly_spol_spec__0(lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_Poly_spol___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_Poly_spol___closed__0;
static lean_once_cell_t l_Lean_Grind_CommRing_Poly_spol___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_Poly_spol___closed__1;
static lean_once_cell_t l_Lean_Grind_CommRing_Poly_spol___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_Poly_spol___closed__2;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_spol(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_degree(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_degree___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Poly_numTerms_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Poly_numTerms_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_numTerms(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_numTerms___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_divides(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_divides___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lc___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lm(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lm___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_isZero(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_isZero___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_getConst(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_getConst___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_checkCoeffs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_checkCoeffs___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_checkNoUnitMon(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_checkNoUnitMon___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_size(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_size___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_size(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_size___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_sharesVar(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
uint8_t v___x_3_; 
v___x_3_ = 0;
return v___x_3_;
}
else
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
else
{
lean_object* v_p_5_; lean_object* v_p_6_; lean_object* v_m_7_; lean_object* v_m_8_; lean_object* v_x_9_; lean_object* v_x_10_; uint8_t v___x_11_; 
v_p_5_ = lean_ctor_get(v_x_1_, 0);
v_p_6_ = lean_ctor_get(v_x_2_, 0);
v_m_7_ = lean_ctor_get(v_x_1_, 1);
v_m_8_ = lean_ctor_get(v_x_2_, 1);
v_x_9_ = lean_ctor_get(v_p_5_, 0);
v_x_10_ = lean_ctor_get(v_p_6_, 0);
v___x_11_ = lean_nat_dec_lt(v_x_9_, v_x_10_);
if (v___x_11_ == 0)
{
uint8_t v___x_12_; 
v___x_12_ = lean_nat_dec_eq(v_x_9_, v_x_10_);
if (v___x_12_ == 0)
{
v_x_2_ = v_m_8_;
goto _start;
}
else
{
return v___x_12_;
}
}
else
{
v_x_1_ = v_m_7_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_sharesVar___boxed(lean_object* v_x_15_, lean_object* v_x_16_){
_start:
{
uint8_t v_res_17_; lean_object* v_r_18_; 
v_res_17_ = l_Lean_Grind_CommRing_Mon_sharesVar(v_x_15_, v_x_16_);
lean_dec(v_x_16_);
lean_dec(v_x_15_);
v_r_18_ = lean_box(v_res_17_);
return v_r_18_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__3_splitter___redArg(lean_object* v_x_19_, lean_object* v_x_20_, lean_object* v_h__1_21_, lean_object* v_h__2_22_, lean_object* v_h__3_23_){
_start:
{
if (lean_obj_tag(v_x_19_) == 0)
{
lean_object* v___x_24_; 
lean_dec(v_h__3_23_);
lean_dec(v_h__2_22_);
v___x_24_ = lean_apply_1(v_h__1_21_, v_x_20_);
return v___x_24_;
}
else
{
lean_dec(v_h__1_21_);
if (lean_obj_tag(v_x_20_) == 0)
{
lean_object* v___x_25_; 
lean_dec(v_h__3_23_);
v___x_25_ = lean_apply_2(v_h__2_22_, v_x_19_, lean_box(0));
return v___x_25_;
}
else
{
lean_object* v_p_26_; lean_object* v_m_27_; lean_object* v_p_28_; lean_object* v_m_29_; lean_object* v___x_30_; 
lean_dec(v_h__2_22_);
v_p_26_ = lean_ctor_get(v_x_19_, 0);
lean_inc_ref(v_p_26_);
v_m_27_ = lean_ctor_get(v_x_19_, 1);
lean_inc(v_m_27_);
lean_dec_ref_known(v_x_19_, 2);
v_p_28_ = lean_ctor_get(v_x_20_, 0);
lean_inc_ref(v_p_28_);
v_m_29_ = lean_ctor_get(v_x_20_, 1);
lean_inc(v_m_29_);
lean_dec_ref_known(v_x_20_, 2);
v___x_30_ = lean_apply_4(v_h__3_23_, v_p_26_, v_m_27_, v_p_28_, v_m_29_);
return v___x_30_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__3_splitter(lean_object* v_motive_31_, lean_object* v_x_32_, lean_object* v_x_33_, lean_object* v_h__1_34_, lean_object* v_h__2_35_, lean_object* v_h__3_36_){
_start:
{
if (lean_obj_tag(v_x_32_) == 0)
{
lean_object* v___x_37_; 
lean_dec(v_h__3_36_);
lean_dec(v_h__2_35_);
v___x_37_ = lean_apply_1(v_h__1_34_, v_x_33_);
return v___x_37_;
}
else
{
lean_dec(v_h__1_34_);
if (lean_obj_tag(v_x_33_) == 0)
{
lean_object* v___x_38_; 
lean_dec(v_h__3_36_);
v___x_38_ = lean_apply_2(v_h__2_35_, v_x_32_, lean_box(0));
return v___x_38_;
}
else
{
lean_object* v_p_39_; lean_object* v_m_40_; lean_object* v_p_41_; lean_object* v_m_42_; lean_object* v___x_43_; 
lean_dec(v_h__2_35_);
v_p_39_ = lean_ctor_get(v_x_32_, 0);
lean_inc_ref(v_p_39_);
v_m_40_ = lean_ctor_get(v_x_32_, 1);
lean_inc(v_m_40_);
lean_dec_ref_known(v_x_32_, 2);
v_p_41_ = lean_ctor_get(v_x_33_, 0);
lean_inc_ref(v_p_41_);
v_m_42_ = lean_ctor_get(v_x_33_, 1);
lean_inc(v_m_42_);
lean_dec_ref_known(v_x_33_, 2);
v___x_43_ = lean_apply_4(v_h__3_36_, v_p_39_, v_m_40_, v_p_41_, v_m_42_);
return v___x_43_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter___redArg(uint8_t v_x_44_, lean_object* v_h__1_45_, lean_object* v_h__2_46_, lean_object* v_h__3_47_){
_start:
{
switch(v_x_44_)
{
case 0:
{
lean_object* v___x_48_; lean_object* v___x_49_; 
lean_dec(v_h__3_47_);
lean_dec(v_h__1_45_);
v___x_48_ = lean_box(0);
v___x_49_ = lean_apply_1(v_h__2_46_, v___x_48_);
return v___x_49_;
}
case 1:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
lean_dec(v_h__3_47_);
lean_dec(v_h__2_46_);
v___x_50_ = lean_box(0);
v___x_51_ = lean_apply_1(v_h__1_45_, v___x_50_);
return v___x_51_;
}
default: 
{
lean_object* v___x_52_; lean_object* v___x_53_; 
lean_dec(v_h__2_46_);
lean_dec(v_h__1_45_);
v___x_52_ = lean_box(0);
v___x_53_ = lean_apply_1(v_h__3_47_, v___x_52_);
return v___x_53_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter___redArg___boxed(lean_object* v_x_54_, lean_object* v_h__1_55_, lean_object* v_h__2_56_, lean_object* v_h__3_57_){
_start:
{
uint8_t v_x_33__boxed_58_; lean_object* v_res_59_; 
v_x_33__boxed_58_ = lean_unbox(v_x_54_);
v_res_59_ = l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter___redArg(v_x_33__boxed_58_, v_h__1_55_, v_h__2_56_, v_h__3_57_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter(lean_object* v_motive_60_, uint8_t v_x_61_, lean_object* v_h__1_62_, lean_object* v_h__2_63_, lean_object* v_h__3_64_){
_start:
{
switch(v_x_61_)
{
case 0:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
lean_dec(v_h__3_64_);
lean_dec(v_h__1_62_);
v___x_65_ = lean_box(0);
v___x_66_ = lean_apply_1(v_h__2_63_, v___x_65_);
return v___x_66_;
}
case 1:
{
lean_object* v___x_67_; lean_object* v___x_68_; 
lean_dec(v_h__3_64_);
lean_dec(v_h__2_63_);
v___x_67_ = lean_box(0);
v___x_68_ = lean_apply_1(v_h__1_62_, v___x_67_);
return v___x_68_;
}
default: 
{
lean_object* v___x_69_; lean_object* v___x_70_; 
lean_dec(v_h__2_63_);
lean_dec(v_h__1_62_);
v___x_69_ = lean_box(0);
v___x_70_ = lean_apply_1(v_h__3_64_, v___x_69_);
return v___x_70_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter___boxed(lean_object* v_motive_71_, lean_object* v_x_72_, lean_object* v_h__1_73_, lean_object* v_h__2_74_, lean_object* v_h__3_75_){
_start:
{
uint8_t v_x_48__boxed_76_; lean_object* v_res_77_; 
v_x_48__boxed_76_ = lean_unbox(v_x_72_);
v_res_77_ = l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Mon_sharesVar_match__1_splitter(v_motive_71_, v_x_48__boxed_76_, v_h__1_73_, v_h__2_74_, v_h__3_75_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_lcm(lean_object* v_x_78_, lean_object* v_x_79_){
_start:
{
if (lean_obj_tag(v_x_78_) == 0)
{
return v_x_79_;
}
else
{
if (lean_obj_tag(v_x_79_) == 0)
{
return v_x_78_;
}
else
{
lean_object* v_p_80_; lean_object* v_p_81_; lean_object* v_m_82_; lean_object* v_m_83_; lean_object* v_x_84_; lean_object* v_k_85_; lean_object* v_x_86_; lean_object* v_k_87_; uint8_t v___x_88_; 
v_p_80_ = lean_ctor_get(v_x_78_, 0);
v_p_81_ = lean_ctor_get(v_x_79_, 0);
lean_inc_ref(v_p_81_);
v_m_82_ = lean_ctor_get(v_x_78_, 1);
v_m_83_ = lean_ctor_get(v_x_79_, 1);
v_x_84_ = lean_ctor_get(v_p_80_, 0);
v_k_85_ = lean_ctor_get(v_p_80_, 1);
v_x_86_ = lean_ctor_get(v_p_81_, 0);
v_k_87_ = lean_ctor_get(v_p_81_, 1);
v___x_88_ = lean_nat_dec_lt(v_x_84_, v_x_86_);
if (v___x_88_ == 0)
{
lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_113_; 
lean_inc(v_m_83_);
v_isSharedCheck_113_ = !lean_is_exclusive(v_x_79_);
if (v_isSharedCheck_113_ == 0)
{
lean_object* v_unused_114_; lean_object* v_unused_115_; 
v_unused_114_ = lean_ctor_get(v_x_79_, 1);
lean_dec(v_unused_114_);
v_unused_115_ = lean_ctor_get(v_x_79_, 0);
lean_dec(v_unused_115_);
v___x_90_ = v_x_79_;
v_isShared_91_ = v_isSharedCheck_113_;
goto v_resetjp_89_;
}
else
{
lean_dec(v_x_79_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_113_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
uint8_t v___x_92_; 
v___x_92_ = lean_nat_dec_eq(v_x_84_, v_x_86_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; lean_object* v___x_95_; 
v___x_93_ = l_Lean_Grind_CommRing_Mon_lcm(v_x_78_, v_m_83_);
if (v_isShared_91_ == 0)
{
lean_ctor_set(v___x_90_, 1, v___x_93_);
v___x_95_ = v___x_90_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_96_; 
v_reuseFailAlloc_96_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_96_, 0, v_p_81_);
lean_ctor_set(v_reuseFailAlloc_96_, 1, v___x_93_);
v___x_95_ = v_reuseFailAlloc_96_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
return v___x_95_;
}
}
else
{
lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_110_; 
lean_inc(v_k_87_);
lean_inc(v_k_85_);
lean_inc(v_x_84_);
lean_inc(v_m_82_);
lean_dec_ref_known(v_x_78_, 2);
v_isSharedCheck_110_ = !lean_is_exclusive(v_p_81_);
if (v_isSharedCheck_110_ == 0)
{
lean_object* v_unused_111_; lean_object* v_unused_112_; 
v_unused_111_ = lean_ctor_get(v_p_81_, 1);
lean_dec(v_unused_111_);
v_unused_112_ = lean_ctor_get(v_p_81_, 0);
lean_dec(v_unused_112_);
v___x_98_ = v_p_81_;
v_isShared_99_ = v_isSharedCheck_110_;
goto v_resetjp_97_;
}
else
{
lean_dec(v_p_81_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_110_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___y_101_; uint8_t v___x_109_; 
v___x_109_ = lean_nat_dec_le(v_k_85_, v_k_87_);
if (v___x_109_ == 0)
{
lean_dec(v_k_87_);
v___y_101_ = v_k_85_;
goto v___jp_100_;
}
else
{
lean_dec(v_k_85_);
v___y_101_ = v_k_87_;
goto v___jp_100_;
}
v___jp_100_:
{
lean_object* v___x_103_; 
if (v_isShared_99_ == 0)
{
lean_ctor_set(v___x_98_, 1, v___y_101_);
lean_ctor_set(v___x_98_, 0, v_x_84_);
v___x_103_ = v___x_98_;
goto v_reusejp_102_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v_x_84_);
lean_ctor_set(v_reuseFailAlloc_108_, 1, v___y_101_);
v___x_103_ = v_reuseFailAlloc_108_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
lean_object* v___x_104_; lean_object* v___x_106_; 
v___x_104_ = l_Lean_Grind_CommRing_Mon_lcm(v_m_82_, v_m_83_);
if (v_isShared_91_ == 0)
{
lean_ctor_set(v___x_90_, 1, v___x_104_);
lean_ctor_set(v___x_90_, 0, v___x_103_);
v___x_106_ = v___x_90_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v___x_103_);
lean_ctor_set(v_reuseFailAlloc_107_, 1, v___x_104_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_117_; uint8_t v_isShared_118_; uint8_t v_isSharedCheck_123_; 
lean_inc(v_m_82_);
lean_inc_ref(v_p_80_);
lean_dec_ref(v_p_81_);
v_isSharedCheck_123_ = !lean_is_exclusive(v_x_78_);
if (v_isSharedCheck_123_ == 0)
{
lean_object* v_unused_124_; lean_object* v_unused_125_; 
v_unused_124_ = lean_ctor_get(v_x_78_, 1);
lean_dec(v_unused_124_);
v_unused_125_ = lean_ctor_get(v_x_78_, 0);
lean_dec(v_unused_125_);
v___x_117_ = v_x_78_;
v_isShared_118_ = v_isSharedCheck_123_;
goto v_resetjp_116_;
}
else
{
lean_dec(v_x_78_);
v___x_117_ = lean_box(0);
v_isShared_118_ = v_isSharedCheck_123_;
goto v_resetjp_116_;
}
v_resetjp_116_:
{
lean_object* v___x_119_; lean_object* v___x_121_; 
v___x_119_ = l_Lean_Grind_CommRing_Mon_lcm(v_m_82_, v_x_79_);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 1, v___x_119_);
v___x_121_ = v___x_117_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_p_80_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v___x_119_);
v___x_121_ = v_reuseFailAlloc_122_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
return v___x_121_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_divides(lean_object* v_x_126_, lean_object* v_x_127_){
_start:
{
if (lean_obj_tag(v_x_126_) == 0)
{
uint8_t v___x_128_; 
v___x_128_ = 1;
return v___x_128_;
}
else
{
if (lean_obj_tag(v_x_127_) == 0)
{
uint8_t v___x_129_; 
v___x_129_ = 0;
return v___x_129_;
}
else
{
lean_object* v_p_130_; lean_object* v_p_131_; lean_object* v_m_132_; lean_object* v_m_133_; lean_object* v_x_134_; lean_object* v_k_135_; lean_object* v_x_136_; lean_object* v_k_137_; uint8_t v___x_138_; 
v_p_130_ = lean_ctor_get(v_x_126_, 0);
v_p_131_ = lean_ctor_get(v_x_127_, 0);
v_m_132_ = lean_ctor_get(v_x_126_, 1);
v_m_133_ = lean_ctor_get(v_x_127_, 1);
v_x_134_ = lean_ctor_get(v_p_130_, 0);
v_k_135_ = lean_ctor_get(v_p_130_, 1);
v_x_136_ = lean_ctor_get(v_p_131_, 0);
v_k_137_ = lean_ctor_get(v_p_131_, 1);
v___x_138_ = lean_nat_dec_lt(v_x_134_, v_x_136_);
if (v___x_138_ == 0)
{
uint8_t v___x_139_; 
v___x_139_ = lean_nat_dec_eq(v_x_134_, v_x_136_);
if (v___x_139_ == 0)
{
v_x_127_ = v_m_133_;
goto _start;
}
else
{
uint8_t v___x_141_; 
v___x_141_ = lean_nat_dec_le(v_k_135_, v_k_137_);
if (v___x_141_ == 0)
{
return v___x_141_;
}
else
{
v_x_126_ = v_m_132_;
v_x_127_ = v_m_133_;
goto _start;
}
}
}
else
{
uint8_t v___x_143_; 
v___x_143_ = 0;
return v___x_143_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_divides___boxed(lean_object* v_x_144_, lean_object* v_x_145_){
_start:
{
uint8_t v_res_146_; lean_object* v_r_147_; 
v_res_146_ = l_Lean_Grind_CommRing_Mon_divides(v_x_144_, v_x_145_);
lean_dec(v_x_145_);
lean_dec(v_x_144_);
v_r_147_ = lean_box(v_res_146_);
return v_r_147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_div(lean_object* v_x_148_, lean_object* v_x_149_){
_start:
{
if (lean_obj_tag(v_x_149_) == 0)
{
return v_x_148_;
}
else
{
if (lean_obj_tag(v_x_148_) == 0)
{
lean_dec_ref_known(v_x_149_, 2);
return v_x_148_;
}
else
{
lean_object* v_p_150_; lean_object* v_p_151_; lean_object* v_m_152_; lean_object* v_m_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_183_; 
v_p_150_ = lean_ctor_get(v_x_148_, 0);
lean_inc_ref(v_p_150_);
v_p_151_ = lean_ctor_get(v_x_149_, 0);
lean_inc_ref(v_p_151_);
v_m_152_ = lean_ctor_get(v_x_149_, 1);
v_m_153_ = lean_ctor_get(v_x_148_, 1);
v_isSharedCheck_183_ = !lean_is_exclusive(v_x_148_);
if (v_isSharedCheck_183_ == 0)
{
lean_object* v_unused_184_; 
v_unused_184_ = lean_ctor_get(v_x_148_, 0);
lean_dec(v_unused_184_);
v___x_155_ = v_x_148_;
v_isShared_156_ = v_isSharedCheck_183_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_m_153_);
lean_dec(v_x_148_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_183_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v_x_157_; lean_object* v_k_158_; lean_object* v_x_159_; lean_object* v_k_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_182_; 
v_x_157_ = lean_ctor_get(v_p_150_, 0);
v_k_158_ = lean_ctor_get(v_p_150_, 1);
v_x_159_ = lean_ctor_get(v_p_151_, 0);
v_k_160_ = lean_ctor_get(v_p_151_, 1);
v_isSharedCheck_182_ = !lean_is_exclusive(v_p_151_);
if (v_isSharedCheck_182_ == 0)
{
v___x_162_ = v_p_151_;
v_isShared_163_ = v_isSharedCheck_182_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_k_160_);
lean_inc(v_x_159_);
lean_dec(v_p_151_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_182_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
uint8_t v___x_164_; 
v___x_164_ = lean_nat_dec_lt(v_x_157_, v_x_159_);
if (v___x_164_ == 0)
{
uint8_t v___x_165_; 
lean_inc(v_k_158_);
lean_inc(v_x_157_);
lean_inc(v_m_152_);
lean_dec_ref(v_p_150_);
lean_dec_ref_known(v_x_149_, 2);
v___x_165_ = lean_nat_dec_eq(v_x_157_, v_x_159_);
lean_dec(v_x_159_);
if (v___x_165_ == 0)
{
lean_object* v___x_166_; 
lean_del_object(v___x_162_);
lean_dec(v_k_160_);
lean_dec(v_k_158_);
lean_dec(v_x_157_);
lean_del_object(v___x_155_);
lean_dec(v_m_153_);
lean_dec(v_m_152_);
v___x_166_ = lean_box(0);
return v___x_166_;
}
else
{
lean_object* v_k_167_; lean_object* v___x_168_; uint8_t v___x_169_; 
v_k_167_ = lean_nat_sub(v_k_158_, v_k_160_);
lean_dec(v_k_160_);
lean_dec(v_k_158_);
v___x_168_ = lean_unsigned_to_nat(0u);
v___x_169_ = lean_nat_dec_eq(v_k_167_, v___x_168_);
if (v___x_169_ == 0)
{
lean_object* v___x_171_; 
if (v_isShared_163_ == 0)
{
lean_ctor_set(v___x_162_, 1, v_k_167_);
lean_ctor_set(v___x_162_, 0, v_x_157_);
v___x_171_ = v___x_162_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_x_157_);
lean_ctor_set(v_reuseFailAlloc_176_, 1, v_k_167_);
v___x_171_ = v_reuseFailAlloc_176_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
lean_object* v___x_172_; lean_object* v___x_174_; 
v___x_172_ = l_Lean_Grind_CommRing_Mon_div(v_m_153_, v_m_152_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 1, v___x_172_);
lean_ctor_set(v___x_155_, 0, v___x_171_);
v___x_174_ = v___x_155_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v___x_171_);
lean_ctor_set(v_reuseFailAlloc_175_, 1, v___x_172_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
}
else
{
lean_dec(v_k_167_);
lean_del_object(v___x_162_);
lean_dec(v_x_157_);
lean_del_object(v___x_155_);
v_x_148_ = v_m_153_;
v_x_149_ = v_m_152_;
goto _start;
}
}
}
else
{
lean_object* v___x_178_; lean_object* v___x_180_; 
lean_del_object(v___x_162_);
lean_dec(v_k_160_);
lean_dec(v_x_159_);
v___x_178_ = l_Lean_Grind_CommRing_Mon_div(v_m_153_, v_x_149_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 1, v___x_178_);
v___x_180_ = v___x_155_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v_p_150_);
lean_ctor_set(v_reuseFailAlloc_181_, 1, v___x_178_);
v___x_180_ = v_reuseFailAlloc_181_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
return v___x_180_;
}
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_coprime(lean_object* v_x_185_, lean_object* v_x_186_){
_start:
{
if (lean_obj_tag(v_x_185_) == 0)
{
uint8_t v___x_187_; 
v___x_187_ = 1;
return v___x_187_;
}
else
{
if (lean_obj_tag(v_x_186_) == 0)
{
uint8_t v___x_188_; 
v___x_188_ = 1;
return v___x_188_;
}
else
{
lean_object* v_p_189_; lean_object* v_p_190_; lean_object* v_m_191_; lean_object* v_m_192_; lean_object* v_x_193_; lean_object* v_x_194_; uint8_t v___x_195_; 
v_p_189_ = lean_ctor_get(v_x_185_, 0);
v_p_190_ = lean_ctor_get(v_x_186_, 0);
v_m_191_ = lean_ctor_get(v_x_185_, 1);
v_m_192_ = lean_ctor_get(v_x_186_, 1);
v_x_193_ = lean_ctor_get(v_p_189_, 0);
v_x_194_ = lean_ctor_get(v_p_190_, 0);
v___x_195_ = lean_nat_dec_lt(v_x_193_, v_x_194_);
if (v___x_195_ == 0)
{
uint8_t v___x_196_; 
v___x_196_ = lean_nat_dec_eq(v_x_193_, v_x_194_);
if (v___x_196_ == 0)
{
v_x_186_ = v_m_192_;
goto _start;
}
else
{
return v___x_195_;
}
}
else
{
v_x_185_ = v_m_191_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_coprime___boxed(lean_object* v_x_199_, lean_object* v_x_200_){
_start:
{
uint8_t v_res_201_; lean_object* v_r_202_; 
v_res_201_ = l_Lean_Grind_CommRing_Mon_coprime(v_x_199_, v_x_200_);
lean_dec(v_x_200_);
lean_dec(v_x_199_);
v_r_202_ = lean_box(v_res_201_);
return v_r_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_x27(lean_object* v_p_203_, lean_object* v_k_204_, lean_object* v_char_x3f_205_){
_start:
{
if (lean_obj_tag(v_char_x3f_205_) == 1)
{
lean_object* v_val_206_; lean_object* v___x_207_; 
v_val_206_ = lean_ctor_get(v_char_x3f_205_, 0);
lean_inc(v_val_206_);
lean_dec_ref_known(v_char_x3f_205_, 1);
v___x_207_ = l_Lean_Grind_CommRing_Poly_mulConstC(v_k_204_, v_p_203_, v_val_206_);
return v___x_207_;
}
else
{
lean_object* v___x_208_; 
lean_dec(v_char_x3f_205_);
v___x_208_ = l_Lean_Grind_CommRing_Poly_mulConst(v_k_204_, v_p_203_);
return v___x_208_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_x27___boxed(lean_object* v_p_209_, lean_object* v_k_210_, lean_object* v_char_x3f_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_Lean_Grind_CommRing_Poly_mulConst_x27(v_p_209_, v_k_210_, v_char_x3f_211_);
lean_dec(v_k_210_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_x27(lean_object* v_p_213_, lean_object* v_k_214_, lean_object* v_m_215_, lean_object* v_char_x3f_216_){
_start:
{
if (lean_obj_tag(v_char_x3f_216_) == 1)
{
lean_object* v_val_217_; lean_object* v___x_218_; 
v_val_217_ = lean_ctor_get(v_char_x3f_216_, 0);
lean_inc(v_val_217_);
lean_dec_ref_known(v_char_x3f_216_, 1);
v___x_218_ = l_Lean_Grind_CommRing_Poly_mulMonC(v_k_214_, v_m_215_, v_p_213_, v_val_217_);
return v___x_218_;
}
else
{
lean_object* v___x_219_; 
lean_dec(v_char_x3f_216_);
v___x_219_ = l_Lean_Grind_CommRing_Poly_mulMon(v_k_214_, v_m_215_, v_p_213_);
return v___x_219_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_x27___boxed(lean_object* v_p_220_, lean_object* v_k_221_, lean_object* v_m_222_, lean_object* v_char_x3f_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_Lean_Grind_CommRing_Poly_mulMon_x27(v_p_220_, v_k_221_, v_m_222_, v_char_x3f_223_);
lean_dec(v_k_221_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combine_x27(lean_object* v_p_u2081_225_, lean_object* v_p_u2082_226_, lean_object* v_char_x3f_227_){
_start:
{
if (lean_obj_tag(v_char_x3f_227_) == 1)
{
lean_object* v_val_228_; lean_object* v___x_229_; 
v_val_228_ = lean_ctor_get(v_char_x3f_227_, 0);
lean_inc(v_val_228_);
lean_dec_ref_known(v_char_x3f_227_, 1);
v___x_229_ = l_Lean_Grind_CommRing_Poly_combineC(v_p_u2081_225_, v_p_u2082_226_, v_val_228_);
return v___x_229_;
}
else
{
lean_object* v___x_230_; 
lean_dec(v_char_x3f_227_);
v___x_230_ = l_Lean_Grind_CommRing_Poly_combine(v_p_u2081_225_, v_p_u2082_226_);
return v___x_230_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_CommRing_Poly_spol_spec__0(lean_object* v_a_231_){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = lean_nat_to_int(v_a_231_);
return v___x_232_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_Poly_spol___closed__0(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; 
v___x_233_ = lean_unsigned_to_nat(0u);
v___x_234_ = lean_nat_to_int(v___x_233_);
return v___x_234_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_Poly_spol___closed__1(void){
_start:
{
lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_235_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_spol___closed__0, &l_Lean_Grind_CommRing_Poly_spol___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_spol___closed__0);
v___x_236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
return v___x_236_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_Poly_spol___closed__2(void){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_237_ = lean_box(0);
v___x_238_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_spol___closed__0, &l_Lean_Grind_CommRing_Poly_spol___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_spol___closed__0);
v___x_239_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_spol___closed__1, &l_Lean_Grind_CommRing_Poly_spol___closed__1_once, _init_l_Lean_Grind_CommRing_Poly_spol___closed__1);
v___x_240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
lean_ctor_set(v___x_240_, 1, v___x_238_);
lean_ctor_set(v___x_240_, 2, v___x_237_);
lean_ctor_set(v___x_240_, 3, v___x_238_);
lean_ctor_set(v___x_240_, 4, v___x_237_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_spol(lean_object* v_p_u2081_241_, lean_object* v_p_u2082_242_, lean_object* v_char_x3f_243_){
_start:
{
if (lean_obj_tag(v_p_u2081_241_) == 1)
{
if (lean_obj_tag(v_p_u2082_242_) == 1)
{
lean_object* v_k_246_; lean_object* v_v_247_; lean_object* v_p_248_; lean_object* v_k_249_; lean_object* v_v_250_; lean_object* v_p_251_; lean_object* v_m_252_; lean_object* v_m_u2081_253_; lean_object* v_m_u2082_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v_g_257_; lean_object* v___x_258_; lean_object* v_c_u2081_259_; lean_object* v___x_260_; lean_object* v_c_u2082_261_; lean_object* v_p_u2081_262_; lean_object* v_p_u2082_263_; lean_object* v_spol_264_; lean_object* v___x_265_; 
v_k_246_ = lean_ctor_get(v_p_u2081_241_, 0);
lean_inc(v_k_246_);
v_v_247_ = lean_ctor_get(v_p_u2081_241_, 1);
lean_inc_n(v_v_247_, 2);
v_p_248_ = lean_ctor_get(v_p_u2081_241_, 2);
lean_inc_ref(v_p_248_);
lean_dec_ref_known(v_p_u2081_241_, 3);
v_k_249_ = lean_ctor_get(v_p_u2082_242_, 0);
lean_inc(v_k_249_);
v_v_250_ = lean_ctor_get(v_p_u2082_242_, 1);
lean_inc_n(v_v_250_, 2);
v_p_251_ = lean_ctor_get(v_p_u2082_242_, 2);
lean_inc_ref(v_p_251_);
lean_dec_ref_known(v_p_u2082_242_, 3);
v_m_252_ = l_Lean_Grind_CommRing_Mon_lcm(v_v_247_, v_v_250_);
lean_inc(v_m_252_);
v_m_u2081_253_ = l_Lean_Grind_CommRing_Mon_div(v_m_252_, v_v_247_);
v_m_u2082_254_ = l_Lean_Grind_CommRing_Mon_div(v_m_252_, v_v_250_);
v___x_255_ = lean_nat_abs(v_k_246_);
v___x_256_ = lean_nat_abs(v_k_249_);
v_g_257_ = lean_nat_gcd(v___x_255_, v___x_256_);
lean_dec(v___x_256_);
lean_dec(v___x_255_);
v___x_258_ = lean_nat_to_int(v_g_257_);
v_c_u2081_259_ = lean_int_ediv(v_k_249_, v___x_258_);
lean_dec(v_k_249_);
v___x_260_ = lean_int_neg(v_k_246_);
lean_dec(v_k_246_);
v_c_u2082_261_ = lean_int_ediv(v___x_260_, v___x_258_);
lean_dec(v___x_258_);
lean_dec(v___x_260_);
lean_inc_n(v_char_x3f_243_, 2);
lean_inc(v_m_u2081_253_);
v_p_u2081_262_ = l_Lean_Grind_CommRing_Poly_mulMon_x27(v_p_248_, v_c_u2081_259_, v_m_u2081_253_, v_char_x3f_243_);
lean_inc(v_m_u2082_254_);
v_p_u2082_263_ = l_Lean_Grind_CommRing_Poly_mulMon_x27(v_p_251_, v_c_u2082_261_, v_m_u2082_254_, v_char_x3f_243_);
v_spol_264_ = l_Lean_Grind_CommRing_Poly_combine_x27(v_p_u2081_262_, v_p_u2082_263_, v_char_x3f_243_);
v___x_265_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_265_, 0, v_spol_264_);
lean_ctor_set(v___x_265_, 1, v_c_u2081_259_);
lean_ctor_set(v___x_265_, 2, v_m_u2081_253_);
lean_ctor_set(v___x_265_, 3, v_c_u2082_261_);
lean_ctor_set(v___x_265_, 4, v_m_u2082_254_);
return v___x_265_;
}
else
{
lean_dec_ref_known(v_p_u2081_241_, 3);
lean_dec(v_char_x3f_243_);
lean_dec_ref(v_p_u2082_242_);
goto v___jp_244_;
}
}
else
{
lean_dec(v_char_x3f_243_);
lean_dec_ref(v_p_u2082_242_);
lean_dec_ref(v_p_u2081_241_);
goto v___jp_244_;
}
v___jp_244_:
{
lean_object* v___x_245_; 
v___x_245_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_spol___closed__2, &l_Lean_Grind_CommRing_Poly_spol___closed__2_once, _init_l_Lean_Grind_CommRing_Poly_spol___closed__2);
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_degree(lean_object* v_x_266_){
_start:
{
if (lean_obj_tag(v_x_266_) == 0)
{
lean_object* v___x_267_; 
v___x_267_ = lean_unsigned_to_nat(0u);
return v___x_267_;
}
else
{
lean_object* v_v_268_; lean_object* v___x_269_; 
v_v_268_ = lean_ctor_get(v_x_266_, 1);
v___x_269_ = l_Lean_Grind_CommRing_Mon_degree(v_v_268_);
return v___x_269_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_degree___boxed(lean_object* v_x_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Lean_Grind_CommRing_Poly_degree(v_x_270_);
lean_dec_ref(v_x_270_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Poly_numTerms_go(lean_object* v_p_272_, lean_object* v_acc_273_){
_start:
{
if (lean_obj_tag(v_p_272_) == 0)
{
return v_acc_273_;
}
else
{
lean_object* v_p_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v_p_274_ = lean_ctor_get(v_p_272_, 2);
v___x_275_ = lean_unsigned_to_nat(1u);
v___x_276_ = lean_nat_add(v_acc_273_, v___x_275_);
lean_dec(v_acc_273_);
v_p_272_ = v_p_274_;
v_acc_273_ = v___x_276_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Poly_numTerms_go___boxed(lean_object* v_p_278_, lean_object* v_acc_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Poly_numTerms_go(v_p_278_, v_acc_279_);
lean_dec_ref(v_p_278_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_numTerms(lean_object* v_p_281_){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; 
v___x_282_ = lean_unsigned_to_nat(0u);
v___x_283_ = l___private_Lean_Meta_Sym_Arith_Poly_0__Lean_Grind_CommRing_Poly_numTerms_go(v_p_281_, v___x_282_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_numTerms___boxed(lean_object* v_p_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l_Lean_Grind_CommRing_Poly_numTerms(v_p_284_);
lean_dec_ref(v_p_284_);
return v_res_285_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_divides(lean_object* v_p_286_, lean_object* v_m_287_){
_start:
{
if (lean_obj_tag(v_p_286_) == 0)
{
uint8_t v___x_288_; 
v___x_288_ = 1;
return v___x_288_;
}
else
{
lean_object* v_v_289_; uint8_t v___x_290_; 
v_v_289_ = lean_ctor_get(v_p_286_, 1);
v___x_290_ = l_Lean_Grind_CommRing_Mon_divides(v_v_289_, v_m_287_);
return v___x_290_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_divides___boxed(lean_object* v_p_291_, lean_object* v_m_292_){
_start:
{
uint8_t v_res_293_; lean_object* v_r_294_; 
v_res_293_ = l_Lean_Grind_CommRing_Poly_divides(v_p_291_, v_m_292_);
lean_dec(v_m_292_);
lean_dec_ref(v_p_291_);
v_r_294_ = lean_box(v_res_293_);
return v_r_294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lc(lean_object* v_x_295_){
_start:
{
lean_object* v_k_296_; 
v_k_296_ = lean_ctor_get(v_x_295_, 0);
lean_inc(v_k_296_);
return v_k_296_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lc___boxed(lean_object* v_x_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l_Lean_Grind_CommRing_Poly_lc(v_x_297_);
lean_dec_ref(v_x_297_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lm(lean_object* v_x_299_){
_start:
{
if (lean_obj_tag(v_x_299_) == 0)
{
lean_object* v___x_300_; 
v___x_300_ = lean_box(0);
return v___x_300_;
}
else
{
lean_object* v_v_301_; 
v_v_301_ = lean_ctor_get(v_x_299_, 1);
lean_inc(v_v_301_);
return v_v_301_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_lm___boxed(lean_object* v_x_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_Grind_CommRing_Poly_lm(v_x_302_);
lean_dec_ref(v_x_302_);
return v_res_303_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_isZero(lean_object* v_x_304_){
_start:
{
if (lean_obj_tag(v_x_304_) == 0)
{
lean_object* v_k_305_; lean_object* v___x_306_; uint8_t v___x_307_; 
v_k_305_ = lean_ctor_get(v_x_304_, 0);
v___x_306_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_spol___closed__0, &l_Lean_Grind_CommRing_Poly_spol___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_spol___closed__0);
v___x_307_ = lean_int_dec_eq(v_k_305_, v___x_306_);
return v___x_307_;
}
else
{
uint8_t v___x_308_; 
v___x_308_ = 0;
return v___x_308_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_isZero___boxed(lean_object* v_x_309_){
_start:
{
uint8_t v_res_310_; lean_object* v_r_311_; 
v_res_310_ = l_Lean_Grind_CommRing_Poly_isZero(v_x_309_);
lean_dec_ref(v_x_309_);
v_r_311_ = lean_box(v_res_310_);
return v_r_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_getConst(lean_object* v_x_312_){
_start:
{
if (lean_obj_tag(v_x_312_) == 0)
{
lean_object* v_k_313_; 
v_k_313_ = lean_ctor_get(v_x_312_, 0);
lean_inc(v_k_313_);
return v_k_313_;
}
else
{
lean_object* v_p_314_; 
v_p_314_ = lean_ctor_get(v_x_312_, 2);
v_x_312_ = v_p_314_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_getConst___boxed(lean_object* v_x_316_){
_start:
{
lean_object* v_res_317_; 
v_res_317_ = l_Lean_Grind_CommRing_Poly_getConst(v_x_316_);
lean_dec_ref(v_x_316_);
return v_res_317_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_checkCoeffs(lean_object* v_x_318_){
_start:
{
if (lean_obj_tag(v_x_318_) == 0)
{
uint8_t v___x_319_; 
v___x_319_ = 1;
return v___x_319_;
}
else
{
lean_object* v_k_320_; lean_object* v_p_321_; lean_object* v___x_322_; uint8_t v___x_323_; 
v_k_320_ = lean_ctor_get(v_x_318_, 0);
v_p_321_ = lean_ctor_get(v_x_318_, 2);
v___x_322_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_spol___closed__0, &l_Lean_Grind_CommRing_Poly_spol___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_spol___closed__0);
v___x_323_ = lean_int_dec_eq(v_k_320_, v___x_322_);
if (v___x_323_ == 0)
{
v_x_318_ = v_p_321_;
goto _start;
}
else
{
uint8_t v___x_325_; 
v___x_325_ = 0;
return v___x_325_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_checkCoeffs___boxed(lean_object* v_x_326_){
_start:
{
uint8_t v_res_327_; lean_object* v_r_328_; 
v_res_327_ = l_Lean_Grind_CommRing_Poly_checkCoeffs(v_x_326_);
lean_dec_ref(v_x_326_);
v_r_328_ = lean_box(v_res_327_);
return v_r_328_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_checkNoUnitMon(lean_object* v_x_329_){
_start:
{
if (lean_obj_tag(v_x_329_) == 0)
{
uint8_t v___x_330_; 
v___x_330_ = 1;
return v___x_330_;
}
else
{
lean_object* v_v_331_; 
v_v_331_ = lean_ctor_get(v_x_329_, 1);
if (lean_obj_tag(v_v_331_) == 0)
{
uint8_t v___x_332_; 
v___x_332_ = 0;
return v___x_332_;
}
else
{
lean_object* v_p_333_; 
v_p_333_ = lean_ctor_get(v_x_329_, 2);
v_x_329_ = v_p_333_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_checkNoUnitMon___boxed(lean_object* v_x_335_){
_start:
{
uint8_t v_res_336_; lean_object* v_r_337_; 
v_res_336_ = l_Lean_Grind_CommRing_Poly_checkNoUnitMon(v_x_335_);
lean_dec_ref(v_x_335_);
v_r_337_ = lean_box(v_res_336_);
return v_r_337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_size(lean_object* v_x_338_){
_start:
{
if (lean_obj_tag(v_x_338_) == 0)
{
lean_object* v___x_339_; 
v___x_339_ = lean_unsigned_to_nat(0u);
return v___x_339_;
}
else
{
lean_object* v_m_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
v_m_340_ = lean_ctor_get(v_x_338_, 1);
v___x_341_ = l_Lean_Grind_CommRing_Mon_size(v_m_340_);
v___x_342_ = lean_unsigned_to_nat(1u);
v___x_343_ = lean_nat_add(v___x_341_, v___x_342_);
lean_dec(v___x_341_);
return v___x_343_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_size___boxed(lean_object* v_x_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Lean_Grind_CommRing_Mon_size(v_x_344_);
lean_dec(v_x_344_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_size(lean_object* v_x_346_){
_start:
{
if (lean_obj_tag(v_x_346_) == 0)
{
lean_object* v___x_347_; 
v___x_347_ = lean_unsigned_to_nat(1u);
return v___x_347_;
}
else
{
lean_object* v_v_348_; lean_object* v_p_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v_v_348_ = lean_ctor_get(v_x_346_, 1);
v_p_349_ = lean_ctor_get(v_x_346_, 2);
v___x_350_ = l_Lean_Grind_CommRing_Mon_size(v_v_348_);
v___x_351_ = lean_unsigned_to_nat(1u);
v___x_352_ = lean_nat_add(v___x_350_, v___x_351_);
lean_dec(v___x_350_);
v___x_353_ = l_Lean_Grind_CommRing_Poly_size(v_p_349_);
v___x_354_ = lean_nat_add(v___x_352_, v___x_353_);
lean_dec(v___x_353_);
lean_dec(v___x_352_);
return v___x_354_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_size___boxed(lean_object* v_x_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_Lean_Grind_CommRing_Poly_size(v_x_355_);
lean_dec_ref(v_x_355_);
return v_res_356_;
}
}
lean_object* runtime_initialize_Init_Grind_Ring_CommSolver(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Gcd(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_Arith_Poly(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind_Ring_CommSolver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_Arith_Poly(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind_Ring_CommSolver(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Gcd(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_Arith_Poly(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind_Ring_CommSolver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_Poly(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_Arith_Poly(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_Arith_Poly(builtin);
}
#ifdef __cplusplus
}
#endif
