// Lean compiler output
// Module: Lean.Meta.Sym.MaxFVar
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
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* l_Lean_Meta_Sym_instInhabitedSymM___redArg();
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_FVarId_getDecl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_index(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l_Lean_Expr_hasMVar(lean_object*);
lean_object* l_Lean_MVarId_getDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
lean_object* l_Lean_LocalContext_lastDecl(lean_object*);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed(lean_object*);
lean_object* l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__0 = (const lean_object*)&l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__1 = (const lean_object*)&l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Sym_getMaxFVar_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Meta.Sym.MaxFVar"};
static const lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f___closed__0 = (const lean_object*)&l_Lean_Meta_Sym_getMaxFVar_x3f___closed__0_value;
static const lean_string_object l_Lean_Meta_Sym_getMaxFVar_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Lean.Meta.Sym.getMaxFVar\?"};
static const lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f___closed__1 = (const lean_object*)&l_Lean_Meta_Sym_getMaxFVar_x3f___closed__1_value;
static const lean_string_object l_Lean_Meta_Sym_getMaxFVar_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f___closed__2 = (const lean_object*)&l_Lean_Meta_Sym_getMaxFVar_x3f___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Sym_getMaxFVar_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(lean_object* v_fvarId1_x3f_1_, lean_object* v_fvarId2_x3f_2_, lean_object* v_a_3_, lean_object* v_a_4_, lean_object* v_a_5_){
_start:
{
if (lean_obj_tag(v_fvarId1_x3f_1_) == 1)
{
if (lean_obj_tag(v_fvarId2_x3f_2_) == 1)
{
lean_object* v_val_7_; lean_object* v_val_8_; uint8_t v___x_9_; 
v_val_7_ = lean_ctor_get(v_fvarId1_x3f_1_, 0);
v_val_8_ = lean_ctor_get(v_fvarId2_x3f_2_, 0);
v___x_9_ = l_Lean_instBEqFVarId_beq(v_val_7_, v_val_8_);
if (v___x_9_ == 0)
{
lean_object* v___x_10_; 
lean_inc(v_val_7_);
v___x_10_ = l_Lean_FVarId_getDecl___redArg(v_val_7_, v_a_3_, v_a_4_, v_a_5_);
if (lean_obj_tag(v___x_10_) == 0)
{
lean_object* v_a_11_; lean_object* v___x_12_; 
v_a_11_ = lean_ctor_get(v___x_10_, 0);
lean_inc(v_a_11_);
lean_dec_ref_known(v___x_10_, 1);
lean_inc(v_val_8_);
v___x_12_ = l_Lean_FVarId_getDecl___redArg(v_val_8_, v_a_3_, v_a_4_, v_a_5_);
if (lean_obj_tag(v___x_12_) == 0)
{
lean_object* v_a_13_; lean_object* v___x_15_; uint8_t v_isShared_16_; uint8_t v_isSharedCheck_26_; 
v_a_13_ = lean_ctor_get(v___x_12_, 0);
v_isSharedCheck_26_ = !lean_is_exclusive(v___x_12_);
if (v_isSharedCheck_26_ == 0)
{
v___x_15_ = v___x_12_;
v_isShared_16_ = v_isSharedCheck_26_;
goto v_resetjp_14_;
}
else
{
lean_inc(v_a_13_);
lean_dec(v___x_12_);
v___x_15_ = lean_box(0);
v_isShared_16_ = v_isSharedCheck_26_;
goto v_resetjp_14_;
}
v_resetjp_14_:
{
lean_object* v___x_17_; lean_object* v___x_18_; uint8_t v___x_19_; 
v___x_17_ = l_Lean_LocalDecl_index(v_a_13_);
lean_dec(v_a_13_);
v___x_18_ = l_Lean_LocalDecl_index(v_a_11_);
lean_dec(v_a_11_);
v___x_19_ = lean_nat_dec_lt(v___x_17_, v___x_18_);
lean_dec(v___x_18_);
lean_dec(v___x_17_);
if (v___x_19_ == 0)
{
lean_object* v___x_21_; 
lean_dec_ref_known(v_fvarId1_x3f_1_, 1);
if (v_isShared_16_ == 0)
{
lean_ctor_set(v___x_15_, 0, v_fvarId2_x3f_2_);
v___x_21_ = v___x_15_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v_fvarId2_x3f_2_);
v___x_21_ = v_reuseFailAlloc_22_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
return v___x_21_;
}
}
else
{
lean_object* v___x_24_; 
lean_dec_ref_known(v_fvarId2_x3f_2_, 1);
if (v_isShared_16_ == 0)
{
lean_ctor_set(v___x_15_, 0, v_fvarId1_x3f_1_);
v___x_24_ = v___x_15_;
goto v_reusejp_23_;
}
else
{
lean_object* v_reuseFailAlloc_25_; 
v_reuseFailAlloc_25_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_25_, 0, v_fvarId1_x3f_1_);
v___x_24_ = v_reuseFailAlloc_25_;
goto v_reusejp_23_;
}
v_reusejp_23_:
{
return v___x_24_;
}
}
}
}
else
{
lean_object* v_a_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_34_; 
lean_dec(v_a_11_);
lean_dec_ref_known(v_fvarId2_x3f_2_, 1);
lean_dec_ref_known(v_fvarId1_x3f_1_, 1);
v_a_27_ = lean_ctor_get(v___x_12_, 0);
v_isSharedCheck_34_ = !lean_is_exclusive(v___x_12_);
if (v_isSharedCheck_34_ == 0)
{
v___x_29_ = v___x_12_;
v_isShared_30_ = v_isSharedCheck_34_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_a_27_);
lean_dec(v___x_12_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_34_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
lean_object* v___x_32_; 
if (v_isShared_30_ == 0)
{
v___x_32_ = v___x_29_;
goto v_reusejp_31_;
}
else
{
lean_object* v_reuseFailAlloc_33_; 
v_reuseFailAlloc_33_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_33_, 0, v_a_27_);
v___x_32_ = v_reuseFailAlloc_33_;
goto v_reusejp_31_;
}
v_reusejp_31_:
{
return v___x_32_;
}
}
}
}
else
{
lean_object* v_a_35_; lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_42_; 
lean_dec_ref_known(v_fvarId2_x3f_2_, 1);
lean_dec_ref_known(v_fvarId1_x3f_1_, 1);
v_a_35_ = lean_ctor_get(v___x_10_, 0);
v_isSharedCheck_42_ = !lean_is_exclusive(v___x_10_);
if (v_isSharedCheck_42_ == 0)
{
v___x_37_ = v___x_10_;
v_isShared_38_ = v_isSharedCheck_42_;
goto v_resetjp_36_;
}
else
{
lean_inc(v_a_35_);
lean_dec(v___x_10_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_42_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v___x_40_; 
if (v_isShared_38_ == 0)
{
v___x_40_ = v___x_37_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_41_; 
v_reuseFailAlloc_41_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_41_, 0, v_a_35_);
v___x_40_ = v_reuseFailAlloc_41_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
return v___x_40_;
}
}
}
}
else
{
lean_object* v___x_44_; uint8_t v_isShared_45_; uint8_t v_isSharedCheck_49_; 
v_isSharedCheck_49_ = !lean_is_exclusive(v_fvarId2_x3f_2_);
if (v_isSharedCheck_49_ == 0)
{
lean_object* v_unused_50_; 
v_unused_50_ = lean_ctor_get(v_fvarId2_x3f_2_, 0);
lean_dec(v_unused_50_);
v___x_44_ = v_fvarId2_x3f_2_;
v_isShared_45_ = v_isSharedCheck_49_;
goto v_resetjp_43_;
}
else
{
lean_dec(v_fvarId2_x3f_2_);
v___x_44_ = lean_box(0);
v_isShared_45_ = v_isSharedCheck_49_;
goto v_resetjp_43_;
}
v_resetjp_43_:
{
lean_object* v___x_47_; 
if (v_isShared_45_ == 0)
{
lean_ctor_set_tag(v___x_44_, 0);
lean_ctor_set(v___x_44_, 0, v_fvarId1_x3f_1_);
v___x_47_ = v___x_44_;
goto v_reusejp_46_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_fvarId1_x3f_1_);
v___x_47_ = v_reuseFailAlloc_48_;
goto v_reusejp_46_;
}
v_reusejp_46_:
{
return v___x_47_;
}
}
}
}
else
{
lean_object* v___x_51_; 
lean_dec(v_fvarId2_x3f_2_);
v___x_51_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_51_, 0, v_fvarId1_x3f_1_);
return v___x_51_;
}
}
else
{
lean_object* v___x_52_; 
lean_dec(v_fvarId1_x3f_1_);
v___x_52_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_52_, 0, v_fvarId2_x3f_2_);
return v___x_52_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg___boxed(lean_object* v_fvarId1_x3f_53_, lean_object* v_fvarId2_x3f_54_, lean_object* v_a_55_, lean_object* v_a_56_, lean_object* v_a_57_, lean_object* v_a_58_){
_start:
{
lean_object* v_res_59_; 
v_res_59_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(v_fvarId1_x3f_53_, v_fvarId2_x3f_54_, v_a_55_, v_a_56_, v_a_57_);
lean_dec(v_a_57_);
lean_dec_ref(v_a_56_);
lean_dec_ref(v_a_55_);
return v_res_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max(lean_object* v_fvarId1_x3f_60_, lean_object* v_fvarId2_x3f_61_, lean_object* v_a_62_, lean_object* v_a_63_, lean_object* v_a_64_, lean_object* v_a_65_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(v_fvarId1_x3f_60_, v_fvarId2_x3f_61_, v_a_62_, v_a_64_, v_a_65_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___boxed(lean_object* v_fvarId1_x3f_68_, lean_object* v_fvarId2_x3f_69_, lean_object* v_a_70_, lean_object* v_a_71_, lean_object* v_a_72_, lean_object* v_a_73_, lean_object* v_a_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max(v_fvarId1_x3f_68_, v_fvarId2_x3f_69_, v_a_70_, v_a_71_, v_a_72_, v_a_73_);
lean_dec(v_a_73_);
lean_dec_ref(v_a_72_);
lean_dec(v_a_71_);
lean_dec_ref(v_a_70_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check(lean_object* v_e_78_, lean_object* v_k_79_, lean_object* v_a_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_, lean_object* v_a_84_, lean_object* v_a_85_){
_start:
{
lean_object* v___f_87_; lean_object* v___f_88_; uint8_t v___x_134_; 
v___f_87_ = ((lean_object*)(l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__0));
v___f_88_ = ((lean_object*)(l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___closed__1));
v___x_134_ = l_Lean_Expr_hasFVar(v_e_78_);
if (v___x_134_ == 0)
{
uint8_t v___x_135_; 
v___x_135_ = l_Lean_Expr_hasMVar(v_e_78_);
if (v___x_135_ == 0)
{
lean_object* v___x_136_; lean_object* v___x_137_; 
lean_dec_ref(v_k_79_);
lean_dec_ref(v_e_78_);
v___x_136_ = lean_box(0);
v___x_137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_137_, 0, v___x_136_);
return v___x_137_;
}
else
{
goto v___jp_89_;
}
}
else
{
goto v___jp_89_;
}
v___jp_89_:
{
lean_object* v___x_90_; lean_object* v_maxFVar_91_; lean_object* v___x_92_; 
v___x_90_ = lean_st_ref_get(v_a_81_);
v_maxFVar_91_ = lean_ctor_get(v___x_90_, 1);
lean_inc_ref(v_maxFVar_91_);
lean_dec(v___x_90_);
lean_inc_ref(v_e_78_);
v___x_92_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___f_87_, v___f_88_, v_maxFVar_91_, v_e_78_);
lean_dec_ref(v_maxFVar_91_);
if (lean_obj_tag(v___x_92_) == 1)
{
lean_object* v_val_93_; lean_object* v___x_95_; uint8_t v_isShared_96_; uint8_t v_isSharedCheck_100_; 
lean_dec_ref(v_k_79_);
lean_dec_ref(v_e_78_);
v_val_93_ = lean_ctor_get(v___x_92_, 0);
v_isSharedCheck_100_ = !lean_is_exclusive(v___x_92_);
if (v_isSharedCheck_100_ == 0)
{
v___x_95_ = v___x_92_;
v_isShared_96_ = v_isSharedCheck_100_;
goto v_resetjp_94_;
}
else
{
lean_inc(v_val_93_);
lean_dec(v___x_92_);
v___x_95_ = lean_box(0);
v_isShared_96_ = v_isSharedCheck_100_;
goto v_resetjp_94_;
}
v_resetjp_94_:
{
lean_object* v___x_98_; 
if (v_isShared_96_ == 0)
{
lean_ctor_set_tag(v___x_95_, 0);
v___x_98_ = v___x_95_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v_val_93_);
v___x_98_ = v_reuseFailAlloc_99_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
return v___x_98_;
}
}
}
else
{
lean_object* v___x_101_; 
lean_dec(v___x_92_);
lean_inc(v_a_85_);
lean_inc_ref(v_a_84_);
lean_inc(v_a_83_);
lean_inc_ref(v_a_82_);
lean_inc(v_a_81_);
lean_inc_ref(v_a_80_);
v___x_101_ = lean_apply_7(v_k_79_, v_a_80_, v_a_81_, v_a_82_, v_a_83_, v_a_84_, v_a_85_, lean_box(0));
if (lean_obj_tag(v___x_101_) == 0)
{
lean_object* v_a_102_; lean_object* v___x_104_; uint8_t v_isShared_105_; uint8_t v_isSharedCheck_133_; 
v_a_102_ = lean_ctor_get(v___x_101_, 0);
v_isSharedCheck_133_ = !lean_is_exclusive(v___x_101_);
if (v_isSharedCheck_133_ == 0)
{
v___x_104_ = v___x_101_;
v_isShared_105_ = v_isSharedCheck_133_;
goto v_resetjp_103_;
}
else
{
lean_inc(v_a_102_);
lean_dec(v___x_101_);
v___x_104_ = lean_box(0);
v_isShared_105_ = v_isSharedCheck_133_;
goto v_resetjp_103_;
}
v_resetjp_103_:
{
lean_object* v___x_106_; lean_object* v_share_107_; lean_object* v_maxFVar_108_; lean_object* v_proofInstInfo_109_; lean_object* v_proofInstInfoFVar_110_; lean_object* v_letValue_111_; lean_object* v_inferType_112_; lean_object* v_getLevel_113_; lean_object* v_congrInfo_114_; lean_object* v_defEqI_115_; lean_object* v_extensions_116_; lean_object* v_issues_117_; lean_object* v_canon_118_; lean_object* v_instanceOverrides_119_; uint8_t v_debug_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_132_; 
v___x_106_ = lean_st_ref_take(v_a_81_);
v_share_107_ = lean_ctor_get(v___x_106_, 0);
v_maxFVar_108_ = lean_ctor_get(v___x_106_, 1);
v_proofInstInfo_109_ = lean_ctor_get(v___x_106_, 2);
v_proofInstInfoFVar_110_ = lean_ctor_get(v___x_106_, 3);
v_letValue_111_ = lean_ctor_get(v___x_106_, 4);
v_inferType_112_ = lean_ctor_get(v___x_106_, 5);
v_getLevel_113_ = lean_ctor_get(v___x_106_, 6);
v_congrInfo_114_ = lean_ctor_get(v___x_106_, 7);
v_defEqI_115_ = lean_ctor_get(v___x_106_, 8);
v_extensions_116_ = lean_ctor_get(v___x_106_, 9);
v_issues_117_ = lean_ctor_get(v___x_106_, 10);
v_canon_118_ = lean_ctor_get(v___x_106_, 11);
v_instanceOverrides_119_ = lean_ctor_get(v___x_106_, 12);
v_debug_120_ = lean_ctor_get_uint8(v___x_106_, sizeof(void*)*13);
v_isSharedCheck_132_ = !lean_is_exclusive(v___x_106_);
if (v_isSharedCheck_132_ == 0)
{
v___x_122_ = v___x_106_;
v_isShared_123_ = v_isSharedCheck_132_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_instanceOverrides_119_);
lean_inc(v_canon_118_);
lean_inc(v_issues_117_);
lean_inc(v_extensions_116_);
lean_inc(v_defEqI_115_);
lean_inc(v_congrInfo_114_);
lean_inc(v_getLevel_113_);
lean_inc(v_inferType_112_);
lean_inc(v_letValue_111_);
lean_inc(v_proofInstInfoFVar_110_);
lean_inc(v_proofInstInfo_109_);
lean_inc(v_maxFVar_108_);
lean_inc(v_share_107_);
lean_dec(v___x_106_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_132_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_126_; 
lean_inc(v_a_102_);
v___x_124_ = l_Lean_PersistentHashMap_insert___redArg(v___f_87_, v___f_88_, v_maxFVar_108_, v_e_78_, v_a_102_);
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 1, v___x_124_);
v___x_126_ = v___x_122_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_131_; 
v_reuseFailAlloc_131_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_131_, 0, v_share_107_);
lean_ctor_set(v_reuseFailAlloc_131_, 1, v___x_124_);
lean_ctor_set(v_reuseFailAlloc_131_, 2, v_proofInstInfo_109_);
lean_ctor_set(v_reuseFailAlloc_131_, 3, v_proofInstInfoFVar_110_);
lean_ctor_set(v_reuseFailAlloc_131_, 4, v_letValue_111_);
lean_ctor_set(v_reuseFailAlloc_131_, 5, v_inferType_112_);
lean_ctor_set(v_reuseFailAlloc_131_, 6, v_getLevel_113_);
lean_ctor_set(v_reuseFailAlloc_131_, 7, v_congrInfo_114_);
lean_ctor_set(v_reuseFailAlloc_131_, 8, v_defEqI_115_);
lean_ctor_set(v_reuseFailAlloc_131_, 9, v_extensions_116_);
lean_ctor_set(v_reuseFailAlloc_131_, 10, v_issues_117_);
lean_ctor_set(v_reuseFailAlloc_131_, 11, v_canon_118_);
lean_ctor_set(v_reuseFailAlloc_131_, 12, v_instanceOverrides_119_);
lean_ctor_set_uint8(v_reuseFailAlloc_131_, sizeof(void*)*13, v_debug_120_);
v___x_126_ = v_reuseFailAlloc_131_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
lean_object* v___x_127_; lean_object* v___x_129_; 
v___x_127_ = lean_st_ref_put(v_a_81_, v___x_126_);
if (v_isShared_105_ == 0)
{
v___x_129_ = v___x_104_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v_a_102_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_78_);
return v___x_101_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check___boxed(lean_object* v_e_138_, lean_object* v_k_139_, lean_object* v_a_140_, lean_object* v_a_141_, lean_object* v_a_142_, lean_object* v_a_143_, lean_object* v_a_144_, lean_object* v_a_145_, lean_object* v_a_146_){
_start:
{
lean_object* v_res_147_; 
v_res_147_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_check(v_e_138_, v_k_139_, v_a_140_, v_a_141_, v_a_142_, v_a_143_, v_a_144_, v_a_145_);
lean_dec(v_a_145_);
lean_dec_ref(v_a_144_);
lean_dec(v_a_143_);
lean_dec_ref(v_a_142_);
lean_dec(v_a_141_);
lean_dec_ref(v_a_140_);
return v_res_147_;
}
}
static lean_object* _init_l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___closed__0(void){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = l_Lean_Meta_Sym_instInhabitedSymM___redArg();
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2(lean_object* v_msg_149_, lean_object* v___y_150_, lean_object* v___y_151_, lean_object* v___y_152_, lean_object* v___y_153_, lean_object* v___y_154_, lean_object* v___y_155_){
_start:
{
lean_object* v___x_157_; lean_object* v___x_4216__overap_158_; lean_object* v___x_159_; 
v___x_157_ = lean_obj_once(&l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___closed__0, &l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___closed__0_once, _init_l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___closed__0);
v___x_4216__overap_158_ = lean_panic_fn_borrowed(v___x_157_, v_msg_149_);
lean_inc(v___y_155_);
lean_inc_ref(v___y_154_);
lean_inc(v___y_153_);
lean_inc_ref(v___y_152_);
lean_inc(v___y_151_);
lean_inc_ref(v___y_150_);
v___x_159_ = lean_apply_7(v___x_4216__overap_158_, v___y_150_, v___y_151_, v___y_152_, v___y_153_, v___y_154_, v___y_155_, lean_box(0));
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2___boxed(lean_object* v_msg_160_, lean_object* v___y_161_, lean_object* v___y_162_, lean_object* v___y_163_, lean_object* v___y_164_, lean_object* v___y_165_, lean_object* v___y_166_, lean_object* v___y_167_){
_start:
{
lean_object* v_res_168_; 
v_res_168_ = l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2(v_msg_160_, v___y_161_, v___y_162_, v___y_163_, v___y_164_, v___y_165_, v___y_166_);
lean_dec(v___y_166_);
lean_dec_ref(v___y_165_);
lean_dec(v___y_164_);
lean_dec_ref(v___y_163_);
lean_dec(v___y_162_);
lean_dec_ref(v___y_161_);
return v_res_168_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___usize(lean_object* v_keys_169_, lean_object* v_vals_170_, size_t v_i_171_, lean_object* v_k_172_){
_start:
{
size_t v___x_173_; uint8_t v___x_174_; 
v___x_173_ = lean_array_size(v_keys_169_);
v___x_174_ = lean_usize_dec_lt(v_i_171_, v___x_173_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; 
v___x_175_ = lean_box(0);
return v___x_175_;
}
else
{
lean_object* v_k_x27_176_; size_t v___x_177_; size_t v___x_178_; uint8_t v___x_179_; 
v_k_x27_176_ = lean_array_uget_borrowed(v_keys_169_, v_i_171_);
v___x_177_ = lean_ptr_addr(v_k_172_);
v___x_178_ = lean_ptr_addr(v_k_x27_176_);
v___x_179_ = lean_usize_dec_eq(v___x_177_, v___x_178_);
if (v___x_179_ == 0)
{
size_t v___x_180_; size_t v___x_181_; 
v___x_180_ = ((size_t)1ULL);
v___x_181_ = lean_usize_add(v_i_171_, v___x_180_);
v_i_171_ = v___x_181_;
goto _start;
}
else
{
lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_183_ = lean_array_uget_borrowed(v_vals_170_, v_i_171_);
lean_inc(v___x_183_);
v___x_184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_184_, 0, v___x_183_);
return v___x_184_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg(lean_object* v_keys_185_, lean_object* v_vals_186_, lean_object* v_i_187_, lean_object* v_k_188_){
_start:
{
uint8_t v___x_189_; 
v___x_189_ = lean_is_scalar(v_i_187_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; uint8_t v___x_191_; 
v___x_190_ = lean_array_get_size(v_keys_185_);
v___x_191_ = lean_nat_dec_lt(v_i_187_, v___x_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; 
lean_dec(v_i_187_);
v___x_192_ = lean_box(0);
return v___x_192_;
}
else
{
lean_object* v_k_x27_193_; size_t v___x_194_; size_t v___x_195_; uint8_t v___x_196_; 
v_k_x27_193_ = lean_array_fget_borrowed(v_keys_185_, v_i_187_);
v___x_194_ = lean_ptr_addr(v_k_188_);
v___x_195_ = lean_ptr_addr(v_k_x27_193_);
v___x_196_ = lean_usize_dec_eq(v___x_194_, v___x_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = lean_unsigned_to_nat(1u);
v___x_198_ = lean_nat_add(v_i_187_, v___x_197_);
lean_dec(v_i_187_);
v_i_187_ = v___x_198_;
goto _start;
}
else
{
lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_200_ = lean_array_fget_borrowed(v_vals_186_, v_i_187_);
lean_dec(v_i_187_);
lean_inc(v___x_200_);
v___x_201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_201_, 0, v___x_200_);
return v___x_201_;
}
}
}
else
{
size_t v___x_202_; lean_object* v___x_203_; 
v___x_202_ = lean_usize_of_nat(v_i_187_);
lean_dec(v_i_187_);
v___x_203_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___usize(v_keys_185_, v_vals_186_, v___x_202_, v_k_188_);
return v___x_203_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_keys_204_, lean_object* v_vals_205_, lean_object* v_i_206_, lean_object* v_k_207_){
_start:
{
size_t v_i_boxed_208_; lean_object* v_res_209_; 
v_i_boxed_208_ = lean_unbox_usize(v_i_206_);
lean_dec(v_i_206_);
v_res_209_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___usize(v_keys_204_, v_vals_205_, v_i_boxed_208_, v_k_207_);
lean_dec_ref(v_k_207_);
lean_dec_ref(v_vals_205_);
lean_dec_ref(v_keys_204_);
return v_res_209_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_keys_210_, lean_object* v_vals_211_, lean_object* v_i_212_, lean_object* v_k_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg(v_keys_210_, v_vals_211_, v_i_212_, v_k_213_);
lean_dec_ref(v_k_213_);
lean_dec_ref(v_vals_211_);
lean_dec_ref(v_keys_210_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___redArg(lean_object* v_x_215_, size_t v_x_216_, lean_object* v_x_217_){
_start:
{
if (lean_obj_tag(v_x_215_) == 0)
{
lean_object* v_es_218_; lean_object* v___x_219_; size_t v___x_220_; size_t v___x_221_; lean_object* v_j_222_; lean_object* v___x_223_; 
v_es_218_ = lean_ctor_get(v_x_215_, 0);
v___x_219_ = lean_box(2);
v___x_220_ = ((size_t)31ULL);
v___x_221_ = lean_usize_land(v_x_216_, v___x_220_);
v_j_222_ = lean_usize_to_nat(v___x_221_);
v___x_223_ = lean_array_get_borrowed(v___x_219_, v_es_218_, v_j_222_);
lean_dec(v_j_222_);
switch(lean_obj_tag(v___x_223_))
{
case 0:
{
lean_object* v_key_224_; lean_object* v_val_225_; size_t v___x_226_; size_t v___x_227_; uint8_t v___x_228_; 
v_key_224_ = lean_ctor_get(v___x_223_, 0);
v_val_225_ = lean_ctor_get(v___x_223_, 1);
v___x_226_ = lean_ptr_addr(v_x_217_);
v___x_227_ = lean_ptr_addr(v_key_224_);
v___x_228_ = lean_usize_dec_eq(v___x_226_, v___x_227_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; 
v___x_229_ = lean_box(0);
return v___x_229_;
}
else
{
lean_object* v___x_230_; 
lean_inc(v_val_225_);
v___x_230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_230_, 0, v_val_225_);
return v___x_230_;
}
}
case 1:
{
lean_object* v_node_231_; size_t v___x_232_; size_t v___x_233_; 
v_node_231_ = lean_ctor_get(v___x_223_, 0);
v___x_232_ = ((size_t)5ULL);
v___x_233_ = lean_usize_shift_right(v_x_216_, v___x_232_);
v_x_215_ = v_node_231_;
v_x_216_ = v___x_233_;
goto _start;
}
default: 
{
lean_object* v___x_235_; 
v___x_235_ = lean_box(0);
return v___x_235_;
}
}
}
else
{
lean_object* v_ks_236_; lean_object* v_vs_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v_ks_236_ = lean_ctor_get(v_x_215_, 0);
v_vs_237_ = lean_ctor_get(v_x_215_, 1);
v___x_238_ = lean_unsigned_to_nat(0u);
v___x_239_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg(v_ks_236_, v_vs_237_, v___x_238_, v_x_217_);
return v___x_239_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_240_, lean_object* v_x_241_, lean_object* v_x_242_){
_start:
{
size_t v_x_4766__boxed_243_; lean_object* v_res_244_; 
v_x_4766__boxed_243_ = lean_unbox_usize(v_x_241_);
lean_dec(v_x_241_);
v_res_244_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___redArg(v_x_240_, v_x_4766__boxed_243_, v_x_242_);
lean_dec_ref(v_x_242_);
lean_dec_ref(v_x_240_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(lean_object* v_x_245_, lean_object* v_x_246_){
_start:
{
size_t v___x_247_; size_t v___x_248_; size_t v___x_249_; uint64_t v___x_250_; size_t v___x_251_; lean_object* v___x_252_; 
v___x_247_ = lean_ptr_addr(v_x_246_);
v___x_248_ = ((size_t)3ULL);
v___x_249_ = lean_usize_shift_right(v___x_247_, v___x_248_);
v___x_250_ = lean_usize_to_uint64(v___x_249_);
v___x_251_ = lean_uint64_to_usize(v___x_250_);
v___x_252_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___redArg(v_x_245_, v___x_251_, v_x_246_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg___boxed(lean_object* v_x_253_, lean_object* v_x_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_x_253_, v_x_254_);
lean_dec_ref(v_x_254_);
lean_dec_ref(v_x_253_);
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg___usize(lean_object* v_x_256_, size_t v_x_257_, lean_object* v_x_258_, lean_object* v_x_259_){
_start:
{
lean_object* v_ks_260_; lean_object* v_vs_261_; lean_object* v___x_263_; uint8_t v_isShared_264_; uint8_t v_isSharedCheck_287_; 
v_ks_260_ = lean_ctor_get(v_x_256_, 0);
v_vs_261_ = lean_ctor_get(v_x_256_, 1);
v_isSharedCheck_287_ = !lean_is_exclusive(v_x_256_);
if (v_isSharedCheck_287_ == 0)
{
v___x_263_ = v_x_256_;
v_isShared_264_ = v_isSharedCheck_287_;
goto v_resetjp_262_;
}
else
{
lean_inc(v_vs_261_);
lean_inc(v_ks_260_);
lean_dec(v_x_256_);
v___x_263_ = lean_box(0);
v_isShared_264_ = v_isSharedCheck_287_;
goto v_resetjp_262_;
}
v_resetjp_262_:
{
size_t v___x_265_; uint8_t v___x_266_; 
v___x_265_ = lean_array_size(v_ks_260_);
v___x_266_ = lean_usize_dec_lt(v_x_257_, v___x_265_);
if (v___x_266_ == 0)
{
lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_270_; 
v___x_267_ = lean_array_push(v_ks_260_, v_x_258_);
v___x_268_ = lean_array_push(v_vs_261_, v_x_259_);
if (v_isShared_264_ == 0)
{
lean_ctor_set(v___x_263_, 1, v___x_268_);
lean_ctor_set(v___x_263_, 0, v___x_267_);
v___x_270_ = v___x_263_;
goto v_reusejp_269_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v___x_267_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v___x_268_);
v___x_270_ = v_reuseFailAlloc_271_;
goto v_reusejp_269_;
}
v_reusejp_269_:
{
return v___x_270_;
}
}
else
{
lean_object* v_k_x27_272_; size_t v___x_273_; size_t v___x_274_; uint8_t v___x_275_; 
v_k_x27_272_ = lean_array_uget_borrowed(v_ks_260_, v_x_257_);
v___x_273_ = lean_ptr_addr(v_x_258_);
v___x_274_ = lean_ptr_addr(v_k_x27_272_);
v___x_275_ = lean_usize_dec_eq(v___x_273_, v___x_274_);
if (v___x_275_ == 0)
{
lean_object* v___x_277_; 
if (v_isShared_264_ == 0)
{
v___x_277_ = v___x_263_;
goto v_reusejp_276_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_ks_260_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v_vs_261_);
v___x_277_ = v_reuseFailAlloc_281_;
goto v_reusejp_276_;
}
v_reusejp_276_:
{
size_t v___x_278_; size_t v___x_279_; 
v___x_278_ = ((size_t)1ULL);
v___x_279_ = lean_usize_add(v_x_257_, v___x_278_);
v_x_256_ = v___x_277_;
v_x_257_ = v___x_279_;
goto _start;
}
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_285_; 
v___x_282_ = lean_array_uset(v_ks_260_, v_x_257_, v_x_258_);
v___x_283_ = lean_array_uset(v_vs_261_, v_x_257_, v_x_259_);
if (v_isShared_264_ == 0)
{
lean_ctor_set(v___x_263_, 1, v___x_283_);
lean_ctor_set(v___x_263_, 0, v___x_282_);
v___x_285_ = v___x_263_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_286_; 
v_reuseFailAlloc_286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_286_, 0, v___x_282_);
lean_ctor_set(v_reuseFailAlloc_286_, 1, v___x_283_);
v___x_285_ = v_reuseFailAlloc_286_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
return v___x_285_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg(lean_object* v_x_288_, lean_object* v_x_289_, lean_object* v_x_290_, lean_object* v_x_291_){
_start:
{
uint8_t v___x_292_; 
v___x_292_ = lean_is_scalar(v_x_289_);
if (v___x_292_ == 0)
{
lean_object* v_ks_293_; lean_object* v_vs_294_; lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_320_; 
v_ks_293_ = lean_ctor_get(v_x_288_, 0);
v_vs_294_ = lean_ctor_get(v_x_288_, 1);
v_isSharedCheck_320_ = !lean_is_exclusive(v_x_288_);
if (v_isSharedCheck_320_ == 0)
{
v___x_296_ = v_x_288_;
v_isShared_297_ = v_isSharedCheck_320_;
goto v_resetjp_295_;
}
else
{
lean_inc(v_vs_294_);
lean_inc(v_ks_293_);
lean_dec(v_x_288_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_320_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
lean_object* v___x_298_; uint8_t v___x_299_; 
v___x_298_ = lean_array_get_size(v_ks_293_);
v___x_299_ = lean_nat_dec_lt(v_x_289_, v___x_298_);
if (v___x_299_ == 0)
{
lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_303_; 
lean_dec(v_x_289_);
v___x_300_ = lean_array_push(v_ks_293_, v_x_290_);
v___x_301_ = lean_array_push(v_vs_294_, v_x_291_);
if (v_isShared_297_ == 0)
{
lean_ctor_set(v___x_296_, 1, v___x_301_);
lean_ctor_set(v___x_296_, 0, v___x_300_);
v___x_303_ = v___x_296_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v___x_300_);
lean_ctor_set(v_reuseFailAlloc_304_, 1, v___x_301_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
return v___x_303_;
}
}
else
{
lean_object* v_k_x27_305_; size_t v___x_306_; size_t v___x_307_; uint8_t v___x_308_; 
v_k_x27_305_ = lean_array_fget_borrowed(v_ks_293_, v_x_289_);
v___x_306_ = lean_ptr_addr(v_x_290_);
v___x_307_ = lean_ptr_addr(v_k_x27_305_);
v___x_308_ = lean_usize_dec_eq(v___x_306_, v___x_307_);
if (v___x_308_ == 0)
{
lean_object* v___x_310_; 
if (v_isShared_297_ == 0)
{
v___x_310_ = v___x_296_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_314_; 
v_reuseFailAlloc_314_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_314_, 0, v_ks_293_);
lean_ctor_set(v_reuseFailAlloc_314_, 1, v_vs_294_);
v___x_310_ = v_reuseFailAlloc_314_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = lean_unsigned_to_nat(1u);
v___x_312_ = lean_nat_add(v_x_289_, v___x_311_);
lean_dec(v_x_289_);
v_x_288_ = v___x_310_;
v_x_289_ = v___x_312_;
goto _start;
}
}
else
{
lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_318_; 
v___x_315_ = lean_array_fset(v_ks_293_, v_x_289_, v_x_290_);
v___x_316_ = lean_array_fset(v_vs_294_, v_x_289_, v_x_291_);
lean_dec(v_x_289_);
if (v_isShared_297_ == 0)
{
lean_ctor_set(v___x_296_, 1, v___x_316_);
lean_ctor_set(v___x_296_, 0, v___x_315_);
v___x_318_ = v___x_296_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v___x_315_);
lean_ctor_set(v_reuseFailAlloc_319_, 1, v___x_316_);
v___x_318_ = v_reuseFailAlloc_319_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
return v___x_318_;
}
}
}
}
}
else
{
size_t v___x_321_; lean_object* v___x_322_; 
v___x_321_ = lean_usize_of_nat(v_x_289_);
lean_dec(v_x_289_);
v___x_322_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg___usize(v_x_288_, v___x_321_, v_x_290_, v_x_291_);
return v___x_322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg___usize___boxed(lean_object* v_x_323_, lean_object* v_x_324_, lean_object* v_x_325_, lean_object* v_x_326_){
_start:
{
size_t v_x_4884__boxed_327_; lean_object* v_res_328_; 
v_x_4884__boxed_327_ = lean_unbox_usize(v_x_324_);
lean_dec(v_x_324_);
v_res_328_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg___usize(v_x_323_, v_x_4884__boxed_327_, v_x_325_, v_x_326_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5___redArg(lean_object* v_n_329_, lean_object* v_k_330_, lean_object* v_v_331_){
_start:
{
lean_object* v___x_332_; lean_object* v___x_333_; 
v___x_332_ = lean_unsigned_to_nat(0u);
v___x_333_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg(v_n_329_, v___x_332_, v_k_330_, v_v_331_);
return v___x_333_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_334_; 
v___x_334_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg(size_t v_depth_335_, lean_object* v_keys_336_, lean_object* v_vals_337_, lean_object* v_i_338_, lean_object* v_entries_339_){
_start:
{
uint8_t v___x_340_; 
v___x_340_ = lean_is_scalar(v_i_338_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_341_ = lean_array_get_size(v_keys_336_);
v___x_342_ = lean_nat_dec_lt(v_i_338_, v___x_341_);
if (v___x_342_ == 0)
{
lean_dec(v_i_338_);
return v_entries_339_;
}
else
{
lean_object* v_k_343_; lean_object* v_v_344_; size_t v___x_345_; size_t v___x_346_; size_t v___x_347_; uint64_t v___x_348_; size_t v_h_349_; size_t v___x_350_; lean_object* v___x_351_; size_t v___x_352_; size_t v___x_353_; size_t v___x_354_; size_t v_h_355_; lean_object* v___x_356_; lean_object* v___x_357_; 
v_k_343_ = lean_array_fget_borrowed(v_keys_336_, v_i_338_);
v_v_344_ = lean_array_fget_borrowed(v_vals_337_, v_i_338_);
v___x_345_ = lean_ptr_addr(v_k_343_);
v___x_346_ = ((size_t)3ULL);
v___x_347_ = lean_usize_shift_right(v___x_345_, v___x_346_);
v___x_348_ = lean_usize_to_uint64(v___x_347_);
v_h_349_ = lean_uint64_to_usize(v___x_348_);
v___x_350_ = ((size_t)5ULL);
v___x_351_ = lean_unsigned_to_nat(1u);
v___x_352_ = ((size_t)1ULL);
v___x_353_ = lean_usize_sub(v_depth_335_, v___x_352_);
v___x_354_ = lean_usize_mul(v___x_350_, v___x_353_);
v_h_355_ = lean_usize_shift_right(v_h_349_, v___x_354_);
v___x_356_ = lean_nat_add(v_i_338_, v___x_351_);
lean_dec(v_i_338_);
lean_inc(v_v_344_);
lean_inc(v_k_343_);
v___x_357_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(v_entries_339_, v_h_355_, v_depth_335_, v_k_343_, v_v_344_);
v_i_338_ = v___x_356_;
v_entries_339_ = v___x_357_;
goto _start;
}
}
else
{
size_t v___x_359_; lean_object* v___x_360_; 
v___x_359_ = lean_usize_of_nat(v_i_338_);
lean_dec(v_i_338_);
v___x_360_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___usize(v_depth_335_, v_keys_336_, v_vals_337_, v___x_359_, v_entries_339_);
return v___x_360_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(lean_object* v_x_361_, size_t v_x_362_, size_t v_x_363_, lean_object* v_x_364_, lean_object* v_x_365_){
_start:
{
if (lean_obj_tag(v_x_361_) == 0)
{
lean_object* v_es_366_; size_t v___x_367_; size_t v___x_368_; lean_object* v_j_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v_es_366_ = lean_ctor_get(v_x_361_, 0);
v___x_367_ = ((size_t)31ULL);
v___x_368_ = lean_usize_land(v_x_362_, v___x_367_);
v_j_369_ = lean_usize_to_nat(v___x_368_);
v___x_370_ = lean_array_get_size(v_es_366_);
v___x_371_ = lean_nat_dec_lt(v_j_369_, v___x_370_);
lean_dec(v_j_369_);
if (v___x_371_ == 0)
{
lean_dec(v_x_365_);
lean_dec_ref(v_x_364_);
return v_x_361_;
}
else
{
lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_412_; 
lean_inc_ref(v_es_366_);
v_isSharedCheck_412_ = !lean_is_exclusive(v_x_361_);
if (v_isSharedCheck_412_ == 0)
{
lean_object* v_unused_413_; 
v_unused_413_ = lean_ctor_get(v_x_361_, 0);
lean_dec(v_unused_413_);
v___x_373_ = v_x_361_;
v_isShared_374_ = v_isSharedCheck_412_;
goto v_resetjp_372_;
}
else
{
lean_dec(v_x_361_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_412_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v_v_375_; lean_object* v___x_376_; lean_object* v_xs_x27_377_; lean_object* v___y_379_; 
v_v_375_ = lean_array_uget(v_es_366_, v___x_368_);
v___x_376_ = lean_box(0);
v_xs_x27_377_ = lean_array_uset(v_es_366_, v___x_368_, v___x_376_);
switch(lean_obj_tag(v_v_375_))
{
case 0:
{
lean_object* v_key_384_; lean_object* v_val_385_; lean_object* v___x_387_; uint8_t v_isShared_388_; uint8_t v_isSharedCheck_397_; 
v_key_384_ = lean_ctor_get(v_v_375_, 0);
v_val_385_ = lean_ctor_get(v_v_375_, 1);
v_isSharedCheck_397_ = !lean_is_exclusive(v_v_375_);
if (v_isSharedCheck_397_ == 0)
{
v___x_387_ = v_v_375_;
v_isShared_388_ = v_isSharedCheck_397_;
goto v_resetjp_386_;
}
else
{
lean_inc(v_val_385_);
lean_inc(v_key_384_);
lean_dec(v_v_375_);
v___x_387_ = lean_box(0);
v_isShared_388_ = v_isSharedCheck_397_;
goto v_resetjp_386_;
}
v_resetjp_386_:
{
size_t v___x_389_; size_t v___x_390_; uint8_t v___x_391_; 
v___x_389_ = lean_ptr_addr(v_x_364_);
v___x_390_ = lean_ptr_addr(v_key_384_);
v___x_391_ = lean_usize_dec_eq(v___x_389_, v___x_390_);
if (v___x_391_ == 0)
{
lean_object* v___x_392_; lean_object* v___x_393_; 
lean_del_object(v___x_387_);
v___x_392_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_384_, v_val_385_, v_x_364_, v_x_365_);
v___x_393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
v___y_379_ = v___x_393_;
goto v___jp_378_;
}
else
{
lean_object* v___x_395_; 
lean_dec(v_val_385_);
lean_dec(v_key_384_);
if (v_isShared_388_ == 0)
{
lean_ctor_set(v___x_387_, 1, v_x_365_);
lean_ctor_set(v___x_387_, 0, v_x_364_);
v___x_395_ = v___x_387_;
goto v_reusejp_394_;
}
else
{
lean_object* v_reuseFailAlloc_396_; 
v_reuseFailAlloc_396_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_396_, 0, v_x_364_);
lean_ctor_set(v_reuseFailAlloc_396_, 1, v_x_365_);
v___x_395_ = v_reuseFailAlloc_396_;
goto v_reusejp_394_;
}
v_reusejp_394_:
{
v___y_379_ = v___x_395_;
goto v___jp_378_;
}
}
}
}
case 1:
{
lean_object* v_node_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_410_; 
v_node_398_ = lean_ctor_get(v_v_375_, 0);
v_isSharedCheck_410_ = !lean_is_exclusive(v_v_375_);
if (v_isSharedCheck_410_ == 0)
{
v___x_400_ = v_v_375_;
v_isShared_401_ = v_isSharedCheck_410_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_node_398_);
lean_dec(v_v_375_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_410_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
size_t v___x_402_; size_t v___x_403_; size_t v___x_404_; size_t v___x_405_; lean_object* v___x_406_; lean_object* v___x_408_; 
v___x_402_ = ((size_t)5ULL);
v___x_403_ = lean_usize_shift_right(v_x_362_, v___x_402_);
v___x_404_ = ((size_t)1ULL);
v___x_405_ = lean_usize_add(v_x_363_, v___x_404_);
v___x_406_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(v_node_398_, v___x_403_, v___x_405_, v_x_364_, v_x_365_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v___x_406_);
v___x_408_ = v___x_400_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v___x_406_);
v___x_408_ = v_reuseFailAlloc_409_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
v___y_379_ = v___x_408_;
goto v___jp_378_;
}
}
}
default: 
{
lean_object* v___x_411_; 
v___x_411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_411_, 0, v_x_364_);
lean_ctor_set(v___x_411_, 1, v_x_365_);
v___y_379_ = v___x_411_;
goto v___jp_378_;
}
}
v___jp_378_:
{
lean_object* v___x_380_; lean_object* v___x_382_; 
v___x_380_ = lean_array_uset(v_xs_x27_377_, v___x_368_, v___y_379_);
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 0, v___x_380_);
v___x_382_ = v___x_373_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_383_; 
v_reuseFailAlloc_383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_383_, 0, v___x_380_);
v___x_382_ = v_reuseFailAlloc_383_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
return v___x_382_;
}
}
}
}
}
else
{
lean_object* v_ks_414_; lean_object* v_vs_415_; lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_433_; 
v_ks_414_ = lean_ctor_get(v_x_361_, 0);
v_vs_415_ = lean_ctor_get(v_x_361_, 1);
v_isSharedCheck_433_ = !lean_is_exclusive(v_x_361_);
if (v_isSharedCheck_433_ == 0)
{
v___x_417_ = v_x_361_;
v_isShared_418_ = v_isSharedCheck_433_;
goto v_resetjp_416_;
}
else
{
lean_inc(v_vs_415_);
lean_inc(v_ks_414_);
lean_dec(v_x_361_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_433_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
lean_object* v___x_420_; 
if (v_isShared_418_ == 0)
{
v___x_420_ = v___x_417_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_432_; 
v_reuseFailAlloc_432_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_432_, 0, v_ks_414_);
lean_ctor_set(v_reuseFailAlloc_432_, 1, v_vs_415_);
v___x_420_ = v_reuseFailAlloc_432_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
lean_object* v_newNode_421_; size_t v___x_422_; uint8_t v___x_423_; 
v_newNode_421_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5___redArg(v___x_420_, v_x_364_, v_x_365_);
v___x_422_ = ((size_t)7ULL);
v___x_423_ = lean_usize_dec_le(v___x_422_, v_x_363_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; lean_object* v___x_425_; uint8_t v___x_426_; 
v___x_424_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_421_);
v___x_425_ = lean_unsigned_to_nat(4u);
v___x_426_ = lean_nat_dec_lt(v___x_424_, v___x_425_);
lean_dec(v___x_424_);
if (v___x_426_ == 0)
{
lean_object* v_ks_427_; lean_object* v_vs_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v_ks_427_ = lean_ctor_get(v_newNode_421_, 0);
lean_inc_ref(v_ks_427_);
v_vs_428_ = lean_ctor_get(v_newNode_421_, 1);
lean_inc_ref(v_vs_428_);
lean_dec_ref(v_newNode_421_);
v___x_429_ = lean_unsigned_to_nat(0u);
v___x_430_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___closed__0);
v___x_431_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg(v_x_363_, v_ks_427_, v_vs_428_, v___x_429_, v___x_430_);
lean_dec_ref(v_vs_428_);
lean_dec_ref(v_ks_427_);
return v___x_431_;
}
else
{
return v_newNode_421_;
}
}
else
{
return v_newNode_421_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___usize(size_t v_depth_434_, lean_object* v_keys_435_, lean_object* v_vals_436_, size_t v_i_437_, lean_object* v_entries_438_){
_start:
{
size_t v___x_439_; uint8_t v___x_440_; 
v___x_439_ = lean_array_size(v_keys_435_);
v___x_440_ = lean_usize_dec_lt(v_i_437_, v___x_439_);
if (v___x_440_ == 0)
{
return v_entries_438_;
}
else
{
lean_object* v_k_441_; lean_object* v_v_442_; size_t v___x_443_; size_t v___x_444_; size_t v___x_445_; uint64_t v___x_446_; size_t v_h_447_; size_t v___x_448_; size_t v___x_449_; size_t v___x_450_; size_t v___x_451_; size_t v_h_452_; lean_object* v___x_453_; size_t v___x_454_; 
v_k_441_ = lean_array_uget_borrowed(v_keys_435_, v_i_437_);
v_v_442_ = lean_array_uget_borrowed(v_vals_436_, v_i_437_);
v___x_443_ = lean_ptr_addr(v_k_441_);
v___x_444_ = ((size_t)3ULL);
v___x_445_ = lean_usize_shift_right(v___x_443_, v___x_444_);
v___x_446_ = lean_usize_to_uint64(v___x_445_);
v_h_447_ = lean_uint64_to_usize(v___x_446_);
v___x_448_ = ((size_t)5ULL);
v___x_449_ = ((size_t)1ULL);
v___x_450_ = lean_usize_sub(v_depth_434_, v___x_449_);
v___x_451_ = lean_usize_mul(v___x_448_, v___x_450_);
v_h_452_ = lean_usize_shift_right(v_h_447_, v___x_451_);
lean_inc(v_v_442_);
lean_inc(v_k_441_);
v___x_453_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(v_entries_438_, v_h_452_, v_depth_434_, v_k_441_, v_v_442_);
v___x_454_ = lean_usize_add(v_i_437_, v___x_449_);
v_i_437_ = v___x_454_;
v_entries_438_ = v___x_453_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___usize___boxed(lean_object* v_depth_456_, lean_object* v_keys_457_, lean_object* v_vals_458_, lean_object* v_i_459_, lean_object* v_entries_460_){
_start:
{
size_t v_depth_boxed_461_; size_t v_i_boxed_462_; lean_object* v_res_463_; 
v_depth_boxed_461_ = lean_unbox_usize(v_depth_456_);
lean_dec(v_depth_456_);
v_i_boxed_462_ = lean_unbox_usize(v_i_459_);
lean_dec(v_i_459_);
v_res_463_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___usize(v_depth_boxed_461_, v_keys_457_, v_vals_458_, v_i_boxed_462_, v_entries_460_);
lean_dec_ref(v_vals_458_);
lean_dec_ref(v_keys_457_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg___boxed(lean_object* v_depth_464_, lean_object* v_keys_465_, lean_object* v_vals_466_, lean_object* v_i_467_, lean_object* v_entries_468_){
_start:
{
size_t v_depth_boxed_469_; lean_object* v_res_470_; 
v_depth_boxed_469_ = lean_unbox_usize(v_depth_464_);
lean_dec(v_depth_464_);
v_res_470_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg(v_depth_boxed_469_, v_keys_465_, v_vals_466_, v_i_467_, v_entries_468_);
lean_dec_ref(v_vals_466_);
lean_dec_ref(v_keys_465_);
return v_res_470_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg___boxed(lean_object* v_x_471_, lean_object* v_x_472_, lean_object* v_x_473_, lean_object* v_x_474_, lean_object* v_x_475_){
_start:
{
size_t v_x_5091__boxed_476_; size_t v_x_5092__boxed_477_; lean_object* v_res_478_; 
v_x_5091__boxed_476_ = lean_unbox_usize(v_x_472_);
lean_dec(v_x_472_);
v_x_5092__boxed_477_ = lean_unbox_usize(v_x_473_);
lean_dec(v_x_473_);
v_res_478_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(v_x_471_, v_x_5091__boxed_476_, v_x_5092__boxed_477_, v_x_474_, v_x_475_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(lean_object* v_x_479_, lean_object* v_x_480_, lean_object* v_x_481_){
_start:
{
size_t v___x_482_; size_t v___x_483_; size_t v___x_484_; uint64_t v___x_485_; size_t v___x_486_; size_t v___x_487_; lean_object* v___x_488_; 
v___x_482_ = lean_ptr_addr(v_x_480_);
v___x_483_ = ((size_t)3ULL);
v___x_484_ = lean_usize_shift_right(v___x_482_, v___x_483_);
v___x_485_ = lean_usize_to_uint64(v___x_484_);
v___x_486_ = lean_uint64_to_usize(v___x_485_);
v___x_487_ = ((size_t)1ULL);
v___x_488_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(v_x_479_, v___x_486_, v___x_487_, v_x_480_, v_x_481_);
return v___x_488_;
}
}
static lean_object* _init_l_Lean_Meta_Sym_getMaxFVar_x3f___closed__3(void){
_start:
{
lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_492_ = ((lean_object*)(l_Lean_Meta_Sym_getMaxFVar_x3f___closed__2));
v___x_493_ = lean_unsigned_to_nat(37u);
v___x_494_ = lean_unsigned_to_nat(52u);
v___x_495_ = ((lean_object*)(l_Lean_Meta_Sym_getMaxFVar_x3f___closed__1));
v___x_496_ = ((lean_object*)(l_Lean_Meta_Sym_getMaxFVar_x3f___closed__0));
v___x_497_ = l_mkPanicMessageWithDecl(v___x_496_, v___x_495_, v___x_494_, v___x_493_, v___x_492_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f(lean_object* v_e_498_, lean_object* v_a_499_, lean_object* v_a_500_, lean_object* v_a_501_, lean_object* v_a_502_, lean_object* v_a_503_, lean_object* v_a_504_){
_start:
{
lean_object* v___y_507_; lean_object* v___y_508_; lean_object* v___y_509_; lean_object* v___y_510_; lean_object* v___y_511_; lean_object* v___y_512_; lean_object* v___y_513_; lean_object* v___y_514_; lean_object* v_d_564_; lean_object* v_b_565_; lean_object* v___y_566_; lean_object* v___y_567_; lean_object* v___y_568_; lean_object* v___y_569_; lean_object* v___y_570_; lean_object* v___y_571_; 
switch(lean_obj_tag(v_e_498_))
{
case 1:
{
lean_object* v_fvarId_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v_fvarId_576_ = lean_ctor_get(v_e_498_, 0);
lean_inc(v_fvarId_576_);
lean_dec_ref_known(v_e_498_, 1);
v___x_577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_577_, 0, v_fvarId_576_);
v___x_578_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
return v___x_578_;
}
case 2:
{
lean_object* v_mvarId_579_; lean_object* v_a_581_; uint8_t v___x_646_; 
v_mvarId_579_ = lean_ctor_get(v_e_498_, 0);
v___x_646_ = l_Lean_Expr_hasFVar(v_e_498_);
if (v___x_646_ == 0)
{
uint8_t v___x_647_; 
v___x_647_ = l_Lean_Expr_hasMVar(v_e_498_);
if (v___x_647_ == 0)
{
lean_object* v___x_648_; lean_object* v___x_649_; 
lean_dec_ref_known(v_e_498_, 1);
v___x_648_ = lean_box(0);
v___x_649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_649_, 0, v___x_648_);
return v___x_649_;
}
else
{
goto v___jp_607_;
}
}
else
{
goto v___jp_607_;
}
v___jp_580_:
{
lean_object* v___x_582_; lean_object* v_share_583_; lean_object* v_maxFVar_584_; lean_object* v_proofInstInfo_585_; lean_object* v_proofInstInfoFVar_586_; lean_object* v_letValue_587_; lean_object* v_inferType_588_; lean_object* v_getLevel_589_; lean_object* v_congrInfo_590_; lean_object* v_defEqI_591_; lean_object* v_extensions_592_; lean_object* v_issues_593_; lean_object* v_canon_594_; lean_object* v_instanceOverrides_595_; uint8_t v_debug_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_606_; 
v___x_582_ = lean_st_ref_take(v_a_500_);
v_share_583_ = lean_ctor_get(v___x_582_, 0);
v_maxFVar_584_ = lean_ctor_get(v___x_582_, 1);
v_proofInstInfo_585_ = lean_ctor_get(v___x_582_, 2);
v_proofInstInfoFVar_586_ = lean_ctor_get(v___x_582_, 3);
v_letValue_587_ = lean_ctor_get(v___x_582_, 4);
v_inferType_588_ = lean_ctor_get(v___x_582_, 5);
v_getLevel_589_ = lean_ctor_get(v___x_582_, 6);
v_congrInfo_590_ = lean_ctor_get(v___x_582_, 7);
v_defEqI_591_ = lean_ctor_get(v___x_582_, 8);
v_extensions_592_ = lean_ctor_get(v___x_582_, 9);
v_issues_593_ = lean_ctor_get(v___x_582_, 10);
v_canon_594_ = lean_ctor_get(v___x_582_, 11);
v_instanceOverrides_595_ = lean_ctor_get(v___x_582_, 12);
v_debug_596_ = lean_ctor_get_uint8(v___x_582_, sizeof(void*)*13);
v_isSharedCheck_606_ = !lean_is_exclusive(v___x_582_);
if (v_isSharedCheck_606_ == 0)
{
v___x_598_ = v___x_582_;
v_isShared_599_ = v_isSharedCheck_606_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_instanceOverrides_595_);
lean_inc(v_canon_594_);
lean_inc(v_issues_593_);
lean_inc(v_extensions_592_);
lean_inc(v_defEqI_591_);
lean_inc(v_congrInfo_590_);
lean_inc(v_getLevel_589_);
lean_inc(v_inferType_588_);
lean_inc(v_letValue_587_);
lean_inc(v_proofInstInfoFVar_586_);
lean_inc(v_proofInstInfo_585_);
lean_inc(v_maxFVar_584_);
lean_inc(v_share_583_);
lean_dec(v___x_582_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_606_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___x_600_; lean_object* v___x_602_; 
lean_inc(v_a_581_);
v___x_600_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(v_maxFVar_584_, v_e_498_, v_a_581_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 1, v___x_600_);
v___x_602_ = v___x_598_;
goto v_reusejp_601_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_share_583_);
lean_ctor_set(v_reuseFailAlloc_605_, 1, v___x_600_);
lean_ctor_set(v_reuseFailAlloc_605_, 2, v_proofInstInfo_585_);
lean_ctor_set(v_reuseFailAlloc_605_, 3, v_proofInstInfoFVar_586_);
lean_ctor_set(v_reuseFailAlloc_605_, 4, v_letValue_587_);
lean_ctor_set(v_reuseFailAlloc_605_, 5, v_inferType_588_);
lean_ctor_set(v_reuseFailAlloc_605_, 6, v_getLevel_589_);
lean_ctor_set(v_reuseFailAlloc_605_, 7, v_congrInfo_590_);
lean_ctor_set(v_reuseFailAlloc_605_, 8, v_defEqI_591_);
lean_ctor_set(v_reuseFailAlloc_605_, 9, v_extensions_592_);
lean_ctor_set(v_reuseFailAlloc_605_, 10, v_issues_593_);
lean_ctor_set(v_reuseFailAlloc_605_, 11, v_canon_594_);
lean_ctor_set(v_reuseFailAlloc_605_, 12, v_instanceOverrides_595_);
lean_ctor_set_uint8(v_reuseFailAlloc_605_, sizeof(void*)*13, v_debug_596_);
v___x_602_ = v_reuseFailAlloc_605_;
goto v_reusejp_601_;
}
v_reusejp_601_:
{
lean_object* v___x_603_; lean_object* v___x_604_; 
v___x_603_ = lean_st_ref_put(v_a_500_, v___x_602_);
v___x_604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_604_, 0, v_a_581_);
return v___x_604_;
}
}
}
v___jp_607_:
{
lean_object* v___x_608_; lean_object* v_maxFVar_609_; lean_object* v___x_610_; 
v___x_608_ = lean_st_ref_get(v_a_500_);
v_maxFVar_609_ = lean_ctor_get(v___x_608_, 1);
lean_inc_ref(v_maxFVar_609_);
lean_dec(v___x_608_);
v___x_610_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_maxFVar_609_, v_e_498_);
lean_dec_ref(v_maxFVar_609_);
if (lean_obj_tag(v___x_610_) == 1)
{
lean_object* v_val_611_; lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_618_; 
lean_dec_ref_known(v_e_498_, 1);
v_val_611_ = lean_ctor_get(v___x_610_, 0);
v_isSharedCheck_618_ = !lean_is_exclusive(v___x_610_);
if (v_isSharedCheck_618_ == 0)
{
v___x_613_ = v___x_610_;
v_isShared_614_ = v_isSharedCheck_618_;
goto v_resetjp_612_;
}
else
{
lean_inc(v_val_611_);
lean_dec(v___x_610_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_618_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_616_; 
if (v_isShared_614_ == 0)
{
lean_ctor_set_tag(v___x_613_, 0);
v___x_616_ = v___x_613_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v_val_611_);
v___x_616_ = v_reuseFailAlloc_617_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
return v___x_616_;
}
}
}
else
{
lean_object* v___x_619_; 
lean_dec(v___x_610_);
lean_inc(v_mvarId_579_);
v___x_619_ = l_Lean_MVarId_getDecl(v_mvarId_579_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_619_) == 0)
{
lean_object* v_a_620_; lean_object* v_lctx_621_; lean_object* v_decls_622_; uint8_t v___x_623_; 
v_a_620_ = lean_ctor_get(v___x_619_, 0);
lean_inc(v_a_620_);
lean_dec_ref_known(v___x_619_, 1);
v_lctx_621_ = lean_ctor_get(v_a_620_, 1);
lean_inc_ref(v_lctx_621_);
lean_dec(v_a_620_);
v_decls_622_ = lean_ctor_get(v_lctx_621_, 1);
v___x_623_ = l_Lean_PersistentArray_isEmpty___redArg(v_decls_622_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
v___x_624_ = l_Lean_LocalContext_lastDecl(v_lctx_621_);
lean_dec_ref(v_lctx_621_);
if (lean_obj_tag(v___x_624_) == 1)
{
lean_object* v_val_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_633_; 
v_val_625_ = lean_ctor_get(v___x_624_, 0);
v_isSharedCheck_633_ = !lean_is_exclusive(v___x_624_);
if (v_isSharedCheck_633_ == 0)
{
v___x_627_ = v___x_624_;
v_isShared_628_ = v_isSharedCheck_633_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_val_625_);
lean_dec(v___x_624_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_633_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
lean_object* v___x_629_; lean_object* v___x_631_; 
v___x_629_ = l_Lean_LocalDecl_fvarId(v_val_625_);
lean_dec(v_val_625_);
if (v_isShared_628_ == 0)
{
lean_ctor_set(v___x_627_, 0, v___x_629_);
v___x_631_ = v___x_627_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v___x_629_);
v___x_631_ = v_reuseFailAlloc_632_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
v_a_581_ = v___x_631_;
goto v___jp_580_;
}
}
}
else
{
lean_object* v___x_634_; lean_object* v___x_635_; 
lean_dec(v___x_624_);
v___x_634_ = lean_obj_once(&l_Lean_Meta_Sym_getMaxFVar_x3f___closed__3, &l_Lean_Meta_Sym_getMaxFVar_x3f___closed__3_once, _init_l_Lean_Meta_Sym_getMaxFVar_x3f___closed__3);
v___x_635_ = l_panic___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__2(v___x_634_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_635_) == 0)
{
lean_object* v_a_636_; 
v_a_636_ = lean_ctor_get(v___x_635_, 0);
lean_inc(v_a_636_);
lean_dec_ref_known(v___x_635_, 1);
v_a_581_ = v_a_636_;
goto v___jp_580_;
}
else
{
lean_dec_ref_known(v_e_498_, 1);
return v___x_635_;
}
}
}
else
{
lean_object* v___x_637_; 
lean_dec_ref(v_lctx_621_);
v___x_637_ = lean_box(0);
v_a_581_ = v___x_637_;
goto v___jp_580_;
}
}
else
{
lean_object* v_a_638_; lean_object* v___x_640_; uint8_t v_isShared_641_; uint8_t v_isSharedCheck_645_; 
lean_dec_ref_known(v_e_498_, 1);
v_a_638_ = lean_ctor_get(v___x_619_, 0);
v_isSharedCheck_645_ = !lean_is_exclusive(v___x_619_);
if (v_isSharedCheck_645_ == 0)
{
v___x_640_ = v___x_619_;
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
else
{
lean_inc(v_a_638_);
lean_dec(v___x_619_);
v___x_640_ = lean_box(0);
v_isShared_641_ = v_isSharedCheck_645_;
goto v_resetjp_639_;
}
v_resetjp_639_:
{
lean_object* v___x_643_; 
if (v_isShared_641_ == 0)
{
v___x_643_ = v___x_640_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v_a_638_);
v___x_643_ = v_reuseFailAlloc_644_;
goto v_reusejp_642_;
}
v_reusejp_642_:
{
return v___x_643_;
}
}
}
}
}
}
case 5:
{
lean_object* v_fn_650_; lean_object* v_arg_651_; uint8_t v___x_701_; 
v_fn_650_ = lean_ctor_get(v_e_498_, 0);
v_arg_651_ = lean_ctor_get(v_e_498_, 1);
v___x_701_ = l_Lean_Expr_hasFVar(v_e_498_);
if (v___x_701_ == 0)
{
uint8_t v___x_702_; 
v___x_702_ = l_Lean_Expr_hasMVar(v_e_498_);
if (v___x_702_ == 0)
{
lean_object* v___x_703_; lean_object* v___x_704_; 
lean_dec_ref_known(v_e_498_, 2);
v___x_703_ = lean_box(0);
v___x_704_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_704_, 0, v___x_703_);
return v___x_704_;
}
else
{
goto v___jp_652_;
}
}
else
{
goto v___jp_652_;
}
v___jp_652_:
{
lean_object* v___x_653_; lean_object* v_maxFVar_654_; lean_object* v___x_655_; 
v___x_653_ = lean_st_ref_get(v_a_500_);
v_maxFVar_654_ = lean_ctor_get(v___x_653_, 1);
lean_inc_ref(v_maxFVar_654_);
lean_dec(v___x_653_);
v___x_655_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_maxFVar_654_, v_e_498_);
lean_dec_ref(v_maxFVar_654_);
if (lean_obj_tag(v___x_655_) == 1)
{
lean_object* v_val_656_; lean_object* v___x_658_; uint8_t v_isShared_659_; uint8_t v_isSharedCheck_663_; 
lean_dec_ref_known(v_e_498_, 2);
v_val_656_ = lean_ctor_get(v___x_655_, 0);
v_isSharedCheck_663_ = !lean_is_exclusive(v___x_655_);
if (v_isSharedCheck_663_ == 0)
{
v___x_658_ = v___x_655_;
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
else
{
lean_inc(v_val_656_);
lean_dec(v___x_655_);
v___x_658_ = lean_box(0);
v_isShared_659_ = v_isSharedCheck_663_;
goto v_resetjp_657_;
}
v_resetjp_657_:
{
lean_object* v___x_661_; 
if (v_isShared_659_ == 0)
{
lean_ctor_set_tag(v___x_658_, 0);
v___x_661_ = v___x_658_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_val_656_);
v___x_661_ = v_reuseFailAlloc_662_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
return v___x_661_;
}
}
}
else
{
lean_object* v___x_664_; 
lean_dec(v___x_655_);
lean_inc_ref(v_fn_650_);
v___x_664_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_fn_650_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_664_) == 0)
{
lean_object* v_a_665_; lean_object* v___x_666_; 
v_a_665_ = lean_ctor_get(v___x_664_, 0);
lean_inc(v_a_665_);
lean_dec_ref_known(v___x_664_, 1);
lean_inc_ref(v_arg_651_);
v___x_666_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_arg_651_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_666_) == 0)
{
lean_object* v_a_667_; lean_object* v___x_668_; 
v_a_667_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_a_667_);
lean_dec_ref_known(v___x_666_, 1);
v___x_668_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(v_a_665_, v_a_667_, v_a_501_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_668_) == 0)
{
lean_object* v_a_669_; lean_object* v___x_671_; uint8_t v_isShared_672_; uint8_t v_isSharedCheck_700_; 
v_a_669_ = lean_ctor_get(v___x_668_, 0);
v_isSharedCheck_700_ = !lean_is_exclusive(v___x_668_);
if (v_isSharedCheck_700_ == 0)
{
v___x_671_ = v___x_668_;
v_isShared_672_ = v_isSharedCheck_700_;
goto v_resetjp_670_;
}
else
{
lean_inc(v_a_669_);
lean_dec(v___x_668_);
v___x_671_ = lean_box(0);
v_isShared_672_ = v_isSharedCheck_700_;
goto v_resetjp_670_;
}
v_resetjp_670_:
{
lean_object* v___x_673_; lean_object* v_share_674_; lean_object* v_maxFVar_675_; lean_object* v_proofInstInfo_676_; lean_object* v_proofInstInfoFVar_677_; lean_object* v_letValue_678_; lean_object* v_inferType_679_; lean_object* v_getLevel_680_; lean_object* v_congrInfo_681_; lean_object* v_defEqI_682_; lean_object* v_extensions_683_; lean_object* v_issues_684_; lean_object* v_canon_685_; lean_object* v_instanceOverrides_686_; uint8_t v_debug_687_; lean_object* v___x_689_; uint8_t v_isShared_690_; uint8_t v_isSharedCheck_699_; 
v___x_673_ = lean_st_ref_take(v_a_500_);
v_share_674_ = lean_ctor_get(v___x_673_, 0);
v_maxFVar_675_ = lean_ctor_get(v___x_673_, 1);
v_proofInstInfo_676_ = lean_ctor_get(v___x_673_, 2);
v_proofInstInfoFVar_677_ = lean_ctor_get(v___x_673_, 3);
v_letValue_678_ = lean_ctor_get(v___x_673_, 4);
v_inferType_679_ = lean_ctor_get(v___x_673_, 5);
v_getLevel_680_ = lean_ctor_get(v___x_673_, 6);
v_congrInfo_681_ = lean_ctor_get(v___x_673_, 7);
v_defEqI_682_ = lean_ctor_get(v___x_673_, 8);
v_extensions_683_ = lean_ctor_get(v___x_673_, 9);
v_issues_684_ = lean_ctor_get(v___x_673_, 10);
v_canon_685_ = lean_ctor_get(v___x_673_, 11);
v_instanceOverrides_686_ = lean_ctor_get(v___x_673_, 12);
v_debug_687_ = lean_ctor_get_uint8(v___x_673_, sizeof(void*)*13);
v_isSharedCheck_699_ = !lean_is_exclusive(v___x_673_);
if (v_isSharedCheck_699_ == 0)
{
v___x_689_ = v___x_673_;
v_isShared_690_ = v_isSharedCheck_699_;
goto v_resetjp_688_;
}
else
{
lean_inc(v_instanceOverrides_686_);
lean_inc(v_canon_685_);
lean_inc(v_issues_684_);
lean_inc(v_extensions_683_);
lean_inc(v_defEqI_682_);
lean_inc(v_congrInfo_681_);
lean_inc(v_getLevel_680_);
lean_inc(v_inferType_679_);
lean_inc(v_letValue_678_);
lean_inc(v_proofInstInfoFVar_677_);
lean_inc(v_proofInstInfo_676_);
lean_inc(v_maxFVar_675_);
lean_inc(v_share_674_);
lean_dec(v___x_673_);
v___x_689_ = lean_box(0);
v_isShared_690_ = v_isSharedCheck_699_;
goto v_resetjp_688_;
}
v_resetjp_688_:
{
lean_object* v___x_691_; lean_object* v___x_693_; 
lean_inc(v_a_669_);
v___x_691_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(v_maxFVar_675_, v_e_498_, v_a_669_);
if (v_isShared_690_ == 0)
{
lean_ctor_set(v___x_689_, 1, v___x_691_);
v___x_693_ = v___x_689_;
goto v_reusejp_692_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v_share_674_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v___x_691_);
lean_ctor_set(v_reuseFailAlloc_698_, 2, v_proofInstInfo_676_);
lean_ctor_set(v_reuseFailAlloc_698_, 3, v_proofInstInfoFVar_677_);
lean_ctor_set(v_reuseFailAlloc_698_, 4, v_letValue_678_);
lean_ctor_set(v_reuseFailAlloc_698_, 5, v_inferType_679_);
lean_ctor_set(v_reuseFailAlloc_698_, 6, v_getLevel_680_);
lean_ctor_set(v_reuseFailAlloc_698_, 7, v_congrInfo_681_);
lean_ctor_set(v_reuseFailAlloc_698_, 8, v_defEqI_682_);
lean_ctor_set(v_reuseFailAlloc_698_, 9, v_extensions_683_);
lean_ctor_set(v_reuseFailAlloc_698_, 10, v_issues_684_);
lean_ctor_set(v_reuseFailAlloc_698_, 11, v_canon_685_);
lean_ctor_set(v_reuseFailAlloc_698_, 12, v_instanceOverrides_686_);
lean_ctor_set_uint8(v_reuseFailAlloc_698_, sizeof(void*)*13, v_debug_687_);
v___x_693_ = v_reuseFailAlloc_698_;
goto v_reusejp_692_;
}
v_reusejp_692_:
{
lean_object* v___x_694_; lean_object* v___x_696_; 
v___x_694_ = lean_st_ref_put(v_a_500_, v___x_693_);
if (v_isShared_672_ == 0)
{
v___x_696_ = v___x_671_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v_a_669_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_498_, 2);
return v___x_668_;
}
}
else
{
lean_dec(v_a_665_);
lean_dec_ref_known(v_e_498_, 2);
return v___x_666_;
}
}
else
{
lean_dec_ref_known(v_e_498_, 2);
return v___x_664_;
}
}
}
}
case 6:
{
lean_object* v_binderType_705_; lean_object* v_body_706_; 
v_binderType_705_ = lean_ctor_get(v_e_498_, 1);
v_body_706_ = lean_ctor_get(v_e_498_, 2);
lean_inc_ref(v_body_706_);
lean_inc_ref(v_binderType_705_);
v_d_564_ = v_binderType_705_;
v_b_565_ = v_body_706_;
v___y_566_ = v_a_499_;
v___y_567_ = v_a_500_;
v___y_568_ = v_a_501_;
v___y_569_ = v_a_502_;
v___y_570_ = v_a_503_;
v___y_571_ = v_a_504_;
goto v___jp_563_;
}
case 7:
{
lean_object* v_binderType_707_; lean_object* v_body_708_; 
v_binderType_707_ = lean_ctor_get(v_e_498_, 1);
v_body_708_ = lean_ctor_get(v_e_498_, 2);
lean_inc_ref(v_body_708_);
lean_inc_ref(v_binderType_707_);
v_d_564_ = v_binderType_707_;
v_b_565_ = v_body_708_;
v___y_566_ = v_a_499_;
v___y_567_ = v_a_500_;
v___y_568_ = v_a_501_;
v___y_569_ = v_a_502_;
v___y_570_ = v_a_503_;
v___y_571_ = v_a_504_;
goto v___jp_563_;
}
case 8:
{
lean_object* v_type_709_; lean_object* v_value_710_; lean_object* v_body_711_; uint8_t v___x_765_; 
v_type_709_ = lean_ctor_get(v_e_498_, 1);
v_value_710_ = lean_ctor_get(v_e_498_, 2);
v_body_711_ = lean_ctor_get(v_e_498_, 3);
v___x_765_ = l_Lean_Expr_hasFVar(v_e_498_);
if (v___x_765_ == 0)
{
uint8_t v___x_766_; 
v___x_766_ = l_Lean_Expr_hasMVar(v_e_498_);
if (v___x_766_ == 0)
{
lean_object* v___x_767_; lean_object* v___x_768_; 
lean_dec_ref_known(v_e_498_, 4);
v___x_767_ = lean_box(0);
v___x_768_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_768_, 0, v___x_767_);
return v___x_768_;
}
else
{
goto v___jp_712_;
}
}
else
{
goto v___jp_712_;
}
v___jp_712_:
{
lean_object* v___x_713_; lean_object* v_maxFVar_714_; lean_object* v___x_715_; 
v___x_713_ = lean_st_ref_get(v_a_500_);
v_maxFVar_714_ = lean_ctor_get(v___x_713_, 1);
lean_inc_ref(v_maxFVar_714_);
lean_dec(v___x_713_);
v___x_715_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_maxFVar_714_, v_e_498_);
lean_dec_ref(v_maxFVar_714_);
if (lean_obj_tag(v___x_715_) == 1)
{
lean_object* v_val_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_723_; 
lean_dec_ref_known(v_e_498_, 4);
v_val_716_ = lean_ctor_get(v___x_715_, 0);
v_isSharedCheck_723_ = !lean_is_exclusive(v___x_715_);
if (v_isSharedCheck_723_ == 0)
{
v___x_718_ = v___x_715_;
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_val_716_);
lean_dec(v___x_715_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_723_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_721_; 
if (v_isShared_719_ == 0)
{
lean_ctor_set_tag(v___x_718_, 0);
v___x_721_ = v___x_718_;
goto v_reusejp_720_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v_val_716_);
v___x_721_ = v_reuseFailAlloc_722_;
goto v_reusejp_720_;
}
v_reusejp_720_:
{
return v___x_721_;
}
}
}
else
{
lean_object* v___x_724_; 
lean_dec(v___x_715_);
lean_inc_ref(v_type_709_);
v___x_724_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_type_709_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_724_) == 0)
{
lean_object* v_a_725_; lean_object* v___x_726_; 
v_a_725_ = lean_ctor_get(v___x_724_, 0);
lean_inc(v_a_725_);
lean_dec_ref_known(v___x_724_, 1);
lean_inc_ref(v_value_710_);
v___x_726_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_value_710_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_726_) == 0)
{
lean_object* v_a_727_; lean_object* v___x_728_; 
v_a_727_ = lean_ctor_get(v___x_726_, 0);
lean_inc(v_a_727_);
lean_dec_ref_known(v___x_726_, 1);
v___x_728_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(v_a_725_, v_a_727_, v_a_501_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_728_) == 0)
{
lean_object* v_a_729_; lean_object* v___x_730_; 
v_a_729_ = lean_ctor_get(v___x_728_, 0);
lean_inc(v_a_729_);
lean_dec_ref_known(v___x_728_, 1);
lean_inc_ref(v_body_711_);
v___x_730_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_body_711_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_730_) == 0)
{
lean_object* v_a_731_; lean_object* v___x_732_; 
v_a_731_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_a_731_);
lean_dec_ref_known(v___x_730_, 1);
v___x_732_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(v_a_729_, v_a_731_, v_a_501_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_732_) == 0)
{
lean_object* v_a_733_; lean_object* v___x_735_; uint8_t v_isShared_736_; uint8_t v_isSharedCheck_764_; 
v_a_733_ = lean_ctor_get(v___x_732_, 0);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_732_);
if (v_isSharedCheck_764_ == 0)
{
v___x_735_ = v___x_732_;
v_isShared_736_ = v_isSharedCheck_764_;
goto v_resetjp_734_;
}
else
{
lean_inc(v_a_733_);
lean_dec(v___x_732_);
v___x_735_ = lean_box(0);
v_isShared_736_ = v_isSharedCheck_764_;
goto v_resetjp_734_;
}
v_resetjp_734_:
{
lean_object* v___x_737_; lean_object* v_share_738_; lean_object* v_maxFVar_739_; lean_object* v_proofInstInfo_740_; lean_object* v_proofInstInfoFVar_741_; lean_object* v_letValue_742_; lean_object* v_inferType_743_; lean_object* v_getLevel_744_; lean_object* v_congrInfo_745_; lean_object* v_defEqI_746_; lean_object* v_extensions_747_; lean_object* v_issues_748_; lean_object* v_canon_749_; lean_object* v_instanceOverrides_750_; uint8_t v_debug_751_; lean_object* v___x_753_; uint8_t v_isShared_754_; uint8_t v_isSharedCheck_763_; 
v___x_737_ = lean_st_ref_take(v_a_500_);
v_share_738_ = lean_ctor_get(v___x_737_, 0);
v_maxFVar_739_ = lean_ctor_get(v___x_737_, 1);
v_proofInstInfo_740_ = lean_ctor_get(v___x_737_, 2);
v_proofInstInfoFVar_741_ = lean_ctor_get(v___x_737_, 3);
v_letValue_742_ = lean_ctor_get(v___x_737_, 4);
v_inferType_743_ = lean_ctor_get(v___x_737_, 5);
v_getLevel_744_ = lean_ctor_get(v___x_737_, 6);
v_congrInfo_745_ = lean_ctor_get(v___x_737_, 7);
v_defEqI_746_ = lean_ctor_get(v___x_737_, 8);
v_extensions_747_ = lean_ctor_get(v___x_737_, 9);
v_issues_748_ = lean_ctor_get(v___x_737_, 10);
v_canon_749_ = lean_ctor_get(v___x_737_, 11);
v_instanceOverrides_750_ = lean_ctor_get(v___x_737_, 12);
v_debug_751_ = lean_ctor_get_uint8(v___x_737_, sizeof(void*)*13);
v_isSharedCheck_763_ = !lean_is_exclusive(v___x_737_);
if (v_isSharedCheck_763_ == 0)
{
v___x_753_ = v___x_737_;
v_isShared_754_ = v_isSharedCheck_763_;
goto v_resetjp_752_;
}
else
{
lean_inc(v_instanceOverrides_750_);
lean_inc(v_canon_749_);
lean_inc(v_issues_748_);
lean_inc(v_extensions_747_);
lean_inc(v_defEqI_746_);
lean_inc(v_congrInfo_745_);
lean_inc(v_getLevel_744_);
lean_inc(v_inferType_743_);
lean_inc(v_letValue_742_);
lean_inc(v_proofInstInfoFVar_741_);
lean_inc(v_proofInstInfo_740_);
lean_inc(v_maxFVar_739_);
lean_inc(v_share_738_);
lean_dec(v___x_737_);
v___x_753_ = lean_box(0);
v_isShared_754_ = v_isSharedCheck_763_;
goto v_resetjp_752_;
}
v_resetjp_752_:
{
lean_object* v___x_755_; lean_object* v___x_757_; 
lean_inc(v_a_733_);
v___x_755_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(v_maxFVar_739_, v_e_498_, v_a_733_);
if (v_isShared_754_ == 0)
{
lean_ctor_set(v___x_753_, 1, v___x_755_);
v___x_757_ = v___x_753_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_762_; 
v_reuseFailAlloc_762_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_762_, 0, v_share_738_);
lean_ctor_set(v_reuseFailAlloc_762_, 1, v___x_755_);
lean_ctor_set(v_reuseFailAlloc_762_, 2, v_proofInstInfo_740_);
lean_ctor_set(v_reuseFailAlloc_762_, 3, v_proofInstInfoFVar_741_);
lean_ctor_set(v_reuseFailAlloc_762_, 4, v_letValue_742_);
lean_ctor_set(v_reuseFailAlloc_762_, 5, v_inferType_743_);
lean_ctor_set(v_reuseFailAlloc_762_, 6, v_getLevel_744_);
lean_ctor_set(v_reuseFailAlloc_762_, 7, v_congrInfo_745_);
lean_ctor_set(v_reuseFailAlloc_762_, 8, v_defEqI_746_);
lean_ctor_set(v_reuseFailAlloc_762_, 9, v_extensions_747_);
lean_ctor_set(v_reuseFailAlloc_762_, 10, v_issues_748_);
lean_ctor_set(v_reuseFailAlloc_762_, 11, v_canon_749_);
lean_ctor_set(v_reuseFailAlloc_762_, 12, v_instanceOverrides_750_);
lean_ctor_set_uint8(v_reuseFailAlloc_762_, sizeof(void*)*13, v_debug_751_);
v___x_757_ = v_reuseFailAlloc_762_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
lean_object* v___x_758_; lean_object* v___x_760_; 
v___x_758_ = lean_st_ref_put(v_a_500_, v___x_757_);
if (v_isShared_736_ == 0)
{
v___x_760_ = v___x_735_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v_a_733_);
v___x_760_ = v_reuseFailAlloc_761_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
return v___x_760_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_498_, 4);
return v___x_732_;
}
}
else
{
lean_dec(v_a_729_);
lean_dec_ref_known(v_e_498_, 4);
return v___x_730_;
}
}
else
{
lean_dec_ref_known(v_e_498_, 4);
return v___x_728_;
}
}
else
{
lean_dec(v_a_725_);
lean_dec_ref_known(v_e_498_, 4);
return v___x_726_;
}
}
else
{
lean_dec_ref_known(v_e_498_, 4);
return v___x_724_;
}
}
}
}
case 10:
{
lean_object* v_expr_769_; uint8_t v___x_815_; 
v_expr_769_ = lean_ctor_get(v_e_498_, 1);
lean_inc_ref(v_expr_769_);
lean_dec_ref_known(v_e_498_, 2);
v___x_815_ = l_Lean_Expr_hasFVar(v_expr_769_);
if (v___x_815_ == 0)
{
uint8_t v___x_816_; 
v___x_816_ = l_Lean_Expr_hasMVar(v_expr_769_);
if (v___x_816_ == 0)
{
lean_object* v___x_817_; lean_object* v___x_818_; 
lean_dec_ref(v_expr_769_);
v___x_817_ = lean_box(0);
v___x_818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_818_, 0, v___x_817_);
return v___x_818_;
}
else
{
goto v___jp_770_;
}
}
else
{
goto v___jp_770_;
}
v___jp_770_:
{
lean_object* v___x_771_; lean_object* v_maxFVar_772_; lean_object* v___x_773_; 
v___x_771_ = lean_st_ref_get(v_a_500_);
v_maxFVar_772_ = lean_ctor_get(v___x_771_, 1);
lean_inc_ref(v_maxFVar_772_);
lean_dec(v___x_771_);
v___x_773_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_maxFVar_772_, v_expr_769_);
lean_dec_ref(v_maxFVar_772_);
if (lean_obj_tag(v___x_773_) == 1)
{
lean_object* v_val_774_; lean_object* v___x_776_; uint8_t v_isShared_777_; uint8_t v_isSharedCheck_781_; 
lean_dec_ref(v_expr_769_);
v_val_774_ = lean_ctor_get(v___x_773_, 0);
v_isSharedCheck_781_ = !lean_is_exclusive(v___x_773_);
if (v_isSharedCheck_781_ == 0)
{
v___x_776_ = v___x_773_;
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
else
{
lean_inc(v_val_774_);
lean_dec(v___x_773_);
v___x_776_ = lean_box(0);
v_isShared_777_ = v_isSharedCheck_781_;
goto v_resetjp_775_;
}
v_resetjp_775_:
{
lean_object* v___x_779_; 
if (v_isShared_777_ == 0)
{
lean_ctor_set_tag(v___x_776_, 0);
v___x_779_ = v___x_776_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_780_; 
v_reuseFailAlloc_780_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_780_, 0, v_val_774_);
v___x_779_ = v_reuseFailAlloc_780_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
return v___x_779_;
}
}
}
else
{
lean_object* v___x_782_; 
lean_dec(v___x_773_);
lean_inc_ref(v_expr_769_);
v___x_782_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_expr_769_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_782_) == 0)
{
lean_object* v_a_783_; lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_814_; 
v_a_783_ = lean_ctor_get(v___x_782_, 0);
v_isSharedCheck_814_ = !lean_is_exclusive(v___x_782_);
if (v_isSharedCheck_814_ == 0)
{
v___x_785_ = v___x_782_;
v_isShared_786_ = v_isSharedCheck_814_;
goto v_resetjp_784_;
}
else
{
lean_inc(v_a_783_);
lean_dec(v___x_782_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_814_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_787_; lean_object* v_share_788_; lean_object* v_maxFVar_789_; lean_object* v_proofInstInfo_790_; lean_object* v_proofInstInfoFVar_791_; lean_object* v_letValue_792_; lean_object* v_inferType_793_; lean_object* v_getLevel_794_; lean_object* v_congrInfo_795_; lean_object* v_defEqI_796_; lean_object* v_extensions_797_; lean_object* v_issues_798_; lean_object* v_canon_799_; lean_object* v_instanceOverrides_800_; uint8_t v_debug_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_813_; 
v___x_787_ = lean_st_ref_take(v_a_500_);
v_share_788_ = lean_ctor_get(v___x_787_, 0);
v_maxFVar_789_ = lean_ctor_get(v___x_787_, 1);
v_proofInstInfo_790_ = lean_ctor_get(v___x_787_, 2);
v_proofInstInfoFVar_791_ = lean_ctor_get(v___x_787_, 3);
v_letValue_792_ = lean_ctor_get(v___x_787_, 4);
v_inferType_793_ = lean_ctor_get(v___x_787_, 5);
v_getLevel_794_ = lean_ctor_get(v___x_787_, 6);
v_congrInfo_795_ = lean_ctor_get(v___x_787_, 7);
v_defEqI_796_ = lean_ctor_get(v___x_787_, 8);
v_extensions_797_ = lean_ctor_get(v___x_787_, 9);
v_issues_798_ = lean_ctor_get(v___x_787_, 10);
v_canon_799_ = lean_ctor_get(v___x_787_, 11);
v_instanceOverrides_800_ = lean_ctor_get(v___x_787_, 12);
v_debug_801_ = lean_ctor_get_uint8(v___x_787_, sizeof(void*)*13);
v_isSharedCheck_813_ = !lean_is_exclusive(v___x_787_);
if (v_isSharedCheck_813_ == 0)
{
v___x_803_ = v___x_787_;
v_isShared_804_ = v_isSharedCheck_813_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_instanceOverrides_800_);
lean_inc(v_canon_799_);
lean_inc(v_issues_798_);
lean_inc(v_extensions_797_);
lean_inc(v_defEqI_796_);
lean_inc(v_congrInfo_795_);
lean_inc(v_getLevel_794_);
lean_inc(v_inferType_793_);
lean_inc(v_letValue_792_);
lean_inc(v_proofInstInfoFVar_791_);
lean_inc(v_proofInstInfo_790_);
lean_inc(v_maxFVar_789_);
lean_inc(v_share_788_);
lean_dec(v___x_787_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_813_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v___x_805_; lean_object* v___x_807_; 
lean_inc(v_a_783_);
v___x_805_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(v_maxFVar_789_, v_expr_769_, v_a_783_);
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 1, v___x_805_);
v___x_807_ = v___x_803_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v_share_788_);
lean_ctor_set(v_reuseFailAlloc_812_, 1, v___x_805_);
lean_ctor_set(v_reuseFailAlloc_812_, 2, v_proofInstInfo_790_);
lean_ctor_set(v_reuseFailAlloc_812_, 3, v_proofInstInfoFVar_791_);
lean_ctor_set(v_reuseFailAlloc_812_, 4, v_letValue_792_);
lean_ctor_set(v_reuseFailAlloc_812_, 5, v_inferType_793_);
lean_ctor_set(v_reuseFailAlloc_812_, 6, v_getLevel_794_);
lean_ctor_set(v_reuseFailAlloc_812_, 7, v_congrInfo_795_);
lean_ctor_set(v_reuseFailAlloc_812_, 8, v_defEqI_796_);
lean_ctor_set(v_reuseFailAlloc_812_, 9, v_extensions_797_);
lean_ctor_set(v_reuseFailAlloc_812_, 10, v_issues_798_);
lean_ctor_set(v_reuseFailAlloc_812_, 11, v_canon_799_);
lean_ctor_set(v_reuseFailAlloc_812_, 12, v_instanceOverrides_800_);
lean_ctor_set_uint8(v_reuseFailAlloc_812_, sizeof(void*)*13, v_debug_801_);
v___x_807_ = v_reuseFailAlloc_812_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
lean_object* v___x_808_; lean_object* v___x_810_; 
v___x_808_ = lean_st_ref_put(v_a_500_, v___x_807_);
if (v_isShared_786_ == 0)
{
v___x_810_ = v___x_785_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v_a_783_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
return v___x_810_;
}
}
}
}
}
else
{
lean_dec_ref(v_expr_769_);
return v___x_782_;
}
}
}
}
case 11:
{
lean_object* v_struct_819_; uint8_t v___x_865_; 
v_struct_819_ = lean_ctor_get(v_e_498_, 2);
v___x_865_ = l_Lean_Expr_hasFVar(v_e_498_);
if (v___x_865_ == 0)
{
uint8_t v___x_866_; 
v___x_866_ = l_Lean_Expr_hasMVar(v_e_498_);
if (v___x_866_ == 0)
{
lean_object* v___x_867_; lean_object* v___x_868_; 
lean_dec_ref_known(v_e_498_, 3);
v___x_867_ = lean_box(0);
v___x_868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_868_, 0, v___x_867_);
return v___x_868_;
}
else
{
goto v___jp_820_;
}
}
else
{
goto v___jp_820_;
}
v___jp_820_:
{
lean_object* v___x_821_; lean_object* v_maxFVar_822_; lean_object* v___x_823_; 
v___x_821_ = lean_st_ref_get(v_a_500_);
v_maxFVar_822_ = lean_ctor_get(v___x_821_, 1);
lean_inc_ref(v_maxFVar_822_);
lean_dec(v___x_821_);
v___x_823_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_maxFVar_822_, v_e_498_);
lean_dec_ref(v_maxFVar_822_);
if (lean_obj_tag(v___x_823_) == 1)
{
lean_object* v_val_824_; lean_object* v___x_826_; uint8_t v_isShared_827_; uint8_t v_isSharedCheck_831_; 
lean_dec_ref_known(v_e_498_, 3);
v_val_824_ = lean_ctor_get(v___x_823_, 0);
v_isSharedCheck_831_ = !lean_is_exclusive(v___x_823_);
if (v_isSharedCheck_831_ == 0)
{
v___x_826_ = v___x_823_;
v_isShared_827_ = v_isSharedCheck_831_;
goto v_resetjp_825_;
}
else
{
lean_inc(v_val_824_);
lean_dec(v___x_823_);
v___x_826_ = lean_box(0);
v_isShared_827_ = v_isSharedCheck_831_;
goto v_resetjp_825_;
}
v_resetjp_825_:
{
lean_object* v___x_829_; 
if (v_isShared_827_ == 0)
{
lean_ctor_set_tag(v___x_826_, 0);
v___x_829_ = v___x_826_;
goto v_reusejp_828_;
}
else
{
lean_object* v_reuseFailAlloc_830_; 
v_reuseFailAlloc_830_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_830_, 0, v_val_824_);
v___x_829_ = v_reuseFailAlloc_830_;
goto v_reusejp_828_;
}
v_reusejp_828_:
{
return v___x_829_;
}
}
}
else
{
lean_object* v___x_832_; 
lean_dec(v___x_823_);
lean_inc_ref(v_struct_819_);
v___x_832_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_struct_819_, v_a_499_, v_a_500_, v_a_501_, v_a_502_, v_a_503_, v_a_504_);
if (lean_obj_tag(v___x_832_) == 0)
{
lean_object* v_a_833_; lean_object* v___x_835_; uint8_t v_isShared_836_; uint8_t v_isSharedCheck_864_; 
v_a_833_ = lean_ctor_get(v___x_832_, 0);
v_isSharedCheck_864_ = !lean_is_exclusive(v___x_832_);
if (v_isSharedCheck_864_ == 0)
{
v___x_835_ = v___x_832_;
v_isShared_836_ = v_isSharedCheck_864_;
goto v_resetjp_834_;
}
else
{
lean_inc(v_a_833_);
lean_dec(v___x_832_);
v___x_835_ = lean_box(0);
v_isShared_836_ = v_isSharedCheck_864_;
goto v_resetjp_834_;
}
v_resetjp_834_:
{
lean_object* v___x_837_; lean_object* v_share_838_; lean_object* v_maxFVar_839_; lean_object* v_proofInstInfo_840_; lean_object* v_proofInstInfoFVar_841_; lean_object* v_letValue_842_; lean_object* v_inferType_843_; lean_object* v_getLevel_844_; lean_object* v_congrInfo_845_; lean_object* v_defEqI_846_; lean_object* v_extensions_847_; lean_object* v_issues_848_; lean_object* v_canon_849_; lean_object* v_instanceOverrides_850_; uint8_t v_debug_851_; lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_863_; 
v___x_837_ = lean_st_ref_take(v_a_500_);
v_share_838_ = lean_ctor_get(v___x_837_, 0);
v_maxFVar_839_ = lean_ctor_get(v___x_837_, 1);
v_proofInstInfo_840_ = lean_ctor_get(v___x_837_, 2);
v_proofInstInfoFVar_841_ = lean_ctor_get(v___x_837_, 3);
v_letValue_842_ = lean_ctor_get(v___x_837_, 4);
v_inferType_843_ = lean_ctor_get(v___x_837_, 5);
v_getLevel_844_ = lean_ctor_get(v___x_837_, 6);
v_congrInfo_845_ = lean_ctor_get(v___x_837_, 7);
v_defEqI_846_ = lean_ctor_get(v___x_837_, 8);
v_extensions_847_ = lean_ctor_get(v___x_837_, 9);
v_issues_848_ = lean_ctor_get(v___x_837_, 10);
v_canon_849_ = lean_ctor_get(v___x_837_, 11);
v_instanceOverrides_850_ = lean_ctor_get(v___x_837_, 12);
v_debug_851_ = lean_ctor_get_uint8(v___x_837_, sizeof(void*)*13);
v_isSharedCheck_863_ = !lean_is_exclusive(v___x_837_);
if (v_isSharedCheck_863_ == 0)
{
v___x_853_ = v___x_837_;
v_isShared_854_ = v_isSharedCheck_863_;
goto v_resetjp_852_;
}
else
{
lean_inc(v_instanceOverrides_850_);
lean_inc(v_canon_849_);
lean_inc(v_issues_848_);
lean_inc(v_extensions_847_);
lean_inc(v_defEqI_846_);
lean_inc(v_congrInfo_845_);
lean_inc(v_getLevel_844_);
lean_inc(v_inferType_843_);
lean_inc(v_letValue_842_);
lean_inc(v_proofInstInfoFVar_841_);
lean_inc(v_proofInstInfo_840_);
lean_inc(v_maxFVar_839_);
lean_inc(v_share_838_);
lean_dec(v___x_837_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_863_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v___x_855_; lean_object* v___x_857_; 
lean_inc(v_a_833_);
v___x_855_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(v_maxFVar_839_, v_e_498_, v_a_833_);
if (v_isShared_854_ == 0)
{
lean_ctor_set(v___x_853_, 1, v___x_855_);
v___x_857_ = v___x_853_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_862_; 
v_reuseFailAlloc_862_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_862_, 0, v_share_838_);
lean_ctor_set(v_reuseFailAlloc_862_, 1, v___x_855_);
lean_ctor_set(v_reuseFailAlloc_862_, 2, v_proofInstInfo_840_);
lean_ctor_set(v_reuseFailAlloc_862_, 3, v_proofInstInfoFVar_841_);
lean_ctor_set(v_reuseFailAlloc_862_, 4, v_letValue_842_);
lean_ctor_set(v_reuseFailAlloc_862_, 5, v_inferType_843_);
lean_ctor_set(v_reuseFailAlloc_862_, 6, v_getLevel_844_);
lean_ctor_set(v_reuseFailAlloc_862_, 7, v_congrInfo_845_);
lean_ctor_set(v_reuseFailAlloc_862_, 8, v_defEqI_846_);
lean_ctor_set(v_reuseFailAlloc_862_, 9, v_extensions_847_);
lean_ctor_set(v_reuseFailAlloc_862_, 10, v_issues_848_);
lean_ctor_set(v_reuseFailAlloc_862_, 11, v_canon_849_);
lean_ctor_set(v_reuseFailAlloc_862_, 12, v_instanceOverrides_850_);
lean_ctor_set_uint8(v_reuseFailAlloc_862_, sizeof(void*)*13, v_debug_851_);
v___x_857_ = v_reuseFailAlloc_862_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
lean_object* v___x_858_; lean_object* v___x_860_; 
v___x_858_ = lean_st_ref_put(v_a_500_, v___x_857_);
if (v_isShared_836_ == 0)
{
v___x_860_ = v___x_835_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v_a_833_);
v___x_860_ = v_reuseFailAlloc_861_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
return v___x_860_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_e_498_, 3);
return v___x_832_;
}
}
}
}
default: 
{
lean_object* v___x_869_; lean_object* v___x_870_; 
lean_dec_ref(v_e_498_);
v___x_869_ = lean_box(0);
v___x_870_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_870_, 0, v___x_869_);
return v___x_870_;
}
}
v___jp_506_:
{
lean_object* v___x_515_; lean_object* v_maxFVar_516_; lean_object* v___x_517_; 
v___x_515_ = lean_st_ref_get(v___y_514_);
v_maxFVar_516_ = lean_ctor_get(v___x_515_, 1);
lean_inc_ref(v_maxFVar_516_);
lean_dec(v___x_515_);
v___x_517_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_maxFVar_516_, v_e_498_);
lean_dec_ref(v_maxFVar_516_);
if (lean_obj_tag(v___x_517_) == 1)
{
lean_object* v_val_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_525_; 
lean_dec_ref(v___y_513_);
lean_dec_ref(v___y_508_);
lean_dec_ref(v_e_498_);
v_val_518_ = lean_ctor_get(v___x_517_, 0);
v_isSharedCheck_525_ = !lean_is_exclusive(v___x_517_);
if (v_isSharedCheck_525_ == 0)
{
v___x_520_ = v___x_517_;
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_val_518_);
lean_dec(v___x_517_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_525_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v___x_523_; 
if (v_isShared_521_ == 0)
{
lean_ctor_set_tag(v___x_520_, 0);
v___x_523_ = v___x_520_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_val_518_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
}
else
{
lean_object* v___x_526_; 
lean_dec(v___x_517_);
v___x_526_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v___y_513_, v___y_507_, v___y_514_, v___y_509_, v___y_511_, v___y_510_, v___y_512_);
if (lean_obj_tag(v___x_526_) == 0)
{
lean_object* v_a_527_; lean_object* v___x_528_; 
v_a_527_ = lean_ctor_get(v___x_526_, 0);
lean_inc(v_a_527_);
lean_dec_ref_known(v___x_526_, 1);
v___x_528_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v___y_508_, v___y_507_, v___y_514_, v___y_509_, v___y_511_, v___y_510_, v___y_512_);
if (lean_obj_tag(v___x_528_) == 0)
{
lean_object* v_a_529_; lean_object* v___x_530_; 
v_a_529_ = lean_ctor_get(v___x_528_, 0);
lean_inc(v_a_529_);
lean_dec_ref_known(v___x_528_, 1);
v___x_530_ = l___private_Lean_Meta_Sym_MaxFVar_0__Lean_Meta_Sym_max___redArg(v_a_527_, v_a_529_, v___y_509_, v___y_510_, v___y_512_);
if (lean_obj_tag(v___x_530_) == 0)
{
lean_object* v_a_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_562_; 
v_a_531_ = lean_ctor_get(v___x_530_, 0);
v_isSharedCheck_562_ = !lean_is_exclusive(v___x_530_);
if (v_isSharedCheck_562_ == 0)
{
v___x_533_ = v___x_530_;
v_isShared_534_ = v_isSharedCheck_562_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_a_531_);
lean_dec(v___x_530_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_562_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v___x_535_; lean_object* v_share_536_; lean_object* v_maxFVar_537_; lean_object* v_proofInstInfo_538_; lean_object* v_proofInstInfoFVar_539_; lean_object* v_letValue_540_; lean_object* v_inferType_541_; lean_object* v_getLevel_542_; lean_object* v_congrInfo_543_; lean_object* v_defEqI_544_; lean_object* v_extensions_545_; lean_object* v_issues_546_; lean_object* v_canon_547_; lean_object* v_instanceOverrides_548_; uint8_t v_debug_549_; lean_object* v___x_551_; uint8_t v_isShared_552_; uint8_t v_isSharedCheck_561_; 
v___x_535_ = lean_st_ref_take(v___y_514_);
v_share_536_ = lean_ctor_get(v___x_535_, 0);
v_maxFVar_537_ = lean_ctor_get(v___x_535_, 1);
v_proofInstInfo_538_ = lean_ctor_get(v___x_535_, 2);
v_proofInstInfoFVar_539_ = lean_ctor_get(v___x_535_, 3);
v_letValue_540_ = lean_ctor_get(v___x_535_, 4);
v_inferType_541_ = lean_ctor_get(v___x_535_, 5);
v_getLevel_542_ = lean_ctor_get(v___x_535_, 6);
v_congrInfo_543_ = lean_ctor_get(v___x_535_, 7);
v_defEqI_544_ = lean_ctor_get(v___x_535_, 8);
v_extensions_545_ = lean_ctor_get(v___x_535_, 9);
v_issues_546_ = lean_ctor_get(v___x_535_, 10);
v_canon_547_ = lean_ctor_get(v___x_535_, 11);
v_instanceOverrides_548_ = lean_ctor_get(v___x_535_, 12);
v_debug_549_ = lean_ctor_get_uint8(v___x_535_, sizeof(void*)*13);
v_isSharedCheck_561_ = !lean_is_exclusive(v___x_535_);
if (v_isSharedCheck_561_ == 0)
{
v___x_551_ = v___x_535_;
v_isShared_552_ = v_isSharedCheck_561_;
goto v_resetjp_550_;
}
else
{
lean_inc(v_instanceOverrides_548_);
lean_inc(v_canon_547_);
lean_inc(v_issues_546_);
lean_inc(v_extensions_545_);
lean_inc(v_defEqI_544_);
lean_inc(v_congrInfo_543_);
lean_inc(v_getLevel_542_);
lean_inc(v_inferType_541_);
lean_inc(v_letValue_540_);
lean_inc(v_proofInstInfoFVar_539_);
lean_inc(v_proofInstInfo_538_);
lean_inc(v_maxFVar_537_);
lean_inc(v_share_536_);
lean_dec(v___x_535_);
v___x_551_ = lean_box(0);
v_isShared_552_ = v_isSharedCheck_561_;
goto v_resetjp_550_;
}
v_resetjp_550_:
{
lean_object* v___x_553_; lean_object* v___x_555_; 
lean_inc(v_a_531_);
v___x_553_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(v_maxFVar_537_, v_e_498_, v_a_531_);
if (v_isShared_552_ == 0)
{
lean_ctor_set(v___x_551_, 1, v___x_553_);
v___x_555_ = v___x_551_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_560_; 
v_reuseFailAlloc_560_ = lean_alloc_ctor(0, 13, 1);
lean_ctor_set(v_reuseFailAlloc_560_, 0, v_share_536_);
lean_ctor_set(v_reuseFailAlloc_560_, 1, v___x_553_);
lean_ctor_set(v_reuseFailAlloc_560_, 2, v_proofInstInfo_538_);
lean_ctor_set(v_reuseFailAlloc_560_, 3, v_proofInstInfoFVar_539_);
lean_ctor_set(v_reuseFailAlloc_560_, 4, v_letValue_540_);
lean_ctor_set(v_reuseFailAlloc_560_, 5, v_inferType_541_);
lean_ctor_set(v_reuseFailAlloc_560_, 6, v_getLevel_542_);
lean_ctor_set(v_reuseFailAlloc_560_, 7, v_congrInfo_543_);
lean_ctor_set(v_reuseFailAlloc_560_, 8, v_defEqI_544_);
lean_ctor_set(v_reuseFailAlloc_560_, 9, v_extensions_545_);
lean_ctor_set(v_reuseFailAlloc_560_, 10, v_issues_546_);
lean_ctor_set(v_reuseFailAlloc_560_, 11, v_canon_547_);
lean_ctor_set(v_reuseFailAlloc_560_, 12, v_instanceOverrides_548_);
lean_ctor_set_uint8(v_reuseFailAlloc_560_, sizeof(void*)*13, v_debug_549_);
v___x_555_ = v_reuseFailAlloc_560_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
lean_object* v___x_556_; lean_object* v___x_558_; 
v___x_556_ = lean_st_ref_put(v___y_514_, v___x_555_);
if (v_isShared_534_ == 0)
{
v___x_558_ = v___x_533_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_a_531_);
v___x_558_ = v_reuseFailAlloc_559_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
return v___x_558_;
}
}
}
}
}
else
{
lean_dec_ref(v_e_498_);
return v___x_530_;
}
}
else
{
lean_dec(v_a_527_);
lean_dec_ref(v_e_498_);
return v___x_528_;
}
}
else
{
lean_dec_ref(v___y_508_);
lean_dec_ref(v_e_498_);
return v___x_526_;
}
}
}
v___jp_563_:
{
uint8_t v___x_572_; 
v___x_572_ = l_Lean_Expr_hasFVar(v_e_498_);
if (v___x_572_ == 0)
{
uint8_t v___x_573_; 
v___x_573_ = l_Lean_Expr_hasMVar(v_e_498_);
if (v___x_573_ == 0)
{
lean_object* v___x_574_; lean_object* v___x_575_; 
lean_dec_ref(v_b_565_);
lean_dec_ref(v_d_564_);
lean_dec_ref(v_e_498_);
v___x_574_ = lean_box(0);
v___x_575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_575_, 0, v___x_574_);
return v___x_575_;
}
else
{
v___y_507_ = v___y_566_;
v___y_508_ = v_b_565_;
v___y_509_ = v___y_568_;
v___y_510_ = v___y_570_;
v___y_511_ = v___y_569_;
v___y_512_ = v___y_571_;
v___y_513_ = v_d_564_;
v___y_514_ = v___y_567_;
goto v___jp_506_;
}
}
else
{
v___y_507_ = v___y_566_;
v___y_508_ = v_b_565_;
v___y_509_ = v___y_568_;
v___y_510_ = v___y_570_;
v___y_511_ = v___y_569_;
v___y_512_ = v___y_571_;
v___y_513_ = v_d_564_;
v___y_514_ = v___y_567_;
goto v___jp_506_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Sym_getMaxFVar_x3f___boxed(lean_object* v_e_871_, lean_object* v_a_872_, lean_object* v_a_873_, lean_object* v_a_874_, lean_object* v_a_875_, lean_object* v_a_876_, lean_object* v_a_877_, lean_object* v_a_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Lean_Meta_Sym_getMaxFVar_x3f(v_e_871_, v_a_872_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_);
lean_dec(v_a_877_);
lean_dec_ref(v_a_876_);
lean_dec(v_a_875_);
lean_dec_ref(v_a_874_);
lean_dec(v_a_873_);
lean_dec_ref(v_a_872_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0(lean_object* v_00_u03b2_880_, lean_object* v_x_881_, lean_object* v_x_882_){
_start:
{
lean_object* v___x_883_; 
v___x_883_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___redArg(v_x_881_, v_x_882_);
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0___boxed(lean_object* v_00_u03b2_884_, lean_object* v_x_885_, lean_object* v_x_886_){
_start:
{
lean_object* v_res_887_; 
v_res_887_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0(v_00_u03b2_884_, v_x_885_, v_x_886_);
lean_dec_ref(v_x_886_);
lean_dec_ref(v_x_885_);
return v_res_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1(lean_object* v_00_u03b2_888_, lean_object* v_x_889_, lean_object* v_x_890_, lean_object* v_x_891_){
_start:
{
lean_object* v___x_892_; 
v___x_892_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1___redArg(v_x_889_, v_x_890_, v_x_891_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0(lean_object* v_00_u03b2_893_, lean_object* v_x_894_, size_t v_x_895_, lean_object* v_x_896_){
_start:
{
lean_object* v___x_897_; 
v___x_897_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___redArg(v_x_894_, v_x_895_, v_x_896_);
return v___x_897_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_898_, lean_object* v_x_899_, lean_object* v_x_900_, lean_object* v_x_901_){
_start:
{
size_t v_x_5897__boxed_902_; lean_object* v_res_903_; 
v_x_5897__boxed_902_ = lean_unbox_usize(v_x_900_);
lean_dec(v_x_900_);
v_res_903_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0(v_00_u03b2_898_, v_x_899_, v_x_5897__boxed_902_, v_x_901_);
lean_dec_ref(v_x_901_);
lean_dec_ref(v_x_899_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2(lean_object* v_00_u03b2_904_, lean_object* v_x_905_, size_t v_x_906_, size_t v_x_907_, lean_object* v_x_908_, lean_object* v_x_909_){
_start:
{
lean_object* v___x_910_; 
v___x_910_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___redArg(v_x_905_, v_x_906_, v_x_907_, v_x_908_, v_x_909_);
return v___x_910_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2___boxed(lean_object* v_00_u03b2_911_, lean_object* v_x_912_, lean_object* v_x_913_, lean_object* v_x_914_, lean_object* v_x_915_, lean_object* v_x_916_){
_start:
{
size_t v_x_5908__boxed_917_; size_t v_x_5909__boxed_918_; lean_object* v_res_919_; 
v_x_5908__boxed_917_ = lean_unbox_usize(v_x_913_);
lean_dec(v_x_913_);
v_x_5909__boxed_918_ = lean_unbox_usize(v_x_914_);
lean_dec(v_x_914_);
v_res_919_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2(v_00_u03b2_911_, v_x_912_, v_x_5908__boxed_917_, v_x_5909__boxed_918_, v_x_915_, v_x_916_);
return v_res_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_920_, lean_object* v_keys_921_, lean_object* v_vals_922_, lean_object* v_heq_923_, lean_object* v_i_924_, lean_object* v_k_925_){
_start:
{
lean_object* v___x_926_; 
v___x_926_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___redArg(v_keys_921_, v_vals_922_, v_i_924_, v_k_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_927_, lean_object* v_keys_928_, lean_object* v_vals_929_, lean_object* v_heq_930_, lean_object* v_i_931_, lean_object* v_k_932_){
_start:
{
lean_object* v_res_933_; 
v_res_933_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__0_spec__0_spec__2(v_00_u03b2_927_, v_keys_928_, v_vals_929_, v_heq_930_, v_i_931_, v_k_932_);
lean_dec_ref(v_k_932_);
lean_dec_ref(v_vals_929_);
lean_dec_ref(v_keys_928_);
return v_res_933_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_934_, lean_object* v_n_935_, lean_object* v_k_936_, lean_object* v_v_937_){
_start:
{
lean_object* v___x_938_; 
v___x_938_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5___redArg(v_n_935_, v_k_936_, v_v_937_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6(lean_object* v_00_u03b2_939_, size_t v_depth_940_, lean_object* v_keys_941_, lean_object* v_vals_942_, lean_object* v_heq_943_, lean_object* v_i_944_, lean_object* v_entries_945_){
_start:
{
lean_object* v___x_946_; 
v___x_946_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___redArg(v_depth_940_, v_keys_941_, v_vals_942_, v_i_944_, v_entries_945_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6___boxed(lean_object* v_00_u03b2_947_, lean_object* v_depth_948_, lean_object* v_keys_949_, lean_object* v_vals_950_, lean_object* v_heq_951_, lean_object* v_i_952_, lean_object* v_entries_953_){
_start:
{
size_t v_depth_boxed_954_; lean_object* v_res_955_; 
v_depth_boxed_954_ = lean_unbox_usize(v_depth_948_);
lean_dec(v_depth_948_);
v_res_955_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__6(v_00_u03b2_947_, v_depth_boxed_954_, v_keys_949_, v_vals_950_, v_heq_951_, v_i_952_, v_entries_953_);
lean_dec_ref(v_vals_950_);
lean_dec_ref(v_keys_949_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6(lean_object* v_00_u03b2_956_, lean_object* v_x_957_, lean_object* v_x_958_, lean_object* v_x_959_, lean_object* v_x_960_){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Sym_getMaxFVar_x3f_spec__1_spec__2_spec__5_spec__6___redArg(v_x_957_, v_x_958_, v_x_959_, v_x_960_);
return v___x_961_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Sym_MaxFVar(uint8_t builtin) {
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
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Sym_MaxFVar(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sym_SymM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Sym_MaxFVar(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sym_SymM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_MaxFVar(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Sym_MaxFVar(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Sym_MaxFVar(builtin);
}
#ifdef __cplusplus
}
#endif
