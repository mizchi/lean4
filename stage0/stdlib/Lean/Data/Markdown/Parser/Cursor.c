// Lean compiler output
// Module: Lean.Data.Markdown.Parser.Cursor
// Imports: public import Init.While public import Lean.Data.Markdown.Block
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
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Markdown_subsliceClamped___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_Cursor_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_Cursor_isEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_isEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_toEol___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_toEol(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_toEol___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_front_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_front_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_advanceWhile___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_advanceWhile___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Markdown_Cursor_advanceWhile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__0 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__0_value;
static const lean_closure_object l_Lean_Markdown_Cursor_advanceWhile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__1 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__1_value;
static const lean_closure_object l_Lean_Markdown_Cursor_advanceWhile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__2 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__2_value;
static const lean_closure_object l_Lean_Markdown_Cursor_advanceWhile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__3 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__3_value;
static const lean_closure_object l_Lean_Markdown_Cursor_advanceWhile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__4 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__4_value;
static const lean_closure_object l_Lean_Markdown_Cursor_advanceWhile___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__5 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__5_value;
static const lean_closure_object l_Lean_Markdown_Cursor_advanceWhile___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__6 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__6_value;
static const lean_ctor_object l_Lean_Markdown_Cursor_advanceWhile___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__0_value),((lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__1_value)}};
static const lean_object* l_Lean_Markdown_Cursor_advanceWhile___closed__7 = (const lean_object*)&l_Lean_Markdown_Cursor_advanceWhile___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_advanceWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Markdown_Cursor_isBlank(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_isBlank___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_verbatimLine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_verbatimLine___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine___redArg(lean_object* v_line_1_){
_start:
{
lean_object* v_startInclusive_2_; lean_object* v_endExclusive_3_; lean_object* v___x_4_; uint8_t v___x_5_; lean_object* v___x_6_; 
v_startInclusive_2_ = lean_ctor_get(v_line_1_, 0);
v_endExclusive_3_ = lean_ctor_get(v_line_1_, 1);
v___x_4_ = lean_unsigned_to_nat(0u);
v___x_5_ = 0;
lean_inc(v_endExclusive_3_);
lean_inc(v_startInclusive_2_);
v___x_6_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_6_, 0, v_startInclusive_2_);
lean_ctor_set(v___x_6_, 1, v_endExclusive_3_);
lean_ctor_set(v___x_6_, 2, v___x_4_);
lean_ctor_set_uint8(v___x_6_, sizeof(void*)*3, v___x_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine___redArg___boxed(lean_object* v_line_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_Lean_Markdown_Cursor_ofLine___redArg(v_line_7_);
lean_dec_ref(v_line_7_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine(lean_object* v_s_9_, lean_object* v_line_10_){
_start:
{
lean_object* v_startInclusive_11_; lean_object* v_endExclusive_12_; lean_object* v___x_13_; uint8_t v___x_14_; lean_object* v___x_15_; 
v_startInclusive_11_ = lean_ctor_get(v_line_10_, 0);
v_endExclusive_12_ = lean_ctor_get(v_line_10_, 1);
v___x_13_ = lean_unsigned_to_nat(0u);
v___x_14_ = 0;
lean_inc(v_endExclusive_12_);
lean_inc(v_startInclusive_11_);
v___x_15_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_15_, 0, v_startInclusive_11_);
lean_ctor_set(v___x_15_, 1, v_endExclusive_12_);
lean_ctor_set(v___x_15_, 2, v___x_13_);
lean_ctor_set_uint8(v___x_15_, sizeof(void*)*3, v___x_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_ofLine___boxed(lean_object* v_s_16_, lean_object* v_line_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_Markdown_Cursor_ofLine(v_s_16_, v_line_17_);
lean_dec_ref(v_line_17_);
lean_dec_ref(v_s_16_);
return v_res_18_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_Cursor_isEmpty___redArg(lean_object* v_c_19_){
_start:
{
lean_object* v_pos_20_; lean_object* v_stop_21_; uint8_t v___x_22_; 
v_pos_20_ = lean_ctor_get(v_c_19_, 0);
v_stop_21_ = lean_ctor_get(v_c_19_, 1);
v___x_22_ = lean_nat_dec_le(v_stop_21_, v_pos_20_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_isEmpty___redArg___boxed(lean_object* v_c_23_){
_start:
{
uint8_t v_res_24_; lean_object* v_r_25_; 
v_res_24_ = l_Lean_Markdown_Cursor_isEmpty___redArg(v_c_23_);
lean_dec_ref(v_c_23_);
v_r_25_ = lean_box(v_res_24_);
return v_r_25_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_Cursor_isEmpty(lean_object* v_s_26_, lean_object* v_c_27_){
_start:
{
lean_object* v_pos_28_; lean_object* v_stop_29_; uint8_t v___x_30_; 
v_pos_28_ = lean_ctor_get(v_c_27_, 0);
v_stop_29_ = lean_ctor_get(v_c_27_, 1);
v___x_30_ = lean_nat_dec_le(v_stop_29_, v_pos_28_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_isEmpty___boxed(lean_object* v_s_31_, lean_object* v_c_32_){
_start:
{
uint8_t v_res_33_; lean_object* v_r_34_; 
v_res_33_ = l_Lean_Markdown_Cursor_isEmpty(v_s_31_, v_c_32_);
lean_dec_ref(v_c_32_);
lean_dec_ref(v_s_31_);
v_r_34_ = lean_box(v_res_33_);
return v_r_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_toEol___redArg(lean_object* v_c_35_){
_start:
{
lean_object* v_pos_36_; lean_object* v_stop_37_; lean_object* v___x_38_; 
v_pos_36_ = lean_ctor_get(v_c_35_, 0);
lean_inc(v_pos_36_);
v_stop_37_ = lean_ctor_get(v_c_35_, 1);
lean_inc(v_stop_37_);
lean_dec_ref(v_c_35_);
v___x_38_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_36_, v_stop_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_toEol(lean_object* v_s_39_, lean_object* v_c_40_){
_start:
{
lean_object* v_pos_41_; lean_object* v_stop_42_; lean_object* v___x_43_; 
v_pos_41_ = lean_ctor_get(v_c_40_, 0);
lean_inc(v_pos_41_);
v_stop_42_ = lean_ctor_get(v_c_40_, 1);
lean_inc(v_stop_42_);
lean_dec_ref(v_c_40_);
v___x_43_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_41_, v_stop_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_toEol___boxed(lean_object* v_s_44_, lean_object* v_c_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_Markdown_Cursor_toEol(v_s_44_, v_c_45_);
lean_dec_ref(v_s_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab___redArg(lean_object* v_c_47_, lean_object* v_cols_48_){
_start:
{
lean_object* v_pos_49_; lean_object* v_stop_50_; lean_object* v_col_51_; lean_object* v___x_53_; uint8_t v_isShared_54_; uint8_t v_isSharedCheck_60_; 
v_pos_49_ = lean_ctor_get(v_c_47_, 0);
v_stop_50_ = lean_ctor_get(v_c_47_, 1);
v_col_51_ = lean_ctor_get(v_c_47_, 2);
v_isSharedCheck_60_ = !lean_is_exclusive(v_c_47_);
if (v_isSharedCheck_60_ == 0)
{
v___x_53_ = v_c_47_;
v_isShared_54_ = v_isSharedCheck_60_;
goto v_resetjp_52_;
}
else
{
lean_inc(v_col_51_);
lean_inc(v_stop_50_);
lean_inc(v_pos_49_);
lean_dec(v_c_47_);
v___x_53_ = lean_box(0);
v_isShared_54_ = v_isSharedCheck_60_;
goto v_resetjp_52_;
}
v_resetjp_52_:
{
lean_object* v___x_55_; uint8_t v___x_56_; lean_object* v___x_58_; 
v___x_55_ = lean_nat_add(v_col_51_, v_cols_48_);
lean_dec(v_col_51_);
v___x_56_ = 1;
if (v_isShared_54_ == 0)
{
lean_ctor_set(v___x_53_, 2, v___x_55_);
v___x_58_ = v___x_53_;
goto v_reusejp_57_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v_pos_49_);
lean_ctor_set(v_reuseFailAlloc_59_, 1, v_stop_50_);
lean_ctor_set(v_reuseFailAlloc_59_, 2, v___x_55_);
v___x_58_ = v_reuseFailAlloc_59_;
goto v_reusejp_57_;
}
v_reusejp_57_:
{
lean_ctor_set_uint8(v___x_58_, sizeof(void*)*3, v___x_56_);
return v___x_58_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab___redArg___boxed(lean_object* v_c_61_, lean_object* v_cols_62_){
_start:
{
lean_object* v_res_63_; 
v_res_63_ = l_Lean_Markdown_Cursor_intoTab___redArg(v_c_61_, v_cols_62_);
lean_dec(v_cols_62_);
return v_res_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab(lean_object* v_s_64_, lean_object* v_c_65_, lean_object* v_cols_66_){
_start:
{
lean_object* v_pos_67_; lean_object* v_stop_68_; lean_object* v_col_69_; lean_object* v___x_71_; uint8_t v_isShared_72_; uint8_t v_isSharedCheck_78_; 
v_pos_67_ = lean_ctor_get(v_c_65_, 0);
v_stop_68_ = lean_ctor_get(v_c_65_, 1);
v_col_69_ = lean_ctor_get(v_c_65_, 2);
v_isSharedCheck_78_ = !lean_is_exclusive(v_c_65_);
if (v_isSharedCheck_78_ == 0)
{
v___x_71_ = v_c_65_;
v_isShared_72_ = v_isSharedCheck_78_;
goto v_resetjp_70_;
}
else
{
lean_inc(v_col_69_);
lean_inc(v_stop_68_);
lean_inc(v_pos_67_);
lean_dec(v_c_65_);
v___x_71_ = lean_box(0);
v_isShared_72_ = v_isSharedCheck_78_;
goto v_resetjp_70_;
}
v_resetjp_70_:
{
lean_object* v___x_73_; uint8_t v___x_74_; lean_object* v___x_76_; 
v___x_73_ = lean_nat_add(v_col_69_, v_cols_66_);
lean_dec(v_col_69_);
v___x_74_ = 1;
if (v_isShared_72_ == 0)
{
lean_ctor_set(v___x_71_, 2, v___x_73_);
v___x_76_ = v___x_71_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_77_; 
v_reuseFailAlloc_77_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_77_, 0, v_pos_67_);
lean_ctor_set(v_reuseFailAlloc_77_, 1, v_stop_68_);
lean_ctor_set(v_reuseFailAlloc_77_, 2, v___x_73_);
v___x_76_ = v_reuseFailAlloc_77_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*3, v___x_74_);
return v___x_76_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_intoTab___boxed(lean_object* v_s_79_, lean_object* v_c_80_, lean_object* v_cols_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = l_Lean_Markdown_Cursor_intoTab(v_s_79_, v_c_80_, v_cols_81_);
lean_dec(v_cols_81_);
lean_dec_ref(v_s_79_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_front_x3f(lean_object* v_s_83_, lean_object* v_c_84_){
_start:
{
lean_object* v_pos_85_; lean_object* v_stop_86_; lean_object* v___x_87_; lean_object* v___x_88_; uint8_t v___x_89_; 
v_pos_85_ = lean_ctor_get(v_c_84_, 0);
v_stop_86_ = lean_ctor_get(v_c_84_, 1);
v___x_87_ = lean_unsigned_to_nat(1u);
v___x_88_ = lean_nat_add(v_pos_85_, v___x_87_);
v___x_89_ = lean_nat_dec_le(v___x_88_, v_stop_86_);
lean_dec(v___x_88_);
if (v___x_89_ == 0)
{
lean_object* v___x_90_; 
v___x_90_ = lean_box(0);
return v___x_90_;
}
else
{
lean_object* v___x_91_; 
v___x_91_ = l_String_Slice_Pos_get_x3f(v_s_83_, v_pos_85_);
return v___x_91_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_front_x3f___boxed(lean_object* v_s_92_, lean_object* v_c_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Lean_Markdown_Cursor_front_x3f(v_s_92_, v_c_93_);
lean_dec_ref(v_c_93_);
lean_dec_ref(v_s_92_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_next(lean_object* v_s_95_, lean_object* v_c_96_){
_start:
{
lean_object* v_pos_97_; lean_object* v_stop_98_; lean_object* v_col_99_; lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v_pos_97_ = lean_ctor_get(v_c_96_, 0);
v_stop_98_ = lean_ctor_get(v_c_96_, 1);
v_col_99_ = lean_ctor_get(v_c_96_, 2);
v___x_100_ = lean_unsigned_to_nat(1u);
v___x_101_ = lean_nat_add(v_pos_97_, v___x_100_);
v___x_102_ = lean_nat_dec_le(v___x_101_, v_stop_98_);
lean_dec(v___x_101_);
if (v___x_102_ == 0)
{
return v_c_96_;
}
else
{
lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_116_; 
lean_inc(v_col_99_);
lean_inc(v_stop_98_);
lean_inc(v_pos_97_);
v_isSharedCheck_116_ = !lean_is_exclusive(v_c_96_);
if (v_isSharedCheck_116_ == 0)
{
lean_object* v_unused_117_; lean_object* v_unused_118_; lean_object* v_unused_119_; 
v_unused_117_ = lean_ctor_get(v_c_96_, 2);
lean_dec(v_unused_117_);
v_unused_118_ = lean_ctor_get(v_c_96_, 1);
lean_dec(v_unused_118_);
v_unused_119_ = lean_ctor_get(v_c_96_, 0);
lean_dec(v_unused_119_);
v___x_104_ = v_c_96_;
v_isShared_105_ = v_isSharedCheck_116_;
goto v_resetjp_103_;
}
else
{
lean_dec(v_c_96_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_116_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v_str_106_; lean_object* v_startInclusive_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; uint8_t v___x_112_; lean_object* v___x_114_; 
v_str_106_ = lean_ctor_get(v_s_95_, 0);
v_startInclusive_107_ = lean_ctor_get(v_s_95_, 1);
v___x_108_ = lean_nat_add(v_startInclusive_107_, v_pos_97_);
lean_dec(v_pos_97_);
v___x_109_ = lean_string_utf8_next_fast(v_str_106_, v___x_108_);
lean_dec(v___x_108_);
v___x_110_ = lean_nat_sub(v___x_109_, v_startInclusive_107_);
v___x_111_ = lean_nat_add(v_col_99_, v___x_100_);
lean_dec(v_col_99_);
v___x_112_ = 0;
if (v_isShared_105_ == 0)
{
lean_ctor_set(v___x_104_, 2, v___x_111_);
lean_ctor_set(v___x_104_, 0, v___x_110_);
v___x_114_ = v___x_104_;
goto v_reusejp_113_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v___x_110_);
lean_ctor_set(v_reuseFailAlloc_115_, 1, v_stop_98_);
lean_ctor_set(v_reuseFailAlloc_115_, 2, v___x_111_);
v___x_114_ = v_reuseFailAlloc_115_;
goto v_reusejp_113_;
}
v_reusejp_113_:
{
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*3, v___x_112_);
return v___x_114_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_next___boxed(lean_object* v_s_120_, lean_object* v_c_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = l_Lean_Markdown_Cursor_next(v_s_120_, v_c_121_);
lean_dec_ref(v_s_120_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_advanceWhile___lam__0(lean_object* v_s_123_, lean_object* v_pred_124_, lean_object* v_b_125_){
_start:
{
lean_object* v_fst_126_; lean_object* v_snd_127_; lean_object* v___x_129_; uint8_t v_isShared_130_; uint8_t v_isSharedCheck_171_; 
v_fst_126_ = lean_ctor_get(v_b_125_, 0);
v_snd_127_ = lean_ctor_get(v_b_125_, 1);
v_isSharedCheck_171_ = !lean_is_exclusive(v_b_125_);
if (v_isSharedCheck_171_ == 0)
{
v___x_129_ = v_b_125_;
v_isShared_130_ = v_isSharedCheck_171_;
goto v_resetjp_128_;
}
else
{
lean_inc(v_snd_127_);
lean_inc(v_fst_126_);
lean_dec(v_b_125_);
v___x_129_ = lean_box(0);
v_isShared_130_ = v_isSharedCheck_171_;
goto v_resetjp_128_;
}
v_resetjp_128_:
{
lean_object* v_pos_131_; lean_object* v_stop_132_; lean_object* v_col_133_; lean_object* v___x_134_; lean_object* v___x_135_; uint8_t v___x_136_; 
v_pos_131_ = lean_ctor_get(v_fst_126_, 0);
v_stop_132_ = lean_ctor_get(v_fst_126_, 1);
v_col_133_ = lean_ctor_get(v_fst_126_, 2);
v___x_134_ = lean_unsigned_to_nat(1u);
v___x_135_ = lean_nat_add(v_pos_131_, v___x_134_);
v___x_136_ = lean_nat_dec_le(v___x_135_, v_stop_132_);
lean_dec(v___x_135_);
if (v___x_136_ == 0)
{
lean_object* v___x_138_; 
lean_dec_ref(v_pred_124_);
if (v_isShared_130_ == 0)
{
v___x_138_ = v___x_129_;
goto v_reusejp_137_;
}
else
{
lean_object* v_reuseFailAlloc_140_; 
v_reuseFailAlloc_140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_140_, 0, v_fst_126_);
lean_ctor_set(v_reuseFailAlloc_140_, 1, v_snd_127_);
v___x_138_ = v_reuseFailAlloc_140_;
goto v_reusejp_137_;
}
v_reusejp_137_:
{
lean_object* v___x_139_; 
v___x_139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
return v___x_139_;
}
}
else
{
lean_object* v_str_141_; lean_object* v_startInclusive_142_; lean_object* v___x_143_; uint32_t v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v_str_141_ = lean_ctor_get(v_s_123_, 0);
v_startInclusive_142_ = lean_ctor_get(v_s_123_, 1);
v___x_143_ = lean_nat_add(v_startInclusive_142_, v_pos_131_);
v___x_144_ = lean_string_utf8_get_fast(v_str_141_, v___x_143_);
v___x_145_ = lean_box_uint32(v___x_144_);
v___x_146_ = lean_apply_1(v_pred_124_, v___x_145_);
v___x_147_ = lean_unbox(v___x_146_);
if (v___x_147_ == 0)
{
lean_object* v___x_149_; 
lean_dec(v___x_143_);
if (v_isShared_130_ == 0)
{
v___x_149_ = v___x_129_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_fst_126_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_snd_127_);
v___x_149_ = v_reuseFailAlloc_151_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
lean_object* v___x_150_; 
v___x_150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_150_, 0, v___x_149_);
return v___x_150_;
}
}
else
{
lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_167_; 
lean_inc(v_col_133_);
lean_inc(v_stop_132_);
v_isSharedCheck_167_ = !lean_is_exclusive(v_fst_126_);
if (v_isSharedCheck_167_ == 0)
{
lean_object* v_unused_168_; lean_object* v_unused_169_; lean_object* v_unused_170_; 
v_unused_168_ = lean_ctor_get(v_fst_126_, 2);
lean_dec(v_unused_168_);
v_unused_169_ = lean_ctor_get(v_fst_126_, 1);
lean_dec(v_unused_169_);
v_unused_170_ = lean_ctor_get(v_fst_126_, 0);
lean_dec(v_unused_170_);
v___x_153_ = v_fst_126_;
v_isShared_154_ = v_isSharedCheck_167_;
goto v_resetjp_152_;
}
else
{
lean_dec(v_fst_126_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_167_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
uint8_t v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_161_; 
v___x_155_ = 0;
v___x_156_ = lean_nat_add(v_snd_127_, v___x_134_);
lean_dec(v_snd_127_);
v___x_157_ = lean_string_utf8_next_fast(v_str_141_, v___x_143_);
lean_dec(v___x_143_);
v___x_158_ = lean_nat_sub(v___x_157_, v_startInclusive_142_);
v___x_159_ = lean_nat_add(v_col_133_, v___x_134_);
lean_dec(v_col_133_);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 2, v___x_159_);
lean_ctor_set(v___x_153_, 0, v___x_158_);
v___x_161_ = v___x_153_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v___x_158_);
lean_ctor_set(v_reuseFailAlloc_166_, 1, v_stop_132_);
lean_ctor_set(v_reuseFailAlloc_166_, 2, v___x_159_);
v___x_161_ = v_reuseFailAlloc_166_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
lean_object* v___x_163_; 
lean_ctor_set_uint8(v___x_161_, sizeof(void*)*3, v___x_155_);
if (v_isShared_130_ == 0)
{
lean_ctor_set(v___x_129_, 1, v___x_156_);
lean_ctor_set(v___x_129_, 0, v___x_161_);
v___x_163_ = v___x_129_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v___x_161_);
lean_ctor_set(v_reuseFailAlloc_165_, 1, v___x_156_);
v___x_163_ = v_reuseFailAlloc_165_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
lean_object* v___x_164_; 
v___x_164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_164_, 0, v___x_163_);
return v___x_164_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_advanceWhile___lam__0___boxed(lean_object* v_s_172_, lean_object* v_pred_173_, lean_object* v_b_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l_Lean_Markdown_Cursor_advanceWhile___lam__0(v_s_172_, v_pred_173_, v_b_174_);
lean_dec_ref(v_s_172_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_advanceWhile(lean_object* v_s_186_, lean_object* v_c_187_, lean_object* v_pred_188_){
_start:
{
lean_object* v___f_189_; lean_object* v___f_190_; lean_object* v___f_191_; lean_object* v___f_192_; lean_object* v___f_193_; lean_object* v___f_194_; lean_object* v___x_195_; lean_object* v_count_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v_fst_199_; lean_object* v_snd_200_; lean_object* v___x_202_; uint8_t v_isShared_203_; uint8_t v_isSharedCheck_207_; 
v___f_189_ = lean_alloc_closure((void*)(l_Lean_Markdown_Cursor_advanceWhile___lam__0___boxed), 3, 2);
lean_closure_set(v___f_189_, 0, v_s_186_);
lean_closure_set(v___f_189_, 1, v_pred_188_);
v___f_190_ = ((lean_object*)(l_Lean_Markdown_Cursor_advanceWhile___closed__2));
v___f_191_ = ((lean_object*)(l_Lean_Markdown_Cursor_advanceWhile___closed__3));
v___f_192_ = ((lean_object*)(l_Lean_Markdown_Cursor_advanceWhile___closed__4));
v___f_193_ = ((lean_object*)(l_Lean_Markdown_Cursor_advanceWhile___closed__5));
v___f_194_ = ((lean_object*)(l_Lean_Markdown_Cursor_advanceWhile___closed__6));
v___x_195_ = ((lean_object*)(l_Lean_Markdown_Cursor_advanceWhile___closed__7));
v_count_196_ = lean_unsigned_to_nat(0u);
v___x_197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_197_, 0, v_c_187_);
lean_ctor_set(v___x_197_, 1, v_count_196_);
v___x_198_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v___x_195_, v___f_190_, v___f_191_, v___f_192_, v___f_193_, v___f_194_, v___f_189_, v___x_197_);
v_fst_199_ = lean_ctor_get(v___x_198_, 0);
v_snd_200_ = lean_ctor_get(v___x_198_, 1);
v_isSharedCheck_207_ = !lean_is_exclusive(v___x_198_);
if (v_isSharedCheck_207_ == 0)
{
v___x_202_ = v___x_198_;
v_isShared_203_ = v_isSharedCheck_207_;
goto v_resetjp_201_;
}
else
{
lean_inc(v_snd_200_);
lean_inc(v_fst_199_);
lean_dec(v___x_198_);
v___x_202_ = lean_box(0);
v_isShared_203_ = v_isSharedCheck_207_;
goto v_resetjp_201_;
}
v_resetjp_201_:
{
lean_object* v___x_205_; 
if (v_isShared_203_ == 0)
{
v___x_205_ = v___x_202_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v_fst_199_);
lean_ctor_set(v_reuseFailAlloc_206_, 1, v_snd_200_);
v___x_205_ = v_reuseFailAlloc_206_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
return v___x_205_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg(lean_object* v_str_208_, lean_object* v_startInclusive_209_, lean_object* v_endExclusive_210_, lean_object* v_fst_211_, lean_object* v_snd_212_){
_start:
{
lean_object* v_pos_213_; lean_object* v_stop_214_; lean_object* v_col_215_; lean_object* v___x_216_; lean_object* v___x_217_; uint8_t v___x_218_; 
v_pos_213_ = lean_ctor_get(v_fst_211_, 0);
v_stop_214_ = lean_ctor_get(v_fst_211_, 1);
v_col_215_ = lean_ctor_get(v_fst_211_, 2);
v___x_216_ = lean_unsigned_to_nat(1u);
v___x_217_ = lean_nat_add(v_pos_213_, v___x_216_);
v___x_218_ = lean_nat_dec_le(v___x_217_, v_stop_214_);
lean_dec(v___x_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; 
v___x_219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_219_, 0, v_fst_211_);
lean_ctor_set(v___x_219_, 1, v_snd_212_);
return v___x_219_;
}
else
{
lean_object* v___x_220_; uint32_t v___x_229_; uint32_t v___x_230_; uint8_t v___x_231_; 
v___x_220_ = lean_nat_add(v_startInclusive_209_, v_pos_213_);
v___x_229_ = lean_string_utf8_get_fast(v_str_208_, v___x_220_);
v___x_230_ = 32;
v___x_231_ = lean_uint32_dec_eq(v___x_229_, v___x_230_);
if (v___x_231_ == 0)
{
uint32_t v___x_232_; uint8_t v___x_233_; 
v___x_232_ = 9;
v___x_233_ = lean_uint32_dec_eq(v___x_229_, v___x_232_);
if (v___x_233_ == 0)
{
lean_object* v___x_234_; 
lean_dec(v___x_220_);
v___x_234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_234_, 0, v_fst_211_);
lean_ctor_set(v___x_234_, 1, v_snd_212_);
return v___x_234_;
}
else
{
lean_inc(v_col_215_);
lean_inc(v_stop_214_);
lean_dec_ref(v_fst_211_);
goto v___jp_221_;
}
}
else
{
lean_inc(v_col_215_);
lean_inc(v_stop_214_);
lean_dec_ref(v_fst_211_);
goto v___jp_221_;
}
v___jp_221_:
{
uint8_t v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_222_ = 0;
v___x_223_ = lean_nat_add(v_snd_212_, v___x_216_);
lean_dec(v_snd_212_);
v___x_224_ = lean_string_utf8_next_fast(v_str_208_, v___x_220_);
lean_dec(v___x_220_);
v___x_225_ = lean_nat_sub(v___x_224_, v_startInclusive_209_);
v___x_226_ = lean_nat_add(v_col_215_, v___x_216_);
lean_dec(v_col_215_);
v___x_227_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_227_, 0, v___x_225_);
lean_ctor_set(v___x_227_, 1, v_stop_214_);
lean_ctor_set(v___x_227_, 2, v___x_226_);
lean_ctor_set_uint8(v___x_227_, sizeof(void*)*3, v___x_222_);
v_fst_211_ = v___x_227_;
v_snd_212_ = v___x_223_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg___boxed(lean_object* v_str_235_, lean_object* v_startInclusive_236_, lean_object* v_endExclusive_237_, lean_object* v_fst_238_, lean_object* v_snd_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg(v_str_235_, v_startInclusive_236_, v_endExclusive_237_, v_fst_238_, v_snd_239_);
lean_dec(v_endExclusive_237_);
lean_dec(v_startInclusive_236_);
lean_dec_ref(v_str_235_);
return v_res_240_;
}
}
LEAN_EXPORT uint8_t l_Lean_Markdown_Cursor_isBlank(lean_object* v_s_241_, lean_object* v_c_242_){
_start:
{
lean_object* v___f_243_; lean_object* v___f_244_; lean_object* v___f_245_; lean_object* v_count_246_; lean_object* v___x_247_; lean_object* v_fst_248_; lean_object* v_pos_249_; lean_object* v_stop_250_; uint8_t v___x_251_; 
v___f_243_ = lean_ctor_get(v_s_241_, 0);
v___f_244_ = lean_ctor_get(v_s_241_, 1);
v___f_245_ = lean_ctor_get(v_s_241_, 2);
v_count_246_ = lean_unsigned_to_nat(0u);
v___x_247_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg(v___f_243_, v___f_244_, v___f_245_, v_c_242_, v_count_246_);
v_fst_248_ = lean_ctor_get(v___x_247_, 0);
lean_inc(v_fst_248_);
lean_dec_ref(v___x_247_);
v_pos_249_ = lean_ctor_get(v_fst_248_, 0);
lean_inc(v_pos_249_);
v_stop_250_ = lean_ctor_get(v_fst_248_, 1);
lean_inc(v_stop_250_);
lean_dec(v_fst_248_);
v___x_251_ = lean_nat_dec_le(v_stop_250_, v_pos_249_);
lean_dec(v_pos_249_);
lean_dec(v_stop_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_isBlank___boxed(lean_object* v_s_252_, lean_object* v_c_253_){
_start:
{
uint8_t v_res_254_; lean_object* v_r_255_; 
v_res_254_ = l_Lean_Markdown_Cursor_isBlank(v_s_252_, v_c_253_);
lean_dec_ref(v_s_252_);
v_r_255_ = lean_box(v_res_254_);
return v_r_255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat(lean_object* v_str_256_, lean_object* v_startInclusive_257_, lean_object* v_endExclusive_258_, lean_object* v_inst_259_, lean_object* v_fst_260_, lean_object* v_snd_261_){
_start:
{
lean_object* v___x_262_; 
v___x_262_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg(v_str_256_, v_startInclusive_257_, v_endExclusive_258_, v_fst_260_, v_snd_261_);
return v___x_262_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___boxed(lean_object* v_str_263_, lean_object* v_startInclusive_264_, lean_object* v_endExclusive_265_, lean_object* v_inst_266_, lean_object* v_fst_267_, lean_object* v_snd_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat(v_str_263_, v_startInclusive_264_, v_endExclusive_265_, v_inst_266_, v_fst_267_, v_snd_268_);
lean_dec(v_endExclusive_265_);
lean_dec(v_startInclusive_264_);
lean_dec_ref(v_str_263_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0(lean_object* v_s_270_, lean_object* v_inst_271_, lean_object* v_a_272_){
_start:
{
lean_object* v___f_273_; lean_object* v___f_274_; lean_object* v___f_275_; lean_object* v___f_276_; lean_object* v___f_277_; lean_object* v___x_278_; 
v___f_273_ = lean_ctor_get(v_s_270_, 0);
v___f_274_ = lean_ctor_get(v_s_270_, 1);
v___f_275_ = lean_ctor_get(v_s_270_, 2);
v___f_276_ = lean_ctor_get(v_a_272_, 0);
lean_inc(v___f_276_);
v___f_277_ = lean_ctor_get(v_a_272_, 1);
lean_inc(v___f_277_);
lean_dec_ref(v_a_272_);
v___x_278_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___flat___redArg(v___f_273_, v___f_274_, v___f_275_, v___f_276_, v___f_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0___boxed(lean_object* v_s_279_, lean_object* v_inst_280_, lean_object* v_a_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Markdown_Cursor_isBlank_spec__0(v_s_279_, v_inst_280_, v_a_281_);
lean_dec_ref(v_s_279_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_verbatimLine(lean_object* v_s_283_, lean_object* v_c_284_){
_start:
{
uint8_t v_partialTab_285_; 
v_partialTab_285_ = lean_ctor_get_uint8(v_c_284_, sizeof(void*)*3);
if (v_partialTab_285_ == 0)
{
lean_object* v_pos_286_; lean_object* v_stop_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v_pos_286_ = lean_ctor_get(v_c_284_, 0);
lean_inc(v_pos_286_);
v_stop_287_ = lean_ctor_get(v_c_284_, 1);
lean_inc(v_stop_287_);
lean_dec_ref(v_c_284_);
v___x_288_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_286_, v_stop_287_);
v___x_289_ = lean_unsigned_to_nat(0u);
v___x_290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_290_, 0, v___x_288_);
lean_ctor_set(v___x_290_, 1, v___x_289_);
return v___x_290_;
}
else
{
lean_object* v_pos_291_; lean_object* v_stop_292_; lean_object* v_col_293_; lean_object* v_pos_295_; lean_object* v___x_301_; lean_object* v___x_302_; uint8_t v___x_303_; 
v_pos_291_ = lean_ctor_get(v_c_284_, 0);
lean_inc(v_pos_291_);
v_stop_292_ = lean_ctor_get(v_c_284_, 1);
lean_inc(v_stop_292_);
v_col_293_ = lean_ctor_get(v_c_284_, 2);
lean_inc(v_col_293_);
lean_dec_ref(v_c_284_);
v___x_301_ = lean_unsigned_to_nat(1u);
v___x_302_ = lean_nat_add(v_pos_291_, v___x_301_);
v___x_303_ = lean_nat_dec_le(v___x_302_, v_stop_292_);
lean_dec(v___x_302_);
if (v___x_303_ == 0)
{
v_pos_295_ = v_pos_291_;
goto v___jp_294_;
}
else
{
lean_object* v_str_304_; lean_object* v_startInclusive_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v_str_304_ = lean_ctor_get(v_s_283_, 0);
v_startInclusive_305_ = lean_ctor_get(v_s_283_, 1);
v___x_306_ = lean_nat_add(v_startInclusive_305_, v_pos_291_);
lean_dec(v_pos_291_);
v___x_307_ = lean_string_utf8_next_fast(v_str_304_, v___x_306_);
lean_dec(v___x_306_);
v___x_308_ = lean_nat_sub(v___x_307_, v_startInclusive_305_);
v_pos_295_ = v___x_308_;
goto v___jp_294_;
}
v___jp_294_:
{
lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_296_ = l_Lean_Markdown_subsliceClamped___redArg(v_pos_295_, v_stop_292_);
v___x_297_ = lean_unsigned_to_nat(4u);
v___x_298_ = lean_nat_mod(v_col_293_, v___x_297_);
lean_dec(v_col_293_);
v___x_299_ = lean_nat_sub(v___x_297_, v___x_298_);
lean_dec(v___x_298_);
v___x_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_300_, 0, v___x_296_);
lean_ctor_set(v___x_300_, 1, v___x_299_);
return v___x_300_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Markdown_Cursor_verbatimLine___boxed(lean_object* v_s_309_, lean_object* v_c_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Lean_Markdown_Cursor_verbatimLine(v_s_309_, v_c_310_);
lean_dec_ref(v_s_309_);
return v_res_311_;
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Markdown_Block(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Markdown_Parser_Cursor(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Markdown_Parser_Cursor(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Lean_Data_Markdown_Block(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Markdown_Parser_Cursor(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Markdown_Block(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Markdown_Parser_Cursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Markdown_Parser_Cursor(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Markdown_Parser_Cursor(builtin);
}
#ifdef __cplusplus
}
#endif
