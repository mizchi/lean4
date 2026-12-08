// Lean compiler output
// Module: Std.Internal.Sat.AIG.RelabelNat
// Imports: public import Std.Internal.Sat.AIG.Relabel import Init.ByCases import Init.Omega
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
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Internal_Sat_AIG_relabel___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__0;
static lean_once_cell_t l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__1;
static lean_once_cell_t l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__2;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addGate___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addGate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addGate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RelabelNat_0__Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RelabelNat_0__Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Sat_AIG_relabelNat_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_relabelNat_x27___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_relabelNat_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__0, &l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__0_once, _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__2(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_7_ = lean_obj_once(&l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__1, &l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__1);
v___x_8_ = lean_unsigned_to_nat(0u);
v___x_9_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
lean_ctor_set(v___x_9_, 1, v___x_7_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg(){
_start:
{
lean_object* v___x_11_; 
v___x_11_ = lean_obj_once(&l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__2, &l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__2_once, _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___closed__2);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg___boxed(lean_object* v___dummy_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg();
return v_res_13_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0(void){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Std_Internal_Sat_AIG_RelabelNat_State_empty___redArg();
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty(lean_object* v_00_u03b1_15_, lean_object* v_inst_16_, lean_object* v_inst_17_, lean_object* v_decls_18_){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = lean_obj_once(&l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0, &l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0_once, _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_empty___boxed(lean_object* v_00_u03b1_20_, lean_object* v_inst_21_, lean_object* v_inst_22_, lean_object* v_decls_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Std_Internal_Sat_AIG_RelabelNat_State_empty(v_00_u03b1_20_, v_inst_21_, v_inst_22_, v_decls_23_);
lean_dec_ref(v_decls_23_);
lean_dec_ref(v_inst_22_);
lean_dec_ref(v_inst_21_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom___redArg(lean_object* v_inst_25_, lean_object* v_inst_26_, lean_object* v_state_27_, lean_object* v_a_28_){
_start:
{
lean_object* v_max_29_; lean_object* v_map_30_; lean_object* v___x_32_; uint8_t v_isShared_33_; uint8_t v_isSharedCheck_45_; 
v_max_29_ = lean_ctor_get(v_state_27_, 0);
v_map_30_ = lean_ctor_get(v_state_27_, 1);
v_isSharedCheck_45_ = !lean_is_exclusive(v_state_27_);
if (v_isSharedCheck_45_ == 0)
{
v___x_32_ = v_state_27_;
v_isShared_33_ = v_isSharedCheck_45_;
goto v_resetjp_31_;
}
else
{
lean_inc(v_map_30_);
lean_inc(v_max_29_);
lean_dec(v_state_27_);
v___x_32_ = lean_box(0);
v_isShared_33_ = v_isSharedCheck_45_;
goto v_resetjp_31_;
}
v_resetjp_31_:
{
lean_object* v___f_34_; lean_object* v___x_35_; 
v___f_34_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_34_, 0, v_inst_25_);
lean_inc(v_a_28_);
lean_inc_ref(v_inst_26_);
lean_inc_ref(v___f_34_);
v___x_35_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_34_, v_inst_26_, v_map_30_, v_a_28_);
if (lean_obj_tag(v___x_35_) == 0)
{
lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_40_; 
v___x_36_ = lean_unsigned_to_nat(1u);
v___x_37_ = lean_nat_add(v_max_29_, v___x_36_);
v___x_38_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_34_, v_inst_26_, v_map_30_, v_a_28_, v_max_29_);
if (v_isShared_33_ == 0)
{
lean_ctor_set(v___x_32_, 1, v___x_38_);
lean_ctor_set(v___x_32_, 0, v___x_37_);
v___x_40_ = v___x_32_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v___x_37_);
lean_ctor_set(v_reuseFailAlloc_41_, 1, v___x_38_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
else
{
lean_object* v___x_43_; 
lean_dec_ref_known(v___x_35_, 1);
lean_dec_ref(v___f_34_);
lean_dec(v_a_28_);
lean_dec_ref(v_inst_26_);
if (v_isShared_33_ == 0)
{
v___x_43_ = v___x_32_;
goto v_reusejp_42_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_max_29_);
lean_ctor_set(v_reuseFailAlloc_44_, 1, v_map_30_);
v___x_43_ = v_reuseFailAlloc_44_;
goto v_reusejp_42_;
}
v_reusejp_42_:
{
return v___x_43_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom(lean_object* v_00_u03b1_46_, lean_object* v_inst_47_, lean_object* v_inst_48_, lean_object* v_idx_49_, lean_object* v_decls_50_, lean_object* v_hidx_51_, lean_object* v_state_52_, lean_object* v_a_53_, lean_object* v_h_54_){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom___redArg(v_inst_47_, v_inst_48_, v_state_52_, v_a_53_);
return v___x_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom___boxed(lean_object* v_00_u03b1_56_, lean_object* v_inst_57_, lean_object* v_inst_58_, lean_object* v_idx_59_, lean_object* v_decls_60_, lean_object* v_hidx_61_, lean_object* v_state_62_, lean_object* v_a_63_, lean_object* v_h_64_){
_start:
{
lean_object* v_res_65_; 
v_res_65_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom(v_00_u03b1_56_, v_inst_57_, v_inst_58_, v_idx_59_, v_decls_60_, v_hidx_61_, v_state_62_, v_a_63_, v_h_64_);
lean_dec_ref(v_decls_60_);
lean_dec(v_idx_59_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse___redArg(lean_object* v_state_66_){
_start:
{
lean_object* v_max_67_; lean_object* v_map_68_; lean_object* v___x_70_; uint8_t v_isShared_71_; uint8_t v_isSharedCheck_75_; 
v_max_67_ = lean_ctor_get(v_state_66_, 0);
v_map_68_ = lean_ctor_get(v_state_66_, 1);
v_isSharedCheck_75_ = !lean_is_exclusive(v_state_66_);
if (v_isSharedCheck_75_ == 0)
{
v___x_70_ = v_state_66_;
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
else
{
lean_inc(v_map_68_);
lean_inc(v_max_67_);
lean_dec(v_state_66_);
v___x_70_ = lean_box(0);
v_isShared_71_ = v_isSharedCheck_75_;
goto v_resetjp_69_;
}
v_resetjp_69_:
{
lean_object* v___x_73_; 
if (v_isShared_71_ == 0)
{
v___x_73_ = v___x_70_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v_max_67_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_map_68_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse(lean_object* v_00_u03b1_76_, lean_object* v_inst_77_, lean_object* v_inst_78_, lean_object* v_idx_79_, lean_object* v_decls_80_, lean_object* v_hidx_81_, lean_object* v_state_82_, lean_object* v_h_83_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse___redArg(v_state_82_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse___boxed(lean_object* v_00_u03b1_85_, lean_object* v_inst_86_, lean_object* v_inst_87_, lean_object* v_idx_88_, lean_object* v_decls_89_, lean_object* v_hidx_90_, lean_object* v_state_91_, lean_object* v_h_92_){
_start:
{
lean_object* v_res_93_; 
v_res_93_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse(v_00_u03b1_85_, v_inst_86_, v_inst_87_, v_idx_88_, v_decls_89_, v_hidx_90_, v_state_91_, v_h_92_);
lean_dec_ref(v_decls_89_);
lean_dec(v_idx_88_);
lean_dec_ref(v_inst_87_);
lean_dec_ref(v_inst_86_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addGate___redArg(lean_object* v_state_94_){
_start:
{
lean_object* v_max_95_; lean_object* v_map_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_103_; 
v_max_95_ = lean_ctor_get(v_state_94_, 0);
v_map_96_ = lean_ctor_get(v_state_94_, 1);
v_isSharedCheck_103_ = !lean_is_exclusive(v_state_94_);
if (v_isSharedCheck_103_ == 0)
{
v___x_98_ = v_state_94_;
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_map_96_);
lean_inc(v_max_95_);
lean_dec(v_state_94_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_103_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___x_101_; 
if (v_isShared_99_ == 0)
{
v___x_101_ = v___x_98_;
goto v_reusejp_100_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v_max_95_);
lean_ctor_set(v_reuseFailAlloc_102_, 1, v_map_96_);
v___x_101_ = v_reuseFailAlloc_102_;
goto v_reusejp_100_;
}
v_reusejp_100_:
{
return v___x_101_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addGate(lean_object* v_00_u03b1_104_, lean_object* v_inst_105_, lean_object* v_inst_106_, lean_object* v_idx_107_, lean_object* v_decls_108_, lean_object* v_hidx_109_, lean_object* v_state_110_, lean_object* v_lhs_111_, lean_object* v_rhs_112_, lean_object* v_h_113_){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addGate___redArg(v_state_110_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_addGate___boxed(lean_object* v_00_u03b1_115_, lean_object* v_inst_116_, lean_object* v_inst_117_, lean_object* v_idx_118_, lean_object* v_decls_119_, lean_object* v_hidx_120_, lean_object* v_state_121_, lean_object* v_lhs_122_, lean_object* v_rhs_123_, lean_object* v_h_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addGate(v_00_u03b1_115_, v_inst_116_, v_inst_117_, v_idx_118_, v_decls_119_, v_hidx_120_, v_state_121_, v_lhs_122_, v_rhs_123_, v_h_124_);
lean_dec(v_rhs_123_);
lean_dec(v_lhs_122_);
lean_dec_ref(v_decls_119_);
lean_dec(v_idx_118_);
lean_dec_ref(v_inst_117_);
lean_dec_ref(v_inst_116_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___usize(lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_decls_128_, size_t v_idx_129_, lean_object* v_state_130_){
_start:
{
size_t v___x_131_; uint8_t v___x_132_; 
v___x_131_ = lean_array_size(v_decls_128_);
v___x_132_ = lean_usize_dec_lt(v_idx_129_, v___x_131_);
if (v___x_132_ == 0)
{
lean_dec_ref(v_inst_127_);
lean_dec_ref(v_inst_126_);
return v_state_130_;
}
else
{
lean_object* v_decl_133_; 
v_decl_133_ = lean_array_uget_borrowed(v_decls_128_, v_idx_129_);
switch(lean_obj_tag(v_decl_133_))
{
case 0:
{
lean_object* v___x_134_; size_t v___x_135_; size_t v___x_136_; 
v___x_134_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse___redArg(v_state_130_);
v___x_135_ = ((size_t)1ULL);
v___x_136_ = lean_usize_add(v_idx_129_, v___x_135_);
v_idx_129_ = v___x_136_;
v_state_130_ = v___x_134_;
goto _start;
}
case 1:
{
lean_object* v_idx_138_; lean_object* v___x_139_; size_t v___x_140_; size_t v___x_141_; 
v_idx_138_ = lean_ctor_get(v_decl_133_, 0);
lean_inc(v_idx_138_);
lean_inc_ref(v_inst_127_);
lean_inc_ref(v_inst_126_);
v___x_139_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom___redArg(v_inst_126_, v_inst_127_, v_state_130_, v_idx_138_);
v___x_140_ = ((size_t)1ULL);
v___x_141_ = lean_usize_add(v_idx_129_, v___x_140_);
v_idx_129_ = v___x_141_;
v_state_130_ = v___x_139_;
goto _start;
}
default: 
{
lean_object* v___x_143_; size_t v___x_144_; size_t v___x_145_; 
v___x_143_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addGate___redArg(v_state_130_);
v___x_144_ = ((size_t)1ULL);
v___x_145_ = lean_usize_add(v_idx_129_, v___x_144_);
v_idx_129_ = v___x_145_;
v_state_130_ = v___x_143_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg(lean_object* v_inst_147_, lean_object* v_inst_148_, lean_object* v_decls_149_, lean_object* v_idx_150_, lean_object* v_state_151_){
_start:
{
uint8_t v___x_152_; 
v___x_152_ = lean_is_scalar(v_idx_150_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_153_ = lean_array_get_size(v_decls_149_);
v___x_154_ = lean_nat_dec_lt(v_idx_150_, v___x_153_);
if (v___x_154_ == 0)
{
lean_dec(v_idx_150_);
lean_dec_ref(v_inst_148_);
lean_dec_ref(v_inst_147_);
return v_state_151_;
}
else
{
lean_object* v_decl_155_; 
v_decl_155_ = lean_array_fget_borrowed(v_decls_149_, v_idx_150_);
switch(lean_obj_tag(v_decl_155_))
{
case 0:
{
lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_156_ = lean_unsigned_to_nat(1u);
v___x_157_ = lean_nat_add(v_idx_150_, v___x_156_);
lean_dec(v_idx_150_);
v___x_158_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addFalse___redArg(v_state_151_);
v_idx_150_ = v___x_157_;
v_state_151_ = v___x_158_;
goto _start;
}
case 1:
{
lean_object* v_idx_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v_idx_160_ = lean_ctor_get(v_decl_155_, 0);
v___x_161_ = lean_unsigned_to_nat(1u);
v___x_162_ = lean_nat_add(v_idx_150_, v___x_161_);
lean_dec(v_idx_150_);
lean_inc(v_idx_160_);
lean_inc_ref(v_inst_148_);
lean_inc_ref(v_inst_147_);
v___x_163_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addAtom___redArg(v_inst_147_, v_inst_148_, v_state_151_, v_idx_160_);
v_idx_150_ = v___x_162_;
v_state_151_ = v___x_163_;
goto _start;
}
default: 
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; 
v___x_165_ = lean_unsigned_to_nat(1u);
v___x_166_ = lean_nat_add(v_idx_150_, v___x_165_);
lean_dec(v_idx_150_);
v___x_167_ = l_Std_Internal_Sat_AIG_RelabelNat_State_addGate___redArg(v_state_151_);
v_idx_150_ = v___x_166_;
v_state_151_ = v___x_167_;
goto _start;
}
}
}
}
else
{
size_t v___x_169_; lean_object* v___x_170_; 
v___x_169_ = lean_usize_of_nat(v_idx_150_);
lean_dec(v_idx_150_);
v___x_170_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___usize(v_inst_147_, v_inst_148_, v_decls_149_, v___x_169_, v_state_151_);
return v___x_170_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___usize___boxed(lean_object* v_inst_171_, lean_object* v_inst_172_, lean_object* v_decls_173_, lean_object* v_idx_174_, lean_object* v_state_175_){
_start:
{
size_t v_idx_boxed_176_; lean_object* v_res_177_; 
v_idx_boxed_176_ = lean_unbox_usize(v_idx_174_);
lean_dec(v_idx_174_);
v_res_177_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___usize(v_inst_171_, v_inst_172_, v_decls_173_, v_idx_boxed_176_, v_state_175_);
lean_dec_ref(v_decls_173_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg___boxed(lean_object* v_inst_178_, lean_object* v_inst_179_, lean_object* v_decls_180_, lean_object* v_idx_181_, lean_object* v_state_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg(v_inst_178_, v_inst_179_, v_decls_180_, v_idx_181_, v_state_182_);
lean_dec_ref(v_decls_180_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go(lean_object* v_00_u03b1_184_, lean_object* v_inst_185_, lean_object* v_inst_186_, lean_object* v_decls_187_, lean_object* v_idx_188_, lean_object* v_state_189_){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg(v_inst_185_, v_inst_186_, v_decls_187_, v_idx_188_, v_state_189_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___boxed(lean_object* v_00_u03b1_191_, lean_object* v_inst_192_, lean_object* v_inst_193_, lean_object* v_decls_194_, lean_object* v_idx_195_, lean_object* v_state_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go(v_00_u03b1_191_, v_inst_192_, v_inst_193_, v_decls_194_, v_idx_195_, v_state_196_);
lean_dec_ref(v_decls_194_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RelabelNat_0__Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go_match__1_splitter___redArg(lean_object* v_decl_198_, lean_object* v_h__1_199_, lean_object* v_h__2_200_, lean_object* v_h__3_201_){
_start:
{
switch(lean_obj_tag(v_decl_198_))
{
case 0:
{
lean_object* v___x_202_; 
lean_dec(v_h__3_201_);
lean_dec(v_h__1_199_);
v___x_202_ = lean_apply_1(v_h__2_200_, lean_box(0));
return v___x_202_;
}
case 1:
{
lean_object* v_idx_203_; lean_object* v___x_204_; 
lean_dec(v_h__3_201_);
lean_dec(v_h__2_200_);
v_idx_203_ = lean_ctor_get(v_decl_198_, 0);
lean_inc(v_idx_203_);
lean_dec_ref_known(v_decl_198_, 1);
v___x_204_ = lean_apply_2(v_h__1_199_, v_idx_203_, lean_box(0));
return v___x_204_;
}
default: 
{
lean_object* v_l_205_; lean_object* v_r_206_; lean_object* v___x_207_; 
lean_dec(v_h__2_200_);
lean_dec(v_h__1_199_);
v_l_205_ = lean_ctor_get(v_decl_198_, 0);
lean_inc(v_l_205_);
v_r_206_ = lean_ctor_get(v_decl_198_, 1);
lean_inc(v_r_206_);
lean_dec_ref_known(v_decl_198_, 2);
v___x_207_ = lean_apply_3(v_h__3_201_, v_l_205_, v_r_206_, lean_box(0));
return v___x_207_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RelabelNat_0__Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go_match__1_splitter(lean_object* v_00_u03b1_208_, lean_object* v_motive_209_, lean_object* v_decl_210_, lean_object* v_h__1_211_, lean_object* v_h__2_212_, lean_object* v_h__3_213_){
_start:
{
switch(lean_obj_tag(v_decl_210_))
{
case 0:
{
lean_object* v___x_214_; 
lean_dec(v_h__3_213_);
lean_dec(v_h__1_211_);
v___x_214_ = lean_apply_1(v_h__2_212_, lean_box(0));
return v___x_214_;
}
case 1:
{
lean_object* v_idx_215_; lean_object* v___x_216_; 
lean_dec(v_h__3_213_);
lean_dec(v_h__2_212_);
v_idx_215_ = lean_ctor_get(v_decl_210_, 0);
lean_inc(v_idx_215_);
lean_dec_ref_known(v_decl_210_, 1);
v___x_216_ = lean_apply_2(v_h__1_211_, v_idx_215_, lean_box(0));
return v___x_216_;
}
default: 
{
lean_object* v_l_217_; lean_object* v_r_218_; lean_object* v___x_219_; 
lean_dec(v_h__2_212_);
lean_dec(v_h__1_211_);
v_l_217_ = lean_ctor_get(v_decl_210_, 0);
lean_inc(v_l_217_);
v_r_218_ = lean_ctor_get(v_decl_210_, 1);
lean_inc(v_r_218_);
lean_dec_ref_known(v_decl_210_, 2);
v___x_219_ = lean_apply_3(v_h__3_213_, v_l_217_, v_r_218_, lean_box(0));
return v___x_219_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___redArg(lean_object* v_inst_220_, lean_object* v_inst_221_, lean_object* v_aig_222_){
_start:
{
lean_object* v_decls_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v_decls_223_ = lean_ctor_get(v_aig_222_, 0);
v___x_224_ = lean_unsigned_to_nat(0u);
v___x_225_ = lean_obj_once(&l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0, &l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0_once, _init_l_Std_Internal_Sat_AIG_RelabelNat_State_empty___closed__0);
v___x_226_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux_go___redArg(v_inst_220_, v_inst_221_, v_decls_223_, v___x_224_, v___x_225_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___redArg___boxed(lean_object* v_inst_227_, lean_object* v_inst_228_, lean_object* v_aig_229_){
_start:
{
lean_object* v_res_230_; 
v_res_230_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___redArg(v_inst_227_, v_inst_228_, v_aig_229_);
lean_dec_ref(v_aig_229_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux(lean_object* v_00_u03b1_231_, lean_object* v_inst_232_, lean_object* v_inst_233_, lean_object* v_aig_234_){
_start:
{
lean_object* v___x_235_; 
v___x_235_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___redArg(v_inst_232_, v_inst_233_, v_aig_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___boxed(lean_object* v_00_u03b1_236_, lean_object* v_inst_237_, lean_object* v_inst_238_, lean_object* v_aig_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux(v_00_u03b1_236_, v_inst_237_, v_inst_238_, v_aig_239_);
lean_dec_ref(v_aig_239_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___redArg(lean_object* v_inst_241_, lean_object* v_inst_242_, lean_object* v_aig_243_){
_start:
{
lean_object* v___x_244_; lean_object* v_map_245_; 
v___x_244_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIGAux___redArg(v_inst_241_, v_inst_242_, v_aig_243_);
v_map_245_ = lean_ctor_get(v___x_244_, 1);
lean_inc_ref(v_map_245_);
lean_dec_ref(v___x_244_);
return v_map_245_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___redArg___boxed(lean_object* v_inst_246_, lean_object* v_inst_247_, lean_object* v_aig_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___redArg(v_inst_246_, v_inst_247_, v_aig_248_);
lean_dec_ref(v_aig_248_);
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG(lean_object* v_00_u03b1_250_, lean_object* v_inst_251_, lean_object* v_inst_252_, lean_object* v_aig_253_){
_start:
{
lean_object* v___x_254_; 
v___x_254_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___redArg(v_inst_251_, v_inst_252_, v_aig_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___boxed(lean_object* v_00_u03b1_255_, lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_aig_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG(v_00_u03b1_255_, v_inst_256_, v_inst_257_, v_aig_258_);
lean_dec_ref(v_aig_258_);
return v_res_259_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map___redArg(lean_object* v_inst_260_, lean_object* v_inst_261_, lean_object* v_m_262_, lean_object* v_x_263_){
_start:
{
lean_object* v___x_264_; lean_object* v___f_265_; lean_object* v___x_266_; 
v___x_264_ = lean_unsigned_to_nat(0u);
v___f_265_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_265_, 0, v_inst_260_);
v___x_266_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v___f_265_, v_inst_261_, v___x_264_, v_m_262_, v_x_263_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map___redArg___boxed(lean_object* v_inst_267_, lean_object* v_inst_268_, lean_object* v_m_269_, lean_object* v_x_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Std_Internal_Sat_AIG_relabelNat_map___redArg(v_inst_267_, v_inst_268_, v_m_269_, v_x_270_);
lean_dec_ref(v_m_269_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map(lean_object* v_00_u03b1_272_, lean_object* v_inst_273_, lean_object* v_inst_274_, lean_object* v_m_275_, lean_object* v_x_276_){
_start:
{
lean_object* v___x_277_; 
v___x_277_ = l_Std_Internal_Sat_AIG_relabelNat_map___redArg(v_inst_273_, v_inst_274_, v_m_275_, v_x_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_map___boxed(lean_object* v_00_u03b1_278_, lean_object* v_inst_279_, lean_object* v_inst_280_, lean_object* v_m_281_, lean_object* v_x_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = l_Std_Internal_Sat_AIG_relabelNat_map(v_00_u03b1_278_, v_inst_279_, v_inst_280_, v_m_281_, v_x_282_);
lean_dec_ref(v_m_281_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_x27___redArg(lean_object* v_inst_285_, lean_object* v_inst_286_, lean_object* v_aig_287_){
_start:
{
lean_object* v___f_288_; lean_object* v_map_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
v___f_288_ = ((lean_object*)(l_Std_Internal_Sat_AIG_relabelNat_x27___redArg___closed__0));
lean_inc_ref(v_inst_286_);
lean_inc_ref(v_inst_285_);
v_map_289_ = l_Std_Internal_Sat_AIG_RelabelNat_State_ofAIG___redArg(v_inst_285_, v_inst_286_, v_aig_287_);
v___x_290_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
lean_inc_ref(v_map_289_);
v___x_291_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_relabelNat_map___boxed), 5, 4);
lean_closure_set(v___x_291_, 0, lean_box(0));
lean_closure_set(v___x_291_, 1, v_inst_285_);
lean_closure_set(v___x_291_, 2, v_inst_286_);
lean_closure_set(v___x_291_, 3, v_map_289_);
v___x_292_ = l_Std_Internal_Sat_AIG_relabel___redArg(v___f_288_, v___x_290_, v___x_291_, v_aig_287_);
v___x_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
lean_ctor_set(v___x_293_, 1, v_map_289_);
return v___x_293_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat_x27(lean_object* v_00_u03b1_294_, lean_object* v_inst_295_, lean_object* v_inst_296_, lean_object* v_aig_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l_Std_Internal_Sat_AIG_relabelNat_x27___redArg(v_inst_295_, v_inst_296_, v_aig_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat___redArg(lean_object* v_inst_299_, lean_object* v_inst_300_, lean_object* v_aig_301_){
_start:
{
lean_object* v___x_302_; lean_object* v_fst_303_; 
v___x_302_ = l_Std_Internal_Sat_AIG_relabelNat_x27___redArg(v_inst_299_, v_inst_300_, v_aig_301_);
v_fst_303_ = lean_ctor_get(v___x_302_, 0);
lean_inc(v_fst_303_);
lean_dec_ref(v___x_302_);
return v_fst_303_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_relabelNat(lean_object* v_00_u03b1_304_, lean_object* v_inst_305_, lean_object* v_inst_306_, lean_object* v_aig_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Std_Internal_Sat_AIG_relabelNat___redArg(v_inst_305_, v_inst_306_, v_aig_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat_x27___redArg(lean_object* v_inst_309_, lean_object* v_inst_310_, lean_object* v_entry_311_){
_start:
{
lean_object* v_aig_312_; lean_object* v_ref_313_; lean_object* v___x_315_; uint8_t v_isShared_316_; uint8_t v_isSharedCheck_339_; 
v_aig_312_ = lean_ctor_get(v_entry_311_, 0);
v_ref_313_ = lean_ctor_get(v_entry_311_, 1);
v_isSharedCheck_339_ = !lean_is_exclusive(v_entry_311_);
if (v_isSharedCheck_339_ == 0)
{
v___x_315_ = v_entry_311_;
v_isShared_316_ = v_isSharedCheck_339_;
goto v_resetjp_314_;
}
else
{
lean_inc(v_ref_313_);
lean_inc(v_aig_312_);
lean_dec(v_entry_311_);
v___x_315_ = lean_box(0);
v_isShared_316_ = v_isSharedCheck_339_;
goto v_resetjp_314_;
}
v_resetjp_314_:
{
lean_object* v_res_317_; lean_object* v_fst_318_; lean_object* v_snd_319_; lean_object* v___x_321_; uint8_t v_isShared_322_; uint8_t v_isSharedCheck_338_; 
v_res_317_ = l_Std_Internal_Sat_AIG_relabelNat_x27___redArg(v_inst_309_, v_inst_310_, v_aig_312_);
v_fst_318_ = lean_ctor_get(v_res_317_, 0);
v_snd_319_ = lean_ctor_get(v_res_317_, 1);
v_isSharedCheck_338_ = !lean_is_exclusive(v_res_317_);
if (v_isSharedCheck_338_ == 0)
{
v___x_321_ = v_res_317_;
v_isShared_322_ = v_isSharedCheck_338_;
goto v_resetjp_320_;
}
else
{
lean_inc(v_snd_319_);
lean_inc(v_fst_318_);
lean_dec(v_res_317_);
v___x_321_ = lean_box(0);
v_isShared_322_ = v_isSharedCheck_338_;
goto v_resetjp_320_;
}
v_resetjp_320_:
{
lean_object* v_gate_323_; uint8_t v_invert_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_337_; 
v_gate_323_ = lean_ctor_get(v_ref_313_, 0);
v_invert_324_ = lean_ctor_get_uint8(v_ref_313_, sizeof(void*)*1);
v_isSharedCheck_337_ = !lean_is_exclusive(v_ref_313_);
if (v_isSharedCheck_337_ == 0)
{
v___x_326_ = v_ref_313_;
v_isShared_327_ = v_isSharedCheck_337_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_gate_323_);
lean_dec(v_ref_313_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_337_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_329_; 
if (v_isShared_327_ == 0)
{
v___x_329_ = v___x_326_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v_gate_323_);
lean_ctor_set_uint8(v_reuseFailAlloc_336_, sizeof(void*)*1, v_invert_324_);
v___x_329_ = v_reuseFailAlloc_336_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
lean_object* v_entry_331_; 
if (v_isShared_316_ == 0)
{
lean_ctor_set(v___x_315_, 1, v___x_329_);
lean_ctor_set(v___x_315_, 0, v_fst_318_);
v_entry_331_ = v___x_315_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_fst_318_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v___x_329_);
v_entry_331_ = v_reuseFailAlloc_335_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
lean_object* v___x_333_; 
if (v_isShared_322_ == 0)
{
lean_ctor_set(v___x_321_, 0, v_entry_331_);
v___x_333_ = v___x_321_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v_entry_331_);
lean_ctor_set(v_reuseFailAlloc_334_, 1, v_snd_319_);
v___x_333_ = v_reuseFailAlloc_334_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
return v___x_333_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat_x27(lean_object* v_00_u03b1_340_, lean_object* v_inst_341_, lean_object* v_inst_342_, lean_object* v_entry_343_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = l_Std_Internal_Sat_AIG_Entrypoint_relabelNat_x27___redArg(v_inst_341_, v_inst_342_, v_entry_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat___redArg(lean_object* v_inst_345_, lean_object* v_inst_346_, lean_object* v_entry_347_){
_start:
{
lean_object* v_ref_348_; lean_object* v_aig_349_; lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_366_; 
v_ref_348_ = lean_ctor_get(v_entry_347_, 1);
v_aig_349_ = lean_ctor_get(v_entry_347_, 0);
v_isSharedCheck_366_ = !lean_is_exclusive(v_entry_347_);
if (v_isSharedCheck_366_ == 0)
{
v___x_351_ = v_entry_347_;
v_isShared_352_ = v_isSharedCheck_366_;
goto v_resetjp_350_;
}
else
{
lean_inc(v_ref_348_);
lean_inc(v_aig_349_);
lean_dec(v_entry_347_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_366_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
lean_object* v_gate_353_; uint8_t v_invert_354_; lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_365_; 
v_gate_353_ = lean_ctor_get(v_ref_348_, 0);
v_invert_354_ = lean_ctor_get_uint8(v_ref_348_, sizeof(void*)*1);
v_isSharedCheck_365_ = !lean_is_exclusive(v_ref_348_);
if (v_isSharedCheck_365_ == 0)
{
v___x_356_ = v_ref_348_;
v_isShared_357_ = v_isSharedCheck_365_;
goto v_resetjp_355_;
}
else
{
lean_inc(v_gate_353_);
lean_dec(v_ref_348_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_365_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_358_; lean_object* v___x_360_; 
v___x_358_ = l_Std_Internal_Sat_AIG_relabelNat___redArg(v_inst_345_, v_inst_346_, v_aig_349_);
if (v_isShared_357_ == 0)
{
v___x_360_ = v___x_356_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v_gate_353_);
lean_ctor_set_uint8(v_reuseFailAlloc_364_, sizeof(void*)*1, v_invert_354_);
v___x_360_ = v_reuseFailAlloc_364_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
lean_object* v___x_362_; 
if (v_isShared_352_ == 0)
{
lean_ctor_set(v___x_351_, 1, v___x_360_);
lean_ctor_set(v___x_351_, 0, v___x_358_);
v___x_362_ = v___x_351_;
goto v_reusejp_361_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v___x_358_);
lean_ctor_set(v_reuseFailAlloc_363_, 1, v___x_360_);
v___x_362_ = v_reuseFailAlloc_363_;
goto v_reusejp_361_;
}
v_reusejp_361_:
{
return v___x_362_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Entrypoint_relabelNat(lean_object* v_00_u03b1_367_, lean_object* v_inst_368_, lean_object* v_inst_369_, lean_object* v_entry_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = l_Std_Internal_Sat_AIG_Entrypoint_relabelNat___redArg(v_inst_368_, v_inst_369_, v_entry_370_);
return v___x_371_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_Relabel(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_RelabelNat(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_AIG_Relabel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_RelabelNat(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_Relabel(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_RelabelNat(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_Relabel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_RelabelNat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_RelabelNat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_RelabelNat(builtin);
}
#ifdef __cplusplus
}
#endif
