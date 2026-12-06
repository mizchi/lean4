// Lean compiler output
// Module: Lean.Compiler.LCNF.PublicDeclsExt
// Imports: public import Lean.Environment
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
lean_object* l_Lean_Environment_header(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l___private_Lean_Environment_0__Lean_takeNewEntriesRevUnsafe___redArg(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__2;
static const lean_ctor_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__4_value;
static const lean_string_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__5_value;
static const lean_string_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__6_value;
static const lean_string_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "mkOrderedDeclSetExt"};
static const lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__4_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__5_value),LEAN_SCALAR_PTR_LITERAL(68, 195, 72, 11, 109, 136, 143, 118)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value_aux_1),((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__6_value),LEAN_SCALAR_PTR_LITERAL(229, 76, 245, 57, 5, 8, 44, 184)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value_aux_2),((lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__7_value),LEAN_SCALAR_PTR_LITERAL(242, 189, 115, 64, 95, 206, 45, 68)}};
static const lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt();
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_PublicDeclsExt_3962556520____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_PublicDeclsExt_3962556520____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_publicDeclsExt;
static const lean_ctor_object l_Lean_Compiler_LCNF_isDeclPublic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_isDeclPublic___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_isDeclPublic___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_isDeclPublic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_unboxed"};
static const lean_object* l_Lean_Compiler_LCNF_isDeclPublic___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_isDeclPublic___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_isDeclPublic___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_boxed"};
static const lean_object* l_Lean_Compiler_LCNF_isDeclPublic___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_isDeclPublic___closed__2_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_isDeclPublic(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isDeclPublic___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_setDeclPublic___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_setDeclPublic(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___flat(lean_object* v_fst_1_, lean_object* v_snd_2_, lean_object* v_fst_3_, lean_object* v_snd_4_, lean_object* v_x_5_){
_start:
{
if (lean_obj_tag(v_x_5_) == 0)
{
lean_object* v___s_6_; 
v___s_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_6_, 0, v_fst_3_);
lean_ctor_set(v___s_6_, 1, v_snd_4_);
return v___s_6_;
}
else
{
lean_object* v_head_7_; lean_object* v_tail_8_; lean_object* v___x_10_; uint8_t v_isShared_11_; uint8_t v_isSharedCheck_21_; 
v_head_7_ = lean_ctor_get(v_x_5_, 0);
v_tail_8_ = lean_ctor_get(v_x_5_, 1);
v_isSharedCheck_21_ = !lean_is_exclusive(v_x_5_);
if (v_isSharedCheck_21_ == 0)
{
v___x_10_ = v_x_5_;
v_isShared_11_ = v_isSharedCheck_21_;
goto v_resetjp_9_;
}
else
{
lean_inc(v_tail_8_);
lean_inc(v_head_7_);
lean_dec(v_x_5_);
v___x_10_ = lean_box(0);
v_isShared_11_ = v_isSharedCheck_21_;
goto v_resetjp_9_;
}
v_resetjp_9_:
{
uint8_t v___x_12_; 
v___x_12_ = l_Lean_NameSet_contains(v_snd_4_, v_head_7_);
if (v___x_12_ == 0)
{
lean_object* v___x_14_; 
lean_inc(v_head_7_);
if (v_isShared_11_ == 0)
{
lean_ctor_set(v___x_10_, 1, v_fst_3_);
v___x_14_ = v___x_10_;
goto v_reusejp_13_;
}
else
{
lean_object* v_reuseFailAlloc_19_; 
v_reuseFailAlloc_19_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_19_, 0, v_head_7_);
lean_ctor_set(v_reuseFailAlloc_19_, 1, v_fst_3_);
v___x_14_ = v_reuseFailAlloc_19_;
goto v_reusejp_13_;
}
v_reusejp_13_:
{
uint8_t v___x_15_; 
v___x_15_ = l_Lean_NameSet_contains(v_snd_2_, v_head_7_);
if (v___x_15_ == 0)
{
lean_dec(v_head_7_);
v_fst_3_ = v___x_14_;
v_x_5_ = v_tail_8_;
goto _start;
}
else
{
lean_object* v___x_17_; 
v___x_17_ = l_Lean_NameSet_insert(v_snd_4_, v_head_7_);
v_fst_3_ = v___x_14_;
v_snd_4_ = v___x_17_;
v_x_5_ = v_tail_8_;
goto _start;
}
}
}
else
{
lean_del_object(v___x_10_);
lean_dec(v_head_7_);
v_x_5_ = v_tail_8_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___flat___boxed(lean_object* v_fst_22_, lean_object* v_snd_23_, lean_object* v_fst_24_, lean_object* v_snd_25_, lean_object* v_x_26_){
_start:
{
lean_object* v_res_27_; 
v_res_27_ = l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___flat(v_fst_22_, v_snd_23_, v_fst_24_, v_snd_25_, v_x_26_);
lean_dec(v_snd_23_);
lean_dec(v_fst_22_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__0(lean_object* v_oldState_28_, lean_object* v_newState_29_, lean_object* v_x_30_, lean_object* v_s_31_){
_start:
{
lean_object* v_fst_32_; lean_object* v_snd_33_; lean_object* v_fst_34_; lean_object* v___f_35_; lean_object* v___f_36_; lean_object* v_newEntries_37_; lean_object* v___x_38_; 
v_fst_32_ = lean_ctor_get(v_newState_29_, 0);
lean_inc_n(v_fst_32_, 2);
v_snd_33_ = lean_ctor_get(v_newState_29_, 1);
lean_inc(v_snd_33_);
lean_dec_ref(v_newState_29_);
v_fst_34_ = lean_ctor_get(v_oldState_28_, 0);
v___f_35_ = lean_ctor_get(v_s_31_, 0);
lean_inc(v___f_35_);
v___f_36_ = lean_ctor_get(v_s_31_, 1);
lean_inc(v___f_36_);
lean_dec_ref(v_s_31_);
v_newEntries_37_ = l___private_Lean_Environment_0__Lean_takeNewEntriesRevUnsafe___redArg(v_fst_32_, v_fst_34_);
v___x_38_ = l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___flat(v_fst_32_, v_snd_33_, v___f_35_, v___f_36_, v_newEntries_37_);
lean_dec(v_snd_33_);
lean_dec(v_fst_32_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__0___boxed(lean_object* v_oldState_39_, lean_object* v_newState_40_, lean_object* v_x_41_, lean_object* v_s_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__0(v_oldState_39_, v_newState_40_, v_x_41_, v_s_42_);
lean_dec(v_x_41_);
lean_dec_ref(v_oldState_39_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__1(lean_object* v___x_44_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_46_, 0, v___x_44_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__1___boxed(lean_object* v___x_47_, lean_object* v___y_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__1(v___x_47_);
return v_res_49_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__1(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_51_ = l_Lean_NameSet_empty;
v___x_52_ = lean_box(0);
v___x_53_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_53_, 0, v___x_52_);
lean_ctor_set(v___x_53_, 1, v___x_51_);
return v___x_53_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__2(void){
_start:
{
lean_object* v___x_54_; lean_object* v___f_55_; 
v___x_54_ = lean_obj_once(&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__1, &l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__1_once, _init_l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__1);
v___f_55_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___lam__1___boxed), 2, 1);
lean_closure_set(v___f_55_, 0, v___x_54_);
return v___f_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt(){
_start:
{
lean_object* v___f_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; lean_object* v___x_73_; 
v___f_68_ = lean_obj_once(&l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__2, &l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__2_once, _init_l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__2);
v___x_69_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__3));
v___x_70_ = lean_box(0);
v___x_71_ = ((lean_object*)(l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___closed__8));
v___x_72_ = 0;
v___x_73_ = l_Lean_registerEnvExtension___redArg(v___f_68_, v___x_69_, v___x_70_, v___x_71_, v___x_72_, v___x_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkOrderedDeclSetExt___boxed(lean_object* v_a_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lean_Compiler_LCNF_mkOrderedDeclSetExt();
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0(lean_object* v_newState_76_, lean_object* v_x_77_, lean_object* v_x_78_){
_start:
{
lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___f_81_; lean_object* v___f_82_; lean_object* v___x_83_; 
v___f_79_ = lean_ctor_get(v_newState_76_, 0);
v___f_80_ = lean_ctor_get(v_newState_76_, 1);
v___f_81_ = lean_ctor_get(v_x_77_, 0);
lean_inc(v___f_81_);
v___f_82_ = lean_ctor_get(v_x_77_, 1);
lean_inc(v___f_82_);
lean_dec_ref(v_x_77_);
v___x_83_ = l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___flat(v___f_79_, v___f_80_, v___f_81_, v___f_82_, v_x_78_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0___boxed(lean_object* v_newState_84_, lean_object* v_x_85_, lean_object* v_x_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_List_foldl___at___00Lean_Compiler_LCNF_mkOrderedDeclSetExt_spec__0(v_newState_84_, v_x_85_, v_x_86_);
lean_dec_ref(v_newState_84_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_PublicDeclsExt_3962556520____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_89_; 
v___x_89_ = l_Lean_Compiler_LCNF_mkOrderedDeclSetExt();
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_PublicDeclsExt_3962556520____hygCtx___hyg_2____boxed(lean_object* v_a_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_PublicDeclsExt_3962556520____hygCtx___hyg_2_();
return v_res_91_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_isDeclPublic(lean_object* v_env_97_, lean_object* v_declName_98_){
_start:
{
lean_object* v___x_99_; uint8_t v_isModule_100_; 
v___x_99_ = l_Lean_Environment_header(v_env_97_);
v_isModule_100_ = lean_ctor_get_uint8(v___x_99_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_99_);
if (v_isModule_100_ == 0)
{
uint8_t v___x_101_; 
lean_dec_ref(v_env_97_);
v___x_101_ = 1;
return v___x_101_;
}
else
{
lean_object* v___x_102_; uint8_t v___x_103_; lean_object* v___y_105_; lean_object* v___y_113_; lean_object* v_pre_114_; lean_object* v_str_115_; lean_object* v___y_119_; 
v___x_102_ = ((lean_object*)(l_Lean_Compiler_LCNF_isDeclPublic___closed__0));
v___x_103_ = 0;
if (lean_obj_tag(v_declName_98_) == 1)
{
lean_object* v_pre_122_; lean_object* v_str_123_; lean_object* v___x_124_; uint8_t v___x_125_; 
v_pre_122_ = lean_ctor_get(v_declName_98_, 0);
v_str_123_ = lean_ctor_get(v_declName_98_, 1);
v___x_124_ = ((lean_object*)(l_Lean_Compiler_LCNF_isDeclPublic___closed__2));
v___x_125_ = lean_string_dec_eq(v_str_123_, v___x_124_);
if (v___x_125_ == 0)
{
v___y_113_ = v_declName_98_;
v_pre_114_ = v_pre_122_;
v_str_115_ = v_str_123_;
goto v___jp_112_;
}
else
{
v___y_119_ = v_pre_122_;
goto v___jp_118_;
}
}
else
{
v___y_119_ = v_declName_98_;
goto v___jp_118_;
}
v___jp_104_:
{
lean_object* v___x_106_; lean_object* v_asyncMode_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v_snd_110_; uint8_t v___x_111_; 
v___x_106_ = l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_publicDeclsExt;
v_asyncMode_107_ = lean_ctor_get(v___x_106_, 2);
v___x_108_ = lean_box(0);
v___x_109_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_102_, v___x_106_, v_env_97_, v_asyncMode_107_, v___x_108_, v___x_103_);
v_snd_110_ = lean_ctor_get(v___x_109_, 1);
lean_inc(v_snd_110_);
lean_dec(v___x_109_);
v___x_111_ = l_Lean_NameSet_contains(v_snd_110_, v___y_105_);
lean_dec(v_snd_110_);
return v___x_111_;
}
v___jp_112_:
{
lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_116_ = ((lean_object*)(l_Lean_Compiler_LCNF_isDeclPublic___closed__1));
v___x_117_ = lean_string_dec_eq(v_str_115_, v___x_116_);
if (v___x_117_ == 0)
{
v___y_105_ = v___y_113_;
goto v___jp_104_;
}
else
{
v___y_105_ = v_pre_114_;
goto v___jp_104_;
}
}
v___jp_118_:
{
if (lean_obj_tag(v___y_119_) == 1)
{
lean_object* v_pre_120_; lean_object* v_str_121_; 
v_pre_120_ = lean_ctor_get(v___y_119_, 0);
v_str_121_ = lean_ctor_get(v___y_119_, 1);
v___y_113_ = v___y_119_;
v_pre_114_ = v_pre_120_;
v_str_115_ = v_str_121_;
goto v___jp_112_;
}
else
{
v___y_105_ = v___y_119_;
goto v___jp_104_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_isDeclPublic___boxed(lean_object* v_env_126_, lean_object* v_declName_127_){
_start:
{
uint8_t v_res_128_; lean_object* v_r_129_; 
v_res_128_ = l_Lean_Compiler_LCNF_isDeclPublic(v_env_126_, v_declName_127_);
lean_dec(v_declName_127_);
v_r_129_ = lean_box(v_res_128_);
return v_r_129_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_setDeclPublic___lam__0(lean_object* v_declName_130_, lean_object* v_s_131_){
_start:
{
lean_object* v_fst_132_; lean_object* v_snd_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_142_; 
v_fst_132_ = lean_ctor_get(v_s_131_, 0);
v_snd_133_ = lean_ctor_get(v_s_131_, 1);
v_isSharedCheck_142_ = !lean_is_exclusive(v_s_131_);
if (v_isSharedCheck_142_ == 0)
{
v___x_135_ = v_s_131_;
v_isShared_136_ = v_isSharedCheck_142_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_snd_133_);
lean_inc(v_fst_132_);
lean_dec(v_s_131_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_142_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_140_; 
lean_inc(v_declName_130_);
v___x_137_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_137_, 0, v_declName_130_);
lean_ctor_set(v___x_137_, 1, v_fst_132_);
v___x_138_ = l_Lean_NameSet_insert(v_snd_133_, v_declName_130_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v___x_138_);
lean_ctor_set(v___x_135_, 0, v___x_137_);
v___x_140_ = v___x_135_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v___x_137_);
lean_ctor_set(v_reuseFailAlloc_141_, 1, v___x_138_);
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_setDeclPublic(lean_object* v_env_143_, lean_object* v_declName_144_){
_start:
{
uint8_t v___x_145_; 
lean_inc_ref(v_env_143_);
v___x_145_ = l_Lean_Compiler_LCNF_isDeclPublic(v_env_143_, v_declName_144_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; lean_object* v_asyncMode_147_; uint8_t v_logWrites_148_; lean_object* v___f_149_; uint8_t v___x_150_; lean_object* v___x_151_; 
v___x_146_ = l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_publicDeclsExt;
v_asyncMode_147_ = lean_ctor_get(v___x_146_, 2);
v_logWrites_148_ = lean_ctor_get_uint8(v___x_146_, sizeof(void*)*6);
v___f_149_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_setDeclPublic___lam__0), 2, 1);
lean_closure_set(v___f_149_, 0, v_declName_144_);
v___x_150_ = 1;
v___x_151_ = lean_box(0);
if (v_logWrites_148_ == 0)
{
lean_object* v___x_152_; 
v___x_152_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_146_, v_env_143_, v___f_149_, v_asyncMode_147_, v___x_151_, v___x_150_);
return v___x_152_;
}
else
{
lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_153_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_146_, v_env_143_);
lean_dec_ref(v_env_143_);
v___x_154_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_146_, v___x_153_, v___f_149_, v_asyncMode_147_, v___x_151_, v___x_150_);
return v___x_154_;
}
}
else
{
lean_dec(v_declName_144_);
return v_env_143_;
}
}
}
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_PublicDeclsExt(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_PublicDeclsExt_3962556520____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_publicDeclsExt = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Compiler_LCNF_PublicDeclsExt_0__Lean_Compiler_LCNF_publicDeclsExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_PublicDeclsExt(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_PublicDeclsExt(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PublicDeclsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_PublicDeclsExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_PublicDeclsExt(builtin);
}
#ifdef __cplusplus
}
#endif
