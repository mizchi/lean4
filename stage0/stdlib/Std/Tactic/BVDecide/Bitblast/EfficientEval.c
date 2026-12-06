// Lean compiler output
// Module: Std.Tactic.BVDecide.Bitblast.EfficientEval
// Imports: public import Std.Tactic.BVDecide.Bitblast.BVExpr.Basic import Init.System.IO import Std.Tactic.BVDecide.Bitblast.BVExpr.Circuit.Impl.Expr import Std.Data.HashMap.Basic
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
lean_object* lean_mk_array(lean_object*, lean_object*);
uint8_t l_Std_Tactic_BVDecide_BVExpr_Cache_instDecidableEqKey_decEq(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_BitVec_setWidth(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_extractLsb_x27___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVBinOp_eval(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_BVUnOp_eval(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_append___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_replicate(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_shiftLeft(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_BitVec_sshiftRight(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Std_Tactic_BVDecide_BVBinPred_eval___redArg(uint8_t, lean_object*, lean_object*);
uint8_t l_Nat_testBit(lean_object*, lean_object*);
uint8_t l_Std_Tactic_BVDecide_Gate_eval(uint8_t, uint8_t, uint8_t);
lean_object* l_runST___redArg(lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__0;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___boxed(lean_object*, lean_object*);
static lean_object* _init_l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__0, &l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__0_once, _init_l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0(lean_object* v_x_7_, lean_object* v_assign_8_, lean_object* v_00_u03c3_9_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_11_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1, &l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1_once, _init_l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1);
v___x_12_ = lean_st_mk_ref(v___x_11_);
lean_inc(v___x_12_);
v___x_13_ = lean_apply_4(v_x_7_, lean_box(0), v_assign_8_, v___x_12_, lean_box(0));
v___x_14_ = lean_st_ref_get(v___x_12_);
lean_dec(v___x_12_);
lean_dec(v___x_14_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___boxed(lean_object* v_x_15_, lean_object* v_assign_16_, lean_object* v_00_u03c3_17_, lean_object* v___y_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0(v_x_15_, v_assign_16_, v_00_u03c3_17_);
return v_res_19_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg(lean_object* v_assign_20_, lean_object* v_x_21_){
_start:
{
lean_object* v___f_22_; lean_object* v___x_23_; 
v___f_22_ = lean_alloc_closure((void*)(l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_22_, 0, v_x_21_);
lean_closure_set(v___f_22_, 1, v_assign_20_);
v___x_23_ = l_runST___redArg(v___f_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run(lean_object* v_00_u03b1_24_, lean_object* v_assign_25_, lean_object* v_x_26_){
_start:
{
lean_object* v___f_27_; lean_object* v___x_28_; 
v___f_27_ = lean_alloc_closure((void*)(l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_27_, 0, v_x_26_);
lean_closure_set(v___f_27_, 1, v_assign_25_);
v___x_28_ = l_runST___redArg(v___f_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__5___redArg(lean_object* v_a_29_, lean_object* v_b_30_, lean_object* v_x_31_){
_start:
{
if (lean_obj_tag(v_x_31_) == 0)
{
lean_dec(v_b_30_);
lean_dec_ref(v_a_29_);
return v_x_31_;
}
else
{
lean_object* v_key_32_; lean_object* v_value_33_; lean_object* v_tail_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_46_; 
v_key_32_ = lean_ctor_get(v_x_31_, 0);
v_value_33_ = lean_ctor_get(v_x_31_, 1);
v_tail_34_ = lean_ctor_get(v_x_31_, 2);
v_isSharedCheck_46_ = !lean_is_exclusive(v_x_31_);
if (v_isSharedCheck_46_ == 0)
{
v___x_36_ = v_x_31_;
v_isShared_37_ = v_isSharedCheck_46_;
goto v_resetjp_35_;
}
else
{
lean_inc(v_tail_34_);
lean_inc(v_value_33_);
lean_inc(v_key_32_);
lean_dec(v_x_31_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_46_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
uint8_t v___x_38_; 
v___x_38_ = l_Std_Tactic_BVDecide_BVExpr_Cache_instDecidableEqKey_decEq(v_key_32_, v_a_29_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; lean_object* v___x_41_; 
v___x_39_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__5___redArg(v_a_29_, v_b_30_, v_tail_34_);
if (v_isShared_37_ == 0)
{
lean_ctor_set(v___x_36_, 2, v___x_39_);
v___x_41_ = v___x_36_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_42_; 
v_reuseFailAlloc_42_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_42_, 0, v_key_32_);
lean_ctor_set(v_reuseFailAlloc_42_, 1, v_value_33_);
lean_ctor_set(v_reuseFailAlloc_42_, 2, v___x_39_);
v___x_41_ = v_reuseFailAlloc_42_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
return v___x_41_;
}
}
else
{
lean_object* v___x_44_; 
lean_dec(v_value_33_);
lean_dec(v_key_32_);
if (v_isShared_37_ == 0)
{
lean_ctor_set(v___x_36_, 1, v_b_30_);
lean_ctor_set(v___x_36_, 0, v_a_29_);
v___x_44_ = v___x_36_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v_a_29_);
lean_ctor_set(v_reuseFailAlloc_45_, 1, v_b_30_);
lean_ctor_set(v_reuseFailAlloc_45_, 2, v_tail_34_);
v___x_44_ = v_reuseFailAlloc_45_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
return v___x_44_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___redArg(lean_object* v_a_47_, lean_object* v_x_48_){
_start:
{
if (lean_obj_tag(v_x_48_) == 0)
{
uint8_t v___x_49_; 
v___x_49_ = 0;
return v___x_49_;
}
else
{
lean_object* v_key_50_; lean_object* v_tail_51_; uint8_t v___x_52_; 
v_key_50_ = lean_ctor_get(v_x_48_, 0);
v_tail_51_ = lean_ctor_get(v_x_48_, 2);
v___x_52_ = l_Std_Tactic_BVDecide_BVExpr_Cache_instDecidableEqKey_decEq(v_key_50_, v_a_47_);
if (v___x_52_ == 0)
{
v_x_48_ = v_tail_51_;
goto _start;
}
else
{
return v___x_52_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___redArg___boxed(lean_object* v_a_54_, lean_object* v_x_55_){
_start:
{
uint8_t v_res_56_; lean_object* v_r_57_; 
v_res_56_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___redArg(v_a_54_, v_x_55_);
lean_dec(v_x_55_);
lean_dec_ref(v_a_54_);
v_r_57_ = lean_box(v_res_56_);
return v_r_57_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5_spec__6___redArg(lean_object* v_x_58_, lean_object* v_x_59_){
_start:
{
if (lean_obj_tag(v_x_59_) == 0)
{
return v_x_58_;
}
else
{
lean_object* v_key_60_; lean_object* v_value_61_; lean_object* v_tail_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_93_; 
v_key_60_ = lean_ctor_get(v_x_59_, 0);
v_value_61_ = lean_ctor_get(v_x_59_, 1);
v_tail_62_ = lean_ctor_get(v_x_59_, 2);
v_isSharedCheck_93_ = !lean_is_exclusive(v_x_59_);
if (v_isSharedCheck_93_ == 0)
{
v___x_64_ = v_x_59_;
v_isShared_65_ = v_isSharedCheck_93_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_tail_62_);
lean_inc(v_value_61_);
lean_inc(v_key_60_);
lean_dec(v_x_59_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_93_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
lean_object* v_expr_66_; lean_object* v___x_67_; uint64_t v___y_69_; 
v_expr_66_ = lean_ctor_get(v_key_60_, 1);
v___x_67_ = lean_array_get_size(v_x_58_);
switch(lean_obj_tag(v_expr_66_))
{
case 0:
{
uint64_t v_hashCode_87_; 
v_hashCode_87_ = lean_ctor_get_uint64(v_expr_66_, sizeof(void*)*2);
v___y_69_ = v_hashCode_87_;
goto v___jp_68_;
}
case 1:
{
uint64_t v_hashCode_88_; 
v_hashCode_88_ = lean_ctor_get_uint64(v_expr_66_, sizeof(void*)*2);
v___y_69_ = v_hashCode_88_;
goto v___jp_68_;
}
case 3:
{
uint64_t v_hashCode_89_; 
v_hashCode_89_ = lean_ctor_get_uint64(v_expr_66_, sizeof(void*)*3);
v___y_69_ = v_hashCode_89_;
goto v___jp_68_;
}
case 4:
{
uint64_t v_hashCode_90_; 
v_hashCode_90_ = lean_ctor_get_uint64(v_expr_66_, sizeof(void*)*3);
v___y_69_ = v_hashCode_90_;
goto v___jp_68_;
}
case 5:
{
uint64_t v_hashCode_91_; 
v_hashCode_91_ = lean_ctor_get_uint64(v_expr_66_, sizeof(void*)*5);
v___y_69_ = v_hashCode_91_;
goto v___jp_68_;
}
default: 
{
uint64_t v_hashCode_92_; 
v_hashCode_92_ = lean_ctor_get_uint64(v_expr_66_, sizeof(void*)*4);
v___y_69_ = v_hashCode_92_;
goto v___jp_68_;
}
}
v___jp_68_:
{
uint64_t v___x_70_; uint64_t v___x_71_; uint64_t v_fold_72_; uint64_t v___x_73_; uint64_t v___x_74_; uint64_t v___x_75_; size_t v___x_76_; size_t v___x_77_; size_t v___x_78_; size_t v___x_79_; size_t v___x_80_; lean_object* v___x_81_; lean_object* v___x_83_; 
v___x_70_ = 32ULL;
v___x_71_ = lean_uint64_shift_right(v___y_69_, v___x_70_);
v_fold_72_ = lean_uint64_xor(v___y_69_, v___x_71_);
v___x_73_ = 16ULL;
v___x_74_ = lean_uint64_shift_right(v_fold_72_, v___x_73_);
v___x_75_ = lean_uint64_xor(v_fold_72_, v___x_74_);
v___x_76_ = lean_uint64_to_usize(v___x_75_);
v___x_77_ = lean_usize_of_nat(v___x_67_);
v___x_78_ = ((size_t)1ULL);
v___x_79_ = lean_usize_sub(v___x_77_, v___x_78_);
v___x_80_ = lean_usize_land(v___x_76_, v___x_79_);
v___x_81_ = lean_array_uget_borrowed(v_x_58_, v___x_80_);
lean_inc(v___x_81_);
if (v_isShared_65_ == 0)
{
lean_ctor_set(v___x_64_, 2, v___x_81_);
v___x_83_ = v___x_64_;
goto v_reusejp_82_;
}
else
{
lean_object* v_reuseFailAlloc_86_; 
v_reuseFailAlloc_86_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_86_, 0, v_key_60_);
lean_ctor_set(v_reuseFailAlloc_86_, 1, v_value_61_);
lean_ctor_set(v_reuseFailAlloc_86_, 2, v___x_81_);
v___x_83_ = v_reuseFailAlloc_86_;
goto v_reusejp_82_;
}
v_reusejp_82_:
{
lean_object* v___x_84_; 
v___x_84_ = lean_array_uset(v_x_58_, v___x_80_, v___x_83_);
v_x_58_ = v___x_84_;
v_x_59_ = v_tail_62_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg___usize(size_t v_i_94_, lean_object* v_source_95_, lean_object* v_target_96_){
_start:
{
size_t v___x_97_; uint8_t v___x_98_; 
v___x_97_ = lean_array_size(v_source_95_);
v___x_98_ = lean_usize_dec_lt(v_i_94_, v___x_97_);
if (v___x_98_ == 0)
{
lean_dec_ref(v_source_95_);
return v_target_96_;
}
else
{
lean_object* v_es_99_; lean_object* v___x_100_; lean_object* v_source_101_; lean_object* v_target_102_; size_t v___x_103_; size_t v___x_104_; 
v_es_99_ = lean_array_uget(v_source_95_, v_i_94_);
v___x_100_ = lean_box(0);
v_source_101_ = lean_array_uset(v_source_95_, v_i_94_, v___x_100_);
v_target_102_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5_spec__6___redArg(v_target_96_, v_es_99_);
v___x_103_ = ((size_t)1ULL);
v___x_104_ = lean_usize_add(v_i_94_, v___x_103_);
v_i_94_ = v___x_104_;
v_source_95_ = v_source_101_;
v_target_96_ = v_target_102_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg(lean_object* v_i_106_, lean_object* v_source_107_, lean_object* v_target_108_){
_start:
{
uint8_t v___x_109_; 
v___x_109_ = lean_is_scalar(v_i_106_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_110_ = lean_array_get_size(v_source_107_);
v___x_111_ = lean_nat_dec_lt(v_i_106_, v___x_110_);
if (v___x_111_ == 0)
{
lean_dec_ref(v_source_107_);
lean_dec(v_i_106_);
return v_target_108_;
}
else
{
lean_object* v_es_112_; lean_object* v___x_113_; lean_object* v_source_114_; lean_object* v_target_115_; lean_object* v___x_116_; lean_object* v___x_117_; 
v_es_112_ = lean_array_fget(v_source_107_, v_i_106_);
v___x_113_ = lean_box(0);
v_source_114_ = lean_array_fset(v_source_107_, v_i_106_, v___x_113_);
v_target_115_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5_spec__6___redArg(v_target_108_, v_es_112_);
v___x_116_ = lean_unsigned_to_nat(1u);
v___x_117_ = lean_nat_add(v_i_106_, v___x_116_);
lean_dec(v_i_106_);
v_i_106_ = v___x_117_;
v_source_107_ = v_source_114_;
v_target_108_ = v_target_115_;
goto _start;
}
}
else
{
size_t v___x_119_; lean_object* v___x_120_; 
v___x_119_ = lean_usize_of_nat(v_i_106_);
lean_dec(v_i_106_);
v___x_120_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg___usize(v___x_119_, v_source_107_, v_target_108_);
return v___x_120_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_i_121_, lean_object* v_source_122_, lean_object* v_target_123_){
_start:
{
size_t v_i_boxed_124_; lean_object* v_res_125_; 
v_i_boxed_124_ = lean_unbox_usize(v_i_121_);
lean_dec(v_i_121_);
v_res_125_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg___usize(v_i_boxed_124_, v_source_122_, v_target_123_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4___redArg(lean_object* v_data_126_){
_start:
{
lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v_nbuckets_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_127_ = lean_array_get_size(v_data_126_);
v___x_128_ = lean_unsigned_to_nat(2u);
v_nbuckets_129_ = lean_nat_mul(v___x_127_, v___x_128_);
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = lean_box(0);
v___x_132_ = lean_mk_array(v_nbuckets_129_, v___x_131_);
v___x_133_ = lean_array_propagate_mark(v_data_126_, v___x_132_);
v___x_134_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg(v___x_130_, v_data_126_, v___x_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2___redArg(lean_object* v_m_135_, lean_object* v_a_136_, lean_object* v_b_137_){
_start:
{
lean_object* v_size_138_; lean_object* v_buckets_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_190_; 
v_size_138_ = lean_ctor_get(v_m_135_, 0);
v_buckets_139_ = lean_ctor_get(v_m_135_, 1);
v_isSharedCheck_190_ = !lean_is_exclusive(v_m_135_);
if (v_isSharedCheck_190_ == 0)
{
v___x_141_ = v_m_135_;
v_isShared_142_ = v_isSharedCheck_190_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_buckets_139_);
lean_inc(v_size_138_);
lean_dec(v_m_135_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_190_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v_expr_143_; lean_object* v___x_144_; uint64_t v___y_146_; 
v_expr_143_ = lean_ctor_get(v_a_136_, 1);
v___x_144_ = lean_array_get_size(v_buckets_139_);
switch(lean_obj_tag(v_expr_143_))
{
case 0:
{
uint64_t v_hashCode_184_; 
v_hashCode_184_ = lean_ctor_get_uint64(v_expr_143_, sizeof(void*)*2);
v___y_146_ = v_hashCode_184_;
goto v___jp_145_;
}
case 1:
{
uint64_t v_hashCode_185_; 
v_hashCode_185_ = lean_ctor_get_uint64(v_expr_143_, sizeof(void*)*2);
v___y_146_ = v_hashCode_185_;
goto v___jp_145_;
}
case 3:
{
uint64_t v_hashCode_186_; 
v_hashCode_186_ = lean_ctor_get_uint64(v_expr_143_, sizeof(void*)*3);
v___y_146_ = v_hashCode_186_;
goto v___jp_145_;
}
case 4:
{
uint64_t v_hashCode_187_; 
v_hashCode_187_ = lean_ctor_get_uint64(v_expr_143_, sizeof(void*)*3);
v___y_146_ = v_hashCode_187_;
goto v___jp_145_;
}
case 5:
{
uint64_t v_hashCode_188_; 
v_hashCode_188_ = lean_ctor_get_uint64(v_expr_143_, sizeof(void*)*5);
v___y_146_ = v_hashCode_188_;
goto v___jp_145_;
}
default: 
{
uint64_t v_hashCode_189_; 
v_hashCode_189_ = lean_ctor_get_uint64(v_expr_143_, sizeof(void*)*4);
v___y_146_ = v_hashCode_189_;
goto v___jp_145_;
}
}
v___jp_145_:
{
uint64_t v___x_147_; uint64_t v___x_148_; uint64_t v_fold_149_; uint64_t v___x_150_; uint64_t v___x_151_; uint64_t v___x_152_; size_t v___x_153_; size_t v___x_154_; size_t v___x_155_; size_t v___x_156_; size_t v___x_157_; lean_object* v_bkt_158_; uint8_t v___x_159_; 
v___x_147_ = 32ULL;
v___x_148_ = lean_uint64_shift_right(v___y_146_, v___x_147_);
v_fold_149_ = lean_uint64_xor(v___y_146_, v___x_148_);
v___x_150_ = 16ULL;
v___x_151_ = lean_uint64_shift_right(v_fold_149_, v___x_150_);
v___x_152_ = lean_uint64_xor(v_fold_149_, v___x_151_);
v___x_153_ = lean_uint64_to_usize(v___x_152_);
v___x_154_ = lean_usize_of_nat(v___x_144_);
v___x_155_ = ((size_t)1ULL);
v___x_156_ = lean_usize_sub(v___x_154_, v___x_155_);
v___x_157_ = lean_usize_land(v___x_153_, v___x_156_);
v_bkt_158_ = lean_array_uget_borrowed(v_buckets_139_, v___x_157_);
v___x_159_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___redArg(v_a_136_, v_bkt_158_);
if (v___x_159_ == 0)
{
lean_object* v___x_160_; lean_object* v_size_x27_161_; lean_object* v___x_162_; lean_object* v_buckets_x27_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; uint8_t v___x_169_; 
v___x_160_ = lean_unsigned_to_nat(1u);
v_size_x27_161_ = lean_nat_add(v_size_138_, v___x_160_);
lean_dec(v_size_138_);
lean_inc(v_bkt_158_);
v___x_162_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_162_, 0, v_a_136_);
lean_ctor_set(v___x_162_, 1, v_b_137_);
lean_ctor_set(v___x_162_, 2, v_bkt_158_);
v_buckets_x27_163_ = lean_array_uset(v_buckets_139_, v___x_157_, v___x_162_);
v___x_164_ = lean_unsigned_to_nat(4u);
v___x_165_ = lean_nat_mul(v_size_x27_161_, v___x_164_);
v___x_166_ = lean_unsigned_to_nat(3u);
v___x_167_ = lean_nat_div(v___x_165_, v___x_166_);
lean_dec(v___x_165_);
v___x_168_ = lean_array_get_size(v_buckets_x27_163_);
v___x_169_ = lean_nat_dec_le(v___x_167_, v___x_168_);
lean_dec(v___x_167_);
if (v___x_169_ == 0)
{
lean_object* v_val_170_; lean_object* v___x_172_; 
v_val_170_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4___redArg(v_buckets_x27_163_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v_val_170_);
lean_ctor_set(v___x_141_, 0, v_size_x27_161_);
v___x_172_ = v___x_141_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_size_x27_161_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v_val_170_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
else
{
lean_object* v___x_175_; 
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v_buckets_x27_163_);
lean_ctor_set(v___x_141_, 0, v_size_x27_161_);
v___x_175_ = v___x_141_;
goto v_reusejp_174_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_size_x27_161_);
lean_ctor_set(v_reuseFailAlloc_176_, 1, v_buckets_x27_163_);
v___x_175_ = v_reuseFailAlloc_176_;
goto v_reusejp_174_;
}
v_reusejp_174_:
{
return v___x_175_;
}
}
}
else
{
lean_object* v___x_177_; lean_object* v_buckets_x27_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_182_; 
lean_inc(v_bkt_158_);
v___x_177_ = lean_box(0);
v_buckets_x27_178_ = lean_array_uset(v_buckets_139_, v___x_157_, v___x_177_);
v___x_179_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__5___redArg(v_a_136_, v_b_137_, v_bkt_158_);
v___x_180_ = lean_array_uset(v_buckets_x27_178_, v___x_157_, v___x_179_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v___x_180_);
v___x_182_ = v___x_141_;
goto v_reusejp_181_;
}
else
{
lean_object* v_reuseFailAlloc_183_; 
v_reuseFailAlloc_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_183_, 0, v_size_138_);
lean_ctor_set(v_reuseFailAlloc_183_, 1, v___x_180_);
v___x_182_ = v_reuseFailAlloc_183_;
goto v_reusejp_181_;
}
v_reusejp_181_:
{
return v___x_182_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___redArg(lean_object* v_a_191_, lean_object* v_x_192_){
_start:
{
if (lean_obj_tag(v_x_192_) == 0)
{
lean_object* v___x_193_; 
v___x_193_ = lean_box(0);
return v___x_193_;
}
else
{
lean_object* v_key_194_; lean_object* v_value_195_; lean_object* v_tail_196_; uint8_t v___x_197_; 
v_key_194_ = lean_ctor_get(v_x_192_, 0);
v_value_195_ = lean_ctor_get(v_x_192_, 1);
v_tail_196_ = lean_ctor_get(v_x_192_, 2);
v___x_197_ = l_Std_Tactic_BVDecide_BVExpr_Cache_instDecidableEqKey_decEq(v_key_194_, v_a_191_);
if (v___x_197_ == 0)
{
v_x_192_ = v_tail_196_;
goto _start;
}
else
{
lean_object* v___x_199_; 
lean_inc(v_value_195_);
v___x_199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_199_, 0, v_value_195_);
return v___x_199_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___redArg___boxed(lean_object* v_a_200_, lean_object* v_x_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___redArg(v_a_200_, v_x_201_);
lean_dec(v_x_201_);
lean_dec_ref(v_a_200_);
return v_res_202_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___redArg(lean_object* v_m_203_, lean_object* v_a_204_){
_start:
{
lean_object* v_buckets_205_; lean_object* v_expr_206_; lean_object* v___x_207_; uint64_t v___y_209_; 
v_buckets_205_ = lean_ctor_get(v_m_203_, 1);
v_expr_206_ = lean_ctor_get(v_a_204_, 1);
v___x_207_ = lean_array_get_size(v_buckets_205_);
switch(lean_obj_tag(v_expr_206_))
{
case 0:
{
uint64_t v_hashCode_223_; 
v_hashCode_223_ = lean_ctor_get_uint64(v_expr_206_, sizeof(void*)*2);
v___y_209_ = v_hashCode_223_;
goto v___jp_208_;
}
case 1:
{
uint64_t v_hashCode_224_; 
v_hashCode_224_ = lean_ctor_get_uint64(v_expr_206_, sizeof(void*)*2);
v___y_209_ = v_hashCode_224_;
goto v___jp_208_;
}
case 3:
{
uint64_t v_hashCode_225_; 
v_hashCode_225_ = lean_ctor_get_uint64(v_expr_206_, sizeof(void*)*3);
v___y_209_ = v_hashCode_225_;
goto v___jp_208_;
}
case 4:
{
uint64_t v_hashCode_226_; 
v_hashCode_226_ = lean_ctor_get_uint64(v_expr_206_, sizeof(void*)*3);
v___y_209_ = v_hashCode_226_;
goto v___jp_208_;
}
case 5:
{
uint64_t v_hashCode_227_; 
v_hashCode_227_ = lean_ctor_get_uint64(v_expr_206_, sizeof(void*)*5);
v___y_209_ = v_hashCode_227_;
goto v___jp_208_;
}
default: 
{
uint64_t v_hashCode_228_; 
v_hashCode_228_ = lean_ctor_get_uint64(v_expr_206_, sizeof(void*)*4);
v___y_209_ = v_hashCode_228_;
goto v___jp_208_;
}
}
v___jp_208_:
{
uint64_t v___x_210_; uint64_t v___x_211_; uint64_t v_fold_212_; uint64_t v___x_213_; uint64_t v___x_214_; uint64_t v___x_215_; size_t v___x_216_; size_t v___x_217_; size_t v___x_218_; size_t v___x_219_; size_t v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_210_ = 32ULL;
v___x_211_ = lean_uint64_shift_right(v___y_209_, v___x_210_);
v_fold_212_ = lean_uint64_xor(v___y_209_, v___x_211_);
v___x_213_ = 16ULL;
v___x_214_ = lean_uint64_shift_right(v_fold_212_, v___x_213_);
v___x_215_ = lean_uint64_xor(v_fold_212_, v___x_214_);
v___x_216_ = lean_uint64_to_usize(v___x_215_);
v___x_217_ = lean_usize_of_nat(v___x_207_);
v___x_218_ = ((size_t)1ULL);
v___x_219_ = lean_usize_sub(v___x_217_, v___x_218_);
v___x_220_ = lean_usize_land(v___x_216_, v___x_219_);
v___x_221_ = lean_array_uget_borrowed(v_buckets_205_, v___x_220_);
v___x_222_ = l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___redArg(v_a_204_, v___x_221_);
return v___x_222_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___redArg___boxed(lean_object* v_m_229_, lean_object* v_a_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___redArg(v_m_229_, v_a_230_);
lean_dec_ref(v_a_230_);
lean_dec_ref(v_m_229_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___redArg(lean_object* v_w_232_, lean_object* v_a_233_, lean_object* v_a_234_, lean_object* v_a_235_){
_start:
{
switch(lean_obj_tag(v_a_233_))
{
case 0:
{
lean_object* v_idx_237_; lean_object* v___x_238_; lean_object* v_w_239_; lean_object* v_bv_240_; uint8_t v___x_241_; 
v_idx_237_ = lean_ctor_get(v_a_233_, 1);
lean_inc(v_idx_237_);
lean_dec_ref_known(v_a_233_, 2);
lean_inc_ref(v_a_234_);
v___x_238_ = lean_apply_1(v_a_234_, v_idx_237_);
v_w_239_ = lean_ctor_get(v___x_238_, 0);
lean_inc(v_w_239_);
v_bv_240_ = lean_ctor_get(v___x_238_, 1);
lean_inc(v_bv_240_);
lean_dec_ref(v___x_238_);
v___x_241_ = lean_nat_dec_eq(v_w_239_, v_w_232_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; 
v___x_242_ = l_BitVec_setWidth(v_w_239_, v_w_232_, v_bv_240_);
lean_dec(v_bv_240_);
lean_dec(v_w_232_);
lean_dec(v_w_239_);
return v___x_242_;
}
else
{
lean_dec(v_w_239_);
lean_dec(v_w_232_);
return v_bv_240_;
}
}
case 1:
{
lean_object* v_val_243_; 
lean_dec(v_w_232_);
v_val_243_ = lean_ctor_get(v_a_233_, 1);
lean_inc(v_val_243_);
lean_dec_ref_known(v_a_233_, 2);
return v_val_243_;
}
case 2:
{
lean_object* v_w_244_; lean_object* v_start_245_; lean_object* v_expr_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v_w_244_ = lean_ctor_get(v_a_233_, 0);
lean_inc(v_w_244_);
v_start_245_ = lean_ctor_get(v_a_233_, 1);
lean_inc(v_start_245_);
v_expr_246_ = lean_ctor_get(v_a_233_, 3);
lean_inc_ref(v_expr_246_);
lean_dec_ref_known(v_a_233_, 4);
v___x_247_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_244_, v_expr_246_, v_a_234_, v_a_235_);
v___x_248_ = l_BitVec_extractLsb_x27___redArg(v_start_245_, v_w_232_, v___x_247_);
lean_dec(v___x_247_);
lean_dec(v_w_232_);
lean_dec(v_start_245_);
return v___x_248_;
}
case 3:
{
lean_object* v_lhs_249_; uint8_t v_op_250_; lean_object* v_rhs_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_lhs_249_ = lean_ctor_get(v_a_233_, 1);
lean_inc_ref(v_lhs_249_);
v_op_250_ = lean_ctor_get_uint8(v_a_233_, sizeof(void*)*3 + 8);
v_rhs_251_ = lean_ctor_get(v_a_233_, 2);
lean_inc_ref(v_rhs_251_);
lean_dec_ref_known(v_a_233_, 3);
lean_inc_n(v_w_232_, 2);
v___x_252_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_232_, v_lhs_249_, v_a_234_, v_a_235_);
v___x_253_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_232_, v_rhs_251_, v_a_234_, v_a_235_);
v___x_254_ = l_Std_Tactic_BVDecide_BVBinOp_eval(v_w_232_, v_op_250_, v___x_252_, v___x_253_);
lean_dec(v___x_253_);
lean_dec(v___x_252_);
lean_dec(v_w_232_);
return v___x_254_;
}
case 4:
{
lean_object* v_op_255_; lean_object* v_operand_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v_op_255_ = lean_ctor_get(v_a_233_, 1);
lean_inc(v_op_255_);
v_operand_256_ = lean_ctor_get(v_a_233_, 2);
lean_inc_ref(v_operand_256_);
lean_dec_ref_known(v_a_233_, 3);
lean_inc(v_w_232_);
v___x_257_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_232_, v_operand_256_, v_a_234_, v_a_235_);
v___x_258_ = l_Std_Tactic_BVDecide_BVUnOp_eval(v_w_232_, v_op_255_, v___x_257_);
lean_dec(v_op_255_);
return v___x_258_;
}
case 5:
{
lean_object* v_l_259_; lean_object* v_r_260_; lean_object* v_lhs_261_; lean_object* v_rhs_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec(v_w_232_);
v_l_259_ = lean_ctor_get(v_a_233_, 0);
lean_inc(v_l_259_);
v_r_260_ = lean_ctor_get(v_a_233_, 1);
lean_inc_n(v_r_260_, 2);
v_lhs_261_ = lean_ctor_get(v_a_233_, 3);
lean_inc_ref(v_lhs_261_);
v_rhs_262_ = lean_ctor_get(v_a_233_, 4);
lean_inc_ref(v_rhs_262_);
lean_dec_ref_known(v_a_233_, 5);
v___x_263_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_l_259_, v_lhs_261_, v_a_234_, v_a_235_);
v___x_264_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_r_260_, v_rhs_262_, v_a_234_, v_a_235_);
v___x_265_ = l_BitVec_append___redArg(v_r_260_, v___x_263_, v___x_264_);
lean_dec(v___x_264_);
lean_dec(v___x_263_);
lean_dec(v_r_260_);
return v___x_265_;
}
case 6:
{
lean_object* v_w_266_; lean_object* v_n_267_; lean_object* v_expr_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
lean_dec(v_w_232_);
v_w_266_ = lean_ctor_get(v_a_233_, 0);
lean_inc_n(v_w_266_, 2);
v_n_267_ = lean_ctor_get(v_a_233_, 2);
lean_inc(v_n_267_);
v_expr_268_ = lean_ctor_get(v_a_233_, 3);
lean_inc_ref(v_expr_268_);
lean_dec_ref_known(v_a_233_, 4);
v___x_269_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_266_, v_expr_268_, v_a_234_, v_a_235_);
v___x_270_ = l_BitVec_replicate(v_w_266_, v_n_267_, v___x_269_);
lean_dec(v___x_269_);
lean_dec(v_n_267_);
lean_dec(v_w_266_);
return v___x_270_;
}
case 7:
{
lean_object* v_n_271_; lean_object* v_lhs_272_; lean_object* v_rhs_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; 
v_n_271_ = lean_ctor_get(v_a_233_, 1);
lean_inc(v_n_271_);
v_lhs_272_ = lean_ctor_get(v_a_233_, 2);
lean_inc_ref(v_lhs_272_);
v_rhs_273_ = lean_ctor_get(v_a_233_, 3);
lean_inc_ref(v_rhs_273_);
lean_dec_ref_known(v_a_233_, 4);
lean_inc(v_w_232_);
v___x_274_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_232_, v_lhs_272_, v_a_234_, v_a_235_);
v___x_275_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_n_271_, v_rhs_273_, v_a_234_, v_a_235_);
v___x_276_ = l_BitVec_shiftLeft(v_w_232_, v___x_274_, v___x_275_);
lean_dec(v___x_275_);
lean_dec(v___x_274_);
lean_dec(v_w_232_);
return v___x_276_;
}
case 8:
{
lean_object* v_n_277_; lean_object* v_lhs_278_; lean_object* v_rhs_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; 
v_n_277_ = lean_ctor_get(v_a_233_, 1);
lean_inc(v_n_277_);
v_lhs_278_ = lean_ctor_get(v_a_233_, 2);
lean_inc_ref(v_lhs_278_);
v_rhs_279_ = lean_ctor_get(v_a_233_, 3);
lean_inc_ref(v_rhs_279_);
lean_dec_ref_known(v_a_233_, 4);
v___x_280_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_232_, v_lhs_278_, v_a_234_, v_a_235_);
v___x_281_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_n_277_, v_rhs_279_, v_a_234_, v_a_235_);
v___x_282_ = lean_nat_shiftr(v___x_280_, v___x_281_);
lean_dec(v___x_281_);
lean_dec(v___x_280_);
return v___x_282_;
}
default: 
{
lean_object* v_n_283_; lean_object* v_lhs_284_; lean_object* v_rhs_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v_n_283_ = lean_ctor_get(v_a_233_, 1);
lean_inc(v_n_283_);
v_lhs_284_ = lean_ctor_get(v_a_233_, 2);
lean_inc_ref(v_lhs_284_);
v_rhs_285_ = lean_ctor_get(v_a_233_, 3);
lean_inc_ref(v_rhs_285_);
lean_dec_ref_known(v_a_233_, 4);
lean_inc(v_w_232_);
v___x_286_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_232_, v_lhs_284_, v_a_234_, v_a_235_);
v___x_287_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_n_283_, v_rhs_285_, v_a_234_, v_a_235_);
v___x_288_ = l_BitVec_sshiftRight(v_w_232_, v___x_286_, v___x_287_);
lean_dec(v___x_287_);
lean_dec(v_w_232_);
return v___x_288_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(lean_object* v_w_289_, lean_object* v_expr_290_, lean_object* v_a_291_, lean_object* v_a_292_){
_start:
{
lean_object* v_key_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
lean_inc_ref(v_expr_290_);
lean_inc(v_w_289_);
v_key_294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_key_294_, 0, v_w_289_);
lean_ctor_set(v_key_294_, 1, v_expr_290_);
v___x_295_ = lean_st_ref_get(v_a_292_);
v___x_296_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___redArg(v___x_295_, v_key_294_);
lean_dec(v___x_295_);
if (lean_obj_tag(v___x_296_) == 1)
{
lean_object* v_val_297_; 
lean_dec_ref_known(v_key_294_, 2);
lean_dec_ref(v_expr_290_);
lean_dec(v_w_289_);
v_val_297_ = lean_ctor_get(v___x_296_, 0);
lean_inc(v_val_297_);
lean_dec_ref_known(v___x_296_, 1);
return v_val_297_;
}
else
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; 
lean_dec(v___x_296_);
v___x_298_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___redArg(v_w_289_, v_expr_290_, v_a_291_, v_a_292_);
v___x_299_ = lean_st_ref_take(v_a_292_);
lean_inc(v___x_298_);
v___x_300_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2___redArg(v___x_299_, v_key_294_, v___x_298_);
v___x_301_ = lean_st_ref_put(v_a_292_, v___x_300_);
return v___x_298_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg___boxed(lean_object* v_w_302_, lean_object* v_expr_303_, lean_object* v_a_304_, lean_object* v_a_305_, lean_object* v_a_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_302_, v_expr_303_, v_a_304_, v_a_305_);
lean_dec(v_a_305_);
lean_dec_ref(v_a_304_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___redArg___boxed(lean_object* v_w_308_, lean_object* v_a_309_, lean_object* v_a_310_, lean_object* v_a_311_, lean_object* v_a_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___redArg(v_w_308_, v_a_309_, v_a_310_, v_a_311_);
lean_dec(v_a_311_);
lean_dec_ref(v_a_310_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go(lean_object* v_00_u03c3_314_, lean_object* v_w_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___redArg(v_w_315_, v_a_316_, v_a_317_, v_a_318_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go___boxed(lean_object* v_00_u03c3_321_, lean_object* v_w_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_go(v_00_u03c3_321_, v_w_322_, v_a_323_, v_a_324_, v_a_325_);
lean_dec(v_a_325_);
lean_dec_ref(v_a_324_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM(lean_object* v_w_328_, lean_object* v_00_u03c3_329_, lean_object* v_expr_330_, lean_object* v_a_331_, lean_object* v_a_332_){
_start:
{
lean_object* v___x_334_; 
v___x_334_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_328_, v_expr_330_, v_a_331_, v_a_332_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___boxed(lean_object* v_w_335_, lean_object* v_00_u03c3_336_, lean_object* v_expr_337_, lean_object* v_a_338_, lean_object* v_a_339_, lean_object* v_a_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM(v_w_335_, v_00_u03c3_336_, v_expr_337_, v_a_338_, v_a_339_);
lean_dec(v_a_339_);
lean_dec_ref(v_a_338_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1(lean_object* v_00_u03b2_342_, lean_object* v_inst_343_, lean_object* v_m_344_, lean_object* v_a_345_){
_start:
{
lean_object* v___x_346_; 
v___x_346_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___redArg(v_m_344_, v_a_345_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1___boxed(lean_object* v_00_u03b2_347_, lean_object* v_inst_348_, lean_object* v_m_349_, lean_object* v_a_350_){
_start:
{
lean_object* v_res_351_; 
v_res_351_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1(v_00_u03b2_347_, v_inst_348_, v_m_349_, v_a_350_);
lean_dec_ref(v_a_350_);
lean_dec_ref(v_m_349_);
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2(lean_object* v_00_u03b2_352_, lean_object* v_m_353_, lean_object* v_a_354_, lean_object* v_b_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2___redArg(v_m_353_, v_a_354_, v_b_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1(lean_object* v_00_u03b2_357_, lean_object* v_inst_358_, lean_object* v_a_359_, lean_object* v_x_360_){
_start:
{
lean_object* v___x_361_; 
v___x_361_ = l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___redArg(v_a_359_, v_x_360_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1___boxed(lean_object* v_00_u03b2_362_, lean_object* v_inst_363_, lean_object* v_a_364_, lean_object* v_x_365_){
_start:
{
lean_object* v_res_366_; 
v_res_366_ = l_Std_DHashMap_Internal_AssocList_getCast_x3f___at___00Std_DHashMap_Internal_Raw_u2080_get_x3f___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__1_spec__1(v_00_u03b2_362_, v_inst_363_, v_a_364_, v_x_365_);
lean_dec(v_x_365_);
lean_dec_ref(v_a_364_);
return v_res_366_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3(lean_object* v_00_u03b2_367_, lean_object* v_a_368_, lean_object* v_x_369_){
_start:
{
uint8_t v___x_370_; 
v___x_370_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___redArg(v_a_368_, v_x_369_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3___boxed(lean_object* v_00_u03b2_371_, lean_object* v_a_372_, lean_object* v_x_373_){
_start:
{
uint8_t v_res_374_; lean_object* v_r_375_; 
v_res_374_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__3(v_00_u03b2_371_, v_a_372_, v_x_373_);
lean_dec(v_x_373_);
lean_dec_ref(v_a_372_);
v_r_375_ = lean_box(v_res_374_);
return v_r_375_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4(lean_object* v_00_u03b2_376_, lean_object* v_data_377_){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4___redArg(v_data_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__5(lean_object* v_00_u03b2_379_, lean_object* v_a_380_, lean_object* v_b_381_, lean_object* v_x_382_){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__5___redArg(v_a_380_, v_b_381_, v_x_382_);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_384_, lean_object* v_i_385_, lean_object* v_source_386_, lean_object* v_target_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5___redArg(v_i_385_, v_source_386_, v_target_387_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5_spec__6(lean_object* v_00_u03b2_389_, lean_object* v_x_390_, lean_object* v_x_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM_spec__2_spec__4_spec__5_spec__6___redArg(v_x_390_, v_x_391_);
return v___x_392_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg(lean_object* v_expr_393_, lean_object* v_a_394_, lean_object* v_a_395_){
_start:
{
if (lean_obj_tag(v_expr_393_) == 0)
{
lean_object* v_w_397_; lean_object* v_lhs_398_; uint8_t v_op_399_; lean_object* v_rhs_400_; lean_object* v___x_401_; lean_object* v___x_402_; uint8_t v___x_403_; 
v_w_397_ = lean_ctor_get(v_expr_393_, 0);
lean_inc_n(v_w_397_, 2);
v_lhs_398_ = lean_ctor_get(v_expr_393_, 1);
lean_inc_ref(v_lhs_398_);
v_op_399_ = lean_ctor_get_uint8(v_expr_393_, sizeof(void*)*3);
v_rhs_400_ = lean_ctor_get(v_expr_393_, 2);
lean_inc_ref(v_rhs_400_);
lean_dec_ref_known(v_expr_393_, 3);
v___x_401_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_397_, v_lhs_398_, v_a_394_, v_a_395_);
v___x_402_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_397_, v_rhs_400_, v_a_394_, v_a_395_);
v___x_403_ = l_Std_Tactic_BVDecide_BVBinPred_eval___redArg(v_op_399_, v___x_401_, v___x_402_);
lean_dec(v___x_402_);
lean_dec(v___x_401_);
return v___x_403_;
}
else
{
lean_object* v_w_404_; lean_object* v_expr_405_; lean_object* v_idx_406_; lean_object* v___x_407_; uint8_t v___x_408_; 
v_w_404_ = lean_ctor_get(v_expr_393_, 0);
lean_inc(v_w_404_);
v_expr_405_ = lean_ctor_get(v_expr_393_, 1);
lean_inc_ref(v_expr_405_);
v_idx_406_ = lean_ctor_get(v_expr_393_, 2);
lean_inc(v_idx_406_);
lean_dec_ref_known(v_expr_393_, 3);
v___x_407_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_404_, v_expr_405_, v_a_394_, v_a_395_);
v___x_408_ = l_Nat_testBit(v___x_407_, v_idx_406_);
lean_dec(v_idx_406_);
lean_dec(v___x_407_);
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg___boxed(lean_object* v_expr_409_, lean_object* v_a_410_, lean_object* v_a_411_, lean_object* v_a_412_){
_start:
{
uint8_t v_res_413_; lean_object* v_r_414_; 
v_res_413_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg(v_expr_409_, v_a_410_, v_a_411_);
lean_dec(v_a_411_);
lean_dec_ref(v_a_410_);
v_r_414_ = lean_box(v_res_413_);
return v_r_414_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM(lean_object* v_00_u03c3_415_, lean_object* v_expr_416_, lean_object* v_a_417_, lean_object* v_a_418_){
_start:
{
uint8_t v___x_420_; 
v___x_420_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg(v_expr_416_, v_a_417_, v_a_418_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___boxed(lean_object* v_00_u03c3_421_, lean_object* v_expr_422_, lean_object* v_a_423_, lean_object* v_a_424_, lean_object* v_a_425_){
_start:
{
uint8_t v_res_426_; lean_object* v_r_427_; 
v_res_426_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM(v_00_u03c3_421_, v_expr_422_, v_a_423_, v_a_424_);
lean_dec(v_a_424_);
lean_dec_ref(v_a_423_);
v_r_427_ = lean_box(v_res_426_);
return v_r_427_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(lean_object* v_expr_428_, lean_object* v_a_429_, lean_object* v_a_430_){
_start:
{
switch(lean_obj_tag(v_expr_428_))
{
case 0:
{
lean_object* v_a_432_; uint8_t v___x_433_; 
v_a_432_ = lean_ctor_get(v_expr_428_, 0);
lean_inc_ref(v_a_432_);
lean_dec_ref_known(v_expr_428_, 1);
v___x_433_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg(v_a_432_, v_a_429_, v_a_430_);
return v___x_433_;
}
case 1:
{
uint8_t v_a_434_; 
v_a_434_ = lean_ctor_get_uint8(v_expr_428_, 8);
lean_dec_ref_known(v_expr_428_, 0);
return v_a_434_;
}
case 2:
{
lean_object* v_a_435_; uint8_t v___x_436_; 
v_a_435_ = lean_ctor_get(v_expr_428_, 0);
lean_inc_ref(v_a_435_);
lean_dec_ref_known(v_expr_428_, 1);
v___x_436_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(v_a_435_, v_a_429_, v_a_430_);
if (v___x_436_ == 0)
{
uint8_t v___x_437_; 
v___x_437_ = 1;
return v___x_437_;
}
else
{
uint8_t v___x_438_; 
v___x_438_ = 0;
return v___x_438_;
}
}
case 3:
{
uint8_t v_a_439_; lean_object* v_a_440_; lean_object* v_a_441_; uint8_t v___x_442_; uint8_t v___x_443_; uint8_t v___x_444_; 
v_a_439_ = lean_ctor_get_uint8(v_expr_428_, sizeof(void*)*2 + 8);
v_a_440_ = lean_ctor_get(v_expr_428_, 0);
lean_inc_ref(v_a_440_);
v_a_441_ = lean_ctor_get(v_expr_428_, 1);
lean_inc_ref(v_a_441_);
lean_dec_ref_known(v_expr_428_, 2);
v___x_442_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(v_a_440_, v_a_429_, v_a_430_);
v___x_443_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(v_a_441_, v_a_429_, v_a_430_);
v___x_444_ = l_Std_Tactic_BVDecide_Gate_eval(v_a_439_, v___x_442_, v___x_443_);
return v___x_444_;
}
default: 
{
lean_object* v_a_445_; lean_object* v_a_446_; lean_object* v_a_447_; uint8_t v___x_448_; 
v_a_445_ = lean_ctor_get(v_expr_428_, 0);
lean_inc_ref(v_a_445_);
v_a_446_ = lean_ctor_get(v_expr_428_, 1);
lean_inc_ref(v_a_446_);
v_a_447_ = lean_ctor_get(v_expr_428_, 2);
lean_inc_ref(v_a_447_);
lean_dec_ref_known(v_expr_428_, 3);
v___x_448_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(v_a_445_, v_a_429_, v_a_430_);
if (v___x_448_ == 0)
{
lean_dec_ref(v_a_446_);
v_expr_428_ = v_a_447_;
goto _start;
}
else
{
lean_dec_ref(v_a_447_);
v_expr_428_ = v_a_446_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg___boxed(lean_object* v_expr_451_, lean_object* v_a_452_, lean_object* v_a_453_, lean_object* v_a_454_){
_start:
{
uint8_t v_res_455_; lean_object* v_r_456_; 
v_res_455_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(v_expr_451_, v_a_452_, v_a_453_);
lean_dec(v_a_453_);
lean_dec_ref(v_a_452_);
v_r_456_ = lean_box(v_res_455_);
return v_r_456_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM(lean_object* v_00_u03c3_457_, lean_object* v_expr_458_, lean_object* v_a_459_, lean_object* v_a_460_){
_start:
{
uint8_t v___x_462_; 
v___x_462_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(v_expr_458_, v_a_459_, v_a_460_);
return v___x_462_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___boxed(lean_object* v_00_u03c3_463_, lean_object* v_expr_464_, lean_object* v_a_465_, lean_object* v_a_466_, lean_object* v_a_467_){
_start:
{
uint8_t v_res_468_; lean_object* v_r_469_; 
v_res_468_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM(v_00_u03c3_463_, v_expr_464_, v_a_465_, v_a_466_);
lean_dec(v_a_466_);
lean_dec_ref(v_a_465_);
v_r_469_ = lean_box(v_res_468_);
return v_r_469_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient___lam__0(lean_object* v_w_470_, lean_object* v_expr_471_, lean_object* v_assign_472_, lean_object* v_00_u03c3_473_){
_start:
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_475_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1, &l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1_once, _init_l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1);
v___x_476_ = lean_st_mk_ref(v___x_475_);
v___x_477_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficientM___redArg(v_w_470_, v_expr_471_, v_assign_472_, v___x_476_);
v___x_478_ = lean_st_ref_get(v___x_476_);
lean_dec(v___x_476_);
lean_dec(v___x_478_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient___lam__0___boxed(lean_object* v_w_479_, lean_object* v_expr_480_, lean_object* v_assign_481_, lean_object* v_00_u03c3_482_, lean_object* v___y_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient___lam__0(v_w_479_, v_expr_480_, v_assign_481_, v_00_u03c3_482_);
lean_dec_ref(v_assign_481_);
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient(lean_object* v_w_485_, lean_object* v_assign_486_, lean_object* v_expr_487_){
_start:
{
lean_object* v___f_488_; lean_object* v___x_489_; 
v___f_488_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_EfficientEval_BVExpr_evalEfficient___lam__0___boxed), 5, 3);
lean_closure_set(v___f_488_, 0, v_w_485_);
lean_closure_set(v___f_488_, 1, v_expr_487_);
lean_closure_set(v___f_488_, 2, v_assign_486_);
v___x_489_ = l_runST___redArg(v___f_488_);
return v___x_489_;
}
}
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___lam__0(lean_object* v_expr_490_, lean_object* v_assign_491_, lean_object* v_00_u03c3_492_){
_start:
{
lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; lean_object* v___x_497_; 
v___x_494_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1, &l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1_once, _init_l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1);
v___x_495_ = lean_st_mk_ref(v___x_494_);
v___x_496_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficientM___redArg(v_expr_490_, v_assign_491_, v___x_495_);
v___x_497_ = lean_st_ref_get(v___x_495_);
lean_dec(v___x_495_);
lean_dec(v___x_497_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___lam__0___boxed(lean_object* v_expr_498_, lean_object* v_assign_499_, lean_object* v_00_u03c3_500_, lean_object* v___y_501_){
_start:
{
uint8_t v_res_502_; lean_object* v_r_503_; 
v_res_502_ = l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___lam__0(v_expr_498_, v_assign_499_, v_00_u03c3_500_);
lean_dec_ref(v_assign_499_);
v_r_503_ = lean_box(v_res_502_);
return v_r_503_;
}
}
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient(lean_object* v_assign_504_, lean_object* v_expr_505_){
_start:
{
lean_object* v___f_506_; lean_object* v___x_507_; uint8_t v___x_508_; 
v___f_506_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___lam__0___boxed), 4, 2);
lean_closure_set(v___f_506_, 0, v_expr_505_);
lean_closure_set(v___f_506_, 1, v_assign_504_);
v___x_507_ = l_runST___redArg(v___f_506_);
v___x_508_ = lean_unbox(v___x_507_);
lean_dec(v___x_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient___boxed(lean_object* v_assign_509_, lean_object* v_expr_510_){
_start:
{
uint8_t v_res_511_; lean_object* v_r_512_; 
v_res_511_ = l_Std_Tactic_BVDecide_EfficientEval_BVPred_evalEfficient(v_assign_509_, v_expr_510_);
v_r_512_ = lean_box(v_res_511_);
return v_r_512_;
}
}
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___lam__0(lean_object* v_expr_513_, lean_object* v_assign_514_, lean_object* v_00_u03c3_515_){
_start:
{
lean_object* v___x_517_; lean_object* v___x_518_; uint8_t v___x_519_; lean_object* v___x_520_; 
v___x_517_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1, &l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1_once, _init_l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_EvalM_run___redArg___lam__0___closed__1);
v___x_518_ = lean_st_mk_ref(v___x_517_);
v___x_519_ = l___private_Std_Tactic_BVDecide_Bitblast_EfficientEval_0__Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficientM___redArg(v_expr_513_, v_assign_514_, v___x_518_);
v___x_520_ = lean_st_ref_get(v___x_518_);
lean_dec(v___x_518_);
lean_dec(v___x_520_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___lam__0___boxed(lean_object* v_expr_521_, lean_object* v_assign_522_, lean_object* v_00_u03c3_523_, lean_object* v___y_524_){
_start:
{
uint8_t v_res_525_; lean_object* v_r_526_; 
v_res_525_ = l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___lam__0(v_expr_521_, v_assign_522_, v_00_u03c3_523_);
lean_dec_ref(v_assign_522_);
v_r_526_ = lean_box(v_res_525_);
return v_r_526_;
}
}
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient(lean_object* v_assign_527_, lean_object* v_expr_528_){
_start:
{
lean_object* v___f_529_; lean_object* v___x_530_; uint8_t v___x_531_; 
v___f_529_ = lean_alloc_closure((void*)(l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___lam__0___boxed), 4, 2);
lean_closure_set(v___f_529_, 0, v_expr_528_);
lean_closure_set(v___f_529_, 1, v_assign_527_);
v___x_530_ = l_runST___redArg(v___f_529_);
v___x_531_ = lean_unbox(v___x_530_);
lean_dec(v___x_530_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient___boxed(lean_object* v_assign_532_, lean_object* v_expr_533_){
_start:
{
uint8_t v_res_534_; lean_object* v_r_535_; 
v_res_534_ = l_Std_Tactic_BVDecide_EfficientEval_BVLogicalExpr_evalEfficient(v_assign_532_, v_expr_533_);
v_r_535_ = lean_box(v_res_534_);
return v_r_535_;
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Expr(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_Bitblast_EfficientEval(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_Bitblast_EfficientEval(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Expr(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_Bitblast_EfficientEval(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_Bitblast_BVExpr_Circuit_Impl_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_Bitblast_EfficientEval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_Bitblast_EfficientEval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_Bitblast_EfficientEval(builtin);
}
#ifdef __cplusplus
}
#endif
