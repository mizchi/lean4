// Lean compiler output
// Module: Std.Internal.Sat.CNF.Dimacs
// Imports: public import Std.Internal.Sat.CNF.RelabelFin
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_DimacsM_handleLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_DimacsM_incrementClauses(lean_object*);
static const lean_string_object l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat___closed__0 = (const lean_object*)&l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go___closed__0 = (const lean_object*)&l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go___closed__0_value;
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_Internal_Sat_CNF_dimacs___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_CNF_dimacs___closed__0 = (const lean_object*)&l_Std_Internal_Sat_CNF_dimacs___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_CNF_dimacs___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "p cnf "};
static const lean_object* l_Std_Internal_Sat_CNF_dimacs___closed__1 = (const lean_object*)&l_Std_Internal_Sat_CNF_dimacs___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_CNF_dimacs___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l_Std_Internal_Sat_CNF_dimacs___closed__2 = (const lean_object*)&l_Std_Internal_Sat_CNF_dimacs___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_CNF_dimacs___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l_Std_Internal_Sat_CNF_dimacs___closed__3 = (const lean_object*)&l_Std_Internal_Sat_CNF_dimacs___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_dimacs(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_dimacs___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_DimacsM_handleLit(lean_object* v_lit_1_, lean_object* v_a_2_){
_start:
{
lean_object* v_numClauses_3_; lean_object* v_maxLit_4_; lean_object* v_fst_5_; lean_object* v___x_7_; uint8_t v_isShared_8_; uint8_t v_isSharedCheck_26_; 
v_numClauses_3_ = lean_ctor_get(v_a_2_, 0);
v_maxLit_4_ = lean_ctor_get(v_a_2_, 1);
v_fst_5_ = lean_ctor_get(v_lit_1_, 0);
v_isSharedCheck_26_ = !lean_is_exclusive(v_lit_1_);
if (v_isSharedCheck_26_ == 0)
{
lean_object* v_unused_27_; 
v_unused_27_ = lean_ctor_get(v_lit_1_, 1);
lean_dec(v_unused_27_);
v___x_7_ = v_lit_1_;
v_isShared_8_ = v_isSharedCheck_26_;
goto v_resetjp_6_;
}
else
{
lean_inc(v_fst_5_);
lean_dec(v_lit_1_);
v___x_7_ = lean_box(0);
v_isShared_8_ = v_isSharedCheck_26_;
goto v_resetjp_6_;
}
v_resetjp_6_:
{
lean_object* v___x_9_; uint8_t v___x_10_; 
v___x_9_ = lean_box(0);
v___x_10_ = lean_nat_dec_le(v_maxLit_4_, v_fst_5_);
if (v___x_10_ == 0)
{
lean_object* v___x_12_; 
lean_dec(v_fst_5_);
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v_a_2_);
lean_ctor_set(v___x_7_, 0, v___x_9_);
v___x_12_ = v___x_7_;
goto v_reusejp_11_;
}
else
{
lean_object* v_reuseFailAlloc_13_; 
v_reuseFailAlloc_13_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_13_, 0, v___x_9_);
lean_ctor_set(v_reuseFailAlloc_13_, 1, v_a_2_);
v___x_12_ = v_reuseFailAlloc_13_;
goto v_reusejp_11_;
}
v_reusejp_11_:
{
return v___x_12_;
}
}
else
{
lean_object* v___x_15_; uint8_t v_isShared_16_; uint8_t v_isSharedCheck_23_; 
lean_inc(v_numClauses_3_);
v_isSharedCheck_23_ = !lean_is_exclusive(v_a_2_);
if (v_isSharedCheck_23_ == 0)
{
lean_object* v_unused_24_; lean_object* v_unused_25_; 
v_unused_24_ = lean_ctor_get(v_a_2_, 1);
lean_dec(v_unused_24_);
v_unused_25_ = lean_ctor_get(v_a_2_, 0);
lean_dec(v_unused_25_);
v___x_15_ = v_a_2_;
v_isShared_16_ = v_isSharedCheck_23_;
goto v_resetjp_14_;
}
else
{
lean_dec(v_a_2_);
v___x_15_ = lean_box(0);
v_isShared_16_ = v_isSharedCheck_23_;
goto v_resetjp_14_;
}
v_resetjp_14_:
{
lean_object* v___x_18_; 
if (v_isShared_16_ == 0)
{
lean_ctor_set(v___x_15_, 1, v_fst_5_);
v___x_18_ = v___x_15_;
goto v_reusejp_17_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v_numClauses_3_);
lean_ctor_set(v_reuseFailAlloc_22_, 1, v_fst_5_);
v___x_18_ = v_reuseFailAlloc_22_;
goto v_reusejp_17_;
}
v_reusejp_17_:
{
lean_object* v___x_20_; 
if (v_isShared_8_ == 0)
{
lean_ctor_set(v___x_7_, 1, v___x_18_);
lean_ctor_set(v___x_7_, 0, v___x_9_);
v___x_20_ = v___x_7_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_21_; 
v_reuseFailAlloc_21_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_21_, 0, v___x_9_);
lean_ctor_set(v_reuseFailAlloc_21_, 1, v___x_18_);
v___x_20_ = v_reuseFailAlloc_21_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
return v___x_20_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_DimacsM_incrementClauses(lean_object* v_a_28_){
_start:
{
lean_object* v_numClauses_29_; lean_object* v_maxLit_30_; lean_object* v___x_32_; uint8_t v_isShared_33_; uint8_t v_isSharedCheck_41_; 
v_numClauses_29_ = lean_ctor_get(v_a_28_, 0);
v_maxLit_30_ = lean_ctor_get(v_a_28_, 1);
v_isSharedCheck_41_ = !lean_is_exclusive(v_a_28_);
if (v_isSharedCheck_41_ == 0)
{
v___x_32_ = v_a_28_;
v_isShared_33_ = v_isSharedCheck_41_;
goto v_resetjp_31_;
}
else
{
lean_inc(v_maxLit_30_);
lean_inc(v_numClauses_29_);
lean_dec(v_a_28_);
v___x_32_ = lean_box(0);
v_isShared_33_ = v_isSharedCheck_41_;
goto v_resetjp_31_;
}
v_resetjp_31_:
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_38_; 
v___x_34_ = lean_box(0);
v___x_35_ = lean_unsigned_to_nat(1u);
v___x_36_ = lean_nat_add(v_numClauses_29_, v___x_35_);
lean_dec(v_numClauses_29_);
if (v_isShared_33_ == 0)
{
lean_ctor_set(v___x_32_, 0, v___x_36_);
v___x_38_ = v___x_32_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v___x_36_);
lean_ctor_set(v_reuseFailAlloc_40_, 1, v_maxLit_30_);
v___x_38_ = v_reuseFailAlloc_40_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
lean_object* v___x_39_; 
v___x_39_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_39_, 0, v___x_34_);
lean_ctor_set(v___x_39_, 1, v___x_38_);
return v___x_39_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat(lean_object* v_atoms_43_, lean_object* v_polarities_44_, size_t v_sz_45_, size_t v_i_46_, lean_object* v_b_47_, lean_object* v___y_48_){
_start:
{
uint8_t v___x_49_; 
v___x_49_ = lean_usize_dec_lt(v_i_46_, v_sz_45_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; 
v___x_50_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_50_, 0, v_b_47_);
lean_ctor_set(v___x_50_, 1, v___y_48_);
return v___x_50_;
}
else
{
lean_object* v_numClauses_51_; lean_object* v_maxLit_52_; lean_object* v___y_54_; lean_object* v___y_55_; lean_object* v___x_62_; uint8_t v___x_63_; uint8_t v___x_64_; uint8_t v___x_65_; lean_object* v_snd_67_; uint8_t v___x_76_; 
v_numClauses_51_ = lean_ctor_get(v___y_48_, 0);
v_maxLit_52_ = lean_ctor_get(v___y_48_, 1);
v___x_62_ = lean_array_uget_borrowed(v_atoms_43_, v_i_46_);
v___x_63_ = lean_byte_array_uget(v_polarities_44_, v_i_46_);
v___x_64_ = 1;
v___x_65_ = lean_uint8_dec_eq(v___x_63_, v___x_64_);
v___x_76_ = lean_nat_dec_le(v_maxLit_52_, v___x_62_);
if (v___x_76_ == 0)
{
v_snd_67_ = v___y_48_;
goto v___jp_66_;
}
else
{
lean_object* v___x_78_; uint8_t v_isShared_79_; uint8_t v_isSharedCheck_83_; 
lean_inc(v_numClauses_51_);
v_isSharedCheck_83_ = !lean_is_exclusive(v___y_48_);
if (v_isSharedCheck_83_ == 0)
{
lean_object* v_unused_84_; lean_object* v_unused_85_; 
v_unused_84_ = lean_ctor_get(v___y_48_, 1);
lean_dec(v_unused_84_);
v_unused_85_ = lean_ctor_get(v___y_48_, 0);
lean_dec(v_unused_85_);
v___x_78_ = v___y_48_;
v_isShared_79_ = v_isSharedCheck_83_;
goto v_resetjp_77_;
}
else
{
lean_dec(v___y_48_);
v___x_78_ = lean_box(0);
v_isShared_79_ = v_isSharedCheck_83_;
goto v_resetjp_77_;
}
v_resetjp_77_:
{
lean_object* v___x_81_; 
lean_inc(v___x_62_);
if (v_isShared_79_ == 0)
{
lean_ctor_set(v___x_78_, 1, v___x_62_);
v___x_81_ = v___x_78_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v_numClauses_51_);
lean_ctor_set(v_reuseFailAlloc_82_, 1, v___x_62_);
v___x_81_ = v_reuseFailAlloc_82_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
v_snd_67_ = v___x_81_;
goto v___jp_66_;
}
}
}
v___jp_53_:
{
lean_object* v___x_56_; uint32_t v___x_57_; lean_object* v___x_58_; size_t v___x_59_; size_t v___x_60_; 
v___x_56_ = lean_string_append(v_b_47_, v___y_55_);
lean_dec_ref(v___y_55_);
v___x_57_ = 32;
v___x_58_ = lean_string_push(v___x_56_, v___x_57_);
v___x_59_ = ((size_t)1ULL);
v___x_60_ = lean_usize_add(v_i_46_, v___x_59_);
v_i_46_ = v___x_60_;
v_b_47_ = v___x_58_;
v___y_48_ = v___y_54_;
goto _start;
}
v___jp_66_:
{
if (v___x_65_ == 0)
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_68_ = ((lean_object*)(l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat___closed__0));
v___x_69_ = lean_unsigned_to_nat(1u);
v___x_70_ = lean_nat_add(v___x_62_, v___x_69_);
v___x_71_ = l_Nat_reprFast(v___x_70_);
v___x_72_ = lean_string_append(v___x_68_, v___x_71_);
lean_dec_ref(v___x_71_);
v___y_54_ = v_snd_67_;
v___y_55_ = v___x_72_;
goto v___jp_53_;
}
else
{
lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_73_ = lean_unsigned_to_nat(1u);
v___x_74_ = lean_nat_add(v___x_62_, v___x_73_);
v___x_75_ = l_Nat_reprFast(v___x_74_);
v___y_54_ = v_snd_67_;
v___y_55_ = v___x_75_;
goto v___jp_53_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat___boxed(lean_object* v_atoms_86_, lean_object* v_polarities_87_, lean_object* v_sz_88_, lean_object* v_i_89_, lean_object* v_b_90_, lean_object* v___y_91_){
_start:
{
size_t v_sz_boxed_92_; size_t v_i_boxed_93_; lean_object* v_res_94_; 
v_sz_boxed_92_ = lean_unbox_usize(v_sz_88_);
lean_dec(v_sz_88_);
v_i_boxed_93_ = lean_unbox_usize(v_i_89_);
lean_dec(v_i_89_);
v_res_94_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat(v_atoms_86_, v_polarities_87_, v_sz_boxed_92_, v_i_boxed_93_, v_b_90_, v___y_91_);
lean_dec_ref(v_polarities_87_);
lean_dec_ref(v_atoms_86_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__1(lean_object* v_as_95_, size_t v_i_96_, size_t v_stop_97_, lean_object* v_b_98_, lean_object* v___y_99_){
_start:
{
uint8_t v___x_100_; 
v___x_100_ = lean_usize_dec_eq(v_i_96_, v_stop_97_);
if (v___x_100_ == 0)
{
lean_object* v_numClauses_101_; lean_object* v_maxLit_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_126_; 
v_numClauses_101_ = lean_ctor_get(v___y_99_, 0);
v_maxLit_102_ = lean_ctor_get(v___y_99_, 1);
v_isSharedCheck_126_ = !lean_is_exclusive(v___y_99_);
if (v_isSharedCheck_126_ == 0)
{
v___x_104_ = v___y_99_;
v_isShared_105_ = v_isSharedCheck_126_;
goto v_resetjp_103_;
}
else
{
lean_inc(v_maxLit_102_);
lean_inc(v_numClauses_101_);
lean_dec(v___y_99_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_126_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_106_; lean_object* v_atoms_107_; lean_object* v_polarities_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_112_; 
v___x_106_ = lean_array_uget_borrowed(v_as_95_, v_i_96_);
v_atoms_107_ = lean_ctor_get(v___x_106_, 0);
v_polarities_108_ = lean_ctor_get(v___x_106_, 1);
v___x_109_ = lean_unsigned_to_nat(1u);
v___x_110_ = lean_nat_add(v_numClauses_101_, v___x_109_);
lean_dec(v_numClauses_101_);
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 0, v___x_110_);
v___x_112_ = v___x_104_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v___x_110_);
lean_ctor_set(v_reuseFailAlloc_125_, 1, v_maxLit_102_);
v___x_112_ = v_reuseFailAlloc_125_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
size_t v_sz_113_; size_t v___x_114_; lean_object* v___x_115_; lean_object* v_fst_116_; lean_object* v_snd_117_; uint32_t v___x_118_; lean_object* v___x_119_; uint32_t v___x_120_; lean_object* v___x_121_; size_t v___x_122_; size_t v___x_123_; 
v_sz_113_ = lean_array_size(v_atoms_107_);
v___x_114_ = ((size_t)0ULL);
v___x_115_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat(v_atoms_107_, v_polarities_108_, v_sz_113_, v___x_114_, v_b_98_, v___x_112_);
v_fst_116_ = lean_ctor_get(v___x_115_, 0);
lean_inc(v_fst_116_);
v_snd_117_ = lean_ctor_get(v___x_115_, 1);
lean_inc(v_snd_117_);
lean_dec_ref(v___x_115_);
v___x_118_ = 48;
v___x_119_ = lean_string_push(v_fst_116_, v___x_118_);
v___x_120_ = 10;
v___x_121_ = lean_string_push(v___x_119_, v___x_120_);
v___x_122_ = ((size_t)1ULL);
v___x_123_ = lean_usize_add(v_i_96_, v___x_122_);
v_i_96_ = v___x_123_;
v_b_98_ = v___x_121_;
v___y_99_ = v_snd_117_;
goto _start;
}
}
}
else
{
lean_object* v___x_127_; 
v___x_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_127_, 0, v_b_98_);
lean_ctor_set(v___x_127_, 1, v___y_99_);
return v___x_127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__1___boxed(lean_object* v_as_128_, lean_object* v_i_129_, lean_object* v_stop_130_, lean_object* v_b_131_, lean_object* v___y_132_){
_start:
{
size_t v_i_boxed_133_; size_t v_stop_boxed_134_; lean_object* v_res_135_; 
v_i_boxed_133_ = lean_unbox_usize(v_i_129_);
lean_dec(v_i_129_);
v_stop_boxed_134_ = lean_unbox_usize(v_stop_130_);
lean_dec(v_stop_130_);
v_res_135_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__1(v_as_128_, v_i_boxed_133_, v_stop_boxed_134_, v_b_131_, v___y_132_);
lean_dec_ref(v_as_128_);
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go(lean_object* v_cnf_137_, lean_object* v_a_138_){
_start:
{
lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_139_ = ((lean_object*)(l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go___closed__0));
v___x_140_ = lean_unsigned_to_nat(0u);
v___x_141_ = lean_array_get_size(v_cnf_137_);
v___x_142_ = lean_nat_dec_lt(v___x_140_, v___x_141_);
if (v___x_142_ == 0)
{
lean_object* v___x_143_; 
v___x_143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_143_, 0, v___x_139_);
lean_ctor_set(v___x_143_, 1, v_a_138_);
return v___x_143_;
}
else
{
size_t v___x_144_; size_t v___x_145_; lean_object* v___x_146_; 
v___x_144_ = ((size_t)0ULL);
v___x_145_ = lean_usize_of_nat(v___x_141_);
v___x_146_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__1(v_cnf_137_, v___x_144_, v___x_145_, v___x_139_, v_a_138_);
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go___boxed(lean_object* v_cnf_147_, lean_object* v_a_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go(v_cnf_147_, v_a_148_);
lean_dec_ref(v_cnf_147_);
return v_res_149_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0(lean_object* v_c_150_, size_t v_sz_151_, size_t v_i_152_, lean_object* v_b_153_, lean_object* v___y_154_){
_start:
{
lean_object* v___f_155_; lean_object* v___f_156_; lean_object* v___x_157_; 
v___f_155_ = lean_ctor_get(v_c_150_, 0);
v___f_156_ = lean_ctor_get(v_c_150_, 1);
v___x_157_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___flat(v___f_155_, v___f_156_, v_sz_151_, v_i_152_, v_b_153_, v___y_154_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0___boxed(lean_object* v_c_158_, lean_object* v_sz_159_, lean_object* v_i_160_, lean_object* v_b_161_, lean_object* v___y_162_){
_start:
{
size_t v_sz_boxed_163_; size_t v_i_boxed_164_; lean_object* v_res_165_; 
v_sz_boxed_163_ = lean_unbox_usize(v_sz_159_);
lean_dec(v_sz_159_);
v_i_boxed_164_ = lean_unbox_usize(v_i_160_);
lean_dec(v_i_160_);
v_res_165_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___at___00__private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go_spec__0(v_c_158_, v_sz_boxed_163_, v_i_boxed_164_, v_b_161_, v___y_162_);
lean_dec_ref(v_c_158_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_dimacs(lean_object* v_cnf_171_){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v_snd_174_; lean_object* v_fst_175_; lean_object* v_numClauses_176_; lean_object* v_maxLit_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; 
v___x_172_ = ((lean_object*)(l_Std_Internal_Sat_CNF_dimacs___closed__0));
v___x_173_ = l___private_Std_Internal_Sat_CNF_Dimacs_0__Std_Internal_Sat_CNF_dimacs_go(v_cnf_171_, v___x_172_);
v_snd_174_ = lean_ctor_get(v___x_173_, 1);
lean_inc(v_snd_174_);
v_fst_175_ = lean_ctor_get(v___x_173_, 0);
lean_inc(v_fst_175_);
lean_dec_ref(v___x_173_);
v_numClauses_176_ = lean_ctor_get(v_snd_174_, 0);
lean_inc(v_numClauses_176_);
v_maxLit_177_ = lean_ctor_get(v_snd_174_, 1);
lean_inc(v_maxLit_177_);
lean_dec(v_snd_174_);
v___x_178_ = ((lean_object*)(l_Std_Internal_Sat_CNF_dimacs___closed__1));
v___x_179_ = lean_unsigned_to_nat(1u);
v___x_180_ = lean_nat_add(v_maxLit_177_, v___x_179_);
lean_dec(v_maxLit_177_);
v___x_181_ = l_Nat_reprFast(v___x_180_);
v___x_182_ = lean_string_append(v___x_178_, v___x_181_);
lean_dec_ref(v___x_181_);
v___x_183_ = ((lean_object*)(l_Std_Internal_Sat_CNF_dimacs___closed__2));
v___x_184_ = lean_string_append(v___x_182_, v___x_183_);
v___x_185_ = l_Nat_reprFast(v_numClauses_176_);
v___x_186_ = lean_string_append(v___x_184_, v___x_185_);
lean_dec_ref(v___x_185_);
v___x_187_ = ((lean_object*)(l_Std_Internal_Sat_CNF_dimacs___closed__3));
v___x_188_ = lean_string_append(v___x_186_, v___x_187_);
v___x_189_ = lean_string_append(v___x_188_, v_fst_175_);
lean_dec(v_fst_175_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_dimacs___boxed(lean_object* v_cnf_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l_Std_Internal_Sat_CNF_dimacs(v_cnf_190_);
lean_dec_ref(v_cnf_190_);
return v_res_191_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_CNF_RelabelFin(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_CNF_Dimacs(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_CNF_RelabelFin(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_CNF_Dimacs(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_CNF_RelabelFin(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_CNF_Dimacs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_CNF_RelabelFin(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_CNF_Dimacs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_CNF_Dimacs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_CNF_Dimacs(builtin);
}
#ifdef __cplusplus
}
#endif
