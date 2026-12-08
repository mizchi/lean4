// Lean compiler output
// Module: Lean.Data.SSet
// Imports: public import Lean.Data.SMap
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
typedef struct lean_struct_u8_o_o_o { uint8_t f0; lean_object* f1; lean_object* f2; lean_object* f3; } lean_struct_u8_o_o_o;
uint8_t l_Lean_SMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SMap_empty___redArg();
lean_object* l_Lean_SMap_switch___redArg(lean_object*);
lean_object* l_Lean_SMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SMap_fold___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Lean_SMap_forM___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_SSet_instInhabited___aux__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SSet_instInhabited___aux__1___redArg___closed__0;
static lean_once_cell_t l_Lean_SSet_instInhabited___aux__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SSet_instInhabited___aux__1___redArg___closed__1;
static lean_once_cell_t l_Lean_SSet_instInhabited___aux__1___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SSet_instInhabited___aux__1___redArg___closed__2;
static lean_once_cell_t l_Lean_SSet_instInhabited___aux__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SSet_instInhabited___aux__1___redArg___closed__3;
static lean_once_cell_t l_Lean_SSet_instInhabited___aux__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SSet_instInhabited___aux__1___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1___redArg();
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_SSet_instInhabited___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_SSet_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SSet_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_SSet_empty___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SSet_empty___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_SSet_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_SSet_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SSet_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SSet_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_switch___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_switch(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_switch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_SSet_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SSet_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SSet_toList___redArg___closed__0 = (const lean_object*)&l_Lean_SSet_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_SSet_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_toList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SSet_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toSSet___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toSSet___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toSSet(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprSSet___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".toSSet"};
static const lean_object* l_Lean_instReprSSet___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_instReprSSet___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instReprSSet___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprSSet___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instReprSSet___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_instReprSSet___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instReprSSet___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSSet___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSSet___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSSet(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSSet___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__0, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__0_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__2(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_7_;
}
}
static lean_object* _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__2, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__2_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__2);
v___x_9_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
return v___x_9_;
}
}
static lean_object* _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; uint8_t v___x_12_; lean_object* v___x_13_; 
v___x_10_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__3, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__3_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__3);
v___x_11_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__1, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__1_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__1);
v___x_12_ = 1;
v___x_13_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_13_, 0, v___x_11_);
lean_ctor_set(v___x_13_, 1, v___x_10_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*2, v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1___redArg(){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__4, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__4);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1___redArg___boxed(lean_object* v___dummy_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = l_Lean_SSet_instInhabited___aux__1___redArg();
return v_res_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1(lean_object* v_00_u03b1_18_, lean_object* v_inst_19_, lean_object* v_inst_20_){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__4, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__4);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___aux__1___boxed(lean_object* v_00_u03b1_22_, lean_object* v_inst_23_, lean_object* v_inst_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lean_SSet_instInhabited___aux__1(v_00_u03b1_22_, v_inst_23_, v_inst_24_);
lean_dec_ref(v_inst_24_);
lean_dec_ref(v_inst_23_);
return v_res_25_;
}
}
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_SSet_instInhabited___redArg___unboxed(){
_start:
{
lean_object* v___x_27_; uint8_t v___f_28_; lean_object* v___n_29_; lean_object* v___f_30_; lean_object* v___f_31_; lean_object* v___f_32_; lean_struct_u8_o_o_o v___s_33_; 
v___x_27_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__4, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__4);
v___f_28_ = lean_ctor_get_uint8(v___x_27_, sizeof(void*)*2);
v___n_29_ = lean_ctor_get(v___x_27_, 0);
v___f_30_ = lean_ctor_get(v___n_29_, 0);
v___f_31_ = lean_ctor_get(v___n_29_, 1);
v___f_32_ = lean_ctor_get(v___x_27_, 1);
lean_inc_ref(v___f_32_);
lean_inc_ref(v___f_31_);
lean_inc(v___f_30_);
v___s_33_.f0 = v___f_28_;
v___s_33_.f1 = v___f_30_;
v___s_33_.f2 = v___f_31_;
v___s_33_.f3 = v___f_32_;
return v___s_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___redArg(){
_start:
{
lean_struct_u8_o_o_o v___r_35_; uint8_t v___f_36_; lean_object* v___f_37_; lean_object* v___f_38_; lean_object* v___f_39_; lean_object* v___y_40_; lean_object* v___y_41_; 
v___r_35_ = l_Lean_SSet_instInhabited___redArg___unboxed();
v___f_36_ = v___r_35_.f0;
v___f_37_ = v___r_35_.f3;
v___f_38_ = v___r_35_.f1;
v___f_39_ = v___r_35_.f2;
v___y_40_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_40_, 0, v___f_38_);
lean_ctor_set(v___y_40_, 1, v___f_39_);
v___y_41_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_41_, 0, v___y_40_);
lean_ctor_set(v___y_41_, 1, v___f_37_);
lean_ctor_set_uint8(v___y_41_, sizeof(void*)*2, v___f_36_);
return v___y_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___redArg___unboxed___boxed(lean_object* v___dummy_42_){
_start:
{
lean_struct_u8_o_o_o v_res_43_; lean_object* v_r_44_; 
v_res_43_ = l_Lean_SSet_instInhabited___redArg___unboxed();
v_r_44_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_44_, 0, lean_box(v_res_43_.f0));
lean_ctor_set(v_r_44_, 1, v_res_43_.f1);
lean_ctor_set(v_r_44_, 2, v_res_43_.f2);
lean_ctor_set(v_r_44_, 3, v_res_43_.f3);
return v_r_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___redArg___boxed(lean_object* v___dummy_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_SSet_instInhabited___redArg();
return v_res_46_;
}
}
static lean_object* _init_l_Lean_SSet_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_Lean_SSet_instInhabited___redArg();
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited(lean_object* v_00_u03b1_48_, lean_object* v_inst_49_, lean_object* v_inst_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = lean_obj_once(&l_Lean_SSet_instInhabited___closed__0, &l_Lean_SSet_instInhabited___closed__0_once, _init_l_Lean_SSet_instInhabited___closed__0);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_instInhabited___boxed(lean_object* v_00_u03b1_52_, lean_object* v_inst_53_, lean_object* v_inst_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Lean_SSet_instInhabited(v_00_u03b1_52_, v_inst_53_, v_inst_54_);
lean_dec_ref(v_inst_54_);
lean_dec_ref(v_inst_53_);
return v_res_55_;
}
}
static lean_object* _init_l_Lean_SSet_empty___redArg___closed__0(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lean_SMap_empty___redArg();
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_empty___redArg(){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = lean_obj_once(&l_Lean_SSet_empty___redArg___closed__0, &l_Lean_SSet_empty___redArg___closed__0_once, _init_l_Lean_SSet_empty___redArg___closed__0);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_empty___redArg___boxed(lean_object* v___dummy_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l_Lean_SSet_empty___redArg();
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_empty(lean_object* v_00_u03b1_61_, lean_object* v_inst_62_, lean_object* v_inst_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = lean_obj_once(&l_Lean_SSet_empty___redArg___closed__0, &l_Lean_SSet_empty___redArg___closed__0_once, _init_l_Lean_SSet_empty___redArg___closed__0);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_empty___boxed(lean_object* v_00_u03b1_65_, lean_object* v_inst_66_, lean_object* v_inst_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Lean_SSet_empty(v_00_u03b1_65_, v_inst_66_, v_inst_67_);
lean_dec_ref(v_inst_67_);
lean_dec_ref(v_inst_66_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_insert___redArg(lean_object* v_inst_69_, lean_object* v_inst_70_, lean_object* v_s_71_, lean_object* v_a_72_){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = lean_box(0);
v___x_74_ = l_Lean_SMap_insert___redArg(v_inst_69_, v_inst_70_, v_s_71_, v_a_72_, v___x_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_insert(lean_object* v_00_u03b1_75_, lean_object* v_inst_76_, lean_object* v_inst_77_, lean_object* v_s_78_, lean_object* v_a_79_){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_80_ = lean_box(0);
v___x_81_ = l_Lean_SMap_insert___redArg(v_inst_76_, v_inst_77_, v_s_78_, v_a_79_, v___x_80_);
return v___x_81_;
}
}
LEAN_EXPORT uint8_t l_Lean_SSet_contains___redArg(lean_object* v_inst_82_, lean_object* v_inst_83_, lean_object* v_s_84_, lean_object* v_a_85_){
_start:
{
uint8_t v___x_86_; 
v___x_86_ = l_Lean_SMap_contains___redArg(v_inst_82_, v_inst_83_, v_s_84_, v_a_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_contains___redArg___boxed(lean_object* v_inst_87_, lean_object* v_inst_88_, lean_object* v_s_89_, lean_object* v_a_90_){
_start:
{
uint8_t v_res_91_; lean_object* v_r_92_; 
v_res_91_ = l_Lean_SSet_contains___redArg(v_inst_87_, v_inst_88_, v_s_89_, v_a_90_);
v_r_92_ = lean_box(v_res_91_);
return v_r_92_;
}
}
LEAN_EXPORT uint8_t l_Lean_SSet_contains(lean_object* v_00_u03b1_93_, lean_object* v_inst_94_, lean_object* v_inst_95_, lean_object* v_s_96_, lean_object* v_a_97_){
_start:
{
uint8_t v___x_98_; 
v___x_98_ = l_Lean_SMap_contains___redArg(v_inst_94_, v_inst_95_, v_s_96_, v_a_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_contains___boxed(lean_object* v_00_u03b1_99_, lean_object* v_inst_100_, lean_object* v_inst_101_, lean_object* v_s_102_, lean_object* v_a_103_){
_start:
{
uint8_t v_res_104_; lean_object* v_r_105_; 
v_res_104_ = l_Lean_SSet_contains(v_00_u03b1_99_, v_inst_100_, v_inst_101_, v_s_102_, v_a_103_);
v_r_105_ = lean_box(v_res_104_);
return v_r_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_forM___redArg___lam__0(lean_object* v_f_106_, lean_object* v_a_107_, lean_object* v_x_108_){
_start:
{
lean_object* v___x_109_; 
v___x_109_ = lean_apply_1(v_f_106_, v_a_107_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_forM___redArg(lean_object* v_inst_110_, lean_object* v_s_111_, lean_object* v_f_112_){
_start:
{
lean_object* v___f_113_; lean_object* v___x_114_; 
v___f_113_ = lean_alloc_closure((void*)(l_Lean_SSet_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_113_, 0, v_f_112_);
v___x_114_ = l_Lean_SMap_forM___redArg(v_inst_110_, v_s_111_, v___f_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_forM(lean_object* v_00_u03b1_115_, lean_object* v_inst_116_, lean_object* v_inst_117_, lean_object* v_m_118_, lean_object* v_inst_119_, lean_object* v_s_120_, lean_object* v_f_121_){
_start:
{
lean_object* v___f_122_; lean_object* v___x_123_; 
v___f_122_ = lean_alloc_closure((void*)(l_Lean_SSet_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_122_, 0, v_f_121_);
v___x_123_ = l_Lean_SMap_forM___redArg(v_inst_119_, v_s_120_, v___f_122_);
return v___x_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_forM___boxed(lean_object* v_00_u03b1_124_, lean_object* v_inst_125_, lean_object* v_inst_126_, lean_object* v_m_127_, lean_object* v_inst_128_, lean_object* v_s_129_, lean_object* v_f_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Lean_SSet_forM(v_00_u03b1_124_, v_inst_125_, v_inst_126_, v_m_127_, v_inst_128_, v_s_129_, v_f_130_);
lean_dec_ref(v_inst_126_);
lean_dec_ref(v_inst_125_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_switch___redArg(lean_object* v_s_132_){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l_Lean_SMap_switch___redArg(v_s_132_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_switch(lean_object* v_00_u03b1_134_, lean_object* v_inst_135_, lean_object* v_inst_136_, lean_object* v_s_137_){
_start:
{
lean_object* v___x_138_; 
v___x_138_ = l_Lean_SMap_switch___redArg(v_s_137_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_switch___boxed(lean_object* v_00_u03b1_139_, lean_object* v_inst_140_, lean_object* v_inst_141_, lean_object* v_s_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Lean_SSet_switch(v_00_u03b1_139_, v_inst_140_, v_inst_141_, v_s_142_);
lean_dec_ref(v_inst_141_);
lean_dec_ref(v_inst_140_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_fold___redArg___lam__0(lean_object* v_f_144_, lean_object* v_d_145_, lean_object* v_a_146_, lean_object* v_x_147_){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = lean_apply_2(v_f_144_, v_d_145_, v_a_146_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_fold___redArg(lean_object* v_f_149_, lean_object* v_init_150_, lean_object* v_s_151_){
_start:
{
lean_object* v___f_152_; lean_object* v___x_153_; 
v___f_152_ = lean_alloc_closure((void*)(l_Lean_SSet_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_152_, 0, v_f_149_);
v___x_153_ = l_Lean_SMap_fold___redArg(v___f_152_, v_init_150_, v_s_151_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_fold(lean_object* v_00_u03b1_154_, lean_object* v_inst_155_, lean_object* v_inst_156_, lean_object* v_00_u03c3_157_, lean_object* v_f_158_, lean_object* v_init_159_, lean_object* v_s_160_){
_start:
{
lean_object* v___f_161_; lean_object* v___x_162_; 
v___f_161_ = lean_alloc_closure((void*)(l_Lean_SSet_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_161_, 0, v_f_158_);
v___x_162_ = l_Lean_SMap_fold___redArg(v___f_161_, v_init_159_, v_s_160_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_fold___boxed(lean_object* v_00_u03b1_163_, lean_object* v_inst_164_, lean_object* v_inst_165_, lean_object* v_00_u03c3_166_, lean_object* v_f_167_, lean_object* v_init_168_, lean_object* v_s_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = l_Lean_SSet_fold(v_00_u03b1_163_, v_inst_164_, v_inst_165_, v_00_u03c3_166_, v_f_167_, v_init_168_, v_s_169_);
lean_dec_ref(v_inst_165_);
lean_dec_ref(v_inst_164_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_toList___redArg___lam__0(lean_object* v_d_171_, lean_object* v_a_172_, lean_object* v_x_173_){
_start:
{
lean_object* v___x_174_; 
v___x_174_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_174_, 0, v_a_172_);
lean_ctor_set(v___x_174_, 1, v_d_171_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_toList___redArg(lean_object* v_m_176_){
_start:
{
lean_object* v___f_177_; lean_object* v___x_178_; lean_object* v___x_179_; 
v___f_177_ = ((lean_object*)(l_Lean_SSet_toList___redArg___closed__0));
v___x_178_ = lean_box(0);
v___x_179_ = l_Lean_SMap_fold___redArg(v___f_177_, v___x_178_, v_m_176_);
return v___x_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_toList(lean_object* v_00_u03b1_180_, lean_object* v_inst_181_, lean_object* v_inst_182_, lean_object* v_m_183_){
_start:
{
lean_object* v___x_184_; 
v___x_184_ = l_Lean_SSet_toList___redArg(v_m_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l_Lean_SSet_toList___boxed(lean_object* v_00_u03b1_185_, lean_object* v_inst_186_, lean_object* v_inst_187_, lean_object* v_m_188_){
_start:
{
lean_object* v_res_189_; 
v_res_189_ = l_Lean_SSet_toList(v_00_u03b1_185_, v_inst_186_, v_inst_187_, v_m_188_);
lean_dec_ref(v_inst_187_);
lean_dec_ref(v_inst_186_);
return v_res_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toSSet___redArg___lam__0(lean_object* v_inst_190_, lean_object* v_inst_191_, lean_object* v_s_192_, lean_object* v_a_193_){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = lean_box(0);
v___x_195_ = l_Lean_SMap_insert___redArg(v_inst_190_, v_inst_191_, v_s_192_, v_a_193_, v___x_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toSSet___redArg(lean_object* v_inst_196_, lean_object* v_inst_197_, lean_object* v_es_198_){
_start:
{
lean_object* v___f_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v___f_199_ = lean_alloc_closure((void*)(l_Lean_List_toSSet___redArg___lam__0), 4, 2);
lean_closure_set(v___f_199_, 0, v_inst_196_);
lean_closure_set(v___f_199_, 1, v_inst_197_);
v___x_200_ = lean_obj_once(&l_Lean_SSet_instInhabited___aux__1___redArg___closed__4, &l_Lean_SSet_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SSet_instInhabited___aux__1___redArg___closed__4);
v___x_201_ = l_List_foldl___redArg(v___f_199_, v___x_200_, v_es_198_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toSSet(lean_object* v_00_u03b1_202_, lean_object* v_inst_203_, lean_object* v_inst_204_, lean_object* v_es_205_){
_start:
{
lean_object* v___x_206_; 
v___x_206_ = l_Lean_List_toSSet___redArg(v_inst_203_, v_inst_204_, v_es_205_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSSet___redArg___lam__0(lean_object* v_inst_210_, lean_object* v_v_211_, lean_object* v_prec_212_){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_213_ = l_Lean_SSet_toList___redArg(v_v_211_);
v___x_214_ = l_List_repr___redArg(v_inst_210_, v___x_213_);
v___x_215_ = ((lean_object*)(l_Lean_instReprSSet___redArg___lam__0___closed__1));
v___x_216_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_216_, 0, v___x_214_);
lean_ctor_set(v___x_216_, 1, v___x_215_);
v___x_217_ = l_Repr_addAppParen(v___x_216_, v_prec_212_);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSSet___redArg___lam__0___boxed(lean_object* v_inst_218_, lean_object* v_v_219_, lean_object* v_prec_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Lean_instReprSSet___redArg___lam__0(v_inst_218_, v_v_219_, v_prec_220_);
lean_dec(v_prec_220_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSSet___redArg(lean_object* v_inst_222_){
_start:
{
lean_object* v___f_223_; 
v___f_223_ = lean_alloc_closure((void*)(l_Lean_instReprSSet___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_223_, 0, v_inst_222_);
return v___f_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSSet(lean_object* v_00_u03b1_224_, lean_object* v_x_225_, lean_object* v_x_226_, lean_object* v_inst_227_){
_start:
{
lean_object* v___f_228_; 
v___f_228_ = lean_alloc_closure((void*)(l_Lean_instReprSSet___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_228_, 0, v_inst_227_);
return v___f_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSSet___boxed(lean_object* v_00_u03b1_229_, lean_object* v_x_230_, lean_object* v_x_231_, lean_object* v_inst_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_Lean_instReprSSet(v_00_u03b1_229_, v_x_230_, v_x_231_, v_inst_232_);
lean_dec_ref(v_x_231_);
lean_dec_ref(v_x_230_);
return v_res_233_;
}
}
lean_object* runtime_initialize_Lean_Data_SMap(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_SSet(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_SMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_SSet(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_SMap(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_SSet(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_SMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_SSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_SSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_SSet(builtin);
}
#ifdef __cplusplus
}
#endif
