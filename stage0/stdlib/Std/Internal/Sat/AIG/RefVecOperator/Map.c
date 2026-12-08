// Lean compiler output
// Module: Std.Internal.Sat.AIG.RefVecOperator.Map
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
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Map_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Map_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Map_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___usize(size_t v_len_1_, lean_object* v_aig_2_, size_t v_idx_3_, lean_object* v_s_4_, lean_object* v_input_5_, lean_object* v_f_6_){
_start:
{
uint8_t v___x_7_; 
v___x_7_ = lean_usize_dec_lt(v_idx_3_, v_len_1_);
if (v___x_7_ == 0)
{
lean_object* v___x_8_; 
lean_dec_ref(v_f_6_);
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v_aig_2_);
lean_ctor_set(v___x_8_, 1, v_s_4_);
return v___x_8_;
}
else
{
lean_object* v___y_10_; lean_object* v_ref_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; uint8_t v___x_29_; 
v_ref_24_ = lean_array_uget_borrowed(v_input_5_, v_idx_3_);
v___x_25_ = lean_unsigned_to_nat(1u);
v___x_26_ = lean_nat_shiftr(v_ref_24_, v___x_25_);
v___x_27_ = lean_nat_land(v___x_25_, v_ref_24_);
v___x_28_ = lean_unsigned_to_nat(0u);
v___x_29_ = lean_nat_dec_eq(v___x_27_, v___x_28_);
lean_dec(v___x_27_);
if (v___x_29_ == 0)
{
lean_object* v___x_30_; 
v___x_30_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_30_, 0, v___x_26_);
lean_ctor_set_uint8(v___x_30_, sizeof(void*)*1, v___x_7_);
v___y_10_ = v___x_30_;
goto v___jp_9_;
}
else
{
uint8_t v___x_31_; lean_object* v___x_32_; 
v___x_31_ = 0;
v___x_32_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_32_, 0, v___x_26_);
lean_ctor_set_uint8(v___x_32_, sizeof(void*)*1, v___x_31_);
v___y_10_ = v___x_32_;
goto v___jp_9_;
}
v___jp_9_:
{
lean_object* v_res_11_; lean_object* v_ref_12_; lean_object* v_aig_13_; lean_object* v_gate_14_; uint8_t v_invert_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v_s_20_; size_t v___x_21_; size_t v___x_22_; 
lean_inc_ref(v_f_6_);
v_res_11_ = lean_apply_2(v_f_6_, v_aig_2_, v___y_10_);
v_ref_12_ = lean_ctor_get(v_res_11_, 1);
lean_inc_ref(v_ref_12_);
v_aig_13_ = lean_ctor_get(v_res_11_, 0);
lean_inc_ref(v_aig_13_);
lean_dec_ref(v_res_11_);
v_gate_14_ = lean_ctor_get(v_ref_12_, 0);
lean_inc(v_gate_14_);
v_invert_15_ = lean_ctor_get_uint8(v_ref_12_, sizeof(void*)*1);
lean_dec_ref(v_ref_12_);
v___x_16_ = lean_unsigned_to_nat(2u);
v___x_17_ = lean_nat_mul(v_gate_14_, v___x_16_);
lean_dec(v_gate_14_);
v___x_18_ = l_Bool_toNat(v_invert_15_);
v___x_19_ = lean_nat_lor(v___x_17_, v___x_18_);
lean_dec(v___x_18_);
lean_dec(v___x_17_);
v_s_20_ = lean_array_push(v_s_4_, v___x_19_);
v___x_21_ = ((size_t)1ULL);
v___x_22_ = lean_usize_add(v_idx_3_, v___x_21_);
v_aig_2_ = v_aig_13_;
v_idx_3_ = v___x_22_;
v_s_4_ = v_s_20_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg(lean_object* v_len_33_, lean_object* v_aig_34_, lean_object* v_idx_35_, lean_object* v_s_36_, lean_object* v_input_37_, lean_object* v_f_38_){
_start:
{
uint8_t v___x_66_; 
v___x_66_ = lean_is_scalar(v_len_33_);
if (v___x_66_ == 0)
{
goto v___jp_39_;
}
else
{
uint8_t v___x_67_; 
v___x_67_ = lean_is_scalar(v_idx_35_);
if (v___x_67_ == 0)
{
goto v___jp_39_;
}
else
{
size_t v___x_68_; size_t v___x_69_; lean_object* v___x_70_; 
v___x_68_ = lean_usize_of_nat(v_len_33_);
v___x_69_ = lean_usize_of_nat(v_idx_35_);
lean_dec(v_idx_35_);
v___x_70_ = l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___usize(v___x_68_, v_aig_34_, v___x_69_, v_s_36_, v_input_37_, v_f_38_);
return v___x_70_;
}
}
v___jp_39_:
{
uint8_t v___x_40_; 
v___x_40_ = lean_nat_dec_lt(v_idx_35_, v_len_33_);
if (v___x_40_ == 0)
{
lean_object* v___x_41_; 
lean_dec_ref(v_f_38_);
lean_dec(v_idx_35_);
v___x_41_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_41_, 0, v_aig_34_);
lean_ctor_set(v___x_41_, 1, v_s_36_);
return v___x_41_;
}
else
{
lean_object* v___y_43_; lean_object* v_ref_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; uint8_t v___x_62_; 
v_ref_57_ = lean_array_fget_borrowed(v_input_37_, v_idx_35_);
v___x_58_ = lean_unsigned_to_nat(1u);
v___x_59_ = lean_nat_shiftr(v_ref_57_, v___x_58_);
v___x_60_ = lean_nat_land(v___x_58_, v_ref_57_);
v___x_61_ = lean_unsigned_to_nat(0u);
v___x_62_ = lean_nat_dec_eq(v___x_60_, v___x_61_);
lean_dec(v___x_60_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; 
v___x_63_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_63_, 0, v___x_59_);
lean_ctor_set_uint8(v___x_63_, sizeof(void*)*1, v___x_40_);
v___y_43_ = v___x_63_;
goto v___jp_42_;
}
else
{
uint8_t v___x_64_; lean_object* v___x_65_; 
v___x_64_ = 0;
v___x_65_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_65_, 0, v___x_59_);
lean_ctor_set_uint8(v___x_65_, sizeof(void*)*1, v___x_64_);
v___y_43_ = v___x_65_;
goto v___jp_42_;
}
v___jp_42_:
{
lean_object* v_res_44_; lean_object* v_ref_45_; lean_object* v_aig_46_; lean_object* v_gate_47_; uint8_t v_invert_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v_s_55_; 
lean_inc_ref(v_f_38_);
v_res_44_ = lean_apply_2(v_f_38_, v_aig_34_, v___y_43_);
v_ref_45_ = lean_ctor_get(v_res_44_, 1);
lean_inc_ref(v_ref_45_);
v_aig_46_ = lean_ctor_get(v_res_44_, 0);
lean_inc_ref(v_aig_46_);
lean_dec_ref(v_res_44_);
v_gate_47_ = lean_ctor_get(v_ref_45_, 0);
lean_inc(v_gate_47_);
v_invert_48_ = lean_ctor_get_uint8(v_ref_45_, sizeof(void*)*1);
lean_dec_ref(v_ref_45_);
v___x_49_ = lean_unsigned_to_nat(1u);
v___x_50_ = lean_nat_add(v_idx_35_, v___x_49_);
lean_dec(v_idx_35_);
v___x_51_ = lean_unsigned_to_nat(2u);
v___x_52_ = lean_nat_mul(v_gate_47_, v___x_51_);
lean_dec(v_gate_47_);
v___x_53_ = l_Bool_toNat(v_invert_48_);
v___x_54_ = lean_nat_lor(v___x_52_, v___x_53_);
lean_dec(v___x_53_);
lean_dec(v___x_52_);
v_s_55_ = lean_array_push(v_s_36_, v___x_54_);
v_aig_34_ = v_aig_46_;
v_idx_35_ = v___x_50_;
v_s_36_ = v_s_55_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___usize___boxed(lean_object* v_len_71_, lean_object* v_aig_72_, lean_object* v_idx_73_, lean_object* v_s_74_, lean_object* v_input_75_, lean_object* v_f_76_){
_start:
{
size_t v_len_boxed_77_; size_t v_idx_boxed_78_; lean_object* v_res_79_; 
v_len_boxed_77_ = lean_unbox_usize(v_len_71_);
lean_dec(v_len_71_);
v_idx_boxed_78_ = lean_unbox_usize(v_idx_73_);
lean_dec(v_idx_73_);
v_res_79_ = l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___usize(v_len_boxed_77_, v_aig_72_, v_idx_boxed_78_, v_s_74_, v_input_75_, v_f_76_);
lean_dec_ref(v_input_75_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___redArg___boxed(lean_object* v_len_80_, lean_object* v_aig_81_, lean_object* v_idx_82_, lean_object* v_s_83_, lean_object* v_input_84_, lean_object* v_f_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_Internal_Sat_AIG_RefVec_map_go___redArg(v_len_80_, v_aig_81_, v_idx_82_, v_s_83_, v_input_84_, v_f_85_);
lean_dec_ref(v_input_84_);
lean_dec(v_len_80_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go(lean_object* v_00_u03b1_87_, lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_len_90_, lean_object* v_aig_91_, lean_object* v_idx_92_, lean_object* v_hidx_93_, lean_object* v_s_94_, lean_object* v_input_95_, lean_object* v_f_96_, lean_object* v_inst_97_, lean_object* v_inst_98_){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = l_Std_Internal_Sat_AIG_RefVec_map_go___redArg(v_len_90_, v_aig_91_, v_idx_92_, v_s_94_, v_input_95_, v_f_96_);
return v___x_99_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map_go___boxed(lean_object* v_00_u03b1_100_, lean_object* v_inst_101_, lean_object* v_inst_102_, lean_object* v_len_103_, lean_object* v_aig_104_, lean_object* v_idx_105_, lean_object* v_hidx_106_, lean_object* v_s_107_, lean_object* v_input_108_, lean_object* v_f_109_, lean_object* v_inst_110_, lean_object* v_inst_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_Std_Internal_Sat_AIG_RefVec_map_go(v_00_u03b1_100_, v_inst_101_, v_inst_102_, v_len_103_, v_aig_104_, v_idx_105_, v_hidx_106_, v_s_107_, v_input_108_, v_f_109_, v_inst_110_, v_inst_111_);
lean_dec_ref(v_input_108_);
lean_dec(v_len_103_);
lean_dec_ref(v_inst_102_);
lean_dec_ref(v_inst_101_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map___redArg(lean_object* v_len_113_, lean_object* v_aig_114_, lean_object* v_target_115_){
_start:
{
lean_object* v_vec_116_; lean_object* v_func_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v_vec_116_ = lean_ctor_get(v_target_115_, 0);
lean_inc_ref(v_vec_116_);
v_func_117_ = lean_ctor_get(v_target_115_, 1);
lean_inc_ref(v_func_117_);
lean_dec_ref(v_target_115_);
v___x_118_ = lean_unsigned_to_nat(0u);
v___x_119_ = lean_mk_empty_array_with_capacity(v_len_113_);
v___x_120_ = l_Std_Internal_Sat_AIG_RefVec_map_go___redArg(v_len_113_, v_aig_114_, v___x_118_, v___x_119_, v_vec_116_, v_func_117_);
lean_dec_ref(v_vec_116_);
return v___x_120_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map___redArg___boxed(lean_object* v_len_121_, lean_object* v_aig_122_, lean_object* v_target_123_){
_start:
{
lean_object* v_res_124_; 
v_res_124_ = l_Std_Internal_Sat_AIG_RefVec_map___redArg(v_len_121_, v_aig_122_, v_target_123_);
lean_dec(v_len_121_);
return v_res_124_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map(lean_object* v_00_u03b1_125_, lean_object* v_inst_126_, lean_object* v_inst_127_, lean_object* v_len_128_, lean_object* v_aig_129_, lean_object* v_target_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = l_Std_Internal_Sat_AIG_RefVec_map___redArg(v_len_128_, v_aig_129_, v_target_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_map___boxed(lean_object* v_00_u03b1_132_, lean_object* v_inst_133_, lean_object* v_inst_134_, lean_object* v_len_135_, lean_object* v_aig_136_, lean_object* v_target_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l_Std_Internal_Sat_AIG_RefVec_map(v_00_u03b1_132_, v_inst_133_, v_inst_134_, v_len_135_, v_aig_136_, v_target_137_);
lean_dec(v_len_135_);
lean_dec_ref(v_inst_134_);
lean_dec_ref(v_inst_133_);
return v_res_138_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Map_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___redArg(lean_object* v_s_139_, lean_object* v_h__1_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = lean_apply_2(v_h__1_140_, v_s_139_, lean_box(0));
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Map_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(lean_object* v_00_u03b1_142_, lean_object* v_inst_143_, lean_object* v_inst_144_, lean_object* v_aig_145_, lean_object* v_len_146_, lean_object* v_motive_147_, lean_object* v_s_148_, lean_object* v_h__1_149_){
_start:
{
lean_object* v___x_150_; 
v___x_150_ = lean_apply_2(v_h__1_149_, v_s_148_, lean_box(0));
return v___x_150_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_RefVecOperator_Map_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter___boxed(lean_object* v_00_u03b1_151_, lean_object* v_inst_152_, lean_object* v_inst_153_, lean_object* v_aig_154_, lean_object* v_len_155_, lean_object* v_motive_156_, lean_object* v_s_157_, lean_object* v_h__1_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l___private_Std_Internal_Sat_AIG_RefVecOperator_Map_0__Std_Internal_Sat_AIG_RefVec_get_match__1_splitter(v_00_u03b1_151_, v_inst_152_, v_inst_153_, v_aig_154_, v_len_155_, v_motive_156_, v_s_157_, v_h__1_158_);
lean_dec(v_len_155_);
lean_dec_ref(v_aig_154_);
lean_dec_ref(v_inst_153_);
lean_dec_ref(v_inst_152_);
return v_res_159_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator_Map(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_RefVecOperator_Map(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_RefVecOperator_Map(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator_Map(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_RefVecOperator_Map(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_RefVecOperator_Map(builtin);
}
#ifdef __cplusplus
}
#endif
