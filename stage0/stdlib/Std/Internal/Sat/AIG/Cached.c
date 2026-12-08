// Lean compiler output
// Module: Std.Internal.Sat.AIG.Cached
// Imports: public import Std.Internal.Sat.AIG.Lemmas import Init.Omega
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
uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_nat_lor(lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_getConstant___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_mkAtomCached___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkAtomCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached___redArg(uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___closed__0_value;
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_mkAtomCached___redArg___lam__0(lean_object* v_inst_1_, lean_object* v_a_2_, lean_object* v_b_3_){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(v_inst_1_, v_a_2_, v_b_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached___redArg___lam__0___boxed(lean_object* v_inst_5_, lean_object* v_a_6_, lean_object* v_b_7_){
_start:
{
uint8_t v_res_8_; lean_object* v_r_9_; 
v_res_8_ = l_Std_Internal_Sat_AIG_mkAtomCached___redArg___lam__0(v_inst_5_, v_a_6_, v_b_7_);
v_r_9_ = lean_box(v_res_8_);
return v_r_9_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkAtomCached___redArg___unboxed(lean_object* v_inst_10_, lean_object* v_inst_11_, lean_object* v_aig_12_, lean_object* v_n_13_){
_start:
{
lean_object* v_decls_14_; lean_object* v_cache_15_; lean_object* v___x_17_; uint8_t v_isShared_18_; uint8_t v_isSharedCheck_38_; 
v_decls_14_ = lean_ctor_get(v_aig_12_, 0);
v_cache_15_ = lean_ctor_get(v_aig_12_, 1);
v_isSharedCheck_38_ = !lean_is_exclusive(v_aig_12_);
if (v_isSharedCheck_38_ == 0)
{
v___x_17_ = v_aig_12_;
v_isShared_18_ = v_isSharedCheck_38_;
goto v_resetjp_16_;
}
else
{
lean_inc(v_cache_15_);
lean_inc(v_decls_14_);
lean_dec(v_aig_12_);
v___x_17_ = lean_box(0);
v_isShared_18_ = v_isSharedCheck_38_;
goto v_resetjp_16_;
}
v_resetjp_16_:
{
lean_object* v___f_19_; lean_object* v_decl_20_; lean_object* v___x_21_; lean_object* v___f_22_; lean_object* v___x_23_; 
v___f_19_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_mkAtomCached___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_19_, 0, v_inst_11_);
v_decl_20_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_decl_20_, 0, v_n_13_);
v___x_21_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_21_, 0, lean_box(0));
lean_closure_set(v___x_21_, 1, v_inst_10_);
v___f_22_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_22_, 0, v___f_19_);
lean_inc_ref(v_decl_20_);
lean_inc_ref(v___x_21_);
lean_inc_ref(v___f_22_);
v___x_23_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_22_, v___x_21_, v_cache_15_, v_decl_20_);
if (lean_obj_tag(v___x_23_) == 0)
{
lean_object* v_g_24_; lean_object* v_cache_25_; lean_object* v_decls_26_; lean_object* v___x_28_; 
v_g_24_ = lean_array_get_size(v_decls_14_);
lean_inc_ref(v_decl_20_);
v_cache_25_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_22_, v___x_21_, v_cache_15_, v_decl_20_, v_g_24_);
v_decls_26_ = lean_array_push(v_decls_14_, v_decl_20_);
if (v_isShared_18_ == 0)
{
lean_ctor_set(v___x_17_, 1, v_cache_25_);
lean_ctor_set(v___x_17_, 0, v_decls_26_);
v___x_28_ = v___x_17_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v_decls_26_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v_cache_25_);
v___x_28_ = v_reuseFailAlloc_31_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
uint8_t v___x_29_; lean_struct_o_o_u8 v___s_30_; 
v___x_29_ = 0;
v___s_30_.f0 = v___x_28_;
v___s_30_.f1 = v_g_24_;
v___s_30_.f2 = v___x_29_;
return v___s_30_;
}
}
else
{
lean_object* v_val_32_; lean_object* v___x_34_; 
lean_dec_ref(v___f_22_);
lean_dec_ref(v___x_21_);
lean_dec_ref_known(v_decl_20_, 1);
v_val_32_ = lean_ctor_get(v___x_23_, 0);
lean_inc(v_val_32_);
lean_dec_ref_known(v___x_23_, 1);
if (v_isShared_18_ == 0)
{
v___x_34_ = v___x_17_;
goto v_reusejp_33_;
}
else
{
lean_object* v_reuseFailAlloc_37_; 
v_reuseFailAlloc_37_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_37_, 0, v_decls_14_);
lean_ctor_set(v_reuseFailAlloc_37_, 1, v_cache_15_);
v___x_34_ = v_reuseFailAlloc_37_;
goto v_reusejp_33_;
}
v_reusejp_33_:
{
uint8_t v___x_35_; lean_struct_o_o_u8 v___s_36_; 
v___x_35_ = 0;
v___s_36_.f0 = v___x_34_;
v___s_36_.f1 = v_val_32_;
v___s_36_.f2 = v___x_35_;
return v___s_36_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached___redArg(lean_object* v_inst_39_, lean_object* v_inst_40_, lean_object* v_aig_41_, lean_object* v_n_42_){
_start:
{
lean_struct_o_o_u8 v___r_43_; lean_object* v___f_44_; lean_object* v___f_45_; uint8_t v___f_46_; lean_object* v___y_47_; lean_object* v___y_48_; 
v___r_43_ = l_Std_Internal_Sat_AIG_mkAtomCached___redArg___unboxed(v_inst_39_, v_inst_40_, v_aig_41_, v_n_42_);
v___f_44_ = v___r_43_.f0;
v___f_45_ = v___r_43_.f1;
v___f_46_ = v___r_43_.f2;
v___y_47_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_47_, 0, v___f_45_);
lean_ctor_set_uint8(v___y_47_, sizeof(void*)*1, v___f_46_);
v___y_48_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_48_, 0, v___f_44_);
lean_ctor_set(v___y_48_, 1, v___y_47_);
return v___y_48_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached___redArg___unboxed___boxed(lean_object* v_inst_49_, lean_object* v_inst_50_, lean_object* v_aig_51_, lean_object* v_n_52_){
_start:
{
lean_struct_o_o_u8 v_res_53_; lean_object* v_r_54_; 
v_res_53_ = l_Std_Internal_Sat_AIG_mkAtomCached___redArg___unboxed(v_inst_49_, v_inst_50_, v_aig_51_, v_n_52_);
v_r_54_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_54_, 0, v_res_53_.f0);
lean_ctor_set(v_r_54_, 1, v_res_53_.f1);
lean_ctor_set(v_r_54_, 2, lean_box(v_res_53_.f2));
return v_r_54_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkAtomCached(lean_object* v_00_u03b1_55_, lean_object* v_inst_56_, lean_object* v_inst_57_, lean_object* v_aig_58_, lean_object* v_n_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = l_Std_Internal_Sat_AIG_mkAtomCached___redArg(v_inst_56_, v_inst_57_, v_aig_58_, v_n_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached___redArg(uint8_t v_val_61_){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_62_ = lean_unsigned_to_nat(0u);
v___x_63_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_63_, 0, v___x_62_);
lean_ctor_set_uint8(v___x_63_, sizeof(void*)*1, v_val_61_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached___redArg___boxed(lean_object* v_val_64_){
_start:
{
uint8_t v_val_boxed_65_; lean_object* v_res_66_; 
v_val_boxed_65_ = lean_unbox(v_val_64_);
v_res_66_ = l_Std_Internal_Sat_AIG_mkConstCached___redArg(v_val_boxed_65_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached(lean_object* v_00_u03b1_67_, lean_object* v_inst_68_, lean_object* v_inst_69_, lean_object* v_aig_70_, uint8_t v_val_71_){
_start:
{
lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_72_ = lean_unsigned_to_nat(0u);
v___x_73_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_73_, 0, v___x_72_);
lean_ctor_set_uint8(v___x_73_, sizeof(void*)*1, v_val_71_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkConstCached___boxed(lean_object* v_00_u03b1_74_, lean_object* v_inst_75_, lean_object* v_inst_76_, lean_object* v_aig_77_, lean_object* v_val_78_){
_start:
{
uint8_t v_val_boxed_79_; lean_object* v_res_80_; 
v_val_boxed_79_ = lean_unbox(v_val_78_);
v_res_80_ = l_Std_Internal_Sat_AIG_mkConstCached(v_00_u03b1_74_, v_inst_75_, v_inst_76_, v_aig_77_, v_val_boxed_79_);
lean_dec_ref(v_aig_77_);
lean_dec_ref(v_inst_76_);
lean_dec_ref(v_inst_75_);
return v_res_80_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed(lean_object* v_inst_84_, lean_object* v_inst_85_, lean_object* v_aig_86_, lean_object* v_input_87_){
_start:
{
lean_object* v_lhs_88_; lean_object* v_rhs_89_; lean_object* v___x_91_; uint8_t v_isShared_92_; uint8_t v_isSharedCheck_154_; 
v_lhs_88_ = lean_ctor_get(v_input_87_, 0);
v_rhs_89_ = lean_ctor_get(v_input_87_, 1);
v_isSharedCheck_154_ = !lean_is_exclusive(v_input_87_);
if (v_isSharedCheck_154_ == 0)
{
v___x_91_ = v_input_87_;
v_isShared_92_ = v_isSharedCheck_154_;
goto v_resetjp_90_;
}
else
{
lean_inc(v_rhs_89_);
lean_inc(v_lhs_88_);
lean_dec(v_input_87_);
v___x_91_ = lean_box(0);
v_isShared_92_ = v_isSharedCheck_154_;
goto v_resetjp_90_;
}
v_resetjp_90_:
{
lean_object* v_decls_93_; lean_object* v_cache_94_; lean_object* v___x_96_; uint8_t v_isShared_97_; uint8_t v_isSharedCheck_153_; 
v_decls_93_ = lean_ctor_get(v_aig_86_, 0);
v_cache_94_ = lean_ctor_get(v_aig_86_, 1);
v_isSharedCheck_153_ = !lean_is_exclusive(v_aig_86_);
if (v_isSharedCheck_153_ == 0)
{
v___x_96_ = v_aig_86_;
v_isShared_97_ = v_isSharedCheck_153_;
goto v_resetjp_95_;
}
else
{
lean_inc(v_cache_94_);
lean_inc(v_decls_93_);
lean_dec(v_aig_86_);
v___x_96_ = lean_box(0);
v_isShared_97_ = v_isSharedCheck_153_;
goto v_resetjp_95_;
}
v_resetjp_95_:
{
lean_object* v_gate_98_; uint8_t v_invert_99_; lean_object* v_gate_100_; uint8_t v_invert_101_; lean_object* v___f_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v_decl_111_; 
v_gate_98_ = lean_ctor_get(v_lhs_88_, 0);
lean_inc(v_gate_98_);
v_invert_99_ = lean_ctor_get_uint8(v_lhs_88_, sizeof(void*)*1);
v_gate_100_ = lean_ctor_get(v_rhs_89_, 0);
lean_inc(v_gate_100_);
v_invert_101_ = lean_ctor_get_uint8(v_rhs_89_, sizeof(void*)*1);
v___f_102_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_mkAtomCached___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_102_, 0, v_inst_85_);
v___x_103_ = lean_unsigned_to_nat(2u);
v___x_104_ = lean_nat_mul(v_gate_98_, v___x_103_);
v___x_105_ = l_Bool_toNat(v_invert_99_);
v___x_106_ = lean_nat_lor(v___x_104_, v___x_105_);
lean_dec(v___x_105_);
lean_dec(v___x_104_);
v___x_107_ = lean_nat_mul(v_gate_100_, v___x_103_);
v___x_108_ = l_Bool_toNat(v_invert_101_);
v___x_109_ = lean_nat_lor(v___x_107_, v___x_108_);
lean_dec(v___x_108_);
lean_dec(v___x_107_);
if (v_isShared_92_ == 0)
{
lean_ctor_set_tag(v___x_91_, 2);
lean_ctor_set(v___x_91_, 1, v___x_109_);
lean_ctor_set(v___x_91_, 0, v___x_106_);
v_decl_111_ = v___x_91_;
goto v_reusejp_110_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v___x_106_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v___x_109_);
v_decl_111_ = v_reuseFailAlloc_152_;
goto v_reusejp_110_;
}
v_reusejp_110_:
{
lean_object* v___x_112_; lean_object* v___f_113_; lean_object* v___x_114_; 
v___x_112_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_112_, 0, lean_box(0));
lean_closure_set(v___x_112_, 1, v_inst_84_);
v___f_113_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_113_, 0, v___f_102_);
lean_inc_ref(v_decl_111_);
lean_inc_ref(v___x_112_);
lean_inc_ref(v___f_113_);
v___x_114_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_113_, v___x_112_, v_cache_94_, v_decl_111_);
if (lean_obj_tag(v___x_114_) == 0)
{
lean_object* v___x_116_; 
lean_inc_ref(v_cache_94_);
lean_inc_ref(v_decls_93_);
if (v_isShared_97_ == 0)
{
v___x_116_ = v___x_96_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_145_; 
v_reuseFailAlloc_145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_145_, 0, v_decls_93_);
lean_ctor_set(v_reuseFailAlloc_145_, 1, v_cache_94_);
v___x_116_ = v_reuseFailAlloc_145_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
lean_object* v_lhsVal_122_; lean_object* v_rhsVal_123_; 
v_lhsVal_122_ = l_Std_Internal_Sat_AIG_getConstant___redArg(v___x_116_, v_lhs_88_);
lean_dec_ref(v_lhs_88_);
v_rhsVal_123_ = l_Std_Internal_Sat_AIG_getConstant___redArg(v___x_116_, v_rhs_89_);
lean_dec_ref(v_rhs_89_);
if (lean_obj_tag(v_lhsVal_122_) == 1)
{
lean_object* v_val_124_; uint8_t v___x_125_; 
lean_dec_ref(v___f_113_);
lean_dec_ref(v___x_112_);
lean_dec_ref(v_decl_111_);
lean_dec(v_gate_98_);
lean_dec_ref(v_cache_94_);
lean_dec_ref(v_decls_93_);
v_val_124_ = lean_ctor_get(v_lhsVal_122_, 0);
lean_inc(v_val_124_);
lean_dec_ref_known(v_lhsVal_122_, 1);
v___x_125_ = lean_unbox(v_val_124_);
lean_dec(v_val_124_);
if (v___x_125_ == 0)
{
lean_dec(v_rhsVal_123_);
lean_dec(v_gate_100_);
goto v___jp_117_;
}
else
{
if (lean_obj_tag(v_rhsVal_123_) == 1)
{
lean_object* v_val_128_; uint8_t v___x_129_; 
v_val_128_ = lean_ctor_get(v_rhsVal_123_, 0);
lean_inc(v_val_128_);
lean_dec_ref_known(v_rhsVal_123_, 1);
v___x_129_ = lean_unbox(v_val_128_);
lean_dec(v_val_128_);
if (v___x_129_ == 0)
{
lean_dec(v_gate_100_);
goto v___jp_117_;
}
else
{
goto v___jp_126_;
}
}
else
{
lean_dec(v_rhsVal_123_);
goto v___jp_126_;
}
v___jp_126_:
{
lean_struct_o_o_u8 v___s_127_; 
v___s_127_.f0 = v___x_116_;
v___s_127_.f1 = v_gate_100_;
v___s_127_.f2 = v_invert_101_;
return v___s_127_;
}
}
}
else
{
lean_dec(v_lhsVal_122_);
if (lean_obj_tag(v_rhsVal_123_) == 1)
{
lean_object* v_val_130_; uint8_t v___x_131_; 
lean_dec_ref(v___f_113_);
lean_dec_ref(v___x_112_);
lean_dec_ref(v_decl_111_);
lean_dec(v_gate_100_);
lean_dec_ref(v_cache_94_);
lean_dec_ref(v_decls_93_);
v_val_130_ = lean_ctor_get(v_rhsVal_123_, 0);
lean_inc(v_val_130_);
lean_dec_ref_known(v_rhsVal_123_, 1);
v___x_131_ = lean_unbox(v_val_130_);
lean_dec(v_val_130_);
if (v___x_131_ == 0)
{
lean_dec(v_gate_98_);
goto v___jp_117_;
}
else
{
lean_struct_o_o_u8 v___s_132_; 
v___s_132_.f0 = v___x_116_;
v___s_132_.f1 = v_gate_98_;
v___s_132_.f2 = v_invert_99_;
return v___s_132_;
}
}
else
{
uint8_t v___x_133_; 
lean_dec(v_rhsVal_123_);
v___x_133_ = lean_nat_dec_eq(v_gate_98_, v_gate_100_);
lean_dec(v_gate_100_);
if (v___x_133_ == 0)
{
lean_object* v_g_134_; lean_object* v_cache_135_; lean_object* v_decls_136_; lean_object* v___x_137_; lean_struct_o_o_u8 v___s_138_; 
lean_dec_ref(v___x_116_);
lean_dec(v_gate_98_);
v_g_134_ = lean_array_get_size(v_decls_93_);
lean_inc_ref(v_decl_111_);
v_cache_135_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_113_, v___x_112_, v_cache_94_, v_decl_111_, v_g_134_);
v_decls_136_ = lean_array_push(v_decls_93_, v_decl_111_);
v___x_137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_137_, 0, v_decls_136_);
lean_ctor_set(v___x_137_, 1, v_cache_135_);
v___s_138_.f0 = v___x_137_;
v___s_138_.f1 = v_g_134_;
v___s_138_.f2 = v___x_133_;
return v___s_138_;
}
else
{
uint8_t v___y_140_; 
lean_dec_ref(v___f_113_);
lean_dec_ref(v___x_112_);
lean_dec_ref(v_decl_111_);
lean_dec_ref(v_cache_94_);
lean_dec_ref(v_decls_93_);
if (v_invert_101_ == 0)
{
if (v_invert_99_ == 0)
{
goto v___jp_143_;
}
else
{
lean_dec(v_gate_98_);
v___y_140_ = v_invert_101_;
goto v___jp_139_;
}
}
else
{
if (v_invert_99_ == 0)
{
lean_dec(v_gate_98_);
v___y_140_ = v_invert_99_;
goto v___jp_139_;
}
else
{
goto v___jp_143_;
}
}
v___jp_139_:
{
lean_object* v___x_141_; lean_struct_o_o_u8 v___s_142_; 
v___x_141_ = lean_unsigned_to_nat(0u);
v___s_142_.f0 = v___x_116_;
v___s_142_.f1 = v___x_141_;
v___s_142_.f2 = v___y_140_;
return v___s_142_;
}
v___jp_143_:
{
lean_struct_o_o_u8 v___s_144_; 
v___s_144_.f0 = v___x_116_;
v___s_144_.f1 = v_gate_98_;
v___s_144_.f2 = v_invert_99_;
return v___s_144_;
}
}
}
}
v___jp_117_:
{
lean_object* v_ref_118_; lean_object* v___f_119_; uint8_t v___f_120_; lean_struct_o_o_u8 v___s_121_; 
v_ref_118_ = ((lean_object*)(l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___closed__0));
v___f_119_ = lean_ctor_get(v_ref_118_, 0);
v___f_120_ = lean_ctor_get_uint8(v_ref_118_, sizeof(void*)*1);
lean_inc(v___f_119_);
v___s_121_.f0 = v___x_116_;
v___s_121_.f1 = v___f_119_;
v___s_121_.f2 = v___f_120_;
return v___s_121_;
}
}
}
else
{
lean_object* v_val_146_; lean_object* v___x_148_; 
lean_dec_ref(v___f_113_);
lean_dec_ref(v___x_112_);
lean_dec_ref(v_decl_111_);
lean_dec(v_gate_100_);
lean_dec(v_gate_98_);
lean_dec_ref(v_rhs_89_);
lean_dec_ref(v_lhs_88_);
v_val_146_ = lean_ctor_get(v___x_114_, 0);
lean_inc(v_val_146_);
lean_dec_ref_known(v___x_114_, 1);
if (v_isShared_97_ == 0)
{
v___x_148_ = v___x_96_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_decls_93_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_cache_94_);
v___x_148_ = v_reuseFailAlloc_151_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
uint8_t v___x_149_; lean_struct_o_o_u8 v___s_150_; 
v___x_149_ = 0;
v___s_150_.f0 = v___x_148_;
v___s_150_.f1 = v_val_146_;
v___s_150_.f2 = v___x_149_;
return v___s_150_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached_go___redArg(lean_object* v_inst_155_, lean_object* v_inst_156_, lean_object* v_aig_157_, lean_object* v_input_158_){
_start:
{
lean_struct_o_o_u8 v___r_159_; lean_object* v___f_160_; lean_object* v___f_161_; uint8_t v___f_162_; lean_object* v___y_163_; lean_object* v___y_164_; 
v___r_159_ = l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed(v_inst_155_, v_inst_156_, v_aig_157_, v_input_158_);
v___f_160_ = v___r_159_.f0;
v___f_161_ = v___r_159_.f1;
v___f_162_ = v___r_159_.f2;
v___y_163_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_163_, 0, v___f_161_);
lean_ctor_set_uint8(v___y_163_, sizeof(void*)*1, v___f_162_);
v___y_164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_164_, 0, v___f_160_);
lean_ctor_set(v___y_164_, 1, v___y_163_);
return v___y_164_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed___boxed(lean_object* v_inst_165_, lean_object* v_inst_166_, lean_object* v_aig_167_, lean_object* v_input_168_){
_start:
{
lean_struct_o_o_u8 v_res_169_; lean_object* v_r_170_; 
v_res_169_ = l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed(v_inst_165_, v_inst_166_, v_aig_167_, v_input_168_);
v_r_170_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_170_, 0, v_res_169_.f0);
lean_ctor_set(v_r_170_, 1, v_res_169_.f1);
lean_ctor_set(v_r_170_, 2, lean_box(v_res_169_.f2));
return v_r_170_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached_go(lean_object* v_00_u03b1_171_, lean_object* v_inst_172_, lean_object* v_inst_173_, lean_object* v_aig_174_, lean_object* v_input_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_Std_Internal_Sat_AIG_mkGateCached_go___redArg(v_inst_172_, v_inst_173_, v_aig_174_, v_input_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(lean_object* v_inst_177_, lean_object* v_inst_178_, lean_object* v_aig_179_, lean_object* v_input_180_){
_start:
{
lean_object* v_lhs_181_; lean_object* v_rhs_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_197_; 
v_lhs_181_ = lean_ctor_get(v_input_180_, 0);
v_rhs_182_ = lean_ctor_get(v_input_180_, 1);
v_isSharedCheck_197_ = !lean_is_exclusive(v_input_180_);
if (v_isSharedCheck_197_ == 0)
{
v___x_184_ = v_input_180_;
v_isShared_185_ = v_isSharedCheck_197_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_rhs_182_);
lean_inc(v_lhs_181_);
lean_dec(v_input_180_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_197_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v_gate_186_; lean_object* v_gate_187_; uint8_t v___x_188_; 
v_gate_186_ = lean_ctor_get(v_lhs_181_, 0);
v_gate_187_ = lean_ctor_get(v_rhs_182_, 0);
v___x_188_ = lean_nat_dec_lt(v_gate_186_, v_gate_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_190_; 
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 1, v_lhs_181_);
lean_ctor_set(v___x_184_, 0, v_rhs_182_);
v___x_190_ = v___x_184_;
goto v_reusejp_189_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_rhs_182_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v_lhs_181_);
v___x_190_ = v_reuseFailAlloc_192_;
goto v_reusejp_189_;
}
v_reusejp_189_:
{
lean_struct_o_o_u8 v___x_191_; 
v___x_191_ = l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed(v_inst_177_, v_inst_178_, v_aig_179_, v___x_190_);
return v___x_191_;
}
}
else
{
lean_object* v___x_194_; 
if (v_isShared_185_ == 0)
{
v___x_194_ = v___x_184_;
goto v_reusejp_193_;
}
else
{
lean_object* v_reuseFailAlloc_196_; 
v_reuseFailAlloc_196_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_196_, 0, v_lhs_181_);
lean_ctor_set(v_reuseFailAlloc_196_, 1, v_rhs_182_);
v___x_194_ = v_reuseFailAlloc_196_;
goto v_reusejp_193_;
}
v_reusejp_193_:
{
lean_struct_o_o_u8 v___x_195_; 
v___x_195_ = l_Std_Internal_Sat_AIG_mkGateCached_go___redArg___unboxed(v_inst_177_, v_inst_178_, v_aig_179_, v___x_194_);
return v___x_195_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached___redArg(lean_object* v_inst_198_, lean_object* v_inst_199_, lean_object* v_aig_200_, lean_object* v_input_201_){
_start:
{
lean_struct_o_o_u8 v___r_202_; lean_object* v___f_203_; lean_object* v___f_204_; uint8_t v___f_205_; lean_object* v___y_206_; lean_object* v___y_207_; 
v___r_202_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_198_, v_inst_199_, v_aig_200_, v_input_201_);
v___f_203_ = v___r_202_.f0;
v___f_204_ = v___r_202_.f1;
v___f_205_ = v___r_202_.f2;
v___y_206_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_206_, 0, v___f_204_);
lean_ctor_set_uint8(v___y_206_, sizeof(void*)*1, v___f_205_);
v___y_207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_207_, 0, v___f_203_);
lean_ctor_set(v___y_207_, 1, v___y_206_);
return v___y_207_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed___boxed(lean_object* v_inst_208_, lean_object* v_inst_209_, lean_object* v_aig_210_, lean_object* v_input_211_){
_start:
{
lean_struct_o_o_u8 v_res_212_; lean_object* v_r_213_; 
v_res_212_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_208_, v_inst_209_, v_aig_210_, v_input_211_);
v_r_213_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_213_, 0, v_res_212_.f0);
lean_ctor_set(v_r_213_, 1, v_res_212_.f1);
lean_ctor_set(v_r_213_, 2, lean_box(v_res_212_.f2));
return v_r_213_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_mkGateCached(lean_object* v_00_u03b1_214_, lean_object* v_inst_215_, lean_object* v_inst_216_, lean_object* v_aig_217_, lean_object* v_input_218_){
_start:
{
lean_object* v___x_219_; 
v___x_219_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg(v_inst_215_, v_inst_216_, v_aig_217_, v_input_218_);
return v___x_219_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_Cached(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_AIG_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_Cached(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_Cached(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_Cached(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_Cached(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_Cached(builtin);
}
#ifdef __cplusplus
}
#endif
