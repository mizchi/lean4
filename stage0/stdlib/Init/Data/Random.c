// Lean compiler output
// Module: Init.Data.Random
// Imports: public import Init.System.IO import Init.Data.ByteArray.Extra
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
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_io_get_random_bytes(size_t);
uint64_t l_ByteArray_toUInt64LE_x21(lean_object*);
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_mkStdGen(lean_object*);
LEAN_EXPORT lean_object* l_mkStdGen___boxed(lean_object*);
static lean_once_cell_t l_instInhabitedStdGen___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instInhabitedStdGen___closed__0;
LEAN_EXPORT lean_object* l_instInhabitedStdGen;
static const lean_ctor_object l_stdRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(2147483562) << 1) | 1))}};
static const lean_object* l_stdRange___closed__0 = (const lean_object*)&l_stdRange___closed__0_value;
LEAN_EXPORT const lean_object* l_stdRange = (const lean_object*)&l_stdRange___closed__0_value;
static const lean_string_object l_instReprStdGen___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟨"};
static const lean_object* l_instReprStdGen___lam__0___closed__0 = (const lean_object*)&l_instReprStdGen___lam__0___closed__0_value;
static const lean_string_object l_instReprStdGen___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_instReprStdGen___lam__0___closed__1 = (const lean_object*)&l_instReprStdGen___lam__0___closed__1_value;
static const lean_ctor_object l_instReprStdGen___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_instReprStdGen___lam__0___closed__1_value)}};
static const lean_object* l_instReprStdGen___lam__0___closed__2 = (const lean_object*)&l_instReprStdGen___lam__0___closed__2_value;
static const lean_string_object l_instReprStdGen___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟩"};
static const lean_object* l_instReprStdGen___lam__0___closed__3 = (const lean_object*)&l_instReprStdGen___lam__0___closed__3_value;
static lean_once_cell_t l_instReprStdGen___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instReprStdGen___lam__0___closed__4;
static lean_once_cell_t l_instReprStdGen___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instReprStdGen___lam__0___closed__5;
static const lean_ctor_object l_instReprStdGen___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_instReprStdGen___lam__0___closed__0_value)}};
static const lean_object* l_instReprStdGen___lam__0___closed__6 = (const lean_object*)&l_instReprStdGen___lam__0___closed__6_value;
static const lean_ctor_object l_instReprStdGen___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_instReprStdGen___lam__0___closed__3_value)}};
static const lean_object* l_instReprStdGen___lam__0___closed__7 = (const lean_object*)&l_instReprStdGen___lam__0___closed__7_value;
LEAN_EXPORT lean_object* l_instReprStdGen___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instReprStdGen___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_instReprStdGen___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instReprStdGen___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instReprStdGen___closed__0 = (const lean_object*)&l_instReprStdGen___closed__0_value;
LEAN_EXPORT const lean_object* l_instReprStdGen = (const lean_object*)&l_instReprStdGen___closed__0_value;
static lean_once_cell_t l_stdNext___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__0;
static lean_once_cell_t l_stdNext___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__1;
static lean_once_cell_t l_stdNext___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__2;
static lean_once_cell_t l_stdNext___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__3;
static lean_once_cell_t l_stdNext___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__4;
static lean_once_cell_t l_stdNext___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__5;
static lean_once_cell_t l_stdNext___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__6;
static lean_once_cell_t l_stdNext___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__7;
static lean_once_cell_t l_stdNext___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__8;
static lean_once_cell_t l_stdNext___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__9;
static lean_once_cell_t l_stdNext___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_stdNext___closed__10;
LEAN_EXPORT lean_object* l_stdNext(lean_object*);
LEAN_EXPORT lean_object* l_stdSplit(lean_object*);
LEAN_EXPORT lean_object* l_instRandomGenStdGen___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_instRandomGenStdGen___lam__0___boxed(lean_object*);
static const lean_closure_object l_instRandomGenStdGen___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instRandomGenStdGen___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instRandomGenStdGen___closed__0 = (const lean_object*)&l_instRandomGenStdGen___closed__0_value;
static const lean_closure_object l_instRandomGenStdGen___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_stdNext, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instRandomGenStdGen___closed__1 = (const lean_object*)&l_instRandomGenStdGen___closed__1_value;
static const lean_closure_object l_instRandomGenStdGen___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_stdSplit, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instRandomGenStdGen___closed__2 = (const lean_object*)&l_instRandomGenStdGen___closed__2_value;
static const lean_ctor_object l_instRandomGenStdGen___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_instRandomGenStdGen___closed__0_value),((lean_object*)&l_instRandomGenStdGen___closed__1_value),((lean_object*)&l_instRandomGenStdGen___closed__2_value)}};
static const lean_object* l_instRandomGenStdGen___closed__3 = (const lean_object*)&l_instRandomGenStdGen___closed__3_value;
LEAN_EXPORT const lean_object* l_instRandomGenStdGen = (const lean_object*)&l_instRandomGenStdGen___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randNat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randNat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randNat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_randBool___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randBool___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randBool___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randBool(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__initFn_00___x40_Init_Data_Random_2456098205____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__initFn_00___x40_Init_Data_Random_2456098205____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_IO_stdGenRef;
LEAN_EXPORT lean_object* l_IO_setRandSeed(lean_object*);
LEAN_EXPORT lean_object* l_IO_setRandSeed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randNat___at___00IO_rand_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_randNat___at___00IO_rand_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_rand(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_rand___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_mkStdGen(lean_object* v_s_1_){
_start:
{
lean_object* v___x_2_; lean_object* v_q_3_; lean_object* v_s1_4_; lean_object* v___x_5_; lean_object* v_s2_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_2_ = lean_unsigned_to_nat(2147483562u);
v_q_3_ = lean_nat_div(v_s_1_, v___x_2_);
v_s1_4_ = lean_nat_mod(v_s_1_, v___x_2_);
v___x_5_ = lean_unsigned_to_nat(2147483398u);
v_s2_6_ = lean_nat_mod(v_q_3_, v___x_5_);
lean_dec(v_q_3_);
v___x_7_ = lean_unsigned_to_nat(1u);
v___x_8_ = lean_nat_add(v_s1_4_, v___x_7_);
lean_dec(v_s1_4_);
v___x_9_ = lean_nat_add(v_s2_6_, v___x_7_);
lean_dec(v_s2_6_);
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v___x_8_);
lean_ctor_set(v___x_10_, 1, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_mkStdGen___boxed(lean_object* v_s_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_mkStdGen(v_s_11_);
lean_dec(v_s_11_);
return v_res_12_;
}
}
static lean_object* _init_l_instInhabitedStdGen___closed__0(void){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_13_ = lean_unsigned_to_nat(0u);
v___x_14_ = l_mkStdGen(v___x_13_);
return v___x_14_;
}
}
static lean_object* _init_l_instInhabitedStdGen(void){
_start:
{
lean_object* v___x_15_; 
v___x_15_ = lean_obj_once(&l_instInhabitedStdGen___closed__0, &l_instInhabitedStdGen___closed__0_once, _init_l_instInhabitedStdGen___closed__0);
return v___x_15_;
}
}
static lean_object* _init_l_instReprStdGen___lam__0___closed__4(void){
_start:
{
lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_25_ = ((lean_object*)(l_instReprStdGen___lam__0___closed__0));
v___x_26_ = lean_string_length(v___x_25_);
return v___x_26_;
}
}
static lean_object* _init_l_instReprStdGen___lam__0___closed__5(void){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_obj_once(&l_instReprStdGen___lam__0___closed__4, &l_instReprStdGen___lam__0___closed__4_once, _init_l_instReprStdGen___lam__0___closed__4);
v___x_28_ = lean_nat_to_int(v___x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_instReprStdGen___lam__0(lean_object* v_x_33_, lean_object* v_x_34_){
_start:
{
lean_object* v_s1_35_; lean_object* v_s2_36_; lean_object* v___x_38_; uint8_t v_isShared_39_; uint8_t v_isSharedCheck_57_; 
v_s1_35_ = lean_ctor_get(v_x_33_, 0);
v_s2_36_ = lean_ctor_get(v_x_33_, 1);
v_isSharedCheck_57_ = !lean_is_exclusive(v_x_33_);
if (v_isSharedCheck_57_ == 0)
{
v___x_38_ = v_x_33_;
v_isShared_39_ = v_isSharedCheck_57_;
goto v_resetjp_37_;
}
else
{
lean_inc(v_s2_36_);
lean_inc(v_s1_35_);
lean_dec(v_x_33_);
v___x_38_ = lean_box(0);
v_isShared_39_ = v_isSharedCheck_57_;
goto v_resetjp_37_;
}
v_resetjp_37_:
{
lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_44_; 
v___x_40_ = l_Nat_reprFast(v_s1_35_);
v___x_41_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_41_, 0, v___x_40_);
v___x_42_ = ((lean_object*)(l_instReprStdGen___lam__0___closed__2));
if (v_isShared_39_ == 0)
{
lean_ctor_set_tag(v___x_38_, 5);
lean_ctor_set(v___x_38_, 1, v___x_42_);
lean_ctor_set(v___x_38_, 0, v___x_41_);
v___x_44_ = v___x_38_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_56_; 
v_reuseFailAlloc_56_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_56_, 0, v___x_41_);
lean_ctor_set(v_reuseFailAlloc_56_, 1, v___x_42_);
v___x_44_ = v_reuseFailAlloc_56_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; lean_object* v___x_55_; 
v___x_45_ = l_Nat_reprFast(v_s2_36_);
v___x_46_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_45_);
v___x_47_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_47_, 0, v___x_44_);
lean_ctor_set(v___x_47_, 1, v___x_46_);
v___x_48_ = lean_obj_once(&l_instReprStdGen___lam__0___closed__5, &l_instReprStdGen___lam__0___closed__5_once, _init_l_instReprStdGen___lam__0___closed__5);
v___x_49_ = ((lean_object*)(l_instReprStdGen___lam__0___closed__6));
v___x_50_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
lean_ctor_set(v___x_50_, 1, v___x_47_);
v___x_51_ = ((lean_object*)(l_instReprStdGen___lam__0___closed__7));
v___x_52_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_52_, 0, v___x_50_);
lean_ctor_set(v___x_52_, 1, v___x_51_);
v___x_53_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_53_, 0, v___x_48_);
lean_ctor_set(v___x_53_, 1, v___x_52_);
v___x_54_ = 0;
v___x_55_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_55_, 0, v___x_53_);
lean_ctor_set_uint8(v___x_55_, sizeof(void*)*1, v___x_54_);
return v___x_55_;
}
}
}
}
LEAN_EXPORT lean_object* l_instReprStdGen___lam__0___boxed(lean_object* v_x_58_, lean_object* v_x_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l_instReprStdGen___lam__0(v_x_58_, v_x_59_);
lean_dec(v_x_59_);
return v_res_60_;
}
}
static lean_object* _init_l_stdNext___closed__0(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = lean_nat_to_int(v___x_63_);
return v___x_64_;
}
}
static lean_object* _init_l_stdNext___closed__1(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(2147483562u);
v___x_66_ = lean_nat_to_int(v___x_65_);
return v___x_66_;
}
}
static lean_object* _init_l_stdNext___closed__2(void){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_unsigned_to_nat(40014u);
v___x_68_ = lean_nat_to_int(v___x_67_);
return v___x_68_;
}
}
static lean_object* _init_l_stdNext___closed__3(void){
_start:
{
lean_object* v___x_69_; lean_object* v___x_70_; 
v___x_69_ = lean_unsigned_to_nat(53668u);
v___x_70_ = lean_nat_to_int(v___x_69_);
return v___x_70_;
}
}
static lean_object* _init_l_stdNext___closed__4(void){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; 
v___x_71_ = lean_unsigned_to_nat(12211u);
v___x_72_ = lean_nat_to_int(v___x_71_);
return v___x_72_;
}
}
static lean_object* _init_l_stdNext___closed__5(void){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; 
v___x_73_ = lean_unsigned_to_nat(0u);
v___x_74_ = lean_nat_to_int(v___x_73_);
return v___x_74_;
}
}
static lean_object* _init_l_stdNext___closed__6(void){
_start:
{
lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_75_ = lean_unsigned_to_nat(40692u);
v___x_76_ = lean_nat_to_int(v___x_75_);
return v___x_76_;
}
}
static lean_object* _init_l_stdNext___closed__7(void){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_unsigned_to_nat(52774u);
v___x_78_ = lean_nat_to_int(v___x_77_);
return v___x_78_;
}
}
static lean_object* _init_l_stdNext___closed__8(void){
_start:
{
lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_79_ = lean_unsigned_to_nat(3791u);
v___x_80_ = lean_nat_to_int(v___x_79_);
return v___x_80_;
}
}
static lean_object* _init_l_stdNext___closed__9(void){
_start:
{
lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_81_ = lean_unsigned_to_nat(2147483399u);
v___x_82_ = lean_nat_to_int(v___x_81_);
return v___x_82_;
}
}
static lean_object* _init_l_stdNext___closed__10(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(2147483563u);
v___x_84_ = lean_nat_to_int(v___x_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_stdNext(lean_object* v_x_85_){
_start:
{
lean_object* v_s1_86_; lean_object* v_s2_87_; lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_150_; 
v_s1_86_ = lean_ctor_get(v_x_85_, 0);
v_s2_87_ = lean_ctor_get(v_x_85_, 1);
v_isSharedCheck_150_ = !lean_is_exclusive(v_x_85_);
if (v_isSharedCheck_150_ == 0)
{
v___x_89_ = v_x_85_;
v_isShared_90_ = v_isSharedCheck_150_;
goto v_resetjp_88_;
}
else
{
lean_inc(v_s2_87_);
lean_inc(v_s1_86_);
lean_dec(v_x_85_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_150_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
lean_object* v___y_92_; lean_object* v___y_93_; lean_object* v___y_94_; lean_object* v___y_100_; lean_object* v___y_101_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v_k_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v_s1_x27_124_; lean_object* v___x_125_; lean_object* v___y_127_; uint8_t v___x_145_; 
v___x_113_ = lean_unsigned_to_nat(53668u);
v___x_114_ = lean_nat_div(v_s1_86_, v___x_113_);
v_k_115_ = lean_nat_to_int(v___x_114_);
v___x_116_ = lean_obj_once(&l_stdNext___closed__2, &l_stdNext___closed__2_once, _init_l_stdNext___closed__2);
v___x_117_ = lean_nat_to_int(v_s1_86_);
v___x_118_ = lean_obj_once(&l_stdNext___closed__3, &l_stdNext___closed__3_once, _init_l_stdNext___closed__3);
v___x_119_ = lean_int_mul(v_k_115_, v___x_118_);
v___x_120_ = lean_int_sub(v___x_117_, v___x_119_);
lean_dec(v___x_119_);
lean_dec(v___x_117_);
v___x_121_ = lean_int_mul(v___x_116_, v___x_120_);
lean_dec(v___x_120_);
v___x_122_ = lean_obj_once(&l_stdNext___closed__4, &l_stdNext___closed__4_once, _init_l_stdNext___closed__4);
v___x_123_ = lean_int_mul(v_k_115_, v___x_122_);
lean_dec(v_k_115_);
v_s1_x27_124_ = lean_int_sub(v___x_121_, v___x_123_);
lean_dec(v___x_123_);
lean_dec(v___x_121_);
v___x_125_ = lean_obj_once(&l_stdNext___closed__5, &l_stdNext___closed__5_once, _init_l_stdNext___closed__5);
v___x_145_ = lean_int_dec_lt(v_s1_x27_124_, v___x_125_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; 
v___x_146_ = l_Int_toNat(v_s1_x27_124_);
lean_dec(v_s1_x27_124_);
v___y_127_ = v___x_146_;
goto v___jp_126_;
}
else
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_147_ = lean_obj_once(&l_stdNext___closed__10, &l_stdNext___closed__10_once, _init_l_stdNext___closed__10);
v___x_148_ = lean_int_add(v_s1_x27_124_, v___x_147_);
lean_dec(v_s1_x27_124_);
v___x_149_ = l_Int_toNat(v___x_148_);
lean_dec(v___x_148_);
v___y_127_ = v___x_149_;
goto v___jp_126_;
}
v___jp_91_:
{
lean_object* v___x_96_; 
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 1, v___y_92_);
lean_ctor_set(v___x_89_, 0, v___y_93_);
v___x_96_ = v___x_89_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_98_; 
v_reuseFailAlloc_98_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_98_, 0, v___y_93_);
lean_ctor_set(v_reuseFailAlloc_98_, 1, v___y_92_);
v___x_96_ = v_reuseFailAlloc_98_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_97_; 
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___y_94_);
lean_ctor_set(v___x_97_, 1, v___x_96_);
return v___x_97_;
}
}
v___jp_99_:
{
lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v_z_104_; lean_object* v___x_105_; uint8_t v___x_106_; 
lean_inc(v___y_100_);
v___x_102_ = lean_nat_to_int(v___y_100_);
lean_inc(v___y_101_);
v___x_103_ = lean_nat_to_int(v___y_101_);
v_z_104_ = lean_int_sub(v___x_102_, v___x_103_);
lean_dec(v___x_103_);
lean_dec(v___x_102_);
v___x_105_ = lean_obj_once(&l_stdNext___closed__0, &l_stdNext___closed__0_once, _init_l_stdNext___closed__0);
v___x_106_ = lean_int_dec_lt(v_z_104_, v___x_105_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_107_ = l_Int_toNat(v_z_104_);
lean_dec(v_z_104_);
v___x_108_ = lean_unsigned_to_nat(2147483562u);
v___x_109_ = lean_nat_mod(v___x_107_, v___x_108_);
lean_dec(v___x_107_);
v___y_92_ = v___y_101_;
v___y_93_ = v___y_100_;
v___y_94_ = v___x_109_;
goto v___jp_91_;
}
else
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; 
v___x_110_ = lean_obj_once(&l_stdNext___closed__1, &l_stdNext___closed__1_once, _init_l_stdNext___closed__1);
v___x_111_ = lean_int_add(v_z_104_, v___x_110_);
lean_dec(v_z_104_);
v___x_112_ = l_Int_toNat(v___x_111_);
lean_dec(v___x_111_);
v___y_92_ = v___y_101_;
v___y_93_ = v___y_100_;
v___y_94_ = v___x_112_;
goto v___jp_91_;
}
}
v___jp_126_:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v_k_x27_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v_s2_x27_139_; uint8_t v___x_140_; 
v___x_128_ = lean_unsigned_to_nat(52774u);
v___x_129_ = lean_nat_div(v_s2_87_, v___x_128_);
v_k_x27_130_ = lean_nat_to_int(v___x_129_);
v___x_131_ = lean_obj_once(&l_stdNext___closed__6, &l_stdNext___closed__6_once, _init_l_stdNext___closed__6);
v___x_132_ = lean_nat_to_int(v_s2_87_);
v___x_133_ = lean_obj_once(&l_stdNext___closed__7, &l_stdNext___closed__7_once, _init_l_stdNext___closed__7);
v___x_134_ = lean_int_mul(v_k_x27_130_, v___x_133_);
v___x_135_ = lean_int_sub(v___x_132_, v___x_134_);
lean_dec(v___x_134_);
lean_dec(v___x_132_);
v___x_136_ = lean_int_mul(v___x_131_, v___x_135_);
lean_dec(v___x_135_);
v___x_137_ = lean_obj_once(&l_stdNext___closed__8, &l_stdNext___closed__8_once, _init_l_stdNext___closed__8);
v___x_138_ = lean_int_mul(v_k_x27_130_, v___x_137_);
lean_dec(v_k_x27_130_);
v_s2_x27_139_ = lean_int_sub(v___x_136_, v___x_138_);
lean_dec(v___x_138_);
lean_dec(v___x_136_);
v___x_140_ = lean_int_dec_lt(v_s2_x27_139_, v___x_125_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; 
v___x_141_ = l_Int_toNat(v_s2_x27_139_);
lean_dec(v_s2_x27_139_);
v___y_100_ = v___y_127_;
v___y_101_ = v___x_141_;
goto v___jp_99_;
}
else
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_142_ = lean_obj_once(&l_stdNext___closed__9, &l_stdNext___closed__9_once, _init_l_stdNext___closed__9);
v___x_143_ = lean_int_add(v_s2_x27_139_, v___x_142_);
lean_dec(v_s2_x27_139_);
v___x_144_ = l_Int_toNat(v___x_143_);
lean_dec(v___x_143_);
v___y_100_ = v___y_127_;
v___y_101_ = v___x_144_;
goto v___jp_99_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_stdSplit(lean_object* v_x_151_){
_start:
{
lean_object* v_s1_152_; lean_object* v_s2_153_; lean_object* v___y_155_; lean_object* v___y_156_; lean_object* v___y_178_; lean_object* v___x_183_; uint8_t v___x_184_; 
v_s1_152_ = lean_ctor_get(v_x_151_, 0);
v_s2_153_ = lean_ctor_get(v_x_151_, 1);
v___x_183_ = lean_unsigned_to_nat(2147483562u);
v___x_184_ = lean_nat_dec_eq(v_s1_152_, v___x_183_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_185_ = lean_unsigned_to_nat(1u);
v___x_186_ = lean_nat_add(v_s1_152_, v___x_185_);
v___y_178_ = v___x_186_;
goto v___jp_177_;
}
else
{
lean_object* v___x_187_; 
v___x_187_ = lean_unsigned_to_nat(1u);
v___y_178_ = v___x_187_;
goto v___jp_177_;
}
v___jp_154_:
{
lean_object* v___x_157_; lean_object* v_snd_158_; lean_object* v___x_160_; uint8_t v_isShared_161_; uint8_t v_isSharedCheck_175_; 
v___x_157_ = l_stdNext(v_x_151_);
v_snd_158_ = lean_ctor_get(v___x_157_, 1);
v_isSharedCheck_175_ = !lean_is_exclusive(v___x_157_);
if (v_isSharedCheck_175_ == 0)
{
lean_object* v_unused_176_; 
v_unused_176_ = lean_ctor_get(v___x_157_, 0);
lean_dec(v_unused_176_);
v___x_160_ = v___x_157_;
v_isShared_161_ = v_isSharedCheck_175_;
goto v_resetjp_159_;
}
else
{
lean_inc(v_snd_158_);
lean_dec(v___x_157_);
v___x_160_ = lean_box(0);
v_isShared_161_ = v_isSharedCheck_175_;
goto v_resetjp_159_;
}
v_resetjp_159_:
{
lean_object* v_s1_162_; lean_object* v_s2_163_; lean_object* v___x_165_; uint8_t v_isShared_166_; uint8_t v_isSharedCheck_174_; 
v_s1_162_ = lean_ctor_get(v_snd_158_, 0);
v_s2_163_ = lean_ctor_get(v_snd_158_, 1);
v_isSharedCheck_174_ = !lean_is_exclusive(v_snd_158_);
if (v_isSharedCheck_174_ == 0)
{
v___x_165_ = v_snd_158_;
v_isShared_166_ = v_isSharedCheck_174_;
goto v_resetjp_164_;
}
else
{
lean_inc(v_s2_163_);
lean_inc(v_s1_162_);
lean_dec(v_snd_158_);
v___x_165_ = lean_box(0);
v_isShared_166_ = v_isSharedCheck_174_;
goto v_resetjp_164_;
}
v_resetjp_164_:
{
lean_object* v_leftG_168_; 
if (v_isShared_166_ == 0)
{
lean_ctor_set(v___x_165_, 0, v___y_155_);
v_leftG_168_ = v___x_165_;
goto v_reusejp_167_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___y_155_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v_s2_163_);
v_leftG_168_ = v_reuseFailAlloc_173_;
goto v_reusejp_167_;
}
v_reusejp_167_:
{
lean_object* v_rightG_169_; lean_object* v___x_171_; 
v_rightG_169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_rightG_169_, 0, v_s1_162_);
lean_ctor_set(v_rightG_169_, 1, v___y_156_);
if (v_isShared_161_ == 0)
{
lean_ctor_set(v___x_160_, 1, v_rightG_169_);
lean_ctor_set(v___x_160_, 0, v_leftG_168_);
v___x_171_ = v___x_160_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v_leftG_168_);
lean_ctor_set(v_reuseFailAlloc_172_, 1, v_rightG_169_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
return v___x_171_;
}
}
}
}
}
v___jp_177_:
{
lean_object* v___x_179_; uint8_t v___x_180_; 
v___x_179_ = lean_unsigned_to_nat(1u);
v___x_180_ = lean_nat_dec_eq(v_s2_153_, v___x_179_);
if (v___x_180_ == 0)
{
lean_object* v___x_181_; 
v___x_181_ = lean_nat_sub(v_s2_153_, v___x_179_);
v___y_155_ = v___y_178_;
v___y_156_ = v___x_181_;
goto v___jp_154_;
}
else
{
lean_object* v___x_182_; 
v___x_182_ = lean_unsigned_to_nat(2147483398u);
v___y_155_ = v___y_178_;
v___y_156_ = v___x_182_;
goto v___jp_154_;
}
}
}
}
LEAN_EXPORT lean_object* l_instRandomGenStdGen___lam__0(lean_object* v_x_188_){
_start:
{
lean_object* v___x_189_; 
v___x_189_ = ((lean_object*)(l_stdRange));
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_instRandomGenStdGen___lam__0___boxed(lean_object* v_x_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l_instRandomGenStdGen___lam__0(v_x_190_);
lean_dec_ref(v_x_190_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat___redArg(lean_object* v_range_200_, lean_object* v_next_201_, lean_object* v_split_202_, lean_object* v_genLo_203_, lean_object* v_genMag_204_, lean_object* v_x_205_, lean_object* v_fst_206_, lean_object* v_snd_207_){
_start:
{
lean_object* v_zero_208_; uint8_t v_isZero_209_; 
v_zero_208_ = lean_unsigned_to_nat(0u);
v_isZero_209_ = lean_nat_dec_eq(v_x_205_, v_zero_208_);
if (v_isZero_209_ == 1)
{
lean_object* v___s_210_; 
lean_dec(v_x_205_);
lean_dec_ref(v_next_201_);
v___s_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_210_, 0, v_fst_206_);
lean_ctor_set(v___s_210_, 1, v_snd_207_);
return v___s_210_;
}
else
{
lean_object* v___x_211_; lean_object* v_fst_212_; lean_object* v_snd_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v_v_x27_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
lean_inc_ref(v_next_201_);
v___x_211_ = lean_apply_1(v_next_201_, v_snd_207_);
v_fst_212_ = lean_ctor_get(v___x_211_, 0);
lean_inc(v_fst_212_);
v_snd_213_ = lean_ctor_get(v___x_211_, 1);
lean_inc(v_snd_213_);
lean_dec_ref(v___x_211_);
v___x_214_ = lean_nat_mul(v_fst_206_, v_genMag_204_);
lean_dec(v_fst_206_);
v___x_215_ = lean_nat_sub(v_fst_212_, v_genLo_203_);
lean_dec(v_fst_212_);
v_v_x27_216_ = lean_nat_add(v___x_214_, v___x_215_);
lean_dec(v___x_215_);
lean_dec(v___x_214_);
v___x_217_ = lean_nat_div(v_x_205_, v_genMag_204_);
lean_dec(v_x_205_);
v___x_218_ = lean_unsigned_to_nat(1u);
v___x_219_ = lean_nat_sub(v___x_217_, v___x_218_);
lean_dec(v___x_217_);
v_x_205_ = v___x_219_;
v_fst_206_ = v_v_x27_216_;
v_snd_207_ = v_snd_213_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat___redArg___boxed(lean_object* v_range_221_, lean_object* v_next_222_, lean_object* v_split_223_, lean_object* v_genLo_224_, lean_object* v_genMag_225_, lean_object* v_x_226_, lean_object* v_fst_227_, lean_object* v_snd_228_){
_start:
{
lean_object* v_res_229_; 
v_res_229_ = l___private_Init_Data_Random_0__randNatAux___flat___redArg(v_range_221_, v_next_222_, v_split_223_, v_genLo_224_, v_genMag_225_, v_x_226_, v_fst_227_, v_snd_228_);
lean_dec(v_genMag_225_);
lean_dec(v_genLo_224_);
lean_dec_ref(v_split_223_);
lean_dec_ref(v_range_221_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat(lean_object* v_gen_230_, lean_object* v_range_231_, lean_object* v_next_232_, lean_object* v_split_233_, lean_object* v_genLo_234_, lean_object* v_genMag_235_, lean_object* v_x_236_, lean_object* v_fst_237_, lean_object* v_snd_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l___private_Init_Data_Random_0__randNatAux___flat___redArg(v_range_231_, v_next_232_, v_split_233_, v_genLo_234_, v_genMag_235_, v_x_236_, v_fst_237_, v_snd_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___flat___boxed(lean_object* v_gen_240_, lean_object* v_range_241_, lean_object* v_next_242_, lean_object* v_split_243_, lean_object* v_genLo_244_, lean_object* v_genMag_245_, lean_object* v_x_246_, lean_object* v_fst_247_, lean_object* v_snd_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l___private_Init_Data_Random_0__randNatAux___flat(v_gen_240_, v_range_241_, v_next_242_, v_split_243_, v_genLo_244_, v_genMag_245_, v_x_246_, v_fst_247_, v_snd_248_);
lean_dec(v_genMag_245_);
lean_dec(v_genLo_244_);
lean_dec_ref(v_split_243_);
lean_dec_ref(v_range_241_);
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux(lean_object* v_gen_250_, lean_object* v_inst_251_, lean_object* v_genLo_252_, lean_object* v_genMag_253_, lean_object* v_x_254_, lean_object* v_x_255_){
_start:
{
lean_object* v___f_256_; lean_object* v___f_257_; lean_object* v___f_258_; lean_object* v___f_259_; lean_object* v___f_260_; lean_object* v___x_261_; 
v___f_256_ = lean_ctor_get(v_inst_251_, 0);
lean_inc_ref(v___f_256_);
v___f_257_ = lean_ctor_get(v_inst_251_, 1);
lean_inc_ref(v___f_257_);
v___f_258_ = lean_ctor_get(v_inst_251_, 2);
lean_inc_ref(v___f_258_);
lean_dec_ref(v_inst_251_);
v___f_259_ = lean_ctor_get(v_x_255_, 0);
lean_inc(v___f_259_);
v___f_260_ = lean_ctor_get(v_x_255_, 1);
lean_inc(v___f_260_);
lean_dec_ref(v_x_255_);
v___x_261_ = l___private_Init_Data_Random_0__randNatAux___flat___redArg(v___f_256_, v___f_257_, v___f_258_, v_genLo_252_, v_genMag_253_, v_x_254_, v___f_259_, v___f_260_);
lean_dec_ref(v___f_258_);
lean_dec_ref(v___f_256_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___boxed(lean_object* v_gen_262_, lean_object* v_inst_263_, lean_object* v_genLo_264_, lean_object* v_genMag_265_, lean_object* v_x_266_, lean_object* v_x_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l___private_Init_Data_Random_0__randNatAux(v_gen_262_, v_inst_263_, v_genLo_264_, v_genMag_265_, v_x_266_, v_x_267_);
lean_dec(v_genMag_265_);
lean_dec(v_genLo_264_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_randNat___redArg(lean_object* v_inst_269_, lean_object* v_g_270_, lean_object* v_lo_271_, lean_object* v_hi_272_){
_start:
{
lean_object* v___y_274_; lean_object* v___y_275_; uint8_t v___x_302_; lean_object* v___y_304_; 
v___x_302_ = lean_nat_dec_lt(v_hi_272_, v_lo_271_);
if (v___x_302_ == 0)
{
v___y_304_ = v_lo_271_;
goto v___jp_303_;
}
else
{
v___y_304_ = v_hi_272_;
goto v___jp_303_;
}
v___jp_273_:
{
lean_object* v_range_276_; lean_object* v_next_277_; lean_object* v_split_278_; lean_object* v___x_279_; lean_object* v_fst_280_; lean_object* v_snd_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v_genMag_284_; lean_object* v_q_285_; lean_object* v___x_286_; lean_object* v_k_287_; lean_object* v_tgtMag_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v_fst_291_; lean_object* v_snd_292_; lean_object* v___x_294_; uint8_t v_isShared_295_; uint8_t v_isSharedCheck_301_; 
v_range_276_ = lean_ctor_get(v_inst_269_, 0);
lean_inc_ref_n(v_range_276_, 2);
v_next_277_ = lean_ctor_get(v_inst_269_, 1);
lean_inc_ref(v_next_277_);
v_split_278_ = lean_ctor_get(v_inst_269_, 2);
lean_inc_ref(v_split_278_);
lean_dec_ref(v_inst_269_);
lean_inc(v_g_270_);
v___x_279_ = lean_apply_1(v_range_276_, v_g_270_);
v_fst_280_ = lean_ctor_get(v___x_279_, 0);
lean_inc(v_fst_280_);
v_snd_281_ = lean_ctor_get(v___x_279_, 1);
lean_inc(v_snd_281_);
lean_dec_ref(v___x_279_);
v___x_282_ = lean_nat_sub(v_snd_281_, v_fst_280_);
lean_dec(v_snd_281_);
v___x_283_ = lean_unsigned_to_nat(1u);
v_genMag_284_ = lean_nat_add(v___x_282_, v___x_283_);
lean_dec(v___x_282_);
v_q_285_ = lean_unsigned_to_nat(1000u);
v___x_286_ = lean_nat_sub(v___y_275_, v___y_274_);
v_k_287_ = lean_nat_add(v___x_286_, v___x_283_);
lean_dec(v___x_286_);
v_tgtMag_288_ = lean_nat_mul(v_k_287_, v_q_285_);
v___x_289_ = lean_unsigned_to_nat(0u);
v___x_290_ = l___private_Init_Data_Random_0__randNatAux___flat___redArg(v_range_276_, v_next_277_, v_split_278_, v_fst_280_, v_genMag_284_, v_tgtMag_288_, v___x_289_, v_g_270_);
lean_dec(v_genMag_284_);
lean_dec(v_fst_280_);
lean_dec_ref(v_split_278_);
lean_dec_ref(v_range_276_);
v_fst_291_ = lean_ctor_get(v___x_290_, 0);
v_snd_292_ = lean_ctor_get(v___x_290_, 1);
v_isSharedCheck_301_ = !lean_is_exclusive(v___x_290_);
if (v_isSharedCheck_301_ == 0)
{
v___x_294_ = v___x_290_;
v_isShared_295_ = v_isSharedCheck_301_;
goto v_resetjp_293_;
}
else
{
lean_inc(v_snd_292_);
lean_inc(v_fst_291_);
lean_dec(v___x_290_);
v___x_294_ = lean_box(0);
v_isShared_295_ = v_isSharedCheck_301_;
goto v_resetjp_293_;
}
v_resetjp_293_:
{
lean_object* v___x_296_; lean_object* v_v_x27_297_; lean_object* v___x_299_; 
v___x_296_ = lean_nat_mod(v_fst_291_, v_k_287_);
lean_dec(v_k_287_);
lean_dec(v_fst_291_);
v_v_x27_297_ = lean_nat_add(v___y_274_, v___x_296_);
lean_dec(v___x_296_);
if (v_isShared_295_ == 0)
{
lean_ctor_set(v___x_294_, 0, v_v_x27_297_);
v___x_299_ = v___x_294_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v_v_x27_297_);
lean_ctor_set(v_reuseFailAlloc_300_, 1, v_snd_292_);
v___x_299_ = v_reuseFailAlloc_300_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
return v___x_299_;
}
}
}
v___jp_303_:
{
if (v___x_302_ == 0)
{
v___y_274_ = v___y_304_;
v___y_275_ = v_hi_272_;
goto v___jp_273_;
}
else
{
v___y_274_ = v___y_304_;
v___y_275_ = v_lo_271_;
goto v___jp_273_;
}
}
}
}
LEAN_EXPORT lean_object* l_randNat___redArg___boxed(lean_object* v_inst_305_, lean_object* v_g_306_, lean_object* v_lo_307_, lean_object* v_hi_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l_randNat___redArg(v_inst_305_, v_g_306_, v_lo_307_, v_hi_308_);
lean_dec(v_hi_308_);
lean_dec(v_lo_307_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l_randNat(lean_object* v_gen_310_, lean_object* v_inst_311_, lean_object* v_g_312_, lean_object* v_lo_313_, lean_object* v_hi_314_){
_start:
{
lean_object* v___x_315_; 
v___x_315_ = l_randNat___redArg(v_inst_311_, v_g_312_, v_lo_313_, v_hi_314_);
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_randNat___boxed(lean_object* v_gen_316_, lean_object* v_inst_317_, lean_object* v_g_318_, lean_object* v_lo_319_, lean_object* v_hi_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_randNat(v_gen_316_, v_inst_317_, v_g_318_, v_lo_319_, v_hi_320_);
lean_dec(v_hi_320_);
lean_dec(v_lo_319_);
return v_res_321_;
}
}
LEAN_EXPORT lean_struct_u8_o l_randBool___redArg___unboxed(lean_object* v_inst_322_, lean_object* v_g_323_){
_start:
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v_fst_327_; lean_object* v_snd_328_; uint8_t v___x_329_; lean_struct_u8_o v___s_330_; 
v___x_324_ = lean_unsigned_to_nat(0u);
v___x_325_ = lean_unsigned_to_nat(1u);
v___x_326_ = l_randNat___redArg(v_inst_322_, v_g_323_, v___x_324_, v___x_325_);
v_fst_327_ = lean_ctor_get(v___x_326_, 0);
lean_inc(v_fst_327_);
v_snd_328_ = lean_ctor_get(v___x_326_, 1);
lean_inc(v_snd_328_);
lean_dec_ref(v___x_326_);
v___x_329_ = lean_nat_dec_eq(v_fst_327_, v___x_325_);
lean_dec(v_fst_327_);
v___s_330_.f0 = v___x_329_;
v___s_330_.f1 = v_snd_328_;
return v___s_330_;
}
}
LEAN_EXPORT lean_object* l_randBool___redArg(lean_object* v_inst_331_, lean_object* v_g_332_){
_start:
{
lean_struct_u8_o v___r_333_; uint8_t v___f_334_; lean_object* v___f_335_; lean_object* v___x_336_; lean_object* v___y_337_; 
v___r_333_ = l_randBool___redArg___unboxed(v_inst_331_, v_g_332_);
v___f_334_ = v___r_333_.f0;
v___f_335_ = v___r_333_.f1;
v___x_336_ = lean_box(v___f_334_);
v___y_337_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_337_, 0, v___x_336_);
lean_ctor_set(v___y_337_, 1, v___f_335_);
return v___y_337_;
}
}
LEAN_EXPORT lean_object* l_randBool___redArg___unboxed___boxed(lean_object* v_inst_338_, lean_object* v_g_339_){
_start:
{
lean_struct_u8_o v_res_340_; lean_object* v_r_341_; 
v_res_340_ = l_randBool___redArg___unboxed(v_inst_338_, v_g_339_);
v_r_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_341_, 0, lean_box(v_res_340_.f0));
lean_ctor_set(v_r_341_, 1, v_res_340_.f1);
return v_r_341_;
}
}
LEAN_EXPORT lean_object* l_randBool(lean_object* v_gen_342_, lean_object* v_inst_343_, lean_object* v_g_344_){
_start:
{
lean_object* v___x_345_; 
v___x_345_ = l_randBool___redArg(v_inst_343_, v_g_344_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__initFn_00___x40_Init_Data_Random_2456098205____hygCtx___hyg_2_(){
_start:
{
size_t v___x_347_; lean_object* v___x_348_; 
v___x_347_ = ((size_t)8ULL);
v___x_348_ = lean_io_get_random_bytes(v___x_347_);
if (lean_obj_tag(v___x_348_) == 0)
{
lean_object* v_a_349_; lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_360_; 
v_a_349_ = lean_ctor_get(v___x_348_, 0);
v_isSharedCheck_360_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_360_ == 0)
{
v___x_351_ = v___x_348_;
v_isShared_352_ = v_isSharedCheck_360_;
goto v_resetjp_350_;
}
else
{
lean_inc(v_a_349_);
lean_dec(v___x_348_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_360_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
uint64_t v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_358_; 
v___x_353_ = l_ByteArray_toUInt64LE_x21(v_a_349_);
lean_dec(v_a_349_);
v___x_354_ = lean_uint64_to_nat(v___x_353_);
v___x_355_ = l_mkStdGen(v___x_354_);
lean_dec(v___x_354_);
v___x_356_ = lean_st_mk_ref(v___x_355_);
if (v_isShared_352_ == 0)
{
lean_ctor_set(v___x_351_, 0, v___x_356_);
v___x_358_ = v___x_351_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v___x_356_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
}
else
{
lean_object* v_a_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_368_; 
v_a_361_ = lean_ctor_get(v___x_348_, 0);
v_isSharedCheck_368_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_368_ == 0)
{
v___x_363_ = v___x_348_;
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_a_361_);
lean_dec(v___x_348_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_366_; 
if (v_isShared_364_ == 0)
{
v___x_366_ = v___x_363_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v_a_361_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__initFn_00___x40_Init_Data_Random_2456098205____hygCtx___hyg_2____boxed(lean_object* v_a_369_){
_start:
{
lean_object* v_res_370_; 
v_res_370_ = l___private_Init_Data_Random_0__initFn_00___x40_Init_Data_Random_2456098205____hygCtx___hyg_2_();
return v_res_370_;
}
}
LEAN_EXPORT lean_object* l_IO_setRandSeed(lean_object* v_n_371_){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
v___x_373_ = l_IO_stdGenRef;
v___x_374_ = l_mkStdGen(v_n_371_);
v___x_375_ = lean_box(0);
v___x_376_ = lean_st_ref_swap(v___x_373_, v___x_374_);
lean_dec(v___x_376_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_IO_setRandSeed___boxed(lean_object* v_n_377_, lean_object* v_a_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l_IO_setRandSeed(v_n_377_);
lean_dec(v_n_377_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___flat(lean_object* v_genLo_380_, lean_object* v_genMag_381_, lean_object* v_x_382_, lean_object* v_fst_383_, lean_object* v_snd_384_){
_start:
{
lean_object* v_zero_385_; uint8_t v_isZero_386_; 
v_zero_385_ = lean_unsigned_to_nat(0u);
v_isZero_386_ = lean_nat_dec_eq(v_x_382_, v_zero_385_);
if (v_isZero_386_ == 1)
{
lean_object* v___s_387_; 
lean_dec(v_x_382_);
v___s_387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_387_, 0, v_fst_383_);
lean_ctor_set(v___s_387_, 1, v_snd_384_);
return v___s_387_;
}
else
{
lean_object* v___x_388_; lean_object* v_fst_389_; lean_object* v_snd_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v_v_x27_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_388_ = l_stdNext(v_snd_384_);
v_fst_389_ = lean_ctor_get(v___x_388_, 0);
lean_inc(v_fst_389_);
v_snd_390_ = lean_ctor_get(v___x_388_, 1);
lean_inc(v_snd_390_);
lean_dec_ref(v___x_388_);
v___x_391_ = lean_nat_mul(v_fst_383_, v_genMag_381_);
lean_dec(v_fst_383_);
v___x_392_ = lean_nat_sub(v_fst_389_, v_genLo_380_);
lean_dec(v_fst_389_);
v_v_x27_393_ = lean_nat_add(v___x_391_, v___x_392_);
lean_dec(v___x_392_);
lean_dec(v___x_391_);
v___x_394_ = lean_nat_div(v_x_382_, v_genMag_381_);
lean_dec(v_x_382_);
v___x_395_ = lean_unsigned_to_nat(1u);
v___x_396_ = lean_nat_sub(v___x_394_, v___x_395_);
lean_dec(v___x_394_);
v_x_382_ = v___x_396_;
v_fst_383_ = v_v_x27_393_;
v_snd_384_ = v_snd_390_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___flat___boxed(lean_object* v_genLo_398_, lean_object* v_genMag_399_, lean_object* v_x_400_, lean_object* v_fst_401_, lean_object* v_snd_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___flat(v_genLo_398_, v_genMag_399_, v_x_400_, v_fst_401_, v_snd_402_);
lean_dec(v_genMag_399_);
lean_dec(v_genLo_398_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l_randNat___at___00IO_rand_spec__0(lean_object* v_g_404_, lean_object* v_lo_405_, lean_object* v_hi_406_){
_start:
{
lean_object* v___y_408_; lean_object* v___y_409_; uint8_t v___x_433_; lean_object* v___y_435_; 
v___x_433_ = lean_nat_dec_lt(v_hi_406_, v_lo_405_);
if (v___x_433_ == 0)
{
v___y_435_ = v_lo_405_;
goto v___jp_434_;
}
else
{
v___y_435_ = v_hi_406_;
goto v___jp_434_;
}
v___jp_407_:
{
lean_object* v___x_410_; lean_object* v_fst_411_; lean_object* v_snd_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v_genMag_415_; lean_object* v_q_416_; lean_object* v___x_417_; lean_object* v_k_418_; lean_object* v_tgtMag_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v_fst_422_; lean_object* v_snd_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_432_; 
v___x_410_ = ((lean_object*)(l_stdRange));
v_fst_411_ = lean_ctor_get(v___x_410_, 0);
v_snd_412_ = lean_ctor_get(v___x_410_, 1);
v___x_413_ = lean_nat_sub(v_snd_412_, v_fst_411_);
v___x_414_ = lean_unsigned_to_nat(1u);
v_genMag_415_ = lean_nat_add(v___x_413_, v___x_414_);
lean_dec(v___x_413_);
v_q_416_ = lean_unsigned_to_nat(1000u);
v___x_417_ = lean_nat_sub(v___y_409_, v___y_408_);
v_k_418_ = lean_nat_add(v___x_417_, v___x_414_);
lean_dec(v___x_417_);
v_tgtMag_419_ = lean_nat_mul(v_k_418_, v_q_416_);
v___x_420_ = lean_unsigned_to_nat(0u);
v___x_421_ = l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___flat(v_fst_411_, v_genMag_415_, v_tgtMag_419_, v___x_420_, v_g_404_);
lean_dec(v_genMag_415_);
v_fst_422_ = lean_ctor_get(v___x_421_, 0);
v_snd_423_ = lean_ctor_get(v___x_421_, 1);
v_isSharedCheck_432_ = !lean_is_exclusive(v___x_421_);
if (v_isSharedCheck_432_ == 0)
{
v___x_425_ = v___x_421_;
v_isShared_426_ = v_isSharedCheck_432_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_snd_423_);
lean_inc(v_fst_422_);
lean_dec(v___x_421_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_432_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_427_; lean_object* v_v_x27_428_; lean_object* v___x_430_; 
v___x_427_ = lean_nat_mod(v_fst_422_, v_k_418_);
lean_dec(v_k_418_);
lean_dec(v_fst_422_);
v_v_x27_428_ = lean_nat_add(v___y_408_, v___x_427_);
lean_dec(v___x_427_);
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 0, v_v_x27_428_);
v___x_430_ = v___x_425_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_v_x27_428_);
lean_ctor_set(v_reuseFailAlloc_431_, 1, v_snd_423_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
}
v___jp_434_:
{
if (v___x_433_ == 0)
{
v___y_408_ = v___y_435_;
v___y_409_ = v_hi_406_;
goto v___jp_407_;
}
else
{
v___y_408_ = v___y_435_;
v___y_409_ = v_lo_405_;
goto v___jp_407_;
}
}
}
}
LEAN_EXPORT lean_object* l_randNat___at___00IO_rand_spec__0___boxed(lean_object* v_g_436_, lean_object* v_lo_437_, lean_object* v_hi_438_){
_start:
{
lean_object* v_res_439_; 
v_res_439_ = l_randNat___at___00IO_rand_spec__0(v_g_436_, v_lo_437_, v_hi_438_);
lean_dec(v_hi_438_);
lean_dec(v_lo_437_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l_IO_rand(lean_object* v_lo_440_, lean_object* v_hi_441_){
_start:
{
lean_object* v___x_443_; lean_object* v___x_444_; lean_object* v___x_445_; lean_object* v_fst_446_; lean_object* v_snd_447_; lean_object* v___x_448_; 
v___x_443_ = l_IO_stdGenRef;
v___x_444_ = lean_st_ref_get(v___x_443_);
v___x_445_ = l_randNat___at___00IO_rand_spec__0(v___x_444_, v_lo_440_, v_hi_441_);
v_fst_446_ = lean_ctor_get(v___x_445_, 0);
lean_inc(v_fst_446_);
v_snd_447_ = lean_ctor_get(v___x_445_, 1);
lean_inc(v_snd_447_);
lean_dec_ref(v___x_445_);
v___x_448_ = lean_st_ref_swap(v___x_443_, v_snd_447_);
lean_dec(v___x_448_);
return v_fst_446_;
}
}
LEAN_EXPORT lean_object* l_IO_rand___boxed(lean_object* v_lo_449_, lean_object* v_hi_450_, lean_object* v_a_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l_IO_rand(v_lo_449_, v_hi_450_);
lean_dec(v_hi_450_);
lean_dec(v_lo_449_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0(lean_object* v_genLo_453_, lean_object* v_genMag_454_, lean_object* v_x_455_, lean_object* v_x_456_){
_start:
{
lean_object* v___f_457_; lean_object* v___f_458_; lean_object* v___x_459_; 
v___f_457_ = lean_ctor_get(v_x_456_, 0);
lean_inc(v___f_457_);
v___f_458_ = lean_ctor_get(v_x_456_, 1);
lean_inc(v___f_458_);
lean_dec_ref(v_x_456_);
v___x_459_ = l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___flat(v_genLo_453_, v_genMag_454_, v_x_455_, v___f_457_, v___f_458_);
return v___x_459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0___boxed(lean_object* v_genLo_460_, lean_object* v_genMag_461_, lean_object* v_x_462_, lean_object* v_x_463_){
_start:
{
lean_object* v_res_464_; 
v_res_464_ = l___private_Init_Data_Random_0__randNatAux___at___00randNat___at___00IO_rand_spec__0_spec__0(v_genLo_460_, v_genMag_461_, v_x_462_, v_x_463_);
lean_dec(v_genMag_461_);
lean_dec(v_genLo_460_);
return v_res_464_;
}
}
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Extra(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Random(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_instInhabitedStdGen = _init_l_instInhabitedStdGen();
lean_mark_persistent(l_instInhabitedStdGen);
res = l___private_Init_Data_Random_0__initFn_00___x40_Init_Data_Random_2456098205____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_IO_stdGenRef = lean_io_result_get_value(res);
lean_mark_persistent(l_IO_stdGenRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Random(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Extra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Random(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Random(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Random(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Random(builtin);
}
#ifdef __cplusplus
}
#endif
