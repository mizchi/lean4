// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.Linear.Var
// Imports: public import Lean.Meta.Tactic.Grind.Arith.Linear.LinearM import Lean.Meta.Tactic.Grind.Arith.Linear.Util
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
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
uint64_t lean_usize_to_uint64(size_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_Arith_Linear_linearExt;
lean_object* l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_SolverExtension_markTerm___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(lean_object* v_x_1_, size_t v_x_2_, lean_object* v_x_3_, lean_object* v_x_4_){
_start:
{
lean_object* v_ks_5_; lean_object* v_vs_6_; lean_object* v___x_8_; uint8_t v_isShared_9_; uint8_t v_isSharedCheck_32_; 
v_ks_5_ = lean_ctor_get(v_x_1_, 0);
v_vs_6_ = lean_ctor_get(v_x_1_, 1);
v_isSharedCheck_32_ = !lean_is_exclusive(v_x_1_);
if (v_isSharedCheck_32_ == 0)
{
v___x_8_ = v_x_1_;
v_isShared_9_ = v_isSharedCheck_32_;
goto v_resetjp_7_;
}
else
{
lean_inc(v_vs_6_);
lean_inc(v_ks_5_);
lean_dec(v_x_1_);
v___x_8_ = lean_box(0);
v_isShared_9_ = v_isSharedCheck_32_;
goto v_resetjp_7_;
}
v_resetjp_7_:
{
size_t v___x_10_; uint8_t v___x_11_; 
v___x_10_ = lean_array_size(v_ks_5_);
v___x_11_ = lean_usize_dec_lt(v_x_2_, v___x_10_);
if (v___x_11_ == 0)
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_15_; 
v___x_12_ = lean_array_push(v_ks_5_, v_x_3_);
v___x_13_ = lean_array_push(v_vs_6_, v_x_4_);
if (v_isShared_9_ == 0)
{
lean_ctor_set(v___x_8_, 1, v___x_13_);
lean_ctor_set(v___x_8_, 0, v___x_12_);
v___x_15_ = v___x_8_;
goto v_reusejp_14_;
}
else
{
lean_object* v_reuseFailAlloc_16_; 
v_reuseFailAlloc_16_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_16_, 0, v___x_12_);
lean_ctor_set(v_reuseFailAlloc_16_, 1, v___x_13_);
v___x_15_ = v_reuseFailAlloc_16_;
goto v_reusejp_14_;
}
v_reusejp_14_:
{
return v___x_15_;
}
}
else
{
lean_object* v_k_x27_17_; size_t v___x_18_; size_t v___x_19_; uint8_t v___x_20_; 
v_k_x27_17_ = lean_array_uget_borrowed(v_ks_5_, v_x_2_);
v___x_18_ = lean_ptr_addr(v_x_3_);
v___x_19_ = lean_ptr_addr(v_k_x27_17_);
v___x_20_ = lean_usize_dec_eq(v___x_18_, v___x_19_);
if (v___x_20_ == 0)
{
lean_object* v___x_22_; 
if (v_isShared_9_ == 0)
{
v___x_22_ = v___x_8_;
goto v_reusejp_21_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v_ks_5_);
lean_ctor_set(v_reuseFailAlloc_26_, 1, v_vs_6_);
v___x_22_ = v_reuseFailAlloc_26_;
goto v_reusejp_21_;
}
v_reusejp_21_:
{
size_t v___x_23_; size_t v___x_24_; 
v___x_23_ = ((size_t)1ULL);
v___x_24_ = lean_usize_add(v_x_2_, v___x_23_);
v_x_1_ = v___x_22_;
v_x_2_ = v___x_24_;
goto _start;
}
}
else
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_30_; 
v___x_27_ = lean_array_uset(v_ks_5_, v_x_2_, v_x_3_);
v___x_28_ = lean_array_uset(v_vs_6_, v_x_2_, v_x_4_);
if (v_isShared_9_ == 0)
{
lean_ctor_set(v___x_8_, 1, v___x_28_);
lean_ctor_set(v___x_8_, 0, v___x_27_);
v___x_30_ = v___x_8_;
goto v_reusejp_29_;
}
else
{
lean_object* v_reuseFailAlloc_31_; 
v_reuseFailAlloc_31_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_31_, 0, v___x_27_);
lean_ctor_set(v_reuseFailAlloc_31_, 1, v___x_28_);
v___x_30_ = v_reuseFailAlloc_31_;
goto v_reusejp_29_;
}
v_reusejp_29_:
{
return v___x_30_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg(lean_object* v_x_33_, lean_object* v_x_34_, lean_object* v_x_35_, lean_object* v_x_36_){
_start:
{
uint8_t v___x_37_; 
v___x_37_ = lean_is_scalar(v_x_34_);
if (v___x_37_ == 0)
{
lean_object* v_ks_38_; lean_object* v_vs_39_; lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_65_; 
v_ks_38_ = lean_ctor_get(v_x_33_, 0);
v_vs_39_ = lean_ctor_get(v_x_33_, 1);
v_isSharedCheck_65_ = !lean_is_exclusive(v_x_33_);
if (v_isSharedCheck_65_ == 0)
{
v___x_41_ = v_x_33_;
v_isShared_42_ = v_isSharedCheck_65_;
goto v_resetjp_40_;
}
else
{
lean_inc(v_vs_39_);
lean_inc(v_ks_38_);
lean_dec(v_x_33_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_65_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
lean_object* v___x_43_; uint8_t v___x_44_; 
v___x_43_ = lean_array_get_size(v_ks_38_);
v___x_44_ = lean_nat_dec_lt(v_x_34_, v___x_43_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_48_; 
lean_dec(v_x_34_);
v___x_45_ = lean_array_push(v_ks_38_, v_x_35_);
v___x_46_ = lean_array_push(v_vs_39_, v_x_36_);
if (v_isShared_42_ == 0)
{
lean_ctor_set(v___x_41_, 1, v___x_46_);
lean_ctor_set(v___x_41_, 0, v___x_45_);
v___x_48_ = v___x_41_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_45_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v___x_46_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
}
}
else
{
lean_object* v_k_x27_50_; size_t v___x_51_; size_t v___x_52_; uint8_t v___x_53_; 
v_k_x27_50_ = lean_array_fget_borrowed(v_ks_38_, v_x_34_);
v___x_51_ = lean_ptr_addr(v_x_35_);
v___x_52_ = lean_ptr_addr(v_k_x27_50_);
v___x_53_ = lean_usize_dec_eq(v___x_51_, v___x_52_);
if (v___x_53_ == 0)
{
lean_object* v___x_55_; 
if (v_isShared_42_ == 0)
{
v___x_55_ = v___x_41_;
goto v_reusejp_54_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v_ks_38_);
lean_ctor_set(v_reuseFailAlloc_59_, 1, v_vs_39_);
v___x_55_ = v_reuseFailAlloc_59_;
goto v_reusejp_54_;
}
v_reusejp_54_:
{
lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_56_ = lean_unsigned_to_nat(1u);
v___x_57_ = lean_nat_add(v_x_34_, v___x_56_);
lean_dec(v_x_34_);
v_x_33_ = v___x_55_;
v_x_34_ = v___x_57_;
goto _start;
}
}
else
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_63_; 
v___x_60_ = lean_array_fset(v_ks_38_, v_x_34_, v_x_35_);
v___x_61_ = lean_array_fset(v_vs_39_, v_x_34_, v_x_36_);
lean_dec(v_x_34_);
if (v_isShared_42_ == 0)
{
lean_ctor_set(v___x_41_, 1, v___x_61_);
lean_ctor_set(v___x_41_, 0, v___x_60_);
v___x_63_ = v___x_41_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_64_; 
v_reuseFailAlloc_64_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_64_, 0, v___x_60_);
lean_ctor_set(v_reuseFailAlloc_64_, 1, v___x_61_);
v___x_63_ = v_reuseFailAlloc_64_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
return v___x_63_;
}
}
}
}
}
else
{
size_t v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_usize_of_nat(v_x_34_);
lean_dec(v_x_34_);
v___x_67_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(v_x_33_, v___x_66_, v_x_35_, v_x_36_);
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_x_68_, lean_object* v_x_69_, lean_object* v_x_70_, lean_object* v_x_71_){
_start:
{
size_t v_x_7394__boxed_72_; lean_object* v_res_73_; 
v_x_7394__boxed_72_ = lean_unbox_usize(v_x_69_);
lean_dec(v_x_69_);
v_res_73_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(v_x_68_, v_x_7394__boxed_72_, v_x_70_, v_x_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4___redArg(lean_object* v_n_74_, lean_object* v_k_75_, lean_object* v_v_76_){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg(v_n_74_, v___x_77_, v_k_75_, v_v_76_);
return v___x_78_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg(size_t v_depth_80_, lean_object* v_keys_81_, lean_object* v_vals_82_, lean_object* v_i_83_, lean_object* v_entries_84_){
_start:
{
uint8_t v___x_85_; 
v___x_85_ = lean_is_scalar(v_i_83_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; uint8_t v___x_87_; 
v___x_86_ = lean_array_get_size(v_keys_81_);
v___x_87_ = lean_nat_dec_lt(v_i_83_, v___x_86_);
if (v___x_87_ == 0)
{
lean_dec(v_i_83_);
return v_entries_84_;
}
else
{
lean_object* v_k_88_; lean_object* v_v_89_; size_t v___x_90_; size_t v___x_91_; size_t v___x_92_; uint64_t v___x_93_; size_t v_h_94_; size_t v___x_95_; lean_object* v___x_96_; size_t v___x_97_; size_t v___x_98_; size_t v___x_99_; size_t v_h_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v_k_88_ = lean_array_fget_borrowed(v_keys_81_, v_i_83_);
v_v_89_ = lean_array_fget_borrowed(v_vals_82_, v_i_83_);
v___x_90_ = lean_ptr_addr(v_k_88_);
v___x_91_ = ((size_t)3ULL);
v___x_92_ = lean_usize_shift_right(v___x_90_, v___x_91_);
v___x_93_ = lean_usize_to_uint64(v___x_92_);
v_h_94_ = lean_uint64_to_usize(v___x_93_);
v___x_95_ = ((size_t)5ULL);
v___x_96_ = lean_unsigned_to_nat(1u);
v___x_97_ = ((size_t)1ULL);
v___x_98_ = lean_usize_sub(v_depth_80_, v___x_97_);
v___x_99_ = lean_usize_mul(v___x_95_, v___x_98_);
v_h_100_ = lean_usize_shift_right(v_h_94_, v___x_99_);
v___x_101_ = lean_nat_add(v_i_83_, v___x_96_);
lean_dec(v_i_83_);
lean_inc(v_v_89_);
lean_inc(v_k_88_);
v___x_102_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(v_entries_84_, v_h_100_, v_depth_80_, v_k_88_, v_v_89_);
v_i_83_ = v___x_101_;
v_entries_84_ = v___x_102_;
goto _start;
}
}
else
{
size_t v___x_104_; lean_object* v___x_105_; 
v___x_104_ = lean_usize_of_nat(v_i_83_);
lean_dec(v_i_83_);
v___x_105_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___usize(v_depth_80_, v_keys_81_, v_vals_82_, v___x_104_, v_entries_84_);
return v___x_105_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(lean_object* v_x_106_, size_t v_x_107_, size_t v_x_108_, lean_object* v_x_109_, lean_object* v_x_110_){
_start:
{
if (lean_obj_tag(v_x_106_) == 0)
{
lean_object* v_es_111_; size_t v___x_112_; size_t v___x_113_; lean_object* v_j_114_; lean_object* v___x_115_; uint8_t v___x_116_; 
v_es_111_ = lean_ctor_get(v_x_106_, 0);
v___x_112_ = ((size_t)31ULL);
v___x_113_ = lean_usize_land(v_x_107_, v___x_112_);
v_j_114_ = lean_usize_to_nat(v___x_113_);
v___x_115_ = lean_array_get_size(v_es_111_);
v___x_116_ = lean_nat_dec_lt(v_j_114_, v___x_115_);
lean_dec(v_j_114_);
if (v___x_116_ == 0)
{
lean_dec(v_x_110_);
lean_dec_ref(v_x_109_);
return v_x_106_;
}
else
{
lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_157_; 
lean_inc_ref(v_es_111_);
v_isSharedCheck_157_ = !lean_is_exclusive(v_x_106_);
if (v_isSharedCheck_157_ == 0)
{
lean_object* v_unused_158_; 
v_unused_158_ = lean_ctor_get(v_x_106_, 0);
lean_dec(v_unused_158_);
v___x_118_ = v_x_106_;
v_isShared_119_ = v_isSharedCheck_157_;
goto v_resetjp_117_;
}
else
{
lean_dec(v_x_106_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_157_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
lean_object* v_v_120_; lean_object* v___x_121_; lean_object* v_xs_x27_122_; lean_object* v___y_124_; 
v_v_120_ = lean_array_uget(v_es_111_, v___x_113_);
v___x_121_ = lean_box(0);
v_xs_x27_122_ = lean_array_uset(v_es_111_, v___x_113_, v___x_121_);
switch(lean_obj_tag(v_v_120_))
{
case 0:
{
lean_object* v_key_129_; lean_object* v_val_130_; lean_object* v___x_132_; uint8_t v_isShared_133_; uint8_t v_isSharedCheck_142_; 
v_key_129_ = lean_ctor_get(v_v_120_, 0);
v_val_130_ = lean_ctor_get(v_v_120_, 1);
v_isSharedCheck_142_ = !lean_is_exclusive(v_v_120_);
if (v_isSharedCheck_142_ == 0)
{
v___x_132_ = v_v_120_;
v_isShared_133_ = v_isSharedCheck_142_;
goto v_resetjp_131_;
}
else
{
lean_inc(v_val_130_);
lean_inc(v_key_129_);
lean_dec(v_v_120_);
v___x_132_ = lean_box(0);
v_isShared_133_ = v_isSharedCheck_142_;
goto v_resetjp_131_;
}
v_resetjp_131_:
{
size_t v___x_134_; size_t v___x_135_; uint8_t v___x_136_; 
v___x_134_ = lean_ptr_addr(v_x_109_);
v___x_135_ = lean_ptr_addr(v_key_129_);
v___x_136_ = lean_usize_dec_eq(v___x_134_, v___x_135_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; lean_object* v___x_138_; 
lean_del_object(v___x_132_);
v___x_137_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_129_, v_val_130_, v_x_109_, v_x_110_);
v___x_138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_138_, 0, v___x_137_);
v___y_124_ = v___x_138_;
goto v___jp_123_;
}
else
{
lean_object* v___x_140_; 
lean_dec(v_val_130_);
lean_dec(v_key_129_);
if (v_isShared_133_ == 0)
{
lean_ctor_set(v___x_132_, 1, v_x_110_);
lean_ctor_set(v___x_132_, 0, v_x_109_);
v___x_140_ = v___x_132_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v_x_109_);
lean_ctor_set(v_reuseFailAlloc_141_, 1, v_x_110_);
v___x_140_ = v_reuseFailAlloc_141_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
v___y_124_ = v___x_140_;
goto v___jp_123_;
}
}
}
}
case 1:
{
lean_object* v_node_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_155_; 
v_node_143_ = lean_ctor_get(v_v_120_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v_v_120_);
if (v_isSharedCheck_155_ == 0)
{
v___x_145_ = v_v_120_;
v_isShared_146_ = v_isSharedCheck_155_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_node_143_);
lean_dec(v_v_120_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_155_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; size_t v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v___x_147_ = ((size_t)5ULL);
v___x_148_ = lean_usize_shift_right(v_x_107_, v___x_147_);
v___x_149_ = ((size_t)1ULL);
v___x_150_ = lean_usize_add(v_x_108_, v___x_149_);
v___x_151_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(v_node_143_, v___x_148_, v___x_150_, v_x_109_, v_x_110_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 0, v___x_151_);
v___x_153_ = v___x_145_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_151_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
v___y_124_ = v___x_153_;
goto v___jp_123_;
}
}
}
default: 
{
lean_object* v___x_156_; 
v___x_156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_156_, 0, v_x_109_);
lean_ctor_set(v___x_156_, 1, v_x_110_);
v___y_124_ = v___x_156_;
goto v___jp_123_;
}
}
v___jp_123_:
{
lean_object* v___x_125_; lean_object* v___x_127_; 
v___x_125_ = lean_array_uset(v_xs_x27_122_, v___x_113_, v___y_124_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 0, v___x_125_);
v___x_127_ = v___x_118_;
goto v_reusejp_126_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v___x_125_);
v___x_127_ = v_reuseFailAlloc_128_;
goto v_reusejp_126_;
}
v_reusejp_126_:
{
return v___x_127_;
}
}
}
}
}
else
{
lean_object* v_ks_159_; lean_object* v_vs_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_178_; 
v_ks_159_ = lean_ctor_get(v_x_106_, 0);
v_vs_160_ = lean_ctor_get(v_x_106_, 1);
v_isSharedCheck_178_ = !lean_is_exclusive(v_x_106_);
if (v_isSharedCheck_178_ == 0)
{
v___x_162_ = v_x_106_;
v_isShared_163_ = v_isSharedCheck_178_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_vs_160_);
lean_inc(v_ks_159_);
lean_dec(v_x_106_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_178_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_165_; 
if (v_isShared_163_ == 0)
{
v___x_165_ = v___x_162_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_ks_159_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v_vs_160_);
v___x_165_ = v_reuseFailAlloc_177_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
lean_object* v_newNode_166_; size_t v___x_167_; uint8_t v___x_168_; 
v_newNode_166_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4___redArg(v___x_165_, v_x_109_, v_x_110_);
v___x_167_ = ((size_t)7ULL);
v___x_168_ = lean_usize_dec_le(v___x_167_, v_x_108_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_169_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_166_);
v___x_170_ = lean_unsigned_to_nat(4u);
v___x_171_ = lean_nat_dec_lt(v___x_169_, v___x_170_);
lean_dec(v___x_169_);
if (v___x_171_ == 0)
{
lean_object* v_ks_172_; lean_object* v_vs_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v_ks_172_ = lean_ctor_get(v_newNode_166_, 0);
lean_inc_ref(v_ks_172_);
v_vs_173_ = lean_ctor_get(v_newNode_166_, 1);
lean_inc_ref(v_vs_173_);
lean_dec_ref(v_newNode_166_);
v___x_174_ = lean_unsigned_to_nat(0u);
v___x_175_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___closed__0);
v___x_176_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg(v_x_108_, v_ks_172_, v_vs_173_, v___x_174_, v___x_175_);
lean_dec_ref(v_vs_173_);
lean_dec_ref(v_ks_172_);
return v___x_176_;
}
else
{
return v_newNode_166_;
}
}
else
{
return v_newNode_166_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___usize(size_t v_depth_179_, lean_object* v_keys_180_, lean_object* v_vals_181_, size_t v_i_182_, lean_object* v_entries_183_){
_start:
{
size_t v___x_184_; uint8_t v___x_185_; 
v___x_184_ = lean_array_size(v_keys_180_);
v___x_185_ = lean_usize_dec_lt(v_i_182_, v___x_184_);
if (v___x_185_ == 0)
{
return v_entries_183_;
}
else
{
lean_object* v_k_186_; lean_object* v_v_187_; size_t v___x_188_; size_t v___x_189_; size_t v___x_190_; uint64_t v___x_191_; size_t v_h_192_; size_t v___x_193_; size_t v___x_194_; size_t v___x_195_; size_t v___x_196_; size_t v_h_197_; lean_object* v___x_198_; size_t v___x_199_; 
v_k_186_ = lean_array_uget_borrowed(v_keys_180_, v_i_182_);
v_v_187_ = lean_array_uget_borrowed(v_vals_181_, v_i_182_);
v___x_188_ = lean_ptr_addr(v_k_186_);
v___x_189_ = ((size_t)3ULL);
v___x_190_ = lean_usize_shift_right(v___x_188_, v___x_189_);
v___x_191_ = lean_usize_to_uint64(v___x_190_);
v_h_192_ = lean_uint64_to_usize(v___x_191_);
v___x_193_ = ((size_t)5ULL);
v___x_194_ = ((size_t)1ULL);
v___x_195_ = lean_usize_sub(v_depth_179_, v___x_194_);
v___x_196_ = lean_usize_mul(v___x_193_, v___x_195_);
v_h_197_ = lean_usize_shift_right(v_h_192_, v___x_196_);
lean_inc(v_v_187_);
lean_inc(v_k_186_);
v___x_198_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(v_entries_183_, v_h_197_, v_depth_179_, v_k_186_, v_v_187_);
v___x_199_ = lean_usize_add(v_i_182_, v___x_194_);
v_i_182_ = v___x_199_;
v_entries_183_ = v___x_198_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object* v_depth_201_, lean_object* v_keys_202_, lean_object* v_vals_203_, lean_object* v_i_204_, lean_object* v_entries_205_){
_start:
{
size_t v_depth_boxed_206_; size_t v_i_boxed_207_; lean_object* v_res_208_; 
v_depth_boxed_206_ = lean_unbox_usize(v_depth_201_);
lean_dec(v_depth_201_);
v_i_boxed_207_ = lean_unbox_usize(v_i_204_);
lean_dec(v_i_204_);
v_res_208_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___usize(v_depth_boxed_206_, v_keys_202_, v_vals_203_, v_i_boxed_207_, v_entries_205_);
lean_dec_ref(v_vals_203_);
lean_dec_ref(v_keys_202_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_depth_209_, lean_object* v_keys_210_, lean_object* v_vals_211_, lean_object* v_i_212_, lean_object* v_entries_213_){
_start:
{
size_t v_depth_boxed_214_; lean_object* v_res_215_; 
v_depth_boxed_214_ = lean_unbox_usize(v_depth_209_);
lean_dec(v_depth_209_);
v_res_215_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg(v_depth_boxed_214_, v_keys_210_, v_vals_211_, v_i_212_, v_entries_213_);
lean_dec_ref(v_vals_211_);
lean_dec_ref(v_keys_210_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg___boxed(lean_object* v_x_216_, lean_object* v_x_217_, lean_object* v_x_218_, lean_object* v_x_219_, lean_object* v_x_220_){
_start:
{
size_t v_x_7601__boxed_221_; size_t v_x_7602__boxed_222_; lean_object* v_res_223_; 
v_x_7601__boxed_221_ = lean_unbox_usize(v_x_217_);
lean_dec(v_x_217_);
v_x_7602__boxed_222_ = lean_unbox_usize(v_x_218_);
lean_dec(v_x_218_);
v_res_223_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(v_x_216_, v_x_7601__boxed_221_, v_x_7602__boxed_222_, v_x_219_, v_x_220_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1___redArg(lean_object* v_x_224_, lean_object* v_x_225_, lean_object* v_x_226_){
_start:
{
size_t v___x_227_; size_t v___x_228_; size_t v___x_229_; uint64_t v___x_230_; size_t v___x_231_; size_t v___x_232_; lean_object* v___x_233_; 
v___x_227_ = lean_ptr_addr(v_x_225_);
v___x_228_ = ((size_t)3ULL);
v___x_229_ = lean_usize_shift_right(v___x_227_, v___x_228_);
v___x_230_ = lean_usize_to_uint64(v___x_229_);
v___x_231_ = lean_uint64_to_usize(v___x_230_);
v___x_232_ = ((size_t)1ULL);
v___x_233_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(v_x_224_, v___x_231_, v___x_232_, v_x_225_, v_x_226_);
return v___x_233_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__0(void){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_234_ = lean_unsigned_to_nat(32u);
v___x_235_ = lean_mk_empty_array_with_capacity(v___x_234_);
v___x_236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
return v___x_236_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__1(void){
_start:
{
size_t v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_237_ = ((size_t)5ULL);
v___x_238_ = lean_unsigned_to_nat(0u);
v___x_239_ = lean_unsigned_to_nat(32u);
v___x_240_ = lean_mk_empty_array_with_capacity(v___x_239_);
v___x_241_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__0, &l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__0_once, _init_l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__0);
v___x_242_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_242_, 0, v___x_241_);
lean_ctor_set(v___x_242_, 1, v___x_240_);
lean_ctor_set(v___x_242_, 2, v___x_238_);
lean_ctor_set(v___x_242_, 3, v___x_238_);
lean_ctor_set_usize(v___x_242_, 4, v___x_237_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0(lean_object* v_a_243_, lean_object* v_e_244_, lean_object* v_size_245_, lean_object* v_s_246_){
_start:
{
lean_object* v_structs_247_; lean_object* v_typeIdOf_248_; lean_object* v_exprToStructId_249_; lean_object* v_exprToStructIdEntries_250_; lean_object* v_forbiddenNatModules_251_; lean_object* v_natStructs_252_; lean_object* v_natTypeIdOf_253_; lean_object* v_exprToNatStructId_254_; lean_object* v___x_255_; uint8_t v___x_256_; 
v_structs_247_ = lean_ctor_get(v_s_246_, 0);
v_typeIdOf_248_ = lean_ctor_get(v_s_246_, 1);
v_exprToStructId_249_ = lean_ctor_get(v_s_246_, 2);
v_exprToStructIdEntries_250_ = lean_ctor_get(v_s_246_, 3);
v_forbiddenNatModules_251_ = lean_ctor_get(v_s_246_, 4);
v_natStructs_252_ = lean_ctor_get(v_s_246_, 5);
v_natTypeIdOf_253_ = lean_ctor_get(v_s_246_, 6);
v_exprToNatStructId_254_ = lean_ctor_get(v_s_246_, 7);
v___x_255_ = lean_array_get_size(v_structs_247_);
v___x_256_ = lean_nat_dec_lt(v_a_243_, v___x_255_);
if (v___x_256_ == 0)
{
lean_dec(v_size_245_);
lean_dec_ref(v_e_244_);
return v_s_246_;
}
else
{
lean_object* v___x_258_; uint8_t v_isShared_259_; uint8_t v_isSharedCheck_327_; 
lean_inc_ref(v_exprToNatStructId_254_);
lean_inc_ref(v_natTypeIdOf_253_);
lean_inc_ref(v_natStructs_252_);
lean_inc_ref(v_forbiddenNatModules_251_);
lean_inc_ref(v_exprToStructIdEntries_250_);
lean_inc_ref(v_exprToStructId_249_);
lean_inc_ref(v_typeIdOf_248_);
lean_inc_ref(v_structs_247_);
v_isSharedCheck_327_ = !lean_is_exclusive(v_s_246_);
if (v_isSharedCheck_327_ == 0)
{
lean_object* v_unused_328_; lean_object* v_unused_329_; lean_object* v_unused_330_; lean_object* v_unused_331_; lean_object* v_unused_332_; lean_object* v_unused_333_; lean_object* v_unused_334_; lean_object* v_unused_335_; 
v_unused_328_ = lean_ctor_get(v_s_246_, 7);
lean_dec(v_unused_328_);
v_unused_329_ = lean_ctor_get(v_s_246_, 6);
lean_dec(v_unused_329_);
v_unused_330_ = lean_ctor_get(v_s_246_, 5);
lean_dec(v_unused_330_);
v_unused_331_ = lean_ctor_get(v_s_246_, 4);
lean_dec(v_unused_331_);
v_unused_332_ = lean_ctor_get(v_s_246_, 3);
lean_dec(v_unused_332_);
v_unused_333_ = lean_ctor_get(v_s_246_, 2);
lean_dec(v_unused_333_);
v_unused_334_ = lean_ctor_get(v_s_246_, 1);
lean_dec(v_unused_334_);
v_unused_335_ = lean_ctor_get(v_s_246_, 0);
lean_dec(v_unused_335_);
v___x_258_ = v_s_246_;
v_isShared_259_ = v_isSharedCheck_327_;
goto v_resetjp_257_;
}
else
{
lean_dec(v_s_246_);
v___x_258_ = lean_box(0);
v_isShared_259_ = v_isSharedCheck_327_;
goto v_resetjp_257_;
}
v_resetjp_257_:
{
lean_object* v_v_260_; lean_object* v_id_261_; lean_object* v_ringId_x3f_262_; lean_object* v_type_263_; lean_object* v_u_264_; lean_object* v_intModuleInst_265_; lean_object* v_leInst_x3f_266_; lean_object* v_ltInst_x3f_267_; lean_object* v_lawfulOrderLTInst_x3f_268_; lean_object* v_isPreorderInst_x3f_269_; lean_object* v_orderedAddInst_x3f_270_; lean_object* v_isLinearInst_x3f_271_; lean_object* v_noNatDivInst_x3f_272_; lean_object* v_ringInst_x3f_273_; lean_object* v_commRingInst_x3f_274_; lean_object* v_orderedRingInst_x3f_275_; lean_object* v_fieldInst_x3f_276_; lean_object* v_charInst_x3f_277_; lean_object* v_zero_278_; lean_object* v_ofNatZero_279_; lean_object* v_one_x3f_280_; lean_object* v_leFn_x3f_281_; lean_object* v_ltFn_x3f_282_; lean_object* v_addFn_283_; lean_object* v_zsmulFn_284_; lean_object* v_nsmulFn_285_; lean_object* v_zsmulFn_x3f_286_; lean_object* v_nsmulFn_x3f_287_; lean_object* v_homomulFn_x3f_288_; lean_object* v_subFn_289_; lean_object* v_negFn_290_; lean_object* v_vars_291_; lean_object* v_varMap_292_; lean_object* v_lowers_293_; lean_object* v_uppers_294_; lean_object* v_diseqs_295_; lean_object* v_assignment_296_; uint8_t v_caseSplits_297_; lean_object* v_conflict_x3f_298_; lean_object* v_diseqSplits_299_; lean_object* v_elimEqs_300_; lean_object* v_elimStack_301_; lean_object* v_occurs_302_; lean_object* v_ignored_303_; lean_object* v___x_305_; uint8_t v_isShared_306_; uint8_t v_isSharedCheck_326_; 
v_v_260_ = lean_array_fget(v_structs_247_, v_a_243_);
v_id_261_ = lean_ctor_get(v_v_260_, 0);
v_ringId_x3f_262_ = lean_ctor_get(v_v_260_, 1);
v_type_263_ = lean_ctor_get(v_v_260_, 2);
v_u_264_ = lean_ctor_get(v_v_260_, 3);
v_intModuleInst_265_ = lean_ctor_get(v_v_260_, 4);
v_leInst_x3f_266_ = lean_ctor_get(v_v_260_, 5);
v_ltInst_x3f_267_ = lean_ctor_get(v_v_260_, 6);
v_lawfulOrderLTInst_x3f_268_ = lean_ctor_get(v_v_260_, 7);
v_isPreorderInst_x3f_269_ = lean_ctor_get(v_v_260_, 8);
v_orderedAddInst_x3f_270_ = lean_ctor_get(v_v_260_, 9);
v_isLinearInst_x3f_271_ = lean_ctor_get(v_v_260_, 10);
v_noNatDivInst_x3f_272_ = lean_ctor_get(v_v_260_, 11);
v_ringInst_x3f_273_ = lean_ctor_get(v_v_260_, 12);
v_commRingInst_x3f_274_ = lean_ctor_get(v_v_260_, 13);
v_orderedRingInst_x3f_275_ = lean_ctor_get(v_v_260_, 14);
v_fieldInst_x3f_276_ = lean_ctor_get(v_v_260_, 15);
v_charInst_x3f_277_ = lean_ctor_get(v_v_260_, 16);
v_zero_278_ = lean_ctor_get(v_v_260_, 17);
v_ofNatZero_279_ = lean_ctor_get(v_v_260_, 18);
v_one_x3f_280_ = lean_ctor_get(v_v_260_, 19);
v_leFn_x3f_281_ = lean_ctor_get(v_v_260_, 20);
v_ltFn_x3f_282_ = lean_ctor_get(v_v_260_, 21);
v_addFn_283_ = lean_ctor_get(v_v_260_, 22);
v_zsmulFn_284_ = lean_ctor_get(v_v_260_, 23);
v_nsmulFn_285_ = lean_ctor_get(v_v_260_, 24);
v_zsmulFn_x3f_286_ = lean_ctor_get(v_v_260_, 25);
v_nsmulFn_x3f_287_ = lean_ctor_get(v_v_260_, 26);
v_homomulFn_x3f_288_ = lean_ctor_get(v_v_260_, 27);
v_subFn_289_ = lean_ctor_get(v_v_260_, 28);
v_negFn_290_ = lean_ctor_get(v_v_260_, 29);
v_vars_291_ = lean_ctor_get(v_v_260_, 30);
v_varMap_292_ = lean_ctor_get(v_v_260_, 31);
v_lowers_293_ = lean_ctor_get(v_v_260_, 32);
v_uppers_294_ = lean_ctor_get(v_v_260_, 33);
v_diseqs_295_ = lean_ctor_get(v_v_260_, 34);
v_assignment_296_ = lean_ctor_get(v_v_260_, 35);
v_caseSplits_297_ = lean_ctor_get_uint8(v_v_260_, sizeof(void*)*42);
v_conflict_x3f_298_ = lean_ctor_get(v_v_260_, 36);
v_diseqSplits_299_ = lean_ctor_get(v_v_260_, 37);
v_elimEqs_300_ = lean_ctor_get(v_v_260_, 38);
v_elimStack_301_ = lean_ctor_get(v_v_260_, 39);
v_occurs_302_ = lean_ctor_get(v_v_260_, 40);
v_ignored_303_ = lean_ctor_get(v_v_260_, 41);
v_isSharedCheck_326_ = !lean_is_exclusive(v_v_260_);
if (v_isSharedCheck_326_ == 0)
{
v___x_305_ = v_v_260_;
v_isShared_306_ = v_isSharedCheck_326_;
goto v_resetjp_304_;
}
else
{
lean_inc(v_ignored_303_);
lean_inc(v_occurs_302_);
lean_inc(v_elimStack_301_);
lean_inc(v_elimEqs_300_);
lean_inc(v_diseqSplits_299_);
lean_inc(v_conflict_x3f_298_);
lean_inc(v_assignment_296_);
lean_inc(v_diseqs_295_);
lean_inc(v_uppers_294_);
lean_inc(v_lowers_293_);
lean_inc(v_varMap_292_);
lean_inc(v_vars_291_);
lean_inc(v_negFn_290_);
lean_inc(v_subFn_289_);
lean_inc(v_homomulFn_x3f_288_);
lean_inc(v_nsmulFn_x3f_287_);
lean_inc(v_zsmulFn_x3f_286_);
lean_inc(v_nsmulFn_285_);
lean_inc(v_zsmulFn_284_);
lean_inc(v_addFn_283_);
lean_inc(v_ltFn_x3f_282_);
lean_inc(v_leFn_x3f_281_);
lean_inc(v_one_x3f_280_);
lean_inc(v_ofNatZero_279_);
lean_inc(v_zero_278_);
lean_inc(v_charInst_x3f_277_);
lean_inc(v_fieldInst_x3f_276_);
lean_inc(v_orderedRingInst_x3f_275_);
lean_inc(v_commRingInst_x3f_274_);
lean_inc(v_ringInst_x3f_273_);
lean_inc(v_noNatDivInst_x3f_272_);
lean_inc(v_isLinearInst_x3f_271_);
lean_inc(v_orderedAddInst_x3f_270_);
lean_inc(v_isPreorderInst_x3f_269_);
lean_inc(v_lawfulOrderLTInst_x3f_268_);
lean_inc(v_ltInst_x3f_267_);
lean_inc(v_leInst_x3f_266_);
lean_inc(v_intModuleInst_265_);
lean_inc(v_u_264_);
lean_inc(v_type_263_);
lean_inc(v_ringId_x3f_262_);
lean_inc(v_id_261_);
lean_dec(v_v_260_);
v___x_305_ = lean_box(0);
v_isShared_306_ = v_isSharedCheck_326_;
goto v_resetjp_304_;
}
v_resetjp_304_:
{
lean_object* v___x_307_; lean_object* v_xs_x27_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_320_; 
v___x_307_ = lean_box(0);
v_xs_x27_308_ = lean_array_fset(v_structs_247_, v_a_243_, v___x_307_);
lean_inc_ref(v_e_244_);
v___x_309_ = l_Lean_PersistentArray_push___redArg(v_vars_291_, v_e_244_);
v___x_310_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1___redArg(v_varMap_292_, v_e_244_, v_size_245_);
v___x_311_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__1, &l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___closed__1);
v___x_312_ = l_Lean_PersistentArray_push___redArg(v_lowers_293_, v___x_311_);
v___x_313_ = l_Lean_PersistentArray_push___redArg(v_uppers_294_, v___x_311_);
v___x_314_ = l_Lean_PersistentArray_push___redArg(v_diseqs_295_, v___x_311_);
v___x_315_ = lean_box(0);
v___x_316_ = l_Lean_PersistentArray_push___redArg(v_elimEqs_300_, v___x_315_);
v___x_317_ = lean_box(1);
v___x_318_ = l_Lean_PersistentArray_push___redArg(v_occurs_302_, v___x_317_);
if (v_isShared_306_ == 0)
{
lean_ctor_set(v___x_305_, 40, v___x_318_);
lean_ctor_set(v___x_305_, 38, v___x_316_);
lean_ctor_set(v___x_305_, 34, v___x_314_);
lean_ctor_set(v___x_305_, 33, v___x_313_);
lean_ctor_set(v___x_305_, 32, v___x_312_);
lean_ctor_set(v___x_305_, 31, v___x_310_);
lean_ctor_set(v___x_305_, 30, v___x_309_);
v___x_320_ = v___x_305_;
goto v_reusejp_319_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 42, 1);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_id_261_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v_ringId_x3f_262_);
lean_ctor_set(v_reuseFailAlloc_325_, 2, v_type_263_);
lean_ctor_set(v_reuseFailAlloc_325_, 3, v_u_264_);
lean_ctor_set(v_reuseFailAlloc_325_, 4, v_intModuleInst_265_);
lean_ctor_set(v_reuseFailAlloc_325_, 5, v_leInst_x3f_266_);
lean_ctor_set(v_reuseFailAlloc_325_, 6, v_ltInst_x3f_267_);
lean_ctor_set(v_reuseFailAlloc_325_, 7, v_lawfulOrderLTInst_x3f_268_);
lean_ctor_set(v_reuseFailAlloc_325_, 8, v_isPreorderInst_x3f_269_);
lean_ctor_set(v_reuseFailAlloc_325_, 9, v_orderedAddInst_x3f_270_);
lean_ctor_set(v_reuseFailAlloc_325_, 10, v_isLinearInst_x3f_271_);
lean_ctor_set(v_reuseFailAlloc_325_, 11, v_noNatDivInst_x3f_272_);
lean_ctor_set(v_reuseFailAlloc_325_, 12, v_ringInst_x3f_273_);
lean_ctor_set(v_reuseFailAlloc_325_, 13, v_commRingInst_x3f_274_);
lean_ctor_set(v_reuseFailAlloc_325_, 14, v_orderedRingInst_x3f_275_);
lean_ctor_set(v_reuseFailAlloc_325_, 15, v_fieldInst_x3f_276_);
lean_ctor_set(v_reuseFailAlloc_325_, 16, v_charInst_x3f_277_);
lean_ctor_set(v_reuseFailAlloc_325_, 17, v_zero_278_);
lean_ctor_set(v_reuseFailAlloc_325_, 18, v_ofNatZero_279_);
lean_ctor_set(v_reuseFailAlloc_325_, 19, v_one_x3f_280_);
lean_ctor_set(v_reuseFailAlloc_325_, 20, v_leFn_x3f_281_);
lean_ctor_set(v_reuseFailAlloc_325_, 21, v_ltFn_x3f_282_);
lean_ctor_set(v_reuseFailAlloc_325_, 22, v_addFn_283_);
lean_ctor_set(v_reuseFailAlloc_325_, 23, v_zsmulFn_284_);
lean_ctor_set(v_reuseFailAlloc_325_, 24, v_nsmulFn_285_);
lean_ctor_set(v_reuseFailAlloc_325_, 25, v_zsmulFn_x3f_286_);
lean_ctor_set(v_reuseFailAlloc_325_, 26, v_nsmulFn_x3f_287_);
lean_ctor_set(v_reuseFailAlloc_325_, 27, v_homomulFn_x3f_288_);
lean_ctor_set(v_reuseFailAlloc_325_, 28, v_subFn_289_);
lean_ctor_set(v_reuseFailAlloc_325_, 29, v_negFn_290_);
lean_ctor_set(v_reuseFailAlloc_325_, 30, v___x_309_);
lean_ctor_set(v_reuseFailAlloc_325_, 31, v___x_310_);
lean_ctor_set(v_reuseFailAlloc_325_, 32, v___x_312_);
lean_ctor_set(v_reuseFailAlloc_325_, 33, v___x_313_);
lean_ctor_set(v_reuseFailAlloc_325_, 34, v___x_314_);
lean_ctor_set(v_reuseFailAlloc_325_, 35, v_assignment_296_);
lean_ctor_set(v_reuseFailAlloc_325_, 36, v_conflict_x3f_298_);
lean_ctor_set(v_reuseFailAlloc_325_, 37, v_diseqSplits_299_);
lean_ctor_set(v_reuseFailAlloc_325_, 38, v___x_316_);
lean_ctor_set(v_reuseFailAlloc_325_, 39, v_elimStack_301_);
lean_ctor_set(v_reuseFailAlloc_325_, 40, v___x_318_);
lean_ctor_set(v_reuseFailAlloc_325_, 41, v_ignored_303_);
lean_ctor_set_uint8(v_reuseFailAlloc_325_, sizeof(void*)*42, v_caseSplits_297_);
v___x_320_ = v_reuseFailAlloc_325_;
goto v_reusejp_319_;
}
v_reusejp_319_:
{
lean_object* v___x_321_; lean_object* v___x_323_; 
v___x_321_ = lean_array_fset(v_xs_x27_308_, v_a_243_, v___x_320_);
if (v_isShared_259_ == 0)
{
lean_ctor_set(v___x_258_, 0, v___x_321_);
v___x_323_ = v___x_258_;
goto v_reusejp_322_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_321_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v_typeIdOf_248_);
lean_ctor_set(v_reuseFailAlloc_324_, 2, v_exprToStructId_249_);
lean_ctor_set(v_reuseFailAlloc_324_, 3, v_exprToStructIdEntries_250_);
lean_ctor_set(v_reuseFailAlloc_324_, 4, v_forbiddenNatModules_251_);
lean_ctor_set(v_reuseFailAlloc_324_, 5, v_natStructs_252_);
lean_ctor_set(v_reuseFailAlloc_324_, 6, v_natTypeIdOf_253_);
lean_ctor_set(v_reuseFailAlloc_324_, 7, v_exprToNatStructId_254_);
v___x_323_ = v_reuseFailAlloc_324_;
goto v_reusejp_322_;
}
v_reusejp_322_:
{
return v___x_323_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___boxed(lean_object* v_a_336_, lean_object* v_e_337_, lean_object* v_size_338_, lean_object* v_s_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0(v_a_336_, v_e_337_, v_size_338_, v_s_339_);
lean_dec(v_a_336_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_341_, lean_object* v_vals_342_, size_t v_i_343_, lean_object* v_k_344_){
_start:
{
size_t v___x_345_; uint8_t v___x_346_; 
v___x_345_ = lean_array_size(v_keys_341_);
v___x_346_ = lean_usize_dec_lt(v_i_343_, v___x_345_);
if (v___x_346_ == 0)
{
lean_object* v___x_347_; 
v___x_347_ = lean_box(0);
return v___x_347_;
}
else
{
lean_object* v_k_x27_348_; size_t v___x_349_; size_t v___x_350_; uint8_t v___x_351_; 
v_k_x27_348_ = lean_array_uget_borrowed(v_keys_341_, v_i_343_);
v___x_349_ = lean_ptr_addr(v_k_344_);
v___x_350_ = lean_ptr_addr(v_k_x27_348_);
v___x_351_ = lean_usize_dec_eq(v___x_349_, v___x_350_);
if (v___x_351_ == 0)
{
size_t v___x_352_; size_t v___x_353_; 
v___x_352_ = ((size_t)1ULL);
v___x_353_ = lean_usize_add(v_i_343_, v___x_352_);
v_i_343_ = v___x_353_;
goto _start;
}
else
{
lean_object* v___x_355_; lean_object* v___x_356_; 
v___x_355_ = lean_array_uget_borrowed(v_vals_342_, v_i_343_);
lean_inc(v___x_355_);
v___x_356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_356_, 0, v___x_355_);
return v___x_356_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_357_, lean_object* v_vals_358_, lean_object* v_i_359_, lean_object* v_k_360_){
_start:
{
uint8_t v___x_361_; 
v___x_361_ = lean_is_scalar(v_i_359_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; uint8_t v___x_363_; 
v___x_362_ = lean_array_get_size(v_keys_357_);
v___x_363_ = lean_nat_dec_lt(v_i_359_, v___x_362_);
if (v___x_363_ == 0)
{
lean_object* v___x_364_; 
lean_dec(v_i_359_);
v___x_364_ = lean_box(0);
return v___x_364_;
}
else
{
lean_object* v_k_x27_365_; size_t v___x_366_; size_t v___x_367_; uint8_t v___x_368_; 
v_k_x27_365_ = lean_array_fget_borrowed(v_keys_357_, v_i_359_);
v___x_366_ = lean_ptr_addr(v_k_360_);
v___x_367_ = lean_ptr_addr(v_k_x27_365_);
v___x_368_ = lean_usize_dec_eq(v___x_366_, v___x_367_);
if (v___x_368_ == 0)
{
lean_object* v___x_369_; lean_object* v___x_370_; 
v___x_369_ = lean_unsigned_to_nat(1u);
v___x_370_ = lean_nat_add(v_i_359_, v___x_369_);
lean_dec(v_i_359_);
v_i_359_ = v___x_370_;
goto _start;
}
else
{
lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_372_ = lean_array_fget_borrowed(v_vals_358_, v_i_359_);
lean_dec(v_i_359_);
lean_inc(v___x_372_);
v___x_373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
return v___x_373_;
}
}
}
else
{
size_t v___x_374_; lean_object* v___x_375_; 
v___x_374_ = lean_usize_of_nat(v_i_359_);
lean_dec(v_i_359_);
v___x_375_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___usize(v_keys_357_, v_vals_358_, v___x_374_, v_k_360_);
return v___x_375_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_376_, lean_object* v_vals_377_, lean_object* v_i_378_, lean_object* v_k_379_){
_start:
{
size_t v_i_boxed_380_; lean_object* v_res_381_; 
v_i_boxed_380_ = lean_unbox_usize(v_i_378_);
lean_dec(v_i_378_);
v_res_381_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___usize(v_keys_376_, v_vals_377_, v_i_boxed_380_, v_k_379_);
lean_dec_ref(v_k_379_);
lean_dec_ref(v_vals_377_);
lean_dec_ref(v_keys_376_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_382_, lean_object* v_vals_383_, lean_object* v_i_384_, lean_object* v_k_385_){
_start:
{
lean_object* v_res_386_; 
v_res_386_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg(v_keys_382_, v_vals_383_, v_i_384_, v_k_385_);
lean_dec_ref(v_k_385_);
lean_dec_ref(v_vals_383_);
lean_dec_ref(v_keys_382_);
return v_res_386_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___redArg(lean_object* v_x_387_, size_t v_x_388_, lean_object* v_x_389_){
_start:
{
if (lean_obj_tag(v_x_387_) == 0)
{
lean_object* v_es_390_; lean_object* v___x_391_; size_t v___x_392_; size_t v___x_393_; lean_object* v_j_394_; lean_object* v___x_395_; 
v_es_390_ = lean_ctor_get(v_x_387_, 0);
v___x_391_ = lean_box(2);
v___x_392_ = ((size_t)31ULL);
v___x_393_ = lean_usize_land(v_x_388_, v___x_392_);
v_j_394_ = lean_usize_to_nat(v___x_393_);
v___x_395_ = lean_array_get_borrowed(v___x_391_, v_es_390_, v_j_394_);
lean_dec(v_j_394_);
switch(lean_obj_tag(v___x_395_))
{
case 0:
{
lean_object* v_key_396_; lean_object* v_val_397_; size_t v___x_398_; size_t v___x_399_; uint8_t v___x_400_; 
v_key_396_ = lean_ctor_get(v___x_395_, 0);
v_val_397_ = lean_ctor_get(v___x_395_, 1);
v___x_398_ = lean_ptr_addr(v_x_389_);
v___x_399_ = lean_ptr_addr(v_key_396_);
v___x_400_ = lean_usize_dec_eq(v___x_398_, v___x_399_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; 
v___x_401_ = lean_box(0);
return v___x_401_;
}
else
{
lean_object* v___x_402_; 
lean_inc(v_val_397_);
v___x_402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_402_, 0, v_val_397_);
return v___x_402_;
}
}
case 1:
{
lean_object* v_node_403_; size_t v___x_404_; size_t v___x_405_; 
v_node_403_ = lean_ctor_get(v___x_395_, 0);
v___x_404_ = ((size_t)5ULL);
v___x_405_ = lean_usize_shift_right(v_x_388_, v___x_404_);
v_x_387_ = v_node_403_;
v_x_388_ = v___x_405_;
goto _start;
}
default: 
{
lean_object* v___x_407_; 
v___x_407_ = lean_box(0);
return v___x_407_;
}
}
}
else
{
lean_object* v_ks_408_; lean_object* v_vs_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v_ks_408_ = lean_ctor_get(v_x_387_, 0);
v_vs_409_ = lean_ctor_get(v_x_387_, 1);
v___x_410_ = lean_unsigned_to_nat(0u);
v___x_411_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg(v_ks_408_, v_vs_409_, v___x_410_, v_x_389_);
return v___x_411_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___redArg___boxed(lean_object* v_x_412_, lean_object* v_x_413_, lean_object* v_x_414_){
_start:
{
size_t v_x_7976__boxed_415_; lean_object* v_res_416_; 
v_x_7976__boxed_415_ = lean_unbox_usize(v_x_413_);
lean_dec(v_x_413_);
v_res_416_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___redArg(v_x_412_, v_x_7976__boxed_415_, v_x_414_);
lean_dec_ref(v_x_414_);
lean_dec_ref(v_x_412_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___redArg(lean_object* v_x_417_, lean_object* v_x_418_){
_start:
{
size_t v___x_419_; size_t v___x_420_; size_t v___x_421_; uint64_t v___x_422_; size_t v___x_423_; lean_object* v___x_424_; 
v___x_419_ = lean_ptr_addr(v_x_418_);
v___x_420_ = ((size_t)3ULL);
v___x_421_ = lean_usize_shift_right(v___x_419_, v___x_420_);
v___x_422_ = lean_usize_to_uint64(v___x_421_);
v___x_423_ = lean_uint64_to_usize(v___x_422_);
v___x_424_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___redArg(v_x_417_, v___x_423_, v_x_418_);
return v___x_424_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___redArg___boxed(lean_object* v_x_425_, lean_object* v_x_426_){
_start:
{
lean_object* v_res_427_; 
v_res_427_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___redArg(v_x_425_, v_x_426_);
lean_dec_ref(v_x_426_);
lean_dec_ref(v_x_425_);
return v_res_427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar(lean_object* v_e_428_, uint8_t v_mark_429_, lean_object* v_a_430_, lean_object* v_a_431_, lean_object* v_a_432_, lean_object* v_a_433_, lean_object* v_a_434_, lean_object* v_a_435_, lean_object* v_a_436_, lean_object* v_a_437_, lean_object* v_a_438_, lean_object* v_a_439_, lean_object* v_a_440_){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = l_Lean_Meta_Grind_Arith_Linear_LinearM_getStruct(v_a_430_, v_a_431_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_, v_a_438_, v_a_439_, v_a_440_);
if (lean_obj_tag(v___x_442_) == 0)
{
lean_object* v_a_443_; lean_object* v___x_445_; uint8_t v_isShared_446_; uint8_t v_isSharedCheck_500_; 
v_a_443_ = lean_ctor_get(v___x_442_, 0);
v_isSharedCheck_500_ = !lean_is_exclusive(v___x_442_);
if (v_isSharedCheck_500_ == 0)
{
v___x_445_ = v___x_442_;
v_isShared_446_ = v_isSharedCheck_500_;
goto v_resetjp_444_;
}
else
{
lean_inc(v_a_443_);
lean_dec(v___x_442_);
v___x_445_ = lean_box(0);
v_isShared_446_ = v_isSharedCheck_500_;
goto v_resetjp_444_;
}
v_resetjp_444_:
{
lean_object* v_vars_447_; lean_object* v_varMap_448_; lean_object* v___x_449_; 
v_vars_447_ = lean_ctor_get(v_a_443_, 30);
lean_inc_ref(v_vars_447_);
v_varMap_448_ = lean_ctor_get(v_a_443_, 31);
lean_inc_ref(v_varMap_448_);
lean_dec(v_a_443_);
v___x_449_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___redArg(v_varMap_448_, v_e_428_);
lean_dec_ref(v_varMap_448_);
if (lean_obj_tag(v___x_449_) == 1)
{
lean_object* v_val_450_; lean_object* v___x_452_; 
lean_dec_ref(v_vars_447_);
lean_dec_ref(v_e_428_);
v_val_450_ = lean_ctor_get(v___x_449_, 0);
lean_inc(v_val_450_);
lean_dec_ref_known(v___x_449_, 1);
if (v_isShared_446_ == 0)
{
lean_ctor_set(v___x_445_, 0, v_val_450_);
v___x_452_ = v___x_445_;
goto v_reusejp_451_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v_val_450_);
v___x_452_ = v_reuseFailAlloc_453_;
goto v_reusejp_451_;
}
v_reusejp_451_:
{
return v___x_452_;
}
}
else
{
lean_object* v_size_454_; lean_object* v___f_455_; lean_object* v___x_456_; lean_object* v___x_457_; 
lean_dec(v___x_449_);
lean_del_object(v___x_445_);
v_size_454_ = lean_ctor_get(v_vars_447_, 2);
lean_inc_n(v_size_454_, 2);
lean_dec_ref(v_vars_447_);
lean_inc_ref(v_e_428_);
lean_inc(v_a_430_);
v___f_455_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Linear_mkVar___lam__0___boxed), 4, 3);
lean_closure_set(v___f_455_, 0, v_a_430_);
lean_closure_set(v___f_455_, 1, v_e_428_);
lean_closure_set(v___f_455_, 2, v_size_454_);
v___x_456_ = l_Lean_Meta_Grind_Arith_Linear_linearExt;
v___x_457_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_456_, v___f_455_, v_a_431_);
if (lean_obj_tag(v___x_457_) == 0)
{
lean_object* v___x_458_; 
lean_dec_ref_known(v___x_457_, 1);
lean_inc_ref(v_e_428_);
v___x_458_ = l_Lean_Meta_Grind_Arith_Linear_setTermStructId___redArg(v_e_428_, v_a_430_, v_a_431_, v_a_435_, v_a_436_, v_a_437_, v_a_438_, v_a_439_, v_a_440_);
if (lean_obj_tag(v___x_458_) == 0)
{
lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_482_; 
v_isSharedCheck_482_ = !lean_is_exclusive(v___x_458_);
if (v_isSharedCheck_482_ == 0)
{
lean_object* v_unused_483_; 
v_unused_483_ = lean_ctor_get(v___x_458_, 0);
lean_dec(v_unused_483_);
v___x_460_ = v___x_458_;
v_isShared_461_ = v_isSharedCheck_482_;
goto v_resetjp_459_;
}
else
{
lean_dec(v___x_458_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_482_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
if (v_mark_429_ == 0)
{
lean_object* v___x_463_; 
lean_dec_ref(v_e_428_);
if (v_isShared_461_ == 0)
{
lean_ctor_set(v___x_460_, 0, v_size_454_);
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_size_454_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
else
{
lean_object* v___x_465_; 
lean_del_object(v___x_460_);
v___x_465_ = l_Lean_Meta_Grind_SolverExtension_markTerm___redArg(v___x_456_, v_e_428_, v_a_431_, v_a_432_, v_a_433_, v_a_434_, v_a_435_, v_a_436_, v_a_437_, v_a_438_, v_a_439_, v_a_440_);
if (lean_obj_tag(v___x_465_) == 0)
{
lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_472_; 
v_isSharedCheck_472_ = !lean_is_exclusive(v___x_465_);
if (v_isSharedCheck_472_ == 0)
{
lean_object* v_unused_473_; 
v_unused_473_ = lean_ctor_get(v___x_465_, 0);
lean_dec(v_unused_473_);
v___x_467_ = v___x_465_;
v_isShared_468_ = v_isSharedCheck_472_;
goto v_resetjp_466_;
}
else
{
lean_dec(v___x_465_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_472_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_470_; 
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 0, v_size_454_);
v___x_470_ = v___x_467_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_471_; 
v_reuseFailAlloc_471_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_471_, 0, v_size_454_);
v___x_470_ = v_reuseFailAlloc_471_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
return v___x_470_;
}
}
}
else
{
lean_object* v_a_474_; lean_object* v___x_476_; uint8_t v_isShared_477_; uint8_t v_isSharedCheck_481_; 
lean_dec(v_size_454_);
v_a_474_ = lean_ctor_get(v___x_465_, 0);
v_isSharedCheck_481_ = !lean_is_exclusive(v___x_465_);
if (v_isSharedCheck_481_ == 0)
{
v___x_476_ = v___x_465_;
v_isShared_477_ = v_isSharedCheck_481_;
goto v_resetjp_475_;
}
else
{
lean_inc(v_a_474_);
lean_dec(v___x_465_);
v___x_476_ = lean_box(0);
v_isShared_477_ = v_isSharedCheck_481_;
goto v_resetjp_475_;
}
v_resetjp_475_:
{
lean_object* v___x_479_; 
if (v_isShared_477_ == 0)
{
v___x_479_ = v___x_476_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v_a_474_);
v___x_479_ = v_reuseFailAlloc_480_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
return v___x_479_;
}
}
}
}
}
}
else
{
lean_object* v_a_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_491_; 
lean_dec(v_size_454_);
lean_dec_ref(v_e_428_);
v_a_484_ = lean_ctor_get(v___x_458_, 0);
v_isSharedCheck_491_ = !lean_is_exclusive(v___x_458_);
if (v_isSharedCheck_491_ == 0)
{
v___x_486_ = v___x_458_;
v_isShared_487_ = v_isSharedCheck_491_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_a_484_);
lean_dec(v___x_458_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_491_;
goto v_resetjp_485_;
}
v_resetjp_485_:
{
lean_object* v___x_489_; 
if (v_isShared_487_ == 0)
{
v___x_489_ = v___x_486_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_a_484_);
v___x_489_ = v_reuseFailAlloc_490_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
return v___x_489_;
}
}
}
}
else
{
lean_object* v_a_492_; lean_object* v___x_494_; uint8_t v_isShared_495_; uint8_t v_isSharedCheck_499_; 
lean_dec(v_size_454_);
lean_dec_ref(v_e_428_);
v_a_492_ = lean_ctor_get(v___x_457_, 0);
v_isSharedCheck_499_ = !lean_is_exclusive(v___x_457_);
if (v_isSharedCheck_499_ == 0)
{
v___x_494_ = v___x_457_;
v_isShared_495_ = v_isSharedCheck_499_;
goto v_resetjp_493_;
}
else
{
lean_inc(v_a_492_);
lean_dec(v___x_457_);
v___x_494_ = lean_box(0);
v_isShared_495_ = v_isSharedCheck_499_;
goto v_resetjp_493_;
}
v_resetjp_493_:
{
lean_object* v___x_497_; 
if (v_isShared_495_ == 0)
{
v___x_497_ = v___x_494_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_498_; 
v_reuseFailAlloc_498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_498_, 0, v_a_492_);
v___x_497_ = v_reuseFailAlloc_498_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
return v___x_497_;
}
}
}
}
}
}
else
{
lean_object* v_a_501_; lean_object* v___x_503_; uint8_t v_isShared_504_; uint8_t v_isSharedCheck_508_; 
lean_dec_ref(v_e_428_);
v_a_501_ = lean_ctor_get(v___x_442_, 0);
v_isSharedCheck_508_ = !lean_is_exclusive(v___x_442_);
if (v_isSharedCheck_508_ == 0)
{
v___x_503_ = v___x_442_;
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
else
{
lean_inc(v_a_501_);
lean_dec(v___x_442_);
v___x_503_ = lean_box(0);
v_isShared_504_ = v_isSharedCheck_508_;
goto v_resetjp_502_;
}
v_resetjp_502_:
{
lean_object* v___x_506_; 
if (v_isShared_504_ == 0)
{
v___x_506_ = v___x_503_;
goto v_reusejp_505_;
}
else
{
lean_object* v_reuseFailAlloc_507_; 
v_reuseFailAlloc_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_507_, 0, v_a_501_);
v___x_506_ = v_reuseFailAlloc_507_;
goto v_reusejp_505_;
}
v_reusejp_505_:
{
return v___x_506_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Linear_mkVar___boxed(lean_object* v_e_509_, lean_object* v_mark_510_, lean_object* v_a_511_, lean_object* v_a_512_, lean_object* v_a_513_, lean_object* v_a_514_, lean_object* v_a_515_, lean_object* v_a_516_, lean_object* v_a_517_, lean_object* v_a_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_){
_start:
{
uint8_t v_mark_boxed_523_; lean_object* v_res_524_; 
v_mark_boxed_523_ = lean_unbox(v_mark_510_);
v_res_524_ = l_Lean_Meta_Grind_Arith_Linear_mkVar(v_e_509_, v_mark_boxed_523_, v_a_511_, v_a_512_, v_a_513_, v_a_514_, v_a_515_, v_a_516_, v_a_517_, v_a_518_, v_a_519_, v_a_520_, v_a_521_);
lean_dec(v_a_521_);
lean_dec_ref(v_a_520_);
lean_dec(v_a_519_);
lean_dec_ref(v_a_518_);
lean_dec(v_a_517_);
lean_dec_ref(v_a_516_);
lean_dec(v_a_515_);
lean_dec_ref(v_a_514_);
lean_dec(v_a_513_);
lean_dec(v_a_512_);
lean_dec(v_a_511_);
return v_res_524_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0(lean_object* v_00_u03b2_525_, lean_object* v_x_526_, lean_object* v_x_527_){
_start:
{
lean_object* v___x_528_; 
v___x_528_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___redArg(v_x_526_, v_x_527_);
return v___x_528_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0___boxed(lean_object* v_00_u03b2_529_, lean_object* v_x_530_, lean_object* v_x_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0(v_00_u03b2_529_, v_x_530_, v_x_531_);
lean_dec_ref(v_x_531_);
lean_dec_ref(v_x_530_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1(lean_object* v_00_u03b2_533_, lean_object* v_x_534_, lean_object* v_x_535_, lean_object* v_x_536_){
_start:
{
lean_object* v___x_537_; 
v___x_537_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1___redArg(v_x_534_, v_x_535_, v_x_536_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0(lean_object* v_00_u03b2_538_, lean_object* v_x_539_, size_t v_x_540_, lean_object* v_x_541_){
_start:
{
lean_object* v___x_542_; 
v___x_542_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___redArg(v_x_539_, v_x_540_, v_x_541_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0___boxed(lean_object* v_00_u03b2_543_, lean_object* v_x_544_, lean_object* v_x_545_, lean_object* v_x_546_){
_start:
{
size_t v_x_8194__boxed_547_; lean_object* v_res_548_; 
v_x_8194__boxed_547_ = lean_unbox_usize(v_x_545_);
lean_dec(v_x_545_);
v_res_548_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0(v_00_u03b2_543_, v_x_544_, v_x_8194__boxed_547_, v_x_546_);
lean_dec_ref(v_x_546_);
lean_dec_ref(v_x_544_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2(lean_object* v_00_u03b2_549_, lean_object* v_x_550_, size_t v_x_551_, size_t v_x_552_, lean_object* v_x_553_, lean_object* v_x_554_){
_start:
{
lean_object* v___x_555_; 
v___x_555_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___redArg(v_x_550_, v_x_551_, v_x_552_, v_x_553_, v_x_554_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2___boxed(lean_object* v_00_u03b2_556_, lean_object* v_x_557_, lean_object* v_x_558_, lean_object* v_x_559_, lean_object* v_x_560_, lean_object* v_x_561_){
_start:
{
size_t v_x_8205__boxed_562_; size_t v_x_8206__boxed_563_; lean_object* v_res_564_; 
v_x_8205__boxed_562_ = lean_unbox_usize(v_x_558_);
lean_dec(v_x_558_);
v_x_8206__boxed_563_ = lean_unbox_usize(v_x_559_);
lean_dec(v_x_559_);
v_res_564_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2(v_00_u03b2_556_, v_x_557_, v_x_8205__boxed_562_, v_x_8206__boxed_563_, v_x_560_, v_x_561_);
return v_res_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_565_, lean_object* v_keys_566_, lean_object* v_vals_567_, lean_object* v_heq_568_, lean_object* v_i_569_, lean_object* v_k_570_){
_start:
{
lean_object* v___x_571_; 
v___x_571_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___redArg(v_keys_566_, v_vals_567_, v_i_569_, v_k_570_);
return v___x_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_572_, lean_object* v_keys_573_, lean_object* v_vals_574_, lean_object* v_heq_575_, lean_object* v_i_576_, lean_object* v_k_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__0_spec__0_spec__1(v_00_u03b2_572_, v_keys_573_, v_vals_574_, v_heq_575_, v_i_576_, v_k_577_);
lean_dec_ref(v_k_577_);
lean_dec_ref(v_vals_574_);
lean_dec_ref(v_keys_573_);
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_579_, lean_object* v_n_580_, lean_object* v_k_581_, lean_object* v_v_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4___redArg(v_n_580_, v_k_581_, v_v_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_584_, size_t v_depth_585_, lean_object* v_keys_586_, lean_object* v_vals_587_, lean_object* v_heq_588_, lean_object* v_i_589_, lean_object* v_entries_590_){
_start:
{
lean_object* v___x_591_; 
v___x_591_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___redArg(v_depth_585_, v_keys_586_, v_vals_587_, v_i_589_, v_entries_590_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_592_, lean_object* v_depth_593_, lean_object* v_keys_594_, lean_object* v_vals_595_, lean_object* v_heq_596_, lean_object* v_i_597_, lean_object* v_entries_598_){
_start:
{
size_t v_depth_boxed_599_; lean_object* v_res_600_; 
v_depth_boxed_599_ = lean_unbox_usize(v_depth_593_);
lean_dec(v_depth_593_);
v_res_600_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__5(v_00_u03b2_592_, v_depth_boxed_599_, v_keys_594_, v_vals_595_, v_heq_596_, v_i_597_, v_entries_598_);
lean_dec_ref(v_vals_595_);
lean_dec_ref(v_keys_594_);
return v_res_600_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_601_, lean_object* v_x_602_, lean_object* v_x_603_, lean_object* v_x_604_, lean_object* v_x_605_){
_start:
{
lean_object* v___x_606_; 
v___x_606_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Linear_mkVar_spec__1_spec__2_spec__4_spec__5___redArg(v_x_602_, v_x_603_, v_x_604_, v_x_605_);
return v___x_606_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Var(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Var(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Var(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_LinearM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Var(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Var(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_Linear_Var(builtin);
}
#ifdef __cplusplus
}
#endif
