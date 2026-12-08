// Lean compiler output
// Module: Std.Time.Zoned
// Imports: public import Std.Time.Zoned.ZoneRules public import Std.Time.Zoned.Database public import Std.Time.DateTime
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
typedef struct lean_struct_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; } lean_struct_o_o_o_u8;
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Std_Time_Duration_ofNanoseconds(lean_object*);
lean_object* l_Std_Time_PlainDateTime_ofWallTime(lean_object*);
lean_object* lean_get_current_time();
lean_object* l_Std_Time_Database_defaultGetLocalZoneRules();
lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(lean_object*, lean_object*);
lean_struct_o_o_o_u8 l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(lean_object*);
lean_object* l_Std_Time_PlainDateTime_toWallTime(lean_object*);
lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt(lean_object*, lean_object*);
lean_object* lean_mk_thunk(lean_object*);
lean_object* lean_thunk_get_own(lean_object*);
extern lean_object* l_Std_Time_PlainTime_midnight;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone(lean_object*);
lean_object* l_Std_Time_Database_defaultGetZoneRules(lean_object*);
static lean_once_cell_t l_Std_Time_PlainDateTime_now___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_PlainDateTime_now___closed__0;
static lean_once_cell_t l_Std_Time_PlainDateTime_now___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_PlainDateTime_now___closed__1;
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_now();
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_now___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_now();
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_now___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainTime_now();
LEAN_EXPORT lean_object* l_Std_Time_PlainTime_now___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now();
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_nowAt(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_nowAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDate___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDate___lam__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Std_Time_DateTime_ofLocalDate___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_DateTime_ofLocalDate___closed__0;
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDate(lean_object*, lean_object*);
static const lean_array_object l_Std_Time_DateTime_ofLocalDateWithZone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Time_DateTime_ofLocalDateWithZone___closed__0 = (const lean_object*)&l_Std_Time_DateTime_ofLocalDateWithZone___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDateWithZone(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDateWithZone___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainDate(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainDate___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainTime(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainTime___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_toTimestamp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_toTimestampWithZone(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_toTimestampWithZone___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_toTimestamp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_toTimestampWithZone(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_toTimestampWithZone___boxed(lean_object*, lean_object*);
static lean_object* _init_l_Std_Time_PlainDateTime_now___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; 
v___x_1_ = lean_unsigned_to_nat(0u);
v___x_2_ = lean_nat_to_int(v___x_1_);
return v___x_2_;
}
}
static lean_object* _init_l_Std_Time_PlainDateTime_now___closed__1(void){
_start:
{
lean_object* v___x_3_; lean_object* v___x_4_; 
v___x_3_ = lean_unsigned_to_nat(1000000000u);
v___x_4_ = lean_nat_to_int(v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_now(){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_get_current_time();
if (lean_obj_tag(v___x_6_) == 0)
{
lean_object* v_a_7_; lean_object* v___x_8_; 
v_a_7_ = lean_ctor_get(v___x_6_, 0);
lean_inc(v_a_7_);
lean_dec_ref_known(v___x_6_, 1);
v___x_8_ = l_Std_Time_Database_defaultGetLocalZoneRules();
if (lean_obj_tag(v___x_8_) == 0)
{
lean_object* v_a_9_; lean_object* v___x_11_; uint8_t v_isShared_12_; uint8_t v_isSharedCheck_32_; 
v_a_9_ = lean_ctor_get(v___x_8_, 0);
v_isSharedCheck_32_ = !lean_is_exclusive(v___x_8_);
if (v_isSharedCheck_32_ == 0)
{
v___x_11_ = v___x_8_;
v_isShared_12_ = v_isSharedCheck_32_;
goto v_resetjp_10_;
}
else
{
lean_inc(v_a_9_);
lean_dec(v___x_8_);
v___x_11_ = lean_box(0);
v_isShared_12_ = v_isSharedCheck_32_;
goto v_resetjp_10_;
}
v_resetjp_10_:
{
lean_object* v___x_13_; lean_struct_o_o_o_u8 v___x_14_; lean_object* v_offset_15_; lean_object* v___f_16_; lean_object* v___f_17_; lean_object* v_second_18_; lean_object* v_nano_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v_nanos_23_; lean_object* v___x_24_; lean_object* v_nanos_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_30_; 
v___x_13_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(v_a_9_, v_a_7_);
v___x_14_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v___x_13_);
lean_dec_ref(v___x_13_);
v_offset_15_ = v___x_14_.f0;
v___f_16_ = v___x_14_.f1;
lean_dec_ref(v___f_16_);
v___f_17_ = v___x_14_.f2;
lean_dec_ref(v___f_17_);
v_second_18_ = lean_ctor_get(v_a_7_, 0);
lean_inc(v_second_18_);
v_nano_19_ = lean_ctor_get(v_a_7_, 1);
lean_inc(v_nano_19_);
lean_dec(v_a_7_);
v___x_20_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__0, &l_Std_Time_PlainDateTime_now___closed__0_once, _init_l_Std_Time_PlainDateTime_now___closed__0);
v___x_21_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_22_ = lean_int_mul(v_second_18_, v___x_21_);
lean_dec(v_second_18_);
v_nanos_23_ = lean_int_add(v___x_22_, v_nano_19_);
lean_dec(v_nano_19_);
lean_dec(v___x_22_);
v___x_24_ = lean_int_mul(v_offset_15_, v___x_21_);
lean_dec(v_offset_15_);
v_nanos_25_ = lean_int_add(v___x_24_, v___x_20_);
lean_dec(v___x_24_);
v___x_26_ = lean_int_add(v_nanos_23_, v_nanos_25_);
lean_dec(v_nanos_25_);
lean_dec(v_nanos_23_);
v___x_27_ = l_Std_Time_Duration_ofNanoseconds(v___x_26_);
lean_dec(v___x_26_);
v___x_28_ = l_Std_Time_PlainDateTime_ofWallTime(v___x_27_);
if (v_isShared_12_ == 0)
{
lean_ctor_set(v___x_11_, 0, v___x_28_);
v___x_30_ = v___x_11_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v___x_28_);
v___x_30_ = v_reuseFailAlloc_31_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
return v___x_30_;
}
}
}
else
{
lean_object* v_a_33_; lean_object* v___x_35_; uint8_t v_isShared_36_; uint8_t v_isSharedCheck_40_; 
lean_dec(v_a_7_);
v_a_33_ = lean_ctor_get(v___x_8_, 0);
v_isSharedCheck_40_ = !lean_is_exclusive(v___x_8_);
if (v_isSharedCheck_40_ == 0)
{
v___x_35_ = v___x_8_;
v_isShared_36_ = v_isSharedCheck_40_;
goto v_resetjp_34_;
}
else
{
lean_inc(v_a_33_);
lean_dec(v___x_8_);
v___x_35_ = lean_box(0);
v_isShared_36_ = v_isSharedCheck_40_;
goto v_resetjp_34_;
}
v_resetjp_34_:
{
lean_object* v___x_38_; 
if (v_isShared_36_ == 0)
{
v___x_38_ = v___x_35_;
goto v_reusejp_37_;
}
else
{
lean_object* v_reuseFailAlloc_39_; 
v_reuseFailAlloc_39_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_39_, 0, v_a_33_);
v___x_38_ = v_reuseFailAlloc_39_;
goto v_reusejp_37_;
}
v_reusejp_37_:
{
return v___x_38_;
}
}
}
}
else
{
lean_object* v_a_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_48_; 
v_a_41_ = lean_ctor_get(v___x_6_, 0);
v_isSharedCheck_48_ = !lean_is_exclusive(v___x_6_);
if (v_isSharedCheck_48_ == 0)
{
v___x_43_ = v___x_6_;
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_a_41_);
lean_dec(v___x_6_);
v___x_43_ = lean_box(0);
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
v_resetjp_42_:
{
lean_object* v___x_46_; 
if (v_isShared_44_ == 0)
{
v___x_46_ = v___x_43_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v_a_41_);
v___x_46_ = v_reuseFailAlloc_47_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
return v___x_46_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_now___boxed(lean_object* v_a_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Std_Time_PlainDateTime_now();
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_now(){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = lean_get_current_time();
if (lean_obj_tag(v___x_52_) == 0)
{
lean_object* v_a_53_; lean_object* v___x_54_; 
v_a_53_ = lean_ctor_get(v___x_52_, 0);
lean_inc(v_a_53_);
lean_dec_ref_known(v___x_52_, 1);
v___x_54_ = l_Std_Time_Database_defaultGetLocalZoneRules();
if (lean_obj_tag(v___x_54_) == 0)
{
lean_object* v_a_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_79_; 
v_a_55_ = lean_ctor_get(v___x_54_, 0);
v_isSharedCheck_79_ = !lean_is_exclusive(v___x_54_);
if (v_isSharedCheck_79_ == 0)
{
v___x_57_ = v___x_54_;
v_isShared_58_ = v_isSharedCheck_79_;
goto v_resetjp_56_;
}
else
{
lean_inc(v_a_55_);
lean_dec(v___x_54_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_79_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_59_; lean_struct_o_o_o_u8 v___x_60_; lean_object* v_offset_61_; lean_object* v___f_62_; lean_object* v___f_63_; lean_object* v_second_64_; lean_object* v_nano_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v_nanos_69_; lean_object* v___x_70_; lean_object* v_nanos_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v_date_75_; lean_object* v___x_77_; 
v___x_59_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(v_a_55_, v_a_53_);
v___x_60_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v___x_59_);
lean_dec_ref(v___x_59_);
v_offset_61_ = v___x_60_.f0;
v___f_62_ = v___x_60_.f1;
lean_dec_ref(v___f_62_);
v___f_63_ = v___x_60_.f2;
lean_dec_ref(v___f_63_);
v_second_64_ = lean_ctor_get(v_a_53_, 0);
lean_inc(v_second_64_);
v_nano_65_ = lean_ctor_get(v_a_53_, 1);
lean_inc(v_nano_65_);
lean_dec(v_a_53_);
v___x_66_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__0, &l_Std_Time_PlainDateTime_now___closed__0_once, _init_l_Std_Time_PlainDateTime_now___closed__0);
v___x_67_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_68_ = lean_int_mul(v_second_64_, v___x_67_);
lean_dec(v_second_64_);
v_nanos_69_ = lean_int_add(v___x_68_, v_nano_65_);
lean_dec(v_nano_65_);
lean_dec(v___x_68_);
v___x_70_ = lean_int_mul(v_offset_61_, v___x_67_);
lean_dec(v_offset_61_);
v_nanos_71_ = lean_int_add(v___x_70_, v___x_66_);
lean_dec(v___x_70_);
v___x_72_ = lean_int_add(v_nanos_69_, v_nanos_71_);
lean_dec(v_nanos_71_);
lean_dec(v_nanos_69_);
v___x_73_ = l_Std_Time_Duration_ofNanoseconds(v___x_72_);
lean_dec(v___x_72_);
v___x_74_ = l_Std_Time_PlainDateTime_ofWallTime(v___x_73_);
v_date_75_ = lean_ctor_get(v___x_74_, 0);
lean_inc_ref(v_date_75_);
lean_dec_ref(v___x_74_);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 0, v_date_75_);
v___x_77_ = v___x_57_;
goto v_reusejp_76_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v_date_75_);
v___x_77_ = v_reuseFailAlloc_78_;
goto v_reusejp_76_;
}
v_reusejp_76_:
{
return v___x_77_;
}
}
}
else
{
lean_object* v_a_80_; lean_object* v___x_82_; uint8_t v_isShared_83_; uint8_t v_isSharedCheck_87_; 
lean_dec(v_a_53_);
v_a_80_ = lean_ctor_get(v___x_54_, 0);
v_isSharedCheck_87_ = !lean_is_exclusive(v___x_54_);
if (v_isSharedCheck_87_ == 0)
{
v___x_82_ = v___x_54_;
v_isShared_83_ = v_isSharedCheck_87_;
goto v_resetjp_81_;
}
else
{
lean_inc(v_a_80_);
lean_dec(v___x_54_);
v___x_82_ = lean_box(0);
v_isShared_83_ = v_isSharedCheck_87_;
goto v_resetjp_81_;
}
v_resetjp_81_:
{
lean_object* v___x_85_; 
if (v_isShared_83_ == 0)
{
v___x_85_ = v___x_82_;
goto v_reusejp_84_;
}
else
{
lean_object* v_reuseFailAlloc_86_; 
v_reuseFailAlloc_86_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_86_, 0, v_a_80_);
v___x_85_ = v_reuseFailAlloc_86_;
goto v_reusejp_84_;
}
v_reusejp_84_:
{
return v___x_85_;
}
}
}
}
else
{
lean_object* v_a_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_95_; 
v_a_88_ = lean_ctor_get(v___x_52_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_52_);
if (v_isSharedCheck_95_ == 0)
{
v___x_90_ = v___x_52_;
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_a_88_);
lean_dec(v___x_52_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_95_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
lean_object* v___x_93_; 
if (v_isShared_91_ == 0)
{
v___x_93_ = v___x_90_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v_a_88_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_now___boxed(lean_object* v_a_96_){
_start:
{
lean_object* v_res_97_; 
v_res_97_ = l_Std_Time_PlainDate_now();
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainTime_now(){
_start:
{
lean_object* v___x_99_; 
v___x_99_ = lean_get_current_time();
if (lean_obj_tag(v___x_99_) == 0)
{
lean_object* v_a_100_; lean_object* v___x_101_; 
v_a_100_ = lean_ctor_get(v___x_99_, 0);
lean_inc(v_a_100_);
lean_dec_ref_known(v___x_99_, 1);
v___x_101_ = l_Std_Time_Database_defaultGetLocalZoneRules();
if (lean_obj_tag(v___x_101_) == 0)
{
lean_object* v_a_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_126_; 
v_a_102_ = lean_ctor_get(v___x_101_, 0);
v_isSharedCheck_126_ = !lean_is_exclusive(v___x_101_);
if (v_isSharedCheck_126_ == 0)
{
v___x_104_ = v___x_101_;
v_isShared_105_ = v_isSharedCheck_126_;
goto v_resetjp_103_;
}
else
{
lean_inc(v_a_102_);
lean_dec(v___x_101_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_126_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_106_; lean_struct_o_o_o_u8 v___x_107_; lean_object* v_offset_108_; lean_object* v___f_109_; lean_object* v___f_110_; lean_object* v_second_111_; lean_object* v_nano_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v_nanos_116_; lean_object* v___x_117_; lean_object* v_nanos_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v_time_122_; lean_object* v___x_124_; 
v___x_106_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(v_a_102_, v_a_100_);
v___x_107_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v___x_106_);
lean_dec_ref(v___x_106_);
v_offset_108_ = v___x_107_.f0;
v___f_109_ = v___x_107_.f1;
lean_dec_ref(v___f_109_);
v___f_110_ = v___x_107_.f2;
lean_dec_ref(v___f_110_);
v_second_111_ = lean_ctor_get(v_a_100_, 0);
lean_inc(v_second_111_);
v_nano_112_ = lean_ctor_get(v_a_100_, 1);
lean_inc(v_nano_112_);
lean_dec(v_a_100_);
v___x_113_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__0, &l_Std_Time_PlainDateTime_now___closed__0_once, _init_l_Std_Time_PlainDateTime_now___closed__0);
v___x_114_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_115_ = lean_int_mul(v_second_111_, v___x_114_);
lean_dec(v_second_111_);
v_nanos_116_ = lean_int_add(v___x_115_, v_nano_112_);
lean_dec(v_nano_112_);
lean_dec(v___x_115_);
v___x_117_ = lean_int_mul(v_offset_108_, v___x_114_);
lean_dec(v_offset_108_);
v_nanos_118_ = lean_int_add(v___x_117_, v___x_113_);
lean_dec(v___x_117_);
v___x_119_ = lean_int_add(v_nanos_116_, v_nanos_118_);
lean_dec(v_nanos_118_);
lean_dec(v_nanos_116_);
v___x_120_ = l_Std_Time_Duration_ofNanoseconds(v___x_119_);
lean_dec(v___x_119_);
v___x_121_ = l_Std_Time_PlainDateTime_ofWallTime(v___x_120_);
v_time_122_ = lean_ctor_get(v___x_121_, 1);
lean_inc_ref(v_time_122_);
lean_dec_ref(v___x_121_);
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 0, v_time_122_);
v___x_124_ = v___x_104_;
goto v_reusejp_123_;
}
else
{
lean_object* v_reuseFailAlloc_125_; 
v_reuseFailAlloc_125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_125_, 0, v_time_122_);
v___x_124_ = v_reuseFailAlloc_125_;
goto v_reusejp_123_;
}
v_reusejp_123_:
{
return v___x_124_;
}
}
}
else
{
lean_object* v_a_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_134_; 
lean_dec(v_a_100_);
v_a_127_ = lean_ctor_get(v___x_101_, 0);
v_isSharedCheck_134_ = !lean_is_exclusive(v___x_101_);
if (v_isSharedCheck_134_ == 0)
{
v___x_129_ = v___x_101_;
v_isShared_130_ = v_isSharedCheck_134_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_a_127_);
lean_dec(v___x_101_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_134_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v___x_132_; 
if (v_isShared_130_ == 0)
{
v___x_132_ = v___x_129_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v_a_127_);
v___x_132_ = v_reuseFailAlloc_133_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
return v___x_132_;
}
}
}
}
else
{
lean_object* v_a_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_142_; 
v_a_135_ = lean_ctor_get(v___x_99_, 0);
v_isSharedCheck_142_ = !lean_is_exclusive(v___x_99_);
if (v_isSharedCheck_142_ == 0)
{
v___x_137_ = v___x_99_;
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_a_135_);
lean_dec(v___x_99_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_142_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_140_; 
if (v_isShared_138_ == 0)
{
v___x_140_ = v___x_137_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v_a_135_);
v___x_140_ = v_reuseFailAlloc_141_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
return v___x_140_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainTime_now___boxed(lean_object* v_a_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Std_Time_PlainTime_now();
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now___lam__0(lean_object* v_tz_145_, lean_object* v_a_146_, lean_object* v_x_147_){
_start:
{
lean_object* v_offset_148_; lean_object* v_second_149_; lean_object* v_nano_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v_nanos_154_; lean_object* v___x_155_; lean_object* v_nanos_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v_offset_148_ = lean_ctor_get(v_tz_145_, 0);
v_second_149_ = lean_ctor_get(v_a_146_, 0);
v_nano_150_ = lean_ctor_get(v_a_146_, 1);
v___x_151_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__0, &l_Std_Time_PlainDateTime_now___closed__0_once, _init_l_Std_Time_PlainDateTime_now___closed__0);
v___x_152_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_153_ = lean_int_mul(v_second_149_, v___x_152_);
v_nanos_154_ = lean_int_add(v___x_153_, v_nano_150_);
lean_dec(v___x_153_);
v___x_155_ = lean_int_mul(v_offset_148_, v___x_152_);
v_nanos_156_ = lean_int_add(v___x_155_, v___x_151_);
lean_dec(v___x_155_);
v___x_157_ = lean_int_add(v_nanos_154_, v_nanos_156_);
lean_dec(v_nanos_156_);
lean_dec(v_nanos_154_);
v___x_158_ = l_Std_Time_Duration_ofNanoseconds(v___x_157_);
lean_dec(v___x_157_);
v___x_159_ = l_Std_Time_PlainDateTime_ofWallTime(v___x_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now___lam__0___boxed(lean_object* v_tz_160_, lean_object* v_a_161_, lean_object* v_x_162_){
_start:
{
lean_object* v_res_163_; 
v_res_163_ = l_Std_Time_DateTime_now___lam__0(v_tz_160_, v_a_161_, v_x_162_);
lean_dec_ref(v_a_161_);
lean_dec_ref(v_tz_160_);
return v_res_163_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now(){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = lean_get_current_time();
if (lean_obj_tag(v___x_165_) == 0)
{
lean_object* v_a_166_; lean_object* v___x_167_; 
v_a_166_ = lean_ctor_get(v___x_165_, 0);
lean_inc(v_a_166_);
lean_dec_ref_known(v___x_165_, 1);
v___x_167_ = l_Std_Time_Database_defaultGetLocalZoneRules();
if (lean_obj_tag(v___x_167_) == 0)
{
lean_object* v_a_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_179_; 
v_a_168_ = lean_ctor_get(v___x_167_, 0);
v_isSharedCheck_179_ = !lean_is_exclusive(v___x_167_);
if (v_isSharedCheck_179_ == 0)
{
v___x_170_ = v___x_167_;
v_isShared_171_ = v_isSharedCheck_179_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_a_168_);
lean_dec(v___x_167_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_179_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
lean_object* v_tz_172_; lean_object* v___f_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_177_; 
lean_inc(v_a_168_);
v_tz_172_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt(v_a_168_, v_a_166_);
lean_inc(v_a_166_);
lean_inc_ref(v_tz_172_);
v___f_173_ = lean_alloc_closure((void*)(l_Std_Time_DateTime_now___lam__0___boxed), 3, 2);
lean_closure_set(v___f_173_, 0, v_tz_172_);
lean_closure_set(v___f_173_, 1, v_a_166_);
v___x_174_ = lean_mk_thunk(v___f_173_);
v___x_175_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_175_, 0, v___x_174_);
lean_ctor_set(v___x_175_, 1, v_a_166_);
lean_ctor_set(v___x_175_, 2, v_a_168_);
lean_ctor_set(v___x_175_, 3, v_tz_172_);
if (v_isShared_171_ == 0)
{
lean_ctor_set(v___x_170_, 0, v___x_175_);
v___x_177_ = v___x_170_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v___x_175_);
v___x_177_ = v_reuseFailAlloc_178_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
return v___x_177_;
}
}
}
else
{
lean_object* v_a_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_187_; 
lean_dec(v_a_166_);
v_a_180_ = lean_ctor_get(v___x_167_, 0);
v_isSharedCheck_187_ = !lean_is_exclusive(v___x_167_);
if (v_isSharedCheck_187_ == 0)
{
v___x_182_ = v___x_167_;
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_a_180_);
lean_dec(v___x_167_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v___x_185_; 
if (v_isShared_183_ == 0)
{
v___x_185_ = v___x_182_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_a_180_);
v___x_185_ = v_reuseFailAlloc_186_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
return v___x_185_;
}
}
}
}
else
{
lean_object* v_a_188_; lean_object* v___x_190_; uint8_t v_isShared_191_; uint8_t v_isSharedCheck_195_; 
v_a_188_ = lean_ctor_get(v___x_165_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_165_);
if (v_isSharedCheck_195_ == 0)
{
v___x_190_ = v___x_165_;
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
else
{
lean_inc(v_a_188_);
lean_dec(v___x_165_);
v___x_190_ = lean_box(0);
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
v_resetjp_189_:
{
lean_object* v___x_193_; 
if (v_isShared_191_ == 0)
{
v___x_193_ = v___x_190_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_a_188_);
v___x_193_ = v_reuseFailAlloc_194_;
goto v_reusejp_192_;
}
v_reusejp_192_:
{
return v___x_193_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_now___boxed(lean_object* v_a_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Std_Time_DateTime_now();
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_nowAt(lean_object* v_id_198_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = lean_get_current_time();
if (lean_obj_tag(v___x_200_) == 0)
{
lean_object* v_a_201_; lean_object* v___x_202_; 
v_a_201_ = lean_ctor_get(v___x_200_, 0);
lean_inc(v_a_201_);
lean_dec_ref_known(v___x_200_, 1);
v___x_202_ = l_Std_Time_Database_defaultGetZoneRules(v_id_198_);
if (lean_obj_tag(v___x_202_) == 0)
{
lean_object* v_a_203_; lean_object* v___x_205_; uint8_t v_isShared_206_; uint8_t v_isSharedCheck_214_; 
v_a_203_ = lean_ctor_get(v___x_202_, 0);
v_isSharedCheck_214_ = !lean_is_exclusive(v___x_202_);
if (v_isSharedCheck_214_ == 0)
{
v___x_205_ = v___x_202_;
v_isShared_206_ = v_isSharedCheck_214_;
goto v_resetjp_204_;
}
else
{
lean_inc(v_a_203_);
lean_dec(v___x_202_);
v___x_205_ = lean_box(0);
v_isShared_206_ = v_isSharedCheck_214_;
goto v_resetjp_204_;
}
v_resetjp_204_:
{
lean_object* v_tz_207_; lean_object* v___f_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_212_; 
lean_inc(v_a_203_);
v_tz_207_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt(v_a_203_, v_a_201_);
lean_inc(v_a_201_);
lean_inc_ref(v_tz_207_);
v___f_208_ = lean_alloc_closure((void*)(l_Std_Time_DateTime_now___lam__0___boxed), 3, 2);
lean_closure_set(v___f_208_, 0, v_tz_207_);
lean_closure_set(v___f_208_, 1, v_a_201_);
v___x_209_ = lean_mk_thunk(v___f_208_);
v___x_210_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v_a_201_);
lean_ctor_set(v___x_210_, 2, v_a_203_);
lean_ctor_set(v___x_210_, 3, v_tz_207_);
if (v_isShared_206_ == 0)
{
lean_ctor_set(v___x_205_, 0, v___x_210_);
v___x_212_ = v___x_205_;
goto v_reusejp_211_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v___x_210_);
v___x_212_ = v_reuseFailAlloc_213_;
goto v_reusejp_211_;
}
v_reusejp_211_:
{
return v___x_212_;
}
}
}
else
{
lean_object* v_a_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_222_; 
lean_dec(v_a_201_);
v_a_215_ = lean_ctor_get(v___x_202_, 0);
v_isSharedCheck_222_ = !lean_is_exclusive(v___x_202_);
if (v_isSharedCheck_222_ == 0)
{
v___x_217_ = v___x_202_;
v_isShared_218_ = v_isSharedCheck_222_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_a_215_);
lean_dec(v___x_202_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_222_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v___x_220_; 
if (v_isShared_218_ == 0)
{
v___x_220_ = v___x_217_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v_a_215_);
v___x_220_ = v_reuseFailAlloc_221_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
return v___x_220_;
}
}
}
}
else
{
lean_object* v_a_223_; lean_object* v___x_225_; uint8_t v_isShared_226_; uint8_t v_isSharedCheck_230_; 
lean_dec_ref(v_id_198_);
v_a_223_ = lean_ctor_get(v___x_200_, 0);
v_isSharedCheck_230_ = !lean_is_exclusive(v___x_200_);
if (v_isSharedCheck_230_ == 0)
{
v___x_225_ = v___x_200_;
v_isShared_226_ = v_isSharedCheck_230_;
goto v_resetjp_224_;
}
else
{
lean_inc(v_a_223_);
lean_dec(v___x_200_);
v___x_225_ = lean_box(0);
v_isShared_226_ = v_isSharedCheck_230_;
goto v_resetjp_224_;
}
v_resetjp_224_:
{
lean_object* v___x_228_; 
if (v_isShared_226_ == 0)
{
v___x_228_ = v___x_225_;
goto v_reusejp_227_;
}
else
{
lean_object* v_reuseFailAlloc_229_; 
v_reuseFailAlloc_229_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_229_, 0, v_a_223_);
v___x_228_ = v_reuseFailAlloc_229_;
goto v_reusejp_227_;
}
v_reusejp_227_:
{
return v___x_228_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_nowAt___boxed(lean_object* v_id_231_, lean_object* v_a_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_Std_Time_DateTime_nowAt(v_id_231_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDate___lam__0(lean_object* v___x_234_, lean_object* v_x_235_){
_start:
{
lean_inc_ref(v___x_234_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDate___lam__0___boxed(lean_object* v___x_236_, lean_object* v_x_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Std_Time_DateTime_ofLocalDate___lam__0(v___x_236_, v_x_237_);
lean_dec_ref(v___x_236_);
return v_res_238_;
}
}
static lean_object* _init_l_Std_Time_DateTime_ofLocalDate___closed__0(void){
_start:
{
lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_239_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__0, &l_Std_Time_PlainDateTime_now___closed__0_once, _init_l_Std_Time_PlainDateTime_now___closed__0);
v___x_240_ = lean_int_neg(v___x_239_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDate(lean_object* v_pd_241_, lean_object* v_zr_242_){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v_wt_245_; lean_object* v_ltt_246_; lean_object* v_tz_247_; lean_object* v_offset_248_; lean_object* v_second_249_; lean_object* v_nano_250_; lean_object* v___f_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v_nanos_257_; lean_object* v___x_258_; lean_object* v_nanos_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; 
v___x_243_ = l_Std_Time_PlainTime_midnight;
v___x_244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_244_, 0, v_pd_241_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
lean_inc_ref(v___x_244_);
v_wt_245_ = l_Std_Time_PlainDateTime_toWallTime(v___x_244_);
lean_inc_ref(v_zr_242_);
v_ltt_246_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v_zr_242_, v_wt_245_);
v_tz_247_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone(v_ltt_246_);
lean_dec_ref(v_ltt_246_);
v_offset_248_ = lean_ctor_get(v_tz_247_, 0);
v_second_249_ = lean_ctor_get(v_wt_245_, 0);
lean_inc(v_second_249_);
v_nano_250_ = lean_ctor_get(v_wt_245_, 1);
lean_inc(v_nano_250_);
lean_dec_ref(v_wt_245_);
v___f_251_ = lean_alloc_closure((void*)(l_Std_Time_DateTime_ofLocalDate___lam__0___boxed), 2, 1);
lean_closure_set(v___f_251_, 0, v___x_244_);
v___x_252_ = lean_mk_thunk(v___f_251_);
v___x_253_ = lean_int_neg(v_offset_248_);
v___x_254_ = lean_obj_once(&l_Std_Time_DateTime_ofLocalDate___closed__0, &l_Std_Time_DateTime_ofLocalDate___closed__0_once, _init_l_Std_Time_DateTime_ofLocalDate___closed__0);
v___x_255_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_256_ = lean_int_mul(v_second_249_, v___x_255_);
lean_dec(v_second_249_);
v_nanos_257_ = lean_int_add(v___x_256_, v_nano_250_);
lean_dec(v_nano_250_);
lean_dec(v___x_256_);
v___x_258_ = lean_int_mul(v___x_253_, v___x_255_);
lean_dec(v___x_253_);
v_nanos_259_ = lean_int_add(v___x_258_, v___x_254_);
lean_dec(v___x_258_);
v___x_260_ = lean_int_add(v_nanos_257_, v_nanos_259_);
lean_dec(v_nanos_259_);
lean_dec(v_nanos_257_);
v___x_261_ = l_Std_Time_Duration_ofNanoseconds(v___x_260_);
lean_dec(v___x_260_);
v___x_262_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_262_, 0, v___x_252_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
lean_ctor_set(v___x_262_, 2, v_zr_242_);
lean_ctor_set(v___x_262_, 3, v_tz_247_);
return v___x_262_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDateWithZone(lean_object* v_pd_265_, lean_object* v_zr_266_){
_start:
{
lean_object* v_offset_267_; lean_object* v_name_268_; lean_object* v_abbreviation_269_; uint8_t v_isDST_270_; lean_object* v___x_271_; lean_object* v___x_272_; uint8_t v___x_273_; uint8_t v___x_274_; lean_object* v_ltt_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v_wt_279_; lean_object* v_ltt_280_; lean_object* v_tz_281_; lean_object* v_offset_282_; lean_object* v_second_283_; lean_object* v_nano_284_; lean_object* v___f_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v_nanos_291_; lean_object* v___x_292_; lean_object* v_nanos_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v_offset_267_ = lean_ctor_get(v_zr_266_, 0);
v_name_268_ = lean_ctor_get(v_zr_266_, 1);
v_abbreviation_269_ = lean_ctor_get(v_zr_266_, 2);
v_isDST_270_ = lean_ctor_get_uint8(v_zr_266_, sizeof(void*)*3);
v___x_271_ = l_Std_Time_PlainTime_midnight;
v___x_272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_272_, 0, v_pd_265_);
lean_ctor_set(v___x_272_, 1, v___x_271_);
v___x_273_ = 0;
v___x_274_ = 1;
lean_inc_ref(v_name_268_);
lean_inc_ref(v_abbreviation_269_);
lean_inc(v_offset_267_);
v_ltt_275_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_ltt_275_, 0, v_offset_267_);
lean_ctor_set(v_ltt_275_, 1, v_abbreviation_269_);
lean_ctor_set(v_ltt_275_, 2, v_name_268_);
lean_ctor_set_uint8(v_ltt_275_, sizeof(void*)*3, v_isDST_270_);
lean_ctor_set_uint8(v_ltt_275_, sizeof(void*)*3 + 1, v___x_273_);
lean_ctor_set_uint8(v_ltt_275_, sizeof(void*)*3 + 2, v___x_274_);
v___x_276_ = ((lean_object*)(l_Std_Time_DateTime_ofLocalDateWithZone___closed__0));
v___x_277_ = lean_box(0);
v___x_278_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_278_, 0, v_ltt_275_);
lean_ctor_set(v___x_278_, 1, v___x_276_);
lean_ctor_set(v___x_278_, 2, v___x_277_);
lean_inc_ref(v___x_272_);
v_wt_279_ = l_Std_Time_PlainDateTime_toWallTime(v___x_272_);
lean_inc_ref(v___x_278_);
v_ltt_280_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v___x_278_, v_wt_279_);
v_tz_281_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone(v_ltt_280_);
lean_dec_ref(v_ltt_280_);
v_offset_282_ = lean_ctor_get(v_tz_281_, 0);
v_second_283_ = lean_ctor_get(v_wt_279_, 0);
lean_inc(v_second_283_);
v_nano_284_ = lean_ctor_get(v_wt_279_, 1);
lean_inc(v_nano_284_);
lean_dec_ref(v_wt_279_);
v___f_285_ = lean_alloc_closure((void*)(l_Std_Time_DateTime_ofLocalDate___lam__0___boxed), 2, 1);
lean_closure_set(v___f_285_, 0, v___x_272_);
v___x_286_ = lean_mk_thunk(v___f_285_);
v___x_287_ = lean_int_neg(v_offset_282_);
v___x_288_ = lean_obj_once(&l_Std_Time_DateTime_ofLocalDate___closed__0, &l_Std_Time_DateTime_ofLocalDate___closed__0_once, _init_l_Std_Time_DateTime_ofLocalDate___closed__0);
v___x_289_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_290_ = lean_int_mul(v_second_283_, v___x_289_);
lean_dec(v_second_283_);
v_nanos_291_ = lean_int_add(v___x_290_, v_nano_284_);
lean_dec(v_nano_284_);
lean_dec(v___x_290_);
v___x_292_ = lean_int_mul(v___x_287_, v___x_289_);
lean_dec(v___x_287_);
v_nanos_293_ = lean_int_add(v___x_292_, v___x_288_);
lean_dec(v___x_292_);
v___x_294_ = lean_int_add(v_nanos_291_, v_nanos_293_);
lean_dec(v_nanos_293_);
lean_dec(v_nanos_291_);
v___x_295_ = l_Std_Time_Duration_ofNanoseconds(v___x_294_);
lean_dec(v___x_294_);
v___x_296_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_296_, 0, v___x_286_);
lean_ctor_set(v___x_296_, 1, v___x_295_);
lean_ctor_set(v___x_296_, 2, v___x_278_);
lean_ctor_set(v___x_296_, 3, v_tz_281_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_ofLocalDateWithZone___boxed(lean_object* v_pd_297_, lean_object* v_zr_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_Std_Time_DateTime_ofLocalDateWithZone(v_pd_297_, v_zr_298_);
lean_dec_ref(v_zr_298_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainDate(lean_object* v_dt_300_){
_start:
{
lean_object* v_date_301_; lean_object* v___x_302_; lean_object* v_date_303_; 
v_date_301_ = lean_ctor_get(v_dt_300_, 0);
v___x_302_ = lean_thunk_get_own(v_date_301_);
v_date_303_ = lean_ctor_get(v___x_302_, 0);
lean_inc_ref(v_date_303_);
lean_dec(v___x_302_);
return v_date_303_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainDate___boxed(lean_object* v_dt_304_){
_start:
{
lean_object* v_res_305_; 
v_res_305_ = l_Std_Time_DateTime_toPlainDate(v_dt_304_);
lean_dec_ref(v_dt_304_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainTime(lean_object* v_dt_306_){
_start:
{
lean_object* v_date_307_; lean_object* v___x_308_; lean_object* v_time_309_; 
v_date_307_ = lean_ctor_get(v_dt_306_, 0);
v___x_308_ = lean_thunk_get_own(v_date_307_);
v_time_309_ = lean_ctor_get(v___x_308_, 1);
lean_inc_ref(v_time_309_);
lean_dec(v___x_308_);
return v_time_309_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_toPlainTime___boxed(lean_object* v_dt_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Std_Time_DateTime_toPlainTime(v_dt_310_);
lean_dec_ref(v_dt_310_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of___lam__0(lean_object* v_pdt_312_, lean_object* v_x_313_){
_start:
{
lean_inc_ref(v_pdt_312_);
return v_pdt_312_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of___lam__0___boxed(lean_object* v_pdt_314_, lean_object* v_x_315_){
_start:
{
lean_object* v_res_316_; 
v_res_316_ = l_Std_Time_DateTime_of___lam__0(v_pdt_314_, v_x_315_);
lean_dec_ref(v_pdt_314_);
return v_res_316_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of(lean_object* v_pdt_317_, lean_object* v_id_318_){
_start:
{
lean_object* v___f_320_; lean_object* v___x_321_; 
lean_inc_ref(v_pdt_317_);
v___f_320_ = lean_alloc_closure((void*)(l_Std_Time_DateTime_of___lam__0___boxed), 2, 1);
lean_closure_set(v___f_320_, 0, v_pdt_317_);
v___x_321_ = l_Std_Time_Database_defaultGetZoneRules(v_id_318_);
if (lean_obj_tag(v___x_321_) == 0)
{
lean_object* v_a_322_; lean_object* v___x_324_; uint8_t v_isShared_325_; uint8_t v_isSharedCheck_346_; 
v_a_322_ = lean_ctor_get(v___x_321_, 0);
v_isSharedCheck_346_ = !lean_is_exclusive(v___x_321_);
if (v_isSharedCheck_346_ == 0)
{
v___x_324_ = v___x_321_;
v_isShared_325_ = v_isSharedCheck_346_;
goto v_resetjp_323_;
}
else
{
lean_inc(v_a_322_);
lean_dec(v___x_321_);
v___x_324_ = lean_box(0);
v_isShared_325_ = v_isSharedCheck_346_;
goto v_resetjp_323_;
}
v_resetjp_323_:
{
lean_object* v_wt_326_; lean_object* v_ltt_327_; lean_object* v_tz_328_; lean_object* v_offset_329_; lean_object* v_second_330_; lean_object* v_nano_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v_nanos_337_; lean_object* v___x_338_; lean_object* v_nanos_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_344_; 
v_wt_326_ = l_Std_Time_PlainDateTime_toWallTime(v_pdt_317_);
lean_inc(v_a_322_);
v_ltt_327_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v_a_322_, v_wt_326_);
v_tz_328_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone(v_ltt_327_);
lean_dec_ref(v_ltt_327_);
v_offset_329_ = lean_ctor_get(v_tz_328_, 0);
v_second_330_ = lean_ctor_get(v_wt_326_, 0);
lean_inc(v_second_330_);
v_nano_331_ = lean_ctor_get(v_wt_326_, 1);
lean_inc(v_nano_331_);
lean_dec_ref(v_wt_326_);
v___x_332_ = lean_mk_thunk(v___f_320_);
v___x_333_ = lean_int_neg(v_offset_329_);
v___x_334_ = lean_obj_once(&l_Std_Time_DateTime_ofLocalDate___closed__0, &l_Std_Time_DateTime_ofLocalDate___closed__0_once, _init_l_Std_Time_DateTime_ofLocalDate___closed__0);
v___x_335_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_336_ = lean_int_mul(v_second_330_, v___x_335_);
lean_dec(v_second_330_);
v_nanos_337_ = lean_int_add(v___x_336_, v_nano_331_);
lean_dec(v_nano_331_);
lean_dec(v___x_336_);
v___x_338_ = lean_int_mul(v___x_333_, v___x_335_);
lean_dec(v___x_333_);
v_nanos_339_ = lean_int_add(v___x_338_, v___x_334_);
lean_dec(v___x_338_);
v___x_340_ = lean_int_add(v_nanos_337_, v_nanos_339_);
lean_dec(v_nanos_339_);
lean_dec(v_nanos_337_);
v___x_341_ = l_Std_Time_Duration_ofNanoseconds(v___x_340_);
lean_dec(v___x_340_);
v___x_342_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_342_, 0, v___x_332_);
lean_ctor_set(v___x_342_, 1, v___x_341_);
lean_ctor_set(v___x_342_, 2, v_a_322_);
lean_ctor_set(v___x_342_, 3, v_tz_328_);
if (v_isShared_325_ == 0)
{
lean_ctor_set(v___x_324_, 0, v___x_342_);
v___x_344_ = v___x_324_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v___x_342_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
else
{
lean_object* v_a_347_; lean_object* v___x_349_; uint8_t v_isShared_350_; uint8_t v_isSharedCheck_354_; 
lean_dec_ref(v___f_320_);
lean_dec_ref(v_pdt_317_);
v_a_347_ = lean_ctor_get(v___x_321_, 0);
v_isSharedCheck_354_ = !lean_is_exclusive(v___x_321_);
if (v_isSharedCheck_354_ == 0)
{
v___x_349_ = v___x_321_;
v_isShared_350_ = v_isSharedCheck_354_;
goto v_resetjp_348_;
}
else
{
lean_inc(v_a_347_);
lean_dec(v___x_321_);
v___x_349_ = lean_box(0);
v_isShared_350_ = v_isSharedCheck_354_;
goto v_resetjp_348_;
}
v_resetjp_348_:
{
lean_object* v___x_352_; 
if (v_isShared_350_ == 0)
{
v___x_352_ = v___x_349_;
goto v_reusejp_351_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v_a_347_);
v___x_352_ = v_reuseFailAlloc_353_;
goto v_reusejp_351_;
}
v_reusejp_351_:
{
return v___x_352_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_DateTime_of___boxed(lean_object* v_pdt_355_, lean_object* v_id_356_, lean_object* v_a_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_Std_Time_DateTime_of(v_pdt_355_, v_id_356_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_toTimestamp(lean_object* v_pdt_359_, lean_object* v_zr_360_){
_start:
{
lean_object* v_wt_361_; lean_object* v_ltt_362_; lean_struct_o_o_o_u8 v_tz_363_; lean_object* v_offset_364_; lean_object* v___f_365_; lean_object* v___f_366_; lean_object* v_second_367_; lean_object* v_nano_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v_nanos_373_; lean_object* v___x_374_; lean_object* v_nanos_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
v_wt_361_ = l_Std_Time_PlainDateTime_toWallTime(v_pdt_359_);
v_ltt_362_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v_zr_360_, v_wt_361_);
v_tz_363_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v_ltt_362_);
lean_dec_ref(v_ltt_362_);
v_offset_364_ = v_tz_363_.f0;
v___f_365_ = v_tz_363_.f1;
lean_dec_ref(v___f_365_);
v___f_366_ = v_tz_363_.f2;
lean_dec_ref(v___f_366_);
v_second_367_ = lean_ctor_get(v_wt_361_, 0);
lean_inc(v_second_367_);
v_nano_368_ = lean_ctor_get(v_wt_361_, 1);
lean_inc(v_nano_368_);
lean_dec_ref(v_wt_361_);
v___x_369_ = lean_int_neg(v_offset_364_);
lean_dec(v_offset_364_);
v___x_370_ = lean_obj_once(&l_Std_Time_DateTime_ofLocalDate___closed__0, &l_Std_Time_DateTime_ofLocalDate___closed__0_once, _init_l_Std_Time_DateTime_ofLocalDate___closed__0);
v___x_371_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_372_ = lean_int_mul(v_second_367_, v___x_371_);
lean_dec(v_second_367_);
v_nanos_373_ = lean_int_add(v___x_372_, v_nano_368_);
lean_dec(v_nano_368_);
lean_dec(v___x_372_);
v___x_374_ = lean_int_mul(v___x_369_, v___x_371_);
lean_dec(v___x_369_);
v_nanos_375_ = lean_int_add(v___x_374_, v___x_370_);
lean_dec(v___x_374_);
v___x_376_ = lean_int_add(v_nanos_373_, v_nanos_375_);
lean_dec(v_nanos_375_);
lean_dec(v_nanos_373_);
v___x_377_ = l_Std_Time_Duration_ofNanoseconds(v___x_376_);
lean_dec(v___x_376_);
return v___x_377_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_toTimestampWithZone(lean_object* v_pdt_378_, lean_object* v_tz_379_){
_start:
{
lean_object* v_offset_380_; lean_object* v_name_381_; lean_object* v_abbreviation_382_; uint8_t v_isDST_383_; uint8_t v___x_384_; uint8_t v___x_385_; lean_object* v_ltt_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v_wt_390_; lean_object* v_ltt_391_; lean_struct_o_o_o_u8 v_tz_392_; lean_object* v_offset_393_; lean_object* v___f_394_; lean_object* v___f_395_; lean_object* v_second_396_; lean_object* v_nano_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v_nanos_402_; lean_object* v___x_403_; lean_object* v_nanos_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v_offset_380_ = lean_ctor_get(v_tz_379_, 0);
v_name_381_ = lean_ctor_get(v_tz_379_, 1);
v_abbreviation_382_ = lean_ctor_get(v_tz_379_, 2);
v_isDST_383_ = lean_ctor_get_uint8(v_tz_379_, sizeof(void*)*3);
v___x_384_ = 0;
v___x_385_ = 1;
lean_inc_ref(v_name_381_);
lean_inc_ref(v_abbreviation_382_);
lean_inc(v_offset_380_);
v_ltt_386_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_ltt_386_, 0, v_offset_380_);
lean_ctor_set(v_ltt_386_, 1, v_abbreviation_382_);
lean_ctor_set(v_ltt_386_, 2, v_name_381_);
lean_ctor_set_uint8(v_ltt_386_, sizeof(void*)*3, v_isDST_383_);
lean_ctor_set_uint8(v_ltt_386_, sizeof(void*)*3 + 1, v___x_384_);
lean_ctor_set_uint8(v_ltt_386_, sizeof(void*)*3 + 2, v___x_385_);
v___x_387_ = ((lean_object*)(l_Std_Time_DateTime_ofLocalDateWithZone___closed__0));
v___x_388_ = lean_box(0);
v___x_389_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_389_, 0, v_ltt_386_);
lean_ctor_set(v___x_389_, 1, v___x_387_);
lean_ctor_set(v___x_389_, 2, v___x_388_);
v_wt_390_ = l_Std_Time_PlainDateTime_toWallTime(v_pdt_378_);
v_ltt_391_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v___x_389_, v_wt_390_);
v_tz_392_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v_ltt_391_);
lean_dec_ref(v_ltt_391_);
v_offset_393_ = v_tz_392_.f0;
v___f_394_ = v_tz_392_.f1;
lean_dec_ref(v___f_394_);
v___f_395_ = v_tz_392_.f2;
lean_dec_ref(v___f_395_);
v_second_396_ = lean_ctor_get(v_wt_390_, 0);
lean_inc(v_second_396_);
v_nano_397_ = lean_ctor_get(v_wt_390_, 1);
lean_inc(v_nano_397_);
lean_dec_ref(v_wt_390_);
v___x_398_ = lean_int_neg(v_offset_393_);
lean_dec(v_offset_393_);
v___x_399_ = lean_obj_once(&l_Std_Time_DateTime_ofLocalDate___closed__0, &l_Std_Time_DateTime_ofLocalDate___closed__0_once, _init_l_Std_Time_DateTime_ofLocalDate___closed__0);
v___x_400_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_401_ = lean_int_mul(v_second_396_, v___x_400_);
lean_dec(v_second_396_);
v_nanos_402_ = lean_int_add(v___x_401_, v_nano_397_);
lean_dec(v_nano_397_);
lean_dec(v___x_401_);
v___x_403_ = lean_int_mul(v___x_398_, v___x_400_);
lean_dec(v___x_398_);
v_nanos_404_ = lean_int_add(v___x_403_, v___x_399_);
lean_dec(v___x_403_);
v___x_405_ = lean_int_add(v_nanos_402_, v_nanos_404_);
lean_dec(v_nanos_404_);
lean_dec(v_nanos_402_);
v___x_406_ = l_Std_Time_Duration_ofNanoseconds(v___x_405_);
lean_dec(v___x_405_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDateTime_toTimestampWithZone___boxed(lean_object* v_pdt_407_, lean_object* v_tz_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l_Std_Time_PlainDateTime_toTimestampWithZone(v_pdt_407_, v_tz_408_);
lean_dec_ref(v_tz_408_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_toTimestamp(lean_object* v_dt_410_, lean_object* v_zr_411_){
_start:
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v_wt_414_; lean_object* v_ltt_415_; lean_struct_o_o_o_u8 v_tz_416_; lean_object* v_offset_417_; lean_object* v___f_418_; lean_object* v___f_419_; lean_object* v_second_420_; lean_object* v_nano_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v_nanos_426_; lean_object* v___x_427_; lean_object* v_nanos_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_412_ = l_Std_Time_PlainTime_midnight;
v___x_413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_413_, 0, v_dt_410_);
lean_ctor_set(v___x_413_, 1, v___x_412_);
v_wt_414_ = l_Std_Time_PlainDateTime_toWallTime(v___x_413_);
v_ltt_415_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v_zr_411_, v_wt_414_);
v_tz_416_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v_ltt_415_);
lean_dec_ref(v_ltt_415_);
v_offset_417_ = v_tz_416_.f0;
v___f_418_ = v_tz_416_.f1;
lean_dec_ref(v___f_418_);
v___f_419_ = v_tz_416_.f2;
lean_dec_ref(v___f_419_);
v_second_420_ = lean_ctor_get(v_wt_414_, 0);
lean_inc(v_second_420_);
v_nano_421_ = lean_ctor_get(v_wt_414_, 1);
lean_inc(v_nano_421_);
lean_dec_ref(v_wt_414_);
v___x_422_ = lean_int_neg(v_offset_417_);
lean_dec(v_offset_417_);
v___x_423_ = lean_obj_once(&l_Std_Time_DateTime_ofLocalDate___closed__0, &l_Std_Time_DateTime_ofLocalDate___closed__0_once, _init_l_Std_Time_DateTime_ofLocalDate___closed__0);
v___x_424_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_425_ = lean_int_mul(v_second_420_, v___x_424_);
lean_dec(v_second_420_);
v_nanos_426_ = lean_int_add(v___x_425_, v_nano_421_);
lean_dec(v_nano_421_);
lean_dec(v___x_425_);
v___x_427_ = lean_int_mul(v___x_422_, v___x_424_);
lean_dec(v___x_422_);
v_nanos_428_ = lean_int_add(v___x_427_, v___x_423_);
lean_dec(v___x_427_);
v___x_429_ = lean_int_add(v_nanos_426_, v_nanos_428_);
lean_dec(v_nanos_428_);
lean_dec(v_nanos_426_);
v___x_430_ = l_Std_Time_Duration_ofNanoseconds(v___x_429_);
lean_dec(v___x_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_toTimestampWithZone(lean_object* v_dt_431_, lean_object* v_tz_432_){
_start:
{
lean_object* v_offset_433_; lean_object* v_name_434_; lean_object* v_abbreviation_435_; uint8_t v_isDST_436_; lean_object* v___x_437_; lean_object* v___x_438_; uint8_t v___x_439_; uint8_t v___x_440_; lean_object* v_ltt_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v_wt_445_; lean_object* v_ltt_446_; lean_struct_o_o_o_u8 v_tz_447_; lean_object* v_offset_448_; lean_object* v___f_449_; lean_object* v___f_450_; lean_object* v_second_451_; lean_object* v_nano_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v_nanos_457_; lean_object* v___x_458_; lean_object* v_nanos_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v_offset_433_ = lean_ctor_get(v_tz_432_, 0);
v_name_434_ = lean_ctor_get(v_tz_432_, 1);
v_abbreviation_435_ = lean_ctor_get(v_tz_432_, 2);
v_isDST_436_ = lean_ctor_get_uint8(v_tz_432_, sizeof(void*)*3);
v___x_437_ = l_Std_Time_PlainTime_midnight;
v___x_438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_438_, 0, v_dt_431_);
lean_ctor_set(v___x_438_, 1, v___x_437_);
v___x_439_ = 0;
v___x_440_ = 1;
lean_inc_ref(v_name_434_);
lean_inc_ref(v_abbreviation_435_);
lean_inc(v_offset_433_);
v_ltt_441_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_ltt_441_, 0, v_offset_433_);
lean_ctor_set(v_ltt_441_, 1, v_abbreviation_435_);
lean_ctor_set(v_ltt_441_, 2, v_name_434_);
lean_ctor_set_uint8(v_ltt_441_, sizeof(void*)*3, v_isDST_436_);
lean_ctor_set_uint8(v_ltt_441_, sizeof(void*)*3 + 1, v___x_439_);
lean_ctor_set_uint8(v_ltt_441_, sizeof(void*)*3 + 2, v___x_440_);
v___x_442_ = ((lean_object*)(l_Std_Time_DateTime_ofLocalDateWithZone___closed__0));
v___x_443_ = lean_box(0);
v___x_444_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_444_, 0, v_ltt_441_);
lean_ctor_set(v___x_444_, 1, v___x_442_);
lean_ctor_set(v___x_444_, 2, v___x_443_);
v_wt_445_ = l_Std_Time_PlainDateTime_toWallTime(v___x_438_);
v_ltt_446_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v___x_444_, v_wt_445_);
v_tz_447_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v_ltt_446_);
lean_dec_ref(v_ltt_446_);
v_offset_448_ = v_tz_447_.f0;
v___f_449_ = v_tz_447_.f1;
lean_dec_ref(v___f_449_);
v___f_450_ = v_tz_447_.f2;
lean_dec_ref(v___f_450_);
v_second_451_ = lean_ctor_get(v_wt_445_, 0);
lean_inc(v_second_451_);
v_nano_452_ = lean_ctor_get(v_wt_445_, 1);
lean_inc(v_nano_452_);
lean_dec_ref(v_wt_445_);
v___x_453_ = lean_int_neg(v_offset_448_);
lean_dec(v_offset_448_);
v___x_454_ = lean_obj_once(&l_Std_Time_DateTime_ofLocalDate___closed__0, &l_Std_Time_DateTime_ofLocalDate___closed__0_once, _init_l_Std_Time_DateTime_ofLocalDate___closed__0);
v___x_455_ = lean_obj_once(&l_Std_Time_PlainDateTime_now___closed__1, &l_Std_Time_PlainDateTime_now___closed__1_once, _init_l_Std_Time_PlainDateTime_now___closed__1);
v___x_456_ = lean_int_mul(v_second_451_, v___x_455_);
lean_dec(v_second_451_);
v_nanos_457_ = lean_int_add(v___x_456_, v_nano_452_);
lean_dec(v_nano_452_);
lean_dec(v___x_456_);
v___x_458_ = lean_int_mul(v___x_453_, v___x_455_);
lean_dec(v___x_453_);
v_nanos_459_ = lean_int_add(v___x_458_, v___x_454_);
lean_dec(v___x_458_);
v___x_460_ = lean_int_add(v_nanos_457_, v_nanos_459_);
lean_dec(v_nanos_459_);
lean_dec(v_nanos_457_);
v___x_461_ = l_Std_Time_Duration_ofNanoseconds(v___x_460_);
lean_dec(v___x_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_PlainDate_toTimestampWithZone___boxed(lean_object* v_dt_462_, lean_object* v_tz_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = l_Std_Time_PlainDate_toTimestampWithZone(v_dt_462_, v_tz_463_);
lean_dec_ref(v_tz_463_);
return v_res_464_;
}
}
lean_object* runtime_initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_Zoned_Database(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_DateTime(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Time_Zoned(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_Database(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Time_Zoned(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin);
lean_object* initialize_Std_Time_Zoned_Database(uint8_t builtin);
lean_object* initialize_Std_Time_DateTime(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Time_Zoned(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_Zoned_Database(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Time_Zoned(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Time_Zoned(builtin);
}
#ifdef __cplusplus
}
#endif
