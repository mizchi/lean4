// Lean compiler output
// Module: Lean.Fmt.FmtM.LineInfo
// Imports: public import Lean.Fmt.FmtM.Error import Init.While import Init.Data.Slice public import Lean.Syntax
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
typedef struct lean_struct_o_o_o_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; lean_object* f4; lean_object* f5; } lean_struct_o_o_o_u8_o_o;
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_SourceInfo_getTrailing_x3f(lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_getLeading_x3f(lean_object*);
lean_object* l_Lean_Syntax_getHeadInfo(lean_object*);
lean_object* l_Lean_SourceInfo_getPos_x3f(lean_object*, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Syntax_getStartPos_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Syntax_getStartPos_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedLineInfo_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedLineInfo(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8_o_o l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_collectLineInfos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_collectLineInfos___closed__0 = (const lean_object*)&l_Lean_Fmt_collectLineInfos___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_collectLineInfos(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_collectLineInfos___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__0 = (const lean_object*)&l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__0_value;
static const lean_array_object l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__1 = (const lean_object*)&l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*6 + 0, .m_other = 6, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__0_value),((lean_object*)&l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__2 = (const lean_object*)&l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instInhabitedSyntaxLineInfo_default = (const lean_object*)&l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instInhabitedSyntaxLineInfo = (const lean_object*)&l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__2_value;
static const lean_string_object l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ["};
static const lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__0 = (const lean_object*)&l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__0_value;
static const lean_string_object l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " - "};
static const lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__1 = (const lean_object*)&l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__1_value;
static const lean_string_object l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "; #"};
static const lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__2 = (const lean_object*)&l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__2_value;
static const lean_string_object l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "; i"};
static const lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__3 = (const lean_object*)&l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__3_value;
static const lean_string_object l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__4 = (const lean_object*)&l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0(lean_object*);
static const lean_closure_object l_Lean_Fmt_instToStringSyntaxLineInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___closed__0 = (const lean_object*)&l_Lean_Fmt_instToStringSyntaxLineInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo = (const lean_object*)&l_Lean_Fmt_instToStringSyntaxLineInfo___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___usize(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "choice"};
static const lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__0 = (const lean_object*)&l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(59, 66, 148, 42, 181, 100, 85, 166)}};
static const lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__1 = (const lean_object*)&l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_collectSyntaxLineInfos___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_collectSyntaxLineInfos___closed__0 = (const lean_object*)&l_Lean_Fmt_collectSyntaxLineInfos___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_collectSyntaxLineInfos(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Syntax_getStartPos_x3f(lean_object* v_stx_1_){
_start:
{
lean_object* v_info_2_; lean_object* v___x_3_; 
v_info_2_ = l_Lean_Syntax_getHeadInfo(v_stx_1_);
v___x_3_ = l_Lean_SourceInfo_getLeading_x3f(v_info_2_);
if (lean_obj_tag(v___x_3_) == 0)
{
uint8_t v___x_4_; lean_object* v___x_5_; 
v___x_4_ = 0;
v___x_5_ = l_Lean_SourceInfo_getPos_x3f(v_info_2_, v___x_4_);
lean_dec(v_info_2_);
return v___x_5_;
}
else
{
lean_object* v_val_6_; lean_object* v___x_8_; uint8_t v_isShared_9_; uint8_t v_isSharedCheck_14_; 
lean_dec(v_info_2_);
v_val_6_ = lean_ctor_get(v___x_3_, 0);
v_isSharedCheck_14_ = !lean_is_exclusive(v___x_3_);
if (v_isSharedCheck_14_ == 0)
{
v___x_8_ = v___x_3_;
v_isShared_9_ = v_isSharedCheck_14_;
goto v_resetjp_7_;
}
else
{
lean_inc(v_val_6_);
lean_dec(v___x_3_);
v___x_8_ = lean_box(0);
v_isShared_9_ = v_isSharedCheck_14_;
goto v_resetjp_7_;
}
v_resetjp_7_:
{
lean_object* v_startPos_10_; lean_object* v___x_12_; 
v_startPos_10_ = lean_ctor_get(v_val_6_, 1);
lean_inc(v_startPos_10_);
lean_dec(v_val_6_);
if (v_isShared_9_ == 0)
{
lean_ctor_set(v___x_8_, 0, v_startPos_10_);
v___x_12_ = v___x_8_;
goto v_reusejp_11_;
}
else
{
lean_object* v_reuseFailAlloc_13_; 
v_reuseFailAlloc_13_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_13_, 0, v_startPos_10_);
v___x_12_ = v_reuseFailAlloc_13_;
goto v_reusejp_11_;
}
v_reusejp_11_:
{
return v___x_12_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Syntax_getStartPos_x3f___boxed(lean_object* v_stx_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Syntax_getStartPos_x3f(v_stx_15_);
lean_dec(v_stx_15_);
return v_res_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedLineInfo_default(lean_object* v_s_17_){
_start:
{
lean_object* v_startInclusive_18_; lean_object* v_endExclusive_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_29_; 
v_startInclusive_18_ = lean_ctor_get(v_s_17_, 1);
v_endExclusive_19_ = lean_ctor_get(v_s_17_, 2);
v_isSharedCheck_29_ = !lean_is_exclusive(v_s_17_);
if (v_isSharedCheck_29_ == 0)
{
lean_object* v_unused_30_; 
v_unused_30_ = lean_ctor_get(v_s_17_, 0);
lean_dec(v_unused_30_);
v___x_21_ = v_s_17_;
v_isShared_22_ = v_isSharedCheck_29_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_endExclusive_19_);
lean_inc(v_startInclusive_18_);
lean_dec(v_s_17_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_29_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_27_; 
v___x_23_ = lean_unsigned_to_nat(0u);
v___x_24_ = lean_nat_sub(v_endExclusive_19_, v_startInclusive_18_);
lean_dec(v_startInclusive_18_);
lean_dec(v_endExclusive_19_);
lean_inc(v___x_24_);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v___x_24_);
lean_ctor_set(v___x_25_, 1, v___x_24_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 2, v___x_25_);
lean_ctor_set(v___x_21_, 1, v___x_23_);
lean_ctor_set(v___x_21_, 0, v___x_23_);
v___x_27_ = v___x_21_;
goto v_reusejp_26_;
}
else
{
lean_object* v_reuseFailAlloc_28_; 
v_reuseFailAlloc_28_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_28_, 0, v___x_23_);
lean_ctor_set(v_reuseFailAlloc_28_, 1, v___x_23_);
lean_ctor_set(v_reuseFailAlloc_28_, 2, v___x_25_);
v___x_27_ = v_reuseFailAlloc_28_;
goto v_reusejp_26_;
}
v_reusejp_26_:
{
return v___x_27_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedLineInfo(lean_object* v_a_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Lean_Fmt_instInhabitedLineInfo_default(v_a_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0(lean_object* v___x_33_, lean_object* v_____r_34_, lean_object* v_r_35_, lean_object* v_lineLength_36_, lean_object* v_lineIndentation_37_, uint8_t v_foundNonSpaceChar_38_, lean_object* v_lineStartPos_39_){
_start:
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
v___x_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_40_, 0, v_lineStartPos_39_);
lean_ctor_set(v___x_40_, 1, v___x_33_);
v___x_41_ = lean_box(v_foundNonSpaceChar_38_);
v___x_42_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_42_, 0, v___x_41_);
lean_ctor_set(v___x_42_, 1, v___x_40_);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v_lineIndentation_37_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
v___x_44_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_44_, 0, v_lineLength_36_);
lean_ctor_set(v___x_44_, 1, v___x_43_);
v___x_45_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_45_, 0, v_r_35_);
lean_ctor_set(v___x_45_, 1, v___x_44_);
v___x_46_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0___boxed(lean_object* v___x_47_, lean_object* v_____r_48_, lean_object* v_r_49_, lean_object* v_lineLength_50_, lean_object* v_lineIndentation_51_, lean_object* v_foundNonSpaceChar_52_, lean_object* v_lineStartPos_53_){
_start:
{
uint8_t v_foundNonSpaceChar_boxed_54_; lean_object* v_res_55_; 
v_foundNonSpaceChar_boxed_54_ = lean_unbox(v_foundNonSpaceChar_52_);
v_res_55_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0(v___x_47_, v_____r_48_, v_r_49_, v_lineLength_50_, v_lineIndentation_51_, v_foundNonSpaceChar_boxed_54_, v_lineStartPos_53_);
return v_res_55_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_o_o l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___unboxed(lean_object* v_s_56_, lean_object* v_fst_57_, lean_object* v_fst_58_, lean_object* v_fst_59_, uint8_t v_fst_60_, lean_object* v_fst_61_, lean_object* v_snd_62_){
_start:
{
lean_object* v_str_63_; lean_object* v_startInclusive_64_; lean_object* v_endExclusive_65_; lean_object* v___x_66_; uint8_t v_decide_67_; 
v_str_63_ = lean_ctor_get(v_s_56_, 0);
v_startInclusive_64_ = lean_ctor_get(v_s_56_, 1);
v_endExclusive_65_ = lean_ctor_get(v_s_56_, 2);
v___x_66_ = lean_nat_sub(v_endExclusive_65_, v_startInclusive_64_);
v_decide_67_ = lean_nat_dec_eq(v_snd_62_, v___x_66_);
lean_dec(v___x_66_);
if (v_decide_67_ == 0)
{
lean_object* v___y_69_; lean_object* v_lineLength_96_; uint8_t v___x_97_; lean_object* v___x_98_; uint32_t v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; uint32_t v___x_114_; uint8_t v___x_115_; 
v_lineLength_96_ = lean_unsigned_to_nat(0u);
v___x_97_ = 1;
v___x_98_ = lean_nat_add(v_startInclusive_64_, v_snd_62_);
v___x_99_ = lean_string_utf8_get_fast(v_str_63_, v___x_98_);
v___x_100_ = lean_string_utf8_next_fast(v_str_63_, v___x_98_);
lean_dec(v___x_98_);
v___x_101_ = lean_nat_sub(v___x_100_, v_startInclusive_64_);
v___x_114_ = 32;
v___x_115_ = lean_uint32_dec_eq(v___x_99_, v___x_114_);
if (v___x_115_ == 0)
{
goto v___jp_102_;
}
else
{
if (v_fst_60_ == 0)
{
lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
lean_dec(v_snd_62_);
v___x_116_ = lean_unsigned_to_nat(1u);
v___x_117_ = lean_nat_add(v_fst_58_, v___x_116_);
lean_dec(v_fst_58_);
v___x_118_ = lean_nat_add(v_fst_59_, v___x_116_);
lean_dec(v_fst_59_);
v___x_119_ = lean_box(0);
v___x_120_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0(v___x_101_, v___x_119_, v_fst_57_, v___x_117_, v___x_118_, v_fst_60_, v_fst_61_);
v___y_69_ = v___x_120_;
goto v___jp_68_;
}
else
{
goto v___jp_102_;
}
}
v___jp_68_:
{
if (lean_obj_tag(v___y_69_) == 0)
{
lean_object* v_a_70_; lean_object* v___f_71_; lean_object* v___n_72_; lean_object* v___f_73_; lean_object* v___n_74_; lean_object* v___f_75_; lean_object* v___n_76_; lean_object* v___f_77_; lean_object* v___n_78_; lean_object* v___f_79_; lean_object* v___f_80_; uint8_t v___x_81_; lean_struct_o_o_o_u8_o_o v___s_82_; 
v_a_70_ = lean_ctor_get(v___y_69_, 0);
lean_inc(v_a_70_);
lean_dec_ref_known(v___y_69_, 1);
v___f_71_ = lean_ctor_get(v_a_70_, 0);
lean_inc(v___f_71_);
v___n_72_ = lean_ctor_get(v_a_70_, 1);
lean_inc(v___n_72_);
lean_dec(v_a_70_);
v___f_73_ = lean_ctor_get(v___n_72_, 0);
lean_inc(v___f_73_);
v___n_74_ = lean_ctor_get(v___n_72_, 1);
lean_inc(v___n_74_);
lean_dec(v___n_72_);
v___f_75_ = lean_ctor_get(v___n_74_, 0);
lean_inc(v___f_75_);
v___n_76_ = lean_ctor_get(v___n_74_, 1);
lean_inc(v___n_76_);
lean_dec(v___n_74_);
v___f_77_ = lean_ctor_get(v___n_76_, 0);
lean_inc(v___f_77_);
v___n_78_ = lean_ctor_get(v___n_76_, 1);
lean_inc(v___n_78_);
lean_dec(v___n_76_);
v___f_79_ = lean_ctor_get(v___n_78_, 0);
lean_inc(v___f_79_);
v___f_80_ = lean_ctor_get(v___n_78_, 1);
lean_inc(v___f_80_);
lean_dec(v___n_78_);
v___x_81_ = lean_unbox(v___f_77_);
lean_dec(v___f_77_);
v___s_82_.f0 = v___f_71_;
v___s_82_.f1 = v___f_73_;
v___s_82_.f2 = v___f_75_;
v___s_82_.f3 = v___x_81_;
v___s_82_.f4 = v___f_79_;
v___s_82_.f5 = v___f_80_;
return v___s_82_;
}
else
{
lean_object* v_a_83_; lean_object* v___f_84_; lean_object* v___f_85_; lean_object* v___f_86_; lean_object* v___f_87_; lean_object* v___f_88_; lean_object* v___f_89_; lean_object* v___f_90_; lean_object* v___f_91_; lean_object* v___f_92_; lean_object* v___f_93_; uint8_t v___x_94_; 
v_a_83_ = lean_ctor_get(v___y_69_, 0);
lean_inc(v_a_83_);
lean_dec_ref_known(v___y_69_, 1);
v___f_84_ = lean_ctor_get(v_a_83_, 1);
lean_inc(v___f_84_);
v___f_85_ = lean_ctor_get(v___f_84_, 1);
lean_inc(v___f_85_);
v___f_86_ = lean_ctor_get(v___f_85_, 1);
lean_inc(v___f_86_);
v___f_87_ = lean_ctor_get(v___f_86_, 1);
lean_inc(v___f_87_);
v___f_88_ = lean_ctor_get(v_a_83_, 0);
lean_inc(v___f_88_);
lean_dec(v_a_83_);
v___f_89_ = lean_ctor_get(v___f_84_, 0);
lean_inc(v___f_89_);
lean_dec(v___f_84_);
v___f_90_ = lean_ctor_get(v___f_85_, 0);
lean_inc(v___f_90_);
lean_dec(v___f_85_);
v___f_91_ = lean_ctor_get(v___f_86_, 0);
lean_inc(v___f_91_);
lean_dec(v___f_86_);
v___f_92_ = lean_ctor_get(v___f_87_, 0);
lean_inc(v___f_92_);
v___f_93_ = lean_ctor_get(v___f_87_, 1);
lean_inc(v___f_93_);
lean_dec(v___f_87_);
v___x_94_ = lean_unbox(v___f_91_);
lean_dec(v___f_91_);
v_fst_57_ = v___f_88_;
v_fst_58_ = v___f_89_;
v_fst_59_ = v___f_90_;
v_fst_60_ = v___x_94_;
v_fst_61_ = v___f_92_;
v_snd_62_ = v___f_93_;
goto _start;
}
}
v___jp_102_:
{
uint32_t v___x_103_; uint8_t v___x_104_; 
v___x_103_ = 10;
v___x_104_ = lean_uint32_dec_eq(v___x_99_, v___x_103_);
if (v___x_104_ == 0)
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
lean_dec(v_snd_62_);
v___x_105_ = lean_unsigned_to_nat(1u);
v___x_106_ = lean_nat_add(v_fst_58_, v___x_105_);
lean_dec(v_fst_58_);
v___x_107_ = lean_box(0);
v___x_108_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0(v___x_101_, v___x_107_, v_fst_57_, v___x_106_, v_fst_59_, v___x_97_, v_fst_61_);
v___y_69_ = v___x_108_;
goto v___jp_68_;
}
else
{
lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_109_ = l_String_Slice_subslice_x21(v_s_56_, v_fst_61_, v_snd_62_);
v___x_110_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_110_, 0, v_fst_58_);
lean_ctor_set(v___x_110_, 1, v_fst_59_);
lean_ctor_set(v___x_110_, 2, v___x_109_);
v___x_111_ = lean_array_push(v_fst_57_, v___x_110_);
v___x_112_ = lean_box(0);
lean_inc(v___x_101_);
v___x_113_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___lam__0(v___x_101_, v___x_112_, v___x_111_, v_lineLength_96_, v_lineLength_96_, v_decide_67_, v___x_101_);
v___y_69_ = v___x_113_;
goto v___jp_68_;
}
}
}
else
{
lean_struct_o_o_o_u8_o_o v___s_121_; 
v___s_121_.f0 = v_fst_57_;
v___s_121_.f1 = v_fst_58_;
v___s_121_.f2 = v_fst_59_;
v___s_121_.f3 = v_fst_60_;
v___s_121_.f4 = v_fst_61_;
v___s_121_.f5 = v_snd_62_;
return v___s_121_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg(lean_object* v_s_122_, lean_object* v_fst_123_, lean_object* v_fst_124_, lean_object* v_fst_125_, uint8_t v_fst_126_, lean_object* v_fst_127_, lean_object* v_snd_128_){
_start:
{
lean_struct_o_o_o_u8_o_o v___r_129_; lean_object* v___f_130_; lean_object* v___f_131_; lean_object* v___f_132_; uint8_t v___f_133_; lean_object* v___f_134_; lean_object* v___f_135_; lean_object* v___y_136_; lean_object* v___x_137_; lean_object* v___y_138_; lean_object* v___y_139_; lean_object* v___y_140_; lean_object* v___y_141_; 
v___r_129_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___unboxed(v_s_122_, v_fst_123_, v_fst_124_, v_fst_125_, v_fst_126_, v_fst_127_, v_snd_128_);
v___f_130_ = v___r_129_.f0;
v___f_131_ = v___r_129_.f1;
v___f_132_ = v___r_129_.f2;
v___f_133_ = v___r_129_.f3;
v___f_134_ = v___r_129_.f4;
v___f_135_ = v___r_129_.f5;
v___y_136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_136_, 0, v___f_134_);
lean_ctor_set(v___y_136_, 1, v___f_135_);
v___x_137_ = lean_box(v___f_133_);
v___y_138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_138_, 0, v___x_137_);
lean_ctor_set(v___y_138_, 1, v___y_136_);
v___y_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_139_, 0, v___f_132_);
lean_ctor_set(v___y_139_, 1, v___y_138_);
v___y_140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_140_, 0, v___f_131_);
lean_ctor_set(v___y_140_, 1, v___y_139_);
v___y_141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_141_, 0, v___f_130_);
lean_ctor_set(v___y_141_, 1, v___y_140_);
return v___y_141_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___unboxed___boxed(lean_object* v_s_142_, lean_object* v_fst_143_, lean_object* v_fst_144_, lean_object* v_fst_145_, lean_object* v_fst_146_, lean_object* v_fst_147_, lean_object* v_snd_148_){
_start:
{
uint8_t v_fst_boxed_149_; lean_struct_o_o_o_u8_o_o v_res_150_; lean_object* v_r_151_; 
v_fst_boxed_149_ = lean_unbox(v_fst_146_);
v_res_150_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___unboxed(v_s_142_, v_fst_143_, v_fst_144_, v_fst_145_, v_fst_boxed_149_, v_fst_147_, v_snd_148_);
lean_dec_ref(v_s_142_);
v_r_151_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_151_, 0, v_res_150_.f0);
lean_ctor_set(v_r_151_, 1, v_res_150_.f1);
lean_ctor_set(v_r_151_, 2, v_res_150_.f2);
lean_ctor_set(v_r_151_, 3, lean_box(v_res_150_.f3));
lean_ctor_set(v_r_151_, 4, v_res_150_.f4);
lean_ctor_set(v_r_151_, 5, v_res_150_.f5);
return v_r_151_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___boxed(lean_object* v_s_152_, lean_object* v_fst_153_, lean_object* v_fst_154_, lean_object* v_fst_155_, lean_object* v_fst_156_, lean_object* v_fst_157_, lean_object* v_snd_158_){
_start:
{
uint8_t v_fst_boxed_159_; lean_object* v_res_160_; 
v_fst_boxed_159_ = lean_unbox(v_fst_156_);
v_res_160_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg(v_s_152_, v_fst_153_, v_fst_154_, v_fst_155_, v_fst_boxed_159_, v_fst_157_, v_snd_158_);
lean_dec_ref(v_s_152_);
return v_res_160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_collectLineInfos(lean_object* v_s_163_){
_start:
{
lean_object* v_lineStartPos_164_; lean_object* v_r_165_; uint8_t v_foundNonSpaceChar_166_; lean_struct_o_o_o_u8_o_o v___x_167_; lean_object* v_fst_168_; lean_object* v_fst_169_; lean_object* v_fst_170_; lean_object* v_fst_171_; lean_object* v_snd_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v_lineStartPos_164_ = lean_unsigned_to_nat(0u);
v_r_165_ = ((lean_object*)(l_Lean_Fmt_collectLineInfos___closed__0));
v_foundNonSpaceChar_166_ = 0;
v___x_167_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg___unboxed(v_s_163_, v_r_165_, v_lineStartPos_164_, v_lineStartPos_164_, v_foundNonSpaceChar_166_, v_lineStartPos_164_, v_lineStartPos_164_);
v_fst_168_ = v___x_167_.f0;
v_fst_169_ = v___x_167_.f1;
v_fst_170_ = v___x_167_.f2;
v_fst_171_ = v___x_167_.f4;
v_snd_172_ = v___x_167_.f5;
v___x_173_ = l_String_Slice_subslice_x21(v_s_163_, v_fst_171_, v_snd_172_);
v___x_174_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_174_, 0, v_fst_169_);
lean_ctor_set(v___x_174_, 1, v_fst_170_);
lean_ctor_set(v___x_174_, 2, v___x_173_);
v___x_175_ = lean_array_push(v_fst_168_, v___x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_collectLineInfos___boxed(lean_object* v_s_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Lean_Fmt_collectLineInfos(v_s_176_);
lean_dec_ref(v_s_176_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat(lean_object* v_s_178_, lean_object* v_inst_179_, lean_object* v_fst_180_, lean_object* v_fst_181_, lean_object* v_fst_182_, uint8_t v_fst_183_, lean_object* v_fst_184_, lean_object* v_snd_185_){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg(v_s_178_, v_fst_180_, v_fst_181_, v_fst_182_, v_fst_183_, v_fst_184_, v_snd_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___boxed(lean_object* v_s_187_, lean_object* v_inst_188_, lean_object* v_fst_189_, lean_object* v_fst_190_, lean_object* v_fst_191_, lean_object* v_fst_192_, lean_object* v_fst_193_, lean_object* v_snd_194_){
_start:
{
uint8_t v_fst_boxed_195_; lean_object* v_res_196_; 
v_fst_boxed_195_ = lean_unbox(v_fst_192_);
v_res_196_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat(v_s_187_, v_inst_188_, v_fst_189_, v_fst_190_, v_fst_191_, v_fst_boxed_195_, v_fst_193_, v_snd_194_);
lean_dec_ref(v_s_187_);
return v_res_196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0(lean_object* v_s_197_, lean_object* v_inst_198_, lean_object* v_a_199_){
_start:
{
lean_object* v___f_200_; lean_object* v___f_201_; lean_object* v___f_202_; lean_object* v___f_203_; lean_object* v___f_204_; lean_object* v___f_205_; lean_object* v___f_206_; lean_object* v___f_207_; lean_object* v___f_208_; lean_object* v___f_209_; uint8_t v___x_210_; lean_object* v___x_211_; 
v___f_200_ = lean_ctor_get(v_a_199_, 1);
lean_inc(v___f_200_);
v___f_201_ = lean_ctor_get(v___f_200_, 1);
lean_inc(v___f_201_);
v___f_202_ = lean_ctor_get(v___f_201_, 1);
lean_inc(v___f_202_);
v___f_203_ = lean_ctor_get(v___f_202_, 1);
lean_inc(v___f_203_);
v___f_204_ = lean_ctor_get(v_a_199_, 0);
lean_inc(v___f_204_);
lean_dec_ref(v_a_199_);
v___f_205_ = lean_ctor_get(v___f_200_, 0);
lean_inc(v___f_205_);
lean_dec(v___f_200_);
v___f_206_ = lean_ctor_get(v___f_201_, 0);
lean_inc(v___f_206_);
lean_dec(v___f_201_);
v___f_207_ = lean_ctor_get(v___f_202_, 0);
lean_inc(v___f_207_);
lean_dec(v___f_202_);
v___f_208_ = lean_ctor_get(v___f_203_, 0);
lean_inc(v___f_208_);
v___f_209_ = lean_ctor_get(v___f_203_, 1);
lean_inc(v___f_209_);
lean_dec(v___f_203_);
v___x_210_ = lean_unbox(v___f_207_);
lean_dec(v___f_207_);
v___x_211_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___flat___redArg(v_s_197_, v___f_204_, v___f_205_, v___f_206_, v___x_210_, v___f_208_, v___f_209_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0___boxed(lean_object* v_s_212_, lean_object* v_inst_213_, lean_object* v_a_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_collectLineInfos_spec__0(v_s_212_, v_inst_213_, v_a_214_);
lean_dec_ref(v_s_212_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0(lean_object* v_li_230_){
_start:
{
lean_object* v_length_231_; lean_object* v_indentation_232_; lean_object* v_line_233_; lean_object* v_startPos_234_; lean_object* v_endPos_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v_length_231_ = lean_ctor_get(v_li_230_, 0);
lean_inc(v_length_231_);
v_indentation_232_ = lean_ctor_get(v_li_230_, 1);
lean_inc(v_indentation_232_);
v_line_233_ = lean_ctor_get(v_li_230_, 2);
lean_inc_ref(v_line_233_);
v_startPos_234_ = lean_ctor_get(v_li_230_, 4);
lean_inc(v_startPos_234_);
v_endPos_235_ = lean_ctor_get(v_li_230_, 5);
lean_inc(v_endPos_235_);
lean_dec_ref(v_li_230_);
v___x_236_ = ((lean_object*)(l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__0));
v___x_237_ = lean_string_append(v_line_233_, v___x_236_);
v___x_238_ = l_Nat_reprFast(v_startPos_234_);
v___x_239_ = lean_string_append(v___x_237_, v___x_238_);
lean_dec_ref(v___x_238_);
v___x_240_ = ((lean_object*)(l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__1));
v___x_241_ = lean_string_append(v___x_239_, v___x_240_);
v___x_242_ = l_Nat_reprFast(v_endPos_235_);
v___x_243_ = lean_string_append(v___x_241_, v___x_242_);
lean_dec_ref(v___x_242_);
v___x_244_ = ((lean_object*)(l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__2));
v___x_245_ = lean_string_append(v___x_243_, v___x_244_);
v___x_246_ = l_Nat_reprFast(v_length_231_);
v___x_247_ = lean_string_append(v___x_245_, v___x_246_);
lean_dec_ref(v___x_246_);
v___x_248_ = ((lean_object*)(l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__3));
v___x_249_ = lean_string_append(v___x_247_, v___x_248_);
v___x_250_ = l_Nat_reprFast(v_indentation_232_);
v___x_251_ = lean_string_append(v___x_249_, v___x_250_);
lean_dec_ref(v___x_250_);
v___x_252_ = ((lean_object*)(l_Lean_Fmt_instToStringSyntaxLineInfo___lam__0___closed__4));
v___x_253_ = lean_string_append(v___x_251_, v___x_252_);
return v___x_253_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___usize(lean_object* v_s_256_, lean_object* v___y_257_, uint8_t v___y_258_, lean_object* v_array_259_, size_t v_start_260_, size_t v_stop_261_, lean_object* v_b_262_, lean_object* v___y_263_){
_start:
{
uint8_t v___x_264_; 
v___x_264_ = lean_usize_dec_lt(v_start_260_, v_stop_261_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; 
lean_dec_ref(v___y_257_);
v___x_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_265_, 0, v_b_262_);
lean_ctor_set(v___x_265_, 1, v___y_263_);
return v___x_265_;
}
else
{
lean_object* v_fst_266_; lean_object* v_snd_267_; lean_object* v___x_269_; uint8_t v_isShared_270_; uint8_t v_isSharedCheck_293_; 
v_fst_266_ = lean_ctor_get(v_b_262_, 0);
v_snd_267_ = lean_ctor_get(v_b_262_, 1);
v_isSharedCheck_293_ = !lean_is_exclusive(v_b_262_);
if (v_isSharedCheck_293_ == 0)
{
v___x_269_ = v_b_262_;
v_isShared_270_ = v_isSharedCheck_293_;
goto v_resetjp_268_;
}
else
{
lean_inc(v_snd_267_);
lean_inc(v_fst_266_);
lean_dec(v_b_262_);
v___x_269_ = lean_box(0);
v_isShared_270_ = v_isSharedCheck_293_;
goto v_resetjp_268_;
}
v_resetjp_268_:
{
lean_object* v___x_271_; lean_object* v_range_272_; lean_object* v_length_273_; lean_object* v_indentation_274_; lean_object* v_startInclusive_275_; lean_object* v_endExclusive_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___y_281_; 
v___x_271_ = lean_array_uget_borrowed(v_array_259_, v_start_260_);
v_range_272_ = lean_ctor_get(v___x_271_, 2);
v_length_273_ = lean_ctor_get(v___x_271_, 0);
v_indentation_274_ = lean_ctor_get(v___x_271_, 1);
v_startInclusive_275_ = lean_ctor_get(v_range_272_, 0);
v_endExclusive_276_ = lean_ctor_get(v_range_272_, 1);
v___x_277_ = lean_unsigned_to_nat(1u);
v___x_278_ = lean_nat_sub(v_endExclusive_276_, v_startInclusive_275_);
v___x_279_ = lean_nat_add(v_fst_266_, v___x_278_);
lean_dec(v___x_278_);
if (v___y_258_ == 0)
{
lean_object* v___x_292_; 
v___x_292_ = lean_unsigned_to_nat(0u);
v___y_281_ = v___x_292_;
goto v___jp_280_;
}
else
{
lean_inc(v_indentation_274_);
v___y_281_ = v_indentation_274_;
goto v___jp_280_;
}
v___jp_280_:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_287_; 
v___x_282_ = lean_string_utf8_extract_fast(v_s_256_, v_startInclusive_275_, v_endExclusive_276_);
lean_inc(v___x_279_);
lean_inc_ref(v___y_257_);
lean_inc(v_length_273_);
v___x_283_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_283_, 0, v_length_273_);
lean_ctor_set(v___x_283_, 1, v___y_281_);
lean_ctor_set(v___x_283_, 2, v___x_282_);
lean_ctor_set(v___x_283_, 3, v___y_257_);
lean_ctor_set(v___x_283_, 4, v_fst_266_);
lean_ctor_set(v___x_283_, 5, v___x_279_);
v___x_284_ = lean_array_push(v_snd_267_, v___x_283_);
v___x_285_ = lean_nat_add(v___x_279_, v___x_277_);
lean_dec(v___x_279_);
if (v_isShared_270_ == 0)
{
lean_ctor_set(v___x_269_, 1, v___x_284_);
lean_ctor_set(v___x_269_, 0, v___x_285_);
v___x_287_ = v___x_269_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_291_; 
v_reuseFailAlloc_291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_291_, 0, v___x_285_);
lean_ctor_set(v_reuseFailAlloc_291_, 1, v___x_284_);
v___x_287_ = v_reuseFailAlloc_291_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
size_t v___x_288_; size_t v___x_289_; 
v___x_288_ = ((size_t)1ULL);
v___x_289_ = lean_usize_add(v_start_260_, v___x_288_);
v_start_260_ = v___x_289_;
v_b_262_ = v___x_287_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg(lean_object* v_s_294_, lean_object* v___y_295_, uint8_t v___y_296_, lean_object* v_array_297_, lean_object* v_start_298_, lean_object* v_stop_299_, lean_object* v_b_300_, lean_object* v___y_301_){
_start:
{
uint8_t v___x_332_; 
v___x_332_ = lean_is_scalar(v_start_298_);
if (v___x_332_ == 0)
{
goto v___jp_302_;
}
else
{
uint8_t v___x_333_; 
v___x_333_ = lean_is_scalar(v_stop_299_);
if (v___x_333_ == 0)
{
goto v___jp_302_;
}
else
{
size_t v___x_334_; size_t v___x_335_; lean_object* v___x_336_; 
v___x_334_ = lean_usize_of_nat(v_start_298_);
lean_dec(v_start_298_);
v___x_335_ = lean_usize_of_nat(v_stop_299_);
v___x_336_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___usize(v_s_294_, v___y_295_, v___y_296_, v_array_297_, v___x_334_, v___x_335_, v_b_300_, v___y_301_);
return v___x_336_;
}
}
v___jp_302_:
{
uint8_t v___x_303_; 
v___x_303_ = lean_nat_dec_lt(v_start_298_, v_stop_299_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; 
lean_dec(v_start_298_);
lean_dec_ref(v___y_295_);
v___x_304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_304_, 0, v_b_300_);
lean_ctor_set(v___x_304_, 1, v___y_301_);
return v___x_304_;
}
else
{
lean_object* v_fst_305_; lean_object* v_snd_306_; lean_object* v___x_308_; uint8_t v_isShared_309_; uint8_t v_isSharedCheck_331_; 
v_fst_305_ = lean_ctor_get(v_b_300_, 0);
v_snd_306_ = lean_ctor_get(v_b_300_, 1);
v_isSharedCheck_331_ = !lean_is_exclusive(v_b_300_);
if (v_isSharedCheck_331_ == 0)
{
v___x_308_ = v_b_300_;
v_isShared_309_ = v_isSharedCheck_331_;
goto v_resetjp_307_;
}
else
{
lean_inc(v_snd_306_);
lean_inc(v_fst_305_);
lean_dec(v_b_300_);
v___x_308_ = lean_box(0);
v_isShared_309_ = v_isSharedCheck_331_;
goto v_resetjp_307_;
}
v_resetjp_307_:
{
lean_object* v___x_310_; lean_object* v_range_311_; lean_object* v_length_312_; lean_object* v_indentation_313_; lean_object* v_startInclusive_314_; lean_object* v_endExclusive_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___y_321_; 
v___x_310_ = lean_array_fget_borrowed(v_array_297_, v_start_298_);
v_range_311_ = lean_ctor_get(v___x_310_, 2);
v_length_312_ = lean_ctor_get(v___x_310_, 0);
v_indentation_313_ = lean_ctor_get(v___x_310_, 1);
v_startInclusive_314_ = lean_ctor_get(v_range_311_, 0);
v_endExclusive_315_ = lean_ctor_get(v_range_311_, 1);
v___x_316_ = lean_unsigned_to_nat(1u);
v___x_317_ = lean_nat_add(v_start_298_, v___x_316_);
lean_dec(v_start_298_);
v___x_318_ = lean_nat_sub(v_endExclusive_315_, v_startInclusive_314_);
v___x_319_ = lean_nat_add(v_fst_305_, v___x_318_);
lean_dec(v___x_318_);
if (v___y_296_ == 0)
{
lean_object* v___x_330_; 
v___x_330_ = lean_unsigned_to_nat(0u);
v___y_321_ = v___x_330_;
goto v___jp_320_;
}
else
{
lean_inc(v_indentation_313_);
v___y_321_ = v_indentation_313_;
goto v___jp_320_;
}
v___jp_320_:
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_327_; 
v___x_322_ = lean_string_utf8_extract_fast(v_s_294_, v_startInclusive_314_, v_endExclusive_315_);
lean_inc(v___x_319_);
lean_inc_ref(v___y_295_);
lean_inc(v_length_312_);
v___x_323_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_323_, 0, v_length_312_);
lean_ctor_set(v___x_323_, 1, v___y_321_);
lean_ctor_set(v___x_323_, 2, v___x_322_);
lean_ctor_set(v___x_323_, 3, v___y_295_);
lean_ctor_set(v___x_323_, 4, v_fst_305_);
lean_ctor_set(v___x_323_, 5, v___x_319_);
v___x_324_ = lean_array_push(v_snd_306_, v___x_323_);
v___x_325_ = lean_nat_add(v___x_319_, v___x_316_);
lean_dec(v___x_319_);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 1, v___x_324_);
lean_ctor_set(v___x_308_, 0, v___x_325_);
v___x_327_ = v___x_308_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v___x_325_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v___x_324_);
v___x_327_ = v_reuseFailAlloc_329_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
v_start_298_ = v___x_317_;
v_b_300_ = v___x_327_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___usize___boxed(lean_object* v_s_337_, lean_object* v___y_338_, lean_object* v___y_339_, lean_object* v_array_340_, lean_object* v_start_341_, lean_object* v_stop_342_, lean_object* v_b_343_, lean_object* v___y_344_){
_start:
{
uint8_t v___y_3216__boxed_345_; size_t v_start_boxed_346_; size_t v_stop_boxed_347_; lean_object* v_res_348_; 
v___y_3216__boxed_345_ = lean_unbox(v___y_339_);
v_start_boxed_346_ = lean_unbox_usize(v_start_341_);
lean_dec(v_start_341_);
v_stop_boxed_347_ = lean_unbox_usize(v_stop_342_);
lean_dec(v_stop_342_);
v_res_348_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___usize(v_s_337_, v___y_338_, v___y_3216__boxed_345_, v_array_340_, v_start_boxed_346_, v_stop_boxed_347_, v_b_343_, v___y_344_);
lean_dec_ref(v_array_340_);
lean_dec_ref(v_s_337_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg___boxed(lean_object* v_s_349_, lean_object* v___y_350_, lean_object* v___y_351_, lean_object* v_array_352_, lean_object* v_start_353_, lean_object* v_stop_354_, lean_object* v_b_355_, lean_object* v___y_356_){
_start:
{
uint8_t v___y_3236__boxed_357_; lean_object* v_res_358_; 
v___y_3236__boxed_357_ = lean_unbox(v___y_351_);
v_res_358_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg(v_s_349_, v___y_350_, v___y_3236__boxed_357_, v_array_352_, v_start_353_, v_stop_354_, v_b_355_, v___y_356_);
lean_dec(v_stop_354_);
lean_dec_ref(v_array_352_);
lean_dec_ref(v_s_349_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(lean_object* v_s_361_, uint8_t v_isToken_362_, lean_object* v_a_363_){
_start:
{
lean_object* v_pendingLine_364_; lean_object* v_length_365_; lean_object* v_indentation_366_; lean_object* v_line_367_; lean_object* v_tokenRanges_368_; lean_object* v_startPos_369_; lean_object* v_endPos_370_; lean_object* v___x_372_; uint8_t v_isShared_373_; uint8_t v_isSharedCheck_453_; 
v_pendingLine_364_ = lean_ctor_get(v_a_363_, 1);
lean_inc_ref(v_pendingLine_364_);
v_length_365_ = lean_ctor_get(v_pendingLine_364_, 0);
v_indentation_366_ = lean_ctor_get(v_pendingLine_364_, 1);
v_line_367_ = lean_ctor_get(v_pendingLine_364_, 2);
v_tokenRanges_368_ = lean_ctor_get(v_pendingLine_364_, 3);
v_startPos_369_ = lean_ctor_get(v_pendingLine_364_, 4);
v_endPos_370_ = lean_ctor_get(v_pendingLine_364_, 5);
v_isSharedCheck_453_ = !lean_is_exclusive(v_pendingLine_364_);
if (v_isSharedCheck_453_ == 0)
{
v___x_372_ = v_pendingLine_364_;
v_isShared_373_ = v_isSharedCheck_453_;
goto v_resetjp_371_;
}
else
{
lean_inc(v_endPos_370_);
lean_inc(v_startPos_369_);
lean_inc(v_tokenRanges_368_);
lean_inc(v_line_367_);
lean_inc(v_indentation_366_);
lean_inc(v_length_365_);
lean_dec(v_pendingLine_364_);
v___x_372_ = lean_box(0);
v_isShared_373_ = v_isSharedCheck_453_;
goto v_resetjp_371_;
}
v_resetjp_371_:
{
lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v_lineInfos_377_; lean_object* v___x_378_; lean_object* v___y_380_; uint8_t v___y_381_; lean_object* v___y_382_; lean_object* v___y_383_; lean_object* v___y_384_; lean_object* v___y_385_; lean_object* v___y_386_; lean_object* v___x_430_; uint8_t v___y_432_; lean_object* v___y_433_; 
v___x_374_ = lean_string_utf8_byte_size(v_s_361_);
v___x_375_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_s_361_);
v___x_376_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_376_, 0, v_s_361_);
lean_ctor_set(v___x_376_, 1, v___x_375_);
lean_ctor_set(v___x_376_, 2, v___x_374_);
v_lineInfos_377_ = l_Lean_Fmt_collectLineInfos(v___x_376_);
v___x_378_ = ((lean_object*)(l_Lean_Fmt_instInhabitedSyntaxLineInfo_default));
v___x_430_ = l_Lean_Fmt_instInhabitedLineInfo_default(v___x_376_);
if (v_isToken_362_ == 0)
{
uint8_t v___x_445_; lean_object* v___x_446_; 
v___x_445_ = 1;
v___x_446_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy___closed__0));
v___y_432_ = v___x_445_;
v___y_433_ = v___x_446_;
goto v___jp_431_;
}
else
{
lean_object* v___x_447_; uint8_t v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
v___x_447_ = lean_nat_add(v_endPos_370_, v___x_374_);
v___x_448_ = 0;
lean_inc(v_endPos_370_);
v___x_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_449_, 0, v_endPos_370_);
lean_ctor_set(v___x_449_, 1, v___x_447_);
v___x_450_ = lean_unsigned_to_nat(1u);
v___x_451_ = lean_mk_empty_array_with_capacity(v___x_450_);
v___x_452_ = lean_array_push(v___x_451_, v___x_449_);
v___y_432_ = v___x_448_;
v___y_433_ = v___x_452_;
goto v___jp_431_;
}
v___jp_379_:
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___f_392_; lean_object* v___f_393_; lean_object* v___f_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_399_; 
v___x_387_ = lean_unsigned_to_nat(1u);
v___x_388_ = lean_mk_empty_array_with_capacity(v___x_387_);
v___x_389_ = lean_nat_add(v___y_382_, v___x_387_);
v___x_390_ = lean_array_get_size(v_lineInfos_377_);
v___x_391_ = l_Array_toSubarray___redArg(v_lineInfos_377_, v___x_387_, v___x_390_);
v___f_392_ = lean_ctor_get(v___x_391_, 0);
lean_inc_ref(v___f_392_);
v___f_393_ = lean_ctor_get(v___x_391_, 1);
lean_inc(v___f_393_);
v___f_394_ = lean_ctor_get(v___x_391_, 2);
lean_inc(v___f_394_);
lean_dec_ref(v___x_391_);
v___x_395_ = lean_string_utf8_extract_fast(v_s_361_, v___y_380_, v___y_385_);
lean_dec(v___y_385_);
lean_dec(v___y_380_);
v___x_396_ = lean_string_append(v_line_367_, v___x_395_);
lean_dec_ref(v___x_395_);
v___x_397_ = l_Array_append___redArg(v_tokenRanges_368_, v___y_384_);
if (v_isShared_373_ == 0)
{
lean_ctor_set(v___x_372_, 5, v___y_382_);
lean_ctor_set(v___x_372_, 3, v___x_397_);
lean_ctor_set(v___x_372_, 2, v___x_396_);
lean_ctor_set(v___x_372_, 1, v___y_386_);
lean_ctor_set(v___x_372_, 0, v___y_383_);
v___x_399_ = v___x_372_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v___y_383_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v___y_386_);
lean_ctor_set(v_reuseFailAlloc_429_, 2, v___x_396_);
lean_ctor_set(v_reuseFailAlloc_429_, 3, v___x_397_);
lean_ctor_set(v_reuseFailAlloc_429_, 4, v_startPos_369_);
lean_ctor_set(v_reuseFailAlloc_429_, 5, v___y_382_);
v___x_399_ = v_reuseFailAlloc_429_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v_fst_403_; lean_object* v_snd_404_; lean_object* v_snd_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_427_; 
v___x_400_ = lean_array_push(v___x_388_, v___x_399_);
v___x_401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_401_, 0, v___x_389_);
lean_ctor_set(v___x_401_, 1, v___x_400_);
v___x_402_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg(v_s_361_, v___y_384_, v___y_381_, v___f_392_, v___f_393_, v___f_394_, v___x_401_, v_a_363_);
lean_dec(v___f_394_);
lean_dec_ref(v___f_392_);
lean_dec_ref(v_s_361_);
v_fst_403_ = lean_ctor_get(v___x_402_, 0);
lean_inc(v_fst_403_);
v_snd_404_ = lean_ctor_get(v___x_402_, 1);
lean_inc(v_snd_404_);
lean_dec_ref(v___x_402_);
v_snd_405_ = lean_ctor_get(v_fst_403_, 1);
v_isSharedCheck_427_ = !lean_is_exclusive(v_fst_403_);
if (v_isSharedCheck_427_ == 0)
{
lean_object* v_unused_428_; 
v_unused_428_ = lean_ctor_get(v_fst_403_, 0);
lean_dec(v_unused_428_);
v___x_407_ = v_fst_403_;
v_isShared_408_ = v_isSharedCheck_427_;
goto v_resetjp_406_;
}
else
{
lean_inc(v_snd_405_);
lean_dec(v_fst_403_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_427_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v_finishedLines_409_; lean_object* v___x_411_; uint8_t v_isShared_412_; uint8_t v_isSharedCheck_425_; 
v_finishedLines_409_ = lean_ctor_get(v_snd_404_, 0);
v_isSharedCheck_425_ = !lean_is_exclusive(v_snd_404_);
if (v_isSharedCheck_425_ == 0)
{
lean_object* v_unused_426_; 
v_unused_426_ = lean_ctor_get(v_snd_404_, 1);
lean_dec(v_unused_426_);
v___x_411_ = v_snd_404_;
v_isShared_412_ = v_isSharedCheck_425_;
goto v_resetjp_410_;
}
else
{
lean_inc(v_finishedLines_409_);
lean_dec(v_snd_404_);
v___x_411_ = lean_box(0);
v_isShared_412_ = v_isSharedCheck_425_;
goto v_resetjp_410_;
}
v_resetjp_410_:
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_420_; 
v___x_413_ = lean_array_get_size(v_snd_405_);
v___x_414_ = lean_nat_sub(v___x_413_, v___x_387_);
v___x_415_ = lean_array_get(v___x_378_, v_snd_405_, v___x_414_);
lean_dec(v___x_414_);
v___x_416_ = lean_array_pop(v_snd_405_);
v___x_417_ = lean_box(0);
v___x_418_ = l_Array_append___redArg(v_finishedLines_409_, v___x_416_);
lean_dec_ref(v___x_416_);
if (v_isShared_412_ == 0)
{
lean_ctor_set(v___x_411_, 1, v___x_415_);
lean_ctor_set(v___x_411_, 0, v___x_418_);
v___x_420_ = v___x_411_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_424_; 
v_reuseFailAlloc_424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_424_, 0, v___x_418_);
lean_ctor_set(v_reuseFailAlloc_424_, 1, v___x_415_);
v___x_420_ = v_reuseFailAlloc_424_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
lean_object* v___x_422_; 
if (v_isShared_408_ == 0)
{
lean_ctor_set(v___x_407_, 1, v___x_420_);
lean_ctor_set(v___x_407_, 0, v___x_417_);
v___x_422_ = v___x_407_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v___x_417_);
lean_ctor_set(v_reuseFailAlloc_423_, 1, v___x_420_);
v___x_422_ = v_reuseFailAlloc_423_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
return v___x_422_;
}
}
}
}
}
}
v___jp_431_:
{
lean_object* v___x_434_; lean_object* v_range_435_; lean_object* v_length_436_; lean_object* v_indentation_437_; lean_object* v_startInclusive_438_; lean_object* v_endExclusive_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; uint8_t v___x_443_; 
v___x_434_ = lean_array_get(v___x_430_, v_lineInfos_377_, v___x_375_);
lean_dec_ref(v___x_430_);
v_range_435_ = lean_ctor_get(v___x_434_, 2);
lean_inc_ref(v_range_435_);
v_length_436_ = lean_ctor_get(v___x_434_, 0);
lean_inc(v_length_436_);
v_indentation_437_ = lean_ctor_get(v___x_434_, 1);
lean_inc(v_indentation_437_);
lean_dec(v___x_434_);
v_startInclusive_438_ = lean_ctor_get(v_range_435_, 0);
lean_inc(v_startInclusive_438_);
v_endExclusive_439_ = lean_ctor_get(v_range_435_, 1);
lean_inc(v_endExclusive_439_);
lean_dec_ref(v_range_435_);
v___x_440_ = lean_nat_sub(v_endExclusive_439_, v_startInclusive_438_);
v___x_441_ = lean_nat_add(v_endPos_370_, v___x_440_);
lean_dec(v___x_440_);
lean_dec(v_endPos_370_);
v___x_442_ = lean_nat_add(v_length_365_, v_length_436_);
lean_dec(v_length_436_);
v___x_443_ = lean_nat_dec_lt(v_indentation_366_, v_length_365_);
lean_dec(v_length_365_);
if (v___x_443_ == 0)
{
if (v_isToken_362_ == 0)
{
lean_object* v___x_444_; 
v___x_444_ = lean_nat_add(v_indentation_366_, v_indentation_437_);
lean_dec(v_indentation_437_);
lean_dec(v_indentation_366_);
v___y_380_ = v_startInclusive_438_;
v___y_381_ = v___y_432_;
v___y_382_ = v___x_441_;
v___y_383_ = v___x_442_;
v___y_384_ = v___y_433_;
v___y_385_ = v_endExclusive_439_;
v___y_386_ = v___x_444_;
goto v___jp_379_;
}
else
{
lean_dec(v_indentation_437_);
v___y_380_ = v_startInclusive_438_;
v___y_381_ = v___y_432_;
v___y_382_ = v___x_441_;
v___y_383_ = v___x_442_;
v___y_384_ = v___y_433_;
v___y_385_ = v_endExclusive_439_;
v___y_386_ = v_indentation_366_;
goto v___jp_379_;
}
}
else
{
lean_dec(v_indentation_437_);
v___y_380_ = v_startInclusive_438_;
v___y_381_ = v___y_432_;
v___y_382_ = v___x_441_;
v___y_383_ = v___x_442_;
v___y_384_ = v___y_433_;
v___y_385_ = v_endExclusive_439_;
v___y_386_ = v_indentation_366_;
goto v___jp_379_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy___boxed(lean_object* v_s_454_, lean_object* v_isToken_455_, lean_object* v_a_456_){
_start:
{
uint8_t v_isToken_boxed_457_; lean_object* v_res_458_; 
v_isToken_boxed_457_ = lean_unbox(v_isToken_455_);
v_res_458_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(v_s_454_, v_isToken_boxed_457_, v_a_456_);
return v_res_458_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat(lean_object* v_s_459_, lean_object* v___y_460_, uint8_t v___y_461_, lean_object* v_inst_462_, lean_object* v_R_463_, lean_object* v_array_464_, lean_object* v_start_465_, lean_object* v_stop_466_, lean_object* v_b_467_, lean_object* v_c_468_, lean_object* v___y_469_){
_start:
{
lean_object* v___x_470_; 
v___x_470_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg(v_s_459_, v___y_460_, v___y_461_, v_array_464_, v_start_465_, v_stop_466_, v_b_467_, v___y_469_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___boxed(lean_object* v_s_471_, lean_object* v___y_472_, lean_object* v___y_473_, lean_object* v_inst_474_, lean_object* v_R_475_, lean_object* v_array_476_, lean_object* v_start_477_, lean_object* v_stop_478_, lean_object* v_b_479_, lean_object* v_c_480_, lean_object* v___y_481_){
_start:
{
uint8_t v___y_3489__boxed_482_; lean_object* v_res_483_; 
v___y_3489__boxed_482_ = lean_unbox(v___y_473_);
v_res_483_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat(v_s_471_, v___y_472_, v___y_3489__boxed_482_, v_inst_474_, v_R_475_, v_array_476_, v_start_477_, v_stop_478_, v_b_479_, v_c_480_, v___y_481_);
lean_dec(v_stop_478_);
lean_dec_ref(v_array_476_);
lean_dec_ref(v_s_471_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0(lean_object* v_s_484_, lean_object* v___y_485_, uint8_t v___y_486_, lean_object* v_inst_487_, lean_object* v_R_488_, lean_object* v_a_489_, lean_object* v_b_490_, lean_object* v_c_491_, lean_object* v___y_492_){
_start:
{
lean_object* v___f_493_; lean_object* v___f_494_; lean_object* v___f_495_; lean_object* v___x_496_; 
v___f_493_ = lean_ctor_get(v_a_489_, 0);
lean_inc_ref(v___f_493_);
v___f_494_ = lean_ctor_get(v_a_489_, 1);
lean_inc(v___f_494_);
v___f_495_ = lean_ctor_get(v_a_489_, 2);
lean_inc(v___f_495_);
lean_dec_ref(v_a_489_);
v___x_496_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___flat___redArg(v_s_484_, v___y_485_, v___y_486_, v___f_493_, v___f_494_, v___f_495_, v_b_490_, v___y_492_);
lean_dec(v___f_495_);
lean_dec_ref(v___f_493_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0___boxed(lean_object* v_s_497_, lean_object* v___y_498_, lean_object* v___y_499_, lean_object* v_inst_500_, lean_object* v_R_501_, lean_object* v_a_502_, lean_object* v_b_503_, lean_object* v_c_504_, lean_object* v___y_505_){
_start:
{
uint8_t v___y_3503__boxed_506_; lean_object* v_res_507_; 
v___y_3503__boxed_506_ = lean_unbox(v___y_499_);
v_res_507_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy_spec__0(v_s_497_, v___y_498_, v___y_3503__boxed_506_, v_inst_500_, v_R_501_, v_a_502_, v_b_503_, v_c_504_, v___y_505_);
lean_dec_ref(v_s_497_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go(lean_object* v_stx_511_, lean_object* v_a_512_){
_start:
{
switch(lean_obj_tag(v_stx_511_))
{
case 0:
{
lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_513_ = lean_box(0);
v___x_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_514_, 0, v___x_513_);
lean_ctor_set(v___x_514_, 1, v_a_512_);
return v___x_514_;
}
case 1:
{
lean_object* v_kind_515_; lean_object* v_args_516_; lean_object* v___y_518_; lean_object* v___x_532_; uint8_t v___x_533_; 
v_kind_515_ = lean_ctor_get(v_stx_511_, 1);
lean_inc(v_kind_515_);
v_args_516_ = lean_ctor_get(v_stx_511_, 2);
lean_inc_ref(v_args_516_);
lean_dec_ref_known(v_stx_511_, 3);
v___x_532_ = ((lean_object*)(l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go___closed__1));
v___x_533_ = lean_name_eq(v_kind_515_, v___x_532_);
lean_dec(v_kind_515_);
if (v___x_533_ == 0)
{
v___y_518_ = v_a_512_;
goto v___jp_517_;
}
else
{
lean_object* v___x_534_; lean_object* v___x_535_; uint8_t v___x_536_; 
v___x_534_ = lean_unsigned_to_nat(0u);
v___x_535_ = lean_array_get_size(v_args_516_);
v___x_536_ = lean_nat_dec_lt(v___x_534_, v___x_535_);
if (v___x_536_ == 0)
{
v___y_518_ = v_a_512_;
goto v___jp_517_;
}
else
{
lean_object* v___x_537_; 
v___x_537_ = lean_array_fget(v_args_516_, v___x_534_);
lean_dec_ref(v_args_516_);
v_stx_511_ = v___x_537_;
goto _start;
}
}
v___jp_517_:
{
lean_object* v___x_519_; size_t v_sz_520_; size_t v___x_521_; lean_object* v___x_522_; lean_object* v_snd_523_; lean_object* v___x_525_; uint8_t v_isShared_526_; uint8_t v_isSharedCheck_530_; 
v___x_519_ = lean_box(0);
v_sz_520_ = lean_array_size(v_args_516_);
v___x_521_ = ((size_t)0ULL);
v___x_522_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go_spec__0(v_args_516_, v_sz_520_, v___x_521_, v___x_519_, v___y_518_);
lean_dec_ref(v_args_516_);
v_snd_523_ = lean_ctor_get(v___x_522_, 1);
v_isSharedCheck_530_ = !lean_is_exclusive(v___x_522_);
if (v_isSharedCheck_530_ == 0)
{
lean_object* v_unused_531_; 
v_unused_531_ = lean_ctor_get(v___x_522_, 0);
lean_dec(v_unused_531_);
v___x_525_ = v___x_522_;
v_isShared_526_ = v_isSharedCheck_530_;
goto v_resetjp_524_;
}
else
{
lean_inc(v_snd_523_);
lean_dec(v___x_522_);
v___x_525_ = lean_box(0);
v_isShared_526_ = v_isSharedCheck_530_;
goto v_resetjp_524_;
}
v_resetjp_524_:
{
lean_object* v___x_528_; 
if (v_isShared_526_ == 0)
{
lean_ctor_set(v___x_525_, 0, v___x_519_);
v___x_528_ = v___x_525_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_519_);
lean_ctor_set(v_reuseFailAlloc_529_, 1, v_snd_523_);
v___x_528_ = v_reuseFailAlloc_529_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
return v___x_528_;
}
}
}
}
case 2:
{
lean_object* v_info_539_; lean_object* v_val_540_; lean_object* v___y_542_; lean_object* v___x_563_; 
v_info_539_ = lean_ctor_get(v_stx_511_, 0);
lean_inc(v_info_539_);
v_val_540_ = lean_ctor_get(v_stx_511_, 1);
lean_inc_ref(v_val_540_);
lean_dec_ref_known(v_stx_511_, 2);
v___x_563_ = l_Lean_SourceInfo_getLeading_x3f(v_info_539_);
if (lean_obj_tag(v___x_563_) == 0)
{
v___y_542_ = v_a_512_;
goto v___jp_541_;
}
else
{
lean_object* v_val_564_; lean_object* v_str_565_; lean_object* v_startPos_566_; lean_object* v_stopPos_567_; lean_object* v___x_568_; uint8_t v___x_569_; lean_object* v___x_570_; lean_object* v_snd_571_; 
v_val_564_ = lean_ctor_get(v___x_563_, 0);
lean_inc(v_val_564_);
lean_dec_ref_known(v___x_563_, 1);
v_str_565_ = lean_ctor_get(v_val_564_, 0);
lean_inc_ref(v_str_565_);
v_startPos_566_ = lean_ctor_get(v_val_564_, 1);
lean_inc(v_startPos_566_);
v_stopPos_567_ = lean_ctor_get(v_val_564_, 2);
lean_inc(v_stopPos_567_);
lean_dec(v_val_564_);
v___x_568_ = lean_string_utf8_extract(v_str_565_, v_startPos_566_, v_stopPos_567_);
lean_dec(v_stopPos_567_);
lean_dec(v_startPos_566_);
lean_dec_ref(v_str_565_);
v___x_569_ = 0;
v___x_570_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(v___x_568_, v___x_569_, v_a_512_);
v_snd_571_ = lean_ctor_get(v___x_570_, 1);
lean_inc(v_snd_571_);
lean_dec_ref(v___x_570_);
v___y_542_ = v_snd_571_;
goto v___jp_541_;
}
v___jp_541_:
{
uint8_t v___x_543_; lean_object* v___x_544_; lean_object* v_snd_545_; lean_object* v___x_547_; uint8_t v_isShared_548_; uint8_t v_isSharedCheck_561_; 
v___x_543_ = 1;
v___x_544_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(v_val_540_, v___x_543_, v___y_542_);
v_snd_545_ = lean_ctor_get(v___x_544_, 1);
v_isSharedCheck_561_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_561_ == 0)
{
lean_object* v_unused_562_; 
v_unused_562_ = lean_ctor_get(v___x_544_, 0);
lean_dec(v_unused_562_);
v___x_547_ = v___x_544_;
v_isShared_548_ = v_isSharedCheck_561_;
goto v_resetjp_546_;
}
else
{
lean_inc(v_snd_545_);
lean_dec(v___x_544_);
v___x_547_ = lean_box(0);
v_isShared_548_ = v_isSharedCheck_561_;
goto v_resetjp_546_;
}
v_resetjp_546_:
{
lean_object* v___x_549_; 
v___x_549_ = l_Lean_SourceInfo_getTrailing_x3f(v_info_539_);
lean_dec(v_info_539_);
if (lean_obj_tag(v___x_549_) == 0)
{
lean_object* v___x_550_; lean_object* v___x_552_; 
v___x_550_ = lean_box(0);
if (v_isShared_548_ == 0)
{
lean_ctor_set(v___x_547_, 0, v___x_550_);
v___x_552_ = v___x_547_;
goto v_reusejp_551_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v___x_550_);
lean_ctor_set(v_reuseFailAlloc_553_, 1, v_snd_545_);
v___x_552_ = v_reuseFailAlloc_553_;
goto v_reusejp_551_;
}
v_reusejp_551_:
{
return v___x_552_;
}
}
else
{
lean_object* v_val_554_; lean_object* v_str_555_; lean_object* v_startPos_556_; lean_object* v_stopPos_557_; lean_object* v___x_558_; uint8_t v___x_559_; lean_object* v___x_560_; 
lean_del_object(v___x_547_);
v_val_554_ = lean_ctor_get(v___x_549_, 0);
lean_inc(v_val_554_);
lean_dec_ref_known(v___x_549_, 1);
v_str_555_ = lean_ctor_get(v_val_554_, 0);
lean_inc_ref(v_str_555_);
v_startPos_556_ = lean_ctor_get(v_val_554_, 1);
lean_inc(v_startPos_556_);
v_stopPos_557_ = lean_ctor_get(v_val_554_, 2);
lean_inc(v_stopPos_557_);
lean_dec(v_val_554_);
v___x_558_ = lean_string_utf8_extract(v_str_555_, v_startPos_556_, v_stopPos_557_);
lean_dec(v_stopPos_557_);
lean_dec(v_startPos_556_);
lean_dec_ref(v_str_555_);
v___x_559_ = 0;
v___x_560_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(v___x_558_, v___x_559_, v_snd_545_);
return v___x_560_;
}
}
}
}
default: 
{
lean_object* v_info_572_; lean_object* v_rawVal_573_; lean_object* v___y_575_; lean_object* v___x_600_; 
v_info_572_ = lean_ctor_get(v_stx_511_, 0);
lean_inc(v_info_572_);
v_rawVal_573_ = lean_ctor_get(v_stx_511_, 1);
lean_inc_ref(v_rawVal_573_);
lean_dec_ref_known(v_stx_511_, 4);
v___x_600_ = l_Lean_SourceInfo_getLeading_x3f(v_info_572_);
if (lean_obj_tag(v___x_600_) == 0)
{
v___y_575_ = v_a_512_;
goto v___jp_574_;
}
else
{
lean_object* v_val_601_; lean_object* v_str_602_; lean_object* v_startPos_603_; lean_object* v_stopPos_604_; lean_object* v___x_605_; uint8_t v___x_606_; lean_object* v___x_607_; lean_object* v_snd_608_; 
v_val_601_ = lean_ctor_get(v___x_600_, 0);
lean_inc(v_val_601_);
lean_dec_ref_known(v___x_600_, 1);
v_str_602_ = lean_ctor_get(v_val_601_, 0);
lean_inc_ref(v_str_602_);
v_startPos_603_ = lean_ctor_get(v_val_601_, 1);
lean_inc(v_startPos_603_);
v_stopPos_604_ = lean_ctor_get(v_val_601_, 2);
lean_inc(v_stopPos_604_);
lean_dec(v_val_601_);
v___x_605_ = lean_string_utf8_extract(v_str_602_, v_startPos_603_, v_stopPos_604_);
lean_dec(v_stopPos_604_);
lean_dec(v_startPos_603_);
lean_dec_ref(v_str_602_);
v___x_606_ = 0;
v___x_607_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(v___x_605_, v___x_606_, v_a_512_);
v_snd_608_ = lean_ctor_get(v___x_607_, 1);
lean_inc(v_snd_608_);
lean_dec_ref(v___x_607_);
v___y_575_ = v_snd_608_;
goto v___jp_574_;
}
v___jp_574_:
{
lean_object* v_str_576_; lean_object* v_startPos_577_; lean_object* v_stopPos_578_; lean_object* v___x_579_; uint8_t v___x_580_; lean_object* v___x_581_; lean_object* v_snd_582_; lean_object* v___x_584_; uint8_t v_isShared_585_; uint8_t v_isSharedCheck_598_; 
v_str_576_ = lean_ctor_get(v_rawVal_573_, 0);
lean_inc_ref(v_str_576_);
v_startPos_577_ = lean_ctor_get(v_rawVal_573_, 1);
lean_inc(v_startPos_577_);
v_stopPos_578_ = lean_ctor_get(v_rawVal_573_, 2);
lean_inc(v_stopPos_578_);
lean_dec_ref(v_rawVal_573_);
v___x_579_ = lean_string_utf8_extract(v_str_576_, v_startPos_577_, v_stopPos_578_);
lean_dec(v_stopPos_578_);
lean_dec(v_startPos_577_);
lean_dec_ref(v_str_576_);
v___x_580_ = 1;
v___x_581_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(v___x_579_, v___x_580_, v___y_575_);
v_snd_582_ = lean_ctor_get(v___x_581_, 1);
v_isSharedCheck_598_ = !lean_is_exclusive(v___x_581_);
if (v_isSharedCheck_598_ == 0)
{
lean_object* v_unused_599_; 
v_unused_599_ = lean_ctor_get(v___x_581_, 0);
lean_dec(v_unused_599_);
v___x_584_ = v___x_581_;
v_isShared_585_ = v_isSharedCheck_598_;
goto v_resetjp_583_;
}
else
{
lean_inc(v_snd_582_);
lean_dec(v___x_581_);
v___x_584_ = lean_box(0);
v_isShared_585_ = v_isSharedCheck_598_;
goto v_resetjp_583_;
}
v_resetjp_583_:
{
lean_object* v___x_586_; 
v___x_586_ = l_Lean_SourceInfo_getTrailing_x3f(v_info_572_);
lean_dec(v_info_572_);
if (lean_obj_tag(v___x_586_) == 0)
{
lean_object* v___x_587_; lean_object* v___x_589_; 
v___x_587_ = lean_box(0);
if (v_isShared_585_ == 0)
{
lean_ctor_set(v___x_584_, 0, v___x_587_);
v___x_589_ = v___x_584_;
goto v_reusejp_588_;
}
else
{
lean_object* v_reuseFailAlloc_590_; 
v_reuseFailAlloc_590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_590_, 0, v___x_587_);
lean_ctor_set(v_reuseFailAlloc_590_, 1, v_snd_582_);
v___x_589_ = v_reuseFailAlloc_590_;
goto v_reusejp_588_;
}
v_reusejp_588_:
{
return v___x_589_;
}
}
else
{
lean_object* v_val_591_; lean_object* v_str_592_; lean_object* v_startPos_593_; lean_object* v_stopPos_594_; lean_object* v___x_595_; uint8_t v___x_596_; lean_object* v___x_597_; 
lean_del_object(v___x_584_);
v_val_591_ = lean_ctor_get(v___x_586_, 0);
lean_inc(v_val_591_);
lean_dec_ref_known(v___x_586_, 1);
v_str_592_ = lean_ctor_get(v_val_591_, 0);
lean_inc_ref(v_str_592_);
v_startPos_593_ = lean_ctor_get(v_val_591_, 1);
lean_inc(v_startPos_593_);
v_stopPos_594_ = lean_ctor_get(v_val_591_, 2);
lean_inc(v_stopPos_594_);
lean_dec(v_val_591_);
v___x_595_ = lean_string_utf8_extract(v_str_592_, v_startPos_593_, v_stopPos_594_);
lean_dec(v_stopPos_594_);
lean_dec(v_startPos_593_);
lean_dec_ref(v_str_592_);
v___x_596_ = 0;
v___x_597_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_advanceBy(v___x_595_, v___x_596_, v_snd_582_);
return v___x_597_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go_spec__0(lean_object* v_as_609_, size_t v_sz_610_, size_t v_i_611_, lean_object* v_b_612_, lean_object* v___y_613_){
_start:
{
uint8_t v___x_614_; 
v___x_614_ = lean_usize_dec_lt(v_i_611_, v_sz_610_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; 
v___x_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_615_, 0, v_b_612_);
lean_ctor_set(v___x_615_, 1, v___y_613_);
return v___x_615_;
}
else
{
lean_object* v_a_616_; lean_object* v___x_617_; lean_object* v_snd_618_; lean_object* v___x_619_; size_t v___x_620_; size_t v___x_621_; 
v_a_616_ = lean_array_uget_borrowed(v_as_609_, v_i_611_);
lean_inc(v_a_616_);
v___x_617_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go(v_a_616_, v___y_613_);
v_snd_618_ = lean_ctor_get(v___x_617_, 1);
lean_inc(v_snd_618_);
lean_dec_ref(v___x_617_);
v___x_619_ = lean_box(0);
v___x_620_ = ((size_t)1ULL);
v___x_621_ = lean_usize_add(v_i_611_, v___x_620_);
v_i_611_ = v___x_621_;
v_b_612_ = v___x_619_;
v___y_613_ = v_snd_618_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go_spec__0___boxed(lean_object* v_as_623_, lean_object* v_sz_624_, lean_object* v_i_625_, lean_object* v_b_626_, lean_object* v___y_627_){
_start:
{
size_t v_sz_boxed_628_; size_t v_i_boxed_629_; lean_object* v_res_630_; 
v_sz_boxed_628_ = lean_unbox_usize(v_sz_624_);
lean_dec(v_sz_624_);
v_i_boxed_629_ = lean_unbox_usize(v_i_625_);
lean_dec(v_i_625_);
v_res_630_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go_spec__0(v_as_623_, v_sz_boxed_628_, v_i_boxed_629_, v_b_626_, v___y_627_);
lean_dec_ref(v_as_623_);
return v_res_630_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_collectSyntaxLineInfos(lean_object* v_stx_633_){
_start:
{
lean_object* v___y_635_; lean_object* v___x_646_; 
v___x_646_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Syntax_getStartPos_x3f(v_stx_633_);
if (lean_obj_tag(v___x_646_) == 0)
{
lean_object* v___x_647_; 
v___x_647_ = lean_unsigned_to_nat(0u);
v___y_635_ = v___x_647_;
goto v___jp_634_;
}
else
{
lean_object* v_val_648_; 
v_val_648_ = lean_ctor_get(v___x_646_, 0);
lean_inc(v_val_648_);
lean_dec_ref_known(v___x_646_, 1);
v___y_635_ = v_val_648_;
goto v___jp_634_;
}
v___jp_634_:
{
lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v_snd_642_; lean_object* v_finishedLines_643_; lean_object* v_pendingLine_644_; lean_object* v___x_645_; 
v___x_636_ = lean_unsigned_to_nat(0u);
v___x_637_ = ((lean_object*)(l_Lean_Fmt_collectSyntaxLineInfos___closed__0));
v___x_638_ = ((lean_object*)(l_Lean_Fmt_instInhabitedSyntaxLineInfo_default___closed__0));
lean_inc(v___y_635_);
v___x_639_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_639_, 0, v___x_636_);
lean_ctor_set(v___x_639_, 1, v___x_636_);
lean_ctor_set(v___x_639_, 2, v___x_638_);
lean_ctor_set(v___x_639_, 3, v___x_637_);
lean_ctor_set(v___x_639_, 4, v___y_635_);
lean_ctor_set(v___x_639_, 5, v___y_635_);
v___x_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_640_, 0, v___x_637_);
lean_ctor_set(v___x_640_, 1, v___x_639_);
v___x_641_ = l___private_Lean_Fmt_FmtM_LineInfo_0__Lean_Fmt_collectSyntaxLineInfos_go(v_stx_633_, v___x_640_);
v_snd_642_ = lean_ctor_get(v___x_641_, 1);
lean_inc(v_snd_642_);
lean_dec_ref(v___x_641_);
v_finishedLines_643_ = lean_ctor_get(v_snd_642_, 0);
lean_inc_ref(v_finishedLines_643_);
v_pendingLine_644_ = lean_ctor_get(v_snd_642_, 1);
lean_inc_ref(v_pendingLine_644_);
lean_dec(v_snd_642_);
v___x_645_ = lean_array_push(v_finishedLines_643_, v_pendingLine_644_);
return v___x_645_;
}
}
}
lean_object* runtime_initialize_Lean_Fmt_FmtM_Error(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Slice(uint8_t builtin);
lean_object* runtime_initialize_Lean_Syntax(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_FmtM_LineInfo(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Fmt_FmtM_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Slice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_FmtM_LineInfo(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Fmt_FmtM_Error(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Slice(uint8_t builtin);
lean_object* initialize_Lean_Syntax(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_FmtM_LineInfo(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Fmt_FmtM_Error(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Slice(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_FmtM_LineInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_FmtM_LineInfo(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_FmtM_LineInfo(builtin);
}
#ifdef __cplusplus
}
#endif
