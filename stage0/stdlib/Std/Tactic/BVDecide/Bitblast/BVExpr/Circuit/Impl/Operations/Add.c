// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Operations.Add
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
typedef struct lean_struct_o_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; } lean_struct_o_o_u8;
typedef struct lean_struct_o_o_u8_o_u8 { lean_object* f0; lean_object* f1; uint8_t f2; lean_object* f3; uint8_t f4; } lean_struct_o_o_u8_o_u8;
lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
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
lean_object* l_Std_Internal_Sat_AIG_RefVec_countKnown___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u8_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___usize(lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg___closed__0 = (const lean_object*)&l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast___redArg(lean_object* v_val_1_){
_start:
{
lean_object* v_lhs_2_; lean_object* v_rhs_3_; lean_object* v_cin_4_; lean_object* v___x_6_; uint8_t v_isShared_7_; uint8_t v_isSharedCheck_38_; 
v_lhs_2_ = lean_ctor_get(v_val_1_, 0);
v_rhs_3_ = lean_ctor_get(v_val_1_, 1);
v_cin_4_ = lean_ctor_get(v_val_1_, 2);
v_isSharedCheck_38_ = !lean_is_exclusive(v_val_1_);
if (v_isSharedCheck_38_ == 0)
{
v___x_6_ = v_val_1_;
v_isShared_7_ = v_isSharedCheck_38_;
goto v_resetjp_5_;
}
else
{
lean_inc(v_cin_4_);
lean_inc(v_rhs_3_);
lean_inc(v_lhs_2_);
lean_dec(v_val_1_);
v___x_6_ = lean_box(0);
v_isShared_7_ = v_isSharedCheck_38_;
goto v_resetjp_5_;
}
v_resetjp_5_:
{
lean_object* v_gate_8_; uint8_t v_invert_9_; lean_object* v___x_11_; uint8_t v_isShared_12_; uint8_t v_isSharedCheck_37_; 
v_gate_8_ = lean_ctor_get(v_lhs_2_, 0);
v_invert_9_ = lean_ctor_get_uint8(v_lhs_2_, sizeof(void*)*1);
v_isSharedCheck_37_ = !lean_is_exclusive(v_lhs_2_);
if (v_isSharedCheck_37_ == 0)
{
v___x_11_ = v_lhs_2_;
v_isShared_12_ = v_isSharedCheck_37_;
goto v_resetjp_10_;
}
else
{
lean_inc(v_gate_8_);
lean_dec(v_lhs_2_);
v___x_11_ = lean_box(0);
v_isShared_12_ = v_isSharedCheck_37_;
goto v_resetjp_10_;
}
v_resetjp_10_:
{
lean_object* v_gate_13_; uint8_t v_invert_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_36_; 
v_gate_13_ = lean_ctor_get(v_rhs_3_, 0);
v_invert_14_ = lean_ctor_get_uint8(v_rhs_3_, sizeof(void*)*1);
v_isSharedCheck_36_ = !lean_is_exclusive(v_rhs_3_);
if (v_isSharedCheck_36_ == 0)
{
v___x_16_ = v_rhs_3_;
v_isShared_17_ = v_isSharedCheck_36_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_gate_13_);
lean_dec(v_rhs_3_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_36_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
lean_object* v_gate_18_; uint8_t v_invert_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_35_; 
v_gate_18_ = lean_ctor_get(v_cin_4_, 0);
v_invert_19_ = lean_ctor_get_uint8(v_cin_4_, sizeof(void*)*1);
v_isSharedCheck_35_ = !lean_is_exclusive(v_cin_4_);
if (v_isSharedCheck_35_ == 0)
{
v___x_21_ = v_cin_4_;
v_isShared_22_ = v_isSharedCheck_35_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_gate_18_);
lean_dec(v_cin_4_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_35_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_24_; 
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 0, v_gate_8_);
v___x_24_ = v___x_21_;
goto v_reusejp_23_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v_gate_8_);
v___x_24_ = v_reuseFailAlloc_34_;
goto v_reusejp_23_;
}
v_reusejp_23_:
{
lean_object* v___x_26_; 
lean_ctor_set_uint8(v___x_24_, sizeof(void*)*1, v_invert_9_);
if (v_isShared_17_ == 0)
{
v___x_26_ = v___x_16_;
goto v_reusejp_25_;
}
else
{
lean_object* v_reuseFailAlloc_33_; 
v_reuseFailAlloc_33_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_33_, 0, v_gate_13_);
lean_ctor_set_uint8(v_reuseFailAlloc_33_, sizeof(void*)*1, v_invert_14_);
v___x_26_ = v_reuseFailAlloc_33_;
goto v_reusejp_25_;
}
v_reusejp_25_:
{
lean_object* v___x_28_; 
if (v_isShared_12_ == 0)
{
lean_ctor_set(v___x_11_, 0, v_gate_18_);
v___x_28_ = v___x_11_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_32_; 
v_reuseFailAlloc_32_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_32_, 0, v_gate_18_);
v___x_28_ = v_reuseFailAlloc_32_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
lean_object* v___x_30_; 
lean_ctor_set_uint8(v___x_28_, sizeof(void*)*1, v_invert_19_);
if (v_isShared_7_ == 0)
{
lean_ctor_set(v___x_6_, 2, v___x_28_);
lean_ctor_set(v___x_6_, 1, v___x_26_);
lean_ctor_set(v___x_6_, 0, v___x_24_);
v___x_30_ = v___x_6_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v___x_24_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v___x_26_);
lean_ctor_set(v_reuseFailAlloc_31_, 2, v___x_28_);
v___x_30_ = v_reuseFailAlloc_31_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
return v___x_30_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast(lean_object* v_00_u03b1_39_, lean_object* v_inst_40_, lean_object* v_inst_41_, lean_object* v_aig1_42_, lean_object* v_aig2_43_, lean_object* v_val_44_, lean_object* v_h_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast___redArg(v_val_44_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast___boxed(lean_object* v_00_u03b1_47_, lean_object* v_inst_48_, lean_object* v_inst_49_, lean_object* v_aig1_50_, lean_object* v_aig2_51_, lean_object* v_val_52_, lean_object* v_h_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast(v_00_u03b1_47_, v_inst_48_, v_inst_49_, v_aig1_50_, v_aig2_51_, v_val_52_, v_h_53_);
lean_dec_ref(v_aig2_51_);
lean_dec_ref(v_aig1_50_);
lean_dec_ref(v_inst_49_);
lean_dec_ref(v_inst_48_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast_match__1_splitter___redArg(lean_object* v_val_55_, lean_object* v_h__1_56_){
_start:
{
lean_object* v_lhs_57_; lean_object* v_rhs_58_; lean_object* v_cin_59_; lean_object* v___x_60_; 
v_lhs_57_ = lean_ctor_get(v_val_55_, 0);
lean_inc_ref(v_lhs_57_);
v_rhs_58_ = lean_ctor_get(v_val_55_, 1);
lean_inc_ref(v_rhs_58_);
v_cin_59_ = lean_ctor_get(v_val_55_, 2);
lean_inc_ref(v_cin_59_);
lean_dec_ref(v_val_55_);
v___x_60_ = lean_apply_3(v_h__1_56_, v_lhs_57_, v_rhs_58_, v_cin_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast_match__1_splitter(lean_object* v_00_u03b1_61_, lean_object* v_inst_62_, lean_object* v_inst_63_, lean_object* v_aig1_64_, lean_object* v_motive_65_, lean_object* v_val_66_, lean_object* v_h__1_67_){
_start:
{
lean_object* v_lhs_68_; lean_object* v_rhs_69_; lean_object* v_cin_70_; lean_object* v___x_71_; 
v_lhs_68_ = lean_ctor_get(v_val_66_, 0);
lean_inc_ref(v_lhs_68_);
v_rhs_69_ = lean_ctor_get(v_val_66_, 1);
lean_inc_ref(v_rhs_69_);
v_cin_70_ = lean_ctor_get(v_val_66_, 2);
lean_inc_ref(v_cin_70_);
lean_dec_ref(v_val_66_);
v___x_71_ = lean_apply_3(v_h__1_67_, v_lhs_68_, v_rhs_69_, v_cin_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast_match__1_splitter___boxed(lean_object* v_00_u03b1_72_, lean_object* v_inst_73_, lean_object* v_inst_74_, lean_object* v_aig1_75_, lean_object* v_motive_76_, lean_object* v_val_77_, lean_object* v_h__1_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast_match__1_splitter(v_00_u03b1_72_, v_inst_73_, v_inst_74_, v_aig1_75_, v_motive_76_, v_val_77_, v_h__1_78_);
lean_dec_ref(v_aig1_75_);
lean_dec_ref(v_inst_74_);
lean_dec_ref(v_inst_73_);
return v_res_79_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg___unboxed(lean_object* v_inst_80_, lean_object* v_inst_81_, lean_object* v_aig_82_, lean_object* v_input_83_){
_start:
{
lean_object* v_lhs_84_; lean_object* v_rhs_85_; lean_object* v_cin_86_; lean_object* v___x_87_; lean_struct_o_o_u8 v_res_88_; lean_object* v_aig_89_; lean_object* v___f_90_; uint8_t v___f_91_; lean_object* v_ref_92_; lean_object* v_gate_93_; uint8_t v_invert_94_; lean_object* v___x_96_; uint8_t v_isShared_97_; uint8_t v_isSharedCheck_103_; 
v_lhs_84_ = lean_ctor_get(v_input_83_, 0);
lean_inc_ref(v_lhs_84_);
v_rhs_85_ = lean_ctor_get(v_input_83_, 1);
lean_inc_ref(v_rhs_85_);
v_cin_86_ = lean_ctor_get(v_input_83_, 2);
lean_inc_ref(v_cin_86_);
lean_dec_ref(v_input_83_);
v___x_87_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_87_, 0, v_lhs_84_);
lean_ctor_set(v___x_87_, 1, v_rhs_85_);
lean_inc_ref(v_inst_81_);
lean_inc_ref(v_inst_80_);
v_res_88_ = l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(v_inst_80_, v_inst_81_, v_aig_82_, v___x_87_);
v_aig_89_ = v_res_88_.f0;
v___f_90_ = v_res_88_.f1;
v___f_91_ = v_res_88_.f2;
v_ref_92_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_ref_92_, 0, v___f_90_);
lean_ctor_set_uint8(v_ref_92_, sizeof(void*)*1, v___f_91_);
v_gate_93_ = lean_ctor_get(v_cin_86_, 0);
v_invert_94_ = lean_ctor_get_uint8(v_cin_86_, sizeof(void*)*1);
v_isSharedCheck_103_ = !lean_is_exclusive(v_cin_86_);
if (v_isSharedCheck_103_ == 0)
{
v___x_96_ = v_cin_86_;
v_isShared_97_ = v_isSharedCheck_103_;
goto v_resetjp_95_;
}
else
{
lean_inc(v_gate_93_);
lean_dec(v_cin_86_);
v___x_96_ = lean_box(0);
v_isShared_97_ = v_isSharedCheck_103_;
goto v_resetjp_95_;
}
v_resetjp_95_:
{
lean_object* v_cin_99_; 
if (v_isShared_97_ == 0)
{
v_cin_99_ = v___x_96_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v_gate_93_);
lean_ctor_set_uint8(v_reuseFailAlloc_102_, sizeof(void*)*1, v_invert_94_);
v_cin_99_ = v_reuseFailAlloc_102_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
lean_object* v___x_100_; lean_struct_o_o_u8 v___x_101_; 
v___x_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_100_, 0, v_ref_92_);
lean_ctor_set(v___x_100_, 1, v_cin_99_);
v___x_101_ = l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(v_inst_80_, v_inst_81_, v_aig_89_, v___x_100_);
return v___x_101_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg(lean_object* v_inst_104_, lean_object* v_inst_105_, lean_object* v_aig_106_, lean_object* v_input_107_){
_start:
{
lean_struct_o_o_u8 v___r_108_; lean_object* v___f_109_; lean_object* v___f_110_; uint8_t v___f_111_; lean_object* v___y_112_; lean_object* v___y_113_; 
v___r_108_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg___unboxed(v_inst_104_, v_inst_105_, v_aig_106_, v_input_107_);
v___f_109_ = v___r_108_.f0;
v___f_110_ = v___r_108_.f1;
v___f_111_ = v___r_108_.f2;
v___y_112_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_112_, 0, v___f_110_);
lean_ctor_set_uint8(v___y_112_, sizeof(void*)*1, v___f_111_);
v___y_113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_113_, 0, v___f_109_);
lean_ctor_set(v___y_113_, 1, v___y_112_);
return v___y_113_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg___unboxed___boxed(lean_object* v_inst_114_, lean_object* v_inst_115_, lean_object* v_aig_116_, lean_object* v_input_117_){
_start:
{
lean_struct_o_o_u8 v_res_118_; lean_object* v_r_119_; 
v_res_118_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg___unboxed(v_inst_114_, v_inst_115_, v_aig_116_, v_input_117_);
v_r_119_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_119_, 0, v_res_118_.f0);
lean_ctor_set(v_r_119_, 1, v_res_118_.f1);
lean_ctor_set(v_r_119_, 2, lean_box(v_res_118_.f2));
return v_r_119_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut(lean_object* v_00_u03b1_120_, lean_object* v_inst_121_, lean_object* v_inst_122_, lean_object* v_aig_123_, lean_object* v_input_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg(v_inst_121_, v_inst_122_, v_aig_123_, v_input_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_aig_128_, lean_object* v_input_129_){
_start:
{
lean_object* v_lhs_130_; lean_object* v_rhs_131_; lean_object* v_cin_132_; lean_object* v___x_133_; lean_struct_o_o_u8 v_res_134_; lean_object* v_aig_135_; lean_object* v___f_136_; uint8_t v___f_137_; lean_object* v_ref_138_; lean_object* v_gate_139_; uint8_t v_invert_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_180_; 
v_lhs_130_ = lean_ctor_get(v_input_129_, 0);
lean_inc_ref_n(v_lhs_130_, 2);
v_rhs_131_ = lean_ctor_get(v_input_129_, 1);
lean_inc_ref_n(v_rhs_131_, 2);
v_cin_132_ = lean_ctor_get(v_input_129_, 2);
lean_inc_ref(v_cin_132_);
lean_dec_ref(v_input_129_);
v___x_133_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_133_, 0, v_lhs_130_);
lean_ctor_set(v___x_133_, 1, v_rhs_131_);
lean_inc_ref(v_inst_127_);
lean_inc_ref(v_inst_126_);
v_res_134_ = l_Std_Internal_Sat_AIG_mkXorCached___redArg___unboxed(v_inst_126_, v_inst_127_, v_aig_128_, v___x_133_);
v_aig_135_ = v_res_134_.f0;
v___f_136_ = v_res_134_.f1;
v___f_137_ = v_res_134_.f2;
v_ref_138_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_ref_138_, 0, v___f_136_);
lean_ctor_set_uint8(v_ref_138_, sizeof(void*)*1, v___f_137_);
v_gate_139_ = lean_ctor_get(v_lhs_130_, 0);
v_invert_140_ = lean_ctor_get_uint8(v_lhs_130_, sizeof(void*)*1);
v_isSharedCheck_180_ = !lean_is_exclusive(v_lhs_130_);
if (v_isSharedCheck_180_ == 0)
{
v___x_142_ = v_lhs_130_;
v_isShared_143_ = v_isSharedCheck_180_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_gate_139_);
lean_dec(v_lhs_130_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_180_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v_gate_144_; uint8_t v_invert_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_179_; 
v_gate_144_ = lean_ctor_get(v_rhs_131_, 0);
v_invert_145_ = lean_ctor_get_uint8(v_rhs_131_, sizeof(void*)*1);
v_isSharedCheck_179_ = !lean_is_exclusive(v_rhs_131_);
if (v_isSharedCheck_179_ == 0)
{
v___x_147_ = v_rhs_131_;
v_isShared_148_ = v_isSharedCheck_179_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_gate_144_);
lean_dec(v_rhs_131_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_179_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v_gate_149_; uint8_t v_invert_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_178_; 
v_gate_149_ = lean_ctor_get(v_cin_132_, 0);
v_invert_150_ = lean_ctor_get_uint8(v_cin_132_, sizeof(void*)*1);
v_isSharedCheck_178_ = !lean_is_exclusive(v_cin_132_);
if (v_isSharedCheck_178_ == 0)
{
v___x_152_ = v_cin_132_;
v_isShared_153_ = v_isSharedCheck_178_;
goto v_resetjp_151_;
}
else
{
lean_inc(v_gate_149_);
lean_dec(v_cin_132_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_178_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
lean_object* v_cin_155_; 
if (v_isShared_153_ == 0)
{
v_cin_155_ = v___x_152_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_gate_149_);
lean_ctor_set_uint8(v_reuseFailAlloc_177_, sizeof(void*)*1, v_invert_150_);
v_cin_155_ = v_reuseFailAlloc_177_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
lean_object* v___x_156_; lean_struct_o_o_u8 v_res_157_; lean_object* v_aig_158_; lean_object* v_lhs_160_; 
v___x_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_156_, 0, v_ref_138_);
lean_ctor_set(v___x_156_, 1, v_cin_155_);
lean_inc_ref(v_inst_127_);
lean_inc_ref(v_inst_126_);
v_res_157_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_126_, v_inst_127_, v_aig_135_, v___x_156_);
v_aig_158_ = v_res_157_.f0;
if (v_isShared_148_ == 0)
{
lean_ctor_set(v___x_147_, 0, v_gate_139_);
v_lhs_160_ = v___x_147_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_gate_139_);
v_lhs_160_ = v_reuseFailAlloc_176_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
lean_object* v_rhs_162_; 
lean_ctor_set_uint8(v_lhs_160_, sizeof(void*)*1, v_invert_140_);
if (v_isShared_143_ == 0)
{
lean_ctor_set(v___x_142_, 0, v_gate_144_);
v_rhs_162_ = v___x_142_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v_gate_144_);
v_rhs_162_ = v_reuseFailAlloc_175_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
lean_object* v___x_163_; lean_struct_o_o_u8 v_res_164_; lean_object* v_aig_165_; lean_object* v___f_166_; uint8_t v___f_167_; lean_object* v_ref_168_; lean_object* v_gate_169_; uint8_t v_invert_170_; lean_object* v___f_171_; lean_object* v_lorRef_172_; lean_object* v___x_173_; lean_struct_o_o_u8 v___x_174_; 
lean_ctor_set_uint8(v_rhs_162_, sizeof(void*)*1, v_invert_145_);
v___x_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_163_, 0, v_lhs_160_);
lean_ctor_set(v___x_163_, 1, v_rhs_162_);
lean_inc_ref(v_aig_158_);
lean_inc_ref(v_inst_127_);
lean_inc_ref(v_inst_126_);
v_res_164_ = l_Std_Internal_Sat_AIG_mkGateCached___redArg___unboxed(v_inst_126_, v_inst_127_, v_aig_158_, v___x_163_);
v_aig_165_ = v_res_164_.f0;
v___f_166_ = v_res_164_.f1;
v___f_167_ = v_res_164_.f2;
v_ref_168_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_ref_168_, 0, v___f_166_);
lean_ctor_set_uint8(v_ref_168_, sizeof(void*)*1, v___f_167_);
v_gate_169_ = v_res_157_.f1;
v_invert_170_ = v_res_157_.f2;
v___f_171_ = v_res_157_.f0;
lean_dec_ref(v___f_171_);
v_lorRef_172_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_lorRef_172_, 0, v_gate_169_);
lean_ctor_set_uint8(v_lorRef_172_, sizeof(void*)*1, v_invert_170_);
v___x_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_173_, 0, v_lorRef_172_);
lean_ctor_set(v___x_173_, 1, v_ref_168_);
v___x_174_ = l_Std_Internal_Sat_AIG_mkOrCached___redArg___unboxed(v_inst_126_, v_inst_127_, v_aig_165_, v___x_173_);
return v___x_174_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg(lean_object* v_inst_181_, lean_object* v_inst_182_, lean_object* v_aig_183_, lean_object* v_input_184_){
_start:
{
lean_struct_o_o_u8 v___r_185_; lean_object* v___f_186_; lean_object* v___f_187_; uint8_t v___f_188_; lean_object* v___y_189_; lean_object* v___y_190_; 
v___r_185_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(v_inst_181_, v_inst_182_, v_aig_183_, v_input_184_);
v___f_186_ = v___r_185_.f0;
v___f_187_ = v___r_185_.f1;
v___f_188_ = v___r_185_.f2;
v___y_189_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_189_, 0, v___f_187_);
lean_ctor_set_uint8(v___y_189_, sizeof(void*)*1, v___f_188_);
v___y_190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_190_, 0, v___f_186_);
lean_ctor_set(v___y_190_, 1, v___y_189_);
return v___y_190_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed___boxed(lean_object* v_inst_191_, lean_object* v_inst_192_, lean_object* v_aig_193_, lean_object* v_input_194_){
_start:
{
lean_struct_o_o_u8 v_res_195_; lean_object* v_r_196_; 
v_res_195_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(v_inst_191_, v_inst_192_, v_aig_193_, v_input_194_);
v_r_196_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_196_, 0, v_res_195_.f0);
lean_ctor_set(v_r_196_, 1, v_res_195_.f1);
lean_ctor_set(v_r_196_, 2, lean_box(v_res_195_.f2));
return v_r_196_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry(lean_object* v_00_u03b1_197_, lean_object* v_inst_198_, lean_object* v_inst_199_, lean_object* v_aig_200_, lean_object* v_input_201_){
_start:
{
lean_object* v___x_202_; 
v___x_202_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg(v_inst_198_, v_inst_199_, v_aig_200_, v_input_201_);
return v___x_202_;
}
}
LEAN_EXPORT lean_struct_o_o_u8_o_u8 l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed(lean_object* v_inst_203_, lean_object* v_inst_204_, lean_object* v_aig_205_, lean_object* v_input_206_){
_start:
{
lean_struct_o_o_u8 v_res_207_; lean_object* v_aig_208_; lean_object* v_input_209_; lean_struct_o_o_u8 v_res_210_; lean_object* v_aig_211_; lean_object* v___f_212_; uint8_t v___f_213_; lean_object* v_ref_214_; lean_object* v_gate_215_; uint8_t v_invert_216_; lean_object* v___f_217_; lean_object* v___f_218_; uint8_t v___f_219_; lean_struct_o_o_u8_o_u8 v___s_220_; 
lean_inc_ref(v_input_206_);
lean_inc_ref(v_inst_204_);
lean_inc_ref(v_inst_203_);
v_res_207_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderOut___redArg___unboxed(v_inst_203_, v_inst_204_, v_aig_205_, v_input_206_);
v_aig_208_ = v_res_207_.f0;
v_input_209_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_FullAdderInput_cast___redArg(v_input_206_);
lean_inc_ref(v_aig_208_);
v_res_210_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdderCarry___redArg___unboxed(v_inst_203_, v_inst_204_, v_aig_208_, v_input_209_);
v_aig_211_ = v_res_210_.f0;
v___f_212_ = v_res_210_.f1;
v___f_213_ = v_res_210_.f2;
v_ref_214_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_ref_214_, 0, v___f_212_);
lean_ctor_set_uint8(v_ref_214_, sizeof(void*)*1, v___f_213_);
v_gate_215_ = v_res_207_.f1;
v_invert_216_ = v_res_207_.f2;
v___f_217_ = v_res_207_.f0;
lean_dec_ref(v___f_217_);
v___f_218_ = lean_ctor_get(v_ref_214_, 0);
lean_inc(v___f_218_);
v___f_219_ = lean_ctor_get_uint8(v_ref_214_, sizeof(void*)*1);
lean_dec_ref_known(v_ref_214_, 1);
v___s_220_.f0 = v_aig_211_;
v___s_220_.f1 = v_gate_215_;
v___s_220_.f2 = v_invert_216_;
v___s_220_.f3 = v___f_218_;
v___s_220_.f4 = v___f_219_;
return v___s_220_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg(lean_object* v_inst_221_, lean_object* v_inst_222_, lean_object* v_aig_223_, lean_object* v_input_224_){
_start:
{
lean_struct_o_o_u8_o_u8 v___r_225_; lean_object* v___f_226_; lean_object* v___f_227_; uint8_t v___f_228_; lean_object* v___y_229_; lean_object* v___f_230_; uint8_t v___f_231_; lean_object* v___f_232_; lean_object* v___f_233_; lean_object* v___y_234_; lean_object* v___y_235_; 
v___r_225_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed(v_inst_221_, v_inst_222_, v_aig_223_, v_input_224_);
v___f_226_ = v___r_225_.f0;
lean_inc_ref(v___f_226_);
v___f_227_ = v___r_225_.f1;
v___f_228_ = v___r_225_.f2;
lean_inc(v___f_227_);
v___y_229_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_229_, 0, v___f_227_);
lean_ctor_set_uint8(v___y_229_, sizeof(void*)*1, v___f_228_);
v___f_230_ = v___r_225_.f3;
v___f_231_ = v___r_225_.f4;
v___f_232_ = v___r_225_.f0;
lean_dec_ref(v___f_232_);
v___f_233_ = v___r_225_.f1;
lean_dec(v___f_233_);
v___y_234_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_234_, 0, v___f_230_);
lean_ctor_set_uint8(v___y_234_, sizeof(void*)*1, v___f_231_);
v___y_235_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_235_, 0, v___f_226_);
lean_ctor_set(v___y_235_, 1, v___y_229_);
lean_ctor_set(v___y_235_, 2, v___y_234_);
return v___y_235_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed___boxed(lean_object* v_inst_236_, lean_object* v_inst_237_, lean_object* v_aig_238_, lean_object* v_input_239_){
_start:
{
lean_struct_o_o_u8_o_u8 v_res_240_; lean_object* v_r_241_; 
v_res_240_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed(v_inst_236_, v_inst_237_, v_aig_238_, v_input_239_);
v_r_241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_r_241_, 0, v_res_240_.f0);
lean_ctor_set(v_r_241_, 1, v_res_240_.f1);
lean_ctor_set(v_r_241_, 2, lean_box(v_res_240_.f2));
lean_ctor_set(v_r_241_, 3, v_res_240_.f3);
lean_ctor_set(v_r_241_, 4, lean_box(v_res_240_.f4));
return v_r_241_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder(lean_object* v_00_u03b1_242_, lean_object* v_inst_243_, lean_object* v_inst_244_, lean_object* v_aig_245_, lean_object* v_input_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg(v_inst_243_, v_inst_244_, v_aig_245_, v_input_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___usize(lean_object* v_inst_248_, lean_object* v_inst_249_, size_t v_w_250_, lean_object* v_aig_251_, lean_object* v_lhs_252_, lean_object* v_rhs_253_, size_t v_curr_254_, lean_object* v_cin_255_, lean_object* v_s_256_){
_start:
{
uint8_t v___x_257_; 
v___x_257_ = lean_usize_dec_lt(v_curr_254_, v_w_250_);
if (v___x_257_ == 0)
{
lean_object* v___x_258_; 
lean_dec_ref(v_cin_255_);
lean_dec_ref(v_inst_249_);
lean_dec_ref(v_inst_248_);
v___x_258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_258_, 0, v_aig_251_);
lean_ctor_set(v___x_258_, 1, v_s_256_);
return v___x_258_;
}
else
{
lean_object* v___y_260_; lean_object* v___y_261_; lean_object* v___y_281_; lean_object* v_ref_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v_ref_291_ = lean_array_uget_borrowed(v_lhs_252_, v_curr_254_);
v___x_292_ = lean_unsigned_to_nat(1u);
v___x_293_ = lean_nat_shiftr(v_ref_291_, v___x_292_);
v___x_294_ = lean_nat_land(v___x_292_, v_ref_291_);
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = lean_nat_dec_eq(v___x_294_, v___x_295_);
lean_dec(v___x_294_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; 
v___x_297_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_297_, 0, v___x_293_);
lean_ctor_set_uint8(v___x_297_, sizeof(void*)*1, v___x_257_);
v___y_281_ = v___x_297_;
goto v___jp_280_;
}
else
{
uint8_t v___x_298_; lean_object* v___x_299_; 
v___x_298_ = 0;
v___x_299_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_299_, 0, v___x_293_);
lean_ctor_set_uint8(v___x_299_, sizeof(void*)*1, v___x_298_);
v___y_281_ = v___x_299_;
goto v___jp_280_;
}
v___jp_259_:
{
lean_object* v___x_262_; lean_struct_o_o_u8_o_u8 v_res_263_; lean_object* v_aig_264_; lean_object* v___f_265_; uint8_t v___f_266_; lean_object* v_cout_267_; lean_object* v_gate_268_; uint8_t v_invert_269_; lean_object* v___f_270_; lean_object* v___f_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v_s_276_; size_t v___x_277_; size_t v___x_278_; 
v___x_262_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_262_, 0, v___y_260_);
lean_ctor_set(v___x_262_, 1, v___y_261_);
lean_ctor_set(v___x_262_, 2, v_cin_255_);
lean_inc_ref(v_inst_249_);
lean_inc_ref(v_inst_248_);
v_res_263_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed(v_inst_248_, v_inst_249_, v_aig_251_, v___x_262_);
v_aig_264_ = v_res_263_.f0;
lean_inc_ref(v_aig_264_);
v___f_265_ = v_res_263_.f3;
v___f_266_ = v_res_263_.f4;
lean_inc(v___f_265_);
v_cout_267_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_cout_267_, 0, v___f_265_);
lean_ctor_set_uint8(v_cout_267_, sizeof(void*)*1, v___f_266_);
v_gate_268_ = v_res_263_.f1;
v_invert_269_ = v_res_263_.f2;
v___f_270_ = v_res_263_.f0;
lean_dec_ref(v___f_270_);
v___f_271_ = v_res_263_.f3;
lean_dec(v___f_271_);
v___x_272_ = lean_unsigned_to_nat(2u);
v___x_273_ = lean_nat_mul(v_gate_268_, v___x_272_);
lean_dec(v_gate_268_);
v___x_274_ = l_Bool_toNat(v_invert_269_);
v___x_275_ = lean_nat_lor(v___x_273_, v___x_274_);
lean_dec(v___x_274_);
lean_dec(v___x_273_);
v_s_276_ = lean_array_push(v_s_256_, v___x_275_);
v___x_277_ = ((size_t)1ULL);
v___x_278_ = lean_usize_add(v_curr_254_, v___x_277_);
v_aig_251_ = v_aig_264_;
v_curr_254_ = v___x_278_;
v_cin_255_ = v_cout_267_;
v_s_256_ = v_s_276_;
goto _start;
}
v___jp_280_:
{
lean_object* v_ref_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; uint8_t v___x_287_; 
v_ref_282_ = lean_array_uget_borrowed(v_rhs_253_, v_curr_254_);
v___x_283_ = lean_unsigned_to_nat(1u);
v___x_284_ = lean_nat_shiftr(v_ref_282_, v___x_283_);
v___x_285_ = lean_nat_land(v___x_283_, v_ref_282_);
v___x_286_ = lean_unsigned_to_nat(0u);
v___x_287_ = lean_nat_dec_eq(v___x_285_, v___x_286_);
lean_dec(v___x_285_);
if (v___x_287_ == 0)
{
lean_object* v___x_288_; 
v___x_288_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_288_, 0, v___x_284_);
lean_ctor_set_uint8(v___x_288_, sizeof(void*)*1, v___x_257_);
v___y_260_ = v___y_281_;
v___y_261_ = v___x_288_;
goto v___jp_259_;
}
else
{
uint8_t v___x_289_; lean_object* v___x_290_; 
v___x_289_ = 0;
v___x_290_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_290_, 0, v___x_284_);
lean_ctor_set_uint8(v___x_290_, sizeof(void*)*1, v___x_289_);
v___y_260_ = v___y_281_;
v___y_261_ = v___x_290_;
goto v___jp_259_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg(lean_object* v_inst_300_, lean_object* v_inst_301_, lean_object* v_w_302_, lean_object* v_aig_303_, lean_object* v_lhs_304_, lean_object* v_rhs_305_, lean_object* v_curr_306_, lean_object* v_cin_307_, lean_object* v_s_308_){
_start:
{
uint8_t v___x_353_; 
v___x_353_ = lean_is_scalar(v_w_302_);
if (v___x_353_ == 0)
{
goto v___jp_309_;
}
else
{
uint8_t v___x_354_; 
v___x_354_ = lean_is_scalar(v_curr_306_);
if (v___x_354_ == 0)
{
goto v___jp_309_;
}
else
{
size_t v___x_355_; size_t v___x_356_; lean_object* v___x_357_; 
v___x_355_ = lean_usize_of_nat(v_w_302_);
v___x_356_ = lean_usize_of_nat(v_curr_306_);
lean_dec(v_curr_306_);
v___x_357_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___usize(v_inst_300_, v_inst_301_, v___x_355_, v_aig_303_, v_lhs_304_, v_rhs_305_, v___x_356_, v_cin_307_, v_s_308_);
return v___x_357_;
}
}
v___jp_309_:
{
uint8_t v___x_310_; 
v___x_310_ = lean_nat_dec_lt(v_curr_306_, v_w_302_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; 
lean_dec_ref(v_cin_307_);
lean_dec(v_curr_306_);
lean_dec_ref(v_inst_301_);
lean_dec_ref(v_inst_300_);
v___x_311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_311_, 0, v_aig_303_);
lean_ctor_set(v___x_311_, 1, v_s_308_);
return v___x_311_;
}
else
{
lean_object* v___y_313_; lean_object* v___y_314_; lean_object* v___y_334_; lean_object* v_ref_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; uint8_t v___x_349_; 
v_ref_344_ = lean_array_fget_borrowed(v_lhs_304_, v_curr_306_);
v___x_345_ = lean_unsigned_to_nat(1u);
v___x_346_ = lean_nat_shiftr(v_ref_344_, v___x_345_);
v___x_347_ = lean_nat_land(v___x_345_, v_ref_344_);
v___x_348_ = lean_unsigned_to_nat(0u);
v___x_349_ = lean_nat_dec_eq(v___x_347_, v___x_348_);
lean_dec(v___x_347_);
if (v___x_349_ == 0)
{
lean_object* v___x_350_; 
v___x_350_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_350_, 0, v___x_346_);
lean_ctor_set_uint8(v___x_350_, sizeof(void*)*1, v___x_310_);
v___y_334_ = v___x_350_;
goto v___jp_333_;
}
else
{
uint8_t v___x_351_; lean_object* v___x_352_; 
v___x_351_ = 0;
v___x_352_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_352_, 0, v___x_346_);
lean_ctor_set_uint8(v___x_352_, sizeof(void*)*1, v___x_351_);
v___y_334_ = v___x_352_;
goto v___jp_333_;
}
v___jp_312_:
{
lean_object* v___x_315_; lean_struct_o_o_u8_o_u8 v_res_316_; lean_object* v_aig_317_; lean_object* v___f_318_; uint8_t v___f_319_; lean_object* v_cout_320_; lean_object* v_gate_321_; uint8_t v_invert_322_; lean_object* v___f_323_; lean_object* v___f_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v_s_331_; 
v___x_315_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_315_, 0, v___y_313_);
lean_ctor_set(v___x_315_, 1, v___y_314_);
lean_ctor_set(v___x_315_, 2, v_cin_307_);
lean_inc_ref(v_inst_301_);
lean_inc_ref(v_inst_300_);
v_res_316_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_mkFullAdder___redArg___unboxed(v_inst_300_, v_inst_301_, v_aig_303_, v___x_315_);
v_aig_317_ = v_res_316_.f0;
lean_inc_ref(v_aig_317_);
v___f_318_ = v_res_316_.f3;
v___f_319_ = v_res_316_.f4;
lean_inc(v___f_318_);
v_cout_320_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_cout_320_, 0, v___f_318_);
lean_ctor_set_uint8(v_cout_320_, sizeof(void*)*1, v___f_319_);
v_gate_321_ = v_res_316_.f1;
v_invert_322_ = v_res_316_.f2;
v___f_323_ = v_res_316_.f0;
lean_dec_ref(v___f_323_);
v___f_324_ = v_res_316_.f3;
lean_dec(v___f_324_);
v___x_325_ = lean_unsigned_to_nat(1u);
v___x_326_ = lean_nat_add(v_curr_306_, v___x_325_);
lean_dec(v_curr_306_);
v___x_327_ = lean_unsigned_to_nat(2u);
v___x_328_ = lean_nat_mul(v_gate_321_, v___x_327_);
lean_dec(v_gate_321_);
v___x_329_ = l_Bool_toNat(v_invert_322_);
v___x_330_ = lean_nat_lor(v___x_328_, v___x_329_);
lean_dec(v___x_329_);
lean_dec(v___x_328_);
v_s_331_ = lean_array_push(v_s_308_, v___x_330_);
v_aig_303_ = v_aig_317_;
v_curr_306_ = v___x_326_;
v_cin_307_ = v_cout_320_;
v_s_308_ = v_s_331_;
goto _start;
}
v___jp_333_:
{
lean_object* v_ref_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; uint8_t v___x_340_; 
v_ref_335_ = lean_array_fget_borrowed(v_rhs_305_, v_curr_306_);
v___x_336_ = lean_unsigned_to_nat(1u);
v___x_337_ = lean_nat_shiftr(v_ref_335_, v___x_336_);
v___x_338_ = lean_nat_land(v___x_336_, v_ref_335_);
v___x_339_ = lean_unsigned_to_nat(0u);
v___x_340_ = lean_nat_dec_eq(v___x_338_, v___x_339_);
lean_dec(v___x_338_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
v___x_341_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_341_, 0, v___x_337_);
lean_ctor_set_uint8(v___x_341_, sizeof(void*)*1, v___x_310_);
v___y_313_ = v___y_334_;
v___y_314_ = v___x_341_;
goto v___jp_312_;
}
else
{
uint8_t v___x_342_; lean_object* v___x_343_; 
v___x_342_ = 0;
v___x_343_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_343_, 0, v___x_337_);
lean_ctor_set_uint8(v___x_343_, sizeof(void*)*1, v___x_342_);
v___y_313_ = v___y_334_;
v___y_314_ = v___x_343_;
goto v___jp_312_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___usize___boxed(lean_object* v_inst_358_, lean_object* v_inst_359_, lean_object* v_w_360_, lean_object* v_aig_361_, lean_object* v_lhs_362_, lean_object* v_rhs_363_, lean_object* v_curr_364_, lean_object* v_cin_365_, lean_object* v_s_366_){
_start:
{
size_t v_w_boxed_367_; size_t v_curr_boxed_368_; lean_object* v_res_369_; 
v_w_boxed_367_ = lean_unbox_usize(v_w_360_);
lean_dec(v_w_360_);
v_curr_boxed_368_ = lean_unbox_usize(v_curr_364_);
lean_dec(v_curr_364_);
v_res_369_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___usize(v_inst_358_, v_inst_359_, v_w_boxed_367_, v_aig_361_, v_lhs_362_, v_rhs_363_, v_curr_boxed_368_, v_cin_365_, v_s_366_);
lean_dec_ref(v_rhs_363_);
lean_dec_ref(v_lhs_362_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg___boxed(lean_object* v_inst_370_, lean_object* v_inst_371_, lean_object* v_w_372_, lean_object* v_aig_373_, lean_object* v_lhs_374_, lean_object* v_rhs_375_, lean_object* v_curr_376_, lean_object* v_cin_377_, lean_object* v_s_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg(v_inst_370_, v_inst_371_, v_w_372_, v_aig_373_, v_lhs_374_, v_rhs_375_, v_curr_376_, v_cin_377_, v_s_378_);
lean_dec_ref(v_rhs_375_);
lean_dec_ref(v_lhs_374_);
lean_dec(v_w_372_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go(lean_object* v_00_u03b1_380_, lean_object* v_inst_381_, lean_object* v_inst_382_, lean_object* v_w_383_, lean_object* v_aig_384_, lean_object* v_lhs_385_, lean_object* v_rhs_386_, lean_object* v_curr_387_, lean_object* v_hcurr_388_, lean_object* v_cin_389_, lean_object* v_s_390_){
_start:
{
lean_object* v___x_391_; 
v___x_391_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg(v_inst_381_, v_inst_382_, v_w_383_, v_aig_384_, v_lhs_385_, v_rhs_386_, v_curr_387_, v_cin_389_, v_s_390_);
return v___x_391_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___boxed(lean_object* v_00_u03b1_392_, lean_object* v_inst_393_, lean_object* v_inst_394_, lean_object* v_w_395_, lean_object* v_aig_396_, lean_object* v_lhs_397_, lean_object* v_rhs_398_, lean_object* v_curr_399_, lean_object* v_hcurr_400_, lean_object* v_cin_401_, lean_object* v_s_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go(v_00_u03b1_392_, v_inst_393_, v_inst_394_, v_w_395_, v_aig_396_, v_lhs_397_, v_rhs_398_, v_curr_399_, v_hcurr_400_, v_cin_401_, v_s_402_);
lean_dec_ref(v_rhs_398_);
lean_dec_ref(v_lhs_397_);
lean_dec(v_w_395_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg(lean_object* v_inst_407_, lean_object* v_inst_408_, lean_object* v_w_409_, lean_object* v_aig_410_, lean_object* v_input_411_){
_start:
{
lean_object* v_lhs_412_; lean_object* v_rhs_413_; lean_object* v___x_414_; lean_object* v_cin_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v_lhs_412_ = lean_ctor_get(v_input_411_, 0);
v_rhs_413_ = lean_ctor_get(v_input_411_, 1);
v___x_414_ = lean_unsigned_to_nat(0u);
v_cin_415_ = ((lean_object*)(l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg___closed__0));
v___x_416_ = lean_mk_empty_array_with_capacity(v_w_409_);
v___x_417_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_go___redArg(v_inst_407_, v_inst_408_, v_w_409_, v_aig_410_, v_lhs_412_, v_rhs_413_, v___x_414_, v_cin_415_, v___x_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg___boxed(lean_object* v_inst_418_, lean_object* v_inst_419_, lean_object* v_w_420_, lean_object* v_aig_421_, lean_object* v_input_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg(v_inst_418_, v_inst_419_, v_w_420_, v_aig_421_, v_input_422_);
lean_dec_ref(v_input_422_);
lean_dec(v_w_420_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast(lean_object* v_00_u03b1_424_, lean_object* v_inst_425_, lean_object* v_inst_426_, lean_object* v_w_427_, lean_object* v_aig_428_, lean_object* v_input_429_){
_start:
{
lean_object* v___x_430_; 
v___x_430_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg(v_inst_425_, v_inst_426_, v_w_427_, v_aig_428_, v_input_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___boxed(lean_object* v_00_u03b1_431_, lean_object* v_inst_432_, lean_object* v_inst_433_, lean_object* v_w_434_, lean_object* v_aig_435_, lean_object* v_input_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast(v_00_u03b1_431_, v_inst_432_, v_inst_433_, v_w_434_, v_aig_435_, v_input_436_);
lean_dec_ref(v_input_436_);
lean_dec(v_w_434_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(lean_object* v_inst_438_, lean_object* v_inst_439_, lean_object* v_w_440_, lean_object* v_aig_441_, lean_object* v_input_442_){
_start:
{
lean_object* v_lhs_443_; lean_object* v_rhs_444_; lean_object* v___x_445_; lean_object* v___x_446_; uint8_t v___x_447_; 
v_lhs_443_ = lean_ctor_get(v_input_442_, 0);
v_rhs_444_ = lean_ctor_get(v_input_442_, 1);
v___x_445_ = l_Std_Internal_Sat_AIG_RefVec_countKnown___redArg(v_inst_438_, v_inst_439_, v_w_440_, v_aig_441_, v_lhs_443_);
v___x_446_ = l_Std_Internal_Sat_AIG_RefVec_countKnown___redArg(v_inst_438_, v_inst_439_, v_w_440_, v_aig_441_, v_rhs_444_);
v___x_447_ = lean_nat_dec_lt(v___x_445_, v___x_446_);
lean_dec(v___x_446_);
lean_dec(v___x_445_);
if (v___x_447_ == 0)
{
lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_455_; 
lean_inc_ref(v_rhs_444_);
lean_inc_ref(v_lhs_443_);
v_isSharedCheck_455_ = !lean_is_exclusive(v_input_442_);
if (v_isSharedCheck_455_ == 0)
{
lean_object* v_unused_456_; lean_object* v_unused_457_; 
v_unused_456_ = lean_ctor_get(v_input_442_, 1);
lean_dec(v_unused_456_);
v_unused_457_ = lean_ctor_get(v_input_442_, 0);
lean_dec(v_unused_457_);
v___x_449_ = v_input_442_;
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
else
{
lean_dec(v_input_442_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_452_; 
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 1, v_lhs_443_);
lean_ctor_set(v___x_449_, 0, v_rhs_444_);
v___x_452_ = v___x_449_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_rhs_444_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_lhs_443_);
v___x_452_ = v_reuseFailAlloc_454_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
lean_object* v___x_453_; 
v___x_453_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg(v_inst_438_, v_inst_439_, v_w_440_, v_aig_441_, v___x_452_);
lean_dec_ref(v___x_452_);
return v___x_453_;
}
}
}
else
{
lean_object* v___x_458_; 
v___x_458_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast___redArg(v_inst_438_, v_inst_439_, v_w_440_, v_aig_441_, v_input_442_);
lean_dec_ref(v_input_442_);
return v___x_458_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg___boxed(lean_object* v_inst_459_, lean_object* v_inst_460_, lean_object* v_w_461_, lean_object* v_aig_462_, lean_object* v_input_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(v_inst_459_, v_inst_460_, v_w_461_, v_aig_462_, v_input_463_);
lean_dec(v_w_461_);
return v_res_464_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd(lean_object* v_00_u03b1_465_, lean_object* v_inst_466_, lean_object* v_inst_467_, lean_object* v_w_468_, lean_object* v_aig_469_, lean_object* v_input_470_){
_start:
{
lean_object* v___x_471_; 
v___x_471_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___redArg(v_inst_466_, v_inst_467_, v_w_468_, v_aig_469_, v_input_470_);
return v___x_471_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd___boxed(lean_object* v_00_u03b1_472_, lean_object* v_inst_473_, lean_object* v_inst_474_, lean_object* v_w_475_, lean_object* v_aig_476_, lean_object* v_input_477_){
_start:
{
lean_object* v_res_478_; 
v_res_478_ = l_Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd(v_00_u03b1_472_, v_inst_473_, v_inst_474_, v_w_475_, v_aig_476_, v_input_477_);
lean_dec(v_w_475_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast_match__1_splitter___redArg(lean_object* v_input_479_, lean_object* v_h__1_480_){
_start:
{
lean_object* v_lhs_481_; lean_object* v_rhs_482_; lean_object* v___x_483_; 
v_lhs_481_ = lean_ctor_get(v_input_479_, 0);
lean_inc_ref(v_lhs_481_);
v_rhs_482_ = lean_ctor_get(v_input_479_, 1);
lean_inc_ref(v_rhs_482_);
lean_dec_ref(v_input_479_);
v___x_483_ = lean_apply_2(v_h__1_480_, v_lhs_481_, v_rhs_482_);
return v___x_483_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast_match__1_splitter(lean_object* v_00_u03b1_484_, lean_object* v_inst_485_, lean_object* v_inst_486_, lean_object* v_w_487_, lean_object* v_aig_488_, lean_object* v_motive_489_, lean_object* v_input_490_, lean_object* v_h__1_491_){
_start:
{
lean_object* v_lhs_492_; lean_object* v_rhs_493_; lean_object* v___x_494_; 
v_lhs_492_ = lean_ctor_get(v_input_490_, 0);
lean_inc_ref(v_lhs_492_);
v_rhs_493_ = lean_ctor_get(v_input_490_, 1);
lean_inc_ref(v_rhs_493_);
lean_dec_ref(v_input_490_);
v___x_494_ = lean_apply_2(v_h__1_491_, v_lhs_492_, v_rhs_493_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast_match__1_splitter___boxed(lean_object* v_00_u03b1_495_, lean_object* v_inst_496_, lean_object* v_inst_497_, lean_object* v_w_498_, lean_object* v_aig_499_, lean_object* v_motive_500_, lean_object* v_input_501_, lean_object* v_h__1_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l___private_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add_0__Std_Tactic_BVDecide_BVExpr_bitblast_blastAdd_blast_match__1_splitter(v_00_u03b1_495_, v_inst_496_, v_inst_497_, v_w_498_, v_aig_499_, v_motive_500_, v_input_501_, v_h__1_502_);
lean_dec_ref(v_aig_499_);
lean_dec(v_w_498_);
lean_dec_ref(v_inst_497_);
lean_dec_ref(v_inst_496_);
return v_res_503_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(uint8_t builtin) {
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
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Operations_Add(builtin);
}
#ifdef __cplusplus
}
#endif
