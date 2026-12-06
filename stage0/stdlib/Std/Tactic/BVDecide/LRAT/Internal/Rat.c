// Lean compiler output
// Module: Std.Tactic.BVDecide.LRAT.Internal.Rat
// Imports: public import Std.Tactic.BVDecide.LRAT.Internal.Rup public import Std.Tactic.BVDecide.LRAT.Internal.Add import Std.Tactic.Do import Std.Data.HashSet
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
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_Assignment_ofClause(lean_object*);
lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_propagateHints(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_Assignment_extendOfClauseWithout(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_Tactic_BVDecide_LRAT_Internal_State_checkPropagate(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___usize(lean_object*, lean_object*, size_t, uint8_t, size_t);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__0;
static lean_once_cell_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__1;
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_LRAT_Internal_State_checkRat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_checkRat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__9_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__9_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__7_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__7_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___usize(lean_object* v_atoms_1_, lean_object* v_polarities_2_, size_t v_fst_3_, uint8_t v_snd_4_, size_t v_i_5_){
_start:
{
size_t v___x_6_; uint8_t v___x_7_; 
v___x_6_ = lean_array_size(v_atoms_1_);
v___x_7_ = lean_usize_dec_lt(v_i_5_, v___x_6_);
if (v___x_7_ == 0)
{
return v___x_7_;
}
else
{
lean_object* v_fst_8_; lean_object* v___x_13_; uint8_t v___x_14_; 
v_fst_8_ = lean_usize_to_nat(v_fst_3_);
v___x_13_ = lean_array_uget_borrowed(v_atoms_1_, v_i_5_);
v___x_14_ = lean_nat_dec_eq(v___x_13_, v_fst_8_);
lean_dec(v_fst_8_);
if (v___x_14_ == 0)
{
goto v___jp_9_;
}
else
{
uint8_t v___x_15_; uint8_t v___x_16_; uint8_t v___x_17_; 
v___x_15_ = lean_byte_array_uget(v_polarities_2_, v_i_5_);
v___x_16_ = 1;
v___x_17_ = lean_uint8_dec_eq(v___x_15_, v___x_16_);
if (v_snd_4_ == 0)
{
if (v___x_17_ == 0)
{
return v___x_7_;
}
else
{
goto v___jp_9_;
}
}
else
{
if (v___x_17_ == 0)
{
goto v___jp_9_;
}
else
{
return v___x_7_;
}
}
}
v___jp_9_:
{
size_t v___x_10_; size_t v___x_11_; 
v___x_10_ = ((size_t)1ULL);
v___x_11_ = lean_usize_add(v_i_5_, v___x_10_);
v_i_5_ = v___x_11_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat(lean_object* v_atoms_18_, lean_object* v_polarities_19_, lean_object* v_fst_20_, uint8_t v_snd_21_, lean_object* v_i_22_){
_start:
{
uint8_t v___x_35_; 
v___x_35_ = lean_is_scalar(v_fst_20_);
if (v___x_35_ == 0)
{
goto v___jp_23_;
}
else
{
uint8_t v___x_36_; 
v___x_36_ = lean_is_scalar(v_i_22_);
if (v___x_36_ == 0)
{
goto v___jp_23_;
}
else
{
size_t v___x_37_; size_t v___x_38_; uint8_t v___x_39_; 
v___x_37_ = lean_usize_of_nat(v_fst_20_);
v___x_38_ = lean_usize_of_nat(v_i_22_);
lean_dec(v_i_22_);
v___x_39_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___usize(v_atoms_18_, v_polarities_19_, v___x_37_, v_snd_21_, v___x_38_);
return v___x_39_;
}
}
v___jp_23_:
{
lean_object* v___x_24_; uint8_t v___x_25_; 
v___x_24_ = lean_array_get_size(v_atoms_18_);
v___x_25_ = lean_nat_dec_lt(v_i_22_, v___x_24_);
if (v___x_25_ == 0)
{
lean_dec(v_i_22_);
return v___x_25_;
}
else
{
lean_object* v___x_30_; uint8_t v___x_31_; 
v___x_30_ = lean_array_fget_borrowed(v_atoms_18_, v_i_22_);
v___x_31_ = lean_nat_dec_eq(v___x_30_, v_fst_20_);
if (v___x_31_ == 0)
{
goto v___jp_26_;
}
else
{
uint8_t v___x_32_; uint8_t v___x_33_; uint8_t v___x_34_; 
v___x_32_ = lean_byte_array_fget(v_polarities_19_, v_i_22_);
v___x_33_ = 1;
v___x_34_ = lean_uint8_dec_eq(v___x_32_, v___x_33_);
if (v_snd_21_ == 0)
{
if (v___x_34_ == 0)
{
lean_dec(v_i_22_);
return v___x_25_;
}
else
{
goto v___jp_26_;
}
}
else
{
if (v___x_34_ == 0)
{
goto v___jp_26_;
}
else
{
lean_dec(v_i_22_);
return v___x_25_;
}
}
}
v___jp_26_:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = lean_unsigned_to_nat(1u);
v___x_28_ = lean_nat_add(v_i_22_, v___x_27_);
lean_dec(v_i_22_);
v_i_22_ = v___x_28_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___usize___boxed(lean_object* v_atoms_40_, lean_object* v_polarities_41_, lean_object* v_fst_42_, lean_object* v_snd_43_, lean_object* v_i_44_){
_start:
{
size_t v_fst_boxed_45_; uint8_t v_snd_boxed_46_; size_t v_i_boxed_47_; uint8_t v_res_48_; lean_object* v_r_49_; 
v_fst_boxed_45_ = lean_unbox_usize(v_fst_42_);
lean_dec(v_fst_42_);
v_snd_boxed_46_ = lean_unbox(v_snd_43_);
v_i_boxed_47_ = lean_unbox_usize(v_i_44_);
lean_dec(v_i_44_);
v_res_48_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___usize(v_atoms_40_, v_polarities_41_, v_fst_boxed_45_, v_snd_boxed_46_, v_i_boxed_47_);
lean_dec_ref(v_polarities_41_);
lean_dec_ref(v_atoms_40_);
v_r_49_ = lean_box(v_res_48_);
return v_r_49_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat___boxed(lean_object* v_atoms_50_, lean_object* v_polarities_51_, lean_object* v_fst_52_, lean_object* v_snd_53_, lean_object* v_i_54_){
_start:
{
uint8_t v_snd_boxed_55_; uint8_t v_res_56_; lean_object* v_r_57_; 
v_snd_boxed_55_ = lean_unbox(v_snd_53_);
v_res_56_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat(v_atoms_50_, v_polarities_51_, v_fst_52_, v_snd_boxed_55_, v_i_54_);
lean_dec(v_fst_52_);
lean_dec_ref(v_polarities_51_);
lean_dec_ref(v_atoms_50_);
v_r_57_ = lean_box(v_res_56_);
return v_r_57_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg(lean_object* v_a_58_, lean_object* v_x_59_){
_start:
{
if (lean_obj_tag(v_x_59_) == 0)
{
uint8_t v___x_60_; 
v___x_60_ = 0;
return v___x_60_;
}
else
{
lean_object* v_key_61_; lean_object* v_tail_62_; uint8_t v___x_63_; 
v_key_61_ = lean_ctor_get(v_x_59_, 0);
v_tail_62_ = lean_ctor_get(v_x_59_, 2);
v___x_63_ = lean_nat_dec_eq(v_key_61_, v_a_58_);
if (v___x_63_ == 0)
{
v_x_59_ = v_tail_62_;
goto _start;
}
else
{
return v___x_63_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg___boxed(lean_object* v_a_65_, lean_object* v_x_66_){
_start:
{
uint8_t v_res_67_; lean_object* v_r_68_; 
v_res_67_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg(v_a_65_, v_x_66_);
lean_dec(v_x_66_);
lean_dec(v_a_65_);
v_r_68_ = lean_box(v_res_67_);
return v_r_68_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg(lean_object* v_m_69_, lean_object* v_a_70_){
_start:
{
lean_object* v_buckets_71_; lean_object* v___x_72_; uint64_t v___x_73_; uint64_t v___x_74_; uint64_t v___x_75_; uint64_t v_fold_76_; uint64_t v___x_77_; uint64_t v___x_78_; uint64_t v___x_79_; size_t v___x_80_; size_t v___x_81_; size_t v___x_82_; size_t v___x_83_; size_t v___x_84_; lean_object* v___x_85_; uint8_t v___x_86_; 
v_buckets_71_ = lean_ctor_get(v_m_69_, 1);
v___x_72_ = lean_array_get_size(v_buckets_71_);
v___x_73_ = lean_uint64_of_nat(v_a_70_);
v___x_74_ = 32ULL;
v___x_75_ = lean_uint64_shift_right(v___x_73_, v___x_74_);
v_fold_76_ = lean_uint64_xor(v___x_73_, v___x_75_);
v___x_77_ = 16ULL;
v___x_78_ = lean_uint64_shift_right(v_fold_76_, v___x_77_);
v___x_79_ = lean_uint64_xor(v_fold_76_, v___x_78_);
v___x_80_ = lean_uint64_to_usize(v___x_79_);
v___x_81_ = lean_usize_of_nat(v___x_72_);
v___x_82_ = ((size_t)1ULL);
v___x_83_ = lean_usize_sub(v___x_81_, v___x_82_);
v___x_84_ = lean_usize_land(v___x_80_, v___x_83_);
v___x_85_ = lean_array_uget_borrowed(v_buckets_71_, v___x_84_);
v___x_86_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg(v_a_70_, v___x_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg___boxed(lean_object* v_m_87_, lean_object* v_a_88_){
_start:
{
uint8_t v_res_89_; lean_object* v_r_90_; 
v_res_89_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg(v_m_87_, v_a_88_);
lean_dec(v_a_88_);
lean_dec_ref(v_m_87_);
v_r_90_ = lean_box(v_res_89_);
return v_r_90_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___usize(lean_object* v_negPivot_91_, lean_object* v___x_92_, lean_object* v_s_93_, size_t v_i_94_){
_start:
{
lean_object* v_i_95_; size_t v___x_96_; uint8_t v___x_97_; 
v_i_95_ = lean_usize_to_nat(v_i_94_);
v___x_96_ = lean_array_size(v_s_93_);
v___x_97_ = lean_usize_dec_lt(v_i_94_, v___x_96_);
if (v___x_97_ == 0)
{
uint8_t v___x_98_; 
lean_dec(v_i_95_);
v___x_98_ = 1;
return v___x_98_;
}
else
{
lean_object* v___x_99_; 
v___x_99_ = lean_array_uget_borrowed(v_s_93_, v_i_94_);
if (lean_obj_tag(v___x_99_) == 0)
{
size_t v___x_100_; size_t v___x_101_; 
lean_dec(v_i_95_);
v___x_100_ = ((size_t)1ULL);
v___x_101_ = lean_usize_add(v_i_94_, v___x_100_);
v_i_94_ = v___x_101_;
goto _start;
}
else
{
lean_object* v_val_103_; lean_object* v___f_104_; lean_object* v___f_105_; lean_object* v___f_106_; lean_object* v___f_107_; lean_object* v___x_108_; uint8_t v___x_109_; uint8_t v___x_110_; 
v_val_103_ = lean_ctor_get(v___x_99_, 0);
v___f_104_ = lean_ctor_get(v_val_103_, 0);
v___f_105_ = lean_ctor_get(v_val_103_, 1);
v___f_106_ = lean_ctor_get(v_negPivot_91_, 0);
v___f_107_ = lean_ctor_get(v_negPivot_91_, 1);
v___x_108_ = lean_unsigned_to_nat(0u);
v___x_109_ = lean_unbox(v___f_107_);
v___x_110_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat(v___f_104_, v___f_105_, v___f_106_, v___x_109_, v___x_108_);
if (v___x_110_ == 0)
{
size_t v___x_111_; size_t v___x_112_; 
lean_dec(v_i_95_);
v___x_111_ = ((size_t)1ULL);
v___x_112_ = lean_usize_add(v_i_94_, v___x_111_);
v_i_94_ = v___x_112_;
goto _start;
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; uint8_t v___x_116_; 
v___x_114_ = lean_unsigned_to_nat(1u);
v___x_115_ = lean_nat_add(v_i_95_, v___x_114_);
lean_dec(v_i_95_);
v___x_116_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg(v___x_92_, v___x_115_);
lean_dec(v___x_115_);
if (v___x_116_ == 0)
{
return v___x_116_;
}
else
{
size_t v___x_117_; size_t v___x_118_; 
v___x_117_ = ((size_t)1ULL);
v___x_118_ = lean_usize_add(v_i_94_, v___x_117_);
v_i_94_ = v___x_118_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4(lean_object* v_negPivot_120_, lean_object* v___x_121_, lean_object* v_s_122_, lean_object* v_i_123_){
_start:
{
uint8_t v___x_124_; 
v___x_124_ = lean_is_scalar(v_i_123_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; uint8_t v___x_126_; 
v___x_125_ = lean_array_get_size(v_s_122_);
v___x_126_ = lean_nat_dec_lt(v_i_123_, v___x_125_);
if (v___x_126_ == 0)
{
uint8_t v___x_127_; 
lean_dec(v_i_123_);
v___x_127_ = 1;
return v___x_127_;
}
else
{
lean_object* v___x_128_; 
v___x_128_ = lean_array_fget_borrowed(v_s_122_, v_i_123_);
if (lean_obj_tag(v___x_128_) == 0)
{
lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_129_ = lean_unsigned_to_nat(1u);
v___x_130_ = lean_nat_add(v_i_123_, v___x_129_);
lean_dec(v_i_123_);
v_i_123_ = v___x_130_;
goto _start;
}
else
{
lean_object* v_val_132_; lean_object* v___f_133_; lean_object* v___f_134_; lean_object* v___f_135_; lean_object* v___f_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; uint8_t v___x_140_; uint8_t v___x_141_; 
v_val_132_ = lean_ctor_get(v___x_128_, 0);
v___f_133_ = lean_ctor_get(v_val_132_, 0);
v___f_134_ = lean_ctor_get(v_val_132_, 1);
v___f_135_ = lean_ctor_get(v_negPivot_120_, 0);
v___f_136_ = lean_ctor_get(v_negPivot_120_, 1);
v___x_137_ = lean_unsigned_to_nat(1u);
v___x_138_ = lean_nat_add(v_i_123_, v___x_137_);
lean_dec(v_i_123_);
v___x_139_ = lean_unsigned_to_nat(0u);
v___x_140_ = lean_unbox(v___f_136_);
v___x_141_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat(v___f_133_, v___f_134_, v___f_135_, v___x_140_, v___x_139_);
if (v___x_141_ == 0)
{
v_i_123_ = v___x_138_;
goto _start;
}
else
{
uint8_t v___x_143_; 
v___x_143_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg(v___x_121_, v___x_138_);
if (v___x_143_ == 0)
{
lean_dec(v___x_138_);
return v___x_143_;
}
else
{
v_i_123_ = v___x_138_;
goto _start;
}
}
}
}
}
else
{
size_t v___x_145_; uint8_t v___x_146_; 
v___x_145_ = lean_usize_of_nat(v_i_123_);
lean_dec(v_i_123_);
v___x_146_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___usize(v_negPivot_120_, v___x_121_, v_s_122_, v___x_145_);
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___usize___boxed(lean_object* v_negPivot_147_, lean_object* v___x_148_, lean_object* v_s_149_, lean_object* v_i_150_){
_start:
{
size_t v_i_boxed_151_; uint8_t v_res_152_; lean_object* v_r_153_; 
v_i_boxed_151_ = lean_unbox_usize(v_i_150_);
lean_dec(v_i_150_);
v_res_152_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___usize(v_negPivot_147_, v___x_148_, v_s_149_, v_i_boxed_151_);
lean_dec_ref(v_s_149_);
lean_dec_ref(v___x_148_);
lean_dec_ref(v_negPivot_147_);
v_r_153_ = lean_box(v_res_152_);
return v_r_153_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4___boxed(lean_object* v_negPivot_154_, lean_object* v___x_155_, lean_object* v_s_156_, lean_object* v_i_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4(v_negPivot_154_, v___x_155_, v_s_156_, v_i_157_);
lean_dec_ref(v_s_156_);
lean_dec_ref(v___x_155_);
lean_dec_ref(v_negPivot_154_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6_spec__9___redArg(lean_object* v_x_160_, lean_object* v_x_161_){
_start:
{
if (lean_obj_tag(v_x_161_) == 0)
{
return v_x_160_;
}
else
{
lean_object* v_key_162_; lean_object* v_value_163_; lean_object* v_tail_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_187_; 
v_key_162_ = lean_ctor_get(v_x_161_, 0);
v_value_163_ = lean_ctor_get(v_x_161_, 1);
v_tail_164_ = lean_ctor_get(v_x_161_, 2);
v_isSharedCheck_187_ = !lean_is_exclusive(v_x_161_);
if (v_isSharedCheck_187_ == 0)
{
v___x_166_ = v_x_161_;
v_isShared_167_ = v_isSharedCheck_187_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_tail_164_);
lean_inc(v_value_163_);
lean_inc(v_key_162_);
lean_dec(v_x_161_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_187_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___x_168_; uint64_t v___x_169_; uint64_t v___x_170_; uint64_t v___x_171_; uint64_t v_fold_172_; uint64_t v___x_173_; uint64_t v___x_174_; uint64_t v___x_175_; size_t v___x_176_; size_t v___x_177_; size_t v___x_178_; size_t v___x_179_; size_t v___x_180_; lean_object* v___x_181_; lean_object* v___x_183_; 
v___x_168_ = lean_array_get_size(v_x_160_);
v___x_169_ = lean_uint64_of_nat(v_key_162_);
v___x_170_ = 32ULL;
v___x_171_ = lean_uint64_shift_right(v___x_169_, v___x_170_);
v_fold_172_ = lean_uint64_xor(v___x_169_, v___x_171_);
v___x_173_ = 16ULL;
v___x_174_ = lean_uint64_shift_right(v_fold_172_, v___x_173_);
v___x_175_ = lean_uint64_xor(v_fold_172_, v___x_174_);
v___x_176_ = lean_uint64_to_usize(v___x_175_);
v___x_177_ = lean_usize_of_nat(v___x_168_);
v___x_178_ = ((size_t)1ULL);
v___x_179_ = lean_usize_sub(v___x_177_, v___x_178_);
v___x_180_ = lean_usize_land(v___x_176_, v___x_179_);
v___x_181_ = lean_array_uget_borrowed(v_x_160_, v___x_180_);
lean_inc(v___x_181_);
if (v_isShared_167_ == 0)
{
lean_ctor_set(v___x_166_, 2, v___x_181_);
v___x_183_ = v___x_166_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_key_162_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v_value_163_);
lean_ctor_set(v_reuseFailAlloc_186_, 2, v___x_181_);
v___x_183_ = v_reuseFailAlloc_186_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
lean_object* v___x_184_; 
v___x_184_ = lean_array_uset(v_x_160_, v___x_180_, v___x_183_);
v_x_160_ = v___x_184_;
v_x_161_ = v_tail_164_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg___usize(size_t v_i_188_, lean_object* v_source_189_, lean_object* v_target_190_){
_start:
{
size_t v___x_191_; uint8_t v___x_192_; 
v___x_191_ = lean_array_size(v_source_189_);
v___x_192_ = lean_usize_dec_lt(v_i_188_, v___x_191_);
if (v___x_192_ == 0)
{
lean_dec_ref(v_source_189_);
return v_target_190_;
}
else
{
lean_object* v_es_193_; lean_object* v___x_194_; lean_object* v_source_195_; lean_object* v_target_196_; size_t v___x_197_; size_t v___x_198_; 
v_es_193_ = lean_array_uget(v_source_189_, v_i_188_);
v___x_194_ = lean_box(0);
v_source_195_ = lean_array_uset(v_source_189_, v_i_188_, v___x_194_);
v_target_196_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6_spec__9___redArg(v_target_190_, v_es_193_);
v___x_197_ = ((size_t)1ULL);
v___x_198_ = lean_usize_add(v_i_188_, v___x_197_);
v_i_188_ = v___x_198_;
v_source_189_ = v_source_195_;
v_target_190_ = v_target_196_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg(lean_object* v_i_200_, lean_object* v_source_201_, lean_object* v_target_202_){
_start:
{
uint8_t v___x_203_; 
v___x_203_ = lean_is_scalar(v_i_200_);
if (v___x_203_ == 0)
{
lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_204_ = lean_array_get_size(v_source_201_);
v___x_205_ = lean_nat_dec_lt(v_i_200_, v___x_204_);
if (v___x_205_ == 0)
{
lean_dec_ref(v_source_201_);
lean_dec(v_i_200_);
return v_target_202_;
}
else
{
lean_object* v_es_206_; lean_object* v___x_207_; lean_object* v_source_208_; lean_object* v_target_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v_es_206_ = lean_array_fget(v_source_201_, v_i_200_);
v___x_207_ = lean_box(0);
v_source_208_ = lean_array_fset(v_source_201_, v_i_200_, v___x_207_);
v_target_209_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6_spec__9___redArg(v_target_202_, v_es_206_);
v___x_210_ = lean_unsigned_to_nat(1u);
v___x_211_ = lean_nat_add(v_i_200_, v___x_210_);
lean_dec(v_i_200_);
v_i_200_ = v___x_211_;
v_source_201_ = v_source_208_;
v_target_202_ = v_target_209_;
goto _start;
}
}
else
{
size_t v___x_213_; lean_object* v___x_214_; 
v___x_213_ = lean_usize_of_nat(v_i_200_);
lean_dec(v_i_200_);
v___x_214_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg___usize(v___x_213_, v_source_201_, v_target_202_);
return v___x_214_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg___usize___boxed(lean_object* v_i_215_, lean_object* v_source_216_, lean_object* v_target_217_){
_start:
{
size_t v_i_boxed_218_; lean_object* v_res_219_; 
v_i_boxed_218_ = lean_unbox_usize(v_i_215_);
lean_dec(v_i_215_);
v_res_219_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg___usize(v_i_boxed_218_, v_source_216_, v_target_217_);
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2___redArg(lean_object* v_data_220_){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v_nbuckets_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v___x_221_ = lean_array_get_size(v_data_220_);
v___x_222_ = lean_unsigned_to_nat(2u);
v_nbuckets_223_ = lean_nat_mul(v___x_221_, v___x_222_);
v___x_224_ = lean_unsigned_to_nat(0u);
v___x_225_ = lean_box(0);
v___x_226_ = lean_mk_array(v_nbuckets_223_, v___x_225_);
v___x_227_ = lean_array_propagate_mark(v_data_220_, v___x_226_);
v___x_228_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg(v___x_224_, v_data_220_, v___x_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(lean_object* v_m_229_, lean_object* v_a_230_, lean_object* v_b_231_){
_start:
{
lean_object* v_size_232_; lean_object* v_buckets_233_; lean_object* v___x_234_; uint64_t v___x_235_; uint64_t v___x_236_; uint64_t v___x_237_; uint64_t v_fold_238_; uint64_t v___x_239_; uint64_t v___x_240_; uint64_t v___x_241_; size_t v___x_242_; size_t v___x_243_; size_t v___x_244_; size_t v___x_245_; size_t v___x_246_; lean_object* v_bkt_247_; uint8_t v___x_248_; 
v_size_232_ = lean_ctor_get(v_m_229_, 0);
v_buckets_233_ = lean_ctor_get(v_m_229_, 1);
v___x_234_ = lean_array_get_size(v_buckets_233_);
v___x_235_ = lean_uint64_of_nat(v_a_230_);
v___x_236_ = 32ULL;
v___x_237_ = lean_uint64_shift_right(v___x_235_, v___x_236_);
v_fold_238_ = lean_uint64_xor(v___x_235_, v___x_237_);
v___x_239_ = 16ULL;
v___x_240_ = lean_uint64_shift_right(v_fold_238_, v___x_239_);
v___x_241_ = lean_uint64_xor(v_fold_238_, v___x_240_);
v___x_242_ = lean_uint64_to_usize(v___x_241_);
v___x_243_ = lean_usize_of_nat(v___x_234_);
v___x_244_ = ((size_t)1ULL);
v___x_245_ = lean_usize_sub(v___x_243_, v___x_244_);
v___x_246_ = lean_usize_land(v___x_242_, v___x_245_);
v_bkt_247_ = lean_array_uget_borrowed(v_buckets_233_, v___x_246_);
v___x_248_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg(v_a_230_, v_bkt_247_);
if (v___x_248_ == 0)
{
lean_object* v___x_250_; uint8_t v_isShared_251_; uint8_t v_isSharedCheck_269_; 
lean_inc_ref(v_buckets_233_);
lean_inc(v_size_232_);
v_isSharedCheck_269_ = !lean_is_exclusive(v_m_229_);
if (v_isSharedCheck_269_ == 0)
{
lean_object* v_unused_270_; lean_object* v_unused_271_; 
v_unused_270_ = lean_ctor_get(v_m_229_, 1);
lean_dec(v_unused_270_);
v_unused_271_ = lean_ctor_get(v_m_229_, 0);
lean_dec(v_unused_271_);
v___x_250_ = v_m_229_;
v_isShared_251_ = v_isSharedCheck_269_;
goto v_resetjp_249_;
}
else
{
lean_dec(v_m_229_);
v___x_250_ = lean_box(0);
v_isShared_251_ = v_isSharedCheck_269_;
goto v_resetjp_249_;
}
v_resetjp_249_:
{
lean_object* v___x_252_; lean_object* v_size_x27_253_; lean_object* v___x_254_; lean_object* v_buckets_x27_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; uint8_t v___x_261_; 
v___x_252_ = lean_unsigned_to_nat(1u);
v_size_x27_253_ = lean_nat_add(v_size_232_, v___x_252_);
lean_dec(v_size_232_);
lean_inc(v_bkt_247_);
v___x_254_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_254_, 0, v_a_230_);
lean_ctor_set(v___x_254_, 1, v_b_231_);
lean_ctor_set(v___x_254_, 2, v_bkt_247_);
v_buckets_x27_255_ = lean_array_uset(v_buckets_233_, v___x_246_, v___x_254_);
v___x_256_ = lean_unsigned_to_nat(4u);
v___x_257_ = lean_nat_mul(v_size_x27_253_, v___x_256_);
v___x_258_ = lean_unsigned_to_nat(3u);
v___x_259_ = lean_nat_div(v___x_257_, v___x_258_);
lean_dec(v___x_257_);
v___x_260_ = lean_array_get_size(v_buckets_x27_255_);
v___x_261_ = lean_nat_dec_le(v___x_259_, v___x_260_);
lean_dec(v___x_259_);
if (v___x_261_ == 0)
{
lean_object* v_val_262_; lean_object* v___x_264_; 
v_val_262_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2___redArg(v_buckets_x27_255_);
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 1, v_val_262_);
lean_ctor_set(v___x_250_, 0, v_size_x27_253_);
v___x_264_ = v___x_250_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v_size_x27_253_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v_val_262_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
else
{
lean_object* v___x_267_; 
if (v_isShared_251_ == 0)
{
lean_ctor_set(v___x_250_, 1, v_buckets_x27_255_);
lean_ctor_set(v___x_250_, 0, v_size_x27_253_);
v___x_267_ = v___x_250_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_size_x27_253_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v_buckets_x27_255_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
}
else
{
lean_dec(v_b_231_);
lean_dec(v_a_230_);
return v_m_229_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__2(lean_object* v_as_272_, size_t v_sz_273_, size_t v_i_274_, lean_object* v_b_275_){
_start:
{
uint8_t v___x_276_; 
v___x_276_ = lean_usize_dec_lt(v_i_274_, v_sz_273_);
if (v___x_276_ == 0)
{
return v_b_275_;
}
else
{
lean_object* v_a_277_; lean_object* v___x_278_; lean_object* v_r_279_; size_t v___x_280_; size_t v___x_281_; 
v_a_277_ = lean_array_uget_borrowed(v_as_272_, v_i_274_);
v___x_278_ = lean_box(0);
lean_inc(v_a_277_);
v_r_279_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v_b_275_, v_a_277_, v___x_278_);
v___x_280_ = ((size_t)1ULL);
v___x_281_ = lean_usize_add(v_i_274_, v___x_280_);
v_i_274_ = v___x_281_;
v_b_275_ = v_r_279_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__2___boxed(lean_object* v_as_283_, lean_object* v_sz_284_, lean_object* v_i_285_, lean_object* v_b_286_){
_start:
{
size_t v_sz_boxed_287_; size_t v_i_boxed_288_; lean_object* v_res_289_; 
v_sz_boxed_287_ = lean_unbox_usize(v_sz_284_);
lean_dec(v_sz_284_);
v_i_boxed_288_ = lean_unbox_usize(v_i_285_);
lean_dec(v_i_285_);
v_res_289_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__2(v_as_283_, v_sz_boxed_287_, v_i_boxed_288_, v_b_286_);
lean_dec_ref(v_as_283_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1(lean_object* v_m_290_, lean_object* v_l_291_){
_start:
{
size_t v_sz_292_; size_t v___x_293_; lean_object* v___x_294_; 
v_sz_292_ = lean_array_size(v_l_291_);
v___x_293_ = ((size_t)0ULL);
v___x_294_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__2(v_l_291_, v_sz_292_, v___x_293_, v_m_290_);
return v___x_294_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1___boxed(lean_object* v_m_295_, lean_object* v_l_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1(v_m_295_, v_l_296_);
lean_dec_ref(v_l_296_);
return v_res_297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__0(size_t v_sz_298_, size_t v_i_299_, lean_object* v_bs_300_){
_start:
{
uint8_t v___x_301_; 
v___x_301_ = lean_usize_dec_lt(v_i_299_, v_sz_298_);
if (v___x_301_ == 0)
{
return v_bs_300_;
}
else
{
lean_object* v_v_302_; lean_object* v_fst_303_; lean_object* v___x_304_; lean_object* v_bs_x27_305_; size_t v___x_306_; size_t v___x_307_; lean_object* v___x_308_; 
v_v_302_ = lean_array_uget_borrowed(v_bs_300_, v_i_299_);
v_fst_303_ = lean_ctor_get(v_v_302_, 0);
lean_inc(v_fst_303_);
v___x_304_ = lean_unsigned_to_nat(0u);
v_bs_x27_305_ = lean_array_uset(v_bs_300_, v_i_299_, v___x_304_);
v___x_306_ = ((size_t)1ULL);
v___x_307_ = lean_usize_add(v_i_299_, v___x_306_);
v___x_308_ = lean_array_uset(v_bs_x27_305_, v_i_299_, v_fst_303_);
v_i_299_ = v___x_307_;
v_bs_300_ = v___x_308_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__0___boxed(lean_object* v_sz_310_, lean_object* v_i_311_, lean_object* v_bs_312_){
_start:
{
size_t v_sz_boxed_313_; size_t v_i_boxed_314_; lean_object* v_res_315_; 
v_sz_boxed_313_ = lean_unbox_usize(v_sz_310_);
lean_dec(v_sz_310_);
v_i_boxed_314_ = lean_unbox_usize(v_i_311_);
lean_dec(v_i_311_);
v_res_315_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__0(v_sz_boxed_313_, v_i_boxed_314_, v_bs_312_);
return v_res_315_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__0(void){
_start:
{
lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
v___x_316_ = lean_box(0);
v___x_317_ = lean_unsigned_to_nat(16u);
v___x_318_ = lean_mk_array(v___x_317_, v___x_316_);
return v___x_318_;
}
}
static lean_object* _init_l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__1(void){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_319_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__0, &l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__0_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__0);
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_321_, 0, v___x_320_);
lean_ctor_set(v___x_321_, 1, v___x_319_);
return v___x_321_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive(lean_object* v_s_322_, lean_object* v_ratHints_323_, lean_object* v_negPivot_324_){
_start:
{
size_t v_sz_325_; size_t v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; uint8_t v___x_331_; 
v_sz_325_ = lean_array_size(v_ratHints_323_);
v___x_326_ = ((size_t)0ULL);
v___x_327_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__0(v_sz_325_, v___x_326_, v_ratHints_323_);
v___x_328_ = lean_unsigned_to_nat(0u);
v___x_329_ = lean_obj_once(&l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__1, &l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__1_once, _init_l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___closed__1);
v___x_330_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1(v___x_329_, v___x_327_);
lean_dec_ref(v___x_327_);
v___x_331_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__4(v_negPivot_324_, v___x_330_, v_s_322_, v___x_328_);
lean_dec_ref(v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive___boxed(lean_object* v_s_332_, lean_object* v_ratHints_333_, lean_object* v_negPivot_334_){
_start:
{
uint8_t v_res_335_; lean_object* v_r_336_; 
v_res_335_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive(v_s_332_, v_ratHints_333_, v_negPivot_334_);
lean_dec_ref(v_negPivot_334_);
lean_dec_ref(v_s_332_);
v_r_336_ = lean_box(v_res_335_);
return v_r_336_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2(lean_object* v_c_337_, lean_object* v_lit_338_, lean_object* v_i_339_){
_start:
{
lean_object* v___f_340_; lean_object* v___f_341_; lean_object* v___f_342_; lean_object* v___f_343_; uint8_t v___x_344_; uint8_t v___x_345_; 
v___f_340_ = lean_ctor_get(v_c_337_, 0);
v___f_341_ = lean_ctor_get(v_c_337_, 1);
v___f_342_ = lean_ctor_get(v_lit_338_, 0);
v___f_343_ = lean_ctor_get(v_lit_338_, 1);
v___x_344_ = lean_unbox(v___f_343_);
v___x_345_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat(v___f_340_, v___f_341_, v___f_342_, v___x_344_, v_i_339_);
return v___x_345_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___boxed(lean_object* v_c_346_, lean_object* v_lit_347_, lean_object* v_i_348_){
_start:
{
uint8_t v_res_349_; lean_object* v_r_350_; 
v_res_349_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2(v_c_346_, v_lit_347_, v_i_348_);
lean_dec_ref(v_lit_347_);
lean_dec_ref(v_c_346_);
v_r_350_ = lean_box(v_res_349_);
return v_r_350_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3(lean_object* v_00_u03b2_351_, lean_object* v_m_352_, lean_object* v_a_353_){
_start:
{
uint8_t v___x_354_; 
v___x_354_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___redArg(v_m_352_, v_a_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3___boxed(lean_object* v_00_u03b2_355_, lean_object* v_m_356_, lean_object* v_a_357_){
_start:
{
uint8_t v_res_358_; lean_object* v_r_359_; 
v_res_358_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3(v_00_u03b2_355_, v_m_356_, v_a_357_);
lean_dec(v_a_357_);
lean_dec_ref(v_m_356_);
v_r_359_ = lean_box(v_res_358_);
return v_r_359_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1(lean_object* v_00_u03b2_360_, lean_object* v_m_361_, lean_object* v_a_362_, lean_object* v_b_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1___redArg(v_m_361_, v_a_362_, v_b_363_);
return v___x_364_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5(lean_object* v_00_u03b2_365_, lean_object* v_a_366_, lean_object* v_x_367_){
_start:
{
uint8_t v___x_368_; 
v___x_368_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___redArg(v_a_366_, v_x_367_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5___boxed(lean_object* v_00_u03b2_369_, lean_object* v_a_370_, lean_object* v_x_371_){
_start:
{
uint8_t v_res_372_; lean_object* v_r_373_; 
v_res_372_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__3_spec__5(v_00_u03b2_369_, v_a_370_, v_x_371_);
lean_dec(v_x_371_);
lean_dec(v_a_370_);
v_r_373_ = lean_box(v_res_372_);
return v_r_373_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_374_, lean_object* v_data_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2___redArg(v_data_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6(lean_object* v_00_u03b2_377_, lean_object* v_i_378_, lean_object* v_source_379_, lean_object* v_target_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6___redArg(v_i_378_, v_source_379_, v_target_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6_spec__9(lean_object* v_00_u03b2_382_, lean_object* v_x_383_, lean_object* v_x_384_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__1_spec__1_spec__2_spec__6_spec__9___redArg(v_x_383_, v_x_384_);
return v___x_385_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_spec__0(lean_object* v_s_386_, uint8_t v___x_387_, lean_object* v_assign_388_, lean_object* v___y_389_, lean_object* v_as_390_, size_t v_i_391_, size_t v_stop_392_){
_start:
{
uint8_t v___x_393_; 
v___x_393_ = lean_usize_dec_eq(v_i_391_, v_stop_392_);
if (v___x_393_ == 0)
{
lean_object* v___x_394_; lean_object* v_fst_395_; lean_object* v_snd_396_; uint8_t v___x_401_; uint8_t v___y_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; uint8_t v___x_407_; 
v___x_394_ = lean_array_uget_borrowed(v_as_390_, v_i_391_);
v_fst_395_ = lean_ctor_get(v___x_394_, 0);
v_snd_396_ = lean_ctor_get(v___x_394_, 1);
v___x_401_ = 1;
v___x_404_ = lean_unsigned_to_nat(1u);
v___x_405_ = lean_nat_sub(v_fst_395_, v___x_404_);
v___x_406_ = lean_array_get_size(v_s_386_);
v___x_407_ = lean_nat_dec_lt(v___x_405_, v___x_406_);
if (v___x_407_ == 0)
{
lean_dec(v___x_405_);
v___y_403_ = v___x_387_;
goto v___jp_402_;
}
else
{
lean_object* v___x_408_; 
v___x_408_ = lean_array_fget_borrowed(v_s_386_, v___x_405_);
lean_dec(v___x_405_);
if (lean_obj_tag(v___x_408_) == 0)
{
v___y_403_ = v___x_387_;
goto v___jp_402_;
}
else
{
lean_object* v_val_409_; lean_object* v___x_410_; 
v_val_409_ = lean_ctor_get(v___x_408_, 0);
lean_inc_ref(v_assign_388_);
v___x_410_ = l_Std_Tactic_BVDecide_LRAT_Internal_Assignment_extendOfClauseWithout(v_assign_388_, v_val_409_, v___y_389_);
if (lean_obj_tag(v___x_410_) == 0)
{
goto v___jp_397_;
}
else
{
lean_object* v_val_411_; uint8_t v___x_412_; 
v_val_411_ = lean_ctor_get(v___x_410_, 0);
lean_inc(v_val_411_);
lean_dec_ref_known(v___x_410_, 1);
v___x_412_ = l_Std_Tactic_BVDecide_LRAT_Internal_State_checkPropagate(v_s_386_, v_val_411_, v_snd_396_);
if (v___x_412_ == 0)
{
v___y_403_ = v___x_387_;
goto v___jp_402_;
}
else
{
goto v___jp_397_;
}
}
}
}
v___jp_397_:
{
size_t v___x_398_; size_t v___x_399_; 
v___x_398_ = ((size_t)1ULL);
v___x_399_ = lean_usize_add(v_i_391_, v___x_398_);
v_i_391_ = v___x_399_;
goto _start;
}
v___jp_402_:
{
if (v___y_403_ == 0)
{
goto v___jp_397_;
}
else
{
lean_dec_ref(v_assign_388_);
return v___x_401_;
}
}
}
else
{
uint8_t v___x_413_; 
lean_dec_ref(v_assign_388_);
v___x_413_ = 0;
return v___x_413_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_spec__0___boxed(lean_object* v_s_414_, lean_object* v___x_415_, lean_object* v_assign_416_, lean_object* v___y_417_, lean_object* v_as_418_, lean_object* v_i_419_, lean_object* v_stop_420_){
_start:
{
uint8_t v___x_1004__boxed_421_; size_t v_i_boxed_422_; size_t v_stop_boxed_423_; uint8_t v_res_424_; lean_object* v_r_425_; 
v___x_1004__boxed_421_ = lean_unbox(v___x_415_);
v_i_boxed_422_ = lean_unbox_usize(v_i_419_);
lean_dec(v_i_419_);
v_stop_boxed_423_ = lean_unbox_usize(v_stop_420_);
lean_dec(v_stop_420_);
v_res_424_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_spec__0(v_s_414_, v___x_1004__boxed_421_, v_assign_416_, v___y_417_, v_as_418_, v_i_boxed_422_, v_stop_boxed_423_);
lean_dec_ref(v_as_418_);
lean_dec_ref(v___y_417_);
lean_dec_ref(v_s_414_);
v_r_425_ = lean_box(v_res_424_);
return v_r_425_;
}
}
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_LRAT_Internal_State_checkRat(lean_object* v_s_426_, lean_object* v_clause_427_, lean_object* v_pivot_428_, lean_object* v_rupHints_429_, lean_object* v_ratHints_430_){
_start:
{
lean_object* v___f_431_; lean_object* v___f_432_; lean_object* v___f_433_; lean_object* v___f_434_; lean_object* v___x_436_; uint8_t v_isShared_437_; uint8_t v_isSharedCheck_466_; 
v___f_431_ = lean_ctor_get(v_clause_427_, 0);
v___f_432_ = lean_ctor_get(v_clause_427_, 1);
v___f_433_ = lean_ctor_get(v_pivot_428_, 0);
v___f_434_ = lean_ctor_get(v_pivot_428_, 1);
v_isSharedCheck_466_ = !lean_is_exclusive(v_pivot_428_);
if (v_isSharedCheck_466_ == 0)
{
v___x_436_ = v_pivot_428_;
v_isShared_437_ = v_isSharedCheck_466_;
goto v_resetjp_435_;
}
else
{
lean_inc(v___f_434_);
lean_inc(v___f_433_);
lean_dec(v_pivot_428_);
v___x_436_ = lean_box(0);
v_isShared_437_ = v_isSharedCheck_466_;
goto v_resetjp_435_;
}
v_resetjp_435_:
{
lean_object* v___x_438_; uint8_t v___x_439_; uint8_t v___x_440_; 
v___x_438_ = lean_unsigned_to_nat(0u);
v___x_439_ = lean_unbox(v___f_434_);
v___x_440_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___at___00__private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive_spec__2___flat(v___f_431_, v___f_432_, v___f_433_, v___x_439_, v___x_438_);
if (v___x_440_ == 0)
{
lean_del_object(v___x_436_);
lean_dec(v___f_434_);
lean_dec(v___f_433_);
lean_dec_ref(v_ratHints_430_);
return v___x_440_;
}
else
{
lean_object* v___x_441_; 
v___x_441_ = l_Std_Tactic_BVDecide_LRAT_Internal_Assignment_ofClause(v_clause_427_);
if (lean_obj_tag(v___x_441_) == 1)
{
lean_object* v_val_442_; uint8_t v___x_443_; lean_object* v___x_444_; 
v_val_442_ = lean_ctor_get(v___x_441_, 0);
lean_inc(v_val_442_);
lean_dec_ref_known(v___x_441_, 1);
v___x_443_ = 0;
v___x_444_ = l_Std_Tactic_BVDecide_LRAT_Internal_State_propagateHints(v_s_426_, v_val_442_, v_rupHints_429_);
switch(lean_obj_tag(v___x_444_))
{
case 0:
{
lean_del_object(v___x_436_);
lean_dec(v___f_434_);
lean_dec(v___f_433_);
lean_dec_ref(v_ratHints_430_);
return v___x_440_;
}
case 1:
{
lean_object* v_assign_445_; lean_object* v___y_447_; uint8_t v___x_457_; 
v_assign_445_ = lean_ctor_get(v___x_444_, 0);
lean_inc_ref(v_assign_445_);
lean_dec_ref_known(v___x_444_, 1);
v___x_457_ = lean_unbox(v___f_434_);
lean_dec(v___f_434_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; lean_object* v___x_460_; 
v___x_458_ = lean_box(v___x_440_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 1, v___x_458_);
v___x_460_ = v___x_436_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v___f_433_);
lean_ctor_set(v_reuseFailAlloc_461_, 1, v___x_458_);
v___x_460_ = v_reuseFailAlloc_461_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
v___y_447_ = v___x_460_;
goto v___jp_446_;
}
}
else
{
lean_object* v___x_462_; lean_object* v___x_464_; 
v___x_462_ = lean_box(v___x_443_);
if (v_isShared_437_ == 0)
{
lean_ctor_set(v___x_436_, 1, v___x_462_);
v___x_464_ = v___x_436_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___f_433_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v___x_462_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
v___y_447_ = v___x_464_;
goto v___jp_446_;
}
}
v___jp_446_:
{
uint8_t v___x_448_; 
lean_inc_ref(v_ratHints_430_);
v___x_448_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRatHintsExhaustive(v_s_426_, v_ratHints_430_, v___y_447_);
if (v___x_448_ == 0)
{
lean_dec_ref(v___y_447_);
lean_dec_ref(v_assign_445_);
lean_dec_ref(v_ratHints_430_);
return v___x_443_;
}
else
{
lean_object* v___x_449_; uint8_t v___x_450_; 
v___x_449_ = lean_array_get_size(v_ratHints_430_);
v___x_450_ = lean_nat_dec_lt(v___x_438_, v___x_449_);
if (v___x_450_ == 0)
{
if (v___x_450_ == 0)
{
lean_dec_ref(v___y_447_);
lean_dec_ref(v_assign_445_);
lean_dec_ref(v_ratHints_430_);
return v___x_448_;
}
else
{
if (v___x_450_ == 0)
{
lean_dec_ref(v___y_447_);
lean_dec_ref(v_assign_445_);
lean_dec_ref(v_ratHints_430_);
return v___x_448_;
}
else
{
size_t v___x_451_; size_t v___x_452_; uint8_t v___x_453_; 
v___x_451_ = ((size_t)0ULL);
v___x_452_ = lean_usize_of_nat(v___x_449_);
v___x_453_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_spec__0(v_s_426_, v___x_448_, v_assign_445_, v___y_447_, v_ratHints_430_, v___x_451_, v___x_452_);
lean_dec_ref(v_ratHints_430_);
lean_dec_ref(v___y_447_);
if (v___x_453_ == 0)
{
return v___x_450_;
}
else
{
return v___x_443_;
}
}
}
}
else
{
size_t v___x_454_; size_t v___x_455_; uint8_t v___x_456_; 
v___x_454_ = ((size_t)0ULL);
v___x_455_ = lean_usize_of_nat(v___x_449_);
v___x_456_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_spec__0(v_s_426_, v___x_448_, v_assign_445_, v___y_447_, v_ratHints_430_, v___x_454_, v___x_455_);
lean_dec_ref(v_ratHints_430_);
lean_dec_ref(v___y_447_);
if (v___x_456_ == 0)
{
return v___x_450_;
}
else
{
return v___x_443_;
}
}
}
}
}
default: 
{
lean_del_object(v___x_436_);
lean_dec(v___f_434_);
lean_dec(v___f_433_);
lean_dec_ref(v_ratHints_430_);
return v___x_443_;
}
}
}
else
{
lean_dec(v___x_441_);
lean_del_object(v___x_436_);
lean_dec(v___f_434_);
lean_dec(v___f_433_);
lean_dec_ref(v_ratHints_430_);
return v___x_440_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_checkRat___boxed(lean_object* v_s_467_, lean_object* v_clause_468_, lean_object* v_pivot_469_, lean_object* v_rupHints_470_, lean_object* v_ratHints_471_){
_start:
{
uint8_t v_res_472_; lean_object* v_r_473_; 
v_res_472_ = l_Std_Tactic_BVDecide_LRAT_Internal_State_checkRat(v_s_467_, v_clause_468_, v_pivot_469_, v_rupHints_470_, v_ratHints_471_);
lean_dec_ref(v_rupHints_470_);
lean_dec_ref(v_clause_468_);
lean_dec_ref(v_s_467_);
v_r_473_ = lean_box(v_res_472_);
return v_r_473_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__9_splitter___redArg(lean_object* v_x_474_, lean_object* v_h__1_475_, lean_object* v_h__2_476_){
_start:
{
if (lean_obj_tag(v_x_474_) == 1)
{
lean_object* v_val_477_; lean_object* v___x_478_; 
lean_dec(v_h__2_476_);
v_val_477_ = lean_ctor_get(v_x_474_, 0);
lean_inc(v_val_477_);
lean_dec_ref_known(v_x_474_, 1);
v___x_478_ = lean_apply_1(v_h__1_475_, v_val_477_);
return v___x_478_;
}
else
{
lean_object* v___x_479_; 
lean_dec(v_h__1_475_);
v___x_479_ = lean_apply_2(v_h__2_476_, v_x_474_, lean_box(0));
return v___x_479_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__9_splitter(lean_object* v_motive_480_, lean_object* v_x_481_, lean_object* v_h__1_482_, lean_object* v_h__2_483_){
_start:
{
if (lean_obj_tag(v_x_481_) == 1)
{
lean_object* v_val_484_; lean_object* v___x_485_; 
lean_dec(v_h__2_483_);
v_val_484_ = lean_ctor_get(v_x_481_, 0);
lean_inc(v_val_484_);
lean_dec_ref_known(v_x_481_, 1);
v___x_485_ = lean_apply_1(v_h__1_482_, v_val_484_);
return v___x_485_;
}
else
{
lean_object* v___x_486_; 
lean_dec(v_h__1_482_);
v___x_486_ = lean_apply_2(v_h__2_483_, v_x_481_, lean_box(0));
return v___x_486_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__7_splitter___redArg(lean_object* v_x_487_, lean_object* v_h__1_488_, lean_object* v_h__2_489_, lean_object* v_h__3_490_){
_start:
{
switch(lean_obj_tag(v_x_487_))
{
case 0:
{
lean_object* v___x_491_; lean_object* v___x_492_; 
lean_dec(v_h__3_490_);
lean_dec(v_h__2_489_);
v___x_491_ = lean_box(0);
v___x_492_ = lean_apply_1(v_h__1_488_, v___x_491_);
return v___x_492_;
}
case 1:
{
lean_object* v_assign_493_; lean_object* v___x_494_; 
lean_dec(v_h__2_489_);
lean_dec(v_h__1_488_);
v_assign_493_ = lean_ctor_get(v_x_487_, 0);
lean_inc_ref(v_assign_493_);
lean_dec_ref_known(v_x_487_, 1);
v___x_494_ = lean_apply_1(v_h__3_490_, v_assign_493_);
return v___x_494_;
}
default: 
{
lean_object* v___x_495_; lean_object* v___x_496_; 
lean_dec(v_h__3_490_);
lean_dec(v_h__1_488_);
v___x_495_ = lean_box(0);
v___x_496_ = lean_apply_1(v_h__2_489_, v___x_495_);
return v___x_496_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__7_splitter(lean_object* v_motive_497_, lean_object* v_x_498_, lean_object* v_h__1_499_, lean_object* v_h__2_500_, lean_object* v_h__3_501_){
_start:
{
switch(lean_obj_tag(v_x_498_))
{
case 0:
{
lean_object* v___x_502_; lean_object* v___x_503_; 
lean_dec(v_h__3_501_);
lean_dec(v_h__2_500_);
v___x_502_ = lean_box(0);
v___x_503_ = lean_apply_1(v_h__1_499_, v___x_502_);
return v___x_503_;
}
case 1:
{
lean_object* v_assign_504_; lean_object* v___x_505_; 
lean_dec(v_h__2_500_);
lean_dec(v_h__1_499_);
v_assign_504_ = lean_ctor_get(v_x_498_, 0);
lean_inc_ref(v_assign_504_);
lean_dec_ref_known(v_x_498_, 1);
v___x_505_ = lean_apply_1(v_h__3_501_, v_assign_504_);
return v___x_505_;
}
default: 
{
lean_object* v___x_506_; lean_object* v___x_507_; 
lean_dec(v_h__3_501_);
lean_dec(v_h__1_499_);
v___x_506_ = lean_box(0);
v___x_507_ = lean_apply_1(v_h__2_500_, v___x_506_);
return v___x_507_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__3_splitter___redArg(lean_object* v_x_508_, lean_object* v_h__1_509_, lean_object* v_h__2_510_){
_start:
{
if (lean_obj_tag(v_x_508_) == 0)
{
lean_object* v___x_511_; lean_object* v___x_512_; 
lean_dec(v_h__1_509_);
v___x_511_ = lean_box(0);
v___x_512_ = lean_apply_1(v_h__2_510_, v___x_511_);
return v___x_512_;
}
else
{
lean_object* v_val_513_; lean_object* v___x_514_; 
lean_dec(v_h__2_510_);
v_val_513_ = lean_ctor_get(v_x_508_, 0);
lean_inc(v_val_513_);
lean_dec_ref_known(v_x_508_, 1);
v___x_514_ = lean_apply_1(v_h__1_509_, v_val_513_);
return v___x_514_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__3_splitter(lean_object* v_motive_515_, lean_object* v_x_516_, lean_object* v_h__1_517_, lean_object* v_h__2_518_){
_start:
{
if (lean_obj_tag(v_x_516_) == 0)
{
lean_object* v___x_519_; lean_object* v___x_520_; 
lean_dec(v_h__1_517_);
v___x_519_ = lean_box(0);
v___x_520_ = lean_apply_1(v_h__2_518_, v___x_519_);
return v___x_520_;
}
else
{
lean_object* v_val_521_; lean_object* v___x_522_; 
lean_dec(v_h__2_518_);
v_val_521_ = lean_ctor_get(v_x_516_, 0);
lean_inc(v_val_521_);
lean_dec_ref_known(v_x_516_, 1);
v___x_522_ = lean_apply_1(v_h__1_517_, v_val_521_);
return v___x_522_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__1_splitter___redArg(lean_object* v_x_523_, lean_object* v_h__1_524_, lean_object* v_h__2_525_){
_start:
{
if (lean_obj_tag(v_x_523_) == 0)
{
lean_object* v___x_526_; lean_object* v___x_527_; 
lean_dec(v_h__1_524_);
v___x_526_ = lean_box(0);
v___x_527_ = lean_apply_1(v_h__2_525_, v___x_526_);
return v___x_527_;
}
else
{
lean_object* v_val_528_; lean_object* v___x_529_; 
lean_dec(v_h__2_525_);
v_val_528_ = lean_ctor_get(v_x_523_, 0);
lean_inc(v_val_528_);
lean_dec_ref_known(v_x_523_, 1);
v___x_529_ = lean_apply_1(v_h__1_524_, v_val_528_);
return v___x_529_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Rat_0__Std_Tactic_BVDecide_LRAT_Internal_State_checkRat_match__1_splitter(lean_object* v_motive_530_, lean_object* v_x_531_, lean_object* v_h__1_532_, lean_object* v_h__2_533_){
_start:
{
if (lean_obj_tag(v_x_531_) == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; 
lean_dec(v_h__1_532_);
v___x_534_ = lean_box(0);
v___x_535_ = lean_apply_1(v_h__2_533_, v___x_534_);
return v___x_535_;
}
else
{
lean_object* v_val_536_; lean_object* v___x_537_; 
lean_dec(v_h__2_533_);
v_val_536_ = lean_ctor_get(v_x_531_, 0);
lean_inc(v_val_536_);
lean_dec_ref_known(v_x_531_, 1);
v___x_537_ = lean_apply_1(v_h__1_532_, v_val_536_);
return v___x_537_;
}
}
}
lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Rup(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Add(uint8_t builtin);
lean_object* runtime_initialize_Std_Tactic_Do(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Rat(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Rup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_LRAT_Internal_Rat(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Tactic_BVDecide_LRAT_Internal_Rup(uint8_t builtin);
lean_object* initialize_Std_Tactic_BVDecide_LRAT_Internal_Add(uint8_t builtin);
lean_object* initialize_Std_Tactic_Do(uint8_t builtin);
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_LRAT_Internal_Rat(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Tactic_BVDecide_LRAT_Internal_Rup(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_BVDecide_LRAT_Internal_Add(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Tactic_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Rat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_LRAT_Internal_Rat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_LRAT_Internal_Rat(builtin);
}
#ifdef __cplusplus
}
#endif
