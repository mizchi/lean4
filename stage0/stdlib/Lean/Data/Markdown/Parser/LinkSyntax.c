// Lean compiler output
// Module: Lean.Data.Markdown.Parser.LinkSyntax
// Imports: public import Init.While public import Lean.Data.Markdown.Inline public import Lean.Data.Markdown.InlineCursor import Lean.Data.Markdown.Text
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
uint8_t l_Lean_Markdown_InlineCursor_isEmpty___redArg(lean_object*);
uint32_t l_Lean_Markdown_InlineCursor_front(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineCursor_drop1(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Markdown_InlineCursor_charSubslice_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineSource_linesBetween(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Markdown_InlineCursor_front_x3f(lean_object*, lean_object*);
uint8_t l_Lean_Markdown_isAsciiPunctuation(uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Markdown_parseLinkDestination_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Markdown_parseLinkDestination_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkDestination_x3f___closed__0___boxed__const__1;
static lean_once_cell_t l_Lean_Markdown_parseLinkDestination_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Markdown_parseLinkDestination_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkDestination_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkDestination_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkTitle_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkTitle_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0(lean_object*, uint32_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Markdown_parseLinkDestination_x3f_spec__0(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_3_; 
v___x_3_ = 1;
return v___x_3_;
}
else
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
}
else
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_5_; 
v___x_5_ = 0;
return v___x_5_;
}
else
{
lean_object* v_val_6_; lean_object* v_val_7_; uint32_t v___x_8_; uint32_t v___x_9_; uint8_t v___x_10_; 
v_val_6_ = lean_ctor_get(v_x_1_, 0);
v_val_7_ = lean_ctor_get(v_x_2_, 0);
v___x_8_ = lean_unbox_uint32(v_val_6_);
v___x_9_ = lean_unbox_uint32(v_val_7_);
v___x_10_ = lean_uint32_dec_eq(v___x_8_, v___x_9_);
return v___x_10_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Markdown_parseLinkDestination_x3f_spec__0___boxed(lean_object* v_x_11_, lean_object* v_x_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_instBEqOption_beq___at___00Lean_Markdown_parseLinkDestination_x3f_spec__0(v_x_11_, v_x_12_);
lean_dec(v_x_12_);
lean_dec(v_x_11_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg(lean_object* v_s_15_, lean_object* v_val_16_, lean_object* v___x_17_, lean_object* v_fst_18_, lean_object* v_snd_19_){
_start:
{
lean_object* v___x_20_; uint8_t v___x_21_; 
v___x_20_ = lean_box(0);
v___x_21_ = l_Lean_Markdown_InlineCursor_isEmpty___redArg(v_snd_19_);
if (v___x_21_ == 0)
{
uint32_t v___x_22_; uint32_t v___x_23_; lean_object* v___x_24_; uint32_t v___x_51_; uint8_t v___x_52_; 
v___x_22_ = 60;
v___x_23_ = l_Lean_Markdown_InlineCursor_front(v_s_15_, v_snd_19_);
lean_inc_ref(v_snd_19_);
v___x_24_ = l_Lean_Markdown_InlineCursor_drop1(v_s_15_, v_snd_19_);
v___x_51_ = 92;
v___x_52_ = lean_uint32_dec_eq(v___x_23_, v___x_51_);
if (v___x_52_ == 0)
{
goto v___jp_25_;
}
else
{
lean_object* v___x_53_; 
v___x_53_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_15_, v___x_24_);
if (lean_obj_tag(v___x_53_) == 0)
{
goto v___jp_25_;
}
else
{
lean_object* v_val_54_; uint32_t v___x_55_; uint8_t v___x_56_; 
v_val_54_ = lean_ctor_get(v___x_53_, 0);
lean_inc(v_val_54_);
lean_dec_ref_known(v___x_53_, 1);
v___x_55_ = lean_unbox_uint32(v_val_54_);
lean_dec(v_val_54_);
v___x_56_ = l_Lean_Markdown_isAsciiPunctuation(v___x_55_);
if (v___x_56_ == 0)
{
goto v___jp_25_;
}
else
{
lean_object* v___x_57_; 
lean_dec_ref(v_snd_19_);
v___x_57_ = l_Lean_Markdown_InlineCursor_drop1(v_s_15_, v___x_24_);
v_fst_18_ = v___x_20_;
v_snd_19_ = v___x_57_;
goto _start;
}
}
}
v___jp_25_:
{
uint32_t v___x_26_; uint8_t v___x_27_; 
v___x_26_ = 62;
v___x_27_ = lean_uint32_dec_eq(v___x_23_, v___x_26_);
if (v___x_27_ == 0)
{
uint8_t v___x_28_; 
lean_dec_ref(v_snd_19_);
v___x_28_ = lean_uint32_dec_eq(v___x_23_, v___x_22_);
if (v___x_28_ == 0)
{
uint32_t v___x_29_; uint8_t v___x_30_; 
v___x_29_ = 10;
v___x_30_ = lean_uint32_dec_eq(v___x_23_, v___x_29_);
if (v___x_30_ == 0)
{
uint32_t v___x_31_; uint8_t v___x_32_; 
v___x_31_ = 13;
v___x_32_ = lean_uint32_dec_eq(v___x_23_, v___x_31_);
if (v___x_32_ == 0)
{
v_fst_18_ = v___x_20_;
v_snd_19_ = v___x_24_;
goto _start;
}
else
{
lean_dec_ref(v___x_24_);
lean_dec(v___x_17_);
lean_dec_ref(v_val_16_);
return v___x_20_;
}
}
else
{
lean_dec_ref(v___x_24_);
lean_dec(v___x_17_);
lean_dec_ref(v_val_16_);
return v___x_20_;
}
}
else
{
lean_dec_ref(v___x_24_);
lean_dec(v___x_17_);
lean_dec_ref(v_val_16_);
return v___x_20_;
}
}
else
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_Markdown_InlineCursor_charSubslice_x3f(v_s_15_, v_snd_19_);
if (lean_obj_tag(v___x_34_) == 0)
{
lean_dec_ref(v___x_24_);
lean_dec_ref(v_snd_19_);
lean_dec(v___x_17_);
lean_dec_ref(v_val_16_);
return v___x_20_;
}
else
{
lean_object* v_val_35_; lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_50_; 
v_val_35_ = lean_ctor_get(v___x_34_, 0);
v_isSharedCheck_50_ = !lean_is_exclusive(v___x_34_);
if (v_isSharedCheck_50_ == 0)
{
v___x_37_ = v___x_34_;
v_isShared_38_ = v_isSharedCheck_50_;
goto v_resetjp_36_;
}
else
{
lean_inc(v_val_35_);
lean_dec(v___x_34_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_50_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v_startPos_39_; lean_object* v___x_40_; lean_object* v___x_42_; 
v_startPos_39_ = lean_ctor_get(v_snd_19_, 2);
v___x_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_40_, 0, v_val_16_);
lean_ctor_set(v___x_40_, 1, v_val_35_);
if (v_isShared_38_ == 0)
{
lean_ctor_set(v___x_37_, 0, v___x_40_);
v___x_42_ = v___x_37_;
goto v_reusejp_41_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_40_);
v___x_42_ = v_reuseFailAlloc_49_;
goto v_reusejp_41_;
}
v_reusejp_41_:
{
lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; 
lean_inc(v_startPos_39_);
v___x_43_ = l_Lean_Markdown_subsliceClamped___redArg(v___x_17_, v_startPos_39_);
v___x_44_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_42_);
lean_ctor_set(v___x_44_, 1, v___x_43_);
v___x_45_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_45_, 0, v___x_44_);
lean_ctor_set(v___x_45_, 1, v___x_24_);
v___x_46_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_45_);
v___x_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_47_, 0, v___x_46_);
lean_ctor_set(v___x_47_, 1, v_snd_19_);
v___x_48_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_48_, 0, v___x_47_);
return v___x_48_;
}
}
}
}
}
}
else
{
lean_object* v___x_59_; lean_object* v___x_60_; 
lean_dec(v___x_17_);
lean_dec_ref(v_val_16_);
v___x_59_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_20_);
lean_ctor_set(v___x_59_, 1, v_snd_19_);
v___x_60_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_60_, 0, v___x_59_);
return v___x_60_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg___boxed(lean_object* v_s_61_, lean_object* v_val_62_, lean_object* v___x_63_, lean_object* v_fst_64_, lean_object* v_snd_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg(v_s_61_, v_val_62_, v___x_63_, v_fst_64_, v_snd_65_);
lean_dec(v_fst_64_);
lean_dec_ref(v_s_61_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg(lean_object* v_s_67_, lean_object* v_fst_68_, lean_object* v_snd_69_){
_start:
{
uint8_t v___x_70_; 
v___x_70_ = l_Lean_Markdown_InlineCursor_isEmpty___redArg(v_fst_68_);
if (v___x_70_ == 0)
{
lean_object* v_parenDepth_74_; uint32_t v___x_75_; lean_object* v___x_76_; uint32_t v___x_107_; uint8_t v___x_108_; 
v_parenDepth_74_ = lean_unsigned_to_nat(0u);
v___x_75_ = l_Lean_Markdown_InlineCursor_front(v_s_67_, v_fst_68_);
lean_inc_ref(v_fst_68_);
v___x_76_ = l_Lean_Markdown_InlineCursor_drop1(v_s_67_, v_fst_68_);
v___x_107_ = 92;
v___x_108_ = lean_uint32_dec_eq(v___x_75_, v___x_107_);
if (v___x_108_ == 0)
{
goto v___jp_77_;
}
else
{
lean_object* v___x_109_; 
v___x_109_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_67_, v___x_76_);
if (lean_obj_tag(v___x_109_) == 0)
{
goto v___jp_77_;
}
else
{
lean_object* v_val_110_; uint32_t v___x_111_; uint8_t v___x_112_; 
v_val_110_ = lean_ctor_get(v___x_109_, 0);
lean_inc(v_val_110_);
lean_dec_ref_known(v___x_109_, 1);
v___x_111_ = lean_unbox_uint32(v_val_110_);
lean_dec(v_val_110_);
v___x_112_ = l_Lean_Markdown_isAsciiPunctuation(v___x_111_);
if (v___x_112_ == 0)
{
goto v___jp_77_;
}
else
{
lean_object* v___x_113_; 
lean_dec_ref(v_fst_68_);
v___x_113_ = l_Lean_Markdown_InlineCursor_drop1(v_s_67_, v___x_76_);
v_fst_68_ = v___x_113_;
goto _start;
}
}
}
v___jp_71_:
{
lean_object* v___x_72_; lean_object* v___x_73_; 
v___x_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_72_, 0, v_fst_68_);
lean_ctor_set(v___x_72_, 1, v_snd_69_);
v___x_73_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_73_, 0, v___x_72_);
return v___x_73_;
}
v___jp_77_:
{
uint32_t v___x_78_; uint8_t v___x_79_; 
v___x_78_ = 32;
v___x_79_ = lean_uint32_dec_eq(v___x_75_, v___x_78_);
if (v___x_79_ == 0)
{
uint32_t v___x_80_; uint8_t v___x_81_; 
v___x_80_ = 9;
v___x_81_ = lean_uint32_dec_eq(v___x_75_, v___x_80_);
if (v___x_81_ == 0)
{
uint32_t v___x_82_; uint8_t v___x_83_; 
v___x_82_ = 13;
v___x_83_ = lean_uint32_dec_eq(v___x_75_, v___x_82_);
if (v___x_83_ == 0)
{
uint32_t v___x_84_; uint8_t v___x_85_; 
v___x_84_ = 10;
v___x_85_ = lean_uint32_dec_eq(v___x_75_, v___x_84_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_86_ = lean_unsigned_to_nat(32u);
v___x_87_ = lean_uint32_to_nat(v___x_75_);
v___x_88_ = lean_nat_dec_lt(v___x_87_, v___x_86_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; uint8_t v___x_90_; 
v___x_89_ = lean_unsigned_to_nat(127u);
v___x_90_ = lean_nat_dec_eq(v___x_87_, v___x_89_);
lean_dec(v___x_87_);
if (v___x_90_ == 0)
{
uint32_t v___x_91_; uint8_t v___x_92_; 
v___x_91_ = 40;
v___x_92_ = lean_uint32_dec_eq(v___x_75_, v___x_91_);
if (v___x_92_ == 0)
{
uint32_t v___x_93_; uint8_t v___x_94_; 
v___x_93_ = 41;
v___x_94_ = lean_uint32_dec_eq(v___x_75_, v___x_93_);
if (v___x_94_ == 0)
{
lean_dec_ref(v_fst_68_);
v_fst_68_ = v___x_76_;
goto _start;
}
else
{
uint8_t v___x_96_; 
v___x_96_ = lean_nat_dec_eq(v_snd_69_, v_parenDepth_74_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; lean_object* v___x_98_; 
lean_dec_ref(v_fst_68_);
v___x_97_ = lean_unsigned_to_nat(1u);
v___x_98_ = lean_nat_sub(v_snd_69_, v___x_97_);
lean_dec(v_snd_69_);
v_fst_68_ = v___x_76_;
v_snd_69_ = v___x_98_;
goto _start;
}
else
{
lean_object* v___x_100_; lean_object* v___x_101_; 
lean_dec_ref(v___x_76_);
v___x_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_100_, 0, v_fst_68_);
lean_ctor_set(v___x_100_, 1, v_snd_69_);
v___x_101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
return v___x_101_;
}
}
}
else
{
lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; 
lean_dec_ref(v_fst_68_);
v___x_102_ = lean_unsigned_to_nat(1u);
v___x_103_ = lean_nat_add(v_snd_69_, v___x_102_);
lean_dec(v_snd_69_);
v___x_104_ = lean_nat_dec_lt(v___x_86_, v___x_103_);
if (v___x_104_ == 0)
{
v_fst_68_ = v___x_76_;
v_snd_69_ = v___x_103_;
goto _start;
}
else
{
lean_object* v___x_106_; 
lean_dec(v___x_103_);
lean_dec_ref(v___x_76_);
v___x_106_ = lean_box(0);
return v___x_106_;
}
}
}
else
{
lean_dec_ref(v___x_76_);
goto v___jp_71_;
}
}
else
{
lean_dec(v___x_87_);
lean_dec_ref(v___x_76_);
goto v___jp_71_;
}
}
else
{
lean_dec_ref(v___x_76_);
goto v___jp_71_;
}
}
else
{
lean_dec_ref(v___x_76_);
goto v___jp_71_;
}
}
else
{
lean_dec_ref(v___x_76_);
goto v___jp_71_;
}
}
else
{
lean_dec_ref(v___x_76_);
goto v___jp_71_;
}
}
}
else
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_115_, 0, v_fst_68_);
lean_ctor_set(v___x_115_, 1, v_snd_69_);
v___x_116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
return v___x_116_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg___boxed(lean_object* v_s_117_, lean_object* v_fst_118_, lean_object* v_snd_119_){
_start:
{
lean_object* v_res_120_; 
v_res_120_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg(v_s_117_, v_fst_118_, v_snd_119_);
lean_dec_ref(v_s_117_);
return v_res_120_;
}
}
static lean_object* _init_l_Lean_Markdown_parseLinkDestination_x3f___closed__0___boxed__const__1(void){
_start:
{
uint32_t v___x_121_; lean_object* v___x_122_; 
v___x_121_ = 60;
v___x_122_ = lean_box_uint32(v___x_121_);
return v___x_122_;
}
}
static lean_object* _init_l_Lean_Markdown_parseLinkDestination_x3f___closed__0(void){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_123_ = l_Lean_Markdown_parseLinkDestination_x3f___closed__0___boxed__const__1;
v___x_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_124_, 0, v___x_123_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkDestination_x3f(lean_object* v_s_125_, lean_object* v_cur_126_){
_start:
{
lean_object* v___x_127_; lean_object* v___x_128_; uint8_t v___x_129_; 
v___x_127_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_125_, v_cur_126_);
v___x_128_ = lean_obj_once(&l_Lean_Markdown_parseLinkDestination_x3f___closed__0, &l_Lean_Markdown_parseLinkDestination_x3f___closed__0_once, _init_l_Lean_Markdown_parseLinkDestination_x3f___closed__0);
v___x_129_ = l_instBEqOption_beq___at___00Lean_Markdown_parseLinkDestination_x3f_spec__0(v___x_127_, v___x_128_);
lean_dec(v___x_127_);
if (v___x_129_ == 0)
{
lean_object* v_startPos_130_; lean_object* v_parenDepth_131_; lean_object* v___x_132_; 
v_startPos_130_ = lean_ctor_get(v_cur_126_, 2);
lean_inc(v_startPos_130_);
v_parenDepth_131_ = lean_unsigned_to_nat(0u);
v___x_132_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg(v_s_125_, v_cur_126_, v_parenDepth_131_);
if (lean_obj_tag(v___x_132_) == 0)
{
lean_object* v___x_133_; 
lean_dec(v_startPos_130_);
v___x_133_ = lean_box(0);
return v___x_133_;
}
else
{
lean_object* v_val_134_; lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_156_; 
v_val_134_ = lean_ctor_get(v___x_132_, 0);
v_isSharedCheck_156_ = !lean_is_exclusive(v___x_132_);
if (v_isSharedCheck_156_ == 0)
{
v___x_136_ = v___x_132_;
v_isShared_137_ = v_isSharedCheck_156_;
goto v_resetjp_135_;
}
else
{
lean_inc(v_val_134_);
lean_dec(v___x_132_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_156_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v_fst_138_; lean_object* v_snd_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_155_; 
v_fst_138_ = lean_ctor_get(v_val_134_, 0);
v_snd_139_ = lean_ctor_get(v_val_134_, 1);
v_isSharedCheck_155_ = !lean_is_exclusive(v_val_134_);
if (v_isSharedCheck_155_ == 0)
{
v___x_141_ = v_val_134_;
v_isShared_142_ = v_isSharedCheck_155_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_snd_139_);
lean_inc(v_fst_138_);
lean_dec(v_val_134_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_155_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
uint8_t v___x_143_; 
v___x_143_ = lean_nat_dec_eq(v_snd_139_, v_parenDepth_131_);
lean_dec(v_snd_139_);
if (v___x_143_ == 0)
{
lean_object* v___x_144_; 
lean_del_object(v___x_141_);
lean_dec(v_fst_138_);
lean_del_object(v___x_136_);
lean_dec(v_startPos_130_);
v___x_144_ = lean_box(0);
return v___x_144_;
}
else
{
lean_object* v_startPos_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_150_; 
v_startPos_145_ = lean_ctor_get(v_fst_138_, 2);
v___x_146_ = lean_box(0);
lean_inc(v_startPos_145_);
v___x_147_ = l_Lean_Markdown_subsliceClamped___redArg(v_startPos_130_, v_startPos_145_);
v___x_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_148_, 0, v___x_146_);
lean_ctor_set(v___x_148_, 1, v___x_147_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v_fst_138_);
lean_ctor_set(v___x_141_, 0, v___x_148_);
v___x_150_ = v___x_141_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_148_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_fst_138_);
v___x_150_ = v_reuseFailAlloc_154_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
lean_object* v___x_152_; 
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 0, v___x_150_);
v___x_152_ = v___x_136_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v___x_150_);
v___x_152_ = v_reuseFailAlloc_153_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
return v___x_152_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_157_; 
v___x_157_ = l_Lean_Markdown_InlineCursor_charSubslice_x3f(v_s_125_, v_cur_126_);
if (lean_obj_tag(v___x_157_) == 0)
{
lean_object* v___x_158_; 
lean_dec_ref(v_cur_126_);
v___x_158_ = lean_box(0);
return v___x_158_;
}
else
{
lean_object* v_val_159_; lean_object* v___x_160_; lean_object* v_startPos_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v_val_159_ = lean_ctor_get(v___x_157_, 0);
lean_inc(v_val_159_);
lean_dec_ref_known(v___x_157_, 1);
v___x_160_ = l_Lean_Markdown_InlineCursor_drop1(v_s_125_, v_cur_126_);
v_startPos_161_ = lean_ctor_get(v___x_160_, 2);
lean_inc(v_startPos_161_);
v___x_162_ = lean_box(0);
v___x_163_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg(v_s_125_, v_val_159_, v_startPos_161_, v___x_162_, v___x_160_);
if (lean_obj_tag(v___x_163_) == 0)
{
return v___x_162_;
}
else
{
lean_object* v_val_164_; lean_object* v_fst_165_; 
v_val_164_ = lean_ctor_get(v___x_163_, 0);
lean_inc(v_val_164_);
lean_dec_ref_known(v___x_163_, 1);
v_fst_165_ = lean_ctor_get(v_val_164_, 0);
lean_inc(v_fst_165_);
lean_dec(v_val_164_);
return v_fst_165_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkDestination_x3f___boxed(lean_object* v_s_166_, lean_object* v_cur_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_Lean_Markdown_parseLinkDestination_x3f(v_s_166_, v_cur_167_);
lean_dec_ref(v_s_166_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat(lean_object* v_s_169_, lean_object* v_inst_170_, lean_object* v_fst_171_, lean_object* v_snd_172_){
_start:
{
lean_object* v___x_173_; 
v___x_173_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg(v_s_169_, v_fst_171_, v_snd_172_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___boxed(lean_object* v_s_174_, lean_object* v_inst_175_, lean_object* v_fst_176_, lean_object* v_snd_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat(v_s_174_, v_inst_175_, v_fst_176_, v_snd_177_);
lean_dec_ref(v_s_174_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1(lean_object* v_s_179_, lean_object* v_inst_180_, lean_object* v_a_181_){
_start:
{
lean_object* v___f_182_; lean_object* v___f_183_; lean_object* v___x_184_; 
v___f_182_ = lean_ctor_get(v_a_181_, 0);
lean_inc(v___f_182_);
v___f_183_ = lean_ctor_get(v_a_181_, 1);
lean_inc(v___f_183_);
lean_dec_ref(v_a_181_);
v___x_184_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___flat___redArg(v_s_179_, v___f_182_, v___f_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1___boxed(lean_object* v_s_185_, lean_object* v_inst_186_, lean_object* v_a_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__1(v_s_185_, v_inst_186_, v_a_187_);
lean_dec_ref(v_s_185_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat(lean_object* v_s_189_, lean_object* v_val_190_, lean_object* v___x_191_, lean_object* v_inst_192_, lean_object* v_fst_193_, lean_object* v_snd_194_){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg(v_s_189_, v_val_190_, v___x_191_, v_fst_193_, v_snd_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___boxed(lean_object* v_s_196_, lean_object* v_val_197_, lean_object* v___x_198_, lean_object* v_inst_199_, lean_object* v_fst_200_, lean_object* v_snd_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat(v_s_196_, v_val_197_, v___x_198_, v_inst_199_, v_fst_200_, v_snd_201_);
lean_dec(v_fst_200_);
lean_dec_ref(v_s_196_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2(lean_object* v_s_203_, lean_object* v_val_204_, lean_object* v___x_205_, lean_object* v_inst_206_, lean_object* v_a_207_){
_start:
{
lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___x_210_; 
v___f_208_ = lean_ctor_get(v_a_207_, 0);
lean_inc(v___f_208_);
v___f_209_ = lean_ctor_get(v_a_207_, 1);
lean_inc(v___f_209_);
lean_dec_ref(v_a_207_);
v___x_210_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___flat___redArg(v_s_203_, v_val_204_, v___x_205_, v___f_208_, v___f_209_);
lean_dec(v___f_208_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2___boxed(lean_object* v_s_211_, lean_object* v_val_212_, lean_object* v___x_213_, lean_object* v_inst_214_, lean_object* v_a_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkDestination_x3f_spec__2(v_s_211_, v_val_212_, v___x_213_, v_inst_214_, v_a_215_);
lean_dec_ref(v_s_211_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg(lean_object* v_s_217_, uint32_t v_closerChar_218_, lean_object* v___x_219_, lean_object* v_val_220_, lean_object* v_fst_221_, lean_object* v_snd_222_){
_start:
{
lean_object* v___x_223_; uint8_t v___x_224_; 
v___x_223_ = lean_box(0);
v___x_224_ = l_Lean_Markdown_InlineCursor_isEmpty___redArg(v_snd_222_);
if (v___x_224_ == 0)
{
uint32_t v___x_225_; lean_object* v___x_226_; uint32_t v___x_251_; uint8_t v___x_252_; 
v___x_225_ = l_Lean_Markdown_InlineCursor_front(v_s_217_, v_snd_222_);
lean_inc_ref(v_snd_222_);
v___x_226_ = l_Lean_Markdown_InlineCursor_drop1(v_s_217_, v_snd_222_);
v___x_251_ = 92;
v___x_252_ = lean_uint32_dec_eq(v___x_225_, v___x_251_);
if (v___x_252_ == 0)
{
goto v___jp_227_;
}
else
{
lean_object* v___x_253_; 
v___x_253_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_217_, v___x_226_);
if (lean_obj_tag(v___x_253_) == 0)
{
goto v___jp_227_;
}
else
{
lean_object* v_val_254_; uint32_t v___x_255_; uint8_t v___x_256_; 
v_val_254_ = lean_ctor_get(v___x_253_, 0);
lean_inc(v_val_254_);
lean_dec_ref_known(v___x_253_, 1);
v___x_255_ = lean_unbox_uint32(v_val_254_);
lean_dec(v_val_254_);
v___x_256_ = l_Lean_Markdown_isAsciiPunctuation(v___x_255_);
if (v___x_256_ == 0)
{
goto v___jp_227_;
}
else
{
lean_object* v___x_257_; 
lean_dec_ref(v_snd_222_);
v___x_257_ = l_Lean_Markdown_InlineCursor_drop1(v_s_217_, v___x_226_);
v_fst_221_ = v___x_223_;
v_snd_222_ = v___x_257_;
goto _start;
}
}
}
v___jp_227_:
{
uint8_t v___x_228_; 
v___x_228_ = lean_uint32_dec_eq(v___x_225_, v_closerChar_218_);
if (v___x_228_ == 0)
{
uint32_t v___x_229_; uint8_t v___x_230_; 
lean_dec_ref(v_snd_222_);
v___x_229_ = 40;
v___x_230_ = lean_uint32_dec_eq(v___x_225_, v___x_229_);
if (v___x_230_ == 0)
{
v_fst_221_ = v___x_223_;
v_snd_222_ = v___x_226_;
goto _start;
}
else
{
uint32_t v___x_232_; uint8_t v___x_233_; 
v___x_232_ = 41;
v___x_233_ = lean_uint32_dec_eq(v_closerChar_218_, v___x_232_);
if (v___x_233_ == 0)
{
v_fst_221_ = v___x_223_;
v_snd_222_ = v___x_226_;
goto _start;
}
else
{
lean_dec_ref(v___x_226_);
lean_dec_ref(v_val_220_);
lean_dec(v___x_219_);
return v___x_223_;
}
}
}
else
{
lean_object* v___x_235_; 
v___x_235_ = l_Lean_Markdown_InlineCursor_charSubslice_x3f(v_s_217_, v_snd_222_);
if (lean_obj_tag(v___x_235_) == 0)
{
lean_dec_ref(v___x_226_);
lean_dec_ref(v_snd_222_);
lean_dec_ref(v_val_220_);
lean_dec(v___x_219_);
return v___x_223_;
}
else
{
lean_object* v_val_236_; lean_object* v___x_238_; uint8_t v_isShared_239_; uint8_t v_isSharedCheck_250_; 
v_val_236_ = lean_ctor_get(v___x_235_, 0);
v_isSharedCheck_250_ = !lean_is_exclusive(v___x_235_);
if (v_isSharedCheck_250_ == 0)
{
v___x_238_ = v___x_235_;
v_isShared_239_ = v_isSharedCheck_250_;
goto v_resetjp_237_;
}
else
{
lean_inc(v_val_236_);
lean_dec(v___x_235_);
v___x_238_ = lean_box(0);
v_isShared_239_ = v_isSharedCheck_250_;
goto v_resetjp_237_;
}
v_resetjp_237_:
{
lean_object* v_source_240_; lean_object* v_startPos_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_246_; 
v_source_240_ = lean_ctor_get(v_snd_222_, 0);
v_startPos_241_ = lean_ctor_get(v_snd_222_, 2);
lean_inc(v_startPos_241_);
v___x_242_ = l_Lean_Markdown_InlineSource_linesBetween(v_s_217_, v_source_240_, v___x_219_, v_startPos_241_);
v___x_243_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_243_, 0, v_val_220_);
lean_ctor_set(v___x_243_, 1, v___x_242_);
lean_ctor_set(v___x_243_, 2, v_val_236_);
v___x_244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
lean_ctor_set(v___x_244_, 1, v___x_226_);
if (v_isShared_239_ == 0)
{
lean_ctor_set(v___x_238_, 0, v___x_244_);
v___x_246_ = v___x_238_;
goto v_reusejp_245_;
}
else
{
lean_object* v_reuseFailAlloc_249_; 
v_reuseFailAlloc_249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_249_, 0, v___x_244_);
v___x_246_ = v_reuseFailAlloc_249_;
goto v_reusejp_245_;
}
v_reusejp_245_:
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_246_);
lean_ctor_set(v___x_247_, 1, v_snd_222_);
v___x_248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_248_, 0, v___x_247_);
return v___x_248_;
}
}
}
}
}
}
else
{
lean_object* v___x_259_; lean_object* v___x_260_; 
lean_dec_ref(v_val_220_);
lean_dec(v___x_219_);
v___x_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_223_);
lean_ctor_set(v___x_259_, 1, v_snd_222_);
v___x_260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_260_, 0, v___x_259_);
return v___x_260_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg___boxed(lean_object* v_s_261_, lean_object* v_closerChar_262_, lean_object* v___x_263_, lean_object* v_val_264_, lean_object* v_fst_265_, lean_object* v_snd_266_){
_start:
{
uint32_t v_closerChar_boxed_267_; lean_object* v_res_268_; 
v_closerChar_boxed_267_ = lean_unbox_uint32(v_closerChar_262_);
lean_dec(v_closerChar_262_);
v_res_268_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg(v_s_261_, v_closerChar_boxed_267_, v___x_263_, v_val_264_, v_fst_265_, v_snd_266_);
lean_dec(v_fst_265_);
lean_dec_ref(v_s_261_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkTitle_x3f(lean_object* v_s_269_, lean_object* v_cur_270_){
_start:
{
lean_object* v___x_271_; 
v___x_271_ = l_Lean_Markdown_InlineCursor_front_x3f(v_s_269_, v_cur_270_);
if (lean_obj_tag(v___x_271_) == 1)
{
lean_object* v_val_272_; uint32_t v_closerChar_274_; uint32_t v___x_284_; uint32_t v___x_285_; uint8_t v___x_286_; 
v_val_272_ = lean_ctor_get(v___x_271_, 0);
lean_inc(v_val_272_);
lean_dec_ref_known(v___x_271_, 1);
v___x_284_ = 34;
v___x_285_ = lean_unbox_uint32(v_val_272_);
v___x_286_ = lean_uint32_dec_eq(v___x_285_, v___x_284_);
if (v___x_286_ == 0)
{
uint32_t v___x_287_; uint32_t v___x_288_; uint8_t v___x_289_; 
v___x_287_ = 39;
v___x_288_ = lean_unbox_uint32(v_val_272_);
v___x_289_ = lean_uint32_dec_eq(v___x_288_, v___x_287_);
if (v___x_289_ == 0)
{
uint32_t v___x_290_; uint32_t v___x_291_; uint8_t v___x_292_; 
v___x_290_ = 40;
v___x_291_ = lean_unbox_uint32(v_val_272_);
lean_dec(v_val_272_);
v___x_292_ = lean_uint32_dec_eq(v___x_291_, v___x_290_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; 
lean_dec_ref(v_cur_270_);
v___x_293_ = lean_box(0);
return v___x_293_;
}
else
{
uint32_t v___x_294_; 
v___x_294_ = 41;
v_closerChar_274_ = v___x_294_;
goto v___jp_273_;
}
}
else
{
lean_dec(v_val_272_);
v_closerChar_274_ = v___x_287_;
goto v___jp_273_;
}
}
else
{
lean_dec(v_val_272_);
v_closerChar_274_ = v___x_284_;
goto v___jp_273_;
}
v___jp_273_:
{
lean_object* v___x_275_; 
v___x_275_ = l_Lean_Markdown_InlineCursor_charSubslice_x3f(v_s_269_, v_cur_270_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v___x_276_; 
lean_dec_ref(v_cur_270_);
v___x_276_ = lean_box(0);
return v___x_276_;
}
else
{
lean_object* v_val_277_; lean_object* v_endExclusive_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
v_val_277_ = lean_ctor_get(v___x_275_, 0);
lean_inc(v_val_277_);
lean_dec_ref_known(v___x_275_, 1);
v_endExclusive_278_ = lean_ctor_get(v_val_277_, 1);
lean_inc(v_endExclusive_278_);
v___x_279_ = l_Lean_Markdown_InlineCursor_drop1(v_s_269_, v_cur_270_);
v___x_280_ = lean_box(0);
v___x_281_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg(v_s_269_, v_closerChar_274_, v_endExclusive_278_, v_val_277_, v___x_280_, v___x_279_);
if (lean_obj_tag(v___x_281_) == 0)
{
return v___x_280_;
}
else
{
lean_object* v_val_282_; lean_object* v_fst_283_; 
v_val_282_ = lean_ctor_get(v___x_281_, 0);
lean_inc(v_val_282_);
lean_dec_ref_known(v___x_281_, 1);
v_fst_283_ = lean_ctor_get(v_val_282_, 0);
lean_inc(v_fst_283_);
lean_dec(v_val_282_);
return v_fst_283_;
}
}
}
}
else
{
lean_object* v___x_295_; 
lean_dec(v___x_271_);
lean_dec_ref(v_cur_270_);
v___x_295_ = lean_box(0);
return v___x_295_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_parseLinkTitle_x3f___boxed(lean_object* v_s_296_, lean_object* v_cur_297_){
_start:
{
lean_object* v_res_298_; 
v_res_298_ = l_Lean_Markdown_parseLinkTitle_x3f(v_s_296_, v_cur_297_);
lean_dec_ref(v_s_296_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat(lean_object* v_s_299_, uint32_t v_closerChar_300_, lean_object* v___x_301_, lean_object* v_val_302_, lean_object* v_inst_303_, lean_object* v_fst_304_, lean_object* v_snd_305_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg(v_s_299_, v_closerChar_300_, v___x_301_, v_val_302_, v_fst_304_, v_snd_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___boxed(lean_object* v_s_307_, lean_object* v_closerChar_308_, lean_object* v___x_309_, lean_object* v_val_310_, lean_object* v_inst_311_, lean_object* v_fst_312_, lean_object* v_snd_313_){
_start:
{
uint32_t v_closerChar_boxed_314_; lean_object* v_res_315_; 
v_closerChar_boxed_314_ = lean_unbox_uint32(v_closerChar_308_);
lean_dec(v_closerChar_308_);
v_res_315_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat(v_s_307_, v_closerChar_boxed_314_, v___x_309_, v_val_310_, v_inst_311_, v_fst_312_, v_snd_313_);
lean_dec(v_fst_312_);
lean_dec_ref(v_s_307_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0(lean_object* v_s_316_, uint32_t v_closerChar_317_, lean_object* v___x_318_, lean_object* v_val_319_, lean_object* v_inst_320_, lean_object* v_a_321_){
_start:
{
lean_object* v___f_322_; lean_object* v___f_323_; lean_object* v___x_324_; 
v___f_322_ = lean_ctor_get(v_a_321_, 0);
lean_inc(v___f_322_);
v___f_323_ = lean_ctor_get(v_a_321_, 1);
lean_inc(v___f_323_);
lean_dec_ref(v_a_321_);
v___x_324_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___flat___redArg(v_s_316_, v_closerChar_317_, v___x_318_, v_val_319_, v___f_322_, v___f_323_);
lean_dec(v___f_322_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0___boxed(lean_object* v_s_325_, lean_object* v_closerChar_326_, lean_object* v___x_327_, lean_object* v_val_328_, lean_object* v_inst_329_, lean_object* v_a_330_){
_start:
{
uint32_t v_closerChar_boxed_331_; lean_object* v_res_332_; 
v_closerChar_boxed_331_ = lean_unbox_uint32(v_closerChar_326_);
lean_dec(v_closerChar_326_);
v_res_332_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_parseLinkTitle_x3f_spec__0(v_s_325_, v_closerChar_boxed_331_, v___x_327_, v_val_328_, v_inst_329_, v_a_330_);
lean_dec_ref(v_s_325_);
return v_res_332_;
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Inline(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Text(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Parser_LinkSyntax(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Markdown_parseLinkDestination_x3f___closed__0___boxed__const__1 = _init_l_Lean_Markdown_parseLinkDestination_x3f___closed__0___boxed__const__1();
lean_mark_persistent(l_Lean_Markdown_parseLinkDestination_x3f___closed__0___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Parser_LinkSyntax(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Inline(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_InlineCursor(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Text(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Parser_LinkSyntax(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Inline(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_InlineCursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Text(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_LinkSyntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Parser_LinkSyntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Parser_LinkSyntax(builtin);
}
#ifdef __cplusplus
}
#endif
