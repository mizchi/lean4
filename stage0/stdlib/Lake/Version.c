// Lean compiler output
// Module: Lake.Version
// Imports: public import Init.Prelude import Init.Data.ToString import Init.Data.String.TakeDrop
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
extern uint8_t l_Lean_version_isRelease;
extern lean_object* l_Lean_githash;
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_versionString;
LEAN_EXPORT lean_object* l_Lake_version_major;
LEAN_EXPORT lean_object* l_Lake_version_minor;
LEAN_EXPORT lean_object* l_Lake_version_patch;
LEAN_EXPORT uint8_t l_Lake_version_isRelease;
static const lean_string_object l_Lake_version_specialDesc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "src"};
static const lean_object* l_Lake_version_specialDesc___closed__0 = (const lean_object*)&l_Lake_version_specialDesc___closed__0_value;
static lean_once_cell_t l_Lake_version_specialDesc___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_version_specialDesc___closed__1;
static lean_once_cell_t l_Lake_version_specialDesc___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_version_specialDesc___closed__2;
static const lean_string_object l_Lake_version_specialDesc___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "src+"};
static const lean_object* l_Lake_version_specialDesc___closed__3 = (const lean_object*)&l_Lake_version_specialDesc___closed__3_value;
static lean_once_cell_t l_Lake_version_specialDesc___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_version_specialDesc___closed__4;
static lean_once_cell_t l_Lake_version_specialDesc___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_version_specialDesc___closed__5;
static lean_once_cell_t l_Lake_version_specialDesc___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_version_specialDesc___closed__6;
static lean_once_cell_t l_Lake_version_specialDesc___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_version_specialDesc___closed__7;
LEAN_EXPORT lean_object* l_Lake_version_specialDesc;
static const lean_string_object l_Lake_versionStringCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "5.0.0"};
static const lean_object* l_Lake_versionStringCore___closed__0 = (const lean_object*)&l_Lake_versionStringCore___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_versionStringCore = (const lean_object*)&l_Lake_versionStringCore___closed__0_value;
static const lean_string_object l_Lake_versionString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_versionString___closed__0 = (const lean_object*)&l_Lake_versionString___closed__0_value;
static lean_once_cell_t l_Lake_versionString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_versionString___closed__1;
static const lean_string_object l_Lake_versionString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "5.0.0-"};
static const lean_object* l_Lake_versionString___closed__2 = (const lean_object*)&l_Lake_versionString___closed__2_value;
static lean_once_cell_t l_Lake_versionString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_versionString___closed__3;
LEAN_EXPORT lean_object* l_Lake_versionString;
static const lean_string_object l_Lake_uiVersionString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lake version "};
static const lean_object* l_Lake_uiVersionString___closed__0 = (const lean_object*)&l_Lake_uiVersionString___closed__0_value;
static lean_once_cell_t l_Lake_uiVersionString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_uiVersionString___closed__1;
static const lean_string_object l_Lake_uiVersionString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " (Lean version "};
static const lean_object* l_Lake_uiVersionString___closed__2 = (const lean_object*)&l_Lake_uiVersionString___closed__2_value;
static lean_once_cell_t l_Lake_uiVersionString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_uiVersionString___closed__3;
static lean_once_cell_t l_Lake_uiVersionString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_uiVersionString___closed__4;
static const lean_string_object l_Lake_uiVersionString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Lake_uiVersionString___closed__5 = (const lean_object*)&l_Lake_uiVersionString___closed__5_value;
static lean_once_cell_t l_Lake_uiVersionString___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_uiVersionString___closed__6;
LEAN_EXPORT lean_object* l_Lake_uiVersionString;
static lean_object* _init_l_Lake_version_major(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(5u);
return v___x_1_;
}
}
static lean_object* _init_l_Lake_version_minor(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
}
static lean_object* _init_l_Lake_version_patch(void){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(0u);
return v___x_3_;
}
}
static uint8_t _init_l_Lake_version_isRelease(void){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = l_Lean_version_isRelease;
return v___x_4_;
}
}
static lean_object* _init_l_Lake_version_specialDesc___closed__1(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = l_Lean_githash;
v___x_7_ = lean_string_utf8_byte_size(v___x_6_);
return v___x_7_;
}
}
static uint8_t _init_l_Lake_version_specialDesc___closed__2(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; uint8_t v___x_10_; 
v___x_8_ = lean_unsigned_to_nat(0u);
v___x_9_ = lean_obj_once(&l_Lake_version_specialDesc___closed__1, &l_Lake_version_specialDesc___closed__1_once, _init_l_Lake_version_specialDesc___closed__1);
v___x_10_ = lean_nat_dec_eq(v___x_9_, v___x_8_);
return v___x_10_;
}
}
static lean_object* _init_l_Lake_version_specialDesc___closed__4(void){
_start:
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_12_ = lean_unsigned_to_nat(7u);
v___x_13_ = lean_obj_once(&l_Lake_version_specialDesc___closed__1, &l_Lake_version_specialDesc___closed__1_once, _init_l_Lake_version_specialDesc___closed__1);
v___x_14_ = lean_unsigned_to_nat(0u);
v___x_15_ = l_Lean_githash;
v___x_16_ = l_String_Slice_Pos_nextn___flat(v___x_15_, v___x_14_, v___x_13_, v___x_14_, v___x_12_);
return v___x_16_;
}
}
static lean_object* _init_l_Lake_version_specialDesc___closed__5(void){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_17_ = lean_obj_once(&l_Lake_version_specialDesc___closed__4, &l_Lake_version_specialDesc___closed__4_once, _init_l_Lake_version_specialDesc___closed__4);
v___x_18_ = lean_unsigned_to_nat(0u);
v___x_19_ = l_Lean_githash;
v___x_20_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_20_, 0, v___x_19_);
lean_ctor_set(v___x_20_, 1, v___x_18_);
lean_ctor_set(v___x_20_, 2, v___x_17_);
return v___x_20_;
}
}
static lean_object* _init_l_Lake_version_specialDesc___closed__6(void){
_start:
{
lean_object* v___x_21_; lean_object* v___x_22_; 
v___x_21_ = lean_obj_once(&l_Lake_version_specialDesc___closed__5, &l_Lake_version_specialDesc___closed__5_once, _init_l_Lake_version_specialDesc___closed__5);
v___x_22_ = l_String_Slice_toString(v___x_21_);
return v___x_22_;
}
}
static lean_object* _init_l_Lake_version_specialDesc___closed__7(void){
_start:
{
lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; 
v___x_23_ = lean_obj_once(&l_Lake_version_specialDesc___closed__6, &l_Lake_version_specialDesc___closed__6_once, _init_l_Lake_version_specialDesc___closed__6);
v___x_24_ = ((lean_object*)(l_Lake_version_specialDesc___closed__3));
v___x_25_ = lean_string_append(v___x_24_, v___x_23_);
return v___x_25_;
}
}
static lean_object* _init_l_Lake_version_specialDesc(void){
_start:
{
uint8_t v___x_26_; 
v___x_26_ = l_Lean_version_isRelease;
if (v___x_26_ == 0)
{
lean_object* v___x_27_; 
v___x_27_ = ((lean_object*)(l_Lake_version_specialDesc___closed__0));
return v___x_27_;
}
else
{
uint8_t v___x_28_; 
v___x_28_ = lean_uint8_once(&l_Lake_version_specialDesc___closed__2, &l_Lake_version_specialDesc___closed__2_once, _init_l_Lake_version_specialDesc___closed__2);
if (v___x_28_ == 0)
{
lean_object* v___x_29_; 
v___x_29_ = lean_obj_once(&l_Lake_version_specialDesc___closed__7, &l_Lake_version_specialDesc___closed__7_once, _init_l_Lake_version_specialDesc___closed__7);
return v___x_29_;
}
else
{
lean_object* v___x_30_; 
v___x_30_ = ((lean_object*)(l_Lake_version_specialDesc___closed__0));
return v___x_30_;
}
}
}
}
static uint8_t _init_l_Lake_versionString___closed__1(void){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_34_ = ((lean_object*)(l_Lake_versionString___closed__0));
v___x_35_ = l_Lake_version_specialDesc;
v___x_36_ = lean_string_dec_eq(v___x_35_, v___x_34_);
return v___x_36_;
}
}
static lean_object* _init_l_Lake_versionString___closed__3(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_38_ = l_Lake_version_specialDesc;
v___x_39_ = ((lean_object*)(l_Lake_versionString___closed__2));
v___x_40_ = lean_string_append(v___x_39_, v___x_38_);
return v___x_40_;
}
}
static lean_object* _init_l_Lake_versionString(void){
_start:
{
uint8_t v___x_41_; 
v___x_41_ = lean_uint8_once(&l_Lake_versionString___closed__1, &l_Lake_versionString___closed__1_once, _init_l_Lake_versionString___closed__1);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; 
v___x_42_ = lean_obj_once(&l_Lake_versionString___closed__3, &l_Lake_versionString___closed__3_once, _init_l_Lake_versionString___closed__3);
return v___x_42_;
}
else
{
lean_object* v___x_43_; 
v___x_43_ = ((lean_object*)(l_Lake_versionStringCore___closed__0));
return v___x_43_;
}
}
}
static lean_object* _init_l_Lake_uiVersionString___closed__1(void){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_45_ = l_Lake_versionString;
v___x_46_ = ((lean_object*)(l_Lake_uiVersionString___closed__0));
v___x_47_ = lean_string_append(v___x_46_, v___x_45_);
return v___x_47_;
}
}
static lean_object* _init_l_Lake_uiVersionString___closed__3(void){
_start:
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_49_ = ((lean_object*)(l_Lake_uiVersionString___closed__2));
v___x_50_ = lean_obj_once(&l_Lake_uiVersionString___closed__1, &l_Lake_uiVersionString___closed__1_once, _init_l_Lake_uiVersionString___closed__1);
v___x_51_ = lean_string_append(v___x_50_, v___x_49_);
return v___x_51_;
}
}
static lean_object* _init_l_Lake_uiVersionString___closed__4(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_52_ = l_Lean_versionString;
v___x_53_ = lean_obj_once(&l_Lake_uiVersionString___closed__3, &l_Lake_uiVersionString___closed__3_once, _init_l_Lake_uiVersionString___closed__3);
v___x_54_ = lean_string_append(v___x_53_, v___x_52_);
return v___x_54_;
}
}
static lean_object* _init_l_Lake_uiVersionString___closed__6(void){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_56_ = ((lean_object*)(l_Lake_uiVersionString___closed__5));
v___x_57_ = lean_obj_once(&l_Lake_uiVersionString___closed__4, &l_Lake_uiVersionString___closed__4_once, _init_l_Lake_uiVersionString___closed__4);
v___x_58_ = lean_string_append(v___x_57_, v___x_56_);
return v___x_58_;
}
}
static lean_object* _init_l_Lake_uiVersionString(void){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = lean_obj_once(&l_Lake_uiVersionString___closed__6, &l_Lake_uiVersionString___closed__6_once, _init_l_Lake_uiVersionString___closed__6);
return v___x_59_;
}
}
lean_object* runtime_initialize_Init_Prelude(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Version(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_version_major = _init_l_Lake_version_major();
lean_mark_persistent(l_Lake_version_major);
l_Lake_version_minor = _init_l_Lake_version_minor();
lean_mark_persistent(l_Lake_version_minor);
l_Lake_version_patch = _init_l_Lake_version_patch();
lean_mark_persistent(l_Lake_version_patch);
l_Lake_version_isRelease = _init_l_Lake_version_isRelease();
l_Lake_version_specialDesc = _init_l_Lake_version_specialDesc();
lean_mark_persistent(l_Lake_version_specialDesc);
l_Lake_versionString = _init_l_Lake_versionString();
lean_mark_persistent(l_Lake_versionString);
l_Lake_uiVersionString = _init_l_Lake_uiVersionString();
lean_mark_persistent(l_Lake_uiVersionString);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Version(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Prelude(uint8_t builtin);
lean_object* initialize_Init_Data_ToString(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Version(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Prelude(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Version(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Version(builtin);
}
#ifdef __cplusplus
}
#endif
