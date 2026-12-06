// Lean compiler output
// Module: Lean.Data.UnionFind
// Imports: public import Init.Data.Array.Basic import Init.Data.Bool public import Init.Data.Iterators.Basic public import Init.Data.Iterators.Consumers.Monadic.Loop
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
typedef struct lean_struct_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; } lean_struct_o_o_o_u8;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_mark_linear(lean_object*);
static const lean_ctor_object l_Lean_UnionFind_instInhabitedNode_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_UnionFind_instInhabitedNode_default___closed__0 = (const lean_object*)&l_Lean_UnionFind_instInhabitedNode_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_UnionFind_instInhabitedNode_default = (const lean_object*)&l_Lean_UnionFind_instInhabitedNode_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_instInhabitedNode = (const lean_object*)&l_Lean_UnionFind_instInhabitedNode_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_UnionFind_emptyWithCapacity(lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_emptyWithCapacity___boxed(lean_object*);
static const lean_array_object l_Lean_UnionFind_instEmptyCollection___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_UnionFind_instEmptyCollection___closed__0 = (const lean_object*)&l_Lean_UnionFind_instEmptyCollection___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_UnionFind_instEmptyCollection = (const lean_object*)&l_Lean_UnionFind_instEmptyCollection___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_UnionFind_instInhabited = (const lean_object*)&l_Lean_UnionFind_instEmptyCollection___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_UnionFind_markLinear(lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_size(lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_size___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_push(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_node(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_node___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_parent(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_parent___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_rank(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_rank___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_next(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_next___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_find_x21___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_find_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_union_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_root_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_root_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Lean_UnionFind_checkEquiv_x21___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_checkEquiv_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_checkEquiv_x21___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_UnionFind_iterClassM___redArg___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClassM___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClassM___redArg___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClassM(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_UnionFind_iterClass___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClass(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClass___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_UnionFind_emptyWithCapacity(lean_object* v_n_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_mk_empty_array_with_capacity(v_n_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_emptyWithCapacity___boxed(lean_object* v_n_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_Lean_UnionFind_emptyWithCapacity(v_n_7_);
lean_dec(v_n_7_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_markLinear(lean_object* v_uf_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = lean_array_mark_linear(v_uf_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_size(lean_object* v_uf_15_){
_start:
{
lean_object* v___x_16_; 
v___x_16_ = lean_array_get_size(v_uf_15_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_size___boxed(lean_object* v_uf_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_UnionFind_size(v_uf_17_);
lean_dec_ref(v_uf_17_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_push(lean_object* v_uf_19_){
_start:
{
lean_object* v_newNode_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v_newNode_20_ = lean_array_get_size(v_uf_19_);
v___x_21_ = lean_unsigned_to_nat(0u);
v___x_22_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_22_, 0, v_newNode_20_);
lean_ctor_set(v___x_22_, 1, v___x_21_);
lean_ctor_set(v___x_22_, 2, v_newNode_20_);
v___x_23_ = lean_array_push(v_uf_19_, v___x_22_);
v___x_24_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_24_, 0, v___x_23_);
lean_ctor_set(v___x_24_, 1, v_newNode_20_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_node(lean_object* v_uf_25_, lean_object* v_node_26_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_28_ = lean_array_get_borrowed(v___x_27_, v_uf_25_, v_node_26_);
lean_inc(v___x_28_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_node___boxed(lean_object* v_uf_29_, lean_object* v_node_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l___private_Lean_Data_UnionFind_0__Lean_UnionFind_node(v_uf_29_, v_node_30_);
lean_dec(v_node_30_);
lean_dec_ref(v_uf_29_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_parent(lean_object* v_uf_32_, lean_object* v_node_33_){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v_parent_36_; 
v___x_34_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_35_ = lean_array_get_borrowed(v___x_34_, v_uf_32_, v_node_33_);
v_parent_36_ = lean_ctor_get(v___x_35_, 0);
lean_inc(v_parent_36_);
return v_parent_36_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_parent___boxed(lean_object* v_uf_37_, lean_object* v_node_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l___private_Lean_Data_UnionFind_0__Lean_UnionFind_parent(v_uf_37_, v_node_38_);
lean_dec(v_node_38_);
lean_dec_ref(v_uf_37_);
return v_res_39_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_rank(lean_object* v_uf_40_, lean_object* v_node_41_){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v_rank_44_; 
v___x_42_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_43_ = lean_array_get_borrowed(v___x_42_, v_uf_40_, v_node_41_);
v_rank_44_ = lean_ctor_get(v___x_43_, 1);
lean_inc(v_rank_44_);
return v_rank_44_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_UnionFind_0__Lean_UnionFind_rank___boxed(lean_object* v_uf_45_, lean_object* v_node_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l___private_Lean_Data_UnionFind_0__Lean_UnionFind_rank(v_uf_45_, v_node_46_);
lean_dec(v_node_46_);
lean_dec_ref(v_uf_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_next(lean_object* v_uf_48_, lean_object* v_node_49_){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v_next_52_; 
v___x_50_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_51_ = lean_array_get_borrowed(v___x_50_, v_uf_48_, v_node_49_);
v_next_52_ = lean_ctor_get(v___x_51_, 2);
lean_inc(v_next_52_);
return v_next_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_next___boxed(lean_object* v_uf_53_, lean_object* v_node_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Lean_UnionFind_next(v_uf_53_, v_node_54_);
lean_dec(v_node_54_);
lean_dec_ref(v_uf_53_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_find_x21___cold(lean_object* v_uf_56_, lean_object* v_eqc_57_){
_start:
{
lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v_parent_60_; uint8_t v___x_61_; 
v___x_58_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_59_ = lean_array_get_borrowed(v___x_58_, v_uf_56_, v_eqc_57_);
v_parent_60_ = lean_ctor_get(v___x_59_, 0);
v___x_61_ = lean_nat_dec_eq(v_parent_60_, v_eqc_57_);
if (v___x_61_ == 0)
{
lean_object* v___x_62_; uint8_t v___x_63_; 
lean_inc(v_parent_60_);
v___x_62_ = lean_array_get_size(v_uf_56_);
v___x_63_ = lean_nat_dec_lt(v_eqc_57_, v___x_62_);
if (v___x_63_ == 0)
{
lean_object* v___x_64_; 
lean_dec(v_eqc_57_);
v___x_64_ = l_Lean_UnionFind_find_x21(v_uf_56_, v_parent_60_);
return v___x_64_;
}
else
{
lean_object* v___x_65_; lean_object* v_parent_66_; lean_object* v_v_67_; lean_object* v_rank_68_; lean_object* v_next_69_; lean_object* v___x_71_; uint8_t v_isShared_72_; uint8_t v_isSharedCheck_80_; 
v___x_65_ = lean_array_get_borrowed(v___x_58_, v_uf_56_, v_parent_60_);
v_parent_66_ = lean_ctor_get(v___x_65_, 0);
lean_inc(v_parent_66_);
v_v_67_ = lean_array_fget(v_uf_56_, v_eqc_57_);
v_rank_68_ = lean_ctor_get(v_v_67_, 1);
v_next_69_ = lean_ctor_get(v_v_67_, 2);
v_isSharedCheck_80_ = !lean_is_exclusive(v_v_67_);
if (v_isSharedCheck_80_ == 0)
{
lean_object* v_unused_81_; 
v_unused_81_ = lean_ctor_get(v_v_67_, 0);
lean_dec(v_unused_81_);
v___x_71_ = v_v_67_;
v_isShared_72_ = v_isSharedCheck_80_;
goto v_resetjp_70_;
}
else
{
lean_inc(v_next_69_);
lean_inc(v_rank_68_);
lean_dec(v_v_67_);
v___x_71_ = lean_box(0);
v_isShared_72_ = v_isSharedCheck_80_;
goto v_resetjp_70_;
}
v_resetjp_70_:
{
lean_object* v___x_73_; lean_object* v_xs_x27_74_; lean_object* v___x_76_; 
v___x_73_ = lean_box(0);
v_xs_x27_74_ = lean_array_fset(v_uf_56_, v_eqc_57_, v___x_73_);
if (v_isShared_72_ == 0)
{
lean_ctor_set(v___x_71_, 0, v_parent_66_);
v___x_76_ = v___x_71_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_79_; 
v_reuseFailAlloc_79_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_79_, 0, v_parent_66_);
lean_ctor_set(v_reuseFailAlloc_79_, 1, v_rank_68_);
lean_ctor_set(v_reuseFailAlloc_79_, 2, v_next_69_);
v___x_76_ = v_reuseFailAlloc_79_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_array_fset(v_xs_x27_74_, v_eqc_57_, v___x_76_);
lean_dec(v_eqc_57_);
v___x_78_ = l_Lean_UnionFind_find_x21(v___x_77_, v_parent_60_);
return v___x_78_;
}
}
}
}
else
{
lean_object* v___x_82_; 
v___x_82_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_82_, 0, v_uf_56_);
lean_ctor_set(v___x_82_, 1, v_eqc_57_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_find_x21(lean_object* v_uf_83_, lean_object* v_eqc_84_){
_start:
{
lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_85_ = lean_array_get_size(v_uf_83_);
v___x_86_ = lean_nat_dec_lt(v_eqc_84_, v___x_85_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_UnionFind_find_x21___cold(v_uf_83_, v_eqc_84_);
return v___x_87_;
}
else
{
lean_object* v___x_88_; lean_object* v_parent_89_; uint8_t v___x_90_; 
v___x_88_ = lean_array_fget_borrowed(v_uf_83_, v_eqc_84_);
v_parent_89_ = lean_ctor_get(v___x_88_, 0);
v___x_90_ = lean_nat_dec_eq(v_parent_89_, v_eqc_84_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v_parent_93_; lean_object* v___x_95_; uint8_t v_isShared_96_; uint8_t v_isSharedCheck_106_; 
lean_inc(v_parent_89_);
v___x_91_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_92_ = lean_array_get(v___x_91_, v_uf_83_, v_parent_89_);
v_parent_93_ = lean_ctor_get(v___x_92_, 0);
v_isSharedCheck_106_ = !lean_is_exclusive(v___x_92_);
if (v_isSharedCheck_106_ == 0)
{
lean_object* v_unused_107_; lean_object* v_unused_108_; 
v_unused_107_ = lean_ctor_get(v___x_92_, 2);
lean_dec(v_unused_107_);
v_unused_108_ = lean_ctor_get(v___x_92_, 1);
lean_dec(v_unused_108_);
v___x_95_ = v___x_92_;
v_isShared_96_ = v_isSharedCheck_106_;
goto v_resetjp_94_;
}
else
{
lean_inc(v_parent_93_);
lean_dec(v___x_92_);
v___x_95_ = lean_box(0);
v_isShared_96_ = v_isSharedCheck_106_;
goto v_resetjp_94_;
}
v_resetjp_94_:
{
lean_object* v_rank_97_; lean_object* v_next_98_; lean_object* v___x_99_; lean_object* v_xs_x27_100_; lean_object* v___x_102_; 
v_rank_97_ = lean_ctor_get(v___x_88_, 1);
lean_inc(v_rank_97_);
v_next_98_ = lean_ctor_get(v___x_88_, 2);
lean_inc(v_next_98_);
v___x_99_ = lean_box(0);
v_xs_x27_100_ = lean_array_fset(v_uf_83_, v_eqc_84_, v___x_99_);
if (v_isShared_96_ == 0)
{
lean_ctor_set(v___x_95_, 2, v_next_98_);
lean_ctor_set(v___x_95_, 1, v_rank_97_);
v___x_102_ = v___x_95_;
goto v_reusejp_101_;
}
else
{
lean_object* v_reuseFailAlloc_105_; 
v_reuseFailAlloc_105_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_105_, 0, v_parent_93_);
lean_ctor_set(v_reuseFailAlloc_105_, 1, v_rank_97_);
lean_ctor_set(v_reuseFailAlloc_105_, 2, v_next_98_);
v___x_102_ = v_reuseFailAlloc_105_;
goto v_reusejp_101_;
}
v_reusejp_101_:
{
lean_object* v___x_103_; 
v___x_103_ = lean_array_fset(v_xs_x27_100_, v_eqc_84_, v___x_102_);
lean_dec(v_eqc_84_);
v_uf_83_ = v___x_103_;
v_eqc_84_ = v_parent_89_;
goto _start;
}
}
}
else
{
lean_object* v___x_109_; 
v___x_109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_109_, 0, v_uf_83_);
lean_ctor_set(v___x_109_, 1, v_eqc_84_);
return v___x_109_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_union_x21(lean_object* v_uf_110_, lean_object* v_eqc1_111_, lean_object* v_eqc2_112_){
_start:
{
lean_object* v___x_113_; lean_object* v_fst_114_; lean_object* v_snd_115_; lean_object* v___x_116_; lean_object* v_fst_117_; lean_object* v_snd_118_; uint8_t v___x_119_; 
v___x_113_ = l_Lean_UnionFind_find_x21(v_uf_110_, v_eqc1_111_);
v_fst_114_ = lean_ctor_get(v___x_113_, 0);
lean_inc(v_fst_114_);
v_snd_115_ = lean_ctor_get(v___x_113_, 1);
lean_inc(v_snd_115_);
lean_dec_ref(v___x_113_);
v___x_116_ = l_Lean_UnionFind_find_x21(v_fst_114_, v_eqc2_112_);
v_fst_117_ = lean_ctor_get(v___x_116_, 0);
lean_inc(v_fst_117_);
v_snd_118_ = lean_ctor_get(v___x_116_, 1);
lean_inc(v_snd_118_);
lean_dec_ref(v___x_116_);
v___x_119_ = lean_nat_dec_eq(v_snd_115_, v_snd_118_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; lean_object* v___x_121_; uint8_t v___x_122_; 
v___x_120_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_121_ = lean_array_get_size(v_fst_117_);
v___x_122_ = lean_nat_dec_lt(v_snd_115_, v___x_121_);
if (v___x_122_ == 0)
{
lean_object* v___x_123_; lean_object* v_rank_124_; lean_object* v_next_125_; lean_object* v___x_126_; lean_object* v_rank_127_; lean_object* v_next_128_; uint8_t v___x_129_; 
v___x_123_ = lean_array_get_borrowed(v___x_120_, v_fst_117_, v_snd_115_);
v_rank_124_ = lean_ctor_get(v___x_123_, 1);
v_next_125_ = lean_ctor_get(v___x_123_, 2);
v___x_126_ = lean_array_get_borrowed(v___x_120_, v_fst_117_, v_snd_118_);
v_rank_127_ = lean_ctor_get(v___x_126_, 1);
v_next_128_ = lean_ctor_get(v___x_126_, 2);
v___x_129_ = lean_nat_dec_lt(v_rank_124_, v_rank_127_);
if (v___x_129_ == 0)
{
uint8_t v___x_130_; lean_object* v_offset_131_; lean_object* v___y_133_; uint8_t v___x_151_; 
lean_inc(v_next_128_);
v___x_130_ = lean_nat_dec_eq(v_rank_124_, v_rank_127_);
v_offset_131_ = l_Bool_toNat(v___x_130_);
v___x_151_ = lean_nat_dec_lt(v_snd_118_, v___x_121_);
if (v___x_151_ == 0)
{
lean_dec(v_snd_118_);
v___y_133_ = v_fst_117_;
goto v___jp_132_;
}
else
{
lean_object* v_v_152_; lean_object* v_rank_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_163_; 
lean_inc(v_next_125_);
v_v_152_ = lean_array_fget(v_fst_117_, v_snd_118_);
v_rank_153_ = lean_ctor_get(v_v_152_, 1);
v_isSharedCheck_163_ = !lean_is_exclusive(v_v_152_);
if (v_isSharedCheck_163_ == 0)
{
lean_object* v_unused_164_; lean_object* v_unused_165_; 
v_unused_164_ = lean_ctor_get(v_v_152_, 2);
lean_dec(v_unused_164_);
v_unused_165_ = lean_ctor_get(v_v_152_, 0);
lean_dec(v_unused_165_);
v___x_155_ = v_v_152_;
v_isShared_156_ = v_isSharedCheck_163_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_rank_153_);
lean_dec(v_v_152_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_163_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_157_; lean_object* v_xs_x27_158_; lean_object* v___x_160_; 
v___x_157_ = lean_box(0);
v_xs_x27_158_ = lean_array_fset(v_fst_117_, v_snd_118_, v___x_157_);
lean_inc(v_snd_115_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 2, v_next_125_);
lean_ctor_set(v___x_155_, 0, v_snd_115_);
v___x_160_ = v___x_155_;
goto v_reusejp_159_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v_snd_115_);
lean_ctor_set(v_reuseFailAlloc_162_, 1, v_rank_153_);
lean_ctor_set(v_reuseFailAlloc_162_, 2, v_next_125_);
v___x_160_ = v_reuseFailAlloc_162_;
goto v_reusejp_159_;
}
v_reusejp_159_:
{
lean_object* v___x_161_; 
v___x_161_ = lean_array_fset(v_xs_x27_158_, v_snd_118_, v___x_160_);
lean_dec(v_snd_118_);
v___y_133_ = v___x_161_;
goto v___jp_132_;
}
}
}
v___jp_132_:
{
lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_134_ = lean_array_get_size(v___y_133_);
v___x_135_ = lean_nat_dec_lt(v_snd_115_, v___x_134_);
if (v___x_135_ == 0)
{
lean_dec(v_offset_131_);
lean_dec(v_next_128_);
lean_dec(v_snd_115_);
return v___y_133_;
}
else
{
lean_object* v_v_136_; lean_object* v_parent_137_; lean_object* v_rank_138_; lean_object* v___x_140_; uint8_t v_isShared_141_; uint8_t v_isSharedCheck_149_; 
v_v_136_ = lean_array_fget(v___y_133_, v_snd_115_);
v_parent_137_ = lean_ctor_get(v_v_136_, 0);
v_rank_138_ = lean_ctor_get(v_v_136_, 1);
v_isSharedCheck_149_ = !lean_is_exclusive(v_v_136_);
if (v_isSharedCheck_149_ == 0)
{
lean_object* v_unused_150_; 
v_unused_150_ = lean_ctor_get(v_v_136_, 2);
lean_dec(v_unused_150_);
v___x_140_ = v_v_136_;
v_isShared_141_ = v_isSharedCheck_149_;
goto v_resetjp_139_;
}
else
{
lean_inc(v_rank_138_);
lean_inc(v_parent_137_);
lean_dec(v_v_136_);
v___x_140_ = lean_box(0);
v_isShared_141_ = v_isSharedCheck_149_;
goto v_resetjp_139_;
}
v_resetjp_139_:
{
lean_object* v___x_142_; lean_object* v_xs_x27_143_; lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_142_ = lean_box(0);
v_xs_x27_143_ = lean_array_fset(v___y_133_, v_snd_115_, v___x_142_);
v___x_144_ = lean_nat_add(v_rank_138_, v_offset_131_);
lean_dec(v_offset_131_);
lean_dec(v_rank_138_);
if (v_isShared_141_ == 0)
{
lean_ctor_set(v___x_140_, 2, v_next_128_);
lean_ctor_set(v___x_140_, 1, v___x_144_);
v___x_146_ = v___x_140_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_parent_137_);
lean_ctor_set(v_reuseFailAlloc_148_, 1, v___x_144_);
lean_ctor_set(v_reuseFailAlloc_148_, 2, v_next_128_);
v___x_146_ = v_reuseFailAlloc_148_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; 
v___x_147_ = lean_array_fset(v_xs_x27_143_, v_snd_115_, v___x_146_);
lean_dec(v_snd_115_);
return v___x_147_;
}
}
}
}
}
else
{
lean_object* v___y_167_; 
lean_inc(v_next_125_);
if (v___x_122_ == 0)
{
lean_dec(v_snd_115_);
v___y_167_ = v_fst_117_;
goto v___jp_166_;
}
else
{
lean_object* v_v_184_; lean_object* v_rank_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_195_; 
lean_inc(v_next_128_);
v_v_184_ = lean_array_fget(v_fst_117_, v_snd_115_);
v_rank_185_ = lean_ctor_get(v_v_184_, 1);
v_isSharedCheck_195_ = !lean_is_exclusive(v_v_184_);
if (v_isSharedCheck_195_ == 0)
{
lean_object* v_unused_196_; lean_object* v_unused_197_; 
v_unused_196_ = lean_ctor_get(v_v_184_, 2);
lean_dec(v_unused_196_);
v_unused_197_ = lean_ctor_get(v_v_184_, 0);
lean_dec(v_unused_197_);
v___x_187_ = v_v_184_;
v_isShared_188_ = v_isSharedCheck_195_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_rank_185_);
lean_dec(v_v_184_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_195_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v___x_189_; lean_object* v_xs_x27_190_; lean_object* v___x_192_; 
v___x_189_ = lean_box(0);
v_xs_x27_190_ = lean_array_fset(v_fst_117_, v_snd_115_, v___x_189_);
lean_inc(v_snd_118_);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 2, v_next_128_);
lean_ctor_set(v___x_187_, 0, v_snd_118_);
v___x_192_ = v___x_187_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_snd_118_);
lean_ctor_set(v_reuseFailAlloc_194_, 1, v_rank_185_);
lean_ctor_set(v_reuseFailAlloc_194_, 2, v_next_128_);
v___x_192_ = v_reuseFailAlloc_194_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
lean_object* v___x_193_; 
v___x_193_ = lean_array_fset(v_xs_x27_190_, v_snd_115_, v___x_192_);
lean_dec(v_snd_115_);
v___y_167_ = v___x_193_;
goto v___jp_166_;
}
}
}
v___jp_166_:
{
lean_object* v___x_168_; uint8_t v___x_169_; 
v___x_168_ = lean_array_get_size(v___y_167_);
v___x_169_ = lean_nat_dec_lt(v_snd_118_, v___x_168_);
if (v___x_169_ == 0)
{
lean_dec(v_next_125_);
lean_dec(v_snd_118_);
return v___y_167_;
}
else
{
lean_object* v_v_170_; lean_object* v_parent_171_; lean_object* v_rank_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_182_; 
v_v_170_ = lean_array_fget(v___y_167_, v_snd_118_);
v_parent_171_ = lean_ctor_get(v_v_170_, 0);
v_rank_172_ = lean_ctor_get(v_v_170_, 1);
v_isSharedCheck_182_ = !lean_is_exclusive(v_v_170_);
if (v_isSharedCheck_182_ == 0)
{
lean_object* v_unused_183_; 
v_unused_183_ = lean_ctor_get(v_v_170_, 2);
lean_dec(v_unused_183_);
v___x_174_ = v_v_170_;
v_isShared_175_ = v_isSharedCheck_182_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_rank_172_);
lean_inc(v_parent_171_);
lean_dec(v_v_170_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_182_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
lean_object* v___x_176_; lean_object* v_xs_x27_177_; lean_object* v___x_179_; 
v___x_176_ = lean_box(0);
v_xs_x27_177_ = lean_array_fset(v___y_167_, v_snd_118_, v___x_176_);
if (v_isShared_175_ == 0)
{
lean_ctor_set(v___x_174_, 2, v_next_125_);
v___x_179_ = v___x_174_;
goto v_reusejp_178_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v_parent_171_);
lean_ctor_set(v_reuseFailAlloc_181_, 1, v_rank_172_);
lean_ctor_set(v_reuseFailAlloc_181_, 2, v_next_125_);
v___x_179_ = v_reuseFailAlloc_181_;
goto v_reusejp_178_;
}
v_reusejp_178_:
{
lean_object* v___x_180_; 
v___x_180_ = lean_array_fset(v_xs_x27_177_, v_snd_118_, v___x_179_);
lean_dec(v_snd_118_);
return v___x_180_;
}
}
}
}
}
}
else
{
lean_object* v___x_198_; lean_object* v_rank_199_; lean_object* v_next_200_; uint8_t v___x_201_; 
v___x_198_ = lean_array_fget_borrowed(v_fst_117_, v_snd_115_);
v_rank_199_ = lean_ctor_get(v___x_198_, 1);
v_next_200_ = lean_ctor_get(v___x_198_, 2);
v___x_201_ = lean_nat_dec_lt(v_snd_118_, v___x_121_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; lean_object* v_rank_203_; lean_object* v_next_204_; lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_266_; 
v___x_202_ = lean_array_get(v___x_120_, v_fst_117_, v_snd_118_);
v_rank_203_ = lean_ctor_get(v___x_202_, 1);
v_next_204_ = lean_ctor_get(v___x_202_, 2);
v_isSharedCheck_266_ = !lean_is_exclusive(v___x_202_);
if (v_isSharedCheck_266_ == 0)
{
lean_object* v_unused_267_; 
v_unused_267_ = lean_ctor_get(v___x_202_, 0);
lean_dec(v_unused_267_);
v___x_206_ = v___x_202_;
v_isShared_207_ = v_isSharedCheck_266_;
goto v_resetjp_205_;
}
else
{
lean_inc(v_next_204_);
lean_inc(v_rank_203_);
lean_dec(v___x_202_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_266_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
uint8_t v___x_208_; 
v___x_208_ = lean_nat_dec_lt(v_rank_199_, v_rank_203_);
if (v___x_208_ == 0)
{
uint8_t v___x_209_; lean_object* v_offset_210_; lean_object* v___y_212_; 
lean_del_object(v___x_206_);
v___x_209_ = lean_nat_dec_eq(v_rank_199_, v_rank_203_);
lean_dec(v_rank_203_);
v_offset_210_ = l_Bool_toNat(v___x_209_);
if (v___x_201_ == 0)
{
lean_dec(v_snd_118_);
v___y_212_ = v_fst_117_;
goto v___jp_211_;
}
else
{
lean_object* v_v_230_; lean_object* v_rank_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_241_; 
lean_inc(v_next_200_);
v_v_230_ = lean_array_fget(v_fst_117_, v_snd_118_);
v_rank_231_ = lean_ctor_get(v_v_230_, 1);
v_isSharedCheck_241_ = !lean_is_exclusive(v_v_230_);
if (v_isSharedCheck_241_ == 0)
{
lean_object* v_unused_242_; lean_object* v_unused_243_; 
v_unused_242_ = lean_ctor_get(v_v_230_, 2);
lean_dec(v_unused_242_);
v_unused_243_ = lean_ctor_get(v_v_230_, 0);
lean_dec(v_unused_243_);
v___x_233_ = v_v_230_;
v_isShared_234_ = v_isSharedCheck_241_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_rank_231_);
lean_dec(v_v_230_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_241_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v___x_235_; lean_object* v_xs_x27_236_; lean_object* v___x_238_; 
v___x_235_ = lean_box(0);
v_xs_x27_236_ = lean_array_fset(v_fst_117_, v_snd_118_, v___x_235_);
lean_inc(v_snd_115_);
if (v_isShared_234_ == 0)
{
lean_ctor_set(v___x_233_, 2, v_next_200_);
lean_ctor_set(v___x_233_, 0, v_snd_115_);
v___x_238_ = v___x_233_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v_snd_115_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v_rank_231_);
lean_ctor_set(v_reuseFailAlloc_240_, 2, v_next_200_);
v___x_238_ = v_reuseFailAlloc_240_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
lean_object* v___x_239_; 
v___x_239_ = lean_array_fset(v_xs_x27_236_, v_snd_118_, v___x_238_);
lean_dec(v_snd_118_);
v___y_212_ = v___x_239_;
goto v___jp_211_;
}
}
}
v___jp_211_:
{
lean_object* v___x_213_; uint8_t v___x_214_; 
v___x_213_ = lean_array_get_size(v___y_212_);
v___x_214_ = lean_nat_dec_lt(v_snd_115_, v___x_213_);
if (v___x_214_ == 0)
{
lean_dec(v_offset_210_);
lean_dec(v_next_204_);
lean_dec(v_snd_115_);
return v___y_212_;
}
else
{
lean_object* v_v_215_; lean_object* v_parent_216_; lean_object* v_rank_217_; lean_object* v___x_219_; uint8_t v_isShared_220_; uint8_t v_isSharedCheck_228_; 
v_v_215_ = lean_array_fget(v___y_212_, v_snd_115_);
v_parent_216_ = lean_ctor_get(v_v_215_, 0);
v_rank_217_ = lean_ctor_get(v_v_215_, 1);
v_isSharedCheck_228_ = !lean_is_exclusive(v_v_215_);
if (v_isSharedCheck_228_ == 0)
{
lean_object* v_unused_229_; 
v_unused_229_ = lean_ctor_get(v_v_215_, 2);
lean_dec(v_unused_229_);
v___x_219_ = v_v_215_;
v_isShared_220_ = v_isSharedCheck_228_;
goto v_resetjp_218_;
}
else
{
lean_inc(v_rank_217_);
lean_inc(v_parent_216_);
lean_dec(v_v_215_);
v___x_219_ = lean_box(0);
v_isShared_220_ = v_isSharedCheck_228_;
goto v_resetjp_218_;
}
v_resetjp_218_:
{
lean_object* v___x_221_; lean_object* v_xs_x27_222_; lean_object* v___x_223_; lean_object* v___x_225_; 
v___x_221_ = lean_box(0);
v_xs_x27_222_ = lean_array_fset(v___y_212_, v_snd_115_, v___x_221_);
v___x_223_ = lean_nat_add(v_rank_217_, v_offset_210_);
lean_dec(v_offset_210_);
lean_dec(v_rank_217_);
if (v_isShared_220_ == 0)
{
lean_ctor_set(v___x_219_, 2, v_next_204_);
lean_ctor_set(v___x_219_, 1, v___x_223_);
v___x_225_ = v___x_219_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_227_; 
v_reuseFailAlloc_227_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_227_, 0, v_parent_216_);
lean_ctor_set(v_reuseFailAlloc_227_, 1, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_227_, 2, v_next_204_);
v___x_225_ = v_reuseFailAlloc_227_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
lean_object* v___x_226_; 
v___x_226_ = lean_array_fset(v_xs_x27_222_, v_snd_115_, v___x_225_);
lean_dec(v_snd_115_);
return v___x_226_;
}
}
}
}
}
else
{
lean_object* v_rank_244_; lean_object* v___x_245_; lean_object* v_xs_x27_246_; lean_object* v___x_248_; 
lean_inc(v_next_200_);
lean_dec(v_rank_203_);
v_rank_244_ = lean_ctor_get(v___x_198_, 1);
lean_inc(v_rank_244_);
v___x_245_ = lean_box(0);
v_xs_x27_246_ = lean_array_fset(v_fst_117_, v_snd_115_, v___x_245_);
lean_inc(v_snd_118_);
if (v_isShared_207_ == 0)
{
lean_ctor_set(v___x_206_, 1, v_rank_244_);
lean_ctor_set(v___x_206_, 0, v_snd_118_);
v___x_248_ = v___x_206_;
goto v_reusejp_247_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_snd_118_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v_rank_244_);
lean_ctor_set(v_reuseFailAlloc_265_, 2, v_next_204_);
v___x_248_ = v_reuseFailAlloc_265_;
goto v_reusejp_247_;
}
v_reusejp_247_:
{
lean_object* v___x_249_; lean_object* v___x_250_; uint8_t v___x_251_; 
v___x_249_ = lean_array_fset(v_xs_x27_246_, v_snd_115_, v___x_248_);
lean_dec(v_snd_115_);
v___x_250_ = lean_array_get_size(v___x_249_);
v___x_251_ = lean_nat_dec_lt(v_snd_118_, v___x_250_);
if (v___x_251_ == 0)
{
lean_dec(v_next_200_);
lean_dec(v_snd_118_);
return v___x_249_;
}
else
{
lean_object* v_v_252_; lean_object* v_parent_253_; lean_object* v_rank_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_263_; 
v_v_252_ = lean_array_fget(v___x_249_, v_snd_118_);
v_parent_253_ = lean_ctor_get(v_v_252_, 0);
v_rank_254_ = lean_ctor_get(v_v_252_, 1);
v_isSharedCheck_263_ = !lean_is_exclusive(v_v_252_);
if (v_isSharedCheck_263_ == 0)
{
lean_object* v_unused_264_; 
v_unused_264_ = lean_ctor_get(v_v_252_, 2);
lean_dec(v_unused_264_);
v___x_256_ = v_v_252_;
v_isShared_257_ = v_isSharedCheck_263_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_rank_254_);
lean_inc(v_parent_253_);
lean_dec(v_v_252_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_263_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v_xs_x27_258_; lean_object* v___x_260_; 
v_xs_x27_258_ = lean_array_fset(v___x_249_, v_snd_118_, v___x_245_);
if (v_isShared_257_ == 0)
{
lean_ctor_set(v___x_256_, 2, v_next_200_);
v___x_260_ = v___x_256_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v_parent_253_);
lean_ctor_set(v_reuseFailAlloc_262_, 1, v_rank_254_);
lean_ctor_set(v_reuseFailAlloc_262_, 2, v_next_200_);
v___x_260_ = v_reuseFailAlloc_262_;
goto v_reusejp_259_;
}
v_reusejp_259_:
{
lean_object* v___x_261_; 
v___x_261_ = lean_array_fset(v_xs_x27_258_, v_snd_118_, v___x_260_);
lean_dec(v_snd_118_);
return v___x_261_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_268_; lean_object* v_rank_269_; lean_object* v_next_270_; uint8_t v___x_271_; 
lean_inc(v_next_200_);
v___x_268_ = lean_array_fget(v_fst_117_, v_snd_118_);
v_rank_269_ = lean_ctor_get(v___x_268_, 1);
v_next_270_ = lean_ctor_get(v___x_268_, 2);
lean_inc(v_next_270_);
v___x_271_ = lean_nat_dec_lt(v_rank_199_, v_rank_269_);
if (v___x_271_ == 0)
{
lean_object* v_rank_272_; lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_300_; 
lean_inc(v_rank_269_);
lean_inc(v_rank_199_);
v_rank_272_ = lean_ctor_get(v___x_268_, 1);
v_isSharedCheck_300_ = !lean_is_exclusive(v___x_268_);
if (v_isSharedCheck_300_ == 0)
{
lean_object* v_unused_301_; lean_object* v_unused_302_; 
v_unused_301_ = lean_ctor_get(v___x_268_, 2);
lean_dec(v_unused_301_);
v_unused_302_ = lean_ctor_get(v___x_268_, 0);
lean_dec(v_unused_302_);
v___x_274_ = v___x_268_;
v_isShared_275_ = v_isSharedCheck_300_;
goto v_resetjp_273_;
}
else
{
lean_inc(v_rank_272_);
lean_dec(v___x_268_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_300_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v___x_276_; lean_object* v_xs_x27_277_; lean_object* v___x_279_; 
v___x_276_ = lean_box(0);
v_xs_x27_277_ = lean_array_fset(v_fst_117_, v_snd_118_, v___x_276_);
lean_inc(v_snd_115_);
if (v_isShared_275_ == 0)
{
lean_ctor_set(v___x_274_, 2, v_next_200_);
lean_ctor_set(v___x_274_, 0, v_snd_115_);
v___x_279_ = v___x_274_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v_snd_115_);
lean_ctor_set(v_reuseFailAlloc_299_, 1, v_rank_272_);
lean_ctor_set(v_reuseFailAlloc_299_, 2, v_next_200_);
v___x_279_ = v_reuseFailAlloc_299_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
lean_object* v___x_280_; lean_object* v___x_281_; uint8_t v___x_282_; 
v___x_280_ = lean_array_fset(v_xs_x27_277_, v_snd_118_, v___x_279_);
lean_dec(v_snd_118_);
v___x_281_ = lean_array_get_size(v___x_280_);
v___x_282_ = lean_nat_dec_lt(v_snd_115_, v___x_281_);
if (v___x_282_ == 0)
{
lean_dec(v_next_270_);
lean_dec(v_rank_269_);
lean_dec(v_rank_199_);
lean_dec(v_snd_115_);
return v___x_280_;
}
else
{
lean_object* v_v_283_; lean_object* v_parent_284_; lean_object* v_rank_285_; lean_object* v___x_287_; uint8_t v_isShared_288_; uint8_t v_isSharedCheck_297_; 
v_v_283_ = lean_array_fget(v___x_280_, v_snd_115_);
v_parent_284_ = lean_ctor_get(v_v_283_, 0);
v_rank_285_ = lean_ctor_get(v_v_283_, 1);
v_isSharedCheck_297_ = !lean_is_exclusive(v_v_283_);
if (v_isSharedCheck_297_ == 0)
{
lean_object* v_unused_298_; 
v_unused_298_ = lean_ctor_get(v_v_283_, 2);
lean_dec(v_unused_298_);
v___x_287_ = v_v_283_;
v_isShared_288_ = v_isSharedCheck_297_;
goto v_resetjp_286_;
}
else
{
lean_inc(v_rank_285_);
lean_inc(v_parent_284_);
lean_dec(v_v_283_);
v___x_287_ = lean_box(0);
v_isShared_288_ = v_isSharedCheck_297_;
goto v_resetjp_286_;
}
v_resetjp_286_:
{
uint8_t v___x_289_; lean_object* v_offset_290_; lean_object* v_xs_x27_291_; lean_object* v___x_292_; lean_object* v___x_294_; 
v___x_289_ = lean_nat_dec_eq(v_rank_199_, v_rank_269_);
lean_dec(v_rank_269_);
lean_dec(v_rank_199_);
v_offset_290_ = l_Bool_toNat(v___x_289_);
v_xs_x27_291_ = lean_array_fset(v___x_280_, v_snd_115_, v___x_276_);
v___x_292_ = lean_nat_add(v_rank_285_, v_offset_290_);
lean_dec(v_offset_290_);
lean_dec(v_rank_285_);
if (v_isShared_288_ == 0)
{
lean_ctor_set(v___x_287_, 2, v_next_270_);
lean_ctor_set(v___x_287_, 1, v___x_292_);
v___x_294_ = v___x_287_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v_parent_284_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v___x_292_);
lean_ctor_set(v_reuseFailAlloc_296_, 2, v_next_270_);
v___x_294_ = v_reuseFailAlloc_296_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
lean_object* v___x_295_; 
v___x_295_ = lean_array_fset(v_xs_x27_291_, v_snd_115_, v___x_294_);
lean_dec(v_snd_115_);
return v___x_295_;
}
}
}
}
}
}
else
{
lean_object* v___x_304_; uint8_t v_isShared_305_; uint8_t v_isSharedCheck_328_; 
v_isSharedCheck_328_ = !lean_is_exclusive(v___x_268_);
if (v_isSharedCheck_328_ == 0)
{
lean_object* v_unused_329_; lean_object* v_unused_330_; lean_object* v_unused_331_; 
v_unused_329_ = lean_ctor_get(v___x_268_, 2);
lean_dec(v_unused_329_);
v_unused_330_ = lean_ctor_get(v___x_268_, 1);
lean_dec(v_unused_330_);
v_unused_331_ = lean_ctor_get(v___x_268_, 0);
lean_dec(v_unused_331_);
v___x_304_ = v___x_268_;
v_isShared_305_ = v_isSharedCheck_328_;
goto v_resetjp_303_;
}
else
{
lean_dec(v___x_268_);
v___x_304_ = lean_box(0);
v_isShared_305_ = v_isSharedCheck_328_;
goto v_resetjp_303_;
}
v_resetjp_303_:
{
lean_object* v_rank_306_; lean_object* v___x_307_; lean_object* v_xs_x27_308_; lean_object* v___x_310_; 
v_rank_306_ = lean_ctor_get(v___x_198_, 1);
lean_inc(v_rank_306_);
v___x_307_ = lean_box(0);
v_xs_x27_308_ = lean_array_fset(v_fst_117_, v_snd_115_, v___x_307_);
lean_inc(v_snd_118_);
if (v_isShared_305_ == 0)
{
lean_ctor_set(v___x_304_, 1, v_rank_306_);
lean_ctor_set(v___x_304_, 0, v_snd_118_);
v___x_310_ = v___x_304_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_327_; 
v_reuseFailAlloc_327_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_327_, 0, v_snd_118_);
lean_ctor_set(v_reuseFailAlloc_327_, 1, v_rank_306_);
lean_ctor_set(v_reuseFailAlloc_327_, 2, v_next_270_);
v___x_310_ = v_reuseFailAlloc_327_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
lean_object* v___x_311_; lean_object* v___x_312_; uint8_t v___x_313_; 
v___x_311_ = lean_array_fset(v_xs_x27_308_, v_snd_115_, v___x_310_);
lean_dec(v_snd_115_);
v___x_312_ = lean_array_get_size(v___x_311_);
v___x_313_ = lean_nat_dec_lt(v_snd_118_, v___x_312_);
if (v___x_313_ == 0)
{
lean_dec(v_next_200_);
lean_dec(v_snd_118_);
return v___x_311_;
}
else
{
lean_object* v_v_314_; lean_object* v_parent_315_; lean_object* v_rank_316_; lean_object* v___x_318_; uint8_t v_isShared_319_; uint8_t v_isSharedCheck_325_; 
v_v_314_ = lean_array_fget(v___x_311_, v_snd_118_);
v_parent_315_ = lean_ctor_get(v_v_314_, 0);
v_rank_316_ = lean_ctor_get(v_v_314_, 1);
v_isSharedCheck_325_ = !lean_is_exclusive(v_v_314_);
if (v_isSharedCheck_325_ == 0)
{
lean_object* v_unused_326_; 
v_unused_326_ = lean_ctor_get(v_v_314_, 2);
lean_dec(v_unused_326_);
v___x_318_ = v_v_314_;
v_isShared_319_ = v_isSharedCheck_325_;
goto v_resetjp_317_;
}
else
{
lean_inc(v_rank_316_);
lean_inc(v_parent_315_);
lean_dec(v_v_314_);
v___x_318_ = lean_box(0);
v_isShared_319_ = v_isSharedCheck_325_;
goto v_resetjp_317_;
}
v_resetjp_317_:
{
lean_object* v_xs_x27_320_; lean_object* v___x_322_; 
v_xs_x27_320_ = lean_array_fset(v___x_311_, v_snd_118_, v___x_307_);
if (v_isShared_319_ == 0)
{
lean_ctor_set(v___x_318_, 2, v_next_200_);
v___x_322_ = v___x_318_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v_parent_315_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v_rank_316_);
lean_ctor_set(v_reuseFailAlloc_324_, 2, v_next_200_);
v___x_322_ = v_reuseFailAlloc_324_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
lean_object* v___x_323_; 
v___x_323_ = lean_array_fset(v_xs_x27_320_, v_snd_118_, v___x_322_);
lean_dec(v_snd_118_);
return v___x_323_;
}
}
}
}
}
}
}
}
}
else
{
lean_dec(v_snd_118_);
lean_dec(v_snd_115_);
return v_fst_117_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_root_x21(lean_object* v_uf_332_, lean_object* v_eqc_333_){
_start:
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v_parent_336_; uint8_t v___x_337_; 
v___x_334_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_335_ = lean_array_get_borrowed(v___x_334_, v_uf_332_, v_eqc_333_);
v_parent_336_ = lean_ctor_get(v___x_335_, 0);
v___x_337_ = lean_nat_dec_eq(v_eqc_333_, v_parent_336_);
if (v___x_337_ == 0)
{
v_eqc_333_ = v_parent_336_;
goto _start;
}
else
{
lean_inc(v_eqc_333_);
return v_eqc_333_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_root_x21___boxed(lean_object* v_uf_339_, lean_object* v_eqc_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Lean_UnionFind_root_x21(v_uf_339_, v_eqc_340_);
lean_dec(v_eqc_340_);
lean_dec_ref(v_uf_339_);
return v_res_341_;
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lean_UnionFind_checkEquiv_x21___unboxed(lean_object* v_uf_342_, lean_object* v_eqc1_343_, lean_object* v_eqc2_344_){
_start:
{
lean_object* v___x_345_; lean_object* v_fst_346_; lean_object* v_snd_347_; lean_object* v___x_348_; lean_object* v_fst_349_; lean_object* v_snd_350_; uint8_t v___x_351_; lean_struct_o_u8 v___s_352_; 
v___x_345_ = l_Lean_UnionFind_find_x21(v_uf_342_, v_eqc1_343_);
v_fst_346_ = lean_ctor_get(v___x_345_, 0);
lean_inc(v_fst_346_);
v_snd_347_ = lean_ctor_get(v___x_345_, 1);
lean_inc(v_snd_347_);
lean_dec_ref(v___x_345_);
v___x_348_ = l_Lean_UnionFind_find_x21(v_fst_346_, v_eqc2_344_);
v_fst_349_ = lean_ctor_get(v___x_348_, 0);
lean_inc(v_fst_349_);
v_snd_350_ = lean_ctor_get(v___x_348_, 1);
lean_inc(v_snd_350_);
lean_dec_ref(v___x_348_);
v___x_351_ = lean_nat_dec_eq(v_snd_347_, v_snd_350_);
lean_dec(v_snd_350_);
lean_dec(v_snd_347_);
v___s_352_.f0 = v_fst_349_;
v___s_352_.f1 = v___x_351_;
return v___s_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_checkEquiv_x21(lean_object* v_uf_353_, lean_object* v_eqc1_354_, lean_object* v_eqc2_355_){
_start:
{
lean_struct_o_u8 v___r_356_; lean_object* v___f_357_; uint8_t v___f_358_; lean_object* v___x_359_; lean_object* v___y_360_; 
v___r_356_ = l_Lean_UnionFind_checkEquiv_x21___unboxed(v_uf_353_, v_eqc1_354_, v_eqc2_355_);
v___f_357_ = v___r_356_.f0;
v___f_358_ = v___r_356_.f1;
v___x_359_ = lean_box(v___f_358_);
v___y_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_360_, 0, v___f_357_);
lean_ctor_set(v___y_360_, 1, v___x_359_);
return v___y_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_checkEquiv_x21___unboxed___boxed(lean_object* v_uf_361_, lean_object* v_eqc1_362_, lean_object* v_eqc2_363_){
_start:
{
lean_struct_o_u8 v_res_364_; lean_object* v_r_365_; 
v_res_364_ = l_Lean_UnionFind_checkEquiv_x21___unboxed(v_uf_361_, v_eqc1_362_, v_eqc2_363_);
v_r_365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_365_, 0, v_res_364_.f0);
lean_ctor_set(v_r_365_, 1, lean_box(v_res_364_.f1));
return v_r_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure___redArg___lam__0(lean_object* v_inst_366_, lean_object* v_it_367_){
_start:
{
lean_object* v_uf_368_; lean_object* v_start_369_; lean_object* v_current_370_; uint8_t v_first_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_413_; 
v_uf_368_ = lean_ctor_get(v_it_367_, 0);
v_start_369_ = lean_ctor_get(v_it_367_, 1);
v_current_370_ = lean_ctor_get(v_it_367_, 2);
v_first_371_ = lean_ctor_get_uint8(v_it_367_, sizeof(void*)*3);
v_isSharedCheck_413_ = !lean_is_exclusive(v_it_367_);
if (v_isSharedCheck_413_ == 0)
{
v___x_373_ = v_it_367_;
v_isShared_374_ = v_isSharedCheck_413_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_current_370_);
lean_inc(v_start_369_);
lean_inc(v_uf_368_);
lean_dec(v_it_367_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_413_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
uint8_t v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
v___x_375_ = lean_nat_dec_eq(v_current_370_, v_start_369_);
v___x_376_ = lean_array_get_size(v_uf_368_);
v___x_377_ = lean_nat_dec_lt(v_current_370_, v___x_376_);
if (v___x_377_ == 0)
{
if (v___x_375_ == 0)
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v_next_380_; lean_object* v___x_382_; 
v___x_378_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_379_ = lean_array_get_borrowed(v___x_378_, v_uf_368_, v_current_370_);
v_next_380_ = lean_ctor_get(v___x_379_, 2);
lean_inc(v_next_380_);
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 2, v_next_380_);
v___x_382_ = v___x_373_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v_uf_368_);
lean_ctor_set(v_reuseFailAlloc_385_, 1, v_start_369_);
lean_ctor_set(v_reuseFailAlloc_385_, 2, v_next_380_);
lean_ctor_set_uint8(v_reuseFailAlloc_385_, sizeof(void*)*3, v_first_371_);
v___x_382_ = v_reuseFailAlloc_385_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_383_, 0, v___x_382_);
lean_ctor_set(v___x_383_, 1, v_current_370_);
v___x_384_ = lean_apply_2(v_inst_366_, lean_box(0), v___x_383_);
return v___x_384_;
}
}
else
{
if (v_first_371_ == 0)
{
lean_object* v___x_386_; lean_object* v___x_387_; 
lean_del_object(v___x_373_);
lean_dec(v_current_370_);
lean_dec(v_start_369_);
lean_dec_ref(v_uf_368_);
v___x_386_ = lean_box(2);
v___x_387_ = lean_apply_2(v_inst_366_, lean_box(0), v___x_386_);
return v___x_387_;
}
else
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v_next_390_; lean_object* v___x_392_; 
v___x_388_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_389_ = lean_array_get_borrowed(v___x_388_, v_uf_368_, v_current_370_);
v_next_390_ = lean_ctor_get(v___x_389_, 2);
lean_inc(v_next_390_);
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 2, v_next_390_);
v___x_392_ = v___x_373_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_uf_368_);
lean_ctor_set(v_reuseFailAlloc_395_, 1, v_start_369_);
lean_ctor_set(v_reuseFailAlloc_395_, 2, v_next_390_);
v___x_392_ = v_reuseFailAlloc_395_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
lean_object* v___x_393_; lean_object* v___x_394_; 
lean_ctor_set_uint8(v___x_392_, sizeof(void*)*3, v___x_377_);
v___x_393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
lean_ctor_set(v___x_393_, 1, v_current_370_);
v___x_394_ = lean_apply_2(v_inst_366_, lean_box(0), v___x_393_);
return v___x_394_;
}
}
}
}
else
{
if (v___x_375_ == 0)
{
lean_object* v___x_396_; lean_object* v_next_397_; lean_object* v___x_399_; 
v___x_396_ = lean_array_fget_borrowed(v_uf_368_, v_current_370_);
v_next_397_ = lean_ctor_get(v___x_396_, 2);
lean_inc(v_next_397_);
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 2, v_next_397_);
v___x_399_ = v___x_373_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v_uf_368_);
lean_ctor_set(v_reuseFailAlloc_402_, 1, v_start_369_);
lean_ctor_set(v_reuseFailAlloc_402_, 2, v_next_397_);
lean_ctor_set_uint8(v_reuseFailAlloc_402_, sizeof(void*)*3, v_first_371_);
v___x_399_ = v_reuseFailAlloc_402_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
lean_object* v___x_400_; lean_object* v___x_401_; 
v___x_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
lean_ctor_set(v___x_400_, 1, v_current_370_);
v___x_401_ = lean_apply_2(v_inst_366_, lean_box(0), v___x_400_);
return v___x_401_;
}
}
else
{
if (v_first_371_ == 0)
{
lean_object* v___x_403_; lean_object* v___x_404_; 
lean_del_object(v___x_373_);
lean_dec(v_current_370_);
lean_dec(v_start_369_);
lean_dec_ref(v_uf_368_);
v___x_403_ = lean_box(2);
v___x_404_ = lean_apply_2(v_inst_366_, lean_box(0), v___x_403_);
return v___x_404_;
}
else
{
lean_object* v___x_405_; lean_object* v_next_406_; uint8_t v___x_407_; lean_object* v___x_409_; 
v___x_405_ = lean_array_fget_borrowed(v_uf_368_, v_current_370_);
v_next_406_ = lean_ctor_get(v___x_405_, 2);
lean_inc(v_next_406_);
v___x_407_ = 0;
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 2, v_next_406_);
v___x_409_ = v___x_373_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v_uf_368_);
lean_ctor_set(v_reuseFailAlloc_412_, 1, v_start_369_);
lean_ctor_set(v_reuseFailAlloc_412_, 2, v_next_406_);
v___x_409_ = v_reuseFailAlloc_412_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
lean_object* v___x_410_; lean_object* v___x_411_; 
lean_ctor_set_uint8(v___x_409_, sizeof(void*)*3, v___x_407_);
v___x_410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_410_, 0, v___x_409_);
lean_ctor_set(v___x_410_, 1, v_current_370_);
v___x_411_ = lean_apply_2(v_inst_366_, lean_box(0), v___x_410_);
return v___x_411_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure___redArg(lean_object* v_inst_414_){
_start:
{
lean_object* v___f_415_; 
v___f_415_ = lean_alloc_closure((void*)(l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure___redArg___lam__0), 2, 1);
lean_closure_set(v___f_415_, 0, v_inst_414_);
return v___f_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure(lean_object* v_m_416_, lean_object* v_inst_417_){
_start:
{
lean_object* v___f_418_; 
v___f_418_ = lean_alloc_closure((void*)(l_Lean_UnionFind_instIteratorUnionFindIterNatOfPure___redArg___lam__0), 2, 1);
lean_closure_set(v___f_418_, 0, v_inst_417_);
return v___f_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__0(lean_object* v_toPure_419_, lean_object* v_recur_420_, lean_object* v_it_421_, lean_object* v_____do__lift_422_){
_start:
{
if (lean_obj_tag(v_____do__lift_422_) == 0)
{
lean_object* v_a_423_; lean_object* v___x_424_; 
lean_dec_ref(v_it_421_);
lean_dec(v_recur_420_);
v_a_423_ = lean_ctor_get(v_____do__lift_422_, 0);
lean_inc(v_a_423_);
lean_dec_ref_known(v_____do__lift_422_, 1);
v___x_424_ = lean_apply_2(v_toPure_419_, lean_box(0), v_a_423_);
return v___x_424_;
}
else
{
lean_object* v_a_425_; lean_object* v___x_426_; 
lean_dec(v_toPure_419_);
v_a_425_ = lean_ctor_get(v_____do__lift_422_, 0);
lean_inc(v_a_425_);
lean_dec_ref_known(v_____do__lift_422_, 1);
v___x_426_ = lean_apply_4(v_recur_420_, v_it_421_, v_a_425_, lean_box(0), lean_box(0));
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__1(lean_object* v_toPure_427_, lean_object* v_recur_428_, lean_object* v___y_429_, lean_object* v_acc_430_, lean_object* v_toBind_431_, lean_object* v_s_432_){
_start:
{
switch(lean_obj_tag(v_s_432_))
{
case 0:
{
lean_object* v_it_433_; lean_object* v_out_434_; lean_object* v___f_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
v_it_433_ = lean_ctor_get(v_s_432_, 0);
lean_inc(v_it_433_);
v_out_434_ = lean_ctor_get(v_s_432_, 1);
lean_inc(v_out_434_);
lean_dec_ref_known(v_s_432_, 2);
v___f_435_ = lean_alloc_closure((void*)(l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__0), 4, 3);
lean_closure_set(v___f_435_, 0, v_toPure_427_);
lean_closure_set(v___f_435_, 1, v_recur_428_);
lean_closure_set(v___f_435_, 2, v_it_433_);
v___x_436_ = lean_apply_3(v___y_429_, v_out_434_, lean_box(0), v_acc_430_);
v___x_437_ = lean_apply_4(v_toBind_431_, lean_box(0), lean_box(0), v___x_436_, v___f_435_);
return v___x_437_;
}
case 1:
{
lean_object* v_it_438_; lean_object* v___x_439_; 
lean_dec(v_toBind_431_);
lean_dec(v___y_429_);
lean_dec(v_toPure_427_);
v_it_438_ = lean_ctor_get(v_s_432_, 0);
lean_inc(v_it_438_);
lean_dec_ref_known(v_s_432_, 1);
v___x_439_ = lean_apply_4(v_recur_428_, v_it_438_, v_acc_430_, lean_box(0), lean_box(0));
return v___x_439_;
}
default: 
{
lean_object* v___x_440_; 
lean_dec(v_toBind_431_);
lean_dec(v___y_429_);
lean_dec(v_recur_428_);
v___x_440_ = lean_apply_2(v_toPure_427_, lean_box(0), v_acc_430_);
return v___x_440_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__2(lean_object* v_toPure_441_, lean_object* v___y_442_, lean_object* v_toBind_443_, lean_object* v_inst_444_, lean_object* v_lift_445_, lean_object* v_it_446_, lean_object* v_acc_447_, lean_object* v_hP_448_, lean_object* v_recur_449_){
_start:
{
lean_object* v_uf_450_; lean_object* v_start_451_; lean_object* v_current_452_; uint8_t v_first_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_502_; 
v_uf_450_ = lean_ctor_get(v_it_446_, 0);
v_start_451_ = lean_ctor_get(v_it_446_, 1);
v_current_452_ = lean_ctor_get(v_it_446_, 2);
v_first_453_ = lean_ctor_get_uint8(v_it_446_, sizeof(void*)*3);
v_isSharedCheck_502_ = !lean_is_exclusive(v_it_446_);
if (v_isSharedCheck_502_ == 0)
{
v___x_455_ = v_it_446_;
v_isShared_456_ = v_isSharedCheck_502_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_current_452_);
lean_inc(v_start_451_);
lean_inc(v_uf_450_);
lean_dec(v_it_446_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_502_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___f_457_; uint8_t v___x_458_; lean_object* v___x_459_; uint8_t v___x_460_; 
v___f_457_ = lean_alloc_closure((void*)(l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__1), 6, 5);
lean_closure_set(v___f_457_, 0, v_toPure_441_);
lean_closure_set(v___f_457_, 1, v_recur_449_);
lean_closure_set(v___f_457_, 2, v___y_442_);
lean_closure_set(v___f_457_, 3, v_acc_447_);
lean_closure_set(v___f_457_, 4, v_toBind_443_);
v___x_458_ = lean_nat_dec_eq(v_current_452_, v_start_451_);
v___x_459_ = lean_array_get_size(v_uf_450_);
v___x_460_ = lean_nat_dec_lt(v_current_452_, v___x_459_);
if (v___x_460_ == 0)
{
if (v___x_458_ == 0)
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v_next_463_; lean_object* v___x_465_; 
v___x_461_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_462_ = lean_array_get_borrowed(v___x_461_, v_uf_450_, v_current_452_);
v_next_463_ = lean_ctor_get(v___x_462_, 2);
lean_inc(v_next_463_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 2, v_next_463_);
v___x_465_ = v___x_455_;
goto v_reusejp_464_;
}
else
{
lean_object* v_reuseFailAlloc_469_; 
v_reuseFailAlloc_469_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_469_, 0, v_uf_450_);
lean_ctor_set(v_reuseFailAlloc_469_, 1, v_start_451_);
lean_ctor_set(v_reuseFailAlloc_469_, 2, v_next_463_);
lean_ctor_set_uint8(v_reuseFailAlloc_469_, sizeof(void*)*3, v_first_453_);
v___x_465_ = v_reuseFailAlloc_469_;
goto v_reusejp_464_;
}
v_reusejp_464_:
{
lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
lean_ctor_set(v___x_466_, 1, v_current_452_);
v___x_467_ = lean_apply_2(v_inst_444_, lean_box(0), v___x_466_);
v___x_468_ = lean_apply_4(v_lift_445_, lean_box(0), lean_box(0), v___f_457_, v___x_467_);
return v___x_468_;
}
}
else
{
if (v_first_453_ == 0)
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; 
lean_del_object(v___x_455_);
lean_dec(v_current_452_);
lean_dec(v_start_451_);
lean_dec_ref(v_uf_450_);
v___x_470_ = lean_box(2);
v___x_471_ = lean_apply_2(v_inst_444_, lean_box(0), v___x_470_);
v___x_472_ = lean_apply_4(v_lift_445_, lean_box(0), lean_box(0), v___f_457_, v___x_471_);
return v___x_472_;
}
else
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v_next_475_; lean_object* v___x_477_; 
v___x_473_ = ((lean_object*)(l_Lean_UnionFind_instInhabitedNode_default));
v___x_474_ = lean_array_get_borrowed(v___x_473_, v_uf_450_, v_current_452_);
v_next_475_ = lean_ctor_get(v___x_474_, 2);
lean_inc(v_next_475_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 2, v_next_475_);
v___x_477_ = v___x_455_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_uf_450_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_start_451_);
lean_ctor_set(v_reuseFailAlloc_481_, 2, v_next_475_);
v___x_477_ = v_reuseFailAlloc_481_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
lean_object* v___x_478_; lean_object* v___x_479_; lean_object* v___x_480_; 
lean_ctor_set_uint8(v___x_477_, sizeof(void*)*3, v___x_460_);
v___x_478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
lean_ctor_set(v___x_478_, 1, v_current_452_);
v___x_479_ = lean_apply_2(v_inst_444_, lean_box(0), v___x_478_);
v___x_480_ = lean_apply_4(v_lift_445_, lean_box(0), lean_box(0), v___f_457_, v___x_479_);
return v___x_480_;
}
}
}
}
else
{
if (v___x_458_ == 0)
{
lean_object* v___x_482_; lean_object* v_next_483_; lean_object* v___x_485_; 
v___x_482_ = lean_array_fget_borrowed(v_uf_450_, v_current_452_);
v_next_483_ = lean_ctor_get(v___x_482_, 2);
lean_inc(v_next_483_);
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 2, v_next_483_);
v___x_485_ = v___x_455_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_uf_450_);
lean_ctor_set(v_reuseFailAlloc_489_, 1, v_start_451_);
lean_ctor_set(v_reuseFailAlloc_489_, 2, v_next_483_);
lean_ctor_set_uint8(v_reuseFailAlloc_489_, sizeof(void*)*3, v_first_453_);
v___x_485_ = v_reuseFailAlloc_489_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_486_, 0, v___x_485_);
lean_ctor_set(v___x_486_, 1, v_current_452_);
v___x_487_ = lean_apply_2(v_inst_444_, lean_box(0), v___x_486_);
v___x_488_ = lean_apply_4(v_lift_445_, lean_box(0), lean_box(0), v___f_457_, v___x_487_);
return v___x_488_;
}
}
else
{
if (v_first_453_ == 0)
{
lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
lean_del_object(v___x_455_);
lean_dec(v_current_452_);
lean_dec(v_start_451_);
lean_dec_ref(v_uf_450_);
v___x_490_ = lean_box(2);
v___x_491_ = lean_apply_2(v_inst_444_, lean_box(0), v___x_490_);
v___x_492_ = lean_apply_4(v_lift_445_, lean_box(0), lean_box(0), v___f_457_, v___x_491_);
return v___x_492_;
}
else
{
lean_object* v___x_493_; lean_object* v_next_494_; uint8_t v___x_495_; lean_object* v___x_497_; 
v___x_493_ = lean_array_fget_borrowed(v_uf_450_, v_current_452_);
v_next_494_ = lean_ctor_get(v___x_493_, 2);
lean_inc(v_next_494_);
v___x_495_ = 0;
if (v_isShared_456_ == 0)
{
lean_ctor_set(v___x_455_, 2, v_next_494_);
v___x_497_ = v___x_455_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v_uf_450_);
lean_ctor_set(v_reuseFailAlloc_501_, 1, v_start_451_);
lean_ctor_set(v_reuseFailAlloc_501_, 2, v_next_494_);
v___x_497_ = v_reuseFailAlloc_501_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; 
lean_ctor_set_uint8(v___x_497_, sizeof(void*)*3, v___x_495_);
v___x_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_498_, 0, v___x_497_);
lean_ctor_set(v___x_498_, 1, v_current_452_);
v___x_499_ = lean_apply_2(v_inst_444_, lean_box(0), v___x_498_);
v___x_500_ = lean_apply_4(v_lift_445_, lean_box(0), lean_box(0), v___f_457_, v___x_499_);
return v___x_500_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__3(lean_object* v_inst_503_, lean_object* v_inst_504_, lean_object* v_lift_505_, lean_object* v_00_u03b3_506_, lean_object* v_Pl_507_, lean_object* v_it_508_, lean_object* v_init_509_, lean_object* v___y_510_){
_start:
{
lean_object* v_toApplicative_511_; lean_object* v_toBind_512_; lean_object* v_toPure_513_; lean_object* v___f_514_; lean_object* v___x_515_; 
v_toApplicative_511_ = lean_ctor_get(v_inst_503_, 0);
lean_inc_ref(v_toApplicative_511_);
v_toBind_512_ = lean_ctor_get(v_inst_503_, 1);
lean_inc(v_toBind_512_);
lean_dec_ref(v_inst_503_);
v_toPure_513_ = lean_ctor_get(v_toApplicative_511_, 1);
lean_inc(v_toPure_513_);
lean_dec_ref(v_toApplicative_511_);
v___f_514_ = lean_alloc_closure((void*)(l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__2), 9, 5);
lean_closure_set(v___f_514_, 0, v_toPure_513_);
lean_closure_set(v___f_514_, 1, v___y_510_);
lean_closure_set(v___f_514_, 2, v_toBind_512_);
lean_closure_set(v___f_514_, 3, v_inst_504_);
lean_closure_set(v___f_514_, 4, v_lift_505_);
v___x_515_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_514_, v_it_508_, v_init_509_, lean_box(0));
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg(lean_object* v_inst_516_, lean_object* v_inst_517_){
_start:
{
lean_object* v___f_518_; 
v___f_518_ = lean_alloc_closure((void*)(l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__3), 8, 2);
lean_closure_set(v___f_518_, 0, v_inst_517_);
lean_closure_set(v___f_518_, 1, v_inst_516_);
return v___f_518_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad(lean_object* v_m_519_, lean_object* v_n_520_, lean_object* v_inst_521_, lean_object* v_inst_522_){
_start:
{
lean_object* v___f_523_; 
v___f_523_ = lean_alloc_closure((void*)(l_Lean_UnionFind_instIteratorLoopUnionFindIterNatOfMonad___redArg___lam__3), 8, 2);
lean_closure_set(v___f_523_, 0, v_inst_522_);
lean_closure_set(v___f_523_, 1, v_inst_521_);
return v___f_523_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_UnionFind_iterClassM___redArg___unboxed(lean_object* v_uf_524_, lean_object* v_eqc_525_){
_start:
{
uint8_t v___x_526_; lean_struct_o_o_o_u8 v___s_527_; 
v___x_526_ = 1;
lean_inc(v_eqc_525_);
v___s_527_.f0 = v_uf_524_;
v___s_527_.f1 = v_eqc_525_;
v___s_527_.f2 = v_eqc_525_;
v___s_527_.f3 = v___x_526_;
return v___s_527_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClassM___redArg(lean_object* v_uf_528_, lean_object* v_eqc_529_){
_start:
{
lean_struct_o_o_o_u8 v___r_530_; lean_object* v___f_531_; lean_object* v___f_532_; lean_object* v___f_533_; uint8_t v___f_534_; lean_object* v___y_535_; 
v___r_530_ = l_Lean_UnionFind_iterClassM___redArg___unboxed(v_uf_528_, v_eqc_529_);
v___f_531_ = v___r_530_.f0;
v___f_532_ = v___r_530_.f1;
v___f_533_ = v___r_530_.f2;
v___f_534_ = v___r_530_.f3;
v___y_535_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_535_, 0, v___f_531_);
lean_ctor_set(v___y_535_, 1, v___f_532_);
lean_ctor_set(v___y_535_, 2, v___f_533_);
lean_ctor_set_uint8(v___y_535_, sizeof(void*)*3, v___f_534_);
return v___y_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClassM___redArg___unboxed___boxed(lean_object* v_uf_536_, lean_object* v_eqc_537_){
_start:
{
lean_struct_o_o_o_u8 v_res_538_; lean_object* v_r_539_; 
v_res_538_ = l_Lean_UnionFind_iterClassM___redArg___unboxed(v_uf_536_, v_eqc_537_);
v_r_539_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_539_, 0, v_res_538_.f0);
lean_ctor_set(v_r_539_, 1, v_res_538_.f1);
lean_ctor_set(v_r_539_, 2, v_res_538_.f2);
lean_ctor_set(v_r_539_, 3, lean_box(v_res_538_.f3));
return v_r_539_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClassM(lean_object* v_uf_540_, lean_object* v_eqc_541_, lean_object* v_m_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Lean_UnionFind_iterClassM___redArg(v_uf_540_, v_eqc_541_);
return v___x_543_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_UnionFind_iterClass___unboxed(lean_object* v_uf_544_, lean_object* v_eqc_545_){
_start:
{
lean_struct_o_o_o_u8 v___x_546_; 
v___x_546_ = l_Lean_UnionFind_iterClassM___redArg___unboxed(v_uf_544_, v_eqc_545_);
return v___x_546_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClass(lean_object* v_uf_547_, lean_object* v_eqc_548_){
_start:
{
lean_struct_o_o_o_u8 v___r_549_; lean_object* v___f_550_; lean_object* v___f_551_; lean_object* v___f_552_; uint8_t v___f_553_; lean_object* v___y_554_; 
v___r_549_ = l_Lean_UnionFind_iterClass___unboxed(v_uf_547_, v_eqc_548_);
v___f_550_ = v___r_549_.f0;
v___f_551_ = v___r_549_.f1;
v___f_552_ = v___r_549_.f2;
v___f_553_ = v___r_549_.f3;
v___y_554_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_554_, 0, v___f_550_);
lean_ctor_set(v___y_554_, 1, v___f_551_);
lean_ctor_set(v___y_554_, 2, v___f_552_);
lean_ctor_set_uint8(v___y_554_, sizeof(void*)*3, v___f_553_);
return v___y_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_UnionFind_iterClass___unboxed___boxed(lean_object* v_uf_555_, lean_object* v_eqc_556_){
_start:
{
lean_struct_o_o_o_u8 v_res_557_; lean_object* v_r_558_; 
v_res_557_ = l_Lean_UnionFind_iterClass___unboxed(v_uf_555_, v_eqc_556_);
v_r_558_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_558_, 0, v_res_557_.f0);
lean_ctor_set(v_r_558_, 1, v_res_557_.f1);
lean_ctor_set(v_r_558_, 2, v_res_557_.f2);
lean_ctor_set(v_r_558_, 3, lean_box(v_res_557_.f3));
return v_r_558_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Bool(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_UnionFind(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_UnionFind(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Bool(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Monadic_Loop(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_UnionFind(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Monadic_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_UnionFind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_UnionFind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_UnionFind(builtin);
}
#ifdef __cplusplus
}
#endif
