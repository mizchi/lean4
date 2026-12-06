// Lean compiler output
// Module: Init.Data.UInt.Modular
// Imports: public import Init.Data.UInt.Basic public import Init.Data.Nat.Gcd import Init.Data.UInt.Lemmas import Init.Data.Nat.Lemmas import Init.Data.Nat.Mod import Init.ByCases import Init.Omega import Init.WFTactics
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
typedef struct lean_struct_u64_u64 { uint64_t f0; uint64_t f1; } lean_struct_u64_u64;
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_mod(uint64_t, uint64_t);
uint64_t lean_uint64_div(uint64_t, uint64_t);
uint8_t lean_uint64_dec_le(uint64_t, uint64_t);
uint64_t lean_uint64_sub(uint64_t, uint64_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
uint64_t lean_uint64_mul_mod(uint64_t, uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_mulMod___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod(uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___boxed(lean_object*);
LEAN_EXPORT uint64_t l_UInt64_powModWord(uint64_t, uint64_t, uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_powModWord___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u64_u64 l_UInt64_powModChunk___unboxed(uint64_t, lean_object*, uint64_t, uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_powModChunk(uint64_t, lean_object*, uint64_t, uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_powModChunk___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_UInt64_powModChunk___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_UInt64_powModImpl_go(uint64_t, uint64_t, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_powModImpl_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModImpl_go_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModImpl_go_match__1_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_UInt64_powModImpl(uint64_t, lean_object*, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_powModImpl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_UInt64_invModImpl_go(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_invModImpl_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_UInt64_invModImpl(uint64_t, uint64_t);
LEAN_EXPORT lean_object* l_UInt64_invModImpl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter___redArg(lean_object*, uint64_t, uint64_t, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter(lean_object*, lean_object*, uint64_t, uint64_t, uint64_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_UInt64_mulMod___boxed(lean_object* v_a_4_, lean_object* v_b_5_, lean_object* v_modulus_6_){
_start:
{
uint64_t v_a_boxed_7_; uint64_t v_b_boxed_8_; uint64_t v_modulus_boxed_9_; uint64_t v_res_10_; lean_object* v_r_11_; 
v_a_boxed_7_ = lean_unbox_uint64(v_a_4_);
lean_dec_ref(v_a_4_);
v_b_boxed_8_ = lean_unbox_uint64(v_b_5_);
lean_dec_ref(v_b_5_);
v_modulus_boxed_9_ = lean_unbox_uint64(v_modulus_6_);
lean_dec_ref(v_modulus_6_);
v_res_10_ = lean_uint64_mul_mod(v_a_boxed_7_, v_b_boxed_8_, v_modulus_boxed_9_);
v_r_11_ = lean_box_uint64(v_res_10_);
return v_r_11_;
}
}
static lean_object* _init_l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_cstr_to_nat("18446744073709551616");
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod(uint64_t v_modulus_13_){
_start:
{
uint64_t v___x_14_; uint8_t v___x_15_; 
v___x_14_ = 0ULL;
v___x_15_ = lean_uint64_dec_eq(v_modulus_13_, v___x_14_);
if (v___x_15_ == 0)
{
lean_object* v___x_16_; 
v___x_16_ = lean_uint64_to_nat(v_modulus_13_);
return v___x_16_;
}
else
{
lean_object* v___x_17_; 
v___x_17_ = lean_obj_once(&l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0, &l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0_once, _init_l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0);
return v___x_17_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___boxed(lean_object* v_modulus_18_){
_start:
{
uint64_t v_modulus_boxed_19_; lean_object* v_res_20_; 
v_modulus_boxed_19_ = lean_unbox_uint64(v_modulus_18_);
lean_dec_ref(v_modulus_18_);
v_res_20_ = l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod(v_modulus_boxed_19_);
return v_res_20_;
}
}
LEAN_EXPORT uint64_t l_UInt64_powModWord(uint64_t v_base_21_, uint64_t v_exponent_22_, uint64_t v_modulus_23_, uint64_t v_result_24_){
_start:
{
uint64_t v___x_25_; uint8_t v___x_26_; 
v___x_25_ = 0ULL;
v___x_26_ = lean_uint64_dec_eq(v_exponent_22_, v___x_25_);
if (v___x_26_ == 0)
{
uint64_t v___y_28_; uint64_t v___x_34_; uint64_t v___x_35_; uint64_t v___x_36_; uint8_t v___x_37_; 
v___x_34_ = 2ULL;
v___x_35_ = lean_uint64_mod(v_exponent_22_, v___x_34_);
v___x_36_ = 1ULL;
v___x_37_ = lean_uint64_dec_eq(v___x_35_, v___x_36_);
if (v___x_37_ == 0)
{
v___y_28_ = v_result_24_;
goto v___jp_27_;
}
else
{
uint64_t v___x_38_; 
v___x_38_ = lean_uint64_mul_mod(v_result_24_, v_base_21_, v_modulus_23_);
v___y_28_ = v___x_38_;
goto v___jp_27_;
}
v___jp_27_:
{
uint64_t v___x_29_; uint64_t v_exponent_x27_30_; uint8_t v___x_31_; 
v___x_29_ = 1ULL;
v_exponent_x27_30_ = lean_uint64_shift_right(v_exponent_22_, v___x_29_);
v___x_31_ = lean_uint64_dec_eq(v_exponent_x27_30_, v___x_25_);
if (v___x_31_ == 0)
{
uint64_t v___x_32_; 
v___x_32_ = lean_uint64_mul_mod(v_base_21_, v_base_21_, v_modulus_23_);
v_base_21_ = v___x_32_;
v_exponent_22_ = v_exponent_x27_30_;
v_result_24_ = v___y_28_;
goto _start;
}
else
{
return v___y_28_;
}
}
}
else
{
return v_result_24_;
}
}
}
LEAN_EXPORT lean_object* l_UInt64_powModWord___boxed(lean_object* v_base_39_, lean_object* v_exponent_40_, lean_object* v_modulus_41_, lean_object* v_result_42_){
_start:
{
uint64_t v_base_boxed_43_; uint64_t v_exponent_boxed_44_; uint64_t v_modulus_boxed_45_; uint64_t v_result_boxed_46_; uint64_t v_res_47_; lean_object* v_r_48_; 
v_base_boxed_43_ = lean_unbox_uint64(v_base_39_);
lean_dec_ref(v_base_39_);
v_exponent_boxed_44_ = lean_unbox_uint64(v_exponent_40_);
lean_dec_ref(v_exponent_40_);
v_modulus_boxed_45_ = lean_unbox_uint64(v_modulus_41_);
lean_dec_ref(v_modulus_41_);
v_result_boxed_46_ = lean_unbox_uint64(v_result_42_);
lean_dec_ref(v_result_42_);
v_res_47_ = l_UInt64_powModWord(v_base_boxed_43_, v_exponent_boxed_44_, v_modulus_boxed_45_, v_result_boxed_46_);
v_r_48_ = lean_box_uint64(v_res_47_);
return v_r_48_;
}
}
LEAN_EXPORT lean_struct_u64_u64 l_UInt64_powModChunk___unboxed(uint64_t v_modulus_49_, lean_object* v_x_50_, uint64_t v_x_51_, uint64_t v_x_52_, uint64_t v_x_53_){
_start:
{
lean_object* v_zero_54_; uint8_t v_isZero_55_; 
v_zero_54_ = lean_unsigned_to_nat(0u);
v_isZero_55_ = lean_nat_dec_eq(v_x_50_, v_zero_54_);
if (v_isZero_55_ == 1)
{
lean_struct_u64_u64 v___s_56_; 
lean_dec(v_x_50_);
v___s_56_.f0 = v_x_51_;
v___s_56_.f1 = v_x_53_;
return v___s_56_;
}
else
{
lean_object* v_one_57_; lean_object* v_n_58_; uint64_t v___y_60_; uint64_t v___x_65_; uint64_t v___x_66_; uint64_t v___x_67_; uint8_t v___x_68_; 
v_one_57_ = lean_unsigned_to_nat(1u);
v_n_58_ = lean_nat_sub(v_x_50_, v_one_57_);
lean_dec(v_x_50_);
v___x_65_ = 2ULL;
v___x_66_ = lean_uint64_mod(v_x_52_, v___x_65_);
v___x_67_ = 1ULL;
v___x_68_ = lean_uint64_dec_eq(v___x_66_, v___x_67_);
if (v___x_68_ == 0)
{
v___y_60_ = v_x_53_;
goto v___jp_59_;
}
else
{
uint64_t v___x_69_; 
v___x_69_ = lean_uint64_mul_mod(v_x_53_, v_x_51_, v_modulus_49_);
v___y_60_ = v___x_69_;
goto v___jp_59_;
}
v___jp_59_:
{
uint64_t v___x_61_; uint64_t v___x_62_; uint64_t v___x_63_; 
v___x_61_ = lean_uint64_mul_mod(v_x_51_, v_x_51_, v_modulus_49_);
v___x_62_ = 1ULL;
v___x_63_ = lean_uint64_shift_right(v_x_52_, v___x_62_);
v_x_50_ = v_n_58_;
v_x_51_ = v___x_61_;
v_x_52_ = v___x_63_;
v_x_53_ = v___y_60_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_UInt64_powModChunk(uint64_t v_modulus_70_, lean_object* v_x_71_, uint64_t v_x_72_, uint64_t v_x_73_, uint64_t v_x_74_){
_start:
{
lean_struct_u64_u64 v___r_75_; uint64_t v___f_76_; uint64_t v___f_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___y_80_; 
v___r_75_ = l_UInt64_powModChunk___unboxed(v_modulus_70_, v_x_71_, v_x_72_, v_x_73_, v_x_74_);
v___f_76_ = v___r_75_.f0;
v___f_77_ = v___r_75_.f1;
v___x_78_ = lean_box_uint64(v___f_76_);
v___x_79_ = lean_box_uint64(v___f_77_);
v___y_80_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_80_, 0, v___x_78_);
lean_ctor_set(v___y_80_, 1, v___x_79_);
return v___y_80_;
}
}
LEAN_EXPORT lean_object* l_UInt64_powModChunk___unboxed___boxed(lean_object* v_modulus_81_, lean_object* v_x_82_, lean_object* v_x_83_, lean_object* v_x_84_, lean_object* v_x_85_){
_start:
{
uint64_t v_modulus_boxed_86_; uint64_t v_x_79__boxed_87_; uint64_t v_x_80__boxed_88_; uint64_t v_x_81__boxed_89_; lean_struct_u64_u64 v_res_90_; lean_object* v_r_91_; 
v_modulus_boxed_86_ = lean_unbox_uint64(v_modulus_81_);
lean_dec_ref(v_modulus_81_);
v_x_79__boxed_87_ = lean_unbox_uint64(v_x_83_);
lean_dec_ref(v_x_83_);
v_x_80__boxed_88_ = lean_unbox_uint64(v_x_84_);
lean_dec_ref(v_x_84_);
v_x_81__boxed_89_ = lean_unbox_uint64(v_x_85_);
lean_dec_ref(v_x_85_);
v_res_90_ = l_UInt64_powModChunk___unboxed(v_modulus_boxed_86_, v_x_82_, v_x_79__boxed_87_, v_x_80__boxed_88_, v_x_81__boxed_89_);
v_r_91_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_91_, 0, lean_box_uint64(v_res_90_.f0));
lean_ctor_set(v_r_91_, 1, lean_box_uint64(v_res_90_.f1));
return v_r_91_;
}
}
LEAN_EXPORT lean_object* l_UInt64_powModChunk___boxed(lean_object* v_modulus_92_, lean_object* v_x_93_, lean_object* v_x_94_, lean_object* v_x_95_, lean_object* v_x_96_){
_start:
{
uint64_t v_modulus_boxed_97_; uint64_t v_x_95__boxed_98_; uint64_t v_x_96__boxed_99_; uint64_t v_x_97__boxed_100_; lean_object* v_res_101_; 
v_modulus_boxed_97_ = lean_unbox_uint64(v_modulus_92_);
lean_dec_ref(v_modulus_92_);
v_x_95__boxed_98_ = lean_unbox_uint64(v_x_94_);
lean_dec_ref(v_x_94_);
v_x_96__boxed_99_ = lean_unbox_uint64(v_x_95_);
lean_dec_ref(v_x_95_);
v_x_97__boxed_100_ = lean_unbox_uint64(v_x_96_);
lean_dec_ref(v_x_96_);
v_res_101_ = l_UInt64_powModChunk(v_modulus_boxed_97_, v_x_93_, v_x_95__boxed_98_, v_x_96__boxed_99_, v_x_97__boxed_100_);
return v_res_101_;
}
}
LEAN_EXPORT uint64_t l_UInt64_powModImpl_go(uint64_t v_modulus_102_, uint64_t v_base_103_, lean_object* v_exponent_104_, uint64_t v_result_105_){
_start:
{
lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_106_ = lean_obj_once(&l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0, &l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0_once, _init_l___private_Init_Data_UInt_Modular_0__UInt64_wrapMod___closed__0);
v___x_107_ = lean_nat_dec_lt(v_exponent_104_, v___x_106_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; uint64_t v___x_109_; lean_struct_u64_u64 v___x_110_; uint64_t v_fst_111_; uint64_t v_snd_112_; lean_object* v___x_113_; 
v___x_108_ = lean_unsigned_to_nat(64u);
v___x_109_ = lean_uint64_of_nat(v_exponent_104_);
v___x_110_ = l_UInt64_powModChunk___unboxed(v_modulus_102_, v___x_108_, v_base_103_, v___x_109_, v_result_105_);
v_fst_111_ = v___x_110_.f0;
v_snd_112_ = v___x_110_.f1;
v___x_113_ = lean_nat_shiftr(v_exponent_104_, v___x_108_);
lean_dec(v_exponent_104_);
v_base_103_ = v_fst_111_;
v_exponent_104_ = v___x_113_;
v_result_105_ = v_snd_112_;
goto _start;
}
else
{
uint64_t v___x_115_; uint64_t v___x_116_; 
v___x_115_ = lean_uint64_of_nat(v_exponent_104_);
lean_dec(v_exponent_104_);
v___x_116_ = l_UInt64_powModWord(v_base_103_, v___x_115_, v_modulus_102_, v_result_105_);
return v___x_116_;
}
}
}
LEAN_EXPORT lean_object* l_UInt64_powModImpl_go___boxed(lean_object* v_modulus_117_, lean_object* v_base_118_, lean_object* v_exponent_119_, lean_object* v_result_120_){
_start:
{
uint64_t v_modulus_boxed_121_; uint64_t v_base_boxed_122_; uint64_t v_result_boxed_123_; uint64_t v_res_124_; lean_object* v_r_125_; 
v_modulus_boxed_121_ = lean_unbox_uint64(v_modulus_117_);
lean_dec_ref(v_modulus_117_);
v_base_boxed_122_ = lean_unbox_uint64(v_base_118_);
lean_dec_ref(v_base_118_);
v_result_boxed_123_ = lean_unbox_uint64(v_result_120_);
lean_dec_ref(v_result_120_);
v_res_124_ = l_UInt64_powModImpl_go(v_modulus_boxed_121_, v_base_boxed_122_, v_exponent_119_, v_result_boxed_123_);
v_r_125_ = lean_box_uint64(v_res_124_);
return v_r_125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModImpl_go_match__1_splitter___redArg(lean_object* v_x_126_, lean_object* v_h__1_127_){
_start:
{
lean_object* v_fst_128_; lean_object* v_snd_129_; lean_object* v___x_130_; 
v_fst_128_ = lean_ctor_get(v_x_126_, 0);
lean_inc(v_fst_128_);
v_snd_129_ = lean_ctor_get(v_x_126_, 1);
lean_inc(v_snd_129_);
lean_dec_ref(v_x_126_);
v___x_130_ = lean_apply_2(v_h__1_127_, v_fst_128_, v_snd_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModImpl_go_match__1_splitter(lean_object* v_motive_131_, lean_object* v_x_132_, lean_object* v_h__1_133_){
_start:
{
lean_object* v_fst_134_; lean_object* v_snd_135_; lean_object* v___x_136_; 
v_fst_134_ = lean_ctor_get(v_x_132_, 0);
lean_inc(v_fst_134_);
v_snd_135_ = lean_ctor_get(v_x_132_, 1);
lean_inc(v_snd_135_);
lean_dec_ref(v_x_132_);
v___x_136_ = lean_apply_2(v_h__1_133_, v_fst_134_, v_snd_135_);
return v___x_136_;
}
}
LEAN_EXPORT uint64_t l_UInt64_powModImpl(uint64_t v_base_137_, lean_object* v_exponent_138_, uint64_t v_modulus_139_){
_start:
{
uint64_t v___x_140_; uint8_t v___x_141_; 
v___x_140_ = 1ULL;
v___x_141_ = lean_uint64_dec_eq(v_modulus_139_, v___x_140_);
if (v___x_141_ == 0)
{
uint64_t v___x_142_; 
v___x_142_ = l_UInt64_powModImpl_go(v_modulus_139_, v_base_137_, v_exponent_138_, v___x_140_);
return v___x_142_;
}
else
{
uint64_t v___x_143_; 
lean_dec(v_exponent_138_);
v___x_143_ = 0ULL;
return v___x_143_;
}
}
}
LEAN_EXPORT lean_object* l_UInt64_powModImpl___boxed(lean_object* v_base_144_, lean_object* v_exponent_145_, lean_object* v_modulus_146_){
_start:
{
uint64_t v_base_boxed_147_; uint64_t v_modulus_boxed_148_; uint64_t v_res_149_; lean_object* v_r_150_; 
v_base_boxed_147_ = lean_unbox_uint64(v_base_144_);
lean_dec_ref(v_base_144_);
v_modulus_boxed_148_ = lean_unbox_uint64(v_modulus_146_);
lean_dec_ref(v_modulus_146_);
v_res_149_ = l_UInt64_powModImpl(v_base_boxed_147_, v_exponent_145_, v_modulus_boxed_148_);
v_r_150_ = lean_box_uint64(v_res_149_);
return v_r_150_;
}
}
LEAN_EXPORT lean_object* l_UInt64_invModImpl_go(uint64_t v_modulus_151_, uint64_t v_oldR_152_, uint64_t v_r_153_, uint64_t v_oldS_154_, uint64_t v_s_155_){
_start:
{
uint64_t v___x_156_; uint8_t v___x_157_; 
v___x_156_ = 0ULL;
v___x_157_ = lean_uint64_dec_eq(v_r_153_, v___x_156_);
if (v___x_157_ == 0)
{
uint64_t v___y_159_; uint64_t v___x_162_; uint64_t v_product_163_; uint8_t v___x_164_; 
v___x_162_ = lean_uint64_div(v_oldR_152_, v_r_153_);
v_product_163_ = lean_uint64_mul_mod(v___x_162_, v_s_155_, v_modulus_151_);
v___x_164_ = lean_uint64_dec_le(v_product_163_, v_oldS_154_);
if (v___x_164_ == 0)
{
uint64_t v___x_165_; uint64_t v___x_166_; 
v___x_165_ = lean_uint64_sub(v_product_163_, v_oldS_154_);
v___x_166_ = lean_uint64_sub(v_modulus_151_, v___x_165_);
v___y_159_ = v___x_166_;
goto v___jp_158_;
}
else
{
uint64_t v___x_167_; 
v___x_167_ = lean_uint64_sub(v_oldS_154_, v_product_163_);
v___y_159_ = v___x_167_;
goto v___jp_158_;
}
v___jp_158_:
{
uint64_t v___x_160_; 
v___x_160_ = lean_uint64_mod(v_oldR_152_, v_r_153_);
v_oldR_152_ = v_r_153_;
v_r_153_ = v___x_160_;
v_oldS_154_ = v_s_155_;
v_s_155_ = v___y_159_;
goto _start;
}
}
else
{
uint64_t v___x_168_; uint8_t v___x_169_; 
v___x_168_ = 1ULL;
v___x_169_ = lean_uint64_dec_eq(v_oldR_152_, v___x_168_);
if (v___x_169_ == 0)
{
lean_object* v___x_170_; 
v___x_170_ = lean_box(0);
return v___x_170_;
}
else
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_box_uint64(v_oldS_154_);
v___x_172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_172_, 0, v___x_171_);
return v___x_172_;
}
}
}
}
LEAN_EXPORT lean_object* l_UInt64_invModImpl_go___boxed(lean_object* v_modulus_173_, lean_object* v_oldR_174_, lean_object* v_r_175_, lean_object* v_oldS_176_, lean_object* v_s_177_){
_start:
{
uint64_t v_modulus_boxed_178_; uint64_t v_oldR_boxed_179_; uint64_t v_r_boxed_180_; uint64_t v_oldS_boxed_181_; uint64_t v_s_boxed_182_; lean_object* v_res_183_; 
v_modulus_boxed_178_ = lean_unbox_uint64(v_modulus_173_);
lean_dec_ref(v_modulus_173_);
v_oldR_boxed_179_ = lean_unbox_uint64(v_oldR_174_);
lean_dec_ref(v_oldR_174_);
v_r_boxed_180_ = lean_unbox_uint64(v_r_175_);
lean_dec_ref(v_r_175_);
v_oldS_boxed_181_ = lean_unbox_uint64(v_oldS_176_);
lean_dec_ref(v_oldS_176_);
v_s_boxed_182_ = lean_unbox_uint64(v_s_177_);
lean_dec_ref(v_s_177_);
v_res_183_ = l_UInt64_invModImpl_go(v_modulus_boxed_178_, v_oldR_boxed_179_, v_r_boxed_180_, v_oldS_boxed_181_, v_s_boxed_182_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_UInt64_invModImpl(uint64_t v_a_184_, uint64_t v_modulus_185_){
_start:
{
uint64_t v___x_186_; uint8_t v___x_187_; 
v___x_186_ = 0ULL;
v___x_187_ = lean_uint64_dec_eq(v_modulus_185_, v___x_186_);
if (v___x_187_ == 0)
{
uint64_t v___x_188_; uint64_t v___x_189_; uint64_t v___x_190_; lean_object* v___x_191_; 
v___x_188_ = lean_uint64_mod(v_a_184_, v_modulus_185_);
v___x_189_ = 1ULL;
v___x_190_ = lean_uint64_mod(v___x_189_, v_modulus_185_);
v___x_191_ = l_UInt64_invModImpl_go(v_modulus_185_, v___x_188_, v_modulus_185_, v___x_190_, v___x_186_);
return v___x_191_;
}
else
{
lean_object* v___x_192_; 
v___x_192_ = lean_box(0);
return v___x_192_;
}
}
}
LEAN_EXPORT lean_object* l_UInt64_invModImpl___boxed(lean_object* v_a_193_, lean_object* v_modulus_194_){
_start:
{
uint64_t v_a_boxed_195_; uint64_t v_modulus_boxed_196_; lean_object* v_res_197_; 
v_a_boxed_195_ = lean_unbox_uint64(v_a_193_);
lean_dec_ref(v_a_193_);
v_modulus_boxed_196_ = lean_unbox_uint64(v_modulus_194_);
lean_dec_ref(v_modulus_194_);
v_res_197_ = l_UInt64_invModImpl(v_a_boxed_195_, v_modulus_boxed_196_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter___redArg(lean_object* v_x_198_, uint64_t v_x_199_, uint64_t v_x_200_, uint64_t v_x_201_, lean_object* v_h__1_202_, lean_object* v_h__2_203_){
_start:
{
lean_object* v_zero_204_; uint8_t v_isZero_205_; 
v_zero_204_ = lean_unsigned_to_nat(0u);
v_isZero_205_ = lean_nat_dec_eq(v_x_198_, v_zero_204_);
if (v_isZero_205_ == 1)
{
lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
lean_dec(v_h__2_203_);
v___x_206_ = lean_box_uint64(v_x_199_);
v___x_207_ = lean_box_uint64(v_x_200_);
v___x_208_ = lean_box_uint64(v_x_201_);
v___x_209_ = lean_apply_3(v_h__1_202_, v___x_206_, v___x_207_, v___x_208_);
return v___x_209_;
}
else
{
lean_object* v_one_210_; lean_object* v_n_211_; lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
lean_dec(v_h__1_202_);
v_one_210_ = lean_unsigned_to_nat(1u);
v_n_211_ = lean_nat_sub(v_x_198_, v_one_210_);
v___x_212_ = lean_box_uint64(v_x_199_);
v___x_213_ = lean_box_uint64(v_x_200_);
v___x_214_ = lean_box_uint64(v_x_201_);
v___x_215_ = lean_apply_4(v_h__2_203_, v_n_211_, v___x_212_, v___x_213_, v___x_214_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter___redArg___boxed(lean_object* v_x_216_, lean_object* v_x_217_, lean_object* v_x_218_, lean_object* v_x_219_, lean_object* v_h__1_220_, lean_object* v_h__2_221_){
_start:
{
uint64_t v_x_28__boxed_222_; uint64_t v_x_29__boxed_223_; uint64_t v_x_30__boxed_224_; lean_object* v_res_225_; 
v_x_28__boxed_222_ = lean_unbox_uint64(v_x_217_);
lean_dec_ref(v_x_217_);
v_x_29__boxed_223_ = lean_unbox_uint64(v_x_218_);
lean_dec_ref(v_x_218_);
v_x_30__boxed_224_ = lean_unbox_uint64(v_x_219_);
lean_dec_ref(v_x_219_);
v_res_225_ = l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter___redArg(v_x_216_, v_x_28__boxed_222_, v_x_29__boxed_223_, v_x_30__boxed_224_, v_h__1_220_, v_h__2_221_);
lean_dec(v_x_216_);
return v_res_225_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter(lean_object* v_motive_226_, lean_object* v_x_227_, uint64_t v_x_228_, uint64_t v_x_229_, uint64_t v_x_230_, lean_object* v_h__1_231_, lean_object* v_h__2_232_){
_start:
{
lean_object* v_zero_233_; uint8_t v_isZero_234_; 
v_zero_233_ = lean_unsigned_to_nat(0u);
v_isZero_234_ = lean_nat_dec_eq(v_x_227_, v_zero_233_);
if (v_isZero_234_ == 1)
{
lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
lean_dec(v_h__2_232_);
v___x_235_ = lean_box_uint64(v_x_228_);
v___x_236_ = lean_box_uint64(v_x_229_);
v___x_237_ = lean_box_uint64(v_x_230_);
v___x_238_ = lean_apply_3(v_h__1_231_, v___x_235_, v___x_236_, v___x_237_);
return v___x_238_;
}
else
{
lean_object* v_one_239_; lean_object* v_n_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; 
lean_dec(v_h__1_231_);
v_one_239_ = lean_unsigned_to_nat(1u);
v_n_240_ = lean_nat_sub(v_x_227_, v_one_239_);
v___x_241_ = lean_box_uint64(v_x_228_);
v___x_242_ = lean_box_uint64(v_x_229_);
v___x_243_ = lean_box_uint64(v_x_230_);
v___x_244_ = lean_apply_4(v_h__2_232_, v_n_240_, v___x_241_, v___x_242_, v___x_243_);
return v___x_244_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter___boxed(lean_object* v_motive_245_, lean_object* v_x_246_, lean_object* v_x_247_, lean_object* v_x_248_, lean_object* v_x_249_, lean_object* v_h__1_250_, lean_object* v_h__2_251_){
_start:
{
uint64_t v_x_58__boxed_252_; uint64_t v_x_59__boxed_253_; uint64_t v_x_60__boxed_254_; lean_object* v_res_255_; 
v_x_58__boxed_252_ = lean_unbox_uint64(v_x_247_);
lean_dec_ref(v_x_247_);
v_x_59__boxed_253_ = lean_unbox_uint64(v_x_248_);
lean_dec_ref(v_x_248_);
v_x_60__boxed_254_ = lean_unbox_uint64(v_x_249_);
lean_dec_ref(v_x_249_);
v_res_255_ = l___private_Init_Data_UInt_Modular_0__UInt64_powModChunk_match__1_splitter(v_motive_245_, v_x_246_, v_x_58__boxed_252_, v_x_59__boxed_253_, v_x_60__boxed_254_, v_h__1_250_, v_h__2_251_);
lean_dec(v_x_246_);
return v_res_255_;
}
}
lean_object* runtime_initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Gcd(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Mod(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_UInt_Modular(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Mod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_UInt_Modular(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_UInt_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Gcd(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Mod(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_UInt_Modular(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_UInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Mod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Modular(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_UInt_Modular(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_UInt_Modular(builtin);
}
#ifdef __cplusplus
}
#endif
