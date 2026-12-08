// Lean compiler output
// Module: Std.Time.Zoned.Database.Windows
// Imports: public import Init.Data.SInt.Basic public import Std.Time.Zoned.Database.Basic import Init.While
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
typedef struct lean_struct_o_u8_o_u8_u8_o { lean_object* f0; uint8_t f1; lean_object* f2; uint8_t f3; uint8_t f4; lean_object* f5; } lean_struct_o_u8_o_u8_u8_o;
uint64_t lean_int64_of_nat(lean_object*);
uint64_t lean_int64_neg(uint64_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_int64_to_int_sint(uint64_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_int64_dec_le(uint64_t, uint64_t);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Rat_ofInt(lean_object*);
lean_object* lean_windows_get_next_transition(lean_object*, uint64_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getNextTransition___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_get_windows_local_timezone_id_at(uint64_t);
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getLocalTimeZoneIdentifierAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___unboxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___boxed(lean_object*);
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint64_t l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg(lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Time_Database_Windows_getZoneRules___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint64_t l_Std_Time_Database_Windows_getZoneRules___closed__0;
static lean_once_cell_t l_Std_Time_Database_Windows_getZoneRules___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint64_t l_Std_Time_Database_Windows_getZoneRules___closed__1;
static const lean_array_object l_Std_Time_Database_Windows_getZoneRules___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Time_Database_Windows_getZoneRules___closed__2 = (const lean_object*)&l_Std_Time_Database_Windows_getZoneRules___closed__2_value;
static const lean_string_object l_Std_Time_Database_Windows_getZoneRules___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "cannot find first transition in zone rules"};
static const lean_object* l_Std_Time_Database_Windows_getZoneRules___closed__3 = (const lean_object*)&l_Std_Time_Database_Windows_getZoneRules___closed__3_value;
static lean_once_cell_t l_Std_Time_Database_Windows_getZoneRules___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_Database_Windows_getZoneRules___closed__4;
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getZoneRules(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getZoneRules___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00Std_Time_Database_Windows_getZoneRules_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Time_Database_Windows_getZoneRules_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat(lean_object*, lean_object*, uint64_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_default;
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Time_Database_WindowsDb_inst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_Database_WindowsDb_inst___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_Database_WindowsDb_inst___closed__0 = (const lean_object*)&l_Std_Time_Database_WindowsDb_inst___closed__0_value;
static const lean_closure_object l_Std_Time_Database_WindowsDb_inst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_Database_WindowsDb_inst___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_Database_WindowsDb_inst___closed__1 = (const lean_object*)&l_Std_Time_Database_WindowsDb_inst___closed__1_value;
static const lean_ctor_object l_Std_Time_Database_WindowsDb_inst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Time_Database_WindowsDb_inst___closed__0_value),((lean_object*)&l_Std_Time_Database_WindowsDb_inst___closed__1_value)}};
static const lean_object* l_Std_Time_Database_WindowsDb_inst___closed__2 = (const lean_object*)&l_Std_Time_Database_WindowsDb_inst___closed__2_value;
LEAN_EXPORT const lean_object* l_Std_Time_Database_WindowsDb_inst = (const lean_object*)&l_Std_Time_Database_WindowsDb_inst___closed__2_value;
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getNextTransition___boxed(lean_object* v_a_00___x40___internal___hyg_5_, lean_object* v_a_00___x40___internal___hyg_6_, lean_object* v_a_00___x40___internal___hyg_7_, lean_object* v_a_00___x40___internal___hyg_8_){
_start:
{
uint64_t v_a_00___x40___internal___hyg_2__boxed_9_; uint8_t v_a_00___x40___internal___hyg_3__boxed_10_; lean_object* v_res_11_; 
v_a_00___x40___internal___hyg_2__boxed_9_ = lean_unbox_uint64(v_a_00___x40___internal___hyg_6_);
lean_dec_ref(v_a_00___x40___internal___hyg_6_);
v_a_00___x40___internal___hyg_3__boxed_10_ = lean_unbox(v_a_00___x40___internal___hyg_7_);
v_res_11_ = lean_windows_get_next_transition(v_a_00___x40___internal___hyg_5_, v_a_00___x40___internal___hyg_2__boxed_9_, v_a_00___x40___internal___hyg_3__boxed_10_);
lean_dec_ref(v_a_00___x40___internal___hyg_5_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getLocalTimeZoneIdentifierAt___boxed(lean_object* v_a_00___x40___internal___hyg_14_, lean_object* v_a_00___x40___internal___hyg_15_){
_start:
{
uint64_t v_a_00___x40___internal___hyg_1__boxed_16_; lean_object* v_res_17_; 
v_a_00___x40___internal___hyg_1__boxed_16_ = lean_unbox_uint64(v_a_00___x40___internal___hyg_14_);
lean_dec_ref(v_a_00___x40___internal___hyg_14_);
v_res_17_ = lean_get_windows_local_timezone_id_at(v_a_00___x40___internal___hyg_1__boxed_16_);
return v_res_17_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___unboxed(lean_object* v_res_18_){
_start:
{
lean_object* v_offset_19_; lean_object* v_name_20_; lean_object* v_abbreviation_21_; uint8_t v_isDST_22_; uint8_t v___x_23_; uint8_t v___x_24_; lean_struct_o_u8_o_u8_u8_o v___s_25_; 
v_offset_19_ = lean_ctor_get(v_res_18_, 0);
v_name_20_ = lean_ctor_get(v_res_18_, 1);
v_abbreviation_21_ = lean_ctor_get(v_res_18_, 2);
v_isDST_22_ = lean_ctor_get_uint8(v_res_18_, sizeof(void*)*3);
v___x_23_ = 0;
v___x_24_ = 1;
lean_inc_ref(v_name_20_);
lean_inc_ref(v_abbreviation_21_);
lean_inc(v_offset_19_);
v___s_25_.f0 = v_offset_19_;
v___s_25_.f1 = v_isDST_22_;
v___s_25_.f2 = v_abbreviation_21_;
v___s_25_.f3 = v___x_23_;
v___s_25_.f4 = v___x_24_;
v___s_25_.f5 = v_name_20_;
return v___s_25_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime(lean_object* v_res_26_){
_start:
{
lean_struct_o_u8_o_u8_u8_o v___r_27_; lean_object* v___f_28_; uint8_t v___f_29_; lean_object* v___f_30_; uint8_t v___f_31_; uint8_t v___f_32_; lean_object* v___f_33_; lean_object* v___y_34_; 
v___r_27_ = l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___unboxed(v_res_26_);
v___f_28_ = v___r_27_.f0;
v___f_29_ = v___r_27_.f1;
v___f_30_ = v___r_27_.f2;
v___f_31_ = v___r_27_.f3;
v___f_32_ = v___r_27_.f4;
v___f_33_ = v___r_27_.f5;
v___y_34_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___y_34_, 0, v___f_28_);
lean_ctor_set(v___y_34_, 1, v___f_30_);
lean_ctor_set(v___y_34_, 2, v___f_33_);
lean_ctor_set_uint8(v___y_34_, sizeof(void*)*3, v___f_29_);
lean_ctor_set_uint8(v___y_34_, sizeof(void*)*3 + 1, v___f_31_);
lean_ctor_set_uint8(v___y_34_, sizeof(void*)*3 + 2, v___f_32_);
return v___y_34_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___unboxed___boxed(lean_object* v_res_35_){
_start:
{
lean_struct_o_u8_o_u8_u8_o v_res_36_; lean_object* v_r_37_; 
v_res_36_ = l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___unboxed(v_res_35_);
lean_dec_ref(v_res_35_);
v_r_37_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_37_, 0, v_res_36_.f0);
lean_ctor_set(v_r_37_, 1, lean_box(v_res_36_.f1));
lean_ctor_set(v_r_37_, 2, v_res_36_.f2);
lean_ctor_set(v_r_37_, 3, lean_box(v_res_36_.f3));
lean_ctor_set(v_r_37_, 4, lean_box(v_res_36_.f4));
lean_ctor_set(v_r_37_, 5, v_res_36_.f5);
return v_r_37_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime___boxed(lean_object* v_res_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime(v_res_38_);
lean_dec_ref(v_res_38_);
return v_res_39_;
}
}
static uint64_t _init_l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___closed__0(void){
_start:
{
lean_object* v___x_40_; uint64_t v___x_41_; 
v___x_40_ = lean_uint64_to_nat(32503690800ULL);
v___x_41_ = lean_int64_of_nat(v___x_40_);
lean_dec(v___x_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg(lean_object* v_id_42_, uint64_t v_fst_43_, lean_object* v_snd_44_){
_start:
{
uint8_t v___x_46_; lean_object* v___x_47_; 
v___x_46_ = 0;
v___x_47_ = lean_windows_get_next_transition(v_id_42_, v_fst_43_, v___x_46_);
if (lean_obj_tag(v___x_47_) == 0)
{
lean_object* v_a_48_; lean_object* v___x_50_; uint8_t v_isShared_51_; uint8_t v_isSharedCheck_83_; 
v_a_48_ = lean_ctor_get(v___x_47_, 0);
v_isSharedCheck_83_ = !lean_is_exclusive(v___x_47_);
if (v_isSharedCheck_83_ == 0)
{
v___x_50_ = v___x_47_;
v_isShared_51_ = v_isSharedCheck_83_;
goto v_resetjp_49_;
}
else
{
lean_inc(v_a_48_);
lean_dec(v___x_47_);
v___x_50_ = lean_box(0);
v_isShared_51_ = v_isSharedCheck_83_;
goto v_resetjp_49_;
}
v_resetjp_49_:
{
if (lean_obj_tag(v_a_48_) == 1)
{
lean_object* v_val_52_; lean_object* v_fst_53_; lean_object* v_snd_54_; lean_object* v___x_56_; uint8_t v_isShared_57_; uint8_t v_isSharedCheck_77_; 
v_val_52_ = lean_ctor_get(v_a_48_, 0);
lean_inc(v_val_52_);
lean_dec_ref_known(v_a_48_, 1);
v_fst_53_ = lean_ctor_get(v_val_52_, 0);
v_snd_54_ = lean_ctor_get(v_val_52_, 1);
v_isSharedCheck_77_ = !lean_is_exclusive(v_val_52_);
if (v_isSharedCheck_77_ == 0)
{
v___x_56_ = v_val_52_;
v_isShared_57_ = v_isSharedCheck_77_;
goto v_resetjp_55_;
}
else
{
lean_inc(v_snd_54_);
lean_inc(v_fst_53_);
lean_dec(v_val_52_);
v___x_56_ = lean_box(0);
v_isShared_57_ = v_isSharedCheck_77_;
goto v_resetjp_55_;
}
v_resetjp_55_:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; uint64_t v___x_70_; uint8_t v___x_71_; 
v___x_58_ = lean_int64_to_int_sint(v_fst_43_);
v___x_59_ = l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime(v_snd_54_);
lean_dec(v_snd_54_);
v___x_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
v___x_61_ = lean_array_push(v_snd_44_, v___x_60_);
v___x_70_ = lean_unbox_uint64(v_fst_53_);
v___x_71_ = lean_int64_dec_le(v___x_70_, v_fst_43_);
if (v___x_71_ == 0)
{
uint64_t v___x_72_; uint64_t v___x_73_; uint8_t v___x_74_; 
v___x_72_ = lean_uint64_once(&l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___closed__0, &l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___closed__0_once, _init_l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___closed__0);
v___x_73_ = lean_unbox_uint64(v_fst_53_);
v___x_74_ = lean_int64_dec_le(v___x_72_, v___x_73_);
if (v___x_74_ == 0)
{
uint64_t v___x_75_; 
lean_del_object(v___x_56_);
lean_del_object(v___x_50_);
v___x_75_ = lean_unbox_uint64(v_fst_53_);
lean_dec(v_fst_53_);
v_fst_43_ = v___x_75_;
v_snd_44_ = v___x_61_;
goto _start;
}
else
{
lean_dec(v_fst_53_);
goto v___jp_62_;
}
}
else
{
lean_dec(v_fst_53_);
goto v___jp_62_;
}
v___jp_62_:
{
lean_object* v___x_63_; lean_object* v___x_65_; 
v___x_63_ = lean_box_uint64(v_fst_43_);
if (v_isShared_57_ == 0)
{
lean_ctor_set(v___x_56_, 1, v___x_61_);
lean_ctor_set(v___x_56_, 0, v___x_63_);
v___x_65_ = v___x_56_;
goto v_reusejp_64_;
}
else
{
lean_object* v_reuseFailAlloc_69_; 
v_reuseFailAlloc_69_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_69_, 0, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_69_, 1, v___x_61_);
v___x_65_ = v_reuseFailAlloc_69_;
goto v_reusejp_64_;
}
v_reusejp_64_:
{
lean_object* v___x_67_; 
if (v_isShared_51_ == 0)
{
lean_ctor_set(v___x_50_, 0, v___x_65_);
v___x_67_ = v___x_50_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
}
}
else
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_81_; 
lean_dec(v_a_48_);
v___x_78_ = lean_box_uint64(v_fst_43_);
v___x_79_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
lean_ctor_set(v___x_79_, 1, v_snd_44_);
if (v_isShared_51_ == 0)
{
lean_ctor_set(v___x_50_, 0, v___x_79_);
v___x_81_ = v___x_50_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v___x_79_);
v___x_81_ = v_reuseFailAlloc_82_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
return v___x_81_;
}
}
}
}
else
{
lean_object* v_a_84_; lean_object* v___x_86_; uint8_t v_isShared_87_; uint8_t v_isSharedCheck_91_; 
lean_dec_ref(v_snd_44_);
v_a_84_ = lean_ctor_get(v___x_47_, 0);
v_isSharedCheck_91_ = !lean_is_exclusive(v___x_47_);
if (v_isSharedCheck_91_ == 0)
{
v___x_86_ = v___x_47_;
v_isShared_87_ = v_isSharedCheck_91_;
goto v_resetjp_85_;
}
else
{
lean_inc(v_a_84_);
lean_dec(v___x_47_);
v___x_86_ = lean_box(0);
v_isShared_87_ = v_isSharedCheck_91_;
goto v_resetjp_85_;
}
v_resetjp_85_:
{
lean_object* v___x_89_; 
if (v_isShared_87_ == 0)
{
v___x_89_ = v___x_86_;
goto v_reusejp_88_;
}
else
{
lean_object* v_reuseFailAlloc_90_; 
v_reuseFailAlloc_90_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_90_, 0, v_a_84_);
v___x_89_ = v_reuseFailAlloc_90_;
goto v_reusejp_88_;
}
v_reusejp_88_:
{
return v___x_89_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg___boxed(lean_object* v_id_92_, lean_object* v_fst_93_, lean_object* v_snd_94_, lean_object* v___y_95_){
_start:
{
uint64_t v_fst_boxed_96_; lean_object* v_res_97_; 
v_fst_boxed_96_ = lean_unbox_uint64(v_fst_93_);
lean_dec_ref(v_fst_93_);
v_res_97_ = l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg(v_id_92_, v_fst_boxed_96_, v_snd_94_);
lean_dec_ref(v_id_92_);
return v_res_97_;
}
}
static uint64_t _init_l_Std_Time_Database_Windows_getZoneRules___closed__0(void){
_start:
{
lean_object* v___x_98_; uint64_t v___x_99_; 
v___x_98_ = lean_unsigned_to_nat(2147483648u);
v___x_99_ = lean_int64_of_nat(v___x_98_);
lean_dec(v___x_98_);
return v___x_99_;
}
}
static uint64_t _init_l_Std_Time_Database_Windows_getZoneRules___closed__1(void){
_start:
{
uint64_t v___x_100_; uint64_t v_start_101_; 
v___x_100_ = lean_uint64_once(&l_Std_Time_Database_Windows_getZoneRules___closed__0, &l_Std_Time_Database_Windows_getZoneRules___closed__0_once, _init_l_Std_Time_Database_Windows_getZoneRules___closed__0);
v_start_101_ = lean_int64_neg(v___x_100_);
return v_start_101_;
}
}
static lean_object* _init_l_Std_Time_Database_Windows_getZoneRules___closed__4(void){
_start:
{
lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_105_ = ((lean_object*)(l_Std_Time_Database_Windows_getZoneRules___closed__3));
v___x_106_ = lean_mk_io_user_error(v___x_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getZoneRules(lean_object* v_id_107_){
_start:
{
uint64_t v_start_109_; lean_object* v_transitions_110_; uint8_t v___x_111_; lean_object* v___x_112_; 
v_start_109_ = lean_uint64_once(&l_Std_Time_Database_Windows_getZoneRules___closed__1, &l_Std_Time_Database_Windows_getZoneRules___closed__1_once, _init_l_Std_Time_Database_Windows_getZoneRules___closed__1);
v_transitions_110_ = ((lean_object*)(l_Std_Time_Database_Windows_getZoneRules___closed__2));
v___x_111_ = 1;
v___x_112_ = lean_windows_get_next_transition(v_id_107_, v_start_109_, v___x_111_);
if (lean_obj_tag(v___x_112_) == 0)
{
lean_object* v_a_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_144_; 
v_a_113_ = lean_ctor_get(v___x_112_, 0);
v_isSharedCheck_144_ = !lean_is_exclusive(v___x_112_);
if (v_isSharedCheck_144_ == 0)
{
v___x_115_ = v___x_112_;
v_isShared_116_ = v_isSharedCheck_144_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_a_113_);
lean_dec(v___x_112_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_144_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
if (lean_obj_tag(v_a_113_) == 1)
{
lean_object* v_val_117_; lean_object* v_snd_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
lean_del_object(v___x_115_);
v_val_117_ = lean_ctor_get(v_a_113_, 0);
lean_inc(v_val_117_);
lean_dec_ref_known(v_a_113_, 1);
v_snd_118_ = lean_ctor_get(v_val_117_, 1);
lean_inc(v_snd_118_);
lean_dec(v_val_117_);
v___x_119_ = l___private_Std_Time_Zoned_Database_Windows_0__Std_Time_Database_Windows_getZoneRules_toLocalTime(v_snd_118_);
lean_dec(v_snd_118_);
v___x_120_ = l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg(v_id_107_, v_start_109_, v_transitions_110_);
if (lean_obj_tag(v___x_120_) == 0)
{
lean_object* v_a_121_; lean_object* v___x_123_; uint8_t v_isShared_124_; uint8_t v_isSharedCheck_131_; 
v_a_121_ = lean_ctor_get(v___x_120_, 0);
v_isSharedCheck_131_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_131_ == 0)
{
v___x_123_ = v___x_120_;
v_isShared_124_ = v_isSharedCheck_131_;
goto v_resetjp_122_;
}
else
{
lean_inc(v_a_121_);
lean_dec(v___x_120_);
v___x_123_ = lean_box(0);
v_isShared_124_ = v_isSharedCheck_131_;
goto v_resetjp_122_;
}
v_resetjp_122_:
{
lean_object* v_snd_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_129_; 
v_snd_125_ = lean_ctor_get(v_a_121_, 1);
lean_inc(v_snd_125_);
lean_dec(v_a_121_);
v___x_126_ = lean_box(0);
v___x_127_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_127_, 0, v___x_119_);
lean_ctor_set(v___x_127_, 1, v_snd_125_);
lean_ctor_set(v___x_127_, 2, v___x_126_);
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 0, v___x_127_);
v___x_129_ = v___x_123_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v___x_127_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
}
else
{
lean_object* v_a_132_; lean_object* v___x_134_; uint8_t v_isShared_135_; uint8_t v_isSharedCheck_139_; 
lean_dec_ref(v___x_119_);
v_a_132_ = lean_ctor_get(v___x_120_, 0);
v_isSharedCheck_139_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_139_ == 0)
{
v___x_134_ = v___x_120_;
v_isShared_135_ = v_isSharedCheck_139_;
goto v_resetjp_133_;
}
else
{
lean_inc(v_a_132_);
lean_dec(v___x_120_);
v___x_134_ = lean_box(0);
v_isShared_135_ = v_isSharedCheck_139_;
goto v_resetjp_133_;
}
v_resetjp_133_:
{
lean_object* v___x_137_; 
if (v_isShared_135_ == 0)
{
v___x_137_ = v___x_134_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v_a_132_);
v___x_137_ = v_reuseFailAlloc_138_;
goto v_reusejp_136_;
}
v_reusejp_136_:
{
return v___x_137_;
}
}
}
}
else
{
lean_object* v___x_140_; lean_object* v___x_142_; 
lean_dec(v_a_113_);
v___x_140_ = lean_obj_once(&l_Std_Time_Database_Windows_getZoneRules___closed__4, &l_Std_Time_Database_Windows_getZoneRules___closed__4_once, _init_l_Std_Time_Database_Windows_getZoneRules___closed__4);
if (v_isShared_116_ == 0)
{
lean_ctor_set_tag(v___x_115_, 1);
lean_ctor_set(v___x_115_, 0, v___x_140_);
v___x_142_ = v___x_115_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_143_; 
v_reuseFailAlloc_143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_143_, 0, v___x_140_);
v___x_142_ = v_reuseFailAlloc_143_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
return v___x_142_;
}
}
}
}
else
{
lean_object* v_a_145_; lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_152_; 
v_a_145_ = lean_ctor_get(v___x_112_, 0);
v_isSharedCheck_152_ = !lean_is_exclusive(v___x_112_);
if (v_isSharedCheck_152_ == 0)
{
v___x_147_ = v___x_112_;
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
else
{
lean_inc(v_a_145_);
lean_dec(v___x_112_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_152_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_150_; 
if (v_isShared_148_ == 0)
{
v___x_150_ = v___x_147_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_a_145_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_Database_Windows_getZoneRules___boxed(lean_object* v_id_153_, lean_object* v_a_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Std_Time_Database_Windows_getZoneRules(v_id_153_);
lean_dec_ref(v_id_153_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Nat_cast___at___00Std_Time_Database_Windows_getZoneRules_spec__0_spec__0(lean_object* v_a_156_){
_start:
{
lean_object* v___x_157_; 
v___x_157_ = lean_nat_to_int(v_a_156_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Time_Database_Windows_getZoneRules_spec__0(lean_object* v_a_158_){
_start:
{
lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_159_ = lean_nat_to_int(v_a_158_);
v___x_160_ = l_Rat_ofInt(v___x_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat(lean_object* v_id_161_, lean_object* v_inst_162_, uint64_t v_fst_163_, lean_object* v_snd_164_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg(v_id_161_, v_fst_163_, v_snd_164_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___boxed(lean_object* v_id_167_, lean_object* v_inst_168_, lean_object* v_fst_169_, lean_object* v_snd_170_, lean_object* v___y_171_){
_start:
{
uint64_t v_fst_boxed_172_; lean_object* v_res_173_; 
v_fst_boxed_172_ = lean_unbox_uint64(v_fst_169_);
lean_dec_ref(v_fst_169_);
v_res_173_ = l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat(v_id_167_, v_inst_168_, v_fst_boxed_172_, v_snd_170_);
lean_dec_ref(v_id_167_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1(lean_object* v_id_174_, lean_object* v_inst_175_, lean_object* v_a_176_){
_start:
{
lean_object* v___f_178_; lean_object* v___f_179_; uint64_t v___x_180_; lean_object* v___x_181_; 
v___f_178_ = lean_ctor_get(v_a_176_, 0);
lean_inc(v___f_178_);
v___f_179_ = lean_ctor_get(v_a_176_, 1);
lean_inc(v___f_179_);
lean_dec_ref(v_a_176_);
v___x_180_ = lean_unbox_uint64(v___f_178_);
lean_dec(v___f_178_);
v___x_181_ = l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___flat___redArg(v_id_174_, v___x_180_, v___f_179_);
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1___boxed(lean_object* v_id_182_, lean_object* v_inst_183_, lean_object* v_a_184_, lean_object* v___y_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l___private_Init_While_0__repeatM_erased___at___00Std_Time_Database_Windows_getZoneRules_spec__1(v_id_182_, v_inst_183_, v_a_184_);
lean_dec_ref(v_id_182_);
return v_res_186_;
}
}
static lean_object* _init_l_Std_Time_Database_WindowsDb_default(void){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = lean_box(0);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__0(lean_object* v_x_188_, lean_object* v_id_189_){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = l_Std_Time_Database_Windows_getZoneRules(v_id_189_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__0___boxed(lean_object* v_x_192_, lean_object* v_id_193_, lean_object* v___y_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_Std_Time_Database_WindowsDb_inst___lam__0(v_x_192_, v_id_193_);
lean_dec_ref(v_id_193_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__1(lean_object* v_x_196_){
_start:
{
uint64_t v___x_198_; lean_object* v___x_199_; 
v___x_198_ = lean_uint64_once(&l_Std_Time_Database_Windows_getZoneRules___closed__1, &l_Std_Time_Database_Windows_getZoneRules___closed__1_once, _init_l_Std_Time_Database_Windows_getZoneRules___closed__1);
v___x_199_ = lean_get_windows_local_timezone_id_at(v___x_198_);
if (lean_obj_tag(v___x_199_) == 0)
{
lean_object* v_a_200_; lean_object* v___x_201_; 
v_a_200_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_a_200_);
lean_dec_ref_known(v___x_199_, 1);
v___x_201_ = l_Std_Time_Database_Windows_getZoneRules(v_a_200_);
lean_dec(v_a_200_);
return v___x_201_;
}
else
{
lean_object* v_a_202_; lean_object* v___x_204_; uint8_t v_isShared_205_; uint8_t v_isSharedCheck_209_; 
v_a_202_ = lean_ctor_get(v___x_199_, 0);
v_isSharedCheck_209_ = !lean_is_exclusive(v___x_199_);
if (v_isSharedCheck_209_ == 0)
{
v___x_204_ = v___x_199_;
v_isShared_205_ = v_isSharedCheck_209_;
goto v_resetjp_203_;
}
else
{
lean_inc(v_a_202_);
lean_dec(v___x_199_);
v___x_204_ = lean_box(0);
v_isShared_205_ = v_isSharedCheck_209_;
goto v_resetjp_203_;
}
v_resetjp_203_:
{
lean_object* v___x_207_; 
if (v_isShared_205_ == 0)
{
v___x_207_ = v___x_204_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v_a_202_);
v___x_207_ = v_reuseFailAlloc_208_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
return v___x_207_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_Database_WindowsDb_inst___lam__1___boxed(lean_object* v_x_210_, lean_object* v___y_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_Std_Time_Database_WindowsDb_inst___lam__1(v_x_210_);
return v_res_212_;
}
}
lean_object* runtime_initialize_Init_Data_SInt_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_Zoned_Database_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Time_Zoned_Database_Windows(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_SInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_Database_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Time_Database_WindowsDb_default = _init_l_Std_Time_Database_WindowsDb_default();
lean_mark_persistent(l_Std_Time_Database_WindowsDb_default);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Time_Zoned_Database_Windows(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_SInt_Basic(uint8_t builtin);
lean_object* initialize_Std_Time_Zoned_Database_Basic(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Time_Zoned_Database_Windows(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_SInt_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_Zoned_Database_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_Database_Windows(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Time_Zoned_Database_Windows(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Time_Zoned_Database_Windows(builtin);
}
#ifdef __cplusplus
}
#endif
