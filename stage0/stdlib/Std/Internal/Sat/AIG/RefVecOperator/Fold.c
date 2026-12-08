// Lean compiler output
// Module: Std.Internal.Sat.AIG.RefVecOperator.Fold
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___usize(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Internal_Sat_AIG_RefVec_fold___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_RefVec_fold___redArg___closed__0_value;
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___usize(lean_object* v_aig_1_, lean_object* v_acc_2_, size_t v_idx_3_, size_t v_len_4_, lean_object* v_input_5_, lean_object* v_f_6_){
_start:
{
uint8_t v___x_7_; 
v___x_7_ = lean_usize_dec_lt(v_idx_3_, v_len_4_);
if (v___x_7_ == 0)
{
lean_object* v___x_8_; 
lean_dec_ref(v_f_6_);
v___x_8_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_8_, 0, v_aig_1_);
lean_ctor_set(v___x_8_, 1, v_acc_2_);
return v___x_8_;
}
else
{
lean_object* v___y_10_; lean_object* v_ref_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; uint8_t v___x_23_; 
v_ref_18_ = lean_array_uget_borrowed(v_input_5_, v_idx_3_);
v___x_19_ = lean_unsigned_to_nat(1u);
v___x_20_ = lean_nat_shiftr(v_ref_18_, v___x_19_);
v___x_21_ = lean_nat_land(v___x_19_, v_ref_18_);
v___x_22_ = lean_unsigned_to_nat(0u);
v___x_23_ = lean_nat_dec_eq(v___x_21_, v___x_22_);
lean_dec(v___x_21_);
if (v___x_23_ == 0)
{
lean_object* v___x_24_; 
v___x_24_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_24_, 0, v___x_20_);
lean_ctor_set_uint8(v___x_24_, sizeof(void*)*1, v___x_7_);
v___y_10_ = v___x_24_;
goto v___jp_9_;
}
else
{
uint8_t v___x_25_; lean_object* v___x_26_; 
v___x_25_ = 0;
v___x_26_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_26_, 0, v___x_20_);
lean_ctor_set_uint8(v___x_26_, sizeof(void*)*1, v___x_25_);
v___y_10_ = v___x_26_;
goto v___jp_9_;
}
v___jp_9_:
{
lean_object* v___x_11_; lean_object* v_res_12_; lean_object* v_aig_13_; lean_object* v_ref_14_; size_t v___x_15_; size_t v___x_16_; 
v___x_11_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_11_, 0, v_acc_2_);
lean_ctor_set(v___x_11_, 1, v___y_10_);
lean_inc_ref(v_f_6_);
v_res_12_ = lean_apply_2(v_f_6_, v_aig_1_, v___x_11_);
v_aig_13_ = lean_ctor_get(v_res_12_, 0);
lean_inc_ref(v_aig_13_);
v_ref_14_ = lean_ctor_get(v_res_12_, 1);
lean_inc_ref(v_ref_14_);
lean_dec_ref(v_res_12_);
v___x_15_ = ((size_t)1ULL);
v___x_16_ = lean_usize_add(v_idx_3_, v___x_15_);
v_aig_1_ = v_aig_13_;
v_acc_2_ = v_ref_14_;
v_idx_3_ = v___x_16_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg(lean_object* v_aig_27_, lean_object* v_acc_28_, lean_object* v_idx_29_, lean_object* v_len_30_, lean_object* v_input_31_, lean_object* v_f_32_){
_start:
{
uint8_t v___x_54_; 
v___x_54_ = lean_is_scalar(v_idx_29_);
if (v___x_54_ == 0)
{
goto v___jp_33_;
}
else
{
uint8_t v___x_55_; 
v___x_55_ = lean_is_scalar(v_len_30_);
if (v___x_55_ == 0)
{
goto v___jp_33_;
}
else
{
size_t v___x_56_; size_t v___x_57_; lean_object* v___x_58_; 
v___x_56_ = lean_usize_of_nat(v_idx_29_);
lean_dec(v_idx_29_);
v___x_57_ = lean_usize_of_nat(v_len_30_);
v___x_58_ = l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___usize(v_aig_27_, v_acc_28_, v___x_56_, v___x_57_, v_input_31_, v_f_32_);
return v___x_58_;
}
}
v___jp_33_:
{
uint8_t v___x_34_; 
v___x_34_ = lean_nat_dec_lt(v_idx_29_, v_len_30_);
if (v___x_34_ == 0)
{
lean_object* v___x_35_; 
lean_dec_ref(v_f_32_);
lean_dec(v_idx_29_);
v___x_35_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_35_, 0, v_aig_27_);
lean_ctor_set(v___x_35_, 1, v_acc_28_);
return v___x_35_;
}
else
{
lean_object* v___y_37_; lean_object* v_ref_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; uint8_t v___x_50_; 
v_ref_45_ = lean_array_fget_borrowed(v_input_31_, v_idx_29_);
v___x_46_ = lean_unsigned_to_nat(1u);
v___x_47_ = lean_nat_shiftr(v_ref_45_, v___x_46_);
v___x_48_ = lean_nat_land(v___x_46_, v_ref_45_);
v___x_49_ = lean_unsigned_to_nat(0u);
v___x_50_ = lean_nat_dec_eq(v___x_48_, v___x_49_);
lean_dec(v___x_48_);
if (v___x_50_ == 0)
{
lean_object* v___x_51_; 
v___x_51_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_51_, 0, v___x_47_);
lean_ctor_set_uint8(v___x_51_, sizeof(void*)*1, v___x_34_);
v___y_37_ = v___x_51_;
goto v___jp_36_;
}
else
{
uint8_t v___x_52_; lean_object* v___x_53_; 
v___x_52_ = 0;
v___x_53_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_53_, 0, v___x_47_);
lean_ctor_set_uint8(v___x_53_, sizeof(void*)*1, v___x_52_);
v___y_37_ = v___x_53_;
goto v___jp_36_;
}
v___jp_36_:
{
lean_object* v___x_38_; lean_object* v_res_39_; lean_object* v_aig_40_; lean_object* v_ref_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_38_, 0, v_acc_28_);
lean_ctor_set(v___x_38_, 1, v___y_37_);
lean_inc_ref(v_f_32_);
v_res_39_ = lean_apply_2(v_f_32_, v_aig_27_, v___x_38_);
v_aig_40_ = lean_ctor_get(v_res_39_, 0);
lean_inc_ref(v_aig_40_);
v_ref_41_ = lean_ctor_get(v_res_39_, 1);
lean_inc_ref(v_ref_41_);
lean_dec_ref(v_res_39_);
v___x_42_ = lean_unsigned_to_nat(1u);
v___x_43_ = lean_nat_add(v_idx_29_, v___x_42_);
lean_dec(v_idx_29_);
v_aig_27_ = v_aig_40_;
v_acc_28_ = v_ref_41_;
v_idx_29_ = v___x_43_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___usize___boxed(lean_object* v_aig_59_, lean_object* v_acc_60_, lean_object* v_idx_61_, lean_object* v_len_62_, lean_object* v_input_63_, lean_object* v_f_64_){
_start:
{
size_t v_idx_boxed_65_; size_t v_len_boxed_66_; lean_object* v_res_67_; 
v_idx_boxed_65_ = lean_unbox_usize(v_idx_61_);
lean_dec(v_idx_61_);
v_len_boxed_66_ = lean_unbox_usize(v_len_62_);
lean_dec(v_len_62_);
v_res_67_ = l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___usize(v_aig_59_, v_acc_60_, v_idx_boxed_65_, v_len_boxed_66_, v_input_63_, v_f_64_);
lean_dec_ref(v_input_63_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg___boxed(lean_object* v_aig_68_, lean_object* v_acc_69_, lean_object* v_idx_70_, lean_object* v_len_71_, lean_object* v_input_72_, lean_object* v_f_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg(v_aig_68_, v_acc_69_, v_idx_70_, v_len_71_, v_input_72_, v_f_73_);
lean_dec_ref(v_input_72_);
lean_dec(v_len_71_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go(lean_object* v_00_u03b1_75_, lean_object* v_inst_76_, lean_object* v_inst_77_, lean_object* v_aig_78_, lean_object* v_acc_79_, lean_object* v_idx_80_, lean_object* v_len_81_, lean_object* v_input_82_, lean_object* v_f_83_, lean_object* v_inst_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg(v_aig_78_, v_acc_79_, v_idx_80_, v_len_81_, v_input_82_, v_f_83_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold_go___boxed(lean_object* v_00_u03b1_86_, lean_object* v_inst_87_, lean_object* v_inst_88_, lean_object* v_aig_89_, lean_object* v_acc_90_, lean_object* v_idx_91_, lean_object* v_len_92_, lean_object* v_input_93_, lean_object* v_f_94_, lean_object* v_inst_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Std_Internal_Sat_AIG_RefVec_fold_go(v_00_u03b1_86_, v_inst_87_, v_inst_88_, v_aig_89_, v_acc_90_, v_idx_91_, v_len_92_, v_input_93_, v_f_94_, v_inst_95_);
lean_dec_ref(v_input_93_);
lean_dec(v_len_92_);
lean_dec_ref(v_inst_88_);
lean_dec_ref(v_inst_87_);
return v_res_96_;
}
}
LEAN_EXPORT lean_struct_o_o_u8 l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed(lean_object* v_len_100_, lean_object* v_aig_101_, lean_object* v_vec_102_, lean_object* v_func_103_){
_start:
{
lean_object* v___x_104_; lean_object* v_acc_105_; lean_object* v___x_106_; lean_object* v___f_107_; lean_object* v___n_108_; lean_object* v___f_109_; uint8_t v___f_110_; lean_struct_o_o_u8 v___s_111_; 
v___x_104_ = lean_unsigned_to_nat(0u);
v_acc_105_ = ((lean_object*)(l_Std_Internal_Sat_AIG_RefVec_fold___redArg___closed__0));
v___x_106_ = l_Std_Internal_Sat_AIG_RefVec_fold_go___redArg(v_aig_101_, v_acc_105_, v___x_104_, v_len_100_, v_vec_102_, v_func_103_);
v___f_107_ = lean_ctor_get(v___x_106_, 0);
lean_inc_ref(v___f_107_);
v___n_108_ = lean_ctor_get(v___x_106_, 1);
lean_inc_ref(v___n_108_);
lean_dec_ref(v___x_106_);
v___f_109_ = lean_ctor_get(v___n_108_, 0);
lean_inc(v___f_109_);
v___f_110_ = lean_ctor_get_uint8(v___n_108_, sizeof(void*)*1);
lean_dec_ref(v___n_108_);
v___s_111_.f0 = v___f_107_;
v___s_111_.f1 = v___f_109_;
v___s_111_.f2 = v___f_110_;
return v___s_111_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___redArg(lean_object* v_len_112_, lean_object* v_aig_113_, lean_object* v_vec_114_, lean_object* v_func_115_){
_start:
{
lean_struct_o_o_u8 v___r_116_; lean_object* v___f_117_; lean_object* v___f_118_; uint8_t v___f_119_; lean_object* v___y_120_; lean_object* v___y_121_; 
v___r_116_ = l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed(v_len_112_, v_aig_113_, v_vec_114_, v_func_115_);
v___f_117_ = v___r_116_.f0;
v___f_118_ = v___r_116_.f1;
v___f_119_ = v___r_116_.f2;
v___y_120_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_120_, 0, v___f_118_);
lean_ctor_set_uint8(v___y_120_, sizeof(void*)*1, v___f_119_);
v___y_121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_121_, 0, v___f_117_);
lean_ctor_set(v___y_121_, 1, v___y_120_);
return v___y_121_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed___boxed(lean_object* v_len_122_, lean_object* v_aig_123_, lean_object* v_vec_124_, lean_object* v_func_125_){
_start:
{
lean_struct_o_o_u8 v_res_126_; lean_object* v_r_127_; 
v_res_126_ = l_Std_Internal_Sat_AIG_RefVec_fold___redArg___unboxed(v_len_122_, v_aig_123_, v_vec_124_, v_func_125_);
lean_dec_ref(v_vec_124_);
lean_dec(v_len_122_);
v_r_127_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_127_, 0, v_res_126_.f0);
lean_ctor_set(v_r_127_, 1, v_res_126_.f1);
lean_ctor_set(v_r_127_, 2, lean_box(v_res_126_.f2));
return v_r_127_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___redArg___boxed(lean_object* v_len_128_, lean_object* v_aig_129_, lean_object* v_vec_130_, lean_object* v_func_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Std_Internal_Sat_AIG_RefVec_fold___redArg(v_len_128_, v_aig_129_, v_vec_130_, v_func_131_);
lean_dec_ref(v_vec_130_);
lean_dec(v_len_128_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold(lean_object* v_00_u03b1_133_, lean_object* v_inst_134_, lean_object* v_inst_135_, lean_object* v_len_136_, lean_object* v_aig_137_, lean_object* v_vec_138_, lean_object* v_func_139_, lean_object* v_inst_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = l_Std_Internal_Sat_AIG_RefVec_fold___redArg(v_len_136_, v_aig_137_, v_vec_138_, v_func_139_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_RefVec_fold___boxed(lean_object* v_00_u03b1_142_, lean_object* v_inst_143_, lean_object* v_inst_144_, lean_object* v_len_145_, lean_object* v_aig_146_, lean_object* v_vec_147_, lean_object* v_func_148_, lean_object* v_inst_149_){
_start:
{
lean_object* v_res_150_; 
v_res_150_ = l_Std_Internal_Sat_AIG_RefVec_fold(v_00_u03b1_142_, v_inst_143_, v_inst_144_, v_len_145_, v_aig_146_, v_vec_147_, v_func_148_, v_inst_149_);
lean_dec_ref(v_vec_147_);
lean_dec(v_len_145_);
lean_dec_ref(v_inst_144_);
lean_dec_ref(v_inst_143_);
return v_res_150_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator_Fold(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_RefVecOperator_Fold(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_AIG_LawfulVecOperator(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_RefVecOperator_Fold(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_AIG_LawfulVecOperator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_RefVecOperator_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_RefVecOperator_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_RefVecOperator_Fold(builtin);
}
#ifdef __cplusplus
}
#endif
