// Lean compiler output
// Module: Lean.Meta.Sym.IsClass
// Imports: public import Lean.Meta.Sym.SymM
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
uint8_t l_Lean_isClass(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_instantiateMVarsCore(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_getConclusionHead(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_getConclusionHead___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_isClassHead_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_isClassHead_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isClass_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isClass_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_getConclusionHead(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 8:
{
lean_object* v_body_2_; 
v_body_2_ = lean_ctor_get(v_x_1_, 3);
v_x_1_ = v_body_2_;
goto _start;
}
case 7:
{
lean_object* v_body_4_; 
v_body_4_ = lean_ctor_get(v_x_1_, 2);
v_x_1_ = v_body_4_;
goto _start;
}
case 10:
{
lean_object* v_expr_6_; 
v_expr_6_ = lean_ctor_get(v_x_1_, 1);
v_x_1_ = v_expr_6_;
goto _start;
}
case 5:
{
lean_object* v_fn_8_; 
v_fn_8_ = lean_ctor_get(v_x_1_, 0);
v_x_1_ = v_fn_8_;
goto _start;
}
default: 
{
lean_inc_ref(v_x_1_);
return v_x_1_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_getConclusionHead___boxed(lean_object* v_x_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_getConclusionHead(v_x_10_);
lean_dec_ref(v_x_10_);
return v_res_11_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_isClassHead_x3f(lean_object* v_env_12_, lean_object* v_head_13_){
_start:
{
if (lean_obj_tag(v_head_13_) == 4)
{
lean_object* v_declName_14_; uint8_t v___x_15_; 
v_declName_14_ = lean_ctor_get(v_head_13_, 0);
v___x_15_ = l_Lean_isClass(v_env_12_, v_declName_14_);
if (v___x_15_ == 0)
{
lean_object* v___x_16_; 
v___x_16_ = lean_box(0);
return v___x_16_;
}
else
{
lean_object* v___x_17_; 
lean_inc(v_declName_14_);
v___x_17_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_17_, 0, v_declName_14_);
return v___x_17_;
}
}
else
{
lean_object* v___x_18_; 
lean_dec_ref(v_env_12_);
v___x_18_ = lean_box(0);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_isClassHead_x3f___boxed(lean_object* v_env_19_, lean_object* v_head_20_){
_start:
{
lean_object* v_res_21_; 
v_res_21_ = l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_isClassHead_x3f(v_env_19_, v_head_20_);
lean_dec_ref(v_head_20_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___redArg(lean_object* v_e_22_, lean_object* v___y_23_){
_start:
{
uint8_t v___x_25_; 
v___x_25_ = l_Lean_Expr_hasMVar(v_e_22_);
if (v___x_25_ == 0)
{
lean_object* v___x_26_; 
v___x_26_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_26_, 0, v_e_22_);
return v___x_26_;
}
else
{
lean_object* v___x_27_; lean_object* v_mctx_28_; lean_object* v___x_29_; lean_object* v_fst_30_; lean_object* v_snd_31_; lean_object* v___x_32_; lean_object* v_cache_33_; lean_object* v_zetaDeltaFVarIds_34_; lean_object* v_postponed_35_; lean_object* v_diag_36_; lean_object* v___x_38_; uint8_t v_isShared_39_; uint8_t v_isSharedCheck_45_; 
v___x_27_ = lean_st_ref_get(v___y_23_);
v_mctx_28_ = lean_ctor_get(v___x_27_, 0);
lean_inc_ref(v_mctx_28_);
lean_dec(v___x_27_);
v___x_29_ = l_Lean_instantiateMVarsCore(v_mctx_28_, v_e_22_);
v_fst_30_ = lean_ctor_get(v___x_29_, 0);
lean_inc(v_fst_30_);
v_snd_31_ = lean_ctor_get(v___x_29_, 1);
lean_inc(v_snd_31_);
lean_dec_ref(v___x_29_);
v___x_32_ = lean_st_ref_take(v___y_23_);
v_cache_33_ = lean_ctor_get(v___x_32_, 1);
v_zetaDeltaFVarIds_34_ = lean_ctor_get(v___x_32_, 2);
v_postponed_35_ = lean_ctor_get(v___x_32_, 3);
v_diag_36_ = lean_ctor_get(v___x_32_, 4);
v_isSharedCheck_45_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_45_ == 0)
{
lean_object* v_unused_46_; 
v_unused_46_ = lean_ctor_get(v___x_32_, 0);
lean_dec(v_unused_46_);
v___x_38_ = v___x_32_;
v_isShared_39_ = v_isSharedCheck_45_;
goto v_resetjp_37_;
}
else
{
lean_inc(v_diag_36_);
lean_inc(v_postponed_35_);
lean_inc(v_zetaDeltaFVarIds_34_);
lean_inc(v_cache_33_);
lean_dec(v___x_32_);
v___x_38_ = lean_box(0);
v_isShared_39_ = v_isSharedCheck_45_;
goto v_resetjp_37_;
}
v_resetjp_37_:
{
lean_object* v___x_41_; 
if (v_isShared_39_ == 0)
{
lean_ctor_set(v___x_38_, 0, v_snd_31_);
v___x_41_ = v___x_38_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_snd_31_);
lean_ctor_set(v_reuseFailAlloc_44_, 1, v_cache_33_);
lean_ctor_set(v_reuseFailAlloc_44_, 2, v_zetaDeltaFVarIds_34_);
lean_ctor_set(v_reuseFailAlloc_44_, 3, v_postponed_35_);
lean_ctor_set(v_reuseFailAlloc_44_, 4, v_diag_36_);
v___x_41_ = v_reuseFailAlloc_44_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = lean_st_ref_put(v___y_23_, v___x_41_);
v___x_43_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_43_, 0, v_fst_30_);
return v___x_43_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___redArg___boxed(lean_object* v_e_47_, lean_object* v___y_48_, lean_object* v___y_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___redArg(v_e_47_, v___y_48_);
lean_dec(v___y_48_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0(lean_object* v_e_51_, lean_object* v___y_52_, lean_object* v___y_53_, lean_object* v___y_54_, lean_object* v___y_55_){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___redArg(v_e_51_, v___y_53_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___boxed(lean_object* v_e_58_, lean_object* v___y_59_, lean_object* v___y_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0(v_e_58_, v___y_59_, v___y_60_, v___y_61_, v___y_62_);
lean_dec(v___y_62_);
lean_dec_ref(v___y_61_);
lean_dec(v___y_60_);
lean_dec_ref(v___y_59_);
return v_res_64_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___usize(lean_object* v_keys_65_, size_t v_i_66_, lean_object* v_k_67_){
_start:
{
size_t v___x_68_; uint8_t v___x_69_; 
v___x_68_ = lean_array_size(v_keys_65_);
v___x_69_ = lean_usize_dec_lt(v_i_66_, v___x_68_);
if (v___x_69_ == 0)
{
return v___x_69_;
}
else
{
lean_object* v_k_x27_70_; uint8_t v___x_71_; 
v_k_x27_70_ = lean_array_uget_borrowed(v_keys_65_, v_i_66_);
v___x_71_ = l_Lean_instBEqMVarId_beq(v_k_67_, v_k_x27_70_);
if (v___x_71_ == 0)
{
size_t v___x_72_; size_t v___x_73_; 
v___x_72_ = ((size_t)1ULL);
v___x_73_ = lean_usize_add(v_i_66_, v___x_72_);
v_i_66_ = v___x_73_;
goto _start;
}
else
{
return v___x_69_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg(lean_object* v_keys_75_, lean_object* v_i_76_, lean_object* v_k_77_){
_start:
{
uint8_t v___x_78_; 
v___x_78_ = lean_is_scalar(v_i_76_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_79_ = lean_array_get_size(v_keys_75_);
v___x_80_ = lean_nat_dec_lt(v_i_76_, v___x_79_);
if (v___x_80_ == 0)
{
lean_dec(v_i_76_);
return v___x_80_;
}
else
{
lean_object* v_k_x27_81_; uint8_t v___x_82_; 
v_k_x27_81_ = lean_array_fget_borrowed(v_keys_75_, v_i_76_);
v___x_82_ = l_Lean_instBEqMVarId_beq(v_k_77_, v_k_x27_81_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(1u);
v___x_84_ = lean_nat_add(v_i_76_, v___x_83_);
lean_dec(v_i_76_);
v_i_76_ = v___x_84_;
goto _start;
}
else
{
lean_dec(v_i_76_);
return v___x_80_;
}
}
}
else
{
size_t v___x_86_; uint8_t v___x_87_; 
v___x_86_ = lean_usize_of_nat(v_i_76_);
lean_dec(v_i_76_);
v___x_87_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___usize(v_keys_75_, v___x_86_, v_k_77_);
return v___x_87_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___usize___boxed(lean_object* v_keys_88_, lean_object* v_i_89_, lean_object* v_k_90_){
_start:
{
size_t v_i_boxed_91_; uint8_t v_res_92_; lean_object* v_r_93_; 
v_i_boxed_91_ = lean_unbox_usize(v_i_89_);
lean_dec(v_i_89_);
v_res_92_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___usize(v_keys_88_, v_i_boxed_91_, v_k_90_);
lean_dec(v_k_90_);
lean_dec_ref(v_keys_88_);
v_r_93_ = lean_box(v_res_92_);
return v_r_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg___boxed(lean_object* v_keys_94_, lean_object* v_i_95_, lean_object* v_k_96_){
_start:
{
uint8_t v_res_97_; lean_object* v_r_98_; 
v_res_97_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg(v_keys_94_, v_i_95_, v_k_96_);
lean_dec(v_k_96_);
lean_dec_ref(v_keys_94_);
v_r_98_ = lean_box(v_res_97_);
return v_r_98_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___redArg(lean_object* v_x_99_, size_t v_x_100_, lean_object* v_x_101_){
_start:
{
if (lean_obj_tag(v_x_99_) == 0)
{
lean_object* v_es_102_; lean_object* v___x_103_; size_t v___x_104_; size_t v___x_105_; lean_object* v_j_106_; lean_object* v___x_107_; 
v_es_102_ = lean_ctor_get(v_x_99_, 0);
v___x_103_ = lean_box(2);
v___x_104_ = ((size_t)31ULL);
v___x_105_ = lean_usize_land(v_x_100_, v___x_104_);
v_j_106_ = lean_usize_to_nat(v___x_105_);
v___x_107_ = lean_array_get_borrowed(v___x_103_, v_es_102_, v_j_106_);
lean_dec(v_j_106_);
switch(lean_obj_tag(v___x_107_))
{
case 0:
{
lean_object* v_key_108_; uint8_t v___x_109_; 
v_key_108_ = lean_ctor_get(v___x_107_, 0);
v___x_109_ = l_Lean_instBEqMVarId_beq(v_x_101_, v_key_108_);
return v___x_109_;
}
case 1:
{
lean_object* v_node_110_; size_t v___x_111_; size_t v___x_112_; 
v_node_110_ = lean_ctor_get(v___x_107_, 0);
v___x_111_ = ((size_t)5ULL);
v___x_112_ = lean_usize_shift_right(v_x_100_, v___x_111_);
v_x_99_ = v_node_110_;
v_x_100_ = v___x_112_;
goto _start;
}
default: 
{
uint8_t v___x_114_; 
v___x_114_ = 0;
return v___x_114_;
}
}
}
else
{
lean_object* v_ks_115_; lean_object* v___x_116_; uint8_t v___x_117_; 
v_ks_115_ = lean_ctor_get(v_x_99_, 0);
v___x_116_ = lean_unsigned_to_nat(0u);
v___x_117_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg(v_ks_115_, v___x_116_, v_x_101_);
return v___x_117_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___redArg___boxed(lean_object* v_x_118_, lean_object* v_x_119_, lean_object* v_x_120_){
_start:
{
size_t v_x_2147__boxed_121_; uint8_t v_res_122_; lean_object* v_r_123_; 
v_x_2147__boxed_121_ = lean_unbox_usize(v_x_119_);
lean_dec(v_x_119_);
v_res_122_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___redArg(v_x_118_, v_x_2147__boxed_121_, v_x_120_);
lean_dec(v_x_120_);
lean_dec_ref(v_x_118_);
v_r_123_ = lean_box(v_res_122_);
return v_r_123_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg(lean_object* v_x_124_, lean_object* v_x_125_){
_start:
{
uint64_t v___x_126_; size_t v___x_127_; uint8_t v___x_128_; 
v___x_126_ = l_Lean_instHashableMVarId_hash(v_x_125_);
v___x_127_ = lean_uint64_to_usize(v___x_126_);
v___x_128_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___redArg(v_x_124_, v___x_127_, v_x_125_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg___boxed(lean_object* v_x_129_, lean_object* v_x_130_){
_start:
{
uint8_t v_res_131_; lean_object* v_r_132_; 
v_res_131_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg(v_x_129_, v_x_130_);
lean_dec(v_x_130_);
lean_dec_ref(v_x_129_);
v_r_132_ = lean_box(v_res_131_);
return v_r_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___redArg(lean_object* v_mvarId_133_, lean_object* v___y_134_){
_start:
{
lean_object* v___x_136_; lean_object* v_mctx_137_; lean_object* v_eAssignment_138_; uint8_t v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v___x_136_ = lean_st_ref_get(v___y_134_);
v_mctx_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc_ref(v_mctx_137_);
lean_dec(v___x_136_);
v_eAssignment_138_ = lean_ctor_get(v_mctx_137_, 8);
lean_inc_ref(v_eAssignment_138_);
lean_dec_ref(v_mctx_137_);
v___x_139_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg(v_eAssignment_138_, v_mvarId_133_);
lean_dec_ref(v_eAssignment_138_);
v___x_140_ = lean_box(v___x_139_);
v___x_141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_141_, 0, v___x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___redArg___boxed(lean_object* v_mvarId_142_, lean_object* v___y_143_, lean_object* v___y_144_){
_start:
{
lean_object* v_res_145_; 
v_res_145_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___redArg(v_mvarId_142_, v___y_143_);
lean_dec(v___y_143_);
lean_dec(v_mvarId_142_);
return v_res_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___redArg(lean_object* v_mvarId_146_, lean_object* v___y_147_){
_start:
{
lean_object* v___x_149_; lean_object* v_mctx_150_; lean_object* v_dAssignment_151_; uint8_t v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_149_ = lean_st_ref_get(v___y_147_);
v_mctx_150_ = lean_ctor_get(v___x_149_, 0);
lean_inc_ref(v_mctx_150_);
lean_dec(v___x_149_);
v_dAssignment_151_ = lean_ctor_get(v_mctx_150_, 9);
lean_inc_ref(v_dAssignment_151_);
lean_dec_ref(v_mctx_150_);
v___x_152_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg(v_dAssignment_151_, v_mvarId_146_);
lean_dec_ref(v_dAssignment_151_);
v___x_153_ = lean_box(v___x_152_);
v___x_154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___redArg___boxed(lean_object* v_mvarId_155_, lean_object* v___y_156_, lean_object* v___y_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___redArg(v_mvarId_155_, v___y_156_);
lean_dec(v___y_156_);
lean_dec(v_mvarId_155_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isClass_x3f(lean_object* v_type_159_, lean_object* v_a_160_, lean_object* v_a_161_, lean_object* v_a_162_, lean_object* v_a_163_){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_getConclusionHead(v_type_159_);
if (lean_obj_tag(v___x_165_) == 2)
{
lean_object* v_mvarId_166_; lean_object* v___x_181_; lean_object* v_a_182_; uint8_t v___x_183_; 
v_mvarId_166_ = lean_ctor_get(v___x_165_, 0);
lean_inc(v_mvarId_166_);
lean_dec_ref_known(v___x_165_, 1);
v___x_181_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___redArg(v_mvarId_166_, v_a_161_);
v_a_182_ = lean_ctor_get(v___x_181_, 0);
lean_inc(v_a_182_);
lean_dec_ref(v___x_181_);
v___x_183_ = lean_unbox(v_a_182_);
lean_dec(v_a_182_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; lean_object* v_a_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_194_; 
v___x_184_ = l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___redArg(v_mvarId_166_, v_a_161_);
lean_dec(v_mvarId_166_);
v_a_185_ = lean_ctor_get(v___x_184_, 0);
v_isSharedCheck_194_ = !lean_is_exclusive(v___x_184_);
if (v_isSharedCheck_194_ == 0)
{
v___x_187_ = v___x_184_;
v_isShared_188_ = v_isSharedCheck_194_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_a_185_);
lean_dec(v___x_184_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_194_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
uint8_t v___x_189_; 
v___x_189_ = lean_unbox(v_a_185_);
lean_dec(v_a_185_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; lean_object* v___x_192_; 
lean_dec_ref(v_type_159_);
v___x_190_ = lean_box(0);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 0, v___x_190_);
v___x_192_ = v___x_187_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v___x_190_);
v___x_192_ = v_reuseFailAlloc_193_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
return v___x_192_;
}
}
else
{
lean_del_object(v___x_187_);
goto v___jp_167_;
}
}
}
else
{
lean_dec(v_mvarId_166_);
goto v___jp_167_;
}
v___jp_167_:
{
lean_object* v___x_168_; lean_object* v_env_169_; lean_object* v___x_170_; lean_object* v_a_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_180_; 
v___x_168_ = lean_st_ref_get(v_a_163_);
v_env_169_ = lean_ctor_get(v___x_168_, 0);
lean_inc_ref(v_env_169_);
lean_dec(v___x_168_);
v___x_170_ = l_Lean_instantiateMVars___at___00Lean_Meta_Sym_isClass_x3f_spec__0___redArg(v_type_159_, v_a_161_);
v_a_171_ = lean_ctor_get(v___x_170_, 0);
v_isSharedCheck_180_ = !lean_is_exclusive(v___x_170_);
if (v_isSharedCheck_180_ == 0)
{
v___x_173_ = v___x_170_;
v_isShared_174_ = v_isSharedCheck_180_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_a_171_);
lean_dec(v___x_170_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_180_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_178_; 
v___x_175_ = l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_getConclusionHead(v_a_171_);
lean_dec(v_a_171_);
v___x_176_ = l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_isClassHead_x3f(v_env_169_, v___x_175_);
lean_dec_ref(v___x_175_);
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 0, v___x_176_);
v___x_178_ = v___x_173_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v___x_176_);
v___x_178_ = v_reuseFailAlloc_179_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
return v___x_178_;
}
}
}
}
else
{
lean_object* v___x_195_; lean_object* v_env_196_; lean_object* v___x_197_; lean_object* v___x_198_; 
lean_dec_ref(v_type_159_);
v___x_195_ = lean_st_ref_get(v_a_163_);
v_env_196_ = lean_ctor_get(v___x_195_, 0);
lean_inc_ref(v_env_196_);
lean_dec(v___x_195_);
v___x_197_ = l___private_Lean_Meta_Sym_IsClass_0__Lean_Meta_Sym_isClassHead_x3f(v_env_196_, v___x_165_);
lean_dec_ref(v___x_165_);
v___x_198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_198_, 0, v___x_197_);
return v___x_198_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_isClass_x3f___boxed(lean_object* v_type_199_, lean_object* v_a_200_, lean_object* v_a_201_, lean_object* v_a_202_, lean_object* v_a_203_, lean_object* v_a_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l_Lean_Meta_Sym_isClass_x3f(v_type_199_, v_a_200_, v_a_201_, v_a_202_, v_a_203_);
lean_dec(v_a_203_);
lean_dec_ref(v_a_202_);
lean_dec(v_a_201_);
lean_dec_ref(v_a_200_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1(lean_object* v_mvarId_206_, lean_object* v___y_207_, lean_object* v___y_208_, lean_object* v___y_209_, lean_object* v___y_210_){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___redArg(v_mvarId_206_, v___y_208_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1___boxed(lean_object* v_mvarId_213_, lean_object* v___y_214_, lean_object* v___y_215_, lean_object* v___y_216_, lean_object* v___y_217_, lean_object* v___y_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1(v_mvarId_213_, v___y_214_, v___y_215_, v___y_216_, v___y_217_);
lean_dec(v___y_217_);
lean_dec_ref(v___y_216_);
lean_dec(v___y_215_);
lean_dec_ref(v___y_214_);
lean_dec(v_mvarId_213_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2(lean_object* v_mvarId_220_, lean_object* v___y_221_, lean_object* v___y_222_, lean_object* v___y_223_, lean_object* v___y_224_){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___redArg(v_mvarId_220_, v___y_222_);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2___boxed(lean_object* v_mvarId_227_, lean_object* v___y_228_, lean_object* v___y_229_, lean_object* v___y_230_, lean_object* v___y_231_, lean_object* v___y_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_Lean_MVarId_isDelayedAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__2(v_mvarId_227_, v___y_228_, v___y_229_, v___y_230_, v___y_231_);
lean_dec(v___y_231_);
lean_dec_ref(v___y_230_);
lean_dec(v___y_229_);
lean_dec_ref(v___y_228_);
lean_dec(v_mvarId_227_);
return v_res_233_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1(lean_object* v_00_u03b2_234_, lean_object* v_x_235_, lean_object* v_x_236_){
_start:
{
uint8_t v___x_237_; 
v___x_237_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___redArg(v_x_235_, v_x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1___boxed(lean_object* v_00_u03b2_238_, lean_object* v_x_239_, lean_object* v_x_240_){
_start:
{
uint8_t v_res_241_; lean_object* v_r_242_; 
v_res_241_ = l_Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1(v_00_u03b2_238_, v_x_239_, v_x_240_);
lean_dec(v_x_240_);
lean_dec_ref(v_x_239_);
v_r_242_ = lean_box(v_res_241_);
return v_r_242_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_243_, lean_object* v_x_244_, size_t v_x_245_, lean_object* v_x_246_){
_start:
{
uint8_t v___x_247_; 
v___x_247_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___redArg(v_x_244_, v_x_245_, v_x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2___boxed(lean_object* v_00_u03b2_248_, lean_object* v_x_249_, lean_object* v_x_250_, lean_object* v_x_251_){
_start:
{
size_t v_x_2340__boxed_252_; uint8_t v_res_253_; lean_object* v_r_254_; 
v_x_2340__boxed_252_ = lean_unbox_usize(v_x_250_);
lean_dec(v_x_250_);
v_res_253_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2(v_00_u03b2_248_, v_x_249_, v_x_2340__boxed_252_, v_x_251_);
lean_dec(v_x_251_);
lean_dec_ref(v_x_249_);
v_r_254_ = lean_box(v_res_253_);
return v_r_254_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_255_, lean_object* v_keys_256_, lean_object* v_vals_257_, lean_object* v_heq_258_, lean_object* v_i_259_, lean_object* v_k_260_){
_start:
{
uint8_t v___x_261_; 
v___x_261_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___redArg(v_keys_256_, v_i_259_, v_k_260_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4___boxed(lean_object* v_00_u03b2_262_, lean_object* v_keys_263_, lean_object* v_vals_264_, lean_object* v_heq_265_, lean_object* v_i_266_, lean_object* v_k_267_){
_start:
{
uint8_t v_res_268_; lean_object* v_r_269_; 
v_res_268_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_MVarId_isAssigned___at___00Lean_Meta_Sym_isClass_x3f_spec__1_spec__1_spec__2_spec__4(v_00_u03b2_262_, v_keys_263_, v_vals_264_, v_heq_265_, v_i_266_, v_k_267_);
lean_dec(v_k_267_);
lean_dec_ref(v_vals_264_);
lean_dec_ref(v_keys_263_);
v_r_269_ = lean_box(v_res_268_);
return v_r_269_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_IsClass(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_IsClass(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_IsClass(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_IsClass(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_IsClass(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_IsClass(builtin);
}
#ifdef __cplusplus
}
#endif
