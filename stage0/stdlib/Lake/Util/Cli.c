// Lean compiler output
// Module: Lake.Util.Cli
// Imports: public import Init.Data.String.TakeDrop public import Init.Data.String.Search public import Init.Data.String.Length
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
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* l_Char_isWhitespace___boxed(lean_object*);
lean_object* l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_skipWhile___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgList_mk(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgList_mk___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgsT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgsT_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_ArgsT_run_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_ArgsT_run_x27___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_ArgsT_run_x27___redArg___closed__0 = (const lean_object*)&l_Lake_ArgsT_run_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getArgs___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getArgs___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_getArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getArgs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setArgs___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_setArgs(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeArg_x3f___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lake_takeArg_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_takeArg_x3f___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_takeArg_x3f___redArg___closed__0 = (const lean_object*)&l_Lake_takeArg_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_takeArg_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeArg_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeArgD___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeArgD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeArgD(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeArgs___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lake_takeArgs___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_takeArgs___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_takeArgs___redArg___closed__0 = (const lean_object*)&l_Lake_takeArgs___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_takeArgs___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_takeArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_consArg___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_consArg___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_consArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_shortOptionWithSpace___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Char_isWhitespace___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_shortOptionWithSpace___redArg___closed__0 = (const lean_object*)&l_Lake_shortOptionWithSpace___redArg___closed__0_value;
static lean_once_cell_t l_Lake_shortOptionWithSpace___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_shortOptionWithSpace___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lake_shortOptionWithSpace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithSpace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithArg___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOptionWithArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_multiShortOption___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_multiShortOption(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_longOption(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_shortOption(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__1(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_option(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOption(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_collectArgs___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_collectArgs___flat___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_collectArgs___flat___redArg___closed__0 = (const lean_object*)&l_Lake_collectArgs___flat___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_collectArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processOptions___redArg___lam__0(lean_object*, lean_object*);
static const lean_array_object l_Lake_processOptions___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_processOptions___redArg___closed__0 = (const lean_object*)&l_Lake_processOptions___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_processOptions___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_processOptions(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_ArgList_mk(lean_object* v_args_1_){
_start:
{
lean_inc(v_args_1_);
return v_args_1_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArgList_mk___boxed(lean_object* v_args_2_){
_start:
{
lean_object* v_res_3_; 
v_res_3_ = l_Lake_ArgList_mk(v_args_2_);
lean_dec(v_args_2_);
return v_res_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArgsT_run___redArg(lean_object* v_args_4_, lean_object* v_self_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_apply_1(v_self_5_, v_args_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArgsT_run(lean_object* v_m_7_, lean_object* v_00_u03b1_8_, lean_object* v_args_9_, lean_object* v_self_10_){
_start:
{
lean_object* v___x_11_; 
v___x_11_ = lean_apply_1(v_self_10_, v_args_9_);
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27___redArg___lam__0(lean_object* v_x_12_){
_start:
{
lean_object* v_fst_13_; 
v_fst_13_ = lean_ctor_get(v_x_12_, 0);
lean_inc(v_fst_13_);
return v_fst_13_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27___redArg___lam__0___boxed(lean_object* v_x_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = l_Lake_ArgsT_run_x27___redArg___lam__0(v_x_14_);
lean_dec_ref(v_x_14_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27___redArg(lean_object* v_inst_17_, lean_object* v_args_18_, lean_object* v_self_19_){
_start:
{
lean_object* v_map_20_; lean_object* v___f_21_; lean_object* v___x_22_; lean_object* v___x_23_; 
v_map_20_ = lean_ctor_get(v_inst_17_, 0);
lean_inc(v_map_20_);
lean_dec_ref(v_inst_17_);
v___f_21_ = ((lean_object*)(l_Lake_ArgsT_run_x27___redArg___closed__0));
v___x_22_ = lean_apply_1(v_self_19_, v_args_18_);
v___x_23_ = lean_apply_4(v_map_20_, lean_box(0), lean_box(0), v___f_21_, v___x_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lake_ArgsT_run_x27(lean_object* v_m_24_, lean_object* v_00_u03b1_25_, lean_object* v_inst_26_, lean_object* v_args_27_, lean_object* v_self_28_){
_start:
{
lean_object* v_map_29_; lean_object* v___f_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v_map_29_ = lean_ctor_get(v_inst_26_, 0);
lean_inc(v_map_29_);
lean_dec_ref(v_inst_26_);
v___f_30_ = ((lean_object*)(l_Lake_ArgsT_run_x27___redArg___closed__0));
v___x_31_ = lean_apply_1(v_self_28_, v_args_27_);
v___x_32_ = lean_apply_4(v_map_29_, lean_box(0), lean_box(0), v___f_30_, v___x_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_getArgs___redArg(lean_object* v_inst_33_){
_start:
{
lean_object* v_get_34_; 
v_get_34_ = lean_ctor_get(v_inst_33_, 0);
lean_inc(v_get_34_);
return v_get_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_getArgs___redArg___boxed(lean_object* v_inst_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Lake_getArgs___redArg(v_inst_35_);
lean_dec_ref(v_inst_35_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Lake_getArgs(lean_object* v_m_37_, lean_object* v_inst_38_){
_start:
{
lean_object* v_get_39_; 
v_get_39_ = lean_ctor_get(v_inst_38_, 0);
lean_inc(v_get_39_);
return v_get_39_;
}
}
LEAN_EXPORT lean_object* l_Lake_getArgs___boxed(lean_object* v_m_40_, lean_object* v_inst_41_){
_start:
{
lean_object* v_res_42_; 
v_res_42_ = l_Lake_getArgs(v_m_40_, v_inst_41_);
lean_dec_ref(v_inst_41_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_Lake_setArgs___redArg(lean_object* v_inst_43_, lean_object* v_args_44_){
_start:
{
lean_object* v_set_45_; lean_object* v___x_46_; 
v_set_45_ = lean_ctor_get(v_inst_43_, 1);
lean_inc(v_set_45_);
lean_dec_ref(v_inst_43_);
v___x_46_ = lean_apply_1(v_set_45_, v_args_44_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lake_setArgs(lean_object* v_m_47_, lean_object* v_inst_48_, lean_object* v_args_49_){
_start:
{
lean_object* v_set_50_; lean_object* v___x_51_; 
v_set_50_ = lean_ctor_get(v_inst_48_, 1);
lean_inc(v_set_50_);
lean_dec_ref(v_inst_48_);
v___x_51_ = lean_apply_1(v_set_50_, v_args_49_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeArg_x3f___redArg___lam__0(lean_object* v_x_52_){
_start:
{
if (lean_obj_tag(v_x_52_) == 0)
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_box(0);
v___x_54_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_54_, 0, v___x_53_);
lean_ctor_set(v___x_54_, 1, v_x_52_);
return v___x_54_;
}
else
{
lean_object* v_head_55_; lean_object* v_tail_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_64_; 
v_head_55_ = lean_ctor_get(v_x_52_, 0);
v_tail_56_ = lean_ctor_get(v_x_52_, 1);
v_isSharedCheck_64_ = !lean_is_exclusive(v_x_52_);
if (v_isSharedCheck_64_ == 0)
{
v___x_58_ = v_x_52_;
v_isShared_59_ = v_isSharedCheck_64_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_tail_56_);
lean_inc(v_head_55_);
lean_dec(v_x_52_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_64_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___x_60_; lean_object* v___x_62_; 
v___x_60_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_60_, 0, v_head_55_);
if (v_isShared_59_ == 0)
{
lean_ctor_set_tag(v___x_58_, 0);
lean_ctor_set(v___x_58_, 0, v___x_60_);
v___x_62_ = v___x_58_;
goto v_reusejp_61_;
}
else
{
lean_object* v_reuseFailAlloc_63_; 
v_reuseFailAlloc_63_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_63_, 0, v___x_60_);
lean_ctor_set(v_reuseFailAlloc_63_, 1, v_tail_56_);
v___x_62_ = v_reuseFailAlloc_63_;
goto v_reusejp_61_;
}
v_reusejp_61_:
{
return v___x_62_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_takeArg_x3f___redArg(lean_object* v_inst_66_){
_start:
{
lean_object* v_modifyGet_67_; lean_object* v___f_68_; lean_object* v___x_69_; 
v_modifyGet_67_ = lean_ctor_get(v_inst_66_, 2);
lean_inc(v_modifyGet_67_);
lean_dec_ref(v_inst_66_);
v___f_68_ = ((lean_object*)(l_Lake_takeArg_x3f___redArg___closed__0));
v___x_69_ = lean_apply_2(v_modifyGet_67_, lean_box(0), v___f_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeArg_x3f(lean_object* v_m_70_, lean_object* v_inst_71_){
_start:
{
lean_object* v_modifyGet_72_; lean_object* v___f_73_; lean_object* v___x_74_; 
v_modifyGet_72_ = lean_ctor_get(v_inst_71_, 2);
lean_inc(v_modifyGet_72_);
lean_dec_ref(v_inst_71_);
v___f_73_ = ((lean_object*)(l_Lake_takeArg_x3f___redArg___closed__0));
v___x_74_ = lean_apply_2(v_modifyGet_72_, lean_box(0), v___f_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeArgD___redArg___lam__0(lean_object* v_default_75_, lean_object* v_x_76_){
_start:
{
if (lean_obj_tag(v_x_76_) == 0)
{
lean_object* v___x_77_; 
v___x_77_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_77_, 0, v_default_75_);
lean_ctor_set(v___x_77_, 1, v_x_76_);
return v___x_77_;
}
else
{
lean_object* v_head_78_; lean_object* v_tail_79_; lean_object* v___x_81_; uint8_t v_isShared_82_; uint8_t v_isSharedCheck_86_; 
lean_dec_ref(v_default_75_);
v_head_78_ = lean_ctor_get(v_x_76_, 0);
v_tail_79_ = lean_ctor_get(v_x_76_, 1);
v_isSharedCheck_86_ = !lean_is_exclusive(v_x_76_);
if (v_isSharedCheck_86_ == 0)
{
v___x_81_ = v_x_76_;
v_isShared_82_ = v_isSharedCheck_86_;
goto v_resetjp_80_;
}
else
{
lean_inc(v_tail_79_);
lean_inc(v_head_78_);
lean_dec(v_x_76_);
v___x_81_ = lean_box(0);
v_isShared_82_ = v_isSharedCheck_86_;
goto v_resetjp_80_;
}
v_resetjp_80_:
{
lean_object* v___x_84_; 
if (v_isShared_82_ == 0)
{
lean_ctor_set_tag(v___x_81_, 0);
v___x_84_ = v___x_81_;
goto v_reusejp_83_;
}
else
{
lean_object* v_reuseFailAlloc_85_; 
v_reuseFailAlloc_85_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_85_, 0, v_head_78_);
lean_ctor_set(v_reuseFailAlloc_85_, 1, v_tail_79_);
v___x_84_ = v_reuseFailAlloc_85_;
goto v_reusejp_83_;
}
v_reusejp_83_:
{
return v___x_84_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_takeArgD___redArg(lean_object* v_inst_87_, lean_object* v_default_88_){
_start:
{
lean_object* v_modifyGet_89_; lean_object* v___f_90_; lean_object* v___x_91_; 
v_modifyGet_89_ = lean_ctor_get(v_inst_87_, 2);
lean_inc(v_modifyGet_89_);
lean_dec_ref(v_inst_87_);
v___f_90_ = lean_alloc_closure((void*)(l_Lake_takeArgD___redArg___lam__0), 2, 1);
lean_closure_set(v___f_90_, 0, v_default_88_);
v___x_91_ = lean_apply_2(v_modifyGet_89_, lean_box(0), v___f_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeArgD(lean_object* v_m_92_, lean_object* v_inst_93_, lean_object* v_default_94_){
_start:
{
lean_object* v_modifyGet_95_; lean_object* v___f_96_; lean_object* v___x_97_; 
v_modifyGet_95_ = lean_ctor_get(v_inst_93_, 2);
lean_inc(v_modifyGet_95_);
lean_dec_ref(v_inst_93_);
v___f_96_ = lean_alloc_closure((void*)(l_Lake_takeArgD___redArg___lam__0), 2, 1);
lean_closure_set(v___f_96_, 0, v_default_94_);
v___x_97_ = lean_apply_2(v_modifyGet_95_, lean_box(0), v___f_96_);
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeArgs___redArg___lam__0(lean_object* v_args_98_){
_start:
{
lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_99_ = lean_box(0);
v___x_100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_100_, 0, v_args_98_);
lean_ctor_set(v___x_100_, 1, v___x_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeArgs___redArg(lean_object* v_inst_102_){
_start:
{
lean_object* v_modifyGet_103_; lean_object* v___f_104_; lean_object* v___x_105_; 
v_modifyGet_103_ = lean_ctor_get(v_inst_102_, 2);
lean_inc(v_modifyGet_103_);
lean_dec_ref(v_inst_102_);
v___f_104_ = ((lean_object*)(l_Lake_takeArgs___redArg___closed__0));
v___x_105_ = lean_apply_2(v_modifyGet_103_, lean_box(0), v___f_104_);
return v___x_105_;
}
}
LEAN_EXPORT lean_object* l_Lake_takeArgs(lean_object* v_m_106_, lean_object* v_inst_107_){
_start:
{
lean_object* v_modifyGet_108_; lean_object* v___f_109_; lean_object* v___x_110_; 
v_modifyGet_108_ = lean_ctor_get(v_inst_107_, 2);
lean_inc(v_modifyGet_108_);
lean_dec_ref(v_inst_107_);
v___f_109_ = ((lean_object*)(l_Lake_takeArgs___redArg___closed__0));
v___x_110_ = lean_apply_2(v_modifyGet_108_, lean_box(0), v___f_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Lake_consArg___redArg___lam__0(lean_object* v_arg_111_, lean_object* v_s_112_){
_start:
{
lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_113_ = lean_box(0);
v___x_114_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_114_, 0, v_arg_111_);
lean_ctor_set(v___x_114_, 1, v_s_112_);
v___x_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_113_);
lean_ctor_set(v___x_115_, 1, v___x_114_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Lake_consArg___redArg(lean_object* v_inst_116_, lean_object* v_arg_117_){
_start:
{
lean_object* v_modifyGet_118_; lean_object* v___f_119_; lean_object* v___x_120_; 
v_modifyGet_118_ = lean_ctor_get(v_inst_116_, 2);
lean_inc(v_modifyGet_118_);
lean_dec_ref(v_inst_116_);
v___f_119_ = lean_alloc_closure((void*)(l_Lake_consArg___redArg___lam__0), 2, 1);
lean_closure_set(v___f_119_, 0, v_arg_117_);
v___x_120_ = lean_apply_2(v_modifyGet_118_, lean_box(0), v___f_119_);
return v___x_120_;
}
}
LEAN_EXPORT lean_object* l_Lake_consArg(lean_object* v_m_121_, lean_object* v_inst_122_, lean_object* v_arg_123_){
_start:
{
lean_object* v_modifyGet_124_; lean_object* v___f_125_; lean_object* v___x_126_; 
v_modifyGet_124_ = lean_ctor_get(v_inst_122_, 2);
lean_inc(v_modifyGet_124_);
lean_dec_ref(v_inst_122_);
v___f_125_ = lean_alloc_closure((void*)(l_Lake_consArg___redArg___lam__0), 2, 1);
lean_closure_set(v___f_125_, 0, v_arg_123_);
v___x_126_ = lean_apply_2(v_modifyGet_124_, lean_box(0), v___f_125_);
return v___x_126_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg___lam__0(lean_object* v_opt_127_, lean_object* v_handle_128_, lean_object* v_____r_129_){
_start:
{
lean_object* v___x_130_; uint32_t v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_130_ = lean_unsigned_to_nat(1u);
v___x_131_ = lean_string_utf8_get(v_opt_127_, v___x_130_);
v___x_132_ = lean_box_uint32(v___x_131_);
v___x_133_ = lean_apply_1(v_handle_128_, v___x_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg___lam__0___boxed(lean_object* v_opt_134_, lean_object* v_handle_135_, lean_object* v_____r_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Lake_shortOptionWithEq___redArg___lam__0(v_opt_134_, v_handle_135_, v_____r_136_);
lean_dec_ref(v_opt_134_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg___lam__1(lean_object* v___x_138_, lean_object* v_s_139_){
_start:
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_140_ = lean_box(0);
v___x_141_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_141_, 0, v___x_138_);
lean_ctor_set(v___x_141_, 1, v_s_139_);
v___x_142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_142_, 0, v___x_140_);
lean_ctor_set(v___x_142_, 1, v___x_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq___redArg(lean_object* v_inst_143_, lean_object* v_inst_144_, lean_object* v_handle_145_, lean_object* v_opt_146_){
_start:
{
lean_object* v_toBind_147_; lean_object* v_modifyGet_148_; lean_object* v___f_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___f_155_; lean_object* v___x_156_; lean_object* v___x_157_; 
v_toBind_147_ = lean_ctor_get(v_inst_143_, 1);
lean_inc(v_toBind_147_);
lean_dec_ref(v_inst_143_);
v_modifyGet_148_ = lean_ctor_get(v_inst_144_, 2);
lean_inc(v_modifyGet_148_);
lean_dec_ref(v_inst_144_);
lean_inc_ref(v_opt_146_);
v___f_149_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_149_, 0, v_opt_146_);
lean_closure_set(v___f_149_, 1, v_handle_145_);
v___x_150_ = lean_unsigned_to_nat(3u);
v___x_151_ = lean_unsigned_to_nat(0u);
v___x_152_ = lean_string_utf8_byte_size(v_opt_146_);
v___x_153_ = l_String_Slice_Pos_nextn___flat(v_opt_146_, v___x_151_, v___x_152_, v___x_151_, v___x_150_);
v___x_154_ = lean_string_utf8_extract_fast(v_opt_146_, v___x_153_, v___x_152_);
lean_dec(v___x_153_);
lean_dec_ref(v_opt_146_);
v___f_155_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_155_, 0, v___x_154_);
v___x_156_ = lean_apply_2(v_modifyGet_148_, lean_box(0), v___f_155_);
v___x_157_ = lean_apply_4(v_toBind_147_, lean_box(0), lean_box(0), v___x_156_, v___f_149_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithEq(lean_object* v_m_158_, lean_object* v_inst_159_, lean_object* v_inst_160_, lean_object* v_00_u03b1_161_, lean_object* v_handle_162_, lean_object* v_opt_163_){
_start:
{
lean_object* v_toBind_164_; lean_object* v_modifyGet_165_; lean_object* v___f_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___f_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v_toBind_164_ = lean_ctor_get(v_inst_159_, 1);
lean_inc(v_toBind_164_);
lean_dec_ref(v_inst_159_);
v_modifyGet_165_ = lean_ctor_get(v_inst_160_, 2);
lean_inc(v_modifyGet_165_);
lean_dec_ref(v_inst_160_);
lean_inc_ref(v_opt_163_);
v___f_166_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_166_, 0, v_opt_163_);
lean_closure_set(v___f_166_, 1, v_handle_162_);
v___x_167_ = lean_unsigned_to_nat(3u);
v___x_168_ = lean_unsigned_to_nat(0u);
v___x_169_ = lean_string_utf8_byte_size(v_opt_163_);
v___x_170_ = l_String_Slice_Pos_nextn___flat(v_opt_163_, v___x_168_, v___x_169_, v___x_168_, v___x_167_);
v___x_171_ = lean_string_utf8_extract_fast(v_opt_163_, v___x_170_, v___x_169_);
lean_dec(v___x_170_);
lean_dec_ref(v_opt_163_);
v___f_172_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_172_, 0, v___x_171_);
v___x_173_ = lean_apply_2(v_modifyGet_165_, lean_box(0), v___f_172_);
v___x_174_ = lean_apply_4(v_toBind_164_, lean_box(0), lean_box(0), v___x_173_, v___f_166_);
return v___x_174_;
}
}
static lean_object* _init_l_Lake_shortOptionWithSpace___redArg___closed__1(void){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_176_ = ((lean_object*)(l_Lake_shortOptionWithSpace___redArg___closed__0));
v___x_177_ = l_String_Slice_Pattern_CharPred_instForwardPatternForallCharBool(v___x_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithSpace___redArg(lean_object* v_inst_178_, lean_object* v_inst_179_, lean_object* v_handle_180_, lean_object* v_opt_181_){
_start:
{
lean_object* v_toBind_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___f_187_; lean_object* v_modifyGet_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___f_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___f_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v_toBind_182_ = lean_ctor_get(v_inst_178_, 1);
lean_inc(v_toBind_182_);
lean_dec_ref(v_inst_178_);
v___x_183_ = ((lean_object*)(l_Lake_shortOptionWithSpace___redArg___closed__0));
v___x_184_ = lean_obj_once(&l_Lake_shortOptionWithSpace___redArg___closed__1, &l_Lake_shortOptionWithSpace___redArg___closed__1_once, _init_l_Lake_shortOptionWithSpace___redArg___closed__1);
v___f_185_ = lean_ctor_get(v___x_184_, 0);
v___f_186_ = lean_ctor_get(v___x_184_, 1);
v___f_187_ = lean_ctor_get(v___x_184_, 2);
v_modifyGet_188_ = lean_ctor_get(v_inst_179_, 2);
lean_inc(v_modifyGet_188_);
lean_dec_ref(v_inst_179_);
v___x_189_ = lean_unsigned_to_nat(2u);
v___x_190_ = lean_unsigned_to_nat(0u);
v___x_191_ = lean_string_utf8_byte_size(v_opt_181_);
v___x_192_ = l_String_Slice_Pos_nextn___flat(v_opt_181_, v___x_190_, v___x_191_, v___x_190_, v___x_189_);
lean_inc_ref_n(v_opt_181_, 2);
v___f_193_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_193_, 0, v_opt_181_);
lean_closure_set(v___f_193_, 1, v_handle_180_);
lean_inc_ref(v___f_185_);
v___x_194_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_opt_181_, v___x_192_, v___x_191_, v___x_190_, v___x_183_, v___f_185_, v___f_186_, v___f_187_);
v___x_195_ = lean_nat_add(v___x_192_, v___x_194_);
lean_dec(v___x_194_);
lean_dec(v___x_192_);
v___x_196_ = lean_string_utf8_extract_fast(v_opt_181_, v___x_195_, v___x_191_);
lean_dec(v___x_195_);
lean_dec_ref(v_opt_181_);
v___f_197_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_197_, 0, v___x_196_);
v___x_198_ = lean_apply_2(v_modifyGet_188_, lean_box(0), v___f_197_);
v___x_199_ = lean_apply_4(v_toBind_182_, lean_box(0), lean_box(0), v___x_198_, v___f_193_);
return v___x_199_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithSpace(lean_object* v_m_200_, lean_object* v_inst_201_, lean_object* v_inst_202_, lean_object* v_00_u03b1_203_, lean_object* v_handle_204_, lean_object* v_opt_205_){
_start:
{
lean_object* v_toBind_206_; lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___f_209_; lean_object* v___f_210_; lean_object* v___f_211_; lean_object* v_modifyGet_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___f_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___f_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v_toBind_206_ = lean_ctor_get(v_inst_201_, 1);
lean_inc(v_toBind_206_);
lean_dec_ref(v_inst_201_);
v___x_207_ = ((lean_object*)(l_Lake_shortOptionWithSpace___redArg___closed__0));
v___x_208_ = lean_obj_once(&l_Lake_shortOptionWithSpace___redArg___closed__1, &l_Lake_shortOptionWithSpace___redArg___closed__1_once, _init_l_Lake_shortOptionWithSpace___redArg___closed__1);
v___f_209_ = lean_ctor_get(v___x_208_, 0);
v___f_210_ = lean_ctor_get(v___x_208_, 1);
v___f_211_ = lean_ctor_get(v___x_208_, 2);
v_modifyGet_212_ = lean_ctor_get(v_inst_202_, 2);
lean_inc(v_modifyGet_212_);
lean_dec_ref(v_inst_202_);
v___x_213_ = lean_unsigned_to_nat(2u);
v___x_214_ = lean_unsigned_to_nat(0u);
v___x_215_ = lean_string_utf8_byte_size(v_opt_205_);
v___x_216_ = l_String_Slice_Pos_nextn___flat(v_opt_205_, v___x_214_, v___x_215_, v___x_214_, v___x_213_);
lean_inc_ref_n(v_opt_205_, 2);
v___f_217_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_217_, 0, v_opt_205_);
lean_closure_set(v___f_217_, 1, v_handle_204_);
lean_inc_ref(v___f_209_);
v___x_218_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_opt_205_, v___x_216_, v___x_215_, v___x_214_, v___x_207_, v___f_209_, v___f_210_, v___f_211_);
v___x_219_ = lean_nat_add(v___x_216_, v___x_218_);
lean_dec(v___x_218_);
lean_dec(v___x_216_);
v___x_220_ = lean_string_utf8_extract_fast(v_opt_205_, v___x_219_, v___x_215_);
lean_dec(v___x_219_);
lean_dec_ref(v_opt_205_);
v___f_221_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_221_, 0, v___x_220_);
v___x_222_ = lean_apply_2(v_modifyGet_212_, lean_box(0), v___f_221_);
v___x_223_ = lean_apply_4(v_toBind_206_, lean_box(0), lean_box(0), v___x_222_, v___f_217_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithArg___redArg(lean_object* v_inst_224_, lean_object* v_inst_225_, lean_object* v_handle_226_, lean_object* v_opt_227_){
_start:
{
lean_object* v_toBind_228_; lean_object* v_modifyGet_229_; lean_object* v___f_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___f_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v_toBind_228_ = lean_ctor_get(v_inst_224_, 1);
lean_inc(v_toBind_228_);
lean_dec_ref(v_inst_224_);
v_modifyGet_229_ = lean_ctor_get(v_inst_225_, 2);
lean_inc(v_modifyGet_229_);
lean_dec_ref(v_inst_225_);
lean_inc_ref(v_opt_227_);
v___f_230_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_230_, 0, v_opt_227_);
lean_closure_set(v___f_230_, 1, v_handle_226_);
v___x_231_ = lean_unsigned_to_nat(2u);
v___x_232_ = lean_unsigned_to_nat(0u);
v___x_233_ = lean_string_utf8_byte_size(v_opt_227_);
v___x_234_ = l_String_Slice_Pos_nextn___flat(v_opt_227_, v___x_232_, v___x_233_, v___x_232_, v___x_231_);
v___x_235_ = lean_string_utf8_extract_fast(v_opt_227_, v___x_234_, v___x_233_);
lean_dec(v___x_234_);
lean_dec_ref(v_opt_227_);
v___f_236_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_236_, 0, v___x_235_);
v___x_237_ = lean_apply_2(v_modifyGet_229_, lean_box(0), v___f_236_);
v___x_238_ = lean_apply_4(v_toBind_228_, lean_box(0), lean_box(0), v___x_237_, v___f_230_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOptionWithArg(lean_object* v_m_239_, lean_object* v_inst_240_, lean_object* v_inst_241_, lean_object* v_00_u03b1_242_, lean_object* v_handle_243_, lean_object* v_opt_244_){
_start:
{
lean_object* v_toBind_245_; lean_object* v_modifyGet_246_; lean_object* v___f_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___f_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v_toBind_245_ = lean_ctor_get(v_inst_240_, 1);
lean_inc(v_toBind_245_);
lean_dec_ref(v_inst_240_);
v_modifyGet_246_ = lean_ctor_get(v_inst_241_, 2);
lean_inc(v_modifyGet_246_);
lean_dec_ref(v_inst_241_);
lean_inc_ref(v_opt_244_);
v___f_247_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_247_, 0, v_opt_244_);
lean_closure_set(v___f_247_, 1, v_handle_243_);
v___x_248_ = lean_unsigned_to_nat(2u);
v___x_249_ = lean_unsigned_to_nat(0u);
v___x_250_ = lean_string_utf8_byte_size(v_opt_244_);
v___x_251_ = l_String_Slice_Pos_nextn___flat(v_opt_244_, v___x_249_, v___x_250_, v___x_249_, v___x_248_);
v___x_252_ = lean_string_utf8_extract_fast(v_opt_244_, v___x_251_, v___x_250_);
lean_dec(v___x_251_);
lean_dec_ref(v_opt_244_);
v___f_253_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_253_, 0, v___x_252_);
v___x_254_ = lean_apply_2(v_modifyGet_246_, lean_box(0), v___f_253_);
v___x_255_ = lean_apply_4(v_toBind_245_, lean_box(0), lean_box(0), v___x_254_, v___f_247_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg___lam__0___boxed(lean_object* v_opt_256_, lean_object* v_p_257_, lean_object* v_toFunctor_258_, lean_object* v_toPure_259_, lean_object* v_toSeq_260_, lean_object* v_toSeqLeft_261_, lean_object* v_toSeqRight_262_, lean_object* v_toBind_263_, lean_object* v_handle_264_, lean_object* v_____r_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg___lam__0(v_opt_256_, v_p_257_, v_toFunctor_258_, v_toPure_259_, v_toSeq_260_, v_toSeqLeft_261_, v_toSeqRight_262_, v_toBind_263_, v_handle_264_, v_____r_265_);
lean_dec(v_p_257_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg(lean_object* v_toFunctor_267_, lean_object* v_toPure_268_, lean_object* v_toSeq_269_, lean_object* v_toSeqLeft_270_, lean_object* v_toSeqRight_271_, lean_object* v_toBind_272_, lean_object* v_handle_273_, lean_object* v_opt_274_, lean_object* v_p_275_){
_start:
{
uint8_t v___x_276_; 
v___x_276_ = lean_string_utf8_at_end(v_opt_274_, v_p_275_);
if (v___x_276_ == 0)
{
lean_object* v___f_277_; uint32_t v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; 
lean_inc(v_handle_273_);
lean_inc(v_toBind_272_);
lean_inc(v_p_275_);
lean_inc_ref(v_opt_274_);
v___f_277_ = lean_alloc_closure((void*)(l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_277_, 0, v_opt_274_);
lean_closure_set(v___f_277_, 1, v_p_275_);
lean_closure_set(v___f_277_, 2, v_toFunctor_267_);
lean_closure_set(v___f_277_, 3, v_toPure_268_);
lean_closure_set(v___f_277_, 4, v_toSeq_269_);
lean_closure_set(v___f_277_, 5, v_toSeqLeft_270_);
lean_closure_set(v___f_277_, 6, v_toSeqRight_271_);
lean_closure_set(v___f_277_, 7, v_toBind_272_);
lean_closure_set(v___f_277_, 8, v_handle_273_);
v___x_278_ = lean_string_utf8_get_fast(v_opt_274_, v_p_275_);
lean_dec(v_p_275_);
lean_dec_ref(v_opt_274_);
v___x_279_ = lean_box_uint32(v___x_278_);
v___x_280_ = lean_apply_1(v_handle_273_, v___x_279_);
v___x_281_ = lean_apply_4(v_toBind_272_, lean_box(0), lean_box(0), v___x_280_, v___f_277_);
return v___x_281_;
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; 
lean_dec(v_p_275_);
lean_dec_ref(v_opt_274_);
lean_dec(v_handle_273_);
lean_dec(v_toBind_272_);
lean_dec(v_toSeqRight_271_);
lean_dec(v_toSeqLeft_270_);
lean_dec(v_toSeq_269_);
lean_dec_ref(v_toFunctor_267_);
v___x_282_ = lean_box(0);
v___x_283_ = lean_apply_2(v_toPure_268_, lean_box(0), v___x_282_);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg___lam__0(lean_object* v_opt_284_, lean_object* v_p_285_, lean_object* v_toFunctor_286_, lean_object* v_toPure_287_, lean_object* v_toSeq_288_, lean_object* v_toSeqLeft_289_, lean_object* v_toSeqRight_290_, lean_object* v_toBind_291_, lean_object* v_handle_292_, lean_object* v_____r_293_){
_start:
{
lean_object* v___x_294_; lean_object* v___x_295_; 
v___x_294_ = lean_string_utf8_next_fast(v_opt_284_, v_p_285_);
v___x_295_ = l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg(v_toFunctor_286_, v_toPure_287_, v_toSeq_288_, v_toSeqLeft_289_, v_toSeqRight_290_, v_toBind_291_, v_handle_292_, v_opt_284_, v___x_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat(lean_object* v_m_296_, lean_object* v_toFunctor_297_, lean_object* v_toPure_298_, lean_object* v_toSeq_299_, lean_object* v_toSeqLeft_300_, lean_object* v_toSeqRight_301_, lean_object* v_toBind_302_, lean_object* v_handle_303_, lean_object* v_opt_304_, lean_object* v_p_305_){
_start:
{
lean_object* v___x_306_; 
v___x_306_ = l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg(v_toFunctor_297_, v_toPure_298_, v_toSeq_299_, v_toSeqLeft_300_, v_toSeqRight_301_, v_toBind_302_, v_handle_303_, v_opt_304_, v_p_305_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop(lean_object* v_m_307_, lean_object* v_inst_308_, lean_object* v_handle_309_, lean_object* v_opt_310_, lean_object* v_p_311_){
_start:
{
lean_object* v___f_312_; lean_object* v___f_313_; lean_object* v___f_314_; lean_object* v___f_315_; lean_object* v___f_316_; lean_object* v___f_317_; lean_object* v___f_318_; lean_object* v___x_319_; 
v___f_312_ = lean_ctor_get(v_inst_308_, 0);
lean_inc_ref(v___f_312_);
v___f_313_ = lean_ctor_get(v_inst_308_, 1);
lean_inc(v___f_313_);
lean_dec_ref(v_inst_308_);
v___f_314_ = lean_ctor_get(v___f_312_, 0);
lean_inc_ref(v___f_314_);
v___f_315_ = lean_ctor_get(v___f_312_, 1);
lean_inc(v___f_315_);
v___f_316_ = lean_ctor_get(v___f_312_, 2);
lean_inc(v___f_316_);
v___f_317_ = lean_ctor_get(v___f_312_, 3);
lean_inc(v___f_317_);
v___f_318_ = lean_ctor_get(v___f_312_, 4);
lean_inc(v___f_318_);
lean_dec_ref(v___f_312_);
v___x_319_ = l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg(v___f_314_, v___f_315_, v___f_316_, v___f_317_, v___f_318_, v___f_313_, v_handle_309_, v_opt_310_, v_p_311_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Lake_multiShortOption___redArg(lean_object* v_inst_320_, lean_object* v_handle_321_, lean_object* v_opt_322_){
_start:
{
lean_object* v___f_323_; lean_object* v___f_324_; lean_object* v___f_325_; lean_object* v___f_326_; lean_object* v___f_327_; lean_object* v___f_328_; lean_object* v___f_329_; lean_object* v___x_330_; lean_object* v___x_331_; 
v___f_323_ = lean_ctor_get(v_inst_320_, 0);
lean_inc_ref(v___f_323_);
v___f_324_ = lean_ctor_get(v_inst_320_, 1);
lean_inc(v___f_324_);
lean_dec_ref(v_inst_320_);
v___f_325_ = lean_ctor_get(v___f_323_, 0);
lean_inc_ref(v___f_325_);
v___f_326_ = lean_ctor_get(v___f_323_, 1);
lean_inc(v___f_326_);
v___f_327_ = lean_ctor_get(v___f_323_, 2);
lean_inc(v___f_327_);
v___f_328_ = lean_ctor_get(v___f_323_, 3);
lean_inc(v___f_328_);
v___f_329_ = lean_ctor_get(v___f_323_, 4);
lean_inc(v___f_329_);
lean_dec_ref(v___f_323_);
v___x_330_ = lean_unsigned_to_nat(1u);
v___x_331_ = l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg(v___f_325_, v___f_326_, v___f_327_, v___f_328_, v___f_329_, v___f_324_, v_handle_321_, v_opt_322_, v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lake_multiShortOption(lean_object* v_m_332_, lean_object* v_inst_333_, lean_object* v_handle_334_, lean_object* v_opt_335_){
_start:
{
lean_object* v___f_336_; lean_object* v___f_337_; lean_object* v___f_338_; lean_object* v___f_339_; lean_object* v___f_340_; lean_object* v___f_341_; lean_object* v___f_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
v___f_336_ = lean_ctor_get(v_inst_333_, 0);
lean_inc_ref(v___f_336_);
v___f_337_ = lean_ctor_get(v_inst_333_, 1);
lean_inc(v___f_337_);
lean_dec_ref(v_inst_333_);
v___f_338_ = lean_ctor_get(v___f_336_, 0);
lean_inc_ref(v___f_338_);
v___f_339_ = lean_ctor_get(v___f_336_, 1);
lean_inc(v___f_339_);
v___f_340_ = lean_ctor_get(v___f_336_, 2);
lean_inc(v___f_340_);
v___f_341_ = lean_ctor_get(v___f_336_, 3);
lean_inc(v___f_341_);
v___f_342_ = lean_ctor_get(v___f_336_, 4);
lean_inc(v___f_342_);
lean_dec_ref(v___f_336_);
v___x_343_ = lean_unsigned_to_nat(1u);
v___x_344_ = l___private_Lake_Util_Cli_0__Lake_multiShortOption_loop___flat___redArg(v___f_338_, v___f_339_, v___f_340_, v___f_341_, v___f_342_, v___f_337_, v_handle_334_, v_opt_335_, v___x_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__0(lean_object* v_opt_345_, lean_object* v___y_346_, lean_object* v_handle_347_, lean_object* v_____r_348_){
_start:
{
lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_350_ = lean_string_utf8_extract_fast(v_opt_345_, v___x_349_, v___y_346_);
v___x_351_ = lean_apply_1(v_handle_347_, v___x_350_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__0___boxed(lean_object* v_opt_352_, lean_object* v___y_353_, lean_object* v_handle_354_, lean_object* v_____r_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_Lake_longOptionOrSpace___redArg___lam__0(v_opt_352_, v___y_353_, v_handle_354_, v_____r_355_);
lean_dec(v___y_353_);
lean_dec_ref(v_opt_352_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__2(lean_object* v___x_357_, lean_object* v_opt_358_, lean_object* v___x_359_, lean_object* v_it_360_, lean_object* v_acc_361_, lean_object* v_hP_362_, lean_object* v_recur_363_){
_start:
{
uint8_t v_decide_364_; 
v_decide_364_ = lean_nat_dec_eq(v_it_360_, v___x_357_);
if (v_decide_364_ == 0)
{
uint32_t v___x_365_; uint32_t v___x_366_; uint8_t v___x_367_; 
v___x_365_ = lean_string_utf8_get_fast(v_opt_358_, v_it_360_);
v___x_366_ = 32;
v___x_367_ = lean_uint32_dec_eq(v___x_365_, v___x_366_);
if (v___x_367_ == 0)
{
lean_object* v___x_368_; lean_object* v___x_369_; 
v___x_368_ = lean_string_utf8_next_fast(v_opt_358_, v_it_360_);
lean_dec(v_it_360_);
v___x_369_ = lean_apply_4(v_recur_363_, v___x_368_, v___x_359_, lean_box(0), lean_box(0));
return v___x_369_;
}
else
{
lean_object* v___x_370_; 
lean_dec_ref(v_recur_363_);
lean_dec(v___x_359_);
v___x_370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_370_, 0, v_it_360_);
return v___x_370_;
}
}
else
{
lean_dec_ref(v_recur_363_);
lean_dec(v_it_360_);
lean_dec(v___x_359_);
lean_inc(v_acc_361_);
return v_acc_361_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg___lam__2___boxed(lean_object* v___x_371_, lean_object* v_opt_372_, lean_object* v___x_373_, lean_object* v_it_374_, lean_object* v_acc_375_, lean_object* v_hP_376_, lean_object* v_recur_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l_Lake_longOptionOrSpace___redArg___lam__2(v___x_371_, v_opt_372_, v___x_373_, v_it_374_, v_acc_375_, v_hP_376_, v_recur_377_);
lean_dec(v_acc_375_);
lean_dec_ref(v_opt_372_);
lean_dec(v___x_371_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace___redArg(lean_object* v_inst_379_, lean_object* v_inst_380_, lean_object* v_handle_381_, lean_object* v_opt_382_){
_start:
{
lean_object* v_toBind_383_; lean_object* v___y_385_; lean_object* v_searcher_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___f_399_; lean_object* v___x_400_; 
v_toBind_383_ = lean_ctor_get(v_inst_379_, 1);
lean_inc(v_toBind_383_);
lean_dec_ref(v_inst_379_);
v_searcher_396_ = lean_unsigned_to_nat(0u);
v___x_397_ = lean_string_utf8_byte_size(v_opt_382_);
v___x_398_ = lean_box(0);
lean_inc_ref(v_opt_382_);
v___f_399_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_399_, 0, v___x_397_);
lean_closure_set(v___f_399_, 1, v_opt_382_);
lean_closure_set(v___f_399_, 2, v___x_398_);
v___x_400_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_399_, v_searcher_396_, v___x_398_, lean_box(0));
if (lean_obj_tag(v___x_400_) == 0)
{
v___y_385_ = v___x_397_;
goto v___jp_384_;
}
else
{
lean_object* v_val_401_; 
v_val_401_ = lean_ctor_get(v___x_400_, 0);
lean_inc(v_val_401_);
lean_dec_ref_known(v___x_400_, 1);
v___y_385_ = v_val_401_;
goto v___jp_384_;
}
v___jp_384_:
{
lean_object* v___x_386_; uint8_t v_decide_387_; 
v___x_386_ = lean_string_utf8_byte_size(v_opt_382_);
v_decide_387_ = lean_nat_dec_eq(v___y_385_, v___x_386_);
if (v_decide_387_ == 0)
{
lean_object* v_modifyGet_388_; lean_object* v___f_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___f_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v_modifyGet_388_ = lean_ctor_get(v_inst_380_, 2);
lean_inc(v_modifyGet_388_);
lean_dec_ref(v_inst_380_);
lean_inc(v___y_385_);
lean_inc_ref(v_opt_382_);
v___f_389_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_389_, 0, v_opt_382_);
lean_closure_set(v___f_389_, 1, v___y_385_);
lean_closure_set(v___f_389_, 2, v_handle_381_);
v___x_390_ = lean_string_utf8_next_fast(v_opt_382_, v___y_385_);
lean_dec(v___y_385_);
v___x_391_ = lean_string_utf8_extract_fast(v_opt_382_, v___x_390_, v___x_386_);
lean_dec_ref(v_opt_382_);
v___f_392_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_392_, 0, v___x_391_);
v___x_393_ = lean_apply_2(v_modifyGet_388_, lean_box(0), v___f_392_);
v___x_394_ = lean_apply_4(v_toBind_383_, lean_box(0), lean_box(0), v___x_393_, v___f_389_);
return v___x_394_;
}
else
{
lean_object* v___x_395_; 
lean_dec(v___y_385_);
lean_dec(v_toBind_383_);
lean_dec_ref(v_inst_380_);
v___x_395_ = lean_apply_1(v_handle_381_, v_opt_382_);
return v___x_395_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrSpace(lean_object* v_m_402_, lean_object* v_inst_403_, lean_object* v_inst_404_, lean_object* v_00_u03b1_405_, lean_object* v_handle_406_, lean_object* v_opt_407_){
_start:
{
lean_object* v_toBind_408_; lean_object* v___y_410_; lean_object* v_searcher_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___f_424_; lean_object* v___x_425_; 
v_toBind_408_ = lean_ctor_get(v_inst_403_, 1);
lean_inc(v_toBind_408_);
lean_dec_ref(v_inst_403_);
v_searcher_421_ = lean_unsigned_to_nat(0u);
v___x_422_ = lean_string_utf8_byte_size(v_opt_407_);
v___x_423_ = lean_box(0);
lean_inc_ref(v_opt_407_);
v___f_424_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_424_, 0, v___x_422_);
lean_closure_set(v___f_424_, 1, v_opt_407_);
lean_closure_set(v___f_424_, 2, v___x_423_);
v___x_425_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_424_, v_searcher_421_, v___x_423_, lean_box(0));
if (lean_obj_tag(v___x_425_) == 0)
{
v___y_410_ = v___x_422_;
goto v___jp_409_;
}
else
{
lean_object* v_val_426_; 
v_val_426_ = lean_ctor_get(v___x_425_, 0);
lean_inc(v_val_426_);
lean_dec_ref_known(v___x_425_, 1);
v___y_410_ = v_val_426_;
goto v___jp_409_;
}
v___jp_409_:
{
lean_object* v___x_411_; uint8_t v_decide_412_; 
v___x_411_ = lean_string_utf8_byte_size(v_opt_407_);
v_decide_412_ = lean_nat_dec_eq(v___y_410_, v___x_411_);
if (v_decide_412_ == 0)
{
lean_object* v_modifyGet_413_; lean_object* v___f_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___f_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v_modifyGet_413_ = lean_ctor_get(v_inst_404_, 2);
lean_inc(v_modifyGet_413_);
lean_dec_ref(v_inst_404_);
lean_inc(v___y_410_);
lean_inc_ref(v_opt_407_);
v___f_414_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_414_, 0, v_opt_407_);
lean_closure_set(v___f_414_, 1, v___y_410_);
lean_closure_set(v___f_414_, 2, v_handle_406_);
v___x_415_ = lean_string_utf8_next_fast(v_opt_407_, v___y_410_);
lean_dec(v___y_410_);
v___x_416_ = lean_string_utf8_extract_fast(v_opt_407_, v___x_415_, v___x_411_);
lean_dec_ref(v_opt_407_);
v___f_417_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_417_, 0, v___x_416_);
v___x_418_ = lean_apply_2(v_modifyGet_413_, lean_box(0), v___f_417_);
v___x_419_ = lean_apply_4(v_toBind_408_, lean_box(0), lean_box(0), v___x_418_, v___f_414_);
return v___x_419_;
}
else
{
lean_object* v___x_420_; 
lean_dec(v___y_410_);
lean_dec(v_toBind_408_);
lean_dec_ref(v_inst_404_);
v___x_420_ = lean_apply_1(v_handle_406_, v_opt_407_);
return v___x_420_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq___redArg___lam__2(lean_object* v___x_427_, lean_object* v_opt_428_, lean_object* v___x_429_, lean_object* v_it_430_, lean_object* v_acc_431_, lean_object* v_hP_432_, lean_object* v_recur_433_){
_start:
{
uint8_t v_decide_434_; 
v_decide_434_ = lean_nat_dec_eq(v_it_430_, v___x_427_);
if (v_decide_434_ == 0)
{
uint32_t v___x_435_; uint32_t v___x_436_; uint8_t v___x_437_; 
v___x_435_ = lean_string_utf8_get_fast(v_opt_428_, v_it_430_);
v___x_436_ = 61;
v___x_437_ = lean_uint32_dec_eq(v___x_435_, v___x_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; lean_object* v___x_439_; 
v___x_438_ = lean_string_utf8_next_fast(v_opt_428_, v_it_430_);
lean_dec(v_it_430_);
v___x_439_ = lean_apply_4(v_recur_433_, v___x_438_, v___x_429_, lean_box(0), lean_box(0));
return v___x_439_;
}
else
{
lean_object* v___x_440_; 
lean_dec_ref(v_recur_433_);
lean_dec(v___x_429_);
v___x_440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_440_, 0, v_it_430_);
return v___x_440_;
}
}
else
{
lean_dec_ref(v_recur_433_);
lean_dec(v_it_430_);
lean_dec(v___x_429_);
lean_inc(v_acc_431_);
return v_acc_431_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq___redArg___lam__2___boxed(lean_object* v___x_441_, lean_object* v_opt_442_, lean_object* v___x_443_, lean_object* v_it_444_, lean_object* v_acc_445_, lean_object* v_hP_446_, lean_object* v_recur_447_){
_start:
{
lean_object* v_res_448_; 
v_res_448_ = l_Lake_longOptionOrEq___redArg___lam__2(v___x_441_, v_opt_442_, v___x_443_, v_it_444_, v_acc_445_, v_hP_446_, v_recur_447_);
lean_dec(v_acc_445_);
lean_dec_ref(v_opt_442_);
lean_dec(v___x_441_);
return v_res_448_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq___redArg(lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_handle_451_, lean_object* v_opt_452_){
_start:
{
lean_object* v_toBind_453_; lean_object* v___y_455_; lean_object* v_searcher_466_; lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___f_469_; lean_object* v___x_470_; 
v_toBind_453_ = lean_ctor_get(v_inst_449_, 1);
lean_inc(v_toBind_453_);
lean_dec_ref(v_inst_449_);
v_searcher_466_ = lean_unsigned_to_nat(0u);
v___x_467_ = lean_string_utf8_byte_size(v_opt_452_);
v___x_468_ = lean_box(0);
lean_inc_ref(v_opt_452_);
v___f_469_ = lean_alloc_closure((void*)(l_Lake_longOptionOrEq___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_469_, 0, v___x_467_);
lean_closure_set(v___f_469_, 1, v_opt_452_);
lean_closure_set(v___f_469_, 2, v___x_468_);
v___x_470_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_469_, v_searcher_466_, v___x_468_, lean_box(0));
if (lean_obj_tag(v___x_470_) == 0)
{
v___y_455_ = v___x_467_;
goto v___jp_454_;
}
else
{
lean_object* v_val_471_; 
v_val_471_ = lean_ctor_get(v___x_470_, 0);
lean_inc(v_val_471_);
lean_dec_ref_known(v___x_470_, 1);
v___y_455_ = v_val_471_;
goto v___jp_454_;
}
v___jp_454_:
{
lean_object* v___x_456_; uint8_t v_decide_457_; 
v___x_456_ = lean_string_utf8_byte_size(v_opt_452_);
v_decide_457_ = lean_nat_dec_eq(v___y_455_, v___x_456_);
if (v_decide_457_ == 0)
{
lean_object* v_modifyGet_458_; lean_object* v___f_459_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___f_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v_modifyGet_458_ = lean_ctor_get(v_inst_450_, 2);
lean_inc(v_modifyGet_458_);
lean_dec_ref(v_inst_450_);
lean_inc(v___y_455_);
lean_inc_ref(v_opt_452_);
v___f_459_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_459_, 0, v_opt_452_);
lean_closure_set(v___f_459_, 1, v___y_455_);
lean_closure_set(v___f_459_, 2, v_handle_451_);
v___x_460_ = lean_string_utf8_next_fast(v_opt_452_, v___y_455_);
lean_dec(v___y_455_);
v___x_461_ = lean_string_utf8_extract_fast(v_opt_452_, v___x_460_, v___x_456_);
lean_dec_ref(v_opt_452_);
v___f_462_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_462_, 0, v___x_461_);
v___x_463_ = lean_apply_2(v_modifyGet_458_, lean_box(0), v___f_462_);
v___x_464_ = lean_apply_4(v_toBind_453_, lean_box(0), lean_box(0), v___x_463_, v___f_459_);
return v___x_464_;
}
else
{
lean_object* v___x_465_; 
lean_dec(v___y_455_);
lean_dec(v_toBind_453_);
lean_dec_ref(v_inst_450_);
v___x_465_ = lean_apply_1(v_handle_451_, v_opt_452_);
return v___x_465_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOptionOrEq(lean_object* v_m_472_, lean_object* v_inst_473_, lean_object* v_inst_474_, lean_object* v_00_u03b1_475_, lean_object* v_handle_476_, lean_object* v_opt_477_){
_start:
{
lean_object* v_toBind_478_; lean_object* v___y_480_; lean_object* v_searcher_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___f_494_; lean_object* v___x_495_; 
v_toBind_478_ = lean_ctor_get(v_inst_473_, 1);
lean_inc(v_toBind_478_);
lean_dec_ref(v_inst_473_);
v_searcher_491_ = lean_unsigned_to_nat(0u);
v___x_492_ = lean_string_utf8_byte_size(v_opt_477_);
v___x_493_ = lean_box(0);
lean_inc_ref(v_opt_477_);
v___f_494_ = lean_alloc_closure((void*)(l_Lake_longOptionOrEq___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_494_, 0, v___x_492_);
lean_closure_set(v___f_494_, 1, v_opt_477_);
lean_closure_set(v___f_494_, 2, v___x_493_);
v___x_495_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_494_, v_searcher_491_, v___x_493_, lean_box(0));
if (lean_obj_tag(v___x_495_) == 0)
{
v___y_480_ = v___x_492_;
goto v___jp_479_;
}
else
{
lean_object* v_val_496_; 
v_val_496_ = lean_ctor_get(v___x_495_, 0);
lean_inc(v_val_496_);
lean_dec_ref_known(v___x_495_, 1);
v___y_480_ = v_val_496_;
goto v___jp_479_;
}
v___jp_479_:
{
lean_object* v___x_481_; uint8_t v_decide_482_; 
v___x_481_ = lean_string_utf8_byte_size(v_opt_477_);
v_decide_482_ = lean_nat_dec_eq(v___y_480_, v___x_481_);
if (v_decide_482_ == 0)
{
lean_object* v_modifyGet_483_; lean_object* v___f_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___f_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
v_modifyGet_483_ = lean_ctor_get(v_inst_474_, 2);
lean_inc(v_modifyGet_483_);
lean_dec_ref(v_inst_474_);
lean_inc(v___y_480_);
lean_inc_ref(v_opt_477_);
v___f_484_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_484_, 0, v_opt_477_);
lean_closure_set(v___f_484_, 1, v___y_480_);
lean_closure_set(v___f_484_, 2, v_handle_476_);
v___x_485_ = lean_string_utf8_next_fast(v_opt_477_, v___y_480_);
lean_dec(v___y_480_);
v___x_486_ = lean_string_utf8_extract_fast(v_opt_477_, v___x_485_, v___x_481_);
lean_dec_ref(v_opt_477_);
v___f_487_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_487_, 0, v___x_486_);
v___x_488_ = lean_apply_2(v_modifyGet_483_, lean_box(0), v___f_487_);
v___x_489_ = lean_apply_4(v_toBind_478_, lean_box(0), lean_box(0), v___x_488_, v___f_484_);
return v___x_489_;
}
else
{
lean_object* v___x_490_; 
lean_dec(v___y_480_);
lean_dec(v_toBind_478_);
lean_dec_ref(v_inst_474_);
v___x_490_ = lean_apply_1(v_handle_476_, v_opt_477_);
return v___x_490_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__2(lean_object* v___x_497_, lean_object* v_searcher_498_, lean_object* v___y_499_, lean_object* v_handle_500_, lean_object* v_____r_501_){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; 
v___x_502_ = lean_string_utf8_extract_fast(v___x_497_, v_searcher_498_, v___y_499_);
v___x_503_ = lean_apply_1(v_handle_500_, v___x_502_);
return v___x_503_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__2___boxed(lean_object* v___x_504_, lean_object* v_searcher_505_, lean_object* v___y_506_, lean_object* v_handle_507_, lean_object* v_____r_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_Lake_longOption___redArg___lam__2(v___x_504_, v_searcher_505_, v___y_506_, v_handle_507_, v_____r_508_);
lean_dec(v___y_506_);
lean_dec(v_searcher_505_);
lean_dec_ref(v___x_504_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__1(lean_object* v___x_510_, lean_object* v___x_511_, lean_object* v___x_512_, lean_object* v_it_513_, lean_object* v_acc_514_, lean_object* v_hP_515_, lean_object* v_recur_516_){
_start:
{
uint8_t v_decide_517_; 
v_decide_517_ = lean_nat_dec_eq(v_it_513_, v___x_510_);
if (v_decide_517_ == 0)
{
uint32_t v___x_518_; uint32_t v___x_519_; uint8_t v___x_520_; 
v___x_518_ = lean_string_utf8_get_fast(v___x_511_, v_it_513_);
v___x_519_ = 32;
v___x_520_ = lean_uint32_dec_eq(v___x_518_, v___x_519_);
if (v___x_520_ == 0)
{
lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_521_ = lean_string_utf8_next_fast(v___x_511_, v_it_513_);
lean_dec(v_it_513_);
v___x_522_ = lean_apply_4(v_recur_516_, v___x_521_, v___x_512_, lean_box(0), lean_box(0));
return v___x_522_;
}
else
{
lean_object* v___x_523_; 
lean_dec_ref(v_recur_516_);
lean_dec(v___x_512_);
v___x_523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_523_, 0, v_it_513_);
return v___x_523_;
}
}
else
{
lean_dec_ref(v_recur_516_);
lean_dec(v_it_513_);
lean_dec(v___x_512_);
lean_inc(v_acc_514_);
return v_acc_514_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__1___boxed(lean_object* v___x_524_, lean_object* v___x_525_, lean_object* v___x_526_, lean_object* v_it_527_, lean_object* v_acc_528_, lean_object* v_hP_529_, lean_object* v_recur_530_){
_start:
{
lean_object* v_res_531_; 
v_res_531_ = l_Lake_longOption___redArg___lam__1(v___x_524_, v___x_525_, v___x_526_, v_it_527_, v_acc_528_, v_hP_529_, v_recur_530_);
lean_dec(v_acc_528_);
lean_dec_ref(v___x_525_);
lean_dec(v___x_524_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__0(lean_object* v_opt_532_, lean_object* v___y_533_, lean_object* v_handle_534_, lean_object* v_modifyGet_535_, lean_object* v_toBind_536_, lean_object* v_____r_537_){
_start:
{
lean_object* v_searcher_538_; lean_object* v___x_539_; lean_object* v___y_541_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___f_553_; lean_object* v___x_554_; 
v_searcher_538_ = lean_unsigned_to_nat(0u);
v___x_539_ = lean_string_utf8_extract_fast(v_opt_532_, v_searcher_538_, v___y_533_);
v___x_551_ = lean_string_utf8_byte_size(v___x_539_);
v___x_552_ = lean_box(0);
lean_inc_ref(v___x_539_);
v___f_553_ = lean_alloc_closure((void*)(l_Lake_longOption___redArg___lam__1___boxed), 7, 3);
lean_closure_set(v___f_553_, 0, v___x_551_);
lean_closure_set(v___f_553_, 1, v___x_539_);
lean_closure_set(v___f_553_, 2, v___x_552_);
v___x_554_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_553_, v_searcher_538_, v___x_552_, lean_box(0));
if (lean_obj_tag(v___x_554_) == 0)
{
v___y_541_ = v___x_551_;
goto v___jp_540_;
}
else
{
lean_object* v_val_555_; 
v_val_555_ = lean_ctor_get(v___x_554_, 0);
lean_inc(v_val_555_);
lean_dec_ref_known(v___x_554_, 1);
v___y_541_ = v_val_555_;
goto v___jp_540_;
}
v___jp_540_:
{
lean_object* v___x_542_; uint8_t v_decide_543_; 
v___x_542_ = lean_string_utf8_byte_size(v___x_539_);
v_decide_543_ = lean_nat_dec_eq(v___y_541_, v___x_542_);
if (v_decide_543_ == 0)
{
lean_object* v___f_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___f_547_; lean_object* v___x_548_; lean_object* v___x_549_; 
lean_inc(v___y_541_);
lean_inc_ref(v___x_539_);
v___f_544_ = lean_alloc_closure((void*)(l_Lake_longOption___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_544_, 0, v___x_539_);
lean_closure_set(v___f_544_, 1, v_searcher_538_);
lean_closure_set(v___f_544_, 2, v___y_541_);
lean_closure_set(v___f_544_, 3, v_handle_534_);
v___x_545_ = lean_string_utf8_next_fast(v___x_539_, v___y_541_);
lean_dec(v___y_541_);
v___x_546_ = lean_string_utf8_extract_fast(v___x_539_, v___x_545_, v___x_542_);
lean_dec_ref(v___x_539_);
v___f_547_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_547_, 0, v___x_546_);
v___x_548_ = lean_apply_2(v_modifyGet_535_, lean_box(0), v___f_547_);
v___x_549_ = lean_apply_4(v_toBind_536_, lean_box(0), lean_box(0), v___x_548_, v___f_544_);
return v___x_549_;
}
else
{
lean_object* v___x_550_; 
lean_dec(v___y_541_);
lean_dec(v_toBind_536_);
lean_dec(v_modifyGet_535_);
v___x_550_ = lean_apply_1(v_handle_534_, v___x_539_);
return v___x_550_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOption___redArg___lam__0___boxed(lean_object* v_opt_556_, lean_object* v___y_557_, lean_object* v_handle_558_, lean_object* v_modifyGet_559_, lean_object* v_toBind_560_, lean_object* v_____r_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l_Lake_longOption___redArg___lam__0(v_opt_556_, v___y_557_, v_handle_558_, v_modifyGet_559_, v_toBind_560_, v_____r_561_);
lean_dec(v___y_557_);
lean_dec_ref(v_opt_556_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l_Lake_longOption___redArg(lean_object* v_inst_563_, lean_object* v_inst_564_, lean_object* v_handle_565_, lean_object* v_opt_566_){
_start:
{
lean_object* v_toBind_567_; lean_object* v___y_569_; lean_object* v___y_570_; lean_object* v___y_581_; lean_object* v_searcher_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___f_599_; lean_object* v___x_600_; 
v_toBind_567_ = lean_ctor_get(v_inst_563_, 1);
lean_inc(v_toBind_567_);
lean_dec_ref(v_inst_563_);
v_searcher_596_ = lean_unsigned_to_nat(0u);
v___x_597_ = lean_string_utf8_byte_size(v_opt_566_);
v___x_598_ = lean_box(0);
lean_inc_ref(v_opt_566_);
v___f_599_ = lean_alloc_closure((void*)(l_Lake_longOptionOrEq___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_599_, 0, v___x_597_);
lean_closure_set(v___f_599_, 1, v_opt_566_);
lean_closure_set(v___f_599_, 2, v___x_598_);
v___x_600_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_599_, v_searcher_596_, v___x_598_, lean_box(0));
if (lean_obj_tag(v___x_600_) == 0)
{
v___y_581_ = v___x_597_;
goto v___jp_580_;
}
else
{
lean_object* v_val_601_; 
v_val_601_ = lean_ctor_get(v___x_600_, 0);
lean_inc(v_val_601_);
lean_dec_ref_known(v___x_600_, 1);
v___y_581_ = v_val_601_;
goto v___jp_580_;
}
v___jp_568_:
{
uint8_t v_decide_571_; 
v_decide_571_ = lean_nat_dec_eq(v___y_570_, v___y_569_);
if (v_decide_571_ == 0)
{
lean_object* v_modifyGet_572_; lean_object* v___f_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___f_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v_modifyGet_572_ = lean_ctor_get(v_inst_564_, 2);
lean_inc(v_modifyGet_572_);
lean_dec_ref(v_inst_564_);
lean_inc(v___y_570_);
lean_inc_ref(v_opt_566_);
v___f_573_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_573_, 0, v_opt_566_);
lean_closure_set(v___f_573_, 1, v___y_570_);
lean_closure_set(v___f_573_, 2, v_handle_565_);
v___x_574_ = lean_string_utf8_next_fast(v_opt_566_, v___y_570_);
lean_dec(v___y_570_);
v___x_575_ = lean_string_utf8_extract_fast(v_opt_566_, v___x_574_, v___y_569_);
lean_dec(v___y_569_);
lean_dec_ref(v_opt_566_);
v___f_576_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_576_, 0, v___x_575_);
v___x_577_ = lean_apply_2(v_modifyGet_572_, lean_box(0), v___f_576_);
v___x_578_ = lean_apply_4(v_toBind_567_, lean_box(0), lean_box(0), v___x_577_, v___f_573_);
return v___x_578_;
}
else
{
lean_object* v___x_579_; 
lean_dec(v___y_570_);
lean_dec(v___y_569_);
lean_dec(v_toBind_567_);
lean_dec_ref(v_inst_564_);
v___x_579_ = lean_apply_1(v_handle_565_, v_opt_566_);
return v___x_579_;
}
}
v___jp_580_:
{
lean_object* v___x_582_; uint8_t v_decide_583_; 
v___x_582_ = lean_string_utf8_byte_size(v_opt_566_);
v_decide_583_ = lean_nat_dec_eq(v___y_581_, v___x_582_);
if (v_decide_583_ == 0)
{
lean_object* v_modifyGet_584_; lean_object* v___f_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___f_588_; lean_object* v___x_589_; lean_object* v___x_590_; 
v_modifyGet_584_ = lean_ctor_get(v_inst_564_, 2);
lean_inc_n(v_modifyGet_584_, 2);
lean_dec_ref(v_inst_564_);
lean_inc(v_toBind_567_);
lean_inc(v___y_581_);
lean_inc_ref(v_opt_566_);
v___f_585_ = lean_alloc_closure((void*)(l_Lake_longOption___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_585_, 0, v_opt_566_);
lean_closure_set(v___f_585_, 1, v___y_581_);
lean_closure_set(v___f_585_, 2, v_handle_565_);
lean_closure_set(v___f_585_, 3, v_modifyGet_584_);
lean_closure_set(v___f_585_, 4, v_toBind_567_);
v___x_586_ = lean_string_utf8_next_fast(v_opt_566_, v___y_581_);
lean_dec(v___y_581_);
v___x_587_ = lean_string_utf8_extract_fast(v_opt_566_, v___x_586_, v___x_582_);
lean_dec_ref(v_opt_566_);
v___f_588_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_588_, 0, v___x_587_);
v___x_589_ = lean_apply_2(v_modifyGet_584_, lean_box(0), v___f_588_);
v___x_590_ = lean_apply_4(v_toBind_567_, lean_box(0), lean_box(0), v___x_589_, v___f_585_);
return v___x_590_;
}
else
{
lean_object* v_searcher_591_; lean_object* v___x_592_; lean_object* v___f_593_; lean_object* v___x_594_; 
lean_dec(v___y_581_);
v_searcher_591_ = lean_unsigned_to_nat(0u);
v___x_592_ = lean_box(0);
lean_inc_ref(v_opt_566_);
v___f_593_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_593_, 0, v___x_582_);
lean_closure_set(v___f_593_, 1, v_opt_566_);
lean_closure_set(v___f_593_, 2, v___x_592_);
v___x_594_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_593_, v_searcher_591_, v___x_592_, lean_box(0));
if (lean_obj_tag(v___x_594_) == 0)
{
v___y_569_ = v___x_582_;
v___y_570_ = v___x_582_;
goto v___jp_568_;
}
else
{
lean_object* v_val_595_; 
v_val_595_ = lean_ctor_get(v___x_594_, 0);
lean_inc(v_val_595_);
lean_dec_ref_known(v___x_594_, 1);
v___y_569_ = v___x_582_;
v___y_570_ = v_val_595_;
goto v___jp_568_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_longOption(lean_object* v_m_602_, lean_object* v_inst_603_, lean_object* v_inst_604_, lean_object* v_00_u03b1_605_, lean_object* v_handle_606_, lean_object* v_opt_607_){
_start:
{
lean_object* v_toBind_608_; lean_object* v___y_610_; lean_object* v___y_611_; lean_object* v___y_622_; lean_object* v_searcher_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___f_640_; lean_object* v___x_641_; 
v_toBind_608_ = lean_ctor_get(v_inst_603_, 1);
lean_inc(v_toBind_608_);
lean_dec_ref(v_inst_603_);
v_searcher_637_ = lean_unsigned_to_nat(0u);
v___x_638_ = lean_string_utf8_byte_size(v_opt_607_);
v___x_639_ = lean_box(0);
lean_inc_ref(v_opt_607_);
v___f_640_ = lean_alloc_closure((void*)(l_Lake_longOptionOrEq___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_640_, 0, v___x_638_);
lean_closure_set(v___f_640_, 1, v_opt_607_);
lean_closure_set(v___f_640_, 2, v___x_639_);
v___x_641_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_640_, v_searcher_637_, v___x_639_, lean_box(0));
if (lean_obj_tag(v___x_641_) == 0)
{
v___y_622_ = v___x_638_;
goto v___jp_621_;
}
else
{
lean_object* v_val_642_; 
v_val_642_ = lean_ctor_get(v___x_641_, 0);
lean_inc(v_val_642_);
lean_dec_ref_known(v___x_641_, 1);
v___y_622_ = v_val_642_;
goto v___jp_621_;
}
v___jp_609_:
{
uint8_t v_decide_612_; 
v_decide_612_ = lean_nat_dec_eq(v___y_611_, v___y_610_);
if (v_decide_612_ == 0)
{
lean_object* v_modifyGet_613_; lean_object* v___f_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___f_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v_modifyGet_613_ = lean_ctor_get(v_inst_604_, 2);
lean_inc(v_modifyGet_613_);
lean_dec_ref(v_inst_604_);
lean_inc(v___y_611_);
lean_inc_ref(v_opt_607_);
v___f_614_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_614_, 0, v_opt_607_);
lean_closure_set(v___f_614_, 1, v___y_611_);
lean_closure_set(v___f_614_, 2, v_handle_606_);
v___x_615_ = lean_string_utf8_next_fast(v_opt_607_, v___y_611_);
lean_dec(v___y_611_);
v___x_616_ = lean_string_utf8_extract_fast(v_opt_607_, v___x_615_, v___y_610_);
lean_dec(v___y_610_);
lean_dec_ref(v_opt_607_);
v___f_617_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_617_, 0, v___x_616_);
v___x_618_ = lean_apply_2(v_modifyGet_613_, lean_box(0), v___f_617_);
v___x_619_ = lean_apply_4(v_toBind_608_, lean_box(0), lean_box(0), v___x_618_, v___f_614_);
return v___x_619_;
}
else
{
lean_object* v___x_620_; 
lean_dec(v___y_611_);
lean_dec(v___y_610_);
lean_dec(v_toBind_608_);
lean_dec_ref(v_inst_604_);
v___x_620_ = lean_apply_1(v_handle_606_, v_opt_607_);
return v___x_620_;
}
}
v___jp_621_:
{
lean_object* v___x_623_; uint8_t v_decide_624_; 
v___x_623_ = lean_string_utf8_byte_size(v_opt_607_);
v_decide_624_ = lean_nat_dec_eq(v___y_622_, v___x_623_);
if (v_decide_624_ == 0)
{
lean_object* v_modifyGet_625_; lean_object* v___f_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___f_629_; lean_object* v___x_630_; lean_object* v___x_631_; 
v_modifyGet_625_ = lean_ctor_get(v_inst_604_, 2);
lean_inc_n(v_modifyGet_625_, 2);
lean_dec_ref(v_inst_604_);
lean_inc(v_toBind_608_);
lean_inc(v___y_622_);
lean_inc_ref(v_opt_607_);
v___f_626_ = lean_alloc_closure((void*)(l_Lake_longOption___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_626_, 0, v_opt_607_);
lean_closure_set(v___f_626_, 1, v___y_622_);
lean_closure_set(v___f_626_, 2, v_handle_606_);
lean_closure_set(v___f_626_, 3, v_modifyGet_625_);
lean_closure_set(v___f_626_, 4, v_toBind_608_);
v___x_627_ = lean_string_utf8_next_fast(v_opt_607_, v___y_622_);
lean_dec(v___y_622_);
v___x_628_ = lean_string_utf8_extract_fast(v_opt_607_, v___x_627_, v___x_623_);
lean_dec_ref(v_opt_607_);
v___f_629_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_629_, 0, v___x_628_);
v___x_630_ = lean_apply_2(v_modifyGet_625_, lean_box(0), v___f_629_);
v___x_631_ = lean_apply_4(v_toBind_608_, lean_box(0), lean_box(0), v___x_630_, v___f_626_);
return v___x_631_;
}
else
{
lean_object* v_searcher_632_; lean_object* v___x_633_; lean_object* v___f_634_; lean_object* v___x_635_; 
lean_dec(v___y_622_);
v_searcher_632_ = lean_unsigned_to_nat(0u);
v___x_633_ = lean_box(0);
lean_inc_ref(v_opt_607_);
v___f_634_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_634_, 0, v___x_623_);
lean_closure_set(v___f_634_, 1, v_opt_607_);
lean_closure_set(v___f_634_, 2, v___x_633_);
v___x_635_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_634_, v_searcher_632_, v___x_633_, lean_box(0));
if (lean_obj_tag(v___x_635_) == 0)
{
v___y_610_ = v___x_623_;
v___y_611_ = v___x_623_;
goto v___jp_609_;
}
else
{
lean_object* v_val_636_; 
v_val_636_ = lean_ctor_get(v___x_635_, 0);
lean_inc(v_val_636_);
lean_dec_ref_known(v___x_635_, 1);
v___y_610_ = v___x_623_;
v___y_611_ = v_val_636_;
goto v___jp_609_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__0(lean_object* v___x_643_, lean_object* v_opt_644_, lean_object* v_it_645_, lean_object* v_acc_646_, lean_object* v_hP_647_, lean_object* v_recur_648_){
_start:
{
uint8_t v_decide_649_; 
v_decide_649_ = lean_nat_dec_eq(v_it_645_, v___x_643_);
if (v_decide_649_ == 0)
{
lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v___x_650_ = lean_string_utf8_next_fast(v_opt_644_, v_it_645_);
v___x_651_ = lean_unsigned_to_nat(1u);
v___x_652_ = lean_nat_add(v_acc_646_, v___x_651_);
v___x_653_ = lean_apply_4(v_recur_648_, v___x_650_, v___x_652_, lean_box(0), lean_box(0));
return v___x_653_;
}
else
{
lean_dec_ref(v_recur_648_);
lean_inc(v_acc_646_);
return v_acc_646_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__0___boxed(lean_object* v___x_654_, lean_object* v_opt_655_, lean_object* v_it_656_, lean_object* v_acc_657_, lean_object* v_hP_658_, lean_object* v_recur_659_){
_start:
{
lean_object* v_res_660_; 
v_res_660_ = l_Lake_shortOption___redArg___lam__0(v___x_654_, v_opt_655_, v_it_656_, v_acc_657_, v_hP_658_, v_recur_659_);
lean_dec(v_acc_657_);
lean_dec(v_it_656_);
lean_dec_ref(v_opt_655_);
lean_dec(v___x_654_);
return v_res_660_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__1(lean_object* v_opt_661_, lean_object* v_shortHandle_662_, lean_object* v_____r_663_){
_start:
{
lean_object* v___x_664_; uint32_t v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v___x_664_ = lean_unsigned_to_nat(1u);
v___x_665_ = lean_string_utf8_get(v_opt_661_, v___x_664_);
v___x_666_ = lean_box_uint32(v___x_665_);
v___x_667_ = lean_apply_1(v_shortHandle_662_, v___x_666_);
return v___x_667_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg___lam__1___boxed(lean_object* v_opt_668_, lean_object* v_shortHandle_669_, lean_object* v_____r_670_){
_start:
{
lean_object* v_res_671_; 
v_res_671_ = l_Lake_shortOption___redArg___lam__1(v_opt_668_, v_shortHandle_669_, v_____r_670_);
lean_dec_ref(v_opt_668_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l_Lake_shortOption___redArg(lean_object* v_inst_672_, lean_object* v_inst_673_, lean_object* v_shortHandle_674_, lean_object* v_longHandle_675_, lean_object* v_opt_676_){
_start:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___f_679_; lean_object* v___x_680_; lean_object* v___x_681_; uint8_t v___x_682_; 
v___x_677_ = lean_unsigned_to_nat(0u);
v___x_678_ = lean_string_utf8_byte_size(v_opt_676_);
lean_inc_ref(v_opt_676_);
v___f_679_ = lean_alloc_closure((void*)(l_Lake_shortOption___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_679_, 0, v___x_678_);
lean_closure_set(v___f_679_, 1, v_opt_676_);
v___x_680_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_679_, v___x_677_, v___x_677_, lean_box(0));
v___x_681_ = lean_unsigned_to_nat(2u);
v___x_682_ = lean_nat_dec_eq(v___x_680_, v___x_681_);
lean_dec(v___x_680_);
if (v___x_682_ == 0)
{
uint32_t v___x_683_; uint32_t v___x_684_; uint8_t v___x_685_; 
v___x_683_ = lean_string_utf8_get(v_opt_676_, v___x_681_);
v___x_684_ = 61;
v___x_685_ = lean_uint32_dec_eq(v___x_683_, v___x_684_);
if (v___x_685_ == 0)
{
uint32_t v___x_686_; uint8_t v___x_687_; 
v___x_686_ = 32;
v___x_687_ = lean_uint32_dec_eq(v___x_683_, v___x_686_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; 
lean_dec(v_shortHandle_674_);
lean_dec_ref(v_inst_673_);
lean_dec_ref(v_inst_672_);
v___x_688_ = lean_apply_1(v_longHandle_675_, v_opt_676_);
return v___x_688_;
}
else
{
lean_object* v_toBind_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___f_692_; lean_object* v___f_693_; lean_object* v___f_694_; lean_object* v_modifyGet_695_; lean_object* v___x_696_; lean_object* v___f_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___f_701_; lean_object* v___x_702_; lean_object* v___x_703_; 
lean_dec(v_longHandle_675_);
v_toBind_689_ = lean_ctor_get(v_inst_672_, 1);
lean_inc(v_toBind_689_);
lean_dec_ref(v_inst_672_);
v___x_690_ = ((lean_object*)(l_Lake_shortOptionWithSpace___redArg___closed__0));
v___x_691_ = lean_obj_once(&l_Lake_shortOptionWithSpace___redArg___closed__1, &l_Lake_shortOptionWithSpace___redArg___closed__1_once, _init_l_Lake_shortOptionWithSpace___redArg___closed__1);
v___f_692_ = lean_ctor_get(v___x_691_, 0);
v___f_693_ = lean_ctor_get(v___x_691_, 1);
v___f_694_ = lean_ctor_get(v___x_691_, 2);
v_modifyGet_695_ = lean_ctor_get(v_inst_673_, 2);
lean_inc(v_modifyGet_695_);
lean_dec_ref(v_inst_673_);
v___x_696_ = l_String_Slice_Pos_nextn___flat(v_opt_676_, v___x_677_, v___x_678_, v___x_677_, v___x_681_);
lean_inc_ref_n(v_opt_676_, 2);
v___f_697_ = lean_alloc_closure((void*)(l_Lake_shortOption___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_697_, 0, v_opt_676_);
lean_closure_set(v___f_697_, 1, v_shortHandle_674_);
lean_inc_ref(v___f_692_);
v___x_698_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_opt_676_, v___x_696_, v___x_678_, v___x_677_, v___x_690_, v___f_692_, v___f_693_, v___f_694_);
v___x_699_ = lean_nat_add(v___x_696_, v___x_698_);
lean_dec(v___x_698_);
lean_dec(v___x_696_);
v___x_700_ = lean_string_utf8_extract_fast(v_opt_676_, v___x_699_, v___x_678_);
lean_dec(v___x_699_);
lean_dec_ref(v_opt_676_);
v___f_701_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_701_, 0, v___x_700_);
v___x_702_ = lean_apply_2(v_modifyGet_695_, lean_box(0), v___f_701_);
v___x_703_ = lean_apply_4(v_toBind_689_, lean_box(0), lean_box(0), v___x_702_, v___f_697_);
return v___x_703_;
}
}
else
{
lean_object* v_toBind_704_; lean_object* v_modifyGet_705_; lean_object* v___f_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___f_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
lean_dec(v_longHandle_675_);
v_toBind_704_ = lean_ctor_get(v_inst_672_, 1);
lean_inc(v_toBind_704_);
lean_dec_ref(v_inst_672_);
v_modifyGet_705_ = lean_ctor_get(v_inst_673_, 2);
lean_inc(v_modifyGet_705_);
lean_dec_ref(v_inst_673_);
lean_inc_ref(v_opt_676_);
v___f_706_ = lean_alloc_closure((void*)(l_Lake_shortOption___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_706_, 0, v_opt_676_);
lean_closure_set(v___f_706_, 1, v_shortHandle_674_);
v___x_707_ = lean_unsigned_to_nat(3u);
v___x_708_ = l_String_Slice_Pos_nextn___flat(v_opt_676_, v___x_677_, v___x_678_, v___x_677_, v___x_707_);
v___x_709_ = lean_string_utf8_extract_fast(v_opt_676_, v___x_708_, v___x_678_);
lean_dec(v___x_708_);
lean_dec_ref(v_opt_676_);
v___f_710_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_710_, 0, v___x_709_);
v___x_711_ = lean_apply_2(v_modifyGet_705_, lean_box(0), v___f_710_);
v___x_712_ = lean_apply_4(v_toBind_704_, lean_box(0), lean_box(0), v___x_711_, v___f_706_);
return v___x_712_;
}
}
else
{
lean_object* v___x_713_; uint32_t v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; 
lean_dec(v_longHandle_675_);
lean_dec_ref(v_inst_673_);
lean_dec_ref(v_inst_672_);
v___x_713_ = lean_unsigned_to_nat(1u);
v___x_714_ = lean_string_utf8_get(v_opt_676_, v___x_713_);
lean_dec_ref(v_opt_676_);
v___x_715_ = lean_box_uint32(v___x_714_);
v___x_716_ = lean_apply_1(v_shortHandle_674_, v___x_715_);
return v___x_716_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_shortOption(lean_object* v_m_717_, lean_object* v_inst_718_, lean_object* v_inst_719_, lean_object* v_00_u03b1_720_, lean_object* v_shortHandle_721_, lean_object* v_longHandle_722_, lean_object* v_opt_723_){
_start:
{
lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___f_726_; lean_object* v___x_727_; lean_object* v___x_728_; uint8_t v___x_729_; 
v___x_724_ = lean_unsigned_to_nat(0u);
v___x_725_ = lean_string_utf8_byte_size(v_opt_723_);
lean_inc_ref(v_opt_723_);
v___f_726_ = lean_alloc_closure((void*)(l_Lake_shortOption___redArg___lam__0___boxed), 6, 2);
lean_closure_set(v___f_726_, 0, v___x_725_);
lean_closure_set(v___f_726_, 1, v_opt_723_);
v___x_727_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_726_, v___x_724_, v___x_724_, lean_box(0));
v___x_728_ = lean_unsigned_to_nat(2u);
v___x_729_ = lean_nat_dec_eq(v___x_727_, v___x_728_);
lean_dec(v___x_727_);
if (v___x_729_ == 0)
{
uint32_t v___x_730_; uint32_t v___x_731_; uint8_t v___x_732_; 
v___x_730_ = lean_string_utf8_get(v_opt_723_, v___x_728_);
v___x_731_ = 61;
v___x_732_ = lean_uint32_dec_eq(v___x_730_, v___x_731_);
if (v___x_732_ == 0)
{
uint32_t v___x_733_; uint8_t v___x_734_; 
v___x_733_ = 32;
v___x_734_ = lean_uint32_dec_eq(v___x_730_, v___x_733_);
if (v___x_734_ == 0)
{
lean_object* v___x_735_; 
lean_dec(v_shortHandle_721_);
lean_dec_ref(v_inst_719_);
lean_dec_ref(v_inst_718_);
v___x_735_ = lean_apply_1(v_longHandle_722_, v_opt_723_);
return v___x_735_;
}
else
{
lean_object* v_toBind_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___f_739_; lean_object* v___f_740_; lean_object* v___f_741_; lean_object* v_modifyGet_742_; lean_object* v___x_743_; lean_object* v___f_744_; lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___f_748_; lean_object* v___x_749_; lean_object* v___x_750_; 
lean_dec(v_longHandle_722_);
v_toBind_736_ = lean_ctor_get(v_inst_718_, 1);
lean_inc(v_toBind_736_);
lean_dec_ref(v_inst_718_);
v___x_737_ = ((lean_object*)(l_Lake_shortOptionWithSpace___redArg___closed__0));
v___x_738_ = lean_obj_once(&l_Lake_shortOptionWithSpace___redArg___closed__1, &l_Lake_shortOptionWithSpace___redArg___closed__1_once, _init_l_Lake_shortOptionWithSpace___redArg___closed__1);
v___f_739_ = lean_ctor_get(v___x_738_, 0);
v___f_740_ = lean_ctor_get(v___x_738_, 1);
v___f_741_ = lean_ctor_get(v___x_738_, 2);
v_modifyGet_742_ = lean_ctor_get(v_inst_719_, 2);
lean_inc(v_modifyGet_742_);
lean_dec_ref(v_inst_719_);
v___x_743_ = l_String_Slice_Pos_nextn___flat(v_opt_723_, v___x_724_, v___x_725_, v___x_724_, v___x_728_);
lean_inc_ref_n(v_opt_723_, 2);
v___f_744_ = lean_alloc_closure((void*)(l_Lake_shortOption___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_744_, 0, v_opt_723_);
lean_closure_set(v___f_744_, 1, v_shortHandle_721_);
lean_inc_ref(v___f_739_);
v___x_745_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_opt_723_, v___x_743_, v___x_725_, v___x_724_, v___x_737_, v___f_739_, v___f_740_, v___f_741_);
v___x_746_ = lean_nat_add(v___x_743_, v___x_745_);
lean_dec(v___x_745_);
lean_dec(v___x_743_);
v___x_747_ = lean_string_utf8_extract_fast(v_opt_723_, v___x_746_, v___x_725_);
lean_dec(v___x_746_);
lean_dec_ref(v_opt_723_);
v___f_748_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_748_, 0, v___x_747_);
v___x_749_ = lean_apply_2(v_modifyGet_742_, lean_box(0), v___f_748_);
v___x_750_ = lean_apply_4(v_toBind_736_, lean_box(0), lean_box(0), v___x_749_, v___f_744_);
return v___x_750_;
}
}
else
{
lean_object* v_toBind_751_; lean_object* v_modifyGet_752_; lean_object* v___f_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___f_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
lean_dec(v_longHandle_722_);
v_toBind_751_ = lean_ctor_get(v_inst_718_, 1);
lean_inc(v_toBind_751_);
lean_dec_ref(v_inst_718_);
v_modifyGet_752_ = lean_ctor_get(v_inst_719_, 2);
lean_inc(v_modifyGet_752_);
lean_dec_ref(v_inst_719_);
lean_inc_ref(v_opt_723_);
v___f_753_ = lean_alloc_closure((void*)(l_Lake_shortOption___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_753_, 0, v_opt_723_);
lean_closure_set(v___f_753_, 1, v_shortHandle_721_);
v___x_754_ = lean_unsigned_to_nat(3u);
v___x_755_ = l_String_Slice_Pos_nextn___flat(v_opt_723_, v___x_724_, v___x_725_, v___x_724_, v___x_754_);
v___x_756_ = lean_string_utf8_extract_fast(v_opt_723_, v___x_755_, v___x_725_);
lean_dec(v___x_755_);
lean_dec_ref(v_opt_723_);
v___f_757_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_757_, 0, v___x_756_);
v___x_758_ = lean_apply_2(v_modifyGet_752_, lean_box(0), v___f_757_);
v___x_759_ = lean_apply_4(v_toBind_751_, lean_box(0), lean_box(0), v___x_758_, v___f_753_);
return v___x_759_;
}
}
else
{
lean_object* v___x_760_; uint32_t v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; 
lean_dec(v_longHandle_722_);
lean_dec_ref(v_inst_719_);
lean_dec_ref(v_inst_718_);
v___x_760_ = lean_unsigned_to_nat(1u);
v___x_761_ = lean_string_utf8_get(v_opt_723_, v___x_760_);
lean_dec_ref(v_opt_723_);
v___x_762_ = lean_box_uint32(v___x_761_);
v___x_763_ = lean_apply_1(v_shortHandle_721_, v___x_762_);
return v___x_763_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__0(lean_object* v___x_764_, lean_object* v_opt_765_, lean_object* v___x_766_, lean_object* v_it_767_, lean_object* v_acc_768_, lean_object* v_hP_769_, lean_object* v_recur_770_){
_start:
{
uint8_t v_decide_771_; 
v_decide_771_ = lean_nat_dec_eq(v_it_767_, v___x_764_);
if (v_decide_771_ == 0)
{
lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_772_ = lean_string_utf8_next_fast(v_opt_765_, v_it_767_);
v___x_773_ = lean_nat_add(v_acc_768_, v___x_766_);
v___x_774_ = lean_apply_4(v_recur_770_, v___x_772_, v___x_773_, lean_box(0), lean_box(0));
return v___x_774_;
}
else
{
lean_dec_ref(v_recur_770_);
lean_inc(v_acc_768_);
return v_acc_768_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__0___boxed(lean_object* v___x_775_, lean_object* v_opt_776_, lean_object* v___x_777_, lean_object* v_it_778_, lean_object* v_acc_779_, lean_object* v_hP_780_, lean_object* v_recur_781_){
_start:
{
lean_object* v_res_782_; 
v_res_782_ = l_Lake_option___redArg___lam__0(v___x_775_, v_opt_776_, v___x_777_, v_it_778_, v_acc_779_, v_hP_780_, v_recur_781_);
lean_dec(v_acc_779_);
lean_dec(v_it_778_);
lean_dec(v___x_777_);
lean_dec_ref(v_opt_776_);
lean_dec(v___x_775_);
return v_res_782_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__1(lean_object* v_short_783_, uint32_t v___x_784_, lean_object* v_____r_785_){
_start:
{
lean_object* v___x_786_; lean_object* v___x_787_; 
v___x_786_ = lean_box_uint32(v___x_784_);
v___x_787_ = lean_apply_1(v_short_783_, v___x_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__1___boxed(lean_object* v_short_788_, lean_object* v___x_789_, lean_object* v_____r_790_){
_start:
{
uint32_t v___x_901__boxed_791_; lean_object* v_res_792_; 
v___x_901__boxed_791_ = lean_unbox_uint32(v___x_789_);
lean_dec(v___x_789_);
v_res_792_ = l_Lake_option___redArg___lam__1(v_short_788_, v___x_901__boxed_791_, v_____r_790_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__5(lean_object* v_opt_793_, lean_object* v___y_794_, lean_object* v_long_795_, lean_object* v_____r_796_){
_start:
{
lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; 
v___x_797_ = lean_unsigned_to_nat(0u);
v___x_798_ = lean_string_utf8_extract_fast(v_opt_793_, v___x_797_, v___y_794_);
v___x_799_ = lean_apply_1(v_long_795_, v___x_798_);
return v___x_799_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__5___boxed(lean_object* v_opt_800_, lean_object* v___y_801_, lean_object* v_long_802_, lean_object* v_____r_803_){
_start:
{
lean_object* v_res_804_; 
v_res_804_ = l_Lake_option___redArg___lam__5(v_opt_800_, v___y_801_, v_long_802_, v_____r_803_);
lean_dec(v___y_801_);
lean_dec_ref(v_opt_800_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__3(lean_object* v___x_805_, lean_object* v_searcher_806_, lean_object* v___y_807_, lean_object* v_long_808_, lean_object* v_____r_809_){
_start:
{
lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_810_ = lean_string_utf8_extract_fast(v___x_805_, v_searcher_806_, v___y_807_);
v___x_811_ = lean_apply_1(v_long_808_, v___x_810_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__3___boxed(lean_object* v___x_812_, lean_object* v_searcher_813_, lean_object* v___y_814_, lean_object* v_long_815_, lean_object* v_____r_816_){
_start:
{
lean_object* v_res_817_; 
v_res_817_ = l_Lake_option___redArg___lam__3(v___x_812_, v_searcher_813_, v___y_814_, v_long_815_, v_____r_816_);
lean_dec(v___y_814_);
lean_dec(v_searcher_813_);
lean_dec_ref(v___x_812_);
return v_res_817_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__6(lean_object* v_opt_818_, lean_object* v___y_819_, lean_object* v_long_820_, lean_object* v_modifyGet_821_, lean_object* v_toBind_822_, lean_object* v_____r_823_){
_start:
{
lean_object* v_searcher_824_; lean_object* v___x_825_; lean_object* v___y_827_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___f_839_; lean_object* v___x_840_; 
v_searcher_824_ = lean_unsigned_to_nat(0u);
v___x_825_ = lean_string_utf8_extract_fast(v_opt_818_, v_searcher_824_, v___y_819_);
v___x_837_ = lean_string_utf8_byte_size(v___x_825_);
v___x_838_ = lean_box(0);
lean_inc_ref(v___x_825_);
v___f_839_ = lean_alloc_closure((void*)(l_Lake_longOption___redArg___lam__1___boxed), 7, 3);
lean_closure_set(v___f_839_, 0, v___x_837_);
lean_closure_set(v___f_839_, 1, v___x_825_);
lean_closure_set(v___f_839_, 2, v___x_838_);
v___x_840_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_839_, v_searcher_824_, v___x_838_, lean_box(0));
if (lean_obj_tag(v___x_840_) == 0)
{
v___y_827_ = v___x_837_;
goto v___jp_826_;
}
else
{
lean_object* v_val_841_; 
v_val_841_ = lean_ctor_get(v___x_840_, 0);
lean_inc(v_val_841_);
lean_dec_ref_known(v___x_840_, 1);
v___y_827_ = v_val_841_;
goto v___jp_826_;
}
v___jp_826_:
{
lean_object* v___x_828_; uint8_t v_decide_829_; 
v___x_828_ = lean_string_utf8_byte_size(v___x_825_);
v_decide_829_ = lean_nat_dec_eq(v___y_827_, v___x_828_);
if (v_decide_829_ == 0)
{
lean_object* v___f_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___f_833_; lean_object* v___x_834_; lean_object* v___x_835_; 
lean_inc(v___y_827_);
lean_inc_ref(v___x_825_);
v___f_830_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__3___boxed), 5, 4);
lean_closure_set(v___f_830_, 0, v___x_825_);
lean_closure_set(v___f_830_, 1, v_searcher_824_);
lean_closure_set(v___f_830_, 2, v___y_827_);
lean_closure_set(v___f_830_, 3, v_long_820_);
v___x_831_ = lean_string_utf8_next_fast(v___x_825_, v___y_827_);
lean_dec(v___y_827_);
v___x_832_ = lean_string_utf8_extract_fast(v___x_825_, v___x_831_, v___x_828_);
lean_dec_ref(v___x_825_);
v___f_833_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_833_, 0, v___x_832_);
v___x_834_ = lean_apply_2(v_modifyGet_821_, lean_box(0), v___f_833_);
v___x_835_ = lean_apply_4(v_toBind_822_, lean_box(0), lean_box(0), v___x_834_, v___f_830_);
return v___x_835_;
}
else
{
lean_object* v___x_836_; 
lean_dec(v___y_827_);
lean_dec(v_toBind_822_);
lean_dec(v_modifyGet_821_);
v___x_836_ = lean_apply_1(v_long_820_, v___x_825_);
return v___x_836_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg___lam__6___boxed(lean_object* v_opt_842_, lean_object* v___y_843_, lean_object* v_long_844_, lean_object* v_modifyGet_845_, lean_object* v_toBind_846_, lean_object* v_____r_847_){
_start:
{
lean_object* v_res_848_; 
v_res_848_ = l_Lake_option___redArg___lam__6(v_opt_842_, v___y_843_, v_long_844_, v_modifyGet_845_, v_toBind_846_, v_____r_847_);
lean_dec(v___y_843_);
lean_dec_ref(v_opt_842_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Lake_option___redArg(lean_object* v_inst_849_, lean_object* v_inst_850_, lean_object* v_handlers_851_, lean_object* v_opt_852_){
_start:
{
lean_object* v___x_853_; uint32_t v___x_854_; uint32_t v___x_855_; uint8_t v___x_856_; 
v___x_853_ = lean_unsigned_to_nat(1u);
v___x_854_ = lean_string_utf8_get(v_opt_852_, v___x_853_);
v___x_855_ = 45;
v___x_856_ = lean_uint32_dec_eq(v___x_854_, v___x_855_);
if (v___x_856_ == 0)
{
lean_object* v_short_857_; lean_object* v_longShort_858_; lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___f_861_; lean_object* v___x_862_; lean_object* v___x_863_; uint8_t v___x_864_; 
v_short_857_ = lean_ctor_get(v_handlers_851_, 1);
lean_inc(v_short_857_);
v_longShort_858_ = lean_ctor_get(v_handlers_851_, 2);
lean_inc(v_longShort_858_);
lean_dec_ref(v_handlers_851_);
v___x_859_ = lean_unsigned_to_nat(0u);
v___x_860_ = lean_string_utf8_byte_size(v_opt_852_);
lean_inc_ref(v_opt_852_);
v___f_861_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__0___boxed), 7, 3);
lean_closure_set(v___f_861_, 0, v___x_860_);
lean_closure_set(v___f_861_, 1, v_opt_852_);
lean_closure_set(v___f_861_, 2, v___x_853_);
v___x_862_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_861_, v___x_859_, v___x_859_, lean_box(0));
v___x_863_ = lean_unsigned_to_nat(2u);
v___x_864_ = lean_nat_dec_eq(v___x_862_, v___x_863_);
lean_dec(v___x_862_);
if (v___x_864_ == 0)
{
uint32_t v___x_865_; uint32_t v___x_866_; uint8_t v___x_867_; 
v___x_865_ = lean_string_utf8_get(v_opt_852_, v___x_863_);
v___x_866_ = 61;
v___x_867_ = lean_uint32_dec_eq(v___x_865_, v___x_866_);
if (v___x_867_ == 0)
{
uint32_t v___x_868_; uint8_t v___x_869_; 
v___x_868_ = 32;
v___x_869_ = lean_uint32_dec_eq(v___x_865_, v___x_868_);
if (v___x_869_ == 0)
{
lean_object* v___x_870_; 
lean_dec(v_short_857_);
lean_dec_ref(v_inst_850_);
lean_dec_ref(v_inst_849_);
v___x_870_ = lean_apply_1(v_longShort_858_, v_opt_852_);
return v___x_870_;
}
else
{
lean_object* v_toBind_871_; lean_object* v___x_872_; lean_object* v___x_873_; lean_object* v___f_874_; lean_object* v___f_875_; lean_object* v___f_876_; lean_object* v_modifyGet_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___f_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___f_884_; lean_object* v___x_885_; lean_object* v___x_886_; 
lean_dec(v_longShort_858_);
v_toBind_871_ = lean_ctor_get(v_inst_849_, 1);
lean_inc(v_toBind_871_);
lean_dec_ref(v_inst_849_);
v___x_872_ = ((lean_object*)(l_Lake_shortOptionWithSpace___redArg___closed__0));
v___x_873_ = lean_obj_once(&l_Lake_shortOptionWithSpace___redArg___closed__1, &l_Lake_shortOptionWithSpace___redArg___closed__1_once, _init_l_Lake_shortOptionWithSpace___redArg___closed__1);
v___f_874_ = lean_ctor_get(v___x_873_, 0);
v___f_875_ = lean_ctor_get(v___x_873_, 1);
v___f_876_ = lean_ctor_get(v___x_873_, 2);
v_modifyGet_877_ = lean_ctor_get(v_inst_850_, 2);
lean_inc(v_modifyGet_877_);
lean_dec_ref(v_inst_850_);
v___x_878_ = l_String_Slice_Pos_nextn___flat(v_opt_852_, v___x_859_, v___x_860_, v___x_859_, v___x_863_);
v___x_879_ = lean_box_uint32(v___x_854_);
v___f_880_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_880_, 0, v_short_857_);
lean_closure_set(v___f_880_, 1, v___x_879_);
lean_inc_ref(v___f_874_);
lean_inc_ref(v_opt_852_);
v___x_881_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_opt_852_, v___x_878_, v___x_860_, v___x_859_, v___x_872_, v___f_874_, v___f_875_, v___f_876_);
v___x_882_ = lean_nat_add(v___x_878_, v___x_881_);
lean_dec(v___x_881_);
lean_dec(v___x_878_);
v___x_883_ = lean_string_utf8_extract_fast(v_opt_852_, v___x_882_, v___x_860_);
lean_dec(v___x_882_);
lean_dec_ref(v_opt_852_);
v___f_884_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_884_, 0, v___x_883_);
v___x_885_ = lean_apply_2(v_modifyGet_877_, lean_box(0), v___f_884_);
v___x_886_ = lean_apply_4(v_toBind_871_, lean_box(0), lean_box(0), v___x_885_, v___f_880_);
return v___x_886_;
}
}
else
{
lean_object* v_toBind_887_; lean_object* v_modifyGet_888_; lean_object* v___x_889_; lean_object* v___f_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___f_894_; lean_object* v___x_895_; lean_object* v___x_896_; 
lean_dec(v_longShort_858_);
v_toBind_887_ = lean_ctor_get(v_inst_849_, 1);
lean_inc(v_toBind_887_);
lean_dec_ref(v_inst_849_);
v_modifyGet_888_ = lean_ctor_get(v_inst_850_, 2);
lean_inc(v_modifyGet_888_);
lean_dec_ref(v_inst_850_);
v___x_889_ = lean_box_uint32(v___x_854_);
v___f_890_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_890_, 0, v_short_857_);
lean_closure_set(v___f_890_, 1, v___x_889_);
v___x_891_ = lean_unsigned_to_nat(3u);
v___x_892_ = l_String_Slice_Pos_nextn___flat(v_opt_852_, v___x_859_, v___x_860_, v___x_859_, v___x_891_);
v___x_893_ = lean_string_utf8_extract_fast(v_opt_852_, v___x_892_, v___x_860_);
lean_dec(v___x_892_);
lean_dec_ref(v_opt_852_);
v___f_894_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_894_, 0, v___x_893_);
v___x_895_ = lean_apply_2(v_modifyGet_888_, lean_box(0), v___f_894_);
v___x_896_ = lean_apply_4(v_toBind_887_, lean_box(0), lean_box(0), v___x_895_, v___f_890_);
return v___x_896_;
}
}
else
{
lean_object* v___x_897_; lean_object* v___x_898_; 
lean_dec(v_longShort_858_);
lean_dec_ref(v_opt_852_);
lean_dec_ref(v_inst_850_);
lean_dec_ref(v_inst_849_);
v___x_897_ = lean_box_uint32(v___x_854_);
v___x_898_ = lean_apply_1(v_short_857_, v___x_897_);
return v___x_898_;
}
}
else
{
lean_object* v_long_899_; lean_object* v_toBind_900_; lean_object* v___y_902_; lean_object* v___y_903_; lean_object* v___y_914_; lean_object* v_searcher_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___f_932_; lean_object* v___x_933_; 
v_long_899_ = lean_ctor_get(v_handlers_851_, 0);
lean_inc(v_long_899_);
lean_dec_ref(v_handlers_851_);
v_toBind_900_ = lean_ctor_get(v_inst_849_, 1);
lean_inc(v_toBind_900_);
lean_dec_ref(v_inst_849_);
v_searcher_929_ = lean_unsigned_to_nat(0u);
v___x_930_ = lean_string_utf8_byte_size(v_opt_852_);
v___x_931_ = lean_box(0);
lean_inc_ref(v_opt_852_);
v___f_932_ = lean_alloc_closure((void*)(l_Lake_longOptionOrEq___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_932_, 0, v___x_930_);
lean_closure_set(v___f_932_, 1, v_opt_852_);
lean_closure_set(v___f_932_, 2, v___x_931_);
v___x_933_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_932_, v_searcher_929_, v___x_931_, lean_box(0));
if (lean_obj_tag(v___x_933_) == 0)
{
v___y_914_ = v___x_930_;
goto v___jp_913_;
}
else
{
lean_object* v_val_934_; 
v_val_934_ = lean_ctor_get(v___x_933_, 0);
lean_inc(v_val_934_);
lean_dec_ref_known(v___x_933_, 1);
v___y_914_ = v_val_934_;
goto v___jp_913_;
}
v___jp_901_:
{
uint8_t v_decide_904_; 
v_decide_904_ = lean_nat_dec_eq(v___y_903_, v___y_902_);
if (v_decide_904_ == 0)
{
lean_object* v_modifyGet_905_; lean_object* v___f_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___f_909_; lean_object* v___x_910_; lean_object* v___x_911_; 
v_modifyGet_905_ = lean_ctor_get(v_inst_850_, 2);
lean_inc(v_modifyGet_905_);
lean_dec_ref(v_inst_850_);
lean_inc(v___y_903_);
lean_inc_ref(v_opt_852_);
v___f_906_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_906_, 0, v_opt_852_);
lean_closure_set(v___f_906_, 1, v___y_903_);
lean_closure_set(v___f_906_, 2, v_long_899_);
v___x_907_ = lean_string_utf8_next_fast(v_opt_852_, v___y_903_);
lean_dec(v___y_903_);
v___x_908_ = lean_string_utf8_extract_fast(v_opt_852_, v___x_907_, v___y_902_);
lean_dec(v___y_902_);
lean_dec_ref(v_opt_852_);
v___f_909_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_909_, 0, v___x_908_);
v___x_910_ = lean_apply_2(v_modifyGet_905_, lean_box(0), v___f_909_);
v___x_911_ = lean_apply_4(v_toBind_900_, lean_box(0), lean_box(0), v___x_910_, v___f_906_);
return v___x_911_;
}
else
{
lean_object* v___x_912_; 
lean_dec(v___y_903_);
lean_dec(v___y_902_);
lean_dec(v_toBind_900_);
lean_dec_ref(v_inst_850_);
v___x_912_ = lean_apply_1(v_long_899_, v_opt_852_);
return v___x_912_;
}
}
v___jp_913_:
{
lean_object* v___x_915_; uint8_t v_decide_916_; 
v___x_915_ = lean_string_utf8_byte_size(v_opt_852_);
v_decide_916_ = lean_nat_dec_eq(v___y_914_, v___x_915_);
if (v_decide_916_ == 0)
{
lean_object* v_modifyGet_917_; lean_object* v___f_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___f_921_; lean_object* v___x_922_; lean_object* v___x_923_; 
v_modifyGet_917_ = lean_ctor_get(v_inst_850_, 2);
lean_inc_n(v_modifyGet_917_, 2);
lean_dec_ref(v_inst_850_);
lean_inc(v_toBind_900_);
lean_inc(v___y_914_);
lean_inc_ref(v_opt_852_);
v___f_918_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__6___boxed), 6, 5);
lean_closure_set(v___f_918_, 0, v_opt_852_);
lean_closure_set(v___f_918_, 1, v___y_914_);
lean_closure_set(v___f_918_, 2, v_long_899_);
lean_closure_set(v___f_918_, 3, v_modifyGet_917_);
lean_closure_set(v___f_918_, 4, v_toBind_900_);
v___x_919_ = lean_string_utf8_next_fast(v_opt_852_, v___y_914_);
lean_dec(v___y_914_);
v___x_920_ = lean_string_utf8_extract_fast(v_opt_852_, v___x_919_, v___x_915_);
lean_dec_ref(v_opt_852_);
v___f_921_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_921_, 0, v___x_920_);
v___x_922_ = lean_apply_2(v_modifyGet_917_, lean_box(0), v___f_921_);
v___x_923_ = lean_apply_4(v_toBind_900_, lean_box(0), lean_box(0), v___x_922_, v___f_918_);
return v___x_923_;
}
else
{
lean_object* v_searcher_924_; lean_object* v___x_925_; lean_object* v___f_926_; lean_object* v___x_927_; 
lean_dec(v___y_914_);
v_searcher_924_ = lean_unsigned_to_nat(0u);
v___x_925_ = lean_box(0);
lean_inc_ref(v_opt_852_);
v___f_926_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_926_, 0, v___x_915_);
lean_closure_set(v___f_926_, 1, v_opt_852_);
lean_closure_set(v___f_926_, 2, v___x_925_);
v___x_927_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_926_, v_searcher_924_, v___x_925_, lean_box(0));
if (lean_obj_tag(v___x_927_) == 0)
{
v___y_902_ = v___x_915_;
v___y_903_ = v___x_915_;
goto v___jp_901_;
}
else
{
lean_object* v_val_928_; 
v_val_928_ = lean_ctor_get(v___x_927_, 0);
lean_inc(v_val_928_);
lean_dec_ref_known(v___x_927_, 1);
v___y_902_ = v___x_915_;
v___y_903_ = v_val_928_;
goto v___jp_901_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_option(lean_object* v_m_935_, lean_object* v_inst_936_, lean_object* v_inst_937_, lean_object* v_00_u03b1_938_, lean_object* v_handlers_939_, lean_object* v_opt_940_){
_start:
{
lean_object* v___x_941_; uint32_t v___x_942_; uint32_t v___x_943_; uint8_t v___x_944_; 
v___x_941_ = lean_unsigned_to_nat(1u);
v___x_942_ = lean_string_utf8_get(v_opt_940_, v___x_941_);
v___x_943_ = 45;
v___x_944_ = lean_uint32_dec_eq(v___x_942_, v___x_943_);
if (v___x_944_ == 0)
{
lean_object* v_short_945_; lean_object* v_longShort_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___f_949_; lean_object* v___x_950_; lean_object* v___x_951_; uint8_t v___x_952_; 
v_short_945_ = lean_ctor_get(v_handlers_939_, 1);
lean_inc(v_short_945_);
v_longShort_946_ = lean_ctor_get(v_handlers_939_, 2);
lean_inc(v_longShort_946_);
lean_dec_ref(v_handlers_939_);
v___x_947_ = lean_unsigned_to_nat(0u);
v___x_948_ = lean_string_utf8_byte_size(v_opt_940_);
lean_inc_ref(v_opt_940_);
v___f_949_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__0___boxed), 7, 3);
lean_closure_set(v___f_949_, 0, v___x_948_);
lean_closure_set(v___f_949_, 1, v_opt_940_);
lean_closure_set(v___f_949_, 2, v___x_941_);
v___x_950_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_949_, v___x_947_, v___x_947_, lean_box(0));
v___x_951_ = lean_unsigned_to_nat(2u);
v___x_952_ = lean_nat_dec_eq(v___x_950_, v___x_951_);
lean_dec(v___x_950_);
if (v___x_952_ == 0)
{
uint32_t v___x_953_; uint32_t v___x_954_; uint8_t v___x_955_; 
v___x_953_ = lean_string_utf8_get(v_opt_940_, v___x_951_);
v___x_954_ = 61;
v___x_955_ = lean_uint32_dec_eq(v___x_953_, v___x_954_);
if (v___x_955_ == 0)
{
uint32_t v___x_956_; uint8_t v___x_957_; 
v___x_956_ = 32;
v___x_957_ = lean_uint32_dec_eq(v___x_953_, v___x_956_);
if (v___x_957_ == 0)
{
lean_object* v___x_958_; 
lean_dec(v_short_945_);
lean_dec_ref(v_inst_937_);
lean_dec_ref(v_inst_936_);
v___x_958_ = lean_apply_1(v_longShort_946_, v_opt_940_);
return v___x_958_;
}
else
{
lean_object* v_toBind_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___f_962_; lean_object* v___f_963_; lean_object* v___f_964_; lean_object* v_modifyGet_965_; lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___f_968_; lean_object* v___x_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___f_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
lean_dec(v_longShort_946_);
v_toBind_959_ = lean_ctor_get(v_inst_936_, 1);
lean_inc(v_toBind_959_);
lean_dec_ref(v_inst_936_);
v___x_960_ = ((lean_object*)(l_Lake_shortOptionWithSpace___redArg___closed__0));
v___x_961_ = lean_obj_once(&l_Lake_shortOptionWithSpace___redArg___closed__1, &l_Lake_shortOptionWithSpace___redArg___closed__1_once, _init_l_Lake_shortOptionWithSpace___redArg___closed__1);
v___f_962_ = lean_ctor_get(v___x_961_, 0);
v___f_963_ = lean_ctor_get(v___x_961_, 1);
v___f_964_ = lean_ctor_get(v___x_961_, 2);
v_modifyGet_965_ = lean_ctor_get(v_inst_937_, 2);
lean_inc(v_modifyGet_965_);
lean_dec_ref(v_inst_937_);
v___x_966_ = l_String_Slice_Pos_nextn___flat(v_opt_940_, v___x_947_, v___x_948_, v___x_947_, v___x_951_);
v___x_967_ = lean_box_uint32(v___x_942_);
v___f_968_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_968_, 0, v_short_945_);
lean_closure_set(v___f_968_, 1, v___x_967_);
lean_inc_ref(v___f_962_);
lean_inc_ref(v_opt_940_);
v___x_969_ = l_String_Slice_Pos_skipWhile___flat___redArg(v_opt_940_, v___x_966_, v___x_948_, v___x_947_, v___x_960_, v___f_962_, v___f_963_, v___f_964_);
v___x_970_ = lean_nat_add(v___x_966_, v___x_969_);
lean_dec(v___x_969_);
lean_dec(v___x_966_);
v___x_971_ = lean_string_utf8_extract_fast(v_opt_940_, v___x_970_, v___x_948_);
lean_dec(v___x_970_);
lean_dec_ref(v_opt_940_);
v___f_972_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_972_, 0, v___x_971_);
v___x_973_ = lean_apply_2(v_modifyGet_965_, lean_box(0), v___f_972_);
v___x_974_ = lean_apply_4(v_toBind_959_, lean_box(0), lean_box(0), v___x_973_, v___f_968_);
return v___x_974_;
}
}
else
{
lean_object* v_toBind_975_; lean_object* v_modifyGet_976_; lean_object* v___x_977_; lean_object* v___f_978_; lean_object* v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___f_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
lean_dec(v_longShort_946_);
v_toBind_975_ = lean_ctor_get(v_inst_936_, 1);
lean_inc(v_toBind_975_);
lean_dec_ref(v_inst_936_);
v_modifyGet_976_ = lean_ctor_get(v_inst_937_, 2);
lean_inc(v_modifyGet_976_);
lean_dec_ref(v_inst_937_);
v___x_977_ = lean_box_uint32(v___x_942_);
v___f_978_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_978_, 0, v_short_945_);
lean_closure_set(v___f_978_, 1, v___x_977_);
v___x_979_ = lean_unsigned_to_nat(3u);
v___x_980_ = l_String_Slice_Pos_nextn___flat(v_opt_940_, v___x_947_, v___x_948_, v___x_947_, v___x_979_);
v___x_981_ = lean_string_utf8_extract_fast(v_opt_940_, v___x_980_, v___x_948_);
lean_dec(v___x_980_);
lean_dec_ref(v_opt_940_);
v___f_982_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_982_, 0, v___x_981_);
v___x_983_ = lean_apply_2(v_modifyGet_976_, lean_box(0), v___f_982_);
v___x_984_ = lean_apply_4(v_toBind_975_, lean_box(0), lean_box(0), v___x_983_, v___f_978_);
return v___x_984_;
}
}
else
{
lean_object* v___x_985_; lean_object* v___x_986_; 
lean_dec(v_longShort_946_);
lean_dec_ref(v_opt_940_);
lean_dec_ref(v_inst_937_);
lean_dec_ref(v_inst_936_);
v___x_985_ = lean_box_uint32(v___x_942_);
v___x_986_ = lean_apply_1(v_short_945_, v___x_985_);
return v___x_986_;
}
}
else
{
lean_object* v_long_987_; lean_object* v_toBind_988_; lean_object* v___y_990_; lean_object* v___y_991_; lean_object* v___y_1002_; lean_object* v_searcher_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___f_1020_; lean_object* v___x_1021_; 
v_long_987_ = lean_ctor_get(v_handlers_939_, 0);
lean_inc(v_long_987_);
lean_dec_ref(v_handlers_939_);
v_toBind_988_ = lean_ctor_get(v_inst_936_, 1);
lean_inc(v_toBind_988_);
lean_dec_ref(v_inst_936_);
v_searcher_1017_ = lean_unsigned_to_nat(0u);
v___x_1018_ = lean_string_utf8_byte_size(v_opt_940_);
v___x_1019_ = lean_box(0);
lean_inc_ref(v_opt_940_);
v___f_1020_ = lean_alloc_closure((void*)(l_Lake_longOptionOrEq___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_1020_, 0, v___x_1018_);
lean_closure_set(v___f_1020_, 1, v_opt_940_);
lean_closure_set(v___f_1020_, 2, v___x_1019_);
v___x_1021_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1020_, v_searcher_1017_, v___x_1019_, lean_box(0));
if (lean_obj_tag(v___x_1021_) == 0)
{
v___y_1002_ = v___x_1018_;
goto v___jp_1001_;
}
else
{
lean_object* v_val_1022_; 
v_val_1022_ = lean_ctor_get(v___x_1021_, 0);
lean_inc(v_val_1022_);
lean_dec_ref_known(v___x_1021_, 1);
v___y_1002_ = v_val_1022_;
goto v___jp_1001_;
}
v___jp_989_:
{
uint8_t v_decide_992_; 
v_decide_992_ = lean_nat_dec_eq(v___y_991_, v___y_990_);
if (v_decide_992_ == 0)
{
lean_object* v_modifyGet_993_; lean_object* v___f_994_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___f_997_; lean_object* v___x_998_; lean_object* v___x_999_; 
v_modifyGet_993_ = lean_ctor_get(v_inst_937_, 2);
lean_inc(v_modifyGet_993_);
lean_dec_ref(v_inst_937_);
lean_inc(v___y_991_);
lean_inc_ref(v_opt_940_);
v___f_994_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_994_, 0, v_opt_940_);
lean_closure_set(v___f_994_, 1, v___y_991_);
lean_closure_set(v___f_994_, 2, v_long_987_);
v___x_995_ = lean_string_utf8_next_fast(v_opt_940_, v___y_991_);
lean_dec(v___y_991_);
v___x_996_ = lean_string_utf8_extract_fast(v_opt_940_, v___x_995_, v___y_990_);
lean_dec(v___y_990_);
lean_dec_ref(v_opt_940_);
v___f_997_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_997_, 0, v___x_996_);
v___x_998_ = lean_apply_2(v_modifyGet_993_, lean_box(0), v___f_997_);
v___x_999_ = lean_apply_4(v_toBind_988_, lean_box(0), lean_box(0), v___x_998_, v___f_994_);
return v___x_999_;
}
else
{
lean_object* v___x_1000_; 
lean_dec(v___y_991_);
lean_dec(v___y_990_);
lean_dec(v_toBind_988_);
lean_dec_ref(v_inst_937_);
v___x_1000_ = lean_apply_1(v_long_987_, v_opt_940_);
return v___x_1000_;
}
}
v___jp_1001_:
{
lean_object* v___x_1003_; uint8_t v_decide_1004_; 
v___x_1003_ = lean_string_utf8_byte_size(v_opt_940_);
v_decide_1004_ = lean_nat_dec_eq(v___y_1002_, v___x_1003_);
if (v_decide_1004_ == 0)
{
lean_object* v_modifyGet_1005_; lean_object* v___f_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___f_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; 
v_modifyGet_1005_ = lean_ctor_get(v_inst_937_, 2);
lean_inc_n(v_modifyGet_1005_, 2);
lean_dec_ref(v_inst_937_);
lean_inc(v_toBind_988_);
lean_inc(v___y_1002_);
lean_inc_ref(v_opt_940_);
v___f_1006_ = lean_alloc_closure((void*)(l_Lake_option___redArg___lam__6___boxed), 6, 5);
lean_closure_set(v___f_1006_, 0, v_opt_940_);
lean_closure_set(v___f_1006_, 1, v___y_1002_);
lean_closure_set(v___f_1006_, 2, v_long_987_);
lean_closure_set(v___f_1006_, 3, v_modifyGet_1005_);
lean_closure_set(v___f_1006_, 4, v_toBind_988_);
v___x_1007_ = lean_string_utf8_next_fast(v_opt_940_, v___y_1002_);
lean_dec(v___y_1002_);
v___x_1008_ = lean_string_utf8_extract_fast(v_opt_940_, v___x_1007_, v___x_1003_);
lean_dec_ref(v_opt_940_);
v___f_1009_ = lean_alloc_closure((void*)(l_Lake_shortOptionWithEq___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1009_, 0, v___x_1008_);
v___x_1010_ = lean_apply_2(v_modifyGet_1005_, lean_box(0), v___f_1009_);
v___x_1011_ = lean_apply_4(v_toBind_988_, lean_box(0), lean_box(0), v___x_1010_, v___f_1006_);
return v___x_1011_;
}
else
{
lean_object* v_searcher_1012_; lean_object* v___x_1013_; lean_object* v___f_1014_; lean_object* v___x_1015_; 
lean_dec(v___y_1002_);
v_searcher_1012_ = lean_unsigned_to_nat(0u);
v___x_1013_ = lean_box(0);
lean_inc_ref(v_opt_940_);
v___f_1014_ = lean_alloc_closure((void*)(l_Lake_longOptionOrSpace___redArg___lam__2___boxed), 7, 3);
lean_closure_set(v___f_1014_, 0, v___x_1003_);
lean_closure_set(v___f_1014_, 1, v_opt_940_);
lean_closure_set(v___f_1014_, 2, v___x_1013_);
v___x_1015_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1014_, v_searcher_1012_, v___x_1013_, lean_box(0));
if (lean_obj_tag(v___x_1015_) == 0)
{
v___y_990_ = v___x_1003_;
v___y_991_ = v___x_1003_;
goto v___jp_989_;
}
else
{
lean_object* v_val_1016_; 
v_val_1016_ = lean_ctor_get(v___x_1015_, 0);
lean_inc(v_val_1016_);
lean_dec_ref_known(v___x_1015_, 1);
v___y_990_ = v___x_1003_;
v___y_991_ = v_val_1016_;
goto v___jp_989_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__0(lean_object* v___x_1023_, lean_object* v_head_1024_, lean_object* v___x_1025_, lean_object* v_it_1026_, lean_object* v_acc_1027_, lean_object* v_hP_1028_, lean_object* v_recur_1029_){
_start:
{
uint8_t v_decide_1030_; 
v_decide_1030_ = lean_nat_dec_eq(v_it_1026_, v___x_1023_);
if (v_decide_1030_ == 0)
{
lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; 
v___x_1031_ = lean_string_utf8_next_fast(v_head_1024_, v_it_1026_);
v___x_1032_ = lean_nat_add(v_acc_1027_, v___x_1025_);
v___x_1033_ = lean_apply_4(v_recur_1029_, v___x_1031_, v___x_1032_, lean_box(0), lean_box(0));
return v___x_1033_;
}
else
{
lean_dec_ref(v_recur_1029_);
lean_inc(v_acc_1027_);
return v_acc_1027_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__0___boxed(lean_object* v___x_1034_, lean_object* v_head_1035_, lean_object* v___x_1036_, lean_object* v_it_1037_, lean_object* v_acc_1038_, lean_object* v_hP_1039_, lean_object* v_recur_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l_Lake_processLeadingOption___redArg___lam__0(v___x_1034_, v_head_1035_, v___x_1036_, v_it_1037_, v_acc_1038_, v_hP_1039_, v_recur_1040_);
lean_dec(v_acc_1038_);
lean_dec(v_it_1037_);
lean_dec(v___x_1036_);
lean_dec_ref(v_head_1035_);
lean_dec(v___x_1034_);
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__1(lean_object* v_handle_1042_, lean_object* v_head_1043_, lean_object* v_____r_1044_){
_start:
{
lean_object* v___x_1045_; 
v___x_1045_ = lean_apply_1(v_handle_1042_, v_head_1043_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg___lam__2(lean_object* v_toPure_1046_, lean_object* v_handle_1047_, lean_object* v_set_1048_, lean_object* v_toBind_1049_, lean_object* v_____do__lift_1050_){
_start:
{
if (lean_obj_tag(v_____do__lift_1050_) == 0)
{
lean_object* v___x_1051_; lean_object* v___x_1052_; 
lean_dec(v_toBind_1049_);
lean_dec(v_set_1048_);
lean_dec(v_handle_1047_);
v___x_1051_ = lean_box(0);
v___x_1052_ = lean_apply_2(v_toPure_1046_, lean_box(0), v___x_1051_);
return v___x_1052_;
}
else
{
lean_object* v_head_1053_; lean_object* v_tail_1054_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___f_1061_; lean_object* v___x_1062_; uint8_t v___x_1063_; 
v_head_1053_ = lean_ctor_get(v_____do__lift_1050_, 0);
lean_inc_n(v_head_1053_, 2);
v_tail_1054_ = lean_ctor_get(v_____do__lift_1050_, 1);
lean_inc(v_tail_1054_);
lean_dec_ref_known(v_____do__lift_1050_, 2);
v___x_1058_ = lean_unsigned_to_nat(1u);
v___x_1059_ = lean_unsigned_to_nat(0u);
v___x_1060_ = lean_string_utf8_byte_size(v_head_1053_);
v___f_1061_ = lean_alloc_closure((void*)(l_Lake_processLeadingOption___redArg___lam__0___boxed), 7, 3);
lean_closure_set(v___f_1061_, 0, v___x_1060_);
lean_closure_set(v___f_1061_, 1, v_head_1053_);
lean_closure_set(v___f_1061_, 2, v___x_1058_);
v___x_1062_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1061_, v___x_1059_, v___x_1059_, lean_box(0));
v___x_1063_ = lean_nat_dec_lt(v___x_1058_, v___x_1062_);
lean_dec(v___x_1062_);
if (v___x_1063_ == 0)
{
lean_dec(v_tail_1054_);
lean_dec(v_head_1053_);
lean_dec(v_toBind_1049_);
lean_dec(v_set_1048_);
lean_dec(v_handle_1047_);
goto v___jp_1055_;
}
else
{
uint32_t v___x_1064_; uint32_t v___x_1065_; uint8_t v___x_1066_; 
v___x_1064_ = lean_string_utf8_get(v_head_1053_, v___x_1059_);
v___x_1065_ = 45;
v___x_1066_ = lean_uint32_dec_eq(v___x_1064_, v___x_1065_);
if (v___x_1066_ == 0)
{
lean_dec(v_tail_1054_);
lean_dec(v_head_1053_);
lean_dec(v_toBind_1049_);
lean_dec(v_set_1048_);
lean_dec(v_handle_1047_);
goto v___jp_1055_;
}
else
{
lean_object* v___f_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; 
lean_dec(v_toPure_1046_);
v___f_1067_ = lean_alloc_closure((void*)(l_Lake_processLeadingOption___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1067_, 0, v_handle_1047_);
lean_closure_set(v___f_1067_, 1, v_head_1053_);
v___x_1068_ = lean_apply_1(v_set_1048_, v_tail_1054_);
v___x_1069_ = lean_apply_4(v_toBind_1049_, lean_box(0), lean_box(0), v___x_1068_, v___f_1067_);
return v___x_1069_;
}
}
v___jp_1055_:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; 
v___x_1056_ = lean_box(0);
v___x_1057_ = lean_apply_2(v_toPure_1046_, lean_box(0), v___x_1056_);
return v___x_1057_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOption___redArg(lean_object* v_inst_1070_, lean_object* v_inst_1071_, lean_object* v_handle_1072_){
_start:
{
lean_object* v_toApplicative_1073_; lean_object* v_toBind_1074_; lean_object* v_get_1075_; lean_object* v_set_1076_; lean_object* v_toPure_1077_; lean_object* v___f_1078_; lean_object* v___x_1079_; 
v_toApplicative_1073_ = lean_ctor_get(v_inst_1070_, 0);
lean_inc_ref(v_toApplicative_1073_);
v_toBind_1074_ = lean_ctor_get(v_inst_1070_, 1);
lean_inc_n(v_toBind_1074_, 2);
lean_dec_ref(v_inst_1070_);
v_get_1075_ = lean_ctor_get(v_inst_1071_, 0);
lean_inc(v_get_1075_);
v_set_1076_ = lean_ctor_get(v_inst_1071_, 1);
lean_inc(v_set_1076_);
lean_dec_ref(v_inst_1071_);
v_toPure_1077_ = lean_ctor_get(v_toApplicative_1073_, 1);
lean_inc(v_toPure_1077_);
lean_dec_ref(v_toApplicative_1073_);
v___f_1078_ = lean_alloc_closure((void*)(l_Lake_processLeadingOption___redArg___lam__2), 5, 4);
lean_closure_set(v___f_1078_, 0, v_toPure_1077_);
lean_closure_set(v___f_1078_, 1, v_handle_1072_);
lean_closure_set(v___f_1078_, 2, v_set_1076_);
lean_closure_set(v___f_1078_, 3, v_toBind_1074_);
v___x_1079_ = lean_apply_4(v_toBind_1074_, lean_box(0), lean_box(0), v_get_1075_, v___f_1078_);
return v___x_1079_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOption(lean_object* v_m_1080_, lean_object* v_inst_1081_, lean_object* v_inst_1082_, lean_object* v_handle_1083_){
_start:
{
lean_object* v___x_1084_; 
v___x_1084_ = l_Lake_processLeadingOption___redArg(v_inst_1081_, v_inst_1082_, v_handle_1083_);
return v___x_1084_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__2(lean_object* v___x_1085_, lean_object* v_head_1086_, lean_object* v_it_1087_, lean_object* v_acc_1088_, lean_object* v_hP_1089_, lean_object* v_recur_1090_){
_start:
{
uint8_t v_decide_1091_; 
v_decide_1091_ = lean_nat_dec_eq(v_it_1087_, v___x_1085_);
if (v_decide_1091_ == 0)
{
lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1092_ = lean_string_utf8_next_fast(v_head_1086_, v_it_1087_);
v___x_1093_ = lean_unsigned_to_nat(1u);
v___x_1094_ = lean_nat_add(v_acc_1088_, v___x_1093_);
v___x_1095_ = lean_apply_4(v_recur_1090_, v___x_1092_, v___x_1094_, lean_box(0), lean_box(0));
return v___x_1095_;
}
else
{
lean_dec_ref(v_recur_1090_);
lean_inc(v_acc_1088_);
return v_acc_1088_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__2___boxed(lean_object* v___x_1096_, lean_object* v_head_1097_, lean_object* v_it_1098_, lean_object* v_acc_1099_, lean_object* v_hP_1100_, lean_object* v_recur_1101_){
_start:
{
lean_object* v_res_1102_; 
v_res_1102_ = l_Lake_processLeadingOptions___flat___redArg___lam__2(v___x_1096_, v_head_1097_, v_it_1098_, v_acc_1099_, v_hP_1100_, v_recur_1101_);
lean_dec(v_acc_1099_);
lean_dec(v_it_1098_);
lean_dec_ref(v_head_1097_);
lean_dec(v___x_1096_);
return v_res_1102_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__1(lean_object* v_handle_1103_, lean_object* v_head_1104_, lean_object* v_toBind_1105_, lean_object* v___f_1106_, lean_object* v_____r_1107_){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; 
v___x_1108_ = lean_apply_1(v_handle_1103_, v_head_1104_);
v___x_1109_ = lean_apply_4(v_toBind_1105_, lean_box(0), lean_box(0), v___x_1108_, v___f_1106_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__3(lean_object* v_toPure_1110_, lean_object* v_set_1111_, lean_object* v_toBind_1112_, lean_object* v___f_1113_, lean_object* v_handle_1114_, lean_object* v___f_1115_, lean_object* v_____do__lift_1116_){
_start:
{
if (lean_obj_tag(v_____do__lift_1116_) == 1)
{
lean_object* v_head_1117_; lean_object* v_tail_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___f_1121_; lean_object* v_len_1122_; lean_object* v___x_1129_; uint8_t v___x_1130_; 
v_head_1117_ = lean_ctor_get(v_____do__lift_1116_, 0);
lean_inc_n(v_head_1117_, 2);
v_tail_1118_ = lean_ctor_get(v_____do__lift_1116_, 1);
lean_inc(v_tail_1118_);
lean_dec_ref_known(v_____do__lift_1116_, 2);
v___x_1119_ = lean_unsigned_to_nat(0u);
v___x_1120_ = lean_string_utf8_byte_size(v_head_1117_);
v___f_1121_ = lean_alloc_closure((void*)(l_Lake_processLeadingOptions___flat___redArg___lam__2___boxed), 6, 2);
lean_closure_set(v___f_1121_, 0, v___x_1120_);
lean_closure_set(v___f_1121_, 1, v_head_1117_);
v_len_1122_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1121_, v___x_1119_, v___x_1119_, lean_box(0));
v___x_1129_ = lean_unsigned_to_nat(1u);
v___x_1130_ = lean_nat_dec_lt(v___x_1129_, v_len_1122_);
if (v___x_1130_ == 0)
{
lean_dec(v_head_1117_);
lean_dec(v___f_1115_);
lean_dec(v_handle_1114_);
goto v___jp_1123_;
}
else
{
uint32_t v___x_1131_; uint32_t v___x_1132_; uint8_t v___x_1133_; 
v___x_1131_ = lean_string_utf8_get(v_head_1117_, v___x_1119_);
v___x_1132_ = 45;
v___x_1133_ = lean_uint32_dec_eq(v___x_1131_, v___x_1132_);
if (v___x_1133_ == 0)
{
lean_dec(v_head_1117_);
lean_dec(v___f_1115_);
lean_dec(v_handle_1114_);
goto v___jp_1123_;
}
else
{
lean_object* v___f_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; 
lean_dec(v_len_1122_);
lean_dec(v___f_1113_);
lean_dec(v_toPure_1110_);
lean_inc(v_toBind_1112_);
v___f_1134_ = lean_alloc_closure((void*)(l_Lake_processLeadingOptions___flat___redArg___lam__1), 5, 4);
lean_closure_set(v___f_1134_, 0, v_handle_1114_);
lean_closure_set(v___f_1134_, 1, v_head_1117_);
lean_closure_set(v___f_1134_, 2, v_toBind_1112_);
lean_closure_set(v___f_1134_, 3, v___f_1115_);
v___x_1135_ = lean_apply_1(v_set_1111_, v_tail_1118_);
v___x_1136_ = lean_apply_4(v_toBind_1112_, lean_box(0), lean_box(0), v___x_1135_, v___f_1134_);
return v___x_1136_;
}
}
v___jp_1123_:
{
uint8_t v___x_1124_; 
v___x_1124_ = lean_nat_dec_eq(v_len_1122_, v___x_1119_);
lean_dec(v_len_1122_);
if (v___x_1124_ == 0)
{
lean_object* v___x_1125_; lean_object* v___x_1126_; 
lean_dec(v_tail_1118_);
lean_dec(v___f_1113_);
lean_dec(v_toBind_1112_);
lean_dec(v_set_1111_);
v___x_1125_ = lean_box(0);
v___x_1126_ = lean_apply_2(v_toPure_1110_, lean_box(0), v___x_1125_);
return v___x_1126_;
}
else
{
lean_object* v___x_1127_; lean_object* v___x_1128_; 
lean_dec(v_toPure_1110_);
v___x_1127_ = lean_apply_1(v_set_1111_, v_tail_1118_);
v___x_1128_ = lean_apply_4(v_toBind_1112_, lean_box(0), lean_box(0), v___x_1127_, v___f_1113_);
return v___x_1128_;
}
}
}
else
{
lean_object* v___x_1137_; lean_object* v___x_1138_; 
lean_dec(v_____do__lift_1116_);
lean_dec(v___f_1115_);
lean_dec(v_handle_1114_);
lean_dec(v___f_1113_);
lean_dec(v_toBind_1112_);
lean_dec(v_set_1111_);
v___x_1137_ = lean_box(0);
v___x_1138_ = lean_apply_2(v_toPure_1110_, lean_box(0), v___x_1137_);
return v___x_1138_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg(lean_object* v_toFunctor_1139_, lean_object* v_toPure_1140_, lean_object* v_toSeq_1141_, lean_object* v_toSeqLeft_1142_, lean_object* v_toSeqRight_1143_, lean_object* v_toBind_1144_, lean_object* v_get_1145_, lean_object* v_set_1146_, lean_object* v_modifyGet_1147_, lean_object* v_handle_1148_){
_start:
{
lean_object* v___f_1149_; lean_object* v___f_1150_; lean_object* v___x_1151_; 
lean_inc(v_handle_1148_);
lean_inc(v_set_1146_);
lean_inc(v_get_1145_);
lean_inc_n(v_toBind_1144_, 2);
lean_inc(v_toPure_1140_);
v___f_1149_ = lean_alloc_closure((void*)(l_Lake_processLeadingOptions___flat___redArg___lam__0), 11, 10);
lean_closure_set(v___f_1149_, 0, v_toFunctor_1139_);
lean_closure_set(v___f_1149_, 1, v_toPure_1140_);
lean_closure_set(v___f_1149_, 2, v_toSeq_1141_);
lean_closure_set(v___f_1149_, 3, v_toSeqLeft_1142_);
lean_closure_set(v___f_1149_, 4, v_toSeqRight_1143_);
lean_closure_set(v___f_1149_, 5, v_toBind_1144_);
lean_closure_set(v___f_1149_, 6, v_get_1145_);
lean_closure_set(v___f_1149_, 7, v_set_1146_);
lean_closure_set(v___f_1149_, 8, v_modifyGet_1147_);
lean_closure_set(v___f_1149_, 9, v_handle_1148_);
lean_inc_ref(v___f_1149_);
v___f_1150_ = lean_alloc_closure((void*)(l_Lake_processLeadingOptions___flat___redArg___lam__3), 7, 6);
lean_closure_set(v___f_1150_, 0, v_toPure_1140_);
lean_closure_set(v___f_1150_, 1, v_set_1146_);
lean_closure_set(v___f_1150_, 2, v_toBind_1144_);
lean_closure_set(v___f_1150_, 3, v___f_1149_);
lean_closure_set(v___f_1150_, 4, v_handle_1148_);
lean_closure_set(v___f_1150_, 5, v___f_1149_);
v___x_1151_ = lean_apply_4(v_toBind_1144_, lean_box(0), lean_box(0), v_get_1145_, v___f_1150_);
return v___x_1151_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat___redArg___lam__0(lean_object* v_toFunctor_1152_, lean_object* v_toPure_1153_, lean_object* v_toSeq_1154_, lean_object* v_toSeqLeft_1155_, lean_object* v_toSeqRight_1156_, lean_object* v_toBind_1157_, lean_object* v_get_1158_, lean_object* v_set_1159_, lean_object* v_modifyGet_1160_, lean_object* v_handle_1161_, lean_object* v_____r_1162_){
_start:
{
lean_object* v___x_1163_; 
v___x_1163_ = l_Lake_processLeadingOptions___flat___redArg(v_toFunctor_1152_, v_toPure_1153_, v_toSeq_1154_, v_toSeqLeft_1155_, v_toSeqRight_1156_, v_toBind_1157_, v_get_1158_, v_set_1159_, v_modifyGet_1160_, v_handle_1161_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions___flat(lean_object* v_m_1164_, lean_object* v_toFunctor_1165_, lean_object* v_toPure_1166_, lean_object* v_toSeq_1167_, lean_object* v_toSeqLeft_1168_, lean_object* v_toSeqRight_1169_, lean_object* v_toBind_1170_, lean_object* v_get_1171_, lean_object* v_set_1172_, lean_object* v_modifyGet_1173_, lean_object* v_handle_1174_){
_start:
{
lean_object* v___x_1175_; 
v___x_1175_ = l_Lake_processLeadingOptions___flat___redArg(v_toFunctor_1165_, v_toPure_1166_, v_toSeq_1167_, v_toSeqLeft_1168_, v_toSeqRight_1169_, v_toBind_1170_, v_get_1171_, v_set_1172_, v_modifyGet_1173_, v_handle_1174_);
return v___x_1175_;
}
}
LEAN_EXPORT lean_object* l_Lake_processLeadingOptions(lean_object* v_m_1176_, lean_object* v_inst_1177_, lean_object* v_inst_1178_, lean_object* v_handle_1179_){
_start:
{
lean_object* v___f_1180_; lean_object* v___f_1181_; lean_object* v___f_1182_; lean_object* v___f_1183_; lean_object* v___f_1184_; lean_object* v___f_1185_; lean_object* v___f_1186_; lean_object* v___f_1187_; lean_object* v___f_1188_; lean_object* v___f_1189_; lean_object* v___x_1190_; 
v___f_1180_ = lean_ctor_get(v_inst_1177_, 0);
lean_inc_ref(v___f_1180_);
v___f_1181_ = lean_ctor_get(v_inst_1177_, 1);
lean_inc(v___f_1181_);
lean_dec_ref(v_inst_1177_);
v___f_1182_ = lean_ctor_get(v___f_1180_, 0);
lean_inc_ref(v___f_1182_);
v___f_1183_ = lean_ctor_get(v___f_1180_, 1);
lean_inc(v___f_1183_);
v___f_1184_ = lean_ctor_get(v___f_1180_, 2);
lean_inc(v___f_1184_);
v___f_1185_ = lean_ctor_get(v___f_1180_, 3);
lean_inc(v___f_1185_);
v___f_1186_ = lean_ctor_get(v___f_1180_, 4);
lean_inc(v___f_1186_);
lean_dec_ref(v___f_1180_);
v___f_1187_ = lean_ctor_get(v_inst_1178_, 0);
lean_inc(v___f_1187_);
v___f_1188_ = lean_ctor_get(v_inst_1178_, 1);
lean_inc(v___f_1188_);
v___f_1189_ = lean_ctor_get(v_inst_1178_, 2);
lean_inc(v___f_1189_);
lean_dec_ref(v_inst_1178_);
v___x_1190_ = l_Lake_processLeadingOptions___flat___redArg(v___f_1182_, v___f_1183_, v___f_1184_, v___f_1185_, v___f_1186_, v___f_1181_, v___f_1187_, v___f_1188_, v___f_1189_, v_handle_1179_);
return v___x_1190_;
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__0(lean_object* v_x_1191_){
_start:
{
if (lean_obj_tag(v_x_1191_) == 0)
{
lean_object* v___x_1192_; lean_object* v___x_1193_; 
v___x_1192_ = lean_box(0);
v___x_1193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1193_, 0, v___x_1192_);
lean_ctor_set(v___x_1193_, 1, v_x_1191_);
return v___x_1193_;
}
else
{
lean_object* v_head_1194_; lean_object* v_tail_1195_; lean_object* v___x_1197_; uint8_t v_isShared_1198_; uint8_t v_isSharedCheck_1203_; 
v_head_1194_ = lean_ctor_get(v_x_1191_, 0);
v_tail_1195_ = lean_ctor_get(v_x_1191_, 1);
v_isSharedCheck_1203_ = !lean_is_exclusive(v_x_1191_);
if (v_isSharedCheck_1203_ == 0)
{
v___x_1197_ = v_x_1191_;
v_isShared_1198_ = v_isSharedCheck_1203_;
goto v_resetjp_1196_;
}
else
{
lean_inc(v_tail_1195_);
lean_inc(v_head_1194_);
lean_dec(v_x_1191_);
v___x_1197_ = lean_box(0);
v_isShared_1198_ = v_isSharedCheck_1203_;
goto v_resetjp_1196_;
}
v_resetjp_1196_:
{
lean_object* v___x_1199_; lean_object* v___x_1201_; 
v___x_1199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1199_, 0, v_head_1194_);
if (v_isShared_1198_ == 0)
{
lean_ctor_set_tag(v___x_1197_, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1199_);
v___x_1201_ = v___x_1197_;
goto v_reusejp_1200_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v___x_1199_);
lean_ctor_set(v_reuseFailAlloc_1202_, 1, v_tail_1195_);
v___x_1201_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1200_;
}
v_reusejp_1200_:
{
return v___x_1201_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__2(lean_object* v___x_1204_, lean_object* v_val_1205_, lean_object* v_it_1206_, lean_object* v_acc_1207_, lean_object* v_hP_1208_, lean_object* v_recur_1209_){
_start:
{
uint8_t v_decide_1210_; 
v_decide_1210_ = lean_nat_dec_eq(v_it_1206_, v___x_1204_);
if (v_decide_1210_ == 0)
{
lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; 
v___x_1211_ = lean_string_utf8_next_fast(v_val_1205_, v_it_1206_);
v___x_1212_ = lean_unsigned_to_nat(1u);
v___x_1213_ = lean_nat_add(v_acc_1207_, v___x_1212_);
v___x_1214_ = lean_apply_4(v_recur_1209_, v___x_1211_, v___x_1213_, lean_box(0), lean_box(0));
return v___x_1214_;
}
else
{
lean_dec_ref(v_recur_1209_);
lean_inc(v_acc_1207_);
return v_acc_1207_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__2___boxed(lean_object* v___x_1215_, lean_object* v_val_1216_, lean_object* v_it_1217_, lean_object* v_acc_1218_, lean_object* v_hP_1219_, lean_object* v_recur_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_Lake_collectArgs___flat___redArg___lam__2(v___x_1215_, v_val_1216_, v_it_1217_, v_acc_1218_, v_hP_1219_, v_recur_1220_);
lean_dec(v_acc_1218_);
lean_dec(v_it_1217_);
lean_dec_ref(v_val_1216_);
lean_dec(v___x_1215_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__3(lean_object* v_args_1223_, lean_object* v_toFunctor_1224_, lean_object* v_toPure_1225_, lean_object* v_toSeq_1226_, lean_object* v_toSeqLeft_1227_, lean_object* v_toSeqRight_1228_, lean_object* v_toBind_1229_, lean_object* v_get_1230_, lean_object* v_set_1231_, lean_object* v_modifyGet_1232_, lean_object* v_option_1233_, lean_object* v___f_1234_, lean_object* v_____do__lift_1235_){
_start:
{
if (lean_obj_tag(v_____do__lift_1235_) == 1)
{
lean_object* v_val_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___f_1239_; lean_object* v_len_1240_; lean_object* v___x_1246_; uint8_t v___x_1247_; 
v_val_1236_ = lean_ctor_get(v_____do__lift_1235_, 0);
lean_inc_n(v_val_1236_, 2);
lean_dec_ref_known(v_____do__lift_1235_, 1);
v___x_1237_ = lean_unsigned_to_nat(0u);
v___x_1238_ = lean_string_utf8_byte_size(v_val_1236_);
v___f_1239_ = lean_alloc_closure((void*)(l_Lake_collectArgs___flat___redArg___lam__2___boxed), 6, 2);
lean_closure_set(v___f_1239_, 0, v___x_1238_);
lean_closure_set(v___f_1239_, 1, v_val_1236_);
v_len_1240_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1239_, v___x_1237_, v___x_1237_, lean_box(0));
v___x_1246_ = lean_unsigned_to_nat(1u);
v___x_1247_ = lean_nat_dec_lt(v___x_1246_, v_len_1240_);
if (v___x_1247_ == 0)
{
lean_dec(v___f_1234_);
goto v___jp_1241_;
}
else
{
uint32_t v___x_1248_; uint32_t v___x_1249_; uint8_t v___x_1250_; 
v___x_1248_ = lean_string_utf8_get(v_val_1236_, v___x_1237_);
v___x_1249_ = 45;
v___x_1250_ = lean_uint32_dec_eq(v___x_1248_, v___x_1249_);
if (v___x_1250_ == 0)
{
lean_dec(v___f_1234_);
goto v___jp_1241_;
}
else
{
lean_object* v___x_1251_; lean_object* v___x_1252_; 
lean_dec(v_len_1240_);
lean_dec(v_modifyGet_1232_);
lean_dec(v_set_1231_);
lean_dec(v_get_1230_);
lean_dec(v_toSeqRight_1228_);
lean_dec(v_toSeqLeft_1227_);
lean_dec(v_toSeq_1226_);
lean_dec(v_toPure_1225_);
lean_dec_ref(v_toFunctor_1224_);
lean_dec_ref(v_args_1223_);
v___x_1251_ = lean_apply_1(v_option_1233_, v_val_1236_);
v___x_1252_ = lean_apply_4(v_toBind_1229_, lean_box(0), lean_box(0), v___x_1251_, v___f_1234_);
return v___x_1252_;
}
}
v___jp_1241_:
{
uint8_t v___x_1242_; 
v___x_1242_ = lean_nat_dec_eq(v_len_1240_, v___x_1237_);
lean_dec(v_len_1240_);
if (v___x_1242_ == 0)
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
v___x_1243_ = lean_array_push(v_args_1223_, v_val_1236_);
v___x_1244_ = l_Lake_collectArgs___flat___redArg(v_toFunctor_1224_, v_toPure_1225_, v_toSeq_1226_, v_toSeqLeft_1227_, v_toSeqRight_1228_, v_toBind_1229_, v_get_1230_, v_set_1231_, v_modifyGet_1232_, v_option_1233_, v___x_1243_);
return v___x_1244_;
}
else
{
lean_object* v___x_1245_; 
lean_dec(v_val_1236_);
v___x_1245_ = l_Lake_collectArgs___flat___redArg(v_toFunctor_1224_, v_toPure_1225_, v_toSeq_1226_, v_toSeqLeft_1227_, v_toSeqRight_1228_, v_toBind_1229_, v_get_1230_, v_set_1231_, v_modifyGet_1232_, v_option_1233_, v_args_1223_);
return v___x_1245_;
}
}
}
else
{
lean_object* v___x_1253_; 
lean_dec(v_____do__lift_1235_);
lean_dec(v___f_1234_);
lean_dec(v_option_1233_);
lean_dec(v_modifyGet_1232_);
lean_dec(v_set_1231_);
lean_dec(v_get_1230_);
lean_dec(v_toBind_1229_);
lean_dec(v_toSeqRight_1228_);
lean_dec(v_toSeqLeft_1227_);
lean_dec(v_toSeq_1226_);
lean_dec_ref(v_toFunctor_1224_);
v___x_1253_ = lean_apply_2(v_toPure_1225_, lean_box(0), v_args_1223_);
return v___x_1253_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg(lean_object* v_toFunctor_1254_, lean_object* v_toPure_1255_, lean_object* v_toSeq_1256_, lean_object* v_toSeqLeft_1257_, lean_object* v_toSeqRight_1258_, lean_object* v_toBind_1259_, lean_object* v_get_1260_, lean_object* v_set_1261_, lean_object* v_modifyGet_1262_, lean_object* v_option_1263_, lean_object* v_args_1264_){
_start:
{
lean_object* v___f_1265_; lean_object* v___f_1266_; lean_object* v___x_1267_; lean_object* v___f_1268_; lean_object* v___x_1269_; 
v___f_1265_ = ((lean_object*)(l_Lake_collectArgs___flat___redArg___closed__0));
lean_inc_ref(v_args_1264_);
lean_inc(v_option_1263_);
lean_inc_n(v_modifyGet_1262_, 2);
lean_inc(v_set_1261_);
lean_inc(v_get_1260_);
lean_inc_n(v_toBind_1259_, 2);
lean_inc(v_toSeqRight_1258_);
lean_inc(v_toSeqLeft_1257_);
lean_inc(v_toSeq_1256_);
lean_inc(v_toPure_1255_);
lean_inc_ref(v_toFunctor_1254_);
v___f_1266_ = lean_alloc_closure((void*)(l_Lake_collectArgs___flat___redArg___lam__1), 12, 11);
lean_closure_set(v___f_1266_, 0, v_toFunctor_1254_);
lean_closure_set(v___f_1266_, 1, v_toPure_1255_);
lean_closure_set(v___f_1266_, 2, v_toSeq_1256_);
lean_closure_set(v___f_1266_, 3, v_toSeqLeft_1257_);
lean_closure_set(v___f_1266_, 4, v_toSeqRight_1258_);
lean_closure_set(v___f_1266_, 5, v_toBind_1259_);
lean_closure_set(v___f_1266_, 6, v_get_1260_);
lean_closure_set(v___f_1266_, 7, v_set_1261_);
lean_closure_set(v___f_1266_, 8, v_modifyGet_1262_);
lean_closure_set(v___f_1266_, 9, v_option_1263_);
lean_closure_set(v___f_1266_, 10, v_args_1264_);
v___x_1267_ = lean_apply_2(v_modifyGet_1262_, lean_box(0), v___f_1265_);
v___f_1268_ = lean_alloc_closure((void*)(l_Lake_collectArgs___flat___redArg___lam__3), 13, 12);
lean_closure_set(v___f_1268_, 0, v_args_1264_);
lean_closure_set(v___f_1268_, 1, v_toFunctor_1254_);
lean_closure_set(v___f_1268_, 2, v_toPure_1255_);
lean_closure_set(v___f_1268_, 3, v_toSeq_1256_);
lean_closure_set(v___f_1268_, 4, v_toSeqLeft_1257_);
lean_closure_set(v___f_1268_, 5, v_toSeqRight_1258_);
lean_closure_set(v___f_1268_, 6, v_toBind_1259_);
lean_closure_set(v___f_1268_, 7, v_get_1260_);
lean_closure_set(v___f_1268_, 8, v_set_1261_);
lean_closure_set(v___f_1268_, 9, v_modifyGet_1262_);
lean_closure_set(v___f_1268_, 10, v_option_1263_);
lean_closure_set(v___f_1268_, 11, v___f_1266_);
v___x_1269_ = lean_apply_4(v_toBind_1259_, lean_box(0), lean_box(0), v___x_1267_, v___f_1268_);
return v___x_1269_;
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat___redArg___lam__1(lean_object* v_toFunctor_1270_, lean_object* v_toPure_1271_, lean_object* v_toSeq_1272_, lean_object* v_toSeqLeft_1273_, lean_object* v_toSeqRight_1274_, lean_object* v_toBind_1275_, lean_object* v_get_1276_, lean_object* v_set_1277_, lean_object* v_modifyGet_1278_, lean_object* v_option_1279_, lean_object* v_args_1280_, lean_object* v_____r_1281_){
_start:
{
lean_object* v___x_1282_; 
v___x_1282_ = l_Lake_collectArgs___flat___redArg(v_toFunctor_1270_, v_toPure_1271_, v_toSeq_1272_, v_toSeqLeft_1273_, v_toSeqRight_1274_, v_toBind_1275_, v_get_1276_, v_set_1277_, v_modifyGet_1278_, v_option_1279_, v_args_1280_);
return v___x_1282_;
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs___flat(lean_object* v_m_1283_, lean_object* v_toFunctor_1284_, lean_object* v_toPure_1285_, lean_object* v_toSeq_1286_, lean_object* v_toSeqLeft_1287_, lean_object* v_toSeqRight_1288_, lean_object* v_toBind_1289_, lean_object* v_get_1290_, lean_object* v_set_1291_, lean_object* v_modifyGet_1292_, lean_object* v_option_1293_, lean_object* v_args_1294_){
_start:
{
lean_object* v___x_1295_; 
v___x_1295_ = l_Lake_collectArgs___flat___redArg(v_toFunctor_1284_, v_toPure_1285_, v_toSeq_1286_, v_toSeqLeft_1287_, v_toSeqRight_1288_, v_toBind_1289_, v_get_1290_, v_set_1291_, v_modifyGet_1292_, v_option_1293_, v_args_1294_);
return v___x_1295_;
}
}
LEAN_EXPORT lean_object* l_Lake_collectArgs(lean_object* v_m_1296_, lean_object* v_inst_1297_, lean_object* v_inst_1298_, lean_object* v_option_1299_, lean_object* v_args_1300_){
_start:
{
lean_object* v___f_1301_; lean_object* v___f_1302_; lean_object* v___f_1303_; lean_object* v___f_1304_; lean_object* v___f_1305_; lean_object* v___f_1306_; lean_object* v___f_1307_; lean_object* v___f_1308_; lean_object* v___f_1309_; lean_object* v___f_1310_; lean_object* v___x_1311_; 
v___f_1301_ = lean_ctor_get(v_inst_1297_, 0);
lean_inc_ref(v___f_1301_);
v___f_1302_ = lean_ctor_get(v_inst_1297_, 1);
lean_inc(v___f_1302_);
lean_dec_ref(v_inst_1297_);
v___f_1303_ = lean_ctor_get(v___f_1301_, 0);
lean_inc_ref(v___f_1303_);
v___f_1304_ = lean_ctor_get(v___f_1301_, 1);
lean_inc(v___f_1304_);
v___f_1305_ = lean_ctor_get(v___f_1301_, 2);
lean_inc(v___f_1305_);
v___f_1306_ = lean_ctor_get(v___f_1301_, 3);
lean_inc(v___f_1306_);
v___f_1307_ = lean_ctor_get(v___f_1301_, 4);
lean_inc(v___f_1307_);
lean_dec_ref(v___f_1301_);
v___f_1308_ = lean_ctor_get(v_inst_1298_, 0);
lean_inc(v___f_1308_);
v___f_1309_ = lean_ctor_get(v_inst_1298_, 1);
lean_inc(v___f_1309_);
v___f_1310_ = lean_ctor_get(v_inst_1298_, 2);
lean_inc(v___f_1310_);
lean_dec_ref(v_inst_1298_);
v___x_1311_ = l_Lake_collectArgs___flat___redArg(v___f_1303_, v___f_1304_, v___f_1305_, v___f_1306_, v___f_1307_, v___f_1302_, v___f_1308_, v___f_1309_, v___f_1310_, v_option_1299_, v_args_1300_);
return v___x_1311_;
}
}
LEAN_EXPORT lean_object* l_Lake_processOptions___redArg___lam__0(lean_object* v___f_1312_, lean_object* v_____do__lift_1313_){
_start:
{
lean_object* v___x_1314_; lean_object* v___x_1315_; 
v___x_1314_ = lean_array_to_list(v_____do__lift_1313_);
v___x_1315_ = lean_apply_1(v___f_1312_, v___x_1314_);
return v___x_1315_;
}
}
LEAN_EXPORT lean_object* l_Lake_processOptions___redArg(lean_object* v_inst_1318_, lean_object* v_inst_1319_, lean_object* v_handle_1320_){
_start:
{
lean_object* v_toApplicative_1321_; lean_object* v_toBind_1322_; lean_object* v___f_1323_; lean_object* v___f_1324_; lean_object* v___f_1325_; lean_object* v___f_1326_; lean_object* v___f_1327_; lean_object* v___f_1328_; lean_object* v___f_1329_; lean_object* v___f_1330_; lean_object* v___f_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v_toApplicative_1321_ = lean_ctor_get(v_inst_1318_, 0);
lean_inc_ref(v_toApplicative_1321_);
v_toBind_1322_ = lean_ctor_get(v_inst_1318_, 1);
lean_inc_n(v_toBind_1322_, 2);
lean_dec_ref(v_inst_1318_);
v___f_1323_ = lean_ctor_get(v_toApplicative_1321_, 0);
lean_inc_ref(v___f_1323_);
v___f_1324_ = lean_ctor_get(v_toApplicative_1321_, 1);
lean_inc(v___f_1324_);
v___f_1325_ = lean_ctor_get(v_toApplicative_1321_, 2);
lean_inc(v___f_1325_);
v___f_1326_ = lean_ctor_get(v_toApplicative_1321_, 3);
lean_inc(v___f_1326_);
v___f_1327_ = lean_ctor_get(v_toApplicative_1321_, 4);
lean_inc(v___f_1327_);
lean_dec_ref(v_toApplicative_1321_);
v___f_1328_ = lean_ctor_get(v_inst_1319_, 0);
lean_inc(v___f_1328_);
v___f_1329_ = lean_ctor_get(v_inst_1319_, 1);
lean_inc_n(v___f_1329_, 2);
v___f_1330_ = lean_ctor_get(v_inst_1319_, 2);
lean_inc(v___f_1330_);
lean_dec_ref(v_inst_1319_);
v___f_1331_ = lean_alloc_closure((void*)(l_Lake_processOptions___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1331_, 0, v___f_1329_);
v___x_1332_ = ((lean_object*)(l_Lake_processOptions___redArg___closed__0));
v___x_1333_ = l_Lake_collectArgs___flat___redArg(v___f_1323_, v___f_1324_, v___f_1325_, v___f_1326_, v___f_1327_, v_toBind_1322_, v___f_1328_, v___f_1329_, v___f_1330_, v_handle_1320_, v___x_1332_);
v___x_1334_ = lean_apply_4(v_toBind_1322_, lean_box(0), lean_box(0), v___x_1333_, v___f_1331_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l_Lake_processOptions(lean_object* v_m_1335_, lean_object* v_inst_1336_, lean_object* v_inst_1337_, lean_object* v_handle_1338_){
_start:
{
lean_object* v_toApplicative_1339_; lean_object* v_toBind_1340_; lean_object* v___f_1341_; lean_object* v___f_1342_; lean_object* v___f_1343_; lean_object* v___f_1344_; lean_object* v___f_1345_; lean_object* v___f_1346_; lean_object* v___f_1347_; lean_object* v___f_1348_; lean_object* v___f_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; 
v_toApplicative_1339_ = lean_ctor_get(v_inst_1336_, 0);
lean_inc_ref(v_toApplicative_1339_);
v_toBind_1340_ = lean_ctor_get(v_inst_1336_, 1);
lean_inc_n(v_toBind_1340_, 2);
lean_dec_ref(v_inst_1336_);
v___f_1341_ = lean_ctor_get(v_toApplicative_1339_, 0);
lean_inc_ref(v___f_1341_);
v___f_1342_ = lean_ctor_get(v_toApplicative_1339_, 1);
lean_inc(v___f_1342_);
v___f_1343_ = lean_ctor_get(v_toApplicative_1339_, 2);
lean_inc(v___f_1343_);
v___f_1344_ = lean_ctor_get(v_toApplicative_1339_, 3);
lean_inc(v___f_1344_);
v___f_1345_ = lean_ctor_get(v_toApplicative_1339_, 4);
lean_inc(v___f_1345_);
lean_dec_ref(v_toApplicative_1339_);
v___f_1346_ = lean_ctor_get(v_inst_1337_, 0);
lean_inc(v___f_1346_);
v___f_1347_ = lean_ctor_get(v_inst_1337_, 1);
lean_inc_n(v___f_1347_, 2);
v___f_1348_ = lean_ctor_get(v_inst_1337_, 2);
lean_inc(v___f_1348_);
lean_dec_ref(v_inst_1337_);
v___f_1349_ = lean_alloc_closure((void*)(l_Lake_processOptions___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1349_, 0, v___f_1347_);
v___x_1350_ = ((lean_object*)(l_Lake_processOptions___redArg___closed__0));
v___x_1351_ = l_Lake_collectArgs___flat___redArg(v___f_1341_, v___f_1342_, v___f_1343_, v___f_1344_, v___f_1345_, v_toBind_1340_, v___f_1346_, v___f_1347_, v___f_1348_, v_handle_1338_, v___x_1350_);
v___x_1352_ = lean_apply_4(v_toBind_1340_, lean_box(0), lean_box(0), v___x_1351_, v___f_1349_);
return v___x_1352_;
}
}
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Length(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Util_Cli(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Util_Cli(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Length(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Util_Cli(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Length(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Cli(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Util_Cli(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Util_Cli(builtin);
}
#ifdef __cplusplus
}
#endif
