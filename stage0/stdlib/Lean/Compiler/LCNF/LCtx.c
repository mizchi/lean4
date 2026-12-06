// Lean compiler output
// Module: Lean.Compiler.LCNF.LCtx
// Imports: public import Lean.Compiler.LCNF.Basic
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
typedef struct lean_struct_o_o_o_o_usize_o_o { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; size_t f4; lean_object* f5; lean_object* f6; } lean_struct_o_o_o_o_usize_o_o;
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_Lean_LocalContext_addDecl(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetValue_toExpr(uint8_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedLCtx_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_instInhabitedLCtx;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addParam(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addParam___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addFunDecl(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addFunDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParam(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParam___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseParams_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParams(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParams___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseLetDecl(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseLetDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseCode(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseAlts_spec__2(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseAlts(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseAlts___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseAlts_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseCode___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl(uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_params(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_params___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_letDecls(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_letDecls___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_funDecls(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_funDecls___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__4(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__1;
static lean_once_cell_t l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__2;
static lean_once_cell_t l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__3;
static lean_once_cell_t l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__4;
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Compiler_LCNF_LCtx_toLocalContext___unboxed(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___boxed(lean_object*, lean_object*);
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__0, &l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__0_once, _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__2(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; 
v___x_7_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__1, &l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__1_once, _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__1);
v___x_8_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_8_, 0, v___x_7_);
lean_ctor_set(v___x_8_, 1, v___x_7_);
lean_ctor_set(v___x_8_, 2, v___x_7_);
lean_ctor_set(v___x_8_, 3, v___x_7_);
lean_ctor_set(v___x_8_, 4, v___x_7_);
lean_ctor_set(v___x_8_, 5, v___x_7_);
return v___x_8_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default(void){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = lean_obj_once(&l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__2, &l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__2_once, _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default___closed__2);
return v___x_9_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_instInhabitedLCtx(void){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = l_Lean_Compiler_LCNF_instInhabitedLCtx_default;
return v___x_10_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg(lean_object* v_a_11_, lean_object* v_x_12_){
_start:
{
if (lean_obj_tag(v_x_12_) == 0)
{
uint8_t v___x_13_; 
v___x_13_ = 0;
return v___x_13_;
}
else
{
lean_object* v_key_14_; lean_object* v_tail_15_; uint8_t v___x_16_; 
v_key_14_ = lean_ctor_get(v_x_12_, 0);
v_tail_15_ = lean_ctor_get(v_x_12_, 2);
v___x_16_ = l_Lean_instBEqFVarId_beq(v_key_14_, v_a_11_);
if (v___x_16_ == 0)
{
v_x_12_ = v_tail_15_;
goto _start;
}
else
{
return v___x_16_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg___boxed(lean_object* v_a_18_, lean_object* v_x_19_){
_start:
{
uint8_t v_res_20_; lean_object* v_r_21_; 
v_res_20_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg(v_a_18_, v_x_19_);
lean_dec(v_x_19_);
lean_dec(v_a_18_);
v_r_21_ = lean_box(v_res_20_);
return v_r_21_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_22_, lean_object* v_x_23_){
_start:
{
if (lean_obj_tag(v_x_23_) == 0)
{
return v_x_22_;
}
else
{
lean_object* v_key_24_; lean_object* v_value_25_; lean_object* v_tail_26_; lean_object* v___x_28_; uint8_t v_isShared_29_; uint8_t v_isSharedCheck_49_; 
v_key_24_ = lean_ctor_get(v_x_23_, 0);
v_value_25_ = lean_ctor_get(v_x_23_, 1);
v_tail_26_ = lean_ctor_get(v_x_23_, 2);
v_isSharedCheck_49_ = !lean_is_exclusive(v_x_23_);
if (v_isSharedCheck_49_ == 0)
{
v___x_28_ = v_x_23_;
v_isShared_29_ = v_isSharedCheck_49_;
goto v_resetjp_27_;
}
else
{
lean_inc(v_tail_26_);
lean_inc(v_value_25_);
lean_inc(v_key_24_);
lean_dec(v_x_23_);
v___x_28_ = lean_box(0);
v_isShared_29_ = v_isSharedCheck_49_;
goto v_resetjp_27_;
}
v_resetjp_27_:
{
lean_object* v___x_30_; uint64_t v___x_31_; uint64_t v___x_32_; uint64_t v___x_33_; uint64_t v_fold_34_; uint64_t v___x_35_; uint64_t v___x_36_; uint64_t v___x_37_; size_t v___x_38_; size_t v___x_39_; size_t v___x_40_; size_t v___x_41_; size_t v___x_42_; lean_object* v___x_43_; lean_object* v___x_45_; 
v___x_30_ = lean_array_get_size(v_x_22_);
v___x_31_ = l_Lean_instHashableFVarId_hash(v_key_24_);
v___x_32_ = 32ULL;
v___x_33_ = lean_uint64_shift_right(v___x_31_, v___x_32_);
v_fold_34_ = lean_uint64_xor(v___x_31_, v___x_33_);
v___x_35_ = 16ULL;
v___x_36_ = lean_uint64_shift_right(v_fold_34_, v___x_35_);
v___x_37_ = lean_uint64_xor(v_fold_34_, v___x_36_);
v___x_38_ = lean_uint64_to_usize(v___x_37_);
v___x_39_ = lean_usize_of_nat(v___x_30_);
v___x_40_ = ((size_t)1ULL);
v___x_41_ = lean_usize_sub(v___x_39_, v___x_40_);
v___x_42_ = lean_usize_land(v___x_38_, v___x_41_);
v___x_43_ = lean_array_uget_borrowed(v_x_22_, v___x_42_);
lean_inc(v___x_43_);
if (v_isShared_29_ == 0)
{
lean_ctor_set(v___x_28_, 2, v___x_43_);
v___x_45_ = v___x_28_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_key_24_);
lean_ctor_set(v_reuseFailAlloc_48_, 1, v_value_25_);
lean_ctor_set(v_reuseFailAlloc_48_, 2, v___x_43_);
v___x_45_ = v_reuseFailAlloc_48_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
lean_object* v___x_46_; 
v___x_46_ = lean_array_uset(v_x_22_, v___x_42_, v___x_45_);
v_x_22_ = v___x_46_;
v_x_23_ = v_tail_26_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_50_, lean_object* v_source_51_, lean_object* v_target_52_){
_start:
{
size_t v___x_53_; uint8_t v___x_54_; 
v___x_53_ = lean_array_size(v_source_51_);
v___x_54_ = lean_usize_dec_lt(v_i_50_, v___x_53_);
if (v___x_54_ == 0)
{
lean_dec_ref(v_source_51_);
return v_target_52_;
}
else
{
lean_object* v_es_55_; lean_object* v___x_56_; lean_object* v_source_57_; lean_object* v_target_58_; size_t v___x_59_; size_t v___x_60_; 
v_es_55_ = lean_array_uget(v_source_51_, v_i_50_);
v___x_56_ = lean_box(0);
v_source_57_ = lean_array_uset(v_source_51_, v_i_50_, v___x_56_);
v_target_58_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2_spec__3___redArg(v_target_52_, v_es_55_);
v___x_59_ = ((size_t)1ULL);
v___x_60_ = lean_usize_add(v_i_50_, v___x_59_);
v_i_50_ = v___x_60_;
v_source_51_ = v_source_57_;
v_target_52_ = v_target_58_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg(lean_object* v_i_62_, lean_object* v_source_63_, lean_object* v_target_64_){
_start:
{
uint8_t v___x_65_; 
v___x_65_ = lean_is_scalar(v_i_62_);
if (v___x_65_ == 0)
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_array_get_size(v_source_63_);
v___x_67_ = lean_nat_dec_lt(v_i_62_, v___x_66_);
if (v___x_67_ == 0)
{
lean_dec_ref(v_source_63_);
lean_dec(v_i_62_);
return v_target_64_;
}
else
{
lean_object* v_es_68_; lean_object* v___x_69_; lean_object* v_source_70_; lean_object* v_target_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v_es_68_ = lean_array_fget(v_source_63_, v_i_62_);
v___x_69_ = lean_box(0);
v_source_70_ = lean_array_fset(v_source_63_, v_i_62_, v___x_69_);
v_target_71_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2_spec__3___redArg(v_target_64_, v_es_68_);
v___x_72_ = lean_unsigned_to_nat(1u);
v___x_73_ = lean_nat_add(v_i_62_, v___x_72_);
lean_dec(v_i_62_);
v_i_62_ = v___x_73_;
v_source_63_ = v_source_70_;
v_target_64_ = v_target_71_;
goto _start;
}
}
else
{
size_t v___x_75_; lean_object* v___x_76_; 
v___x_75_ = lean_usize_of_nat(v_i_62_);
lean_dec(v_i_62_);
v___x_76_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg___usize(v___x_75_, v_source_63_, v_target_64_);
return v___x_76_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_77_, lean_object* v_source_78_, lean_object* v_target_79_){
_start:
{
size_t v_i_boxed_80_; lean_object* v_res_81_; 
v_i_boxed_80_ = lean_unbox_usize(v_i_77_);
lean_dec(v_i_77_);
v_res_81_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_80_, v_source_78_, v_target_79_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1___redArg(lean_object* v_data_82_){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v_nbuckets_85_; lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; 
v___x_83_ = lean_array_get_size(v_data_82_);
v___x_84_ = lean_unsigned_to_nat(2u);
v_nbuckets_85_ = lean_nat_mul(v___x_83_, v___x_84_);
v___x_86_ = lean_unsigned_to_nat(0u);
v___x_87_ = lean_box(0);
v___x_88_ = lean_mk_array(v_nbuckets_85_, v___x_87_);
v___x_89_ = lean_array_propagate_mark(v_data_82_, v___x_88_);
v___x_90_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg(v___x_86_, v_data_82_, v___x_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__2___redArg(lean_object* v_a_91_, lean_object* v_b_92_, lean_object* v_x_93_){
_start:
{
if (lean_obj_tag(v_x_93_) == 0)
{
lean_dec(v_b_92_);
lean_dec(v_a_91_);
return v_x_93_;
}
else
{
lean_object* v_key_94_; lean_object* v_value_95_; lean_object* v_tail_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_108_; 
v_key_94_ = lean_ctor_get(v_x_93_, 0);
v_value_95_ = lean_ctor_get(v_x_93_, 1);
v_tail_96_ = lean_ctor_get(v_x_93_, 2);
v_isSharedCheck_108_ = !lean_is_exclusive(v_x_93_);
if (v_isSharedCheck_108_ == 0)
{
v___x_98_ = v_x_93_;
v_isShared_99_ = v_isSharedCheck_108_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_tail_96_);
lean_inc(v_value_95_);
lean_inc(v_key_94_);
lean_dec(v_x_93_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_108_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
uint8_t v___x_100_; 
v___x_100_ = l_Lean_instBEqFVarId_beq(v_key_94_, v_a_91_);
if (v___x_100_ == 0)
{
lean_object* v___x_101_; lean_object* v___x_103_; 
v___x_101_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__2___redArg(v_a_91_, v_b_92_, v_tail_96_);
if (v_isShared_99_ == 0)
{
lean_ctor_set(v___x_98_, 2, v___x_101_);
v___x_103_ = v___x_98_;
goto v_reusejp_102_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v_key_94_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v_value_95_);
lean_ctor_set(v_reuseFailAlloc_104_, 2, v___x_101_);
v___x_103_ = v_reuseFailAlloc_104_;
goto v_reusejp_102_;
}
v_reusejp_102_:
{
return v___x_103_;
}
}
else
{
lean_object* v___x_106_; 
lean_dec(v_value_95_);
lean_dec(v_key_94_);
if (v_isShared_99_ == 0)
{
lean_ctor_set(v___x_98_, 1, v_b_92_);
lean_ctor_set(v___x_98_, 0, v_a_91_);
v___x_106_ = v___x_98_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_107_; 
v_reuseFailAlloc_107_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_107_, 0, v_a_91_);
lean_ctor_set(v_reuseFailAlloc_107_, 1, v_b_92_);
lean_ctor_set(v_reuseFailAlloc_107_, 2, v_tail_96_);
v___x_106_ = v_reuseFailAlloc_107_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
return v___x_106_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(lean_object* v_m_109_, lean_object* v_a_110_, lean_object* v_b_111_){
_start:
{
lean_object* v_size_112_; lean_object* v_buckets_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_156_; 
v_size_112_ = lean_ctor_get(v_m_109_, 0);
v_buckets_113_ = lean_ctor_get(v_m_109_, 1);
v_isSharedCheck_156_ = !lean_is_exclusive(v_m_109_);
if (v_isSharedCheck_156_ == 0)
{
v___x_115_ = v_m_109_;
v_isShared_116_ = v_isSharedCheck_156_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_buckets_113_);
lean_inc(v_size_112_);
lean_dec(v_m_109_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_156_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___x_117_; uint64_t v___x_118_; uint64_t v___x_119_; uint64_t v___x_120_; uint64_t v_fold_121_; uint64_t v___x_122_; uint64_t v___x_123_; uint64_t v___x_124_; size_t v___x_125_; size_t v___x_126_; size_t v___x_127_; size_t v___x_128_; size_t v___x_129_; lean_object* v_bkt_130_; uint8_t v___x_131_; 
v___x_117_ = lean_array_get_size(v_buckets_113_);
v___x_118_ = l_Lean_instHashableFVarId_hash(v_a_110_);
v___x_119_ = 32ULL;
v___x_120_ = lean_uint64_shift_right(v___x_118_, v___x_119_);
v_fold_121_ = lean_uint64_xor(v___x_118_, v___x_120_);
v___x_122_ = 16ULL;
v___x_123_ = lean_uint64_shift_right(v_fold_121_, v___x_122_);
v___x_124_ = lean_uint64_xor(v_fold_121_, v___x_123_);
v___x_125_ = lean_uint64_to_usize(v___x_124_);
v___x_126_ = lean_usize_of_nat(v___x_117_);
v___x_127_ = ((size_t)1ULL);
v___x_128_ = lean_usize_sub(v___x_126_, v___x_127_);
v___x_129_ = lean_usize_land(v___x_125_, v___x_128_);
v_bkt_130_ = lean_array_uget_borrowed(v_buckets_113_, v___x_129_);
v___x_131_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg(v_a_110_, v_bkt_130_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; lean_object* v_size_x27_133_; lean_object* v___x_134_; lean_object* v_buckets_x27_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; uint8_t v___x_141_; 
v___x_132_ = lean_unsigned_to_nat(1u);
v_size_x27_133_ = lean_nat_add(v_size_112_, v___x_132_);
lean_dec(v_size_112_);
lean_inc(v_bkt_130_);
v___x_134_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_134_, 0, v_a_110_);
lean_ctor_set(v___x_134_, 1, v_b_111_);
lean_ctor_set(v___x_134_, 2, v_bkt_130_);
v_buckets_x27_135_ = lean_array_uset(v_buckets_113_, v___x_129_, v___x_134_);
v___x_136_ = lean_unsigned_to_nat(4u);
v___x_137_ = lean_nat_mul(v_size_x27_133_, v___x_136_);
v___x_138_ = lean_unsigned_to_nat(3u);
v___x_139_ = lean_nat_div(v___x_137_, v___x_138_);
lean_dec(v___x_137_);
v___x_140_ = lean_array_get_size(v_buckets_x27_135_);
v___x_141_ = lean_nat_dec_le(v___x_139_, v___x_140_);
lean_dec(v___x_139_);
if (v___x_141_ == 0)
{
lean_object* v_val_142_; lean_object* v___x_144_; 
v_val_142_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1___redArg(v_buckets_x27_135_);
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 1, v_val_142_);
lean_ctor_set(v___x_115_, 0, v_size_x27_133_);
v___x_144_ = v___x_115_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_145_; 
v_reuseFailAlloc_145_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_145_, 0, v_size_x27_133_);
lean_ctor_set(v_reuseFailAlloc_145_, 1, v_val_142_);
v___x_144_ = v_reuseFailAlloc_145_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
return v___x_144_;
}
}
else
{
lean_object* v___x_147_; 
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 1, v_buckets_x27_135_);
lean_ctor_set(v___x_115_, 0, v_size_x27_133_);
v___x_147_ = v___x_115_;
goto v_reusejp_146_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_size_x27_133_);
lean_ctor_set(v_reuseFailAlloc_148_, 1, v_buckets_x27_135_);
v___x_147_ = v_reuseFailAlloc_148_;
goto v_reusejp_146_;
}
v_reusejp_146_:
{
return v___x_147_;
}
}
}
else
{
lean_object* v___x_149_; lean_object* v_buckets_x27_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_154_; 
lean_inc(v_bkt_130_);
v___x_149_ = lean_box(0);
v_buckets_x27_150_ = lean_array_uset(v_buckets_113_, v___x_129_, v___x_149_);
v___x_151_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__2___redArg(v_a_110_, v_b_111_, v_bkt_130_);
v___x_152_ = lean_array_uset(v_buckets_x27_150_, v___x_129_, v___x_151_);
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 1, v___x_152_);
v___x_154_ = v___x_115_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v_size_112_);
lean_ctor_set(v_reuseFailAlloc_155_, 1, v___x_152_);
v___x_154_ = v_reuseFailAlloc_155_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
return v___x_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addParam(uint8_t v_pu_157_, lean_object* v_lctx_158_, lean_object* v_param_159_){
_start:
{
if (v_pu_157_ == 0)
{
lean_object* v_paramsPure_160_; lean_object* v_paramsImpure_161_; lean_object* v_letDeclsPure_162_; lean_object* v_letDeclsImpure_163_; lean_object* v_funDeclsPure_164_; lean_object* v_funDeclsImpure_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_174_; 
v_paramsPure_160_ = lean_ctor_get(v_lctx_158_, 0);
v_paramsImpure_161_ = lean_ctor_get(v_lctx_158_, 1);
v_letDeclsPure_162_ = lean_ctor_get(v_lctx_158_, 2);
v_letDeclsImpure_163_ = lean_ctor_get(v_lctx_158_, 3);
v_funDeclsPure_164_ = lean_ctor_get(v_lctx_158_, 4);
v_funDeclsImpure_165_ = lean_ctor_get(v_lctx_158_, 5);
v_isSharedCheck_174_ = !lean_is_exclusive(v_lctx_158_);
if (v_isSharedCheck_174_ == 0)
{
v___x_167_ = v_lctx_158_;
v_isShared_168_ = v_isSharedCheck_174_;
goto v_resetjp_166_;
}
else
{
lean_inc(v_funDeclsImpure_165_);
lean_inc(v_funDeclsPure_164_);
lean_inc(v_letDeclsImpure_163_);
lean_inc(v_letDeclsPure_162_);
lean_inc(v_paramsImpure_161_);
lean_inc(v_paramsPure_160_);
lean_dec(v_lctx_158_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_174_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v_fvarId_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
v_fvarId_169_ = lean_ctor_get(v_param_159_, 0);
lean_inc(v_fvarId_169_);
v___x_170_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(v_paramsPure_160_, v_fvarId_169_, v_param_159_);
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 0, v___x_170_);
v___x_172_ = v___x_167_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___x_170_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v_paramsImpure_161_);
lean_ctor_set(v_reuseFailAlloc_173_, 2, v_letDeclsPure_162_);
lean_ctor_set(v_reuseFailAlloc_173_, 3, v_letDeclsImpure_163_);
lean_ctor_set(v_reuseFailAlloc_173_, 4, v_funDeclsPure_164_);
lean_ctor_set(v_reuseFailAlloc_173_, 5, v_funDeclsImpure_165_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
else
{
lean_object* v_paramsPure_175_; lean_object* v_paramsImpure_176_; lean_object* v_letDeclsPure_177_; lean_object* v_letDeclsImpure_178_; lean_object* v_funDeclsPure_179_; lean_object* v_funDeclsImpure_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_189_; 
v_paramsPure_175_ = lean_ctor_get(v_lctx_158_, 0);
v_paramsImpure_176_ = lean_ctor_get(v_lctx_158_, 1);
v_letDeclsPure_177_ = lean_ctor_get(v_lctx_158_, 2);
v_letDeclsImpure_178_ = lean_ctor_get(v_lctx_158_, 3);
v_funDeclsPure_179_ = lean_ctor_get(v_lctx_158_, 4);
v_funDeclsImpure_180_ = lean_ctor_get(v_lctx_158_, 5);
v_isSharedCheck_189_ = !lean_is_exclusive(v_lctx_158_);
if (v_isSharedCheck_189_ == 0)
{
v___x_182_ = v_lctx_158_;
v_isShared_183_ = v_isSharedCheck_189_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_funDeclsImpure_180_);
lean_inc(v_funDeclsPure_179_);
lean_inc(v_letDeclsImpure_178_);
lean_inc(v_letDeclsPure_177_);
lean_inc(v_paramsImpure_176_);
lean_inc(v_paramsPure_175_);
lean_dec(v_lctx_158_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_189_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v_fvarId_184_; lean_object* v___x_185_; lean_object* v___x_187_; 
v_fvarId_184_ = lean_ctor_get(v_param_159_, 0);
lean_inc(v_fvarId_184_);
v___x_185_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(v_paramsImpure_176_, v_fvarId_184_, v_param_159_);
if (v_isShared_183_ == 0)
{
lean_ctor_set(v___x_182_, 1, v___x_185_);
v___x_187_ = v___x_182_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v_paramsPure_175_);
lean_ctor_set(v_reuseFailAlloc_188_, 1, v___x_185_);
lean_ctor_set(v_reuseFailAlloc_188_, 2, v_letDeclsPure_177_);
lean_ctor_set(v_reuseFailAlloc_188_, 3, v_letDeclsImpure_178_);
lean_ctor_set(v_reuseFailAlloc_188_, 4, v_funDeclsPure_179_);
lean_ctor_set(v_reuseFailAlloc_188_, 5, v_funDeclsImpure_180_);
v___x_187_ = v_reuseFailAlloc_188_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
return v___x_187_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addParam___boxed(lean_object* v_pu_190_, lean_object* v_lctx_191_, lean_object* v_param_192_){
_start:
{
uint8_t v_pu_boxed_193_; lean_object* v_res_194_; 
v_pu_boxed_193_ = lean_unbox(v_pu_190_);
v_res_194_ = l_Lean_Compiler_LCNF_LCtx_addParam(v_pu_boxed_193_, v_lctx_191_, v_param_192_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0(lean_object* v_00_u03b2_195_, lean_object* v_m_196_, lean_object* v_a_197_, lean_object* v_b_198_){
_start:
{
lean_object* v___x_199_; 
v___x_199_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(v_m_196_, v_a_197_, v_b_198_);
return v___x_199_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0(lean_object* v_00_u03b2_200_, lean_object* v_a_201_, lean_object* v_x_202_){
_start:
{
uint8_t v___x_203_; 
v___x_203_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg(v_a_201_, v_x_202_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___boxed(lean_object* v_00_u03b2_204_, lean_object* v_a_205_, lean_object* v_x_206_){
_start:
{
uint8_t v_res_207_; lean_object* v_r_208_; 
v_res_207_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0(v_00_u03b2_204_, v_a_205_, v_x_206_);
lean_dec(v_x_206_);
lean_dec(v_a_205_);
v_r_208_ = lean_box(v_res_207_);
return v_r_208_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1(lean_object* v_00_u03b2_209_, lean_object* v_data_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1___redArg(v_data_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__2(lean_object* v_00_u03b2_212_, lean_object* v_a_213_, lean_object* v_b_214_, lean_object* v_x_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__2___redArg(v_a_213_, v_b_214_, v_x_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_217_, lean_object* v_i_218_, lean_object* v_source_219_, lean_object* v_target_220_){
_start:
{
lean_object* v___x_221_; 
v___x_221_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2___redArg(v_i_218_, v_source_219_, v_target_220_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_222_, lean_object* v_x_223_, lean_object* v_x_224_){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__1_spec__2_spec__3___redArg(v_x_223_, v_x_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl(uint8_t v_pu_226_, lean_object* v_lctx_227_, lean_object* v_letDecl_228_){
_start:
{
if (v_pu_226_ == 0)
{
lean_object* v_paramsPure_229_; lean_object* v_paramsImpure_230_; lean_object* v_letDeclsPure_231_; lean_object* v_letDeclsImpure_232_; lean_object* v_funDeclsPure_233_; lean_object* v_funDeclsImpure_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_243_; 
v_paramsPure_229_ = lean_ctor_get(v_lctx_227_, 0);
v_paramsImpure_230_ = lean_ctor_get(v_lctx_227_, 1);
v_letDeclsPure_231_ = lean_ctor_get(v_lctx_227_, 2);
v_letDeclsImpure_232_ = lean_ctor_get(v_lctx_227_, 3);
v_funDeclsPure_233_ = lean_ctor_get(v_lctx_227_, 4);
v_funDeclsImpure_234_ = lean_ctor_get(v_lctx_227_, 5);
v_isSharedCheck_243_ = !lean_is_exclusive(v_lctx_227_);
if (v_isSharedCheck_243_ == 0)
{
v___x_236_ = v_lctx_227_;
v_isShared_237_ = v_isSharedCheck_243_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_funDeclsImpure_234_);
lean_inc(v_funDeclsPure_233_);
lean_inc(v_letDeclsImpure_232_);
lean_inc(v_letDeclsPure_231_);
lean_inc(v_paramsImpure_230_);
lean_inc(v_paramsPure_229_);
lean_dec(v_lctx_227_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_243_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v_fvarId_238_; lean_object* v___x_239_; lean_object* v___x_241_; 
v_fvarId_238_ = lean_ctor_get(v_letDecl_228_, 0);
lean_inc(v_fvarId_238_);
v___x_239_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(v_letDeclsPure_231_, v_fvarId_238_, v_letDecl_228_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 2, v___x_239_);
v___x_241_ = v___x_236_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v_paramsPure_229_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_paramsImpure_230_);
lean_ctor_set(v_reuseFailAlloc_242_, 2, v___x_239_);
lean_ctor_set(v_reuseFailAlloc_242_, 3, v_letDeclsImpure_232_);
lean_ctor_set(v_reuseFailAlloc_242_, 4, v_funDeclsPure_233_);
lean_ctor_set(v_reuseFailAlloc_242_, 5, v_funDeclsImpure_234_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
}
else
{
lean_object* v_paramsPure_244_; lean_object* v_paramsImpure_245_; lean_object* v_letDeclsPure_246_; lean_object* v_letDeclsImpure_247_; lean_object* v_funDeclsPure_248_; lean_object* v_funDeclsImpure_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_258_; 
v_paramsPure_244_ = lean_ctor_get(v_lctx_227_, 0);
v_paramsImpure_245_ = lean_ctor_get(v_lctx_227_, 1);
v_letDeclsPure_246_ = lean_ctor_get(v_lctx_227_, 2);
v_letDeclsImpure_247_ = lean_ctor_get(v_lctx_227_, 3);
v_funDeclsPure_248_ = lean_ctor_get(v_lctx_227_, 4);
v_funDeclsImpure_249_ = lean_ctor_get(v_lctx_227_, 5);
v_isSharedCheck_258_ = !lean_is_exclusive(v_lctx_227_);
if (v_isSharedCheck_258_ == 0)
{
v___x_251_ = v_lctx_227_;
v_isShared_252_ = v_isSharedCheck_258_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_funDeclsImpure_249_);
lean_inc(v_funDeclsPure_248_);
lean_inc(v_letDeclsImpure_247_);
lean_inc(v_letDeclsPure_246_);
lean_inc(v_paramsImpure_245_);
lean_inc(v_paramsPure_244_);
lean_dec(v_lctx_227_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_258_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v_fvarId_253_; lean_object* v___x_254_; lean_object* v___x_256_; 
v_fvarId_253_ = lean_ctor_get(v_letDecl_228_, 0);
lean_inc(v_fvarId_253_);
v___x_254_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(v_letDeclsImpure_247_, v_fvarId_253_, v_letDecl_228_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 3, v___x_254_);
v___x_256_ = v___x_251_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_257_; 
v_reuseFailAlloc_257_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_257_, 0, v_paramsPure_244_);
lean_ctor_set(v_reuseFailAlloc_257_, 1, v_paramsImpure_245_);
lean_ctor_set(v_reuseFailAlloc_257_, 2, v_letDeclsPure_246_);
lean_ctor_set(v_reuseFailAlloc_257_, 3, v___x_254_);
lean_ctor_set(v_reuseFailAlloc_257_, 4, v_funDeclsPure_248_);
lean_ctor_set(v_reuseFailAlloc_257_, 5, v_funDeclsImpure_249_);
v___x_256_ = v_reuseFailAlloc_257_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
return v___x_256_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl___boxed(lean_object* v_pu_259_, lean_object* v_lctx_260_, lean_object* v_letDecl_261_){
_start:
{
uint8_t v_pu_boxed_262_; lean_object* v_res_263_; 
v_pu_boxed_262_ = lean_unbox(v_pu_259_);
v_res_263_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v_pu_boxed_262_, v_lctx_260_, v_letDecl_261_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addFunDecl(uint8_t v_pu_264_, lean_object* v_lctx_265_, lean_object* v_funDecl_266_){
_start:
{
if (v_pu_264_ == 0)
{
lean_object* v_fvarId_267_; lean_object* v_paramsPure_268_; lean_object* v_paramsImpure_269_; lean_object* v_letDeclsPure_270_; lean_object* v_letDeclsImpure_271_; lean_object* v_funDeclsPure_272_; lean_object* v_funDeclsImpure_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_281_; 
v_fvarId_267_ = lean_ctor_get(v_funDecl_266_, 0);
lean_inc(v_fvarId_267_);
v_paramsPure_268_ = lean_ctor_get(v_lctx_265_, 0);
v_paramsImpure_269_ = lean_ctor_get(v_lctx_265_, 1);
v_letDeclsPure_270_ = lean_ctor_get(v_lctx_265_, 2);
v_letDeclsImpure_271_ = lean_ctor_get(v_lctx_265_, 3);
v_funDeclsPure_272_ = lean_ctor_get(v_lctx_265_, 4);
v_funDeclsImpure_273_ = lean_ctor_get(v_lctx_265_, 5);
v_isSharedCheck_281_ = !lean_is_exclusive(v_lctx_265_);
if (v_isSharedCheck_281_ == 0)
{
v___x_275_ = v_lctx_265_;
v_isShared_276_ = v_isSharedCheck_281_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_funDeclsImpure_273_);
lean_inc(v_funDeclsPure_272_);
lean_inc(v_letDeclsImpure_271_);
lean_inc(v_letDeclsPure_270_);
lean_inc(v_paramsImpure_269_);
lean_inc(v_paramsPure_268_);
lean_dec(v_lctx_265_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_281_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v___x_277_; lean_object* v___x_279_; 
v___x_277_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(v_funDeclsPure_272_, v_fvarId_267_, v_funDecl_266_);
if (v_isShared_276_ == 0)
{
lean_ctor_set(v___x_275_, 4, v___x_277_);
v___x_279_ = v___x_275_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v_paramsPure_268_);
lean_ctor_set(v_reuseFailAlloc_280_, 1, v_paramsImpure_269_);
lean_ctor_set(v_reuseFailAlloc_280_, 2, v_letDeclsPure_270_);
lean_ctor_set(v_reuseFailAlloc_280_, 3, v_letDeclsImpure_271_);
lean_ctor_set(v_reuseFailAlloc_280_, 4, v___x_277_);
lean_ctor_set(v_reuseFailAlloc_280_, 5, v_funDeclsImpure_273_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
}
else
{
lean_object* v_fvarId_282_; lean_object* v_paramsPure_283_; lean_object* v_paramsImpure_284_; lean_object* v_letDeclsPure_285_; lean_object* v_letDeclsImpure_286_; lean_object* v_funDeclsPure_287_; lean_object* v_funDeclsImpure_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_296_; 
v_fvarId_282_ = lean_ctor_get(v_funDecl_266_, 0);
lean_inc(v_fvarId_282_);
v_paramsPure_283_ = lean_ctor_get(v_lctx_265_, 0);
v_paramsImpure_284_ = lean_ctor_get(v_lctx_265_, 1);
v_letDeclsPure_285_ = lean_ctor_get(v_lctx_265_, 2);
v_letDeclsImpure_286_ = lean_ctor_get(v_lctx_265_, 3);
v_funDeclsPure_287_ = lean_ctor_get(v_lctx_265_, 4);
v_funDeclsImpure_288_ = lean_ctor_get(v_lctx_265_, 5);
v_isSharedCheck_296_ = !lean_is_exclusive(v_lctx_265_);
if (v_isSharedCheck_296_ == 0)
{
v___x_290_ = v_lctx_265_;
v_isShared_291_ = v_isSharedCheck_296_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_funDeclsImpure_288_);
lean_inc(v_funDeclsPure_287_);
lean_inc(v_letDeclsImpure_286_);
lean_inc(v_letDeclsPure_285_);
lean_inc(v_paramsImpure_284_);
lean_inc(v_paramsPure_283_);
lean_dec(v_lctx_265_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_296_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_292_; lean_object* v___x_294_; 
v___x_292_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0___redArg(v_funDeclsImpure_288_, v_fvarId_282_, v_funDecl_266_);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 5, v___x_292_);
v___x_294_ = v___x_290_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_295_, 0, v_paramsPure_283_);
lean_ctor_set(v_reuseFailAlloc_295_, 1, v_paramsImpure_284_);
lean_ctor_set(v_reuseFailAlloc_295_, 2, v_letDeclsPure_285_);
lean_ctor_set(v_reuseFailAlloc_295_, 3, v_letDeclsImpure_286_);
lean_ctor_set(v_reuseFailAlloc_295_, 4, v_funDeclsPure_287_);
lean_ctor_set(v_reuseFailAlloc_295_, 5, v___x_292_);
v___x_294_ = v_reuseFailAlloc_295_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
return v___x_294_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_addFunDecl___boxed(lean_object* v_pu_297_, lean_object* v_lctx_298_, lean_object* v_funDecl_299_){
_start:
{
uint8_t v_pu_boxed_300_; lean_object* v_res_301_; 
v_pu_boxed_300_ = lean_unbox(v_pu_297_);
v_res_301_ = l_Lean_Compiler_LCNF_LCtx_addFunDecl(v_pu_boxed_300_, v_lctx_298_, v_funDecl_299_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg(lean_object* v_a_302_, lean_object* v_x_303_){
_start:
{
if (lean_obj_tag(v_x_303_) == 0)
{
return v_x_303_;
}
else
{
lean_object* v_key_304_; lean_object* v_value_305_; lean_object* v_tail_306_; lean_object* v___x_308_; uint8_t v_isShared_309_; uint8_t v_isSharedCheck_315_; 
v_key_304_ = lean_ctor_get(v_x_303_, 0);
v_value_305_ = lean_ctor_get(v_x_303_, 1);
v_tail_306_ = lean_ctor_get(v_x_303_, 2);
v_isSharedCheck_315_ = !lean_is_exclusive(v_x_303_);
if (v_isSharedCheck_315_ == 0)
{
v___x_308_ = v_x_303_;
v_isShared_309_ = v_isSharedCheck_315_;
goto v_resetjp_307_;
}
else
{
lean_inc(v_tail_306_);
lean_inc(v_value_305_);
lean_inc(v_key_304_);
lean_dec(v_x_303_);
v___x_308_ = lean_box(0);
v_isShared_309_ = v_isSharedCheck_315_;
goto v_resetjp_307_;
}
v_resetjp_307_:
{
uint8_t v___x_310_; 
v___x_310_ = l_Lean_instBEqFVarId_beq(v_key_304_, v_a_302_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; lean_object* v___x_313_; 
v___x_311_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg(v_a_302_, v_tail_306_);
if (v_isShared_309_ == 0)
{
lean_ctor_set(v___x_308_, 2, v___x_311_);
v___x_313_ = v___x_308_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_314_; 
v_reuseFailAlloc_314_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_314_, 0, v_key_304_);
lean_ctor_set(v_reuseFailAlloc_314_, 1, v_value_305_);
lean_ctor_set(v_reuseFailAlloc_314_, 2, v___x_311_);
v___x_313_ = v_reuseFailAlloc_314_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
return v___x_313_;
}
}
else
{
lean_del_object(v___x_308_);
lean_dec(v_value_305_);
lean_dec(v_key_304_);
return v_tail_306_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg___boxed(lean_object* v_a_316_, lean_object* v_x_317_){
_start:
{
lean_object* v_res_318_; 
v_res_318_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg(v_a_316_, v_x_317_);
lean_dec(v_a_316_);
return v_res_318_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(lean_object* v_m_319_, lean_object* v_a_320_){
_start:
{
lean_object* v_size_321_; lean_object* v_buckets_322_; lean_object* v___x_323_; uint64_t v___x_324_; uint64_t v___x_325_; uint64_t v___x_326_; uint64_t v_fold_327_; uint64_t v___x_328_; uint64_t v___x_329_; uint64_t v___x_330_; size_t v___x_331_; size_t v___x_332_; size_t v___x_333_; size_t v___x_334_; size_t v___x_335_; lean_object* v_bkt_336_; uint8_t v___x_337_; 
v_size_321_ = lean_ctor_get(v_m_319_, 0);
v_buckets_322_ = lean_ctor_get(v_m_319_, 1);
v___x_323_ = lean_array_get_size(v_buckets_322_);
v___x_324_ = l_Lean_instHashableFVarId_hash(v_a_320_);
v___x_325_ = 32ULL;
v___x_326_ = lean_uint64_shift_right(v___x_324_, v___x_325_);
v_fold_327_ = lean_uint64_xor(v___x_324_, v___x_326_);
v___x_328_ = 16ULL;
v___x_329_ = lean_uint64_shift_right(v_fold_327_, v___x_328_);
v___x_330_ = lean_uint64_xor(v_fold_327_, v___x_329_);
v___x_331_ = lean_uint64_to_usize(v___x_330_);
v___x_332_ = lean_usize_of_nat(v___x_323_);
v___x_333_ = ((size_t)1ULL);
v___x_334_ = lean_usize_sub(v___x_332_, v___x_333_);
v___x_335_ = lean_usize_land(v___x_331_, v___x_334_);
v_bkt_336_ = lean_array_uget_borrowed(v_buckets_322_, v___x_335_);
v___x_337_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_LCtx_addParam_spec__0_spec__0___redArg(v_a_320_, v_bkt_336_);
if (v___x_337_ == 0)
{
return v_m_319_;
}
else
{
lean_object* v___x_339_; uint8_t v_isShared_340_; uint8_t v_isSharedCheck_350_; 
lean_inc(v_bkt_336_);
lean_inc_ref(v_buckets_322_);
lean_inc(v_size_321_);
v_isSharedCheck_350_ = !lean_is_exclusive(v_m_319_);
if (v_isSharedCheck_350_ == 0)
{
lean_object* v_unused_351_; lean_object* v_unused_352_; 
v_unused_351_ = lean_ctor_get(v_m_319_, 1);
lean_dec(v_unused_351_);
v_unused_352_ = lean_ctor_get(v_m_319_, 0);
lean_dec(v_unused_352_);
v___x_339_ = v_m_319_;
v_isShared_340_ = v_isSharedCheck_350_;
goto v_resetjp_338_;
}
else
{
lean_dec(v_m_319_);
v___x_339_ = lean_box(0);
v_isShared_340_ = v_isSharedCheck_350_;
goto v_resetjp_338_;
}
v_resetjp_338_:
{
lean_object* v___x_341_; lean_object* v_buckets_x27_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_348_; 
v___x_341_ = lean_box(0);
v_buckets_x27_342_ = lean_array_uset(v_buckets_322_, v___x_335_, v___x_341_);
v___x_343_ = lean_unsigned_to_nat(1u);
v___x_344_ = lean_nat_sub(v_size_321_, v___x_343_);
lean_dec(v_size_321_);
v___x_345_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg(v_a_320_, v_bkt_336_);
v___x_346_ = lean_array_uset(v_buckets_x27_342_, v___x_335_, v___x_345_);
if (v_isShared_340_ == 0)
{
lean_ctor_set(v___x_339_, 1, v___x_346_);
lean_ctor_set(v___x_339_, 0, v___x_344_);
v___x_348_ = v___x_339_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v___x_344_);
lean_ctor_set(v_reuseFailAlloc_349_, 1, v___x_346_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg___boxed(lean_object* v_m_353_, lean_object* v_a_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_m_353_, v_a_354_);
lean_dec(v_a_354_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParam(uint8_t v_pu_356_, lean_object* v_lctx_357_, lean_object* v_param_358_){
_start:
{
if (v_pu_356_ == 0)
{
lean_object* v_paramsPure_359_; lean_object* v_paramsImpure_360_; lean_object* v_letDeclsPure_361_; lean_object* v_letDeclsImpure_362_; lean_object* v_funDeclsPure_363_; lean_object* v_funDeclsImpure_364_; lean_object* v___x_366_; uint8_t v_isShared_367_; uint8_t v_isSharedCheck_373_; 
v_paramsPure_359_ = lean_ctor_get(v_lctx_357_, 0);
v_paramsImpure_360_ = lean_ctor_get(v_lctx_357_, 1);
v_letDeclsPure_361_ = lean_ctor_get(v_lctx_357_, 2);
v_letDeclsImpure_362_ = lean_ctor_get(v_lctx_357_, 3);
v_funDeclsPure_363_ = lean_ctor_get(v_lctx_357_, 4);
v_funDeclsImpure_364_ = lean_ctor_get(v_lctx_357_, 5);
v_isSharedCheck_373_ = !lean_is_exclusive(v_lctx_357_);
if (v_isSharedCheck_373_ == 0)
{
v___x_366_ = v_lctx_357_;
v_isShared_367_ = v_isSharedCheck_373_;
goto v_resetjp_365_;
}
else
{
lean_inc(v_funDeclsImpure_364_);
lean_inc(v_funDeclsPure_363_);
lean_inc(v_letDeclsImpure_362_);
lean_inc(v_letDeclsPure_361_);
lean_inc(v_paramsImpure_360_);
lean_inc(v_paramsPure_359_);
lean_dec(v_lctx_357_);
v___x_366_ = lean_box(0);
v_isShared_367_ = v_isSharedCheck_373_;
goto v_resetjp_365_;
}
v_resetjp_365_:
{
lean_object* v_fvarId_368_; lean_object* v___x_369_; lean_object* v___x_371_; 
v_fvarId_368_ = lean_ctor_get(v_param_358_, 0);
v___x_369_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_paramsPure_359_, v_fvarId_368_);
if (v_isShared_367_ == 0)
{
lean_ctor_set(v___x_366_, 0, v___x_369_);
v___x_371_ = v___x_366_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_372_; 
v_reuseFailAlloc_372_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_372_, 0, v___x_369_);
lean_ctor_set(v_reuseFailAlloc_372_, 1, v_paramsImpure_360_);
lean_ctor_set(v_reuseFailAlloc_372_, 2, v_letDeclsPure_361_);
lean_ctor_set(v_reuseFailAlloc_372_, 3, v_letDeclsImpure_362_);
lean_ctor_set(v_reuseFailAlloc_372_, 4, v_funDeclsPure_363_);
lean_ctor_set(v_reuseFailAlloc_372_, 5, v_funDeclsImpure_364_);
v___x_371_ = v_reuseFailAlloc_372_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
return v___x_371_;
}
}
}
else
{
lean_object* v_paramsPure_374_; lean_object* v_paramsImpure_375_; lean_object* v_letDeclsPure_376_; lean_object* v_letDeclsImpure_377_; lean_object* v_funDeclsPure_378_; lean_object* v_funDeclsImpure_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_388_; 
v_paramsPure_374_ = lean_ctor_get(v_lctx_357_, 0);
v_paramsImpure_375_ = lean_ctor_get(v_lctx_357_, 1);
v_letDeclsPure_376_ = lean_ctor_get(v_lctx_357_, 2);
v_letDeclsImpure_377_ = lean_ctor_get(v_lctx_357_, 3);
v_funDeclsPure_378_ = lean_ctor_get(v_lctx_357_, 4);
v_funDeclsImpure_379_ = lean_ctor_get(v_lctx_357_, 5);
v_isSharedCheck_388_ = !lean_is_exclusive(v_lctx_357_);
if (v_isSharedCheck_388_ == 0)
{
v___x_381_ = v_lctx_357_;
v_isShared_382_ = v_isSharedCheck_388_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_funDeclsImpure_379_);
lean_inc(v_funDeclsPure_378_);
lean_inc(v_letDeclsImpure_377_);
lean_inc(v_letDeclsPure_376_);
lean_inc(v_paramsImpure_375_);
lean_inc(v_paramsPure_374_);
lean_dec(v_lctx_357_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_388_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
lean_object* v_fvarId_383_; lean_object* v___x_384_; lean_object* v___x_386_; 
v_fvarId_383_ = lean_ctor_get(v_param_358_, 0);
v___x_384_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_paramsImpure_375_, v_fvarId_383_);
if (v_isShared_382_ == 0)
{
lean_ctor_set(v___x_381_, 1, v___x_384_);
v___x_386_ = v___x_381_;
goto v_reusejp_385_;
}
else
{
lean_object* v_reuseFailAlloc_387_; 
v_reuseFailAlloc_387_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_387_, 0, v_paramsPure_374_);
lean_ctor_set(v_reuseFailAlloc_387_, 1, v___x_384_);
lean_ctor_set(v_reuseFailAlloc_387_, 2, v_letDeclsPure_376_);
lean_ctor_set(v_reuseFailAlloc_387_, 3, v_letDeclsImpure_377_);
lean_ctor_set(v_reuseFailAlloc_387_, 4, v_funDeclsPure_378_);
lean_ctor_set(v_reuseFailAlloc_387_, 5, v_funDeclsImpure_379_);
v___x_386_ = v_reuseFailAlloc_387_;
goto v_reusejp_385_;
}
v_reusejp_385_:
{
return v___x_386_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParam___boxed(lean_object* v_pu_389_, lean_object* v_lctx_390_, lean_object* v_param_391_){
_start:
{
uint8_t v_pu_boxed_392_; lean_object* v_res_393_; 
v_pu_boxed_392_ = lean_unbox(v_pu_389_);
v_res_393_ = l_Lean_Compiler_LCNF_LCtx_eraseParam(v_pu_boxed_392_, v_lctx_390_, v_param_391_);
lean_dec_ref(v_param_391_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0(lean_object* v_00_u03b2_394_, lean_object* v_m_395_, lean_object* v_a_396_){
_start:
{
lean_object* v___x_397_; 
v___x_397_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_m_395_, v_a_396_);
return v___x_397_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___boxed(lean_object* v_00_u03b2_398_, lean_object* v_m_399_, lean_object* v_a_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0(v_00_u03b2_398_, v_m_399_, v_a_400_);
lean_dec(v_a_400_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0(lean_object* v_00_u03b2_402_, lean_object* v_a_403_, lean_object* v_x_404_){
_start:
{
lean_object* v___x_405_; 
v___x_405_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___redArg(v_a_403_, v_x_404_);
return v___x_405_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0___boxed(lean_object* v_00_u03b2_406_, lean_object* v_a_407_, lean_object* v_x_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0_spec__0(v_00_u03b2_406_, v_a_407_, v_x_408_);
lean_dec(v_a_407_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseParams_spec__0(lean_object* v_as_410_, size_t v_i_411_, size_t v_stop_412_, lean_object* v_b_413_){
_start:
{
uint8_t v___x_414_; 
v___x_414_ = lean_usize_dec_eq(v_i_411_, v_stop_412_);
if (v___x_414_ == 0)
{
lean_object* v___x_415_; lean_object* v_fvarId_416_; lean_object* v___x_417_; size_t v___x_418_; size_t v___x_419_; 
v___x_415_ = lean_array_uget_borrowed(v_as_410_, v_i_411_);
v_fvarId_416_ = lean_ctor_get(v___x_415_, 0);
v___x_417_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_b_413_, v_fvarId_416_);
v___x_418_ = ((size_t)1ULL);
v___x_419_ = lean_usize_add(v_i_411_, v___x_418_);
v_i_411_ = v___x_419_;
v_b_413_ = v___x_417_;
goto _start;
}
else
{
return v_b_413_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseParams_spec__0___boxed(lean_object* v_as_421_, lean_object* v_i_422_, lean_object* v_stop_423_, lean_object* v_b_424_){
_start:
{
size_t v_i_boxed_425_; size_t v_stop_boxed_426_; lean_object* v_res_427_; 
v_i_boxed_425_ = lean_unbox_usize(v_i_422_);
lean_dec(v_i_422_);
v_stop_boxed_426_ = lean_unbox_usize(v_stop_423_);
lean_dec(v_stop_423_);
v_res_427_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseParams_spec__0(v_as_421_, v_i_boxed_425_, v_stop_boxed_426_, v_b_424_);
lean_dec_ref(v_as_421_);
return v_res_427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParams(uint8_t v_pu_428_, lean_object* v_lctx_429_, lean_object* v_ps_430_){
_start:
{
if (v_pu_428_ == 0)
{
lean_object* v_paramsPure_431_; lean_object* v_paramsImpure_432_; lean_object* v_letDeclsPure_433_; lean_object* v_letDeclsImpure_434_; lean_object* v_funDeclsPure_435_; lean_object* v_funDeclsImpure_436_; lean_object* v___x_437_; lean_object* v___x_438_; uint8_t v___x_439_; 
v_paramsPure_431_ = lean_ctor_get(v_lctx_429_, 0);
v_paramsImpure_432_ = lean_ctor_get(v_lctx_429_, 1);
v_letDeclsPure_433_ = lean_ctor_get(v_lctx_429_, 2);
v_letDeclsImpure_434_ = lean_ctor_get(v_lctx_429_, 3);
v_funDeclsPure_435_ = lean_ctor_get(v_lctx_429_, 4);
v_funDeclsImpure_436_ = lean_ctor_get(v_lctx_429_, 5);
v___x_437_ = lean_unsigned_to_nat(0u);
v___x_438_ = lean_array_get_size(v_ps_430_);
v___x_439_ = lean_nat_dec_lt(v___x_437_, v___x_438_);
if (v___x_439_ == 0)
{
return v_lctx_429_;
}
else
{
lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_449_; 
lean_inc_ref(v_funDeclsImpure_436_);
lean_inc_ref(v_funDeclsPure_435_);
lean_inc_ref(v_letDeclsImpure_434_);
lean_inc_ref(v_letDeclsPure_433_);
lean_inc_ref(v_paramsImpure_432_);
lean_inc_ref(v_paramsPure_431_);
v_isSharedCheck_449_ = !lean_is_exclusive(v_lctx_429_);
if (v_isSharedCheck_449_ == 0)
{
lean_object* v_unused_450_; lean_object* v_unused_451_; lean_object* v_unused_452_; lean_object* v_unused_453_; lean_object* v_unused_454_; lean_object* v_unused_455_; 
v_unused_450_ = lean_ctor_get(v_lctx_429_, 5);
lean_dec(v_unused_450_);
v_unused_451_ = lean_ctor_get(v_lctx_429_, 4);
lean_dec(v_unused_451_);
v_unused_452_ = lean_ctor_get(v_lctx_429_, 3);
lean_dec(v_unused_452_);
v_unused_453_ = lean_ctor_get(v_lctx_429_, 2);
lean_dec(v_unused_453_);
v_unused_454_ = lean_ctor_get(v_lctx_429_, 1);
lean_dec(v_unused_454_);
v_unused_455_ = lean_ctor_get(v_lctx_429_, 0);
lean_dec(v_unused_455_);
v___x_441_ = v_lctx_429_;
v_isShared_442_ = v_isSharedCheck_449_;
goto v_resetjp_440_;
}
else
{
lean_dec(v_lctx_429_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_449_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
size_t v___x_443_; size_t v___x_444_; lean_object* v___x_445_; lean_object* v___x_447_; 
v___x_443_ = ((size_t)0ULL);
v___x_444_ = lean_usize_of_nat(v___x_438_);
v___x_445_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseParams_spec__0(v_ps_430_, v___x_443_, v___x_444_, v_paramsPure_431_);
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 0, v___x_445_);
v___x_447_ = v___x_441_;
goto v_reusejp_446_;
}
else
{
lean_object* v_reuseFailAlloc_448_; 
v_reuseFailAlloc_448_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_448_, 0, v___x_445_);
lean_ctor_set(v_reuseFailAlloc_448_, 1, v_paramsImpure_432_);
lean_ctor_set(v_reuseFailAlloc_448_, 2, v_letDeclsPure_433_);
lean_ctor_set(v_reuseFailAlloc_448_, 3, v_letDeclsImpure_434_);
lean_ctor_set(v_reuseFailAlloc_448_, 4, v_funDeclsPure_435_);
lean_ctor_set(v_reuseFailAlloc_448_, 5, v_funDeclsImpure_436_);
v___x_447_ = v_reuseFailAlloc_448_;
goto v_reusejp_446_;
}
v_reusejp_446_:
{
return v___x_447_;
}
}
}
}
else
{
lean_object* v_paramsPure_456_; lean_object* v_paramsImpure_457_; lean_object* v_letDeclsPure_458_; lean_object* v_letDeclsImpure_459_; lean_object* v_funDeclsPure_460_; lean_object* v_funDeclsImpure_461_; lean_object* v___x_462_; lean_object* v___x_463_; uint8_t v___x_464_; 
v_paramsPure_456_ = lean_ctor_get(v_lctx_429_, 0);
v_paramsImpure_457_ = lean_ctor_get(v_lctx_429_, 1);
v_letDeclsPure_458_ = lean_ctor_get(v_lctx_429_, 2);
v_letDeclsImpure_459_ = lean_ctor_get(v_lctx_429_, 3);
v_funDeclsPure_460_ = lean_ctor_get(v_lctx_429_, 4);
v_funDeclsImpure_461_ = lean_ctor_get(v_lctx_429_, 5);
v___x_462_ = lean_unsigned_to_nat(0u);
v___x_463_ = lean_array_get_size(v_ps_430_);
v___x_464_ = lean_nat_dec_lt(v___x_462_, v___x_463_);
if (v___x_464_ == 0)
{
return v_lctx_429_;
}
else
{
lean_object* v___x_466_; uint8_t v_isShared_467_; uint8_t v_isSharedCheck_474_; 
lean_inc_ref(v_funDeclsImpure_461_);
lean_inc_ref(v_funDeclsPure_460_);
lean_inc_ref(v_letDeclsImpure_459_);
lean_inc_ref(v_letDeclsPure_458_);
lean_inc_ref(v_paramsImpure_457_);
lean_inc_ref(v_paramsPure_456_);
v_isSharedCheck_474_ = !lean_is_exclusive(v_lctx_429_);
if (v_isSharedCheck_474_ == 0)
{
lean_object* v_unused_475_; lean_object* v_unused_476_; lean_object* v_unused_477_; lean_object* v_unused_478_; lean_object* v_unused_479_; lean_object* v_unused_480_; 
v_unused_475_ = lean_ctor_get(v_lctx_429_, 5);
lean_dec(v_unused_475_);
v_unused_476_ = lean_ctor_get(v_lctx_429_, 4);
lean_dec(v_unused_476_);
v_unused_477_ = lean_ctor_get(v_lctx_429_, 3);
lean_dec(v_unused_477_);
v_unused_478_ = lean_ctor_get(v_lctx_429_, 2);
lean_dec(v_unused_478_);
v_unused_479_ = lean_ctor_get(v_lctx_429_, 1);
lean_dec(v_unused_479_);
v_unused_480_ = lean_ctor_get(v_lctx_429_, 0);
lean_dec(v_unused_480_);
v___x_466_ = v_lctx_429_;
v_isShared_467_ = v_isSharedCheck_474_;
goto v_resetjp_465_;
}
else
{
lean_dec(v_lctx_429_);
v___x_466_ = lean_box(0);
v_isShared_467_ = v_isSharedCheck_474_;
goto v_resetjp_465_;
}
v_resetjp_465_:
{
size_t v___x_468_; size_t v___x_469_; lean_object* v___x_470_; lean_object* v___x_472_; 
v___x_468_ = ((size_t)0ULL);
v___x_469_ = lean_usize_of_nat(v___x_463_);
v___x_470_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseParams_spec__0(v_ps_430_, v___x_468_, v___x_469_, v_paramsImpure_457_);
if (v_isShared_467_ == 0)
{
lean_ctor_set(v___x_466_, 1, v___x_470_);
v___x_472_ = v___x_466_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v_paramsPure_456_);
lean_ctor_set(v_reuseFailAlloc_473_, 1, v___x_470_);
lean_ctor_set(v_reuseFailAlloc_473_, 2, v_letDeclsPure_458_);
lean_ctor_set(v_reuseFailAlloc_473_, 3, v_letDeclsImpure_459_);
lean_ctor_set(v_reuseFailAlloc_473_, 4, v_funDeclsPure_460_);
lean_ctor_set(v_reuseFailAlloc_473_, 5, v_funDeclsImpure_461_);
v___x_472_ = v_reuseFailAlloc_473_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
return v___x_472_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParams___boxed(lean_object* v_pu_481_, lean_object* v_lctx_482_, lean_object* v_ps_483_){
_start:
{
uint8_t v_pu_boxed_484_; lean_object* v_res_485_; 
v_pu_boxed_484_ = lean_unbox(v_pu_481_);
v_res_485_ = l_Lean_Compiler_LCNF_LCtx_eraseParams(v_pu_boxed_484_, v_lctx_482_, v_ps_483_);
lean_dec_ref(v_ps_483_);
return v_res_485_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseLetDecl(uint8_t v_pu_486_, lean_object* v_lctx_487_, lean_object* v_decl_488_){
_start:
{
if (v_pu_486_ == 0)
{
lean_object* v_paramsPure_489_; lean_object* v_paramsImpure_490_; lean_object* v_letDeclsPure_491_; lean_object* v_letDeclsImpure_492_; lean_object* v_funDeclsPure_493_; lean_object* v_funDeclsImpure_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_503_; 
v_paramsPure_489_ = lean_ctor_get(v_lctx_487_, 0);
v_paramsImpure_490_ = lean_ctor_get(v_lctx_487_, 1);
v_letDeclsPure_491_ = lean_ctor_get(v_lctx_487_, 2);
v_letDeclsImpure_492_ = lean_ctor_get(v_lctx_487_, 3);
v_funDeclsPure_493_ = lean_ctor_get(v_lctx_487_, 4);
v_funDeclsImpure_494_ = lean_ctor_get(v_lctx_487_, 5);
v_isSharedCheck_503_ = !lean_is_exclusive(v_lctx_487_);
if (v_isSharedCheck_503_ == 0)
{
v___x_496_ = v_lctx_487_;
v_isShared_497_ = v_isSharedCheck_503_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_funDeclsImpure_494_);
lean_inc(v_funDeclsPure_493_);
lean_inc(v_letDeclsImpure_492_);
lean_inc(v_letDeclsPure_491_);
lean_inc(v_paramsImpure_490_);
lean_inc(v_paramsPure_489_);
lean_dec(v_lctx_487_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_503_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v_fvarId_498_; lean_object* v___x_499_; lean_object* v___x_501_; 
v_fvarId_498_ = lean_ctor_get(v_decl_488_, 0);
v___x_499_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_letDeclsPure_491_, v_fvarId_498_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 2, v___x_499_);
v___x_501_ = v___x_496_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_502_; 
v_reuseFailAlloc_502_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_502_, 0, v_paramsPure_489_);
lean_ctor_set(v_reuseFailAlloc_502_, 1, v_paramsImpure_490_);
lean_ctor_set(v_reuseFailAlloc_502_, 2, v___x_499_);
lean_ctor_set(v_reuseFailAlloc_502_, 3, v_letDeclsImpure_492_);
lean_ctor_set(v_reuseFailAlloc_502_, 4, v_funDeclsPure_493_);
lean_ctor_set(v_reuseFailAlloc_502_, 5, v_funDeclsImpure_494_);
v___x_501_ = v_reuseFailAlloc_502_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
return v___x_501_;
}
}
}
else
{
lean_object* v_paramsPure_504_; lean_object* v_paramsImpure_505_; lean_object* v_letDeclsPure_506_; lean_object* v_letDeclsImpure_507_; lean_object* v_funDeclsPure_508_; lean_object* v_funDeclsImpure_509_; lean_object* v___x_511_; uint8_t v_isShared_512_; uint8_t v_isSharedCheck_518_; 
v_paramsPure_504_ = lean_ctor_get(v_lctx_487_, 0);
v_paramsImpure_505_ = lean_ctor_get(v_lctx_487_, 1);
v_letDeclsPure_506_ = lean_ctor_get(v_lctx_487_, 2);
v_letDeclsImpure_507_ = lean_ctor_get(v_lctx_487_, 3);
v_funDeclsPure_508_ = lean_ctor_get(v_lctx_487_, 4);
v_funDeclsImpure_509_ = lean_ctor_get(v_lctx_487_, 5);
v_isSharedCheck_518_ = !lean_is_exclusive(v_lctx_487_);
if (v_isSharedCheck_518_ == 0)
{
v___x_511_ = v_lctx_487_;
v_isShared_512_ = v_isSharedCheck_518_;
goto v_resetjp_510_;
}
else
{
lean_inc(v_funDeclsImpure_509_);
lean_inc(v_funDeclsPure_508_);
lean_inc(v_letDeclsImpure_507_);
lean_inc(v_letDeclsPure_506_);
lean_inc(v_paramsImpure_505_);
lean_inc(v_paramsPure_504_);
lean_dec(v_lctx_487_);
v___x_511_ = lean_box(0);
v_isShared_512_ = v_isSharedCheck_518_;
goto v_resetjp_510_;
}
v_resetjp_510_:
{
lean_object* v_fvarId_513_; lean_object* v___x_514_; lean_object* v___x_516_; 
v_fvarId_513_ = lean_ctor_get(v_decl_488_, 0);
v___x_514_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_letDeclsImpure_507_, v_fvarId_513_);
if (v_isShared_512_ == 0)
{
lean_ctor_set(v___x_511_, 3, v___x_514_);
v___x_516_ = v___x_511_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v_paramsPure_504_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v_paramsImpure_505_);
lean_ctor_set(v_reuseFailAlloc_517_, 2, v_letDeclsPure_506_);
lean_ctor_set(v_reuseFailAlloc_517_, 3, v___x_514_);
lean_ctor_set(v_reuseFailAlloc_517_, 4, v_funDeclsPure_508_);
lean_ctor_set(v_reuseFailAlloc_517_, 5, v_funDeclsImpure_509_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
return v___x_516_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseLetDecl___boxed(lean_object* v_pu_519_, lean_object* v_lctx_520_, lean_object* v_decl_521_){
_start:
{
uint8_t v_pu_boxed_522_; lean_object* v_res_523_; 
v_pu_boxed_522_ = lean_unbox(v_pu_519_);
v_res_523_ = l_Lean_Compiler_LCNF_LCtx_eraseLetDecl(v_pu_boxed_522_, v_lctx_520_, v_decl_521_);
lean_dec_ref(v_decl_521_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(uint8_t v_pu_524_, lean_object* v_paramsPure_525_, lean_object* v_paramsImpure_526_, lean_object* v_letDeclsPure_527_, lean_object* v_letDeclsImpure_528_, lean_object* v_funDeclsPure_529_, lean_object* v_funDeclsImpure_530_, lean_object* v_decl_531_, uint8_t v_recursive_532_){
_start:
{
lean_object* v___y_534_; 
if (v_pu_524_ == 0)
{
lean_object* v_fvarId_539_; lean_object* v___x_540_; lean_object* v___x_541_; 
v_fvarId_539_ = lean_ctor_get(v_decl_531_, 0);
v___x_540_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_funDeclsPure_529_, v_fvarId_539_);
v___x_541_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_541_, 0, v_paramsPure_525_);
lean_ctor_set(v___x_541_, 1, v_paramsImpure_526_);
lean_ctor_set(v___x_541_, 2, v_letDeclsPure_527_);
lean_ctor_set(v___x_541_, 3, v_letDeclsImpure_528_);
lean_ctor_set(v___x_541_, 4, v___x_540_);
lean_ctor_set(v___x_541_, 5, v_funDeclsImpure_530_);
v___y_534_ = v___x_541_;
goto v___jp_533_;
}
else
{
lean_object* v_fvarId_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v_fvarId_542_ = lean_ctor_get(v_decl_531_, 0);
v___x_543_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Compiler_LCNF_LCtx_eraseParam_spec__0___redArg(v_funDeclsImpure_530_, v_fvarId_542_);
v___x_544_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_544_, 0, v_paramsPure_525_);
lean_ctor_set(v___x_544_, 1, v_paramsImpure_526_);
lean_ctor_set(v___x_544_, 2, v_letDeclsPure_527_);
lean_ctor_set(v___x_544_, 3, v_letDeclsImpure_528_);
lean_ctor_set(v___x_544_, 4, v_funDeclsPure_529_);
lean_ctor_set(v___x_544_, 5, v___x_543_);
v___y_534_ = v___x_544_;
goto v___jp_533_;
}
v___jp_533_:
{
if (v_recursive_532_ == 0)
{
return v___y_534_;
}
else
{
lean_object* v_params_535_; lean_object* v_value_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v_params_535_ = lean_ctor_get(v_decl_531_, 2);
v_value_536_ = lean_ctor_get(v_decl_531_, 4);
v___x_537_ = l_Lean_Compiler_LCNF_LCtx_eraseParams(v_pu_524_, v___y_534_, v_params_535_);
v___x_538_ = l_Lean_Compiler_LCNF_LCtx_eraseCode(v_pu_524_, v_value_536_, v___x_537_);
return v___x_538_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseCode(uint8_t v_pu_545_, lean_object* v_code_546_, lean_object* v_lctx_547_){
_start:
{
switch(lean_obj_tag(v_code_546_))
{
case 0:
{
lean_object* v_decl_548_; lean_object* v_k_549_; lean_object* v___x_550_; 
v_decl_548_ = lean_ctor_get(v_code_546_, 0);
v_k_549_ = lean_ctor_get(v_code_546_, 1);
v___x_550_ = l_Lean_Compiler_LCNF_LCtx_eraseLetDecl(v_pu_545_, v_lctx_547_, v_decl_548_);
v_code_546_ = v_k_549_;
v_lctx_547_ = v___x_550_;
goto _start;
}
case 1:
{
lean_object* v_decl_552_; lean_object* v_k_553_; lean_object* v___f_554_; lean_object* v___f_555_; lean_object* v___f_556_; lean_object* v___f_557_; lean_object* v___f_558_; lean_object* v___f_559_; uint8_t v___x_560_; lean_object* v___x_561_; 
v_decl_552_ = lean_ctor_get(v_code_546_, 0);
v_k_553_ = lean_ctor_get(v_code_546_, 1);
v___f_554_ = lean_ctor_get(v_lctx_547_, 0);
lean_inc_ref(v___f_554_);
v___f_555_ = lean_ctor_get(v_lctx_547_, 1);
lean_inc_ref(v___f_555_);
v___f_556_ = lean_ctor_get(v_lctx_547_, 2);
lean_inc_ref(v___f_556_);
v___f_557_ = lean_ctor_get(v_lctx_547_, 3);
lean_inc_ref(v___f_557_);
v___f_558_ = lean_ctor_get(v_lctx_547_, 4);
lean_inc_ref(v___f_558_);
v___f_559_ = lean_ctor_get(v_lctx_547_, 5);
lean_inc_ref(v___f_559_);
lean_dec_ref(v_lctx_547_);
v___x_560_ = 1;
v___x_561_ = l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(v_pu_545_, v___f_554_, v___f_555_, v___f_556_, v___f_557_, v___f_558_, v___f_559_, v_decl_552_, v___x_560_);
v_code_546_ = v_k_553_;
v_lctx_547_ = v___x_561_;
goto _start;
}
case 2:
{
lean_object* v_decl_563_; lean_object* v_k_564_; lean_object* v___f_565_; lean_object* v___f_566_; lean_object* v___f_567_; lean_object* v___f_568_; lean_object* v___f_569_; lean_object* v___f_570_; uint8_t v___x_571_; lean_object* v___x_572_; 
v_decl_563_ = lean_ctor_get(v_code_546_, 0);
v_k_564_ = lean_ctor_get(v_code_546_, 1);
v___f_565_ = lean_ctor_get(v_lctx_547_, 0);
lean_inc_ref(v___f_565_);
v___f_566_ = lean_ctor_get(v_lctx_547_, 1);
lean_inc_ref(v___f_566_);
v___f_567_ = lean_ctor_get(v_lctx_547_, 2);
lean_inc_ref(v___f_567_);
v___f_568_ = lean_ctor_get(v_lctx_547_, 3);
lean_inc_ref(v___f_568_);
v___f_569_ = lean_ctor_get(v_lctx_547_, 4);
lean_inc_ref(v___f_569_);
v___f_570_ = lean_ctor_get(v_lctx_547_, 5);
lean_inc_ref(v___f_570_);
lean_dec_ref(v_lctx_547_);
v___x_571_ = 1;
v___x_572_ = l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(v_pu_545_, v___f_565_, v___f_566_, v___f_567_, v___f_568_, v___f_569_, v___f_570_, v_decl_563_, v___x_571_);
v_code_546_ = v_k_564_;
v_lctx_547_ = v___x_572_;
goto _start;
}
case 4:
{
lean_object* v_cases_574_; lean_object* v_alts_575_; lean_object* v___x_576_; 
v_cases_574_ = lean_ctor_get(v_code_546_, 0);
v_alts_575_ = lean_ctor_get(v_cases_574_, 3);
v___x_576_ = l_Lean_Compiler_LCNF_LCtx_eraseAlts(v_pu_545_, v_alts_575_, v_lctx_547_);
return v___x_576_;
}
case 7:
{
lean_object* v_k_577_; 
v_k_577_ = lean_ctor_get(v_code_546_, 3);
v_code_546_ = v_k_577_;
goto _start;
}
case 8:
{
lean_object* v_k_579_; 
v_k_579_ = lean_ctor_get(v_code_546_, 3);
v_code_546_ = v_k_579_;
goto _start;
}
case 9:
{
lean_object* v_k_581_; 
v_k_581_ = lean_ctor_get(v_code_546_, 5);
v_code_546_ = v_k_581_;
goto _start;
}
case 10:
{
lean_object* v_k_583_; 
v_k_583_ = lean_ctor_get(v_code_546_, 2);
v_code_546_ = v_k_583_;
goto _start;
}
case 11:
{
lean_object* v_k_585_; 
v_k_585_ = lean_ctor_get(v_code_546_, 2);
v_code_546_ = v_k_585_;
goto _start;
}
case 12:
{
lean_object* v_k_587_; 
v_k_587_ = lean_ctor_get(v_code_546_, 3);
v_code_546_ = v_k_587_;
goto _start;
}
case 13:
{
lean_object* v_k_589_; 
v_k_589_ = lean_ctor_get(v_code_546_, 1);
v_code_546_ = v_k_589_;
goto _start;
}
default: 
{
return v_lctx_547_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseAlts_spec__2(uint8_t v_pu_591_, lean_object* v_as_592_, size_t v_i_593_, size_t v_stop_594_, lean_object* v_b_595_){
_start:
{
uint8_t v___x_596_; 
v___x_596_ = lean_usize_dec_eq(v_i_593_, v_stop_594_);
if (v___x_596_ == 0)
{
lean_object* v___y_598_; lean_object* v___x_602_; 
v___x_602_ = lean_array_uget_borrowed(v_as_592_, v_i_593_);
switch(lean_obj_tag(v___x_602_))
{
case 0:
{
lean_object* v_params_603_; lean_object* v_code_604_; lean_object* v___x_605_; lean_object* v___x_606_; 
v_params_603_ = lean_ctor_get(v___x_602_, 1);
v_code_604_ = lean_ctor_get(v___x_602_, 2);
v___x_605_ = l_Lean_Compiler_LCNF_LCtx_eraseParams(v_pu_591_, v_b_595_, v_params_603_);
v___x_606_ = l_Lean_Compiler_LCNF_LCtx_eraseCode(v_pu_591_, v_code_604_, v___x_605_);
v___y_598_ = v___x_606_;
goto v___jp_597_;
}
case 1:
{
lean_object* v_code_607_; lean_object* v___x_608_; 
v_code_607_ = lean_ctor_get(v___x_602_, 1);
v___x_608_ = l_Lean_Compiler_LCNF_LCtx_eraseCode(v_pu_591_, v_code_607_, v_b_595_);
v___y_598_ = v___x_608_;
goto v___jp_597_;
}
default: 
{
lean_object* v_code_609_; lean_object* v___x_610_; 
v_code_609_ = lean_ctor_get(v___x_602_, 0);
v___x_610_ = l_Lean_Compiler_LCNF_LCtx_eraseCode(v_pu_591_, v_code_609_, v_b_595_);
v___y_598_ = v___x_610_;
goto v___jp_597_;
}
}
v___jp_597_:
{
size_t v___x_599_; size_t v___x_600_; 
v___x_599_ = ((size_t)1ULL);
v___x_600_ = lean_usize_add(v_i_593_, v___x_599_);
v_i_593_ = v___x_600_;
v_b_595_ = v___y_598_;
goto _start;
}
}
else
{
return v_b_595_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseAlts(uint8_t v_pu_611_, lean_object* v_alts_612_, lean_object* v_lctx_613_){
_start:
{
lean_object* v___x_614_; lean_object* v___x_615_; uint8_t v___x_616_; 
v___x_614_ = lean_unsigned_to_nat(0u);
v___x_615_ = lean_array_get_size(v_alts_612_);
v___x_616_ = lean_nat_dec_lt(v___x_614_, v___x_615_);
if (v___x_616_ == 0)
{
return v_lctx_613_;
}
else
{
size_t v___x_617_; size_t v___x_618_; lean_object* v___x_619_; 
v___x_617_ = ((size_t)0ULL);
v___x_618_ = lean_usize_of_nat(v___x_615_);
v___x_619_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseAlts_spec__2(v_pu_611_, v_alts_612_, v___x_617_, v___x_618_, v_lctx_613_);
return v___x_619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseAlts___boxed(lean_object* v_pu_620_, lean_object* v_alts_621_, lean_object* v_lctx_622_){
_start:
{
uint8_t v_pu_boxed_623_; lean_object* v_res_624_; 
v_pu_boxed_623_ = lean_unbox(v_pu_620_);
v_res_624_ = l_Lean_Compiler_LCNF_LCtx_eraseAlts(v_pu_boxed_623_, v_alts_621_, v_lctx_622_);
lean_dec_ref(v_alts_621_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseAlts_spec__2___boxed(lean_object* v_pu_625_, lean_object* v_as_626_, lean_object* v_i_627_, lean_object* v_stop_628_, lean_object* v_b_629_){
_start:
{
uint8_t v_pu_boxed_630_; size_t v_i_boxed_631_; size_t v_stop_boxed_632_; lean_object* v_res_633_; 
v_pu_boxed_630_ = lean_unbox(v_pu_625_);
v_i_boxed_631_ = lean_unbox_usize(v_i_627_);
lean_dec(v_i_627_);
v_stop_boxed_632_ = lean_unbox_usize(v_stop_628_);
lean_dec(v_stop_628_);
v_res_633_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_LCtx_eraseAlts_spec__2(v_pu_boxed_630_, v_as_626_, v_i_boxed_631_, v_stop_boxed_632_, v_b_629_);
lean_dec_ref(v_as_626_);
return v_res_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat___boxed(lean_object* v_pu_634_, lean_object* v_paramsPure_635_, lean_object* v_paramsImpure_636_, lean_object* v_letDeclsPure_637_, lean_object* v_letDeclsImpure_638_, lean_object* v_funDeclsPure_639_, lean_object* v_funDeclsImpure_640_, lean_object* v_decl_641_, lean_object* v_recursive_642_){
_start:
{
uint8_t v_pu_boxed_643_; uint8_t v_recursive_boxed_644_; lean_object* v_res_645_; 
v_pu_boxed_643_ = lean_unbox(v_pu_634_);
v_recursive_boxed_644_ = lean_unbox(v_recursive_642_);
v_res_645_ = l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(v_pu_boxed_643_, v_paramsPure_635_, v_paramsImpure_636_, v_letDeclsPure_637_, v_letDeclsImpure_638_, v_funDeclsPure_639_, v_funDeclsImpure_640_, v_decl_641_, v_recursive_boxed_644_);
lean_dec_ref(v_decl_641_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseCode___boxed(lean_object* v_pu_646_, lean_object* v_code_647_, lean_object* v_lctx_648_){
_start:
{
uint8_t v_pu_boxed_649_; lean_object* v_res_650_; 
v_pu_boxed_649_ = lean_unbox(v_pu_646_);
v_res_650_ = l_Lean_Compiler_LCNF_LCtx_eraseCode(v_pu_boxed_649_, v_code_647_, v_lctx_648_);
lean_dec_ref(v_code_647_);
return v_res_650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl(uint8_t v_pu_651_, lean_object* v_lctx_652_, lean_object* v_decl_653_, uint8_t v_recursive_654_){
_start:
{
lean_object* v___f_655_; lean_object* v___f_656_; lean_object* v___f_657_; lean_object* v___f_658_; lean_object* v___f_659_; lean_object* v___f_660_; lean_object* v___x_661_; 
v___f_655_ = lean_ctor_get(v_lctx_652_, 0);
lean_inc_ref(v___f_655_);
v___f_656_ = lean_ctor_get(v_lctx_652_, 1);
lean_inc_ref(v___f_656_);
v___f_657_ = lean_ctor_get(v_lctx_652_, 2);
lean_inc_ref(v___f_657_);
v___f_658_ = lean_ctor_get(v_lctx_652_, 3);
lean_inc_ref(v___f_658_);
v___f_659_ = lean_ctor_get(v_lctx_652_, 4);
lean_inc_ref(v___f_659_);
v___f_660_ = lean_ctor_get(v_lctx_652_, 5);
lean_inc_ref(v___f_660_);
lean_dec_ref(v_lctx_652_);
v___x_661_ = l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___flat(v_pu_651_, v___f_655_, v___f_656_, v___f_657_, v___f_658_, v___f_659_, v___f_660_, v_decl_653_, v_recursive_654_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_eraseFunDecl___boxed(lean_object* v_pu_662_, lean_object* v_lctx_663_, lean_object* v_decl_664_, lean_object* v_recursive_665_){
_start:
{
uint8_t v_pu_boxed_666_; uint8_t v_recursive_boxed_667_; lean_object* v_res_668_; 
v_pu_boxed_666_ = lean_unbox(v_pu_662_);
v_recursive_boxed_667_ = lean_unbox(v_recursive_665_);
v_res_668_ = l_Lean_Compiler_LCNF_LCtx_eraseFunDecl(v_pu_boxed_666_, v_lctx_663_, v_decl_664_, v_recursive_boxed_667_);
lean_dec_ref(v_decl_664_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_params(lean_object* v_lctx_669_, uint8_t v_pu_670_){
_start:
{
if (v_pu_670_ == 0)
{
lean_object* v_paramsPure_671_; 
v_paramsPure_671_ = lean_ctor_get(v_lctx_669_, 0);
lean_inc_ref(v_paramsPure_671_);
return v_paramsPure_671_;
}
else
{
lean_object* v_paramsImpure_672_; 
v_paramsImpure_672_ = lean_ctor_get(v_lctx_669_, 1);
lean_inc_ref(v_paramsImpure_672_);
return v_paramsImpure_672_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_params___boxed(lean_object* v_lctx_673_, lean_object* v_pu_674_){
_start:
{
uint8_t v_pu_boxed_675_; lean_object* v_res_676_; 
v_pu_boxed_675_ = lean_unbox(v_pu_674_);
v_res_676_ = l_Lean_Compiler_LCNF_LCtx_params(v_lctx_673_, v_pu_boxed_675_);
lean_dec_ref(v_lctx_673_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_letDecls(lean_object* v_lctx_677_, uint8_t v_pu_678_){
_start:
{
if (v_pu_678_ == 0)
{
lean_object* v_letDeclsPure_679_; 
v_letDeclsPure_679_ = lean_ctor_get(v_lctx_677_, 2);
lean_inc_ref(v_letDeclsPure_679_);
return v_letDeclsPure_679_;
}
else
{
lean_object* v_letDeclsImpure_680_; 
v_letDeclsImpure_680_ = lean_ctor_get(v_lctx_677_, 3);
lean_inc_ref(v_letDeclsImpure_680_);
return v_letDeclsImpure_680_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_letDecls___boxed(lean_object* v_lctx_681_, lean_object* v_pu_682_){
_start:
{
uint8_t v_pu_boxed_683_; lean_object* v_res_684_; 
v_pu_boxed_683_ = lean_unbox(v_pu_682_);
v_res_684_ = l_Lean_Compiler_LCNF_LCtx_letDecls(v_lctx_681_, v_pu_boxed_683_);
lean_dec_ref(v_lctx_681_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_funDecls(lean_object* v_lctx_685_, uint8_t v_pu_686_){
_start:
{
if (v_pu_686_ == 0)
{
lean_object* v_funDeclsPure_687_; 
v_funDeclsPure_687_ = lean_ctor_get(v_lctx_685_, 4);
lean_inc_ref(v_funDeclsPure_687_);
return v_funDeclsPure_687_;
}
else
{
lean_object* v_funDeclsImpure_688_; 
v_funDeclsImpure_688_ = lean_ctor_get(v_lctx_685_, 5);
lean_inc_ref(v_funDeclsImpure_688_);
return v_funDeclsImpure_688_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_funDecls___boxed(lean_object* v_lctx_689_, lean_object* v_pu_690_){
_start:
{
uint8_t v_pu_boxed_691_; lean_object* v_res_692_; 
v_pu_boxed_691_ = lean_unbox(v_pu_690_);
v_res_692_ = l_Lean_Compiler_LCNF_LCtx_funDecls(v_lctx_689_, v_pu_boxed_691_);
lean_dec_ref(v_lctx_689_);
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__1(lean_object* v_a_693_, lean_object* v_a_694_){
_start:
{
if (lean_obj_tag(v_a_693_) == 0)
{
lean_object* v___x_695_; 
v___x_695_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_695_, 0, v_a_694_);
return v___x_695_;
}
else
{
lean_object* v_value_696_; lean_object* v_tail_697_; lean_object* v_fvarId_698_; lean_object* v_binderName_699_; lean_object* v_type_700_; lean_object* v___x_701_; uint8_t v___x_702_; uint8_t v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; 
v_value_696_ = lean_ctor_get(v_a_693_, 1);
v_tail_697_ = lean_ctor_get(v_a_693_, 2);
v_fvarId_698_ = lean_ctor_get(v_value_696_, 0);
v_binderName_699_ = lean_ctor_get(v_value_696_, 1);
v_type_700_ = lean_ctor_get(v_value_696_, 3);
v___x_701_ = lean_unsigned_to_nat(0u);
v___x_702_ = 0;
v___x_703_ = 0;
lean_inc_ref(v_type_700_);
lean_inc(v_binderName_699_);
lean_inc(v_fvarId_698_);
v___x_704_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_704_, 0, v___x_701_);
lean_ctor_set(v___x_704_, 1, v_fvarId_698_);
lean_ctor_set(v___x_704_, 2, v_binderName_699_);
lean_ctor_set(v___x_704_, 3, v_type_700_);
lean_ctor_set_uint8(v___x_704_, sizeof(void*)*4, v___x_702_);
lean_ctor_set_uint8(v___x_704_, sizeof(void*)*4 + 1, v___x_703_);
v___x_705_ = l_Lean_LocalContext_addDecl(v_a_694_, v___x_704_);
v_a_693_ = v_tail_697_;
v_a_694_ = v___x_705_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__1___boxed(lean_object* v_a_707_, lean_object* v_a_708_){
_start:
{
lean_object* v_res_709_; 
v_res_709_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__1(v_a_707_, v_a_708_);
lean_dec(v_a_707_);
return v_res_709_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__5(lean_object* v_as_710_, size_t v_sz_711_, size_t v_i_712_, lean_object* v_b_713_){
_start:
{
uint8_t v___x_714_; 
v___x_714_ = lean_usize_dec_lt(v_i_712_, v_sz_711_);
if (v___x_714_ == 0)
{
return v_b_713_;
}
else
{
lean_object* v_a_715_; lean_object* v___x_716_; 
v_a_715_ = lean_array_uget_borrowed(v_as_710_, v_i_712_);
v___x_716_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__1(v_a_715_, v_b_713_);
if (lean_obj_tag(v___x_716_) == 0)
{
lean_object* v_a_717_; 
v_a_717_ = lean_ctor_get(v___x_716_, 0);
lean_inc(v_a_717_);
lean_dec_ref_known(v___x_716_, 1);
return v_a_717_;
}
else
{
lean_object* v_a_718_; size_t v___x_719_; size_t v___x_720_; 
v_a_718_ = lean_ctor_get(v___x_716_, 0);
lean_inc(v_a_718_);
lean_dec_ref_known(v___x_716_, 1);
v___x_719_ = ((size_t)1ULL);
v___x_720_ = lean_usize_add(v_i_712_, v___x_719_);
v_i_712_ = v___x_720_;
v_b_713_ = v_a_718_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__5___boxed(lean_object* v_as_722_, lean_object* v_sz_723_, lean_object* v_i_724_, lean_object* v_b_725_){
_start:
{
size_t v_sz_boxed_726_; size_t v_i_boxed_727_; lean_object* v_res_728_; 
v_sz_boxed_726_ = lean_unbox_usize(v_sz_723_);
lean_dec(v_sz_723_);
v_i_boxed_727_ = lean_unbox_usize(v_i_724_);
lean_dec(v_i_724_);
v_res_728_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__5(v_as_722_, v_sz_boxed_726_, v_i_boxed_727_, v_b_725_);
lean_dec_ref(v_as_722_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__0(uint8_t v_pu_729_, lean_object* v_a_730_, lean_object* v_a_731_){
_start:
{
if (lean_obj_tag(v_a_730_) == 0)
{
lean_object* v___x_732_; 
v___x_732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_732_, 0, v_a_731_);
return v___x_732_;
}
else
{
lean_object* v_value_733_; lean_object* v_tail_734_; lean_object* v_fvarId_735_; lean_object* v_binderName_736_; lean_object* v_type_737_; lean_object* v_value_738_; lean_object* v___x_739_; lean_object* v___x_740_; uint8_t v___x_741_; uint8_t v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; 
v_value_733_ = lean_ctor_get(v_a_730_, 1);
lean_inc(v_value_733_);
v_tail_734_ = lean_ctor_get(v_a_730_, 2);
lean_inc(v_tail_734_);
lean_dec_ref_known(v_a_730_, 3);
v_fvarId_735_ = lean_ctor_get(v_value_733_, 0);
lean_inc(v_fvarId_735_);
v_binderName_736_ = lean_ctor_get(v_value_733_, 1);
lean_inc(v_binderName_736_);
v_type_737_ = lean_ctor_get(v_value_733_, 2);
lean_inc_ref(v_type_737_);
v_value_738_ = lean_ctor_get(v_value_733_, 3);
lean_inc(v_value_738_);
lean_dec(v_value_733_);
v___x_739_ = lean_unsigned_to_nat(0u);
v___x_740_ = l_Lean_Compiler_LCNF_LetValue_toExpr(v_pu_729_, v_value_738_);
v___x_741_ = 1;
v___x_742_ = 0;
v___x_743_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v___x_743_, 0, v___x_739_);
lean_ctor_set(v___x_743_, 1, v_fvarId_735_);
lean_ctor_set(v___x_743_, 2, v_binderName_736_);
lean_ctor_set(v___x_743_, 3, v_type_737_);
lean_ctor_set(v___x_743_, 4, v___x_740_);
lean_ctor_set_uint8(v___x_743_, sizeof(void*)*5, v___x_741_);
lean_ctor_set_uint8(v___x_743_, sizeof(void*)*5 + 1, v___x_742_);
v___x_744_ = l_Lean_LocalContext_addDecl(v_a_731_, v___x_743_);
v_a_730_ = v_tail_734_;
v_a_731_ = v___x_744_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__0___boxed(lean_object* v_pu_746_, lean_object* v_a_747_, lean_object* v_a_748_){
_start:
{
uint8_t v_pu_boxed_749_; lean_object* v_res_750_; 
v_pu_boxed_749_ = lean_unbox(v_pu_746_);
v_res_750_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__0(v_pu_boxed_749_, v_a_747_, v_a_748_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__4(uint8_t v_pu_751_, lean_object* v_as_752_, size_t v_sz_753_, size_t v_i_754_, lean_object* v_b_755_){
_start:
{
uint8_t v___x_756_; 
v___x_756_ = lean_usize_dec_lt(v_i_754_, v_sz_753_);
if (v___x_756_ == 0)
{
return v_b_755_;
}
else
{
lean_object* v_a_757_; lean_object* v___x_758_; 
v_a_757_ = lean_array_uget_borrowed(v_as_752_, v_i_754_);
lean_inc(v_a_757_);
v___x_758_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__0(v_pu_751_, v_a_757_, v_b_755_);
if (lean_obj_tag(v___x_758_) == 0)
{
lean_object* v_a_759_; 
v_a_759_ = lean_ctor_get(v___x_758_, 0);
lean_inc(v_a_759_);
lean_dec_ref_known(v___x_758_, 1);
return v_a_759_;
}
else
{
lean_object* v_a_760_; size_t v___x_761_; size_t v___x_762_; 
v_a_760_ = lean_ctor_get(v___x_758_, 0);
lean_inc(v_a_760_);
lean_dec_ref_known(v___x_758_, 1);
v___x_761_ = ((size_t)1ULL);
v___x_762_ = lean_usize_add(v_i_754_, v___x_761_);
v_i_754_ = v___x_762_;
v_b_755_ = v_a_760_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__4___boxed(lean_object* v_pu_764_, lean_object* v_as_765_, lean_object* v_sz_766_, lean_object* v_i_767_, lean_object* v_b_768_){
_start:
{
uint8_t v_pu_boxed_769_; size_t v_sz_boxed_770_; size_t v_i_boxed_771_; lean_object* v_res_772_; 
v_pu_boxed_769_ = lean_unbox(v_pu_764_);
v_sz_boxed_770_ = lean_unbox_usize(v_sz_766_);
lean_dec(v_sz_766_);
v_i_boxed_771_ = lean_unbox_usize(v_i_767_);
lean_dec(v_i_767_);
v_res_772_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__4(v_pu_boxed_769_, v_as_765_, v_sz_boxed_770_, v_i_boxed_771_, v_b_768_);
lean_dec_ref(v_as_765_);
return v_res_772_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__2(lean_object* v_a_773_, lean_object* v_a_774_){
_start:
{
if (lean_obj_tag(v_a_773_) == 0)
{
lean_object* v___x_775_; 
v___x_775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_775_, 0, v_a_774_);
return v___x_775_;
}
else
{
lean_object* v_value_776_; lean_object* v_tail_777_; lean_object* v_fvarId_778_; lean_object* v_binderName_779_; lean_object* v_type_780_; lean_object* v___x_781_; uint8_t v___x_782_; uint8_t v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v_value_776_ = lean_ctor_get(v_a_773_, 1);
v_tail_777_ = lean_ctor_get(v_a_773_, 2);
v_fvarId_778_ = lean_ctor_get(v_value_776_, 0);
v_binderName_779_ = lean_ctor_get(v_value_776_, 1);
v_type_780_ = lean_ctor_get(v_value_776_, 2);
v___x_781_ = lean_unsigned_to_nat(0u);
v___x_782_ = 0;
v___x_783_ = 0;
lean_inc_ref(v_type_780_);
lean_inc(v_binderName_779_);
lean_inc(v_fvarId_778_);
v___x_784_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_784_, 0, v___x_781_);
lean_ctor_set(v___x_784_, 1, v_fvarId_778_);
lean_ctor_set(v___x_784_, 2, v_binderName_779_);
lean_ctor_set(v___x_784_, 3, v_type_780_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*4, v___x_782_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*4 + 1, v___x_783_);
v___x_785_ = l_Lean_LocalContext_addDecl(v_a_774_, v___x_784_);
v_a_773_ = v_tail_777_;
v_a_774_ = v___x_785_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__2___boxed(lean_object* v_a_787_, lean_object* v_a_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__2(v_a_787_, v_a_788_);
lean_dec(v_a_787_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__3(lean_object* v_as_790_, size_t v_sz_791_, size_t v_i_792_, lean_object* v_b_793_){
_start:
{
uint8_t v___x_794_; 
v___x_794_ = lean_usize_dec_lt(v_i_792_, v_sz_791_);
if (v___x_794_ == 0)
{
return v_b_793_;
}
else
{
lean_object* v_a_795_; lean_object* v___x_796_; 
v_a_795_ = lean_array_uget_borrowed(v_as_790_, v_i_792_);
v___x_796_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__2(v_a_795_, v_b_793_);
if (lean_obj_tag(v___x_796_) == 0)
{
lean_object* v_a_797_; 
v_a_797_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_a_797_);
lean_dec_ref_known(v___x_796_, 1);
return v_a_797_;
}
else
{
lean_object* v_a_798_; size_t v___x_799_; size_t v___x_800_; 
v_a_798_ = lean_ctor_get(v___x_796_, 0);
lean_inc(v_a_798_);
lean_dec_ref_known(v___x_796_, 1);
v___x_799_ = ((size_t)1ULL);
v___x_800_ = lean_usize_add(v_i_792_, v___x_799_);
v_i_792_ = v___x_800_;
v_b_793_ = v_a_798_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__3___boxed(lean_object* v_as_802_, lean_object* v_sz_803_, lean_object* v_i_804_, lean_object* v_b_805_){
_start:
{
size_t v_sz_boxed_806_; size_t v_i_boxed_807_; lean_object* v_res_808_; 
v_sz_boxed_806_ = lean_unbox_usize(v_sz_803_);
lean_dec(v_sz_803_);
v_i_boxed_807_ = lean_unbox_usize(v_i_804_);
lean_dec(v_i_804_);
v_res_808_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__3(v_as_802_, v_sz_boxed_806_, v_i_boxed_807_, v_b_805_);
lean_dec_ref(v_as_802_);
return v_res_808_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__0(void){
_start:
{
lean_object* v___x_809_; 
v___x_809_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_809_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__1(void){
_start:
{
lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_810_ = lean_obj_once(&l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__0, &l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__0_once, _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__0);
v___x_811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
return v___x_811_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__2(void){
_start:
{
lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; 
v___x_812_ = lean_unsigned_to_nat(32u);
v___x_813_ = lean_mk_empty_array_with_capacity(v___x_812_);
v___x_814_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_814_, 0, v___x_813_);
return v___x_814_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__3(void){
_start:
{
size_t v___x_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_815_ = ((size_t)5ULL);
v___x_816_ = lean_unsigned_to_nat(0u);
v___x_817_ = lean_unsigned_to_nat(32u);
v___x_818_ = lean_mk_empty_array_with_capacity(v___x_817_);
v___x_819_ = lean_obj_once(&l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__2, &l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__2_once, _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__2);
v___x_820_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_820_, 0, v___x_819_);
lean_ctor_set(v___x_820_, 1, v___x_818_);
lean_ctor_set(v___x_820_, 2, v___x_816_);
lean_ctor_set(v___x_820_, 3, v___x_816_);
lean_ctor_set_usize(v___x_820_, 4, v___x_815_);
return v___x_820_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__4(void){
_start:
{
lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v_result_824_; 
v___x_821_ = lean_box(1);
v___x_822_ = lean_obj_once(&l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__3, &l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__3_once, _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__3);
v___x_823_ = lean_obj_once(&l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__1, &l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__1_once, _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__1);
v_result_824_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_result_824_, 0, v___x_823_);
lean_ctor_set(v_result_824_, 1, v___x_822_);
lean_ctor_set(v_result_824_, 2, v___x_821_);
return v_result_824_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Compiler_LCNF_LCtx_toLocalContext___unboxed(lean_object* v_lctx_825_, uint8_t v_pu_826_){
_start:
{
lean_object* v___y_828_; size_t v___y_829_; lean_object* v___y_830_; lean_object* v___y_844_; size_t v___y_845_; lean_object* v___y_846_; lean_object* v_result_852_; lean_object* v___y_854_; 
v_result_852_ = lean_obj_once(&l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__4, &l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__4_once, _init_l_Lean_Compiler_LCNF_LCtx_toLocalContext___closed__4);
if (v_pu_826_ == 0)
{
lean_object* v_paramsPure_861_; 
v_paramsPure_861_ = lean_ctor_get(v_lctx_825_, 0);
v___y_854_ = v_paramsPure_861_;
goto v___jp_853_;
}
else
{
lean_object* v_paramsImpure_862_; 
v_paramsImpure_862_ = lean_ctor_get(v_lctx_825_, 1);
v___y_854_ = v_paramsImpure_862_;
goto v___jp_853_;
}
v___jp_827_:
{
lean_object* v_buckets_831_; size_t v_sz_832_; lean_object* v___x_833_; lean_object* v___f_834_; lean_object* v___n_835_; lean_object* v___f_836_; lean_object* v___f_837_; lean_object* v___f_838_; size_t v___f_839_; lean_object* v___f_840_; lean_object* v___f_841_; lean_struct_o_o_o_o_usize_o_o v___s_842_; 
v_buckets_831_ = lean_ctor_get(v___y_830_, 1);
v_sz_832_ = lean_array_size(v_buckets_831_);
v___x_833_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__5(v_buckets_831_, v_sz_832_, v___y_829_, v___y_828_);
v___f_834_ = lean_ctor_get(v___x_833_, 0);
lean_inc_ref(v___f_834_);
v___n_835_ = lean_ctor_get(v___x_833_, 1);
v___f_836_ = lean_ctor_get(v___n_835_, 0);
lean_inc_ref(v___f_836_);
v___f_837_ = lean_ctor_get(v___n_835_, 1);
lean_inc_ref(v___f_837_);
v___f_838_ = lean_ctor_get(v___n_835_, 2);
lean_inc(v___f_838_);
v___f_839_ = lean_ctor_get_usize(v___n_835_, 4);
v___f_840_ = lean_ctor_get(v___n_835_, 3);
lean_inc(v___f_840_);
v___f_841_ = lean_ctor_get(v___x_833_, 2);
lean_inc(v___f_841_);
lean_dec_ref(v___x_833_);
v___s_842_.f0 = v___f_834_;
v___s_842_.f1 = v___f_836_;
v___s_842_.f2 = v___f_837_;
v___s_842_.f3 = v___f_838_;
v___s_842_.f4 = v___f_839_;
v___s_842_.f5 = v___f_840_;
v___s_842_.f6 = v___f_841_;
return v___s_842_;
}
v___jp_843_:
{
lean_object* v_buckets_847_; size_t v_sz_848_; lean_object* v___x_849_; 
v_buckets_847_ = lean_ctor_get(v___y_846_, 1);
v_sz_848_ = lean_array_size(v_buckets_847_);
v___x_849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__4(v_pu_826_, v_buckets_847_, v_sz_848_, v___y_845_, v___y_844_);
if (v_pu_826_ == 0)
{
lean_object* v_funDeclsPure_850_; 
v_funDeclsPure_850_ = lean_ctor_get(v_lctx_825_, 4);
v___y_828_ = v___x_849_;
v___y_829_ = v___y_845_;
v___y_830_ = v_funDeclsPure_850_;
goto v___jp_827_;
}
else
{
lean_object* v_funDeclsImpure_851_; 
v_funDeclsImpure_851_ = lean_ctor_get(v_lctx_825_, 5);
v___y_828_ = v___x_849_;
v___y_829_ = v___y_845_;
v___y_830_ = v_funDeclsImpure_851_;
goto v___jp_827_;
}
}
v___jp_853_:
{
lean_object* v_buckets_855_; size_t v_sz_856_; size_t v___x_857_; lean_object* v___x_858_; 
v_buckets_855_ = lean_ctor_get(v___y_854_, 1);
v_sz_856_ = lean_array_size(v_buckets_855_);
v___x_857_ = ((size_t)0ULL);
v___x_858_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_LCtx_toLocalContext_spec__3(v_buckets_855_, v_sz_856_, v___x_857_, v_result_852_);
if (v_pu_826_ == 0)
{
lean_object* v_letDeclsPure_859_; 
v_letDeclsPure_859_ = lean_ctor_get(v_lctx_825_, 2);
v___y_844_ = v___x_858_;
v___y_845_ = v___x_857_;
v___y_846_ = v_letDeclsPure_859_;
goto v___jp_843_;
}
else
{
lean_object* v_letDeclsImpure_860_; 
v_letDeclsImpure_860_ = lean_ctor_get(v_lctx_825_, 3);
v___y_844_ = v___x_858_;
v___y_845_ = v___x_857_;
v___y_846_ = v_letDeclsImpure_860_;
goto v___jp_843_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext(lean_object* v_lctx_863_, uint8_t v_pu_864_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v___r_865_; lean_object* v___f_866_; lean_object* v___f_867_; lean_object* v___f_868_; lean_object* v___f_869_; lean_object* v___f_870_; size_t v___f_871_; lean_object* v___f_872_; lean_object* v___y_873_; lean_object* v___y_874_; 
v___r_865_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext___unboxed(v_lctx_863_, v_pu_864_);
v___f_866_ = v___r_865_.f0;
v___f_867_ = v___r_865_.f6;
v___f_868_ = v___r_865_.f1;
v___f_869_ = v___r_865_.f2;
v___f_870_ = v___r_865_.f3;
v___f_871_ = v___r_865_.f4;
v___f_872_ = v___r_865_.f5;
v___y_873_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_873_, 0, v___f_868_);
lean_ctor_set(v___y_873_, 1, v___f_869_);
lean_ctor_set(v___y_873_, 2, v___f_870_);
lean_ctor_set(v___y_873_, 3, v___f_872_);
lean_ctor_set_usize(v___y_873_, 4, v___f_871_);
v___y_874_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_874_, 0, v___f_866_);
lean_ctor_set(v___y_874_, 1, v___y_873_);
lean_ctor_set(v___y_874_, 2, v___f_867_);
return v___y_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___unboxed___boxed(lean_object* v_lctx_875_, lean_object* v_pu_876_){
_start:
{
uint8_t v_pu_boxed_877_; lean_struct_o_o_o_o_usize_o_o v_res_878_; lean_object* v_r_879_; 
v_pu_boxed_877_ = lean_unbox(v_pu_876_);
v_res_878_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext___unboxed(v_lctx_875_, v_pu_boxed_877_);
lean_dec_ref(v_lctx_875_);
v_r_879_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_879_, 0, v_res_878_.f0);
lean_ctor_set(v_r_879_, 1, v_res_878_.f1);
lean_ctor_set(v_r_879_, 2, v_res_878_.f2);
lean_ctor_set(v_r_879_, 3, v_res_878_.f3);
lean_ctor_set(v_r_879_, 4, lean_box_usize(v_res_878_.f4));
lean_ctor_set(v_r_879_, 5, v_res_878_.f5);
lean_ctor_set(v_r_879_, 6, v_res_878_.f6);
return v_r_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext___boxed(lean_object* v_lctx_880_, lean_object* v_pu_881_){
_start:
{
uint8_t v_pu_boxed_882_; lean_object* v_res_883_; 
v_pu_boxed_882_ = lean_unbox(v_pu_881_);
v_res_883_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_880_, v_pu_boxed_882_);
lean_dec_ref(v_lctx_880_);
return v_res_883_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_LCtx(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_instInhabitedLCtx_default = _init_l_Lean_Compiler_LCNF_instInhabitedLCtx_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_instInhabitedLCtx_default);
l_Lean_Compiler_LCNF_instInhabitedLCtx = _init_l_Lean_Compiler_LCNF_instInhabitedLCtx();
lean_mark_persistent(l_Lean_Compiler_LCNF_instInhabitedLCtx);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_LCtx(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_LCtx(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_LCtx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_LCtx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_LCtx(builtin);
}
#ifdef __cplusplus
}
#endif
