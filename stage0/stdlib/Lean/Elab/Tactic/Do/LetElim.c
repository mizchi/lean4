// Lean compiler output
// Module: Lean.Elab.Tactic.Do.LetElim
// Imports: public import Lean.Meta.Tactic.Simp import Init.Omega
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
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
lean_object* l_Lean_LocalDecl_type(lean_object*);
lean_object* l_Lean_LocalDecl_value_x3f(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_land(size_t, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_KVMap_setNat(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_KVMap_mergeBy(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_setType(lean_object*, lean_object*);
lean_object* l_Lean_LocalDecl_setValue(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint64_t l_Lean_instHashableMVarId_hash(lean_object*);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_instBEqMVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint64_t l_Lean_ExprStructEq_hash(lean_object*);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_maxRecDepthErrorMessage;
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedLocalDecl_default;
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
lean_object* l_Lean_KVMap_getNat(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_Simp_isOfNatNatLit(lean_object*);
uint8_t l_Lean_Meta_Simp_isOfScientificLit(lean_object*);
uint8_t l_Lean_Meta_Simp_isCharLit(lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_expr_instantiate1(lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_checkSystem(lean_object*, lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkForallFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLambdaFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkLetFVars(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_getAppNumArgs(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAppN(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getFunInfoNArgs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_isConst(lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getType(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_replaceFVars(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MVarId_getTag(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_mvarId_x21(lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Lean_MVarId_tryClear(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_ofFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_instBEqUses_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_instBEqUses_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Do_instBEqUses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Do_instBEqUses_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Do_instBEqUses___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_instBEqUses___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Do_instBEqUses = (const lean_object*)&l_Lean_Elab_Tactic_Do_instBEqUses___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_instOrdUses_ord(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_instOrdUses_ord___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Do_instOrdUses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Do_instOrdUses_ord___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Do_instOrdUses___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_instOrdUses___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Do_instOrdUses = (const lean_object*)&l_Lean_Elab_Tactic_Do_instOrdUses___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_instInhabitedUses_default;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_instInhabitedUses;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_Uses_add(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_add___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_toNat(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_toNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_Uses_fromNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_fromNat___boxed(lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Do_instAddUses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Do_Uses_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Do_instAddUses___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_instAddUses___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Do_instAddUses = (const lean_object*)&l_Lean_Elab_Tactic_Do_instAddUses___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_FVarUses_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_FVarUses_add___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Do_instAddFVarUses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Do_FVarUses_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Do_instAddFVarUses___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_instAddFVarUses___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Elab_Tactic_Do_instAddFVarUses = (const lean_object*)&l_Lean_Elab_Tactic_Do_instAddFVarUses___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_none_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_none_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_none_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_some_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_some_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_some_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__1_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__2_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__3 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__3_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4_value;
static const lean_array_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__5 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__5_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__6 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__6_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value_aux_0),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value_aux_1),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value_aux_2),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__8 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__8_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__9 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__9_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "tacticGet_elem_tactic"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__10 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__10_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(141, 31, 109, 153, 11, 229, 201, 51)}};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__11 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__11_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "get_elem_tactic"};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__12 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__12_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__13;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__14;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__15;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__16;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__17;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__18;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__19;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__20;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__21;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1;
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_BVarUses_single___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_Tactic_Do_BVarUses_pop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_pop___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_pop___closed__0_value;
LEAN_EXPORT lean_struct_u8_o l_Lean_Elab_Tactic_Do_BVarUses_pop___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_pop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_pop___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_pop___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_Tactic_Do_BVarUses_add___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_Tactic_Do_BVarUses_add___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_BVarUses_add___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_add___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_add(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_add___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_instAddBVarUses(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_over1Of2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_over1Of2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_addMData___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_addMData___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Do_addMData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Do_addMData___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Do_addMData___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_addMData___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_addMData(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Elab_Tactic_Do_LetElim_0__Lean_Elab_Tactic_Do_okToDup(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Do_LetElim_0__Lean_Elab_Tactic_Do_okToDup___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Do_countUsesDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Do_countUsesDecl___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__0_value;
static const lean_string_object l_Lean_Elab_Tactic_Do_countUsesDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "uses"};
static const lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___closed__1 = (const lean_object*)&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__1_value;
static const lean_ctor_object l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__1_value),LEAN_SCALAR_PTR_LITERAL(183, 67, 224, 192, 49, 118, 23, 147)}};
static const lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_countUsesDecl___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___closed__3;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4;
static const lean_string_object l_Lean_Elab_Tactic_Do_countUses___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "BVar index out of bounds: "};
static const lean_object* l_Lean_Elab_Tactic_Do_countUses___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_countUses___closed__0_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_countUses___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_countUses___closed__1;
static const lean_string_object l_Lean_Elab_Tactic_Do_countUses___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " >= "};
static const lean_object* l_Lean_Elab_Tactic_Do_countUses___closed__2 = (const lean_object*)&l_Lean_Elab_Tactic_Do_countUses___closed__2_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_countUses___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_countUses___closed__3;
static const lean_string_object l_Lean_Elab_Tactic_Do_countUses___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "failed"};
static const lean_object* l_Lean_Elab_Tactic_Do_countUses___closed__4 = (const lean_object*)&l_Lean_Elab_Tactic_Do_countUses___closed__4_value;
static lean_once_cell_t l_Lean_Elab_Tactic_Do_countUses___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Elab_Tactic_Do_countUses___closed__5;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2_spec__5(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesLCtx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesLCtx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3(size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_doNotDup(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_doNotDup___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "runtime"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__0 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__0_value;
static const lean_string_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "maxRecDepth"};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__1 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__1_value;
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 128, 123, 132, 117, 90, 116, 101)}};
static const lean_ctor_object l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__2_value_aux_0),((lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(88, 230, 219, 180, 63, 89, 202, 3)}};
static const lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__2 = (const lean_object*)&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__2_value;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__3;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__4;
static lean_once_cell_t l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17_spec__18___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__17___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "transform"};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___closed__0_value;
static const lean_array_object l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__1(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__8(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5(lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__0;
static lean_once_cell_t l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__1;
static lean_once_cell_t l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Elab_Tactic_Do_elimLetsCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_Tactic_Do_elimLetsCore___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_elimLetsCore___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17_spec__18(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__2(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Do_elimLets_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Do_elimLets_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_Tactic_Do_elimLets___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___closed__0_value),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___closed__0_value)}};
static const lean_object* l_Lean_Elab_Tactic_Do_elimLets___lam__0___closed__0 = (const lean_object*)&l_Lean_Elab_Tactic_Do_elimLets___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_Elab_Tactic_Do_Uses_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_Elab_Tactic_Do_Uses_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_Elab_Tactic_Do_Uses_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim___redArg(lean_object* v_zero_22_){
_start:
{
lean_inc(v_zero_22_);
return v_zero_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim___redArg___boxed(lean_object* v_zero_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Elab_Tactic_Do_Uses_zero_elim___redArg(v_zero_23_);
lean_dec(v_zero_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_zero_28_){
_start:
{
lean_inc(v_zero_28_);
return v_zero_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_zero_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_zero_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_Elab_Tactic_Do_Uses_zero_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_zero_32_);
lean_dec(v_zero_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim___redArg(lean_object* v_one_35_){
_start:
{
lean_inc(v_one_35_);
return v_one_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim___redArg___boxed(lean_object* v_one_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Elab_Tactic_Do_Uses_one_elim___redArg(v_one_36_);
lean_dec(v_one_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_one_41_){
_start:
{
lean_inc(v_one_41_);
return v_one_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_one_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_one_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_Elab_Tactic_Do_Uses_one_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_one_45_);
lean_dec(v_one_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim___redArg(lean_object* v_many_48_){
_start:
{
lean_inc(v_many_48_);
return v_many_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim___redArg___boxed(lean_object* v_many_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_Elab_Tactic_Do_Uses_many_elim___redArg(v_many_49_);
lean_dec(v_many_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_many_54_){
_start:
{
lean_inc(v_many_54_);
return v_many_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_many_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_many_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_Elab_Tactic_Do_Uses_many_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_many_58_);
lean_dec(v_many_58_);
return v_res_60_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_instBEqUses_beq(uint8_t v_x_61_, uint8_t v_y_62_){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_63_ = lean_box(v_x_61_);
v___x_64_ = lean_obj_tag_nat(v___x_63_);
lean_dec(v___x_63_);
v___x_65_ = lean_box(v_y_62_);
v___x_66_ = lean_obj_tag_nat(v___x_65_);
lean_dec(v___x_65_);
v___x_67_ = lean_nat_dec_eq(v___x_64_, v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_instBEqUses_beq___boxed(lean_object* v_x_68_, lean_object* v_y_69_){
_start:
{
uint8_t v_x_24__boxed_70_; uint8_t v_y_25__boxed_71_; uint8_t v_res_72_; lean_object* v_r_73_; 
v_x_24__boxed_70_ = lean_unbox(v_x_68_);
v_y_25__boxed_71_ = lean_unbox(v_y_69_);
v_res_72_ = l_Lean_Elab_Tactic_Do_instBEqUses_beq(v_x_24__boxed_70_, v_y_25__boxed_71_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_instOrdUses_ord(uint8_t v_x_76_, uint8_t v_y_77_){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; 
v___x_78_ = lean_box(v_x_76_);
v___x_79_ = lean_obj_tag_nat(v___x_78_);
lean_dec(v___x_78_);
v___x_80_ = lean_box(v_y_77_);
v___x_81_ = lean_obj_tag_nat(v___x_80_);
lean_dec(v___x_80_);
v___x_82_ = lean_nat_dec_lt(v___x_79_, v___x_81_);
if (v___x_82_ == 0)
{
uint8_t v___x_83_; 
v___x_83_ = lean_nat_dec_eq(v___x_79_, v___x_81_);
if (v___x_83_ == 0)
{
uint8_t v___x_84_; 
v___x_84_ = 2;
return v___x_84_;
}
else
{
uint8_t v___x_85_; 
v___x_85_ = 1;
return v___x_85_;
}
}
else
{
uint8_t v___x_86_; 
v___x_86_ = 0;
return v___x_86_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_instOrdUses_ord___boxed(lean_object* v_x_87_, lean_object* v_y_88_){
_start:
{
uint8_t v_x_33__boxed_89_; uint8_t v_y_34__boxed_90_; uint8_t v_res_91_; lean_object* v_r_92_; 
v_x_33__boxed_89_ = lean_unbox(v_x_87_);
v_y_34__boxed_90_ = lean_unbox(v_y_88_);
v_res_91_ = l_Lean_Elab_Tactic_Do_instOrdUses_ord(v_x_33__boxed_89_, v_y_34__boxed_90_);
v_r_92_ = lean_box(v_res_91_);
return v_r_92_;
}
}
static uint8_t _init_l_Lean_Elab_Tactic_Do_instInhabitedUses_default(void){
_start:
{
uint8_t v___x_95_; 
v___x_95_ = 0;
return v___x_95_;
}
}
static uint8_t _init_l_Lean_Elab_Tactic_Do_instInhabitedUses(void){
_start:
{
uint8_t v___x_96_; 
v___x_96_ = 0;
return v___x_96_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_Uses_add(uint8_t v_x_97_, uint8_t v_x_98_){
_start:
{
if (v_x_97_ == 0)
{
return v_x_98_;
}
else
{
if (v_x_98_ == 0)
{
return v_x_97_;
}
else
{
uint8_t v___x_99_; 
v___x_99_ = 2;
return v___x_99_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_add___boxed(lean_object* v_x_100_, lean_object* v_x_101_){
_start:
{
uint8_t v_x_18__boxed_102_; uint8_t v_x_19__boxed_103_; uint8_t v_res_104_; lean_object* v_r_105_; 
v_x_18__boxed_102_ = lean_unbox(v_x_100_);
v_x_19__boxed_103_ = lean_unbox(v_x_101_);
v_res_104_ = l_Lean_Elab_Tactic_Do_Uses_add(v_x_18__boxed_102_, v_x_19__boxed_103_);
v_r_105_ = lean_box(v_res_104_);
return v_r_105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_toNat(uint8_t v_x_106_){
_start:
{
switch(v_x_106_)
{
case 0:
{
lean_object* v___x_107_; 
v___x_107_ = lean_unsigned_to_nat(0u);
return v___x_107_;
}
case 1:
{
lean_object* v___x_108_; 
v___x_108_ = lean_unsigned_to_nat(1u);
return v___x_108_;
}
default: 
{
lean_object* v___x_109_; 
v___x_109_ = lean_unsigned_to_nat(2u);
return v___x_109_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_toNat___boxed(lean_object* v_x_110_){
_start:
{
uint8_t v_x_34__boxed_111_; lean_object* v_res_112_; 
v_x_34__boxed_111_ = lean_unbox(v_x_110_);
v_res_112_ = l_Lean_Elab_Tactic_Do_Uses_toNat(v_x_34__boxed_111_);
return v_res_112_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_Uses_fromNat(lean_object* v_x_113_){
_start:
{
lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_114_ = lean_unsigned_to_nat(0u);
v___x_115_ = lean_nat_dec_eq(v_x_113_, v___x_114_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_116_ = lean_unsigned_to_nat(1u);
v___x_117_ = lean_nat_dec_eq(v_x_113_, v___x_116_);
if (v___x_117_ == 0)
{
uint8_t v___x_118_; 
v___x_118_ = 2;
return v___x_118_;
}
else
{
uint8_t v___x_119_; 
v___x_119_ = 1;
return v___x_119_;
}
}
else
{
uint8_t v___x_120_; 
v___x_120_ = 0;
return v___x_120_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_Uses_fromNat___boxed(lean_object* v_x_121_){
_start:
{
uint8_t v_res_122_; lean_object* v_r_123_; 
v_res_122_ = l_Lean_Elab_Tactic_Do_Uses_fromNat(v_x_121_);
lean_dec(v_x_121_);
v_r_123_ = lean_box(v_res_122_);
return v_r_123_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_x_126_, lean_object* v_x_127_){
_start:
{
if (lean_obj_tag(v_x_127_) == 0)
{
return v_x_126_;
}
else
{
lean_object* v_key_128_; lean_object* v_value_129_; lean_object* v_tail_130_; lean_object* v___x_132_; uint8_t v_isShared_133_; uint8_t v_isSharedCheck_153_; 
v_key_128_ = lean_ctor_get(v_x_127_, 0);
v_value_129_ = lean_ctor_get(v_x_127_, 1);
v_tail_130_ = lean_ctor_get(v_x_127_, 2);
v_isSharedCheck_153_ = !lean_is_exclusive(v_x_127_);
if (v_isSharedCheck_153_ == 0)
{
v___x_132_ = v_x_127_;
v_isShared_133_ = v_isSharedCheck_153_;
goto v_resetjp_131_;
}
else
{
lean_inc(v_tail_130_);
lean_inc(v_value_129_);
lean_inc(v_key_128_);
lean_dec(v_x_127_);
v___x_132_ = lean_box(0);
v_isShared_133_ = v_isSharedCheck_153_;
goto v_resetjp_131_;
}
v_resetjp_131_:
{
lean_object* v___x_134_; uint64_t v___x_135_; uint64_t v___x_136_; uint64_t v___x_137_; uint64_t v_fold_138_; uint64_t v___x_139_; uint64_t v___x_140_; uint64_t v___x_141_; size_t v___x_142_; size_t v___x_143_; size_t v___x_144_; size_t v___x_145_; size_t v___x_146_; lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_134_ = lean_array_get_size(v_x_126_);
v___x_135_ = l_Lean_instHashableFVarId_hash(v_key_128_);
v___x_136_ = 32ULL;
v___x_137_ = lean_uint64_shift_right(v___x_135_, v___x_136_);
v_fold_138_ = lean_uint64_xor(v___x_135_, v___x_137_);
v___x_139_ = 16ULL;
v___x_140_ = lean_uint64_shift_right(v_fold_138_, v___x_139_);
v___x_141_ = lean_uint64_xor(v_fold_138_, v___x_140_);
v___x_142_ = lean_uint64_to_usize(v___x_141_);
v___x_143_ = lean_usize_of_nat(v___x_134_);
v___x_144_ = ((size_t)1ULL);
v___x_145_ = lean_usize_sub(v___x_143_, v___x_144_);
v___x_146_ = lean_usize_land(v___x_142_, v___x_145_);
v___x_147_ = lean_array_uget_borrowed(v_x_126_, v___x_146_);
lean_inc(v___x_147_);
if (v_isShared_133_ == 0)
{
lean_ctor_set(v___x_132_, 2, v___x_147_);
v___x_149_ = v___x_132_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_key_128_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v_value_129_);
lean_ctor_set(v_reuseFailAlloc_152_, 2, v___x_147_);
v___x_149_ = v_reuseFailAlloc_152_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
lean_object* v___x_150_; 
v___x_150_ = lean_array_uset(v_x_126_, v___x_146_, v___x_149_);
v_x_126_ = v___x_150_;
v_x_127_ = v_tail_130_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_154_, lean_object* v_source_155_, lean_object* v_target_156_){
_start:
{
size_t v___x_157_; uint8_t v___x_158_; 
v___x_157_ = lean_array_size(v_source_155_);
v___x_158_ = lean_usize_dec_lt(v_i_154_, v___x_157_);
if (v___x_158_ == 0)
{
lean_dec_ref(v_source_155_);
return v_target_156_;
}
else
{
lean_object* v_es_159_; lean_object* v___x_160_; lean_object* v_source_161_; lean_object* v_target_162_; size_t v___x_163_; size_t v___x_164_; 
v_es_159_ = lean_array_uget(v_source_155_, v_i_154_);
v___x_160_ = lean_box(0);
v_source_161_ = lean_array_uset(v_source_155_, v_i_154_, v___x_160_);
v_target_162_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2_spec__5___redArg(v_target_156_, v_es_159_);
v___x_163_ = ((size_t)1ULL);
v___x_164_ = lean_usize_add(v_i_154_, v___x_163_);
v_i_154_ = v___x_164_;
v_source_155_ = v_source_161_;
v_target_156_ = v_target_162_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg(lean_object* v_i_166_, lean_object* v_source_167_, lean_object* v_target_168_){
_start:
{
uint8_t v___x_169_; 
v___x_169_ = lean_is_scalar(v_i_166_);
if (v___x_169_ == 0)
{
lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_170_ = lean_array_get_size(v_source_167_);
v___x_171_ = lean_nat_dec_lt(v_i_166_, v___x_170_);
if (v___x_171_ == 0)
{
lean_dec_ref(v_source_167_);
lean_dec(v_i_166_);
return v_target_168_;
}
else
{
lean_object* v_es_172_; lean_object* v___x_173_; lean_object* v_source_174_; lean_object* v_target_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
v_es_172_ = lean_array_fget(v_source_167_, v_i_166_);
v___x_173_ = lean_box(0);
v_source_174_ = lean_array_fset(v_source_167_, v_i_166_, v___x_173_);
v_target_175_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2_spec__5___redArg(v_target_168_, v_es_172_);
v___x_176_ = lean_unsigned_to_nat(1u);
v___x_177_ = lean_nat_add(v_i_166_, v___x_176_);
lean_dec(v_i_166_);
v_i_166_ = v___x_177_;
v_source_167_ = v_source_174_;
v_target_168_ = v_target_175_;
goto _start;
}
}
else
{
size_t v___x_179_; lean_object* v___x_180_; 
v___x_179_ = lean_usize_of_nat(v_i_166_);
lean_dec(v_i_166_);
v___x_180_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg___usize(v___x_179_, v_source_167_, v_target_168_);
return v___x_180_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_181_, lean_object* v_source_182_, lean_object* v_target_183_){
_start:
{
size_t v_i_boxed_184_; lean_object* v_res_185_; 
v_i_boxed_184_ = lean_unbox_usize(v_i_181_);
lean_dec(v_i_181_);
v_res_185_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_184_, v_source_182_, v_target_183_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1___redArg(lean_object* v_data_186_){
_start:
{
lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v_nbuckets_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_187_ = lean_array_get_size(v_data_186_);
v___x_188_ = lean_unsigned_to_nat(2u);
v_nbuckets_189_ = lean_nat_mul(v___x_187_, v___x_188_);
v___x_190_ = lean_unsigned_to_nat(0u);
v___x_191_ = lean_box(0);
v___x_192_ = lean_mk_array(v_nbuckets_189_, v___x_191_);
v___x_193_ = lean_array_propagate_mark(v_data_186_, v___x_192_);
v___x_194_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg(v___x_190_, v_data_186_, v___x_193_);
return v___x_194_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(lean_object* v_a_195_, lean_object* v_x_196_){
_start:
{
if (lean_obj_tag(v_x_196_) == 0)
{
uint8_t v___x_197_; 
v___x_197_ = 0;
return v___x_197_;
}
else
{
lean_object* v_key_198_; lean_object* v_tail_199_; uint8_t v___x_200_; 
v_key_198_ = lean_ctor_get(v_x_196_, 0);
v_tail_199_ = lean_ctor_get(v_x_196_, 2);
v___x_200_ = l_Lean_instBEqFVarId_beq(v_key_198_, v_a_195_);
if (v___x_200_ == 0)
{
v_x_196_ = v_tail_199_;
goto _start;
}
else
{
return v___x_200_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg___boxed(lean_object* v_a_202_, lean_object* v_x_203_){
_start:
{
uint8_t v_res_204_; lean_object* v_r_205_; 
v_res_204_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(v_a_202_, v_x_203_);
lean_dec(v_x_203_);
lean_dec(v_a_202_);
v_r_205_ = lean_box(v_res_204_);
return v_r_205_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___lam__0(uint8_t v_x3_206_, lean_object* v_x_207_){
_start:
{
if (lean_obj_tag(v_x_207_) == 0)
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = lean_box(v_x3_206_);
v___x_209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
return v___x_209_;
}
else
{
lean_object* v_val_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_220_; 
v_val_210_ = lean_ctor_get(v_x_207_, 0);
v_isSharedCheck_220_ = !lean_is_exclusive(v_x_207_);
if (v_isSharedCheck_220_ == 0)
{
v___x_212_ = v_x_207_;
v_isShared_213_ = v_isSharedCheck_220_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_val_210_);
lean_dec(v_x_207_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_220_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
uint8_t v___x_214_; uint8_t v___x_215_; lean_object* v___x_216_; lean_object* v___x_218_; 
v___x_214_ = lean_unbox(v_val_210_);
lean_dec(v_val_210_);
v___x_215_ = l_Lean_Elab_Tactic_Do_Uses_add(v_x3_206_, v___x_214_);
v___x_216_ = lean_box(v___x_215_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 0, v___x_216_);
v___x_218_ = v___x_212_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v___x_216_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___lam__0___boxed(lean_object* v_x3_221_, lean_object* v_x_222_){
_start:
{
uint8_t v_x3_892__boxed_223_; lean_object* v_res_224_; 
v_x3_892__boxed_223_ = lean_unbox(v_x3_221_);
v_res_224_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___lam__0(v_x3_892__boxed_223_, v_x_222_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2(uint8_t v_x3_225_, lean_object* v_a_226_, lean_object* v_x_227_){
_start:
{
if (lean_obj_tag(v_x_227_) == 0)
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v_val_230_; lean_object* v___x_231_; 
v___x_228_ = lean_box(0);
v___x_229_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___lam__0(v_x3_225_, v___x_228_);
v_val_230_ = lean_ctor_get(v___x_229_, 0);
lean_inc(v_val_230_);
lean_dec(v___x_229_);
v___x_231_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_231_, 0, v_a_226_);
lean_ctor_set(v___x_231_, 1, v_val_230_);
lean_ctor_set(v___x_231_, 2, v_x_227_);
return v___x_231_;
}
else
{
lean_object* v_key_232_; lean_object* v_value_233_; lean_object* v_tail_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_249_; 
v_key_232_ = lean_ctor_get(v_x_227_, 0);
v_value_233_ = lean_ctor_get(v_x_227_, 1);
v_tail_234_ = lean_ctor_get(v_x_227_, 2);
v_isSharedCheck_249_ = !lean_is_exclusive(v_x_227_);
if (v_isSharedCheck_249_ == 0)
{
v___x_236_ = v_x_227_;
v_isShared_237_ = v_isSharedCheck_249_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_tail_234_);
lean_inc(v_value_233_);
lean_inc(v_key_232_);
lean_dec(v_x_227_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_249_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
uint8_t v___x_238_; 
v___x_238_ = l_Lean_instBEqFVarId_beq(v_key_232_, v_a_226_);
if (v___x_238_ == 0)
{
lean_object* v_tail_239_; lean_object* v___x_241_; 
v_tail_239_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2(v_x3_225_, v_a_226_, v_tail_234_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 2, v_tail_239_);
v___x_241_ = v___x_236_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v_key_232_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_value_233_);
lean_ctor_set(v_reuseFailAlloc_242_, 2, v_tail_239_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
else
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v_val_245_; lean_object* v___x_247_; 
lean_dec(v_key_232_);
v___x_243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_243_, 0, v_value_233_);
v___x_244_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___lam__0(v_x3_225_, v___x_243_);
v_val_245_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_val_245_);
lean_dec(v___x_244_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 1, v_val_245_);
lean_ctor_set(v___x_236_, 0, v_a_226_);
v___x_247_ = v___x_236_;
goto v_reusejp_246_;
}
else
{
lean_object* v_reuseFailAlloc_248_; 
v_reuseFailAlloc_248_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_248_, 0, v_a_226_);
lean_ctor_set(v_reuseFailAlloc_248_, 1, v_val_245_);
lean_ctor_set(v_reuseFailAlloc_248_, 2, v_tail_234_);
v___x_247_ = v_reuseFailAlloc_248_;
goto v_reusejp_246_;
}
v_reusejp_246_:
{
return v___x_247_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2___boxed(lean_object* v_x3_250_, lean_object* v_a_251_, lean_object* v_x_252_){
_start:
{
uint8_t v_x3_924__boxed_253_; lean_object* v_res_254_; 
v_x3_924__boxed_253_ = lean_unbox(v_x3_250_);
v_res_254_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2(v_x3_924__boxed_253_, v_a_251_, v_x_252_);
return v_res_254_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0(uint8_t v_x3_255_, lean_object* v_m_256_, lean_object* v_a_257_){
_start:
{
lean_object* v_size_258_; lean_object* v_buckets_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_308_; 
v_size_258_ = lean_ctor_get(v_m_256_, 0);
v_buckets_259_ = lean_ctor_get(v_m_256_, 1);
v_isSharedCheck_308_ = !lean_is_exclusive(v_m_256_);
if (v_isSharedCheck_308_ == 0)
{
v___x_261_ = v_m_256_;
v_isShared_262_ = v_isSharedCheck_308_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_buckets_259_);
lean_inc(v_size_258_);
lean_dec(v_m_256_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_308_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_263_; uint64_t v___x_264_; uint64_t v___x_265_; uint64_t v___x_266_; uint64_t v_fold_267_; uint64_t v___x_268_; uint64_t v___x_269_; uint64_t v___x_270_; size_t v___x_271_; size_t v___x_272_; size_t v___x_273_; size_t v___x_274_; size_t v___x_275_; lean_object* v_bkt_276_; uint8_t v___x_277_; 
v___x_263_ = lean_array_get_size(v_buckets_259_);
v___x_264_ = l_Lean_instHashableFVarId_hash(v_a_257_);
v___x_265_ = 32ULL;
v___x_266_ = lean_uint64_shift_right(v___x_264_, v___x_265_);
v_fold_267_ = lean_uint64_xor(v___x_264_, v___x_266_);
v___x_268_ = 16ULL;
v___x_269_ = lean_uint64_shift_right(v_fold_267_, v___x_268_);
v___x_270_ = lean_uint64_xor(v_fold_267_, v___x_269_);
v___x_271_ = lean_uint64_to_usize(v___x_270_);
v___x_272_ = lean_usize_of_nat(v___x_263_);
v___x_273_ = ((size_t)1ULL);
v___x_274_ = lean_usize_sub(v___x_272_, v___x_273_);
v___x_275_ = lean_usize_land(v___x_271_, v___x_274_);
v_bkt_276_ = lean_array_uget_borrowed(v_buckets_259_, v___x_275_);
v___x_277_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(v_a_257_, v_bkt_276_);
if (v___x_277_ == 0)
{
lean_object* v___x_278_; lean_object* v_size_x27_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v_buckets_x27_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_278_ = lean_unsigned_to_nat(1u);
v_size_x27_279_ = lean_nat_add(v_size_258_, v___x_278_);
lean_dec(v_size_258_);
v___x_280_ = lean_box(v_x3_255_);
lean_inc(v_bkt_276_);
v___x_281_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_281_, 0, v_a_257_);
lean_ctor_set(v___x_281_, 1, v___x_280_);
lean_ctor_set(v___x_281_, 2, v_bkt_276_);
v_buckets_x27_282_ = lean_array_uset(v_buckets_259_, v___x_275_, v___x_281_);
v___x_283_ = lean_unsigned_to_nat(4u);
v___x_284_ = lean_nat_mul(v_size_x27_279_, v___x_283_);
v___x_285_ = lean_unsigned_to_nat(3u);
v___x_286_ = lean_nat_div(v___x_284_, v___x_285_);
lean_dec(v___x_284_);
v___x_287_ = lean_array_get_size(v_buckets_x27_282_);
v___x_288_ = lean_nat_dec_le(v___x_286_, v___x_287_);
lean_dec(v___x_286_);
if (v___x_288_ == 0)
{
lean_object* v_val_289_; lean_object* v___x_291_; 
v_val_289_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1___redArg(v_buckets_x27_282_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 1, v_val_289_);
lean_ctor_set(v___x_261_, 0, v_size_x27_279_);
v___x_291_ = v___x_261_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v_size_x27_279_);
lean_ctor_set(v_reuseFailAlloc_292_, 1, v_val_289_);
v___x_291_ = v_reuseFailAlloc_292_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
return v___x_291_;
}
}
else
{
lean_object* v___x_294_; 
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 1, v_buckets_x27_282_);
lean_ctor_set(v___x_261_, 0, v_size_x27_279_);
v___x_294_ = v___x_261_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_295_, 0, v_size_x27_279_);
lean_ctor_set(v_reuseFailAlloc_295_, 1, v_buckets_x27_282_);
v___x_294_ = v_reuseFailAlloc_295_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
return v___x_294_;
}
}
}
else
{
lean_object* v___x_296_; lean_object* v_buckets_x27_297_; lean_object* v_bkt_x27_298_; lean_object* v___y_300_; uint8_t v___x_305_; 
lean_inc(v_bkt_276_);
v___x_296_ = lean_box(0);
v_buckets_x27_297_ = lean_array_uset(v_buckets_259_, v___x_275_, v___x_296_);
lean_inc(v_a_257_);
v_bkt_x27_298_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__2(v_x3_255_, v_a_257_, v_bkt_276_);
v___x_305_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(v_a_257_, v_bkt_x27_298_);
lean_dec(v_a_257_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; lean_object* v___x_307_; 
v___x_306_ = lean_unsigned_to_nat(1u);
v___x_307_ = lean_nat_sub(v_size_258_, v___x_306_);
lean_dec(v_size_258_);
v___y_300_ = v___x_307_;
goto v___jp_299_;
}
else
{
v___y_300_ = v_size_258_;
goto v___jp_299_;
}
v___jp_299_:
{
lean_object* v___x_301_; lean_object* v___x_303_; 
v___x_301_ = lean_array_uset(v_buckets_x27_297_, v___x_275_, v_bkt_x27_298_);
if (v_isShared_262_ == 0)
{
lean_ctor_set(v___x_261_, 1, v___x_301_);
lean_ctor_set(v___x_261_, 0, v___y_300_);
v___x_303_ = v___x_261_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v___y_300_);
lean_ctor_set(v_reuseFailAlloc_304_, 1, v___x_301_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
return v___x_303_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0___boxed(lean_object* v_x3_309_, lean_object* v_m_310_, lean_object* v_a_311_){
_start:
{
uint8_t v_x3_972__boxed_312_; lean_object* v_res_313_; 
v_x3_972__boxed_312_ = lean_unbox(v_x3_309_);
v_res_313_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0(v_x3_972__boxed_312_, v_m_310_, v_a_311_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__1(lean_object* v_x_314_, lean_object* v_x_315_){
_start:
{
if (lean_obj_tag(v_x_315_) == 0)
{
return v_x_314_;
}
else
{
lean_object* v_key_316_; lean_object* v_value_317_; lean_object* v_tail_318_; uint8_t v___x_319_; lean_object* v___x_320_; 
v_key_316_ = lean_ctor_get(v_x_315_, 0);
lean_inc(v_key_316_);
v_value_317_ = lean_ctor_get(v_x_315_, 1);
lean_inc(v_value_317_);
v_tail_318_ = lean_ctor_get(v_x_315_, 2);
lean_inc(v_tail_318_);
lean_dec_ref_known(v_x_315_, 3);
v___x_319_ = lean_unbox(v_value_317_);
lean_dec(v_value_317_);
v___x_320_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0(v___x_319_, v_x_314_, v_key_316_);
v_x_314_ = v___x_320_;
v_x_315_ = v_tail_318_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__2(lean_object* v_as_322_, size_t v_i_323_, size_t v_stop_324_, lean_object* v_b_325_){
_start:
{
uint8_t v___x_326_; 
v___x_326_ = lean_usize_dec_eq(v_i_323_, v_stop_324_);
if (v___x_326_ == 0)
{
lean_object* v___x_327_; lean_object* v___x_328_; size_t v___x_329_; size_t v___x_330_; 
v___x_327_ = lean_array_uget_borrowed(v_as_322_, v_i_323_);
lean_inc(v___x_327_);
v___x_328_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__1(v_b_325_, v___x_327_);
v___x_329_ = ((size_t)1ULL);
v___x_330_ = lean_usize_add(v_i_323_, v___x_329_);
v_i_323_ = v___x_330_;
v_b_325_ = v___x_328_;
goto _start;
}
else
{
return v_b_325_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__2___boxed(lean_object* v_as_332_, lean_object* v_i_333_, lean_object* v_stop_334_, lean_object* v_b_335_){
_start:
{
size_t v_i_boxed_336_; size_t v_stop_boxed_337_; lean_object* v_res_338_; 
v_i_boxed_336_ = lean_unbox_usize(v_i_333_);
lean_dec(v_i_333_);
v_stop_boxed_337_ = lean_unbox_usize(v_stop_334_);
lean_dec(v_stop_334_);
v_res_338_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__2(v_as_332_, v_i_boxed_336_, v_stop_boxed_337_, v_b_335_);
lean_dec_ref(v_as_332_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_FVarUses_add(lean_object* v_a_339_, lean_object* v_b_340_){
_start:
{
lean_object* v_buckets_341_; lean_object* v___x_342_; lean_object* v___x_343_; uint8_t v___x_344_; 
v_buckets_341_ = lean_ctor_get(v_a_339_, 1);
v___x_342_ = lean_unsigned_to_nat(0u);
v___x_343_ = lean_array_get_size(v_buckets_341_);
v___x_344_ = lean_nat_dec_lt(v___x_342_, v___x_343_);
if (v___x_344_ == 0)
{
return v_b_340_;
}
else
{
size_t v___x_345_; size_t v___x_346_; lean_object* v___x_347_; 
v___x_345_ = ((size_t)0ULL);
v___x_346_ = lean_usize_of_nat(v___x_343_);
v___x_347_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__2(v_buckets_341_, v___x_345_, v___x_346_, v_b_340_);
return v___x_347_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_FVarUses_add___boxed(lean_object* v_a_348_, lean_object* v_b_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_Lean_Elab_Tactic_Do_FVarUses_add(v_a_348_, v_b_349_);
lean_dec_ref(v_a_348_);
return v_res_350_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0(lean_object* v_00_u03b2_351_, lean_object* v_a_352_, lean_object* v_x_353_){
_start:
{
uint8_t v___x_354_; 
v___x_354_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(v_a_352_, v_x_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___boxed(lean_object* v_00_u03b2_355_, lean_object* v_a_356_, lean_object* v_x_357_){
_start:
{
uint8_t v_res_358_; lean_object* v_r_359_; 
v_res_358_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0(v_00_u03b2_355_, v_a_356_, v_x_357_);
lean_dec(v_x_357_);
lean_dec(v_a_356_);
v_r_359_ = lean_box(v_res_358_);
return v_r_359_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1(lean_object* v_00_u03b2_360_, lean_object* v_data_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1___redArg(v_data_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_363_, lean_object* v_i_364_, lean_object* v_source_365_, lean_object* v_target_366_){
_start:
{
lean_object* v___x_367_; 
v___x_367_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2___redArg(v_i_364_, v_source_365_, v_target_366_);
return v___x_367_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_368_, lean_object* v_x_369_, lean_object* v_x_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1_spec__2_spec__5___redArg(v_x_369_, v_x_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl___redArg(lean_object* v_x_374_){
_start:
{
lean_object* v___x_375_; 
v___x_375_ = lean_obj_tag_nat(v_x_374_);
return v___x_375_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl___redArg___boxed(lean_object* v_x_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl___redArg(v_x_376_);
lean_dec(v_x_376_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl(lean_object* v_n_378_, lean_object* v_x_379_){
_start:
{
lean_object* v___x_380_; 
v___x_380_ = lean_obj_tag_nat(v_x_379_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl___boxed(lean_object* v_n_381_, lean_object* v_x_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorIdx___impl(v_n_381_, v_x_382_);
lean_dec(v_x_382_);
lean_dec(v_n_381_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___redArg(lean_object* v_t_384_, lean_object* v_k_385_){
_start:
{
if (lean_obj_tag(v_t_384_) == 0)
{
return v_k_385_;
}
else
{
lean_object* v_uses_386_; lean_object* v___x_387_; 
v_uses_386_ = lean_ctor_get(v_t_384_, 0);
lean_inc_ref(v_uses_386_);
lean_dec_ref_known(v_t_384_, 1);
v___x_387_ = lean_apply_1(v_k_385_, v_uses_386_);
return v___x_387_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorElim(lean_object* v_n_388_, lean_object* v_motive_389_, lean_object* v_ctorIdx_390_, lean_object* v_t_391_, lean_object* v_h_392_, lean_object* v_k_393_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___redArg(v_t_391_, v_k_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___boxed(lean_object* v_n_395_, lean_object* v_motive_396_, lean_object* v_ctorIdx_397_, lean_object* v_t_398_, lean_object* v_h_399_, lean_object* v_k_400_){
_start:
{
lean_object* v_res_401_; 
v_res_401_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorElim(v_n_395_, v_motive_396_, v_ctorIdx_397_, v_t_398_, v_h_399_, v_k_400_);
lean_dec(v_ctorIdx_397_);
lean_dec(v_n_395_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_none_elim___redArg(lean_object* v_t_402_, lean_object* v_none_403_){
_start:
{
lean_object* v___x_404_; 
v___x_404_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___redArg(v_t_402_, v_none_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_none_elim(lean_object* v_n_405_, lean_object* v_motive_406_, lean_object* v_t_407_, lean_object* v_h_408_, lean_object* v_none_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___redArg(v_t_407_, v_none_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_none_elim___boxed(lean_object* v_n_411_, lean_object* v_motive_412_, lean_object* v_t_413_, lean_object* v_h_414_, lean_object* v_none_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lean_Elab_Tactic_Do_BVarUses_none_elim(v_n_411_, v_motive_412_, v_t_413_, v_h_414_, v_none_415_);
lean_dec(v_n_411_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_some_elim___redArg(lean_object* v_t_417_, lean_object* v_some_418_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___redArg(v_t_417_, v_some_418_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_some_elim(lean_object* v_n_420_, lean_object* v_motive_421_, lean_object* v_t_422_, lean_object* v_h_423_, lean_object* v_some_424_){
_start:
{
lean_object* v___x_425_; 
v___x_425_ = l_Lean_Elab_Tactic_Do_BVarUses_ctorElim___redArg(v_t_422_, v_some_424_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_some_elim___boxed(lean_object* v_n_426_, lean_object* v_motive_427_, lean_object* v_t_428_, lean_object* v_h_429_, lean_object* v_some_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Lean_Elab_Tactic_Do_BVarUses_some_elim(v_n_426_, v_motive_427_, v_t_428_, v_h_429_, v_some_430_);
lean_dec(v_n_426_);
return v_res_431_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__13(void){
_start:
{
lean_object* v___x_456_; lean_object* v___x_457_; 
v___x_456_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__12));
v___x_457_ = l_Lean_mkAtom(v___x_456_);
return v___x_457_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__14(void){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_458_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__13, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__13_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__13);
v___x_459_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__5));
v___x_460_ = lean_array_push(v___x_459_, v___x_458_);
return v___x_460_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__15(void){
_start:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v___x_461_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__14, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__14_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__14);
v___x_462_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__11));
v___x_463_ = lean_box(2);
v___x_464_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_464_, 0, v___x_463_);
lean_ctor_set(v___x_464_, 1, v___x_462_);
lean_ctor_set(v___x_464_, 2, v___x_461_);
return v___x_464_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__16(void){
_start:
{
lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; 
v___x_465_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__15, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__15_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__15);
v___x_466_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__5));
v___x_467_ = lean_array_push(v___x_466_, v___x_465_);
return v___x_467_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__17(void){
_start:
{
lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; 
v___x_468_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__16, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__16_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__16);
v___x_469_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__9));
v___x_470_ = lean_box(2);
v___x_471_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_471_, 0, v___x_470_);
lean_ctor_set(v___x_471_, 1, v___x_469_);
lean_ctor_set(v___x_471_, 2, v___x_468_);
return v___x_471_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__18(void){
_start:
{
lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; 
v___x_472_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__17, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__17_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__17);
v___x_473_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__5));
v___x_474_ = lean_array_push(v___x_473_, v___x_472_);
return v___x_474_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__19(void){
_start:
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_475_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__18, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__18_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__18);
v___x_476_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__7));
v___x_477_ = lean_box(2);
v___x_478_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
lean_ctor_set(v___x_478_, 1, v___x_476_);
lean_ctor_set(v___x_478_, 2, v___x_475_);
return v___x_478_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__20(void){
_start:
{
lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; 
v___x_479_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__19, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__19_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__19);
v___x_480_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__5));
v___x_481_ = lean_array_push(v___x_480_, v___x_479_);
return v___x_481_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__21(void){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_482_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__20, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__20_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__20);
v___x_483_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__4));
v___x_484_ = lean_box(2);
v___x_485_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_485_, 0, v___x_484_);
lean_ctor_set(v___x_485_, 1, v___x_483_);
lean_ctor_set(v___x_485_, 2, v___x_482_);
return v___x_485_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1(void){
_start:
{
lean_object* v___x_486_; 
v___x_486_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__21, &l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__21_once, _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1___closed__21);
return v___x_486_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_BVarUses_single___redArg___lam__0(lean_object* v_numBVars_487_, lean_object* v_n_488_, lean_object* v_i_489_){
_start:
{
lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; uint8_t v___x_493_; 
v___x_490_ = lean_unsigned_to_nat(1u);
v___x_491_ = lean_nat_sub(v_numBVars_487_, v___x_490_);
v___x_492_ = lean_nat_sub(v___x_491_, v_n_488_);
lean_dec(v___x_491_);
v___x_493_ = lean_nat_dec_eq(v_i_489_, v___x_492_);
lean_dec(v___x_492_);
if (v___x_493_ == 0)
{
uint8_t v___x_494_; 
v___x_494_ = 0;
return v___x_494_;
}
else
{
uint8_t v___x_495_; 
v___x_495_ = 1;
return v___x_495_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___redArg___lam__0___boxed(lean_object* v_numBVars_496_, lean_object* v_n_497_, lean_object* v_i_498_){
_start:
{
uint8_t v_res_499_; lean_object* v_r_500_; 
v_res_499_ = l_Lean_Elab_Tactic_Do_BVarUses_single___redArg___lam__0(v_numBVars_496_, v_n_497_, v_i_498_);
lean_dec(v_i_498_);
lean_dec(v_n_497_);
lean_dec(v_numBVars_496_);
v_r_500_ = lean_box(v_res_499_);
return v_r_500_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single___redArg(lean_object* v_numBVars_501_, lean_object* v_n_502_){
_start:
{
lean_object* v___f_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
lean_inc(v_numBVars_501_);
v___f_503_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Do_BVarUses_single___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_503_, 0, v_numBVars_501_);
lean_closure_set(v___f_503_, 1, v_n_502_);
v___x_504_ = l_Array_ofFn___redArg(v_numBVars_501_, v___f_503_);
v___x_505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
return v___x_505_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_single(lean_object* v_numBVars_506_, lean_object* v_n_507_, lean_object* v_x_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l_Lean_Elab_Tactic_Do_BVarUses_single___redArg(v_numBVars_506_, v_n_507_);
return v___x_509_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_Elab_Tactic_Do_BVarUses_pop___unboxed(lean_object* v_numBVars_514_, lean_object* v_x_515_){
_start:
{
if (lean_obj_tag(v_x_515_) == 0)
{
lean_object* v___x_516_; lean_object* v___f_517_; lean_object* v___f_518_; uint8_t v___x_519_; lean_struct_u8_o v___s_520_; 
v___x_516_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_pop___closed__0));
v___f_517_ = lean_ctor_get(v___x_516_, 0);
v___f_518_ = lean_ctor_get(v___x_516_, 1);
v___x_519_ = lean_unbox(v___f_517_);
lean_inc(v___f_518_);
v___s_520_.f0 = v___x_519_;
v___s_520_.f1 = v___f_518_;
return v___s_520_;
}
else
{
lean_object* v_uses_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_535_; 
v_uses_521_ = lean_ctor_get(v_x_515_, 0);
v_isSharedCheck_535_ = !lean_is_exclusive(v_x_515_);
if (v_isSharedCheck_535_ == 0)
{
v___x_523_ = v_x_515_;
v_isShared_524_ = v_isSharedCheck_535_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_uses_521_);
lean_dec(v_x_515_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_535_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_531_; 
v___x_525_ = lean_unsigned_to_nat(1u);
v___x_526_ = lean_nat_add(v_numBVars_514_, v___x_525_);
v___x_527_ = lean_nat_sub(v___x_526_, v___x_525_);
lean_dec(v___x_526_);
v___x_528_ = lean_array_fget(v_uses_521_, v___x_527_);
lean_dec(v___x_527_);
v___x_529_ = lean_array_pop(v_uses_521_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 0, v___x_529_);
v___x_531_ = v___x_523_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v___x_529_);
v___x_531_ = v_reuseFailAlloc_534_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
uint8_t v___x_532_; lean_struct_u8_o v___s_533_; 
v___x_532_ = lean_unbox(v___x_528_);
lean_dec(v___x_528_);
v___s_533_.f0 = v___x_532_;
v___s_533_.f1 = v___x_531_;
return v___s_533_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_pop(lean_object* v_numBVars_536_, lean_object* v_x_537_){
_start:
{
lean_struct_u8_o v___r_538_; uint8_t v___f_539_; lean_object* v___f_540_; lean_object* v___x_541_; lean_object* v___y_542_; 
v___r_538_ = l_Lean_Elab_Tactic_Do_BVarUses_pop___unboxed(v_numBVars_536_, v_x_537_);
v___f_539_ = v___r_538_.f0;
v___f_540_ = v___r_538_.f1;
v___x_541_ = lean_box(v___f_539_);
v___y_542_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_542_, 0, v___x_541_);
lean_ctor_set(v___y_542_, 1, v___f_540_);
return v___y_542_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_pop___unboxed___boxed(lean_object* v_numBVars_543_, lean_object* v_x_544_){
_start:
{
lean_struct_u8_o v_res_545_; lean_object* v_r_546_; 
v_res_545_ = l_Lean_Elab_Tactic_Do_BVarUses_pop___unboxed(v_numBVars_543_, v_x_544_);
lean_dec(v_numBVars_543_);
v_r_546_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_546_, 0, lean_box(v_res_545_.f0));
lean_ctor_set(v_r_546_, 1, v_res_545_.f1);
return v_r_546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_pop___boxed(lean_object* v_numBVars_547_, lean_object* v_x_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l_Lean_Elab_Tactic_Do_BVarUses_pop(v_numBVars_547_, v_x_548_);
lean_dec(v_numBVars_547_);
return v_res_549_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___usize(lean_object* v_as_550_, lean_object* v_bs_551_, size_t v_i_552_, lean_object* v_cs_553_){
_start:
{
size_t v___x_554_; uint8_t v___x_555_; 
v___x_554_ = lean_array_size(v_as_550_);
v___x_555_ = lean_usize_dec_lt(v_i_552_, v___x_554_);
if (v___x_555_ == 0)
{
return v_cs_553_;
}
else
{
size_t v___x_556_; uint8_t v___x_557_; 
v___x_556_ = lean_array_size(v_bs_551_);
v___x_557_ = lean_usize_dec_lt(v_i_552_, v___x_556_);
if (v___x_557_ == 0)
{
return v_cs_553_;
}
else
{
lean_object* v_a_558_; lean_object* v_b_559_; uint8_t v___x_560_; uint8_t v___x_561_; uint8_t v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; size_t v___x_565_; size_t v___x_566_; 
v_a_558_ = lean_array_uget_borrowed(v_as_550_, v_i_552_);
v_b_559_ = lean_array_uget_borrowed(v_bs_551_, v_i_552_);
v___x_560_ = lean_unbox(v_a_558_);
v___x_561_ = lean_unbox(v_b_559_);
v___x_562_ = l_Lean_Elab_Tactic_Do_Uses_add(v___x_560_, v___x_561_);
v___x_563_ = lean_box(v___x_562_);
v___x_564_ = lean_array_push(v_cs_553_, v___x_563_);
v___x_565_ = ((size_t)1ULL);
v___x_566_ = lean_usize_add(v_i_552_, v___x_565_);
v_i_552_ = v___x_566_;
v_cs_553_ = v___x_564_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0(lean_object* v_as_568_, lean_object* v_bs_569_, lean_object* v_i_570_, lean_object* v_cs_571_){
_start:
{
uint8_t v___x_572_; 
v___x_572_ = lean_is_scalar(v_i_570_);
if (v___x_572_ == 0)
{
lean_object* v___x_573_; uint8_t v___x_574_; 
v___x_573_ = lean_array_get_size(v_as_568_);
v___x_574_ = lean_nat_dec_lt(v_i_570_, v___x_573_);
if (v___x_574_ == 0)
{
lean_dec(v_i_570_);
return v_cs_571_;
}
else
{
lean_object* v___x_575_; uint8_t v___x_576_; 
v___x_575_ = lean_array_get_size(v_bs_569_);
v___x_576_ = lean_nat_dec_lt(v_i_570_, v___x_575_);
if (v___x_576_ == 0)
{
lean_dec(v_i_570_);
return v_cs_571_;
}
else
{
lean_object* v_a_577_; lean_object* v_b_578_; uint8_t v___x_579_; uint8_t v___x_580_; uint8_t v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; 
v_a_577_ = lean_array_fget_borrowed(v_as_568_, v_i_570_);
v_b_578_ = lean_array_fget_borrowed(v_bs_569_, v_i_570_);
v___x_579_ = lean_unbox(v_a_577_);
v___x_580_ = lean_unbox(v_b_578_);
v___x_581_ = l_Lean_Elab_Tactic_Do_Uses_add(v___x_579_, v___x_580_);
v___x_582_ = lean_unsigned_to_nat(1u);
v___x_583_ = lean_nat_add(v_i_570_, v___x_582_);
lean_dec(v_i_570_);
v___x_584_ = lean_box(v___x_581_);
v___x_585_ = lean_array_push(v_cs_571_, v___x_584_);
v_i_570_ = v___x_583_;
v_cs_571_ = v___x_585_;
goto _start;
}
}
}
else
{
size_t v___x_587_; lean_object* v___x_588_; 
v___x_587_ = lean_usize_of_nat(v_i_570_);
lean_dec(v_i_570_);
v___x_588_ = l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___usize(v_as_568_, v_bs_569_, v___x_587_, v_cs_571_);
return v___x_588_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___usize___boxed(lean_object* v_as_589_, lean_object* v_bs_590_, lean_object* v_i_591_, lean_object* v_cs_592_){
_start:
{
size_t v_i_boxed_593_; lean_object* v_res_594_; 
v_i_boxed_593_ = lean_unbox_usize(v_i_591_);
lean_dec(v_i_591_);
v_res_594_ = l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___usize(v_as_589_, v_bs_590_, v_i_boxed_593_, v_cs_592_);
lean_dec_ref(v_bs_590_);
lean_dec_ref(v_as_589_);
return v_res_594_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0___boxed(lean_object* v_as_595_, lean_object* v_bs_596_, lean_object* v_i_597_, lean_object* v_cs_598_){
_start:
{
lean_object* v_res_599_; 
v_res_599_ = l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0(v_as_595_, v_bs_596_, v_i_597_, v_cs_598_);
lean_dec_ref(v_bs_596_);
lean_dec_ref(v_as_595_);
return v_res_599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_add___redArg(lean_object* v_a_602_, lean_object* v_b_603_){
_start:
{
if (lean_obj_tag(v_a_602_) == 0)
{
return v_b_603_;
}
else
{
if (lean_obj_tag(v_b_603_) == 0)
{
lean_object* v_uses_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_611_; 
v_uses_604_ = lean_ctor_get(v_a_602_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v_a_602_);
if (v_isSharedCheck_611_ == 0)
{
v___x_606_ = v_a_602_;
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_uses_604_);
lean_dec(v_a_602_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___x_609_; 
if (v_isShared_607_ == 0)
{
v___x_609_ = v___x_606_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_uses_604_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
else
{
lean_object* v_uses_612_; lean_object* v_uses_613_; lean_object* v___x_615_; uint8_t v_isShared_616_; uint8_t v_isSharedCheck_623_; 
v_uses_612_ = lean_ctor_get(v_a_602_, 0);
lean_inc_ref(v_uses_612_);
lean_dec_ref_known(v_a_602_, 1);
v_uses_613_ = lean_ctor_get(v_b_603_, 0);
v_isSharedCheck_623_ = !lean_is_exclusive(v_b_603_);
if (v_isSharedCheck_623_ == 0)
{
v___x_615_ = v_b_603_;
v_isShared_616_ = v_isSharedCheck_623_;
goto v_resetjp_614_;
}
else
{
lean_inc(v_uses_613_);
lean_dec(v_b_603_);
v___x_615_ = lean_box(0);
v_isShared_616_ = v_isSharedCheck_623_;
goto v_resetjp_614_;
}
v_resetjp_614_:
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_621_; 
v___x_617_ = lean_unsigned_to_nat(0u);
v___x_618_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_BVarUses_add___redArg___closed__0));
v___x_619_ = l_Array_zipWithMAux___at___00Lean_Elab_Tactic_Do_BVarUses_add_spec__0(v_uses_612_, v_uses_613_, v___x_617_, v___x_618_);
lean_dec_ref(v_uses_613_);
lean_dec_ref(v_uses_612_);
if (v_isShared_616_ == 0)
{
lean_ctor_set(v___x_615_, 0, v___x_619_);
v___x_621_ = v___x_615_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_622_; 
v_reuseFailAlloc_622_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_622_, 0, v___x_619_);
v___x_621_ = v_reuseFailAlloc_622_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
return v___x_621_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_add(lean_object* v_numBVars_624_, lean_object* v_a_625_, lean_object* v_b_626_){
_start:
{
lean_object* v___x_627_; 
v___x_627_ = l_Lean_Elab_Tactic_Do_BVarUses_add___redArg(v_a_625_, v_b_626_);
return v___x_627_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_BVarUses_add___boxed(lean_object* v_numBVars_628_, lean_object* v_a_629_, lean_object* v_b_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Lean_Elab_Tactic_Do_BVarUses_add(v_numBVars_628_, v_a_629_, v_b_630_);
lean_dec(v_numBVars_628_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_instAddBVarUses(lean_object* v_numBVars_632_){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Do_BVarUses_add___boxed), 3, 1);
lean_closure_set(v___x_633_, 0, v_numBVars_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_over1Of2___redArg(lean_object* v_f_634_, lean_object* v_x_635_){
_start:
{
lean_object* v_fst_636_; lean_object* v_snd_637_; lean_object* v___x_639_; uint8_t v_isShared_640_; uint8_t v_isSharedCheck_645_; 
v_fst_636_ = lean_ctor_get(v_x_635_, 0);
v_snd_637_ = lean_ctor_get(v_x_635_, 1);
v_isSharedCheck_645_ = !lean_is_exclusive(v_x_635_);
if (v_isSharedCheck_645_ == 0)
{
v___x_639_ = v_x_635_;
v_isShared_640_ = v_isSharedCheck_645_;
goto v_resetjp_638_;
}
else
{
lean_inc(v_snd_637_);
lean_inc(v_fst_636_);
lean_dec(v_x_635_);
v___x_639_ = lean_box(0);
v_isShared_640_ = v_isSharedCheck_645_;
goto v_resetjp_638_;
}
v_resetjp_638_:
{
lean_object* v___x_641_; lean_object* v___x_643_; 
v___x_641_ = lean_apply_1(v_f_634_, v_fst_636_);
if (v_isShared_640_ == 0)
{
lean_ctor_set(v___x_639_, 0, v___x_641_);
v___x_643_ = v___x_639_;
goto v_reusejp_642_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_641_);
lean_ctor_set(v_reuseFailAlloc_644_, 1, v_snd_637_);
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
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_over1Of2(lean_object* v_00_u03b1_u2081_646_, lean_object* v_00_u03b1_u2082_647_, lean_object* v_00_u03b2_648_, lean_object* v_f_649_, lean_object* v_x_650_){
_start:
{
lean_object* v___x_651_; 
v___x_651_ = l_Lean_Elab_Tactic_Do_over1Of2___redArg(v_f_649_, v_x_650_);
return v___x_651_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_addMData___lam__0(lean_object* v_x_652_, lean_object* v_new_653_, lean_object* v_x_654_){
_start:
{
lean_inc_ref(v_new_653_);
return v_new_653_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_addMData___lam__0___boxed(lean_object* v_x_655_, lean_object* v_new_656_, lean_object* v_x_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Lean_Elab_Tactic_Do_addMData___lam__0(v_x_655_, v_new_656_, v_x_657_);
lean_dec_ref(v_x_657_);
lean_dec_ref(v_new_656_);
lean_dec(v_x_655_);
return v_res_658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_addMData(lean_object* v_d_660_, lean_object* v_e_661_){
_start:
{
if (lean_obj_tag(v_e_661_) == 10)
{
lean_object* v_data_662_; lean_object* v_expr_663_; lean_object* v___f_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v_data_662_ = lean_ctor_get(v_e_661_, 0);
lean_inc(v_data_662_);
v_expr_663_ = lean_ctor_get(v_e_661_, 1);
lean_inc_ref(v_expr_663_);
lean_dec_ref_known(v_e_661_, 2);
v___f_664_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_addMData___closed__0));
v___x_665_ = l_Lean_KVMap_mergeBy(v___f_664_, v_d_660_, v_data_662_);
lean_dec(v_data_662_);
v___x_666_ = l_Lean_Expr_mdata___override(v___x_665_, v_expr_663_);
return v___x_666_;
}
else
{
lean_object* v___x_667_; 
v___x_667_ = l_Lean_Expr_mdata___override(v_d_660_, v_e_661_);
return v___x_667_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Elab_Tactic_Do_LetElim_0__Lean_Elab_Tactic_Do_okToDup(lean_object* v_e_668_){
_start:
{
switch(lean_obj_tag(v_e_668_))
{
case 1:
{
uint8_t v___x_669_; 
v___x_669_ = 0;
return v___x_669_;
}
case 5:
{
uint8_t v___x_670_; 
v___x_670_ = l_Lean_Meta_Simp_isOfNatNatLit(v_e_668_);
if (v___x_670_ == 0)
{
uint8_t v___x_671_; 
v___x_671_ = l_Lean_Meta_Simp_isOfScientificLit(v_e_668_);
if (v___x_671_ == 0)
{
uint8_t v___x_672_; 
v___x_672_ = l_Lean_Meta_Simp_isCharLit(v_e_668_);
return v___x_672_;
}
else
{
return v___x_671_;
}
}
else
{
return v___x_670_;
}
}
case 6:
{
uint8_t v___x_673_; 
v___x_673_ = 0;
return v___x_673_;
}
case 7:
{
uint8_t v___x_674_; 
v___x_674_ = 0;
return v___x_674_;
}
case 8:
{
uint8_t v___x_675_; 
v___x_675_ = 0;
return v___x_675_;
}
case 10:
{
lean_object* v_expr_676_; 
v_expr_676_ = lean_ctor_get(v_e_668_, 1);
v_e_668_ = v_expr_676_;
goto _start;
}
case 11:
{
lean_object* v_struct_678_; 
v_struct_678_ = lean_ctor_get(v_e_668_, 2);
v_e_668_ = v_struct_678_;
goto _start;
}
default: 
{
uint8_t v___x_680_; 
v___x_680_ = 1;
return v___x_680_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Tactic_Do_LetElim_0__Lean_Elab_Tactic_Do_okToDup___boxed(lean_object* v_e_681_){
_start:
{
uint8_t v_res_682_; lean_object* v_r_683_; 
v_res_682_ = l___private_Lean_Elab_Tactic_Do_LetElim_0__Lean_Elab_Tactic_Do_okToDup(v_e_681_);
lean_dec_ref(v_e_681_);
v_r_683_ = lean_box(v_res_682_);
return v_r_683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___lam__0(lean_object* v_val_684_){
_start:
{
lean_object* v___x_685_; 
v___x_685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_685_, 0, v_val_684_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3_spec__5(lean_object* v_msgData_686_, lean_object* v___y_687_, lean_object* v___y_688_, lean_object* v___y_689_, lean_object* v___y_690_){
_start:
{
lean_object* v___x_692_; lean_object* v_env_693_; uint8_t v___x_694_; lean_object* v_env_695_; lean_object* v___x_696_; lean_object* v_toCold_697_; lean_object* v_mctx_698_; lean_object* v_lctx_699_; lean_object* v_options_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; 
v___x_692_ = lean_st_ref_get(v___y_690_);
v_env_693_ = lean_ctor_get(v___x_692_, 0);
lean_inc_ref(v_env_693_);
lean_dec(v___x_692_);
v___x_694_ = 0;
v_env_695_ = l_Lean_Environment_setRecordingDeps(v_env_693_, v___x_694_);
v___x_696_ = lean_st_ref_get(v___y_688_);
v_toCold_697_ = lean_ctor_get(v___y_689_, 0);
v_mctx_698_ = lean_ctor_get(v___x_696_, 0);
lean_inc_ref(v_mctx_698_);
lean_dec(v___x_696_);
v_lctx_699_ = lean_ctor_get(v___y_687_, 2);
v_options_700_ = lean_ctor_get(v_toCold_697_, 2);
lean_inc_ref(v_options_700_);
lean_inc_ref(v_lctx_699_);
v___x_701_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_701_, 0, v_env_695_);
lean_ctor_set(v___x_701_, 1, v_mctx_698_);
lean_ctor_set(v___x_701_, 2, v_lctx_699_);
lean_ctor_set(v___x_701_, 3, v_options_700_);
v___x_702_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_702_, 0, v___x_701_);
lean_ctor_set(v___x_702_, 1, v_msgData_686_);
v___x_703_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_703_, 0, v___x_702_);
return v___x_703_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3_spec__5___boxed(lean_object* v_msgData_704_, lean_object* v___y_705_, lean_object* v___y_706_, lean_object* v___y_707_, lean_object* v___y_708_, lean_object* v___y_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3_spec__5(v_msgData_704_, v___y_705_, v___y_706_, v___y_707_, v___y_708_);
lean_dec(v___y_708_);
lean_dec_ref(v___y_707_);
lean_dec(v___y_706_);
lean_dec_ref(v___y_705_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg(lean_object* v_msg_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_, lean_object* v___y_715_){
_start:
{
lean_object* v_ref_717_; lean_object* v___x_718_; lean_object* v_a_719_; lean_object* v___x_721_; uint8_t v_isShared_722_; uint8_t v_isSharedCheck_727_; 
v_ref_717_ = lean_ctor_get(v___y_714_, 2);
v___x_718_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3_spec__5(v_msg_711_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
v_a_719_ = lean_ctor_get(v___x_718_, 0);
v_isSharedCheck_727_ = !lean_is_exclusive(v___x_718_);
if (v_isSharedCheck_727_ == 0)
{
v___x_721_ = v___x_718_;
v_isShared_722_ = v_isSharedCheck_727_;
goto v_resetjp_720_;
}
else
{
lean_inc(v_a_719_);
lean_dec(v___x_718_);
v___x_721_ = lean_box(0);
v_isShared_722_ = v_isSharedCheck_727_;
goto v_resetjp_720_;
}
v_resetjp_720_:
{
lean_object* v___x_723_; lean_object* v___x_725_; 
lean_inc(v_ref_717_);
v___x_723_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_723_, 0, v_ref_717_);
lean_ctor_set(v___x_723_, 1, v_a_719_);
if (v_isShared_722_ == 0)
{
lean_ctor_set_tag(v___x_721_, 1);
lean_ctor_set(v___x_721_, 0, v___x_723_);
v___x_725_ = v___x_721_;
goto v_reusejp_724_;
}
else
{
lean_object* v_reuseFailAlloc_726_; 
v_reuseFailAlloc_726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_726_, 0, v___x_723_);
v___x_725_ = v_reuseFailAlloc_726_;
goto v_reusejp_724_;
}
v_reusejp_724_:
{
return v___x_725_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg___boxed(lean_object* v_msg_728_, lean_object* v___y_729_, lean_object* v___y_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_){
_start:
{
lean_object* v_res_734_; 
v_res_734_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg(v_msg_728_, v___y_729_, v___y_730_, v___y_731_, v___y_732_);
lean_dec(v___y_732_);
lean_dec_ref(v___y_731_);
lean_dec(v___y_730_);
lean_dec_ref(v___y_729_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses___lam__0(lean_object* v_data_735_, lean_object* v_expr_736_){
_start:
{
lean_object* v___x_737_; 
v___x_737_ = l_Lean_Expr_mdata___override(v_data_735_, v_expr_736_);
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses___lam__1(lean_object* v_typeName_738_, lean_object* v_idx_739_, lean_object* v_struct_740_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = l_Lean_Expr_proj___override(v_typeName_738_, v_idx_739_, v_struct_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4_spec__7___redArg(lean_object* v_a_742_, lean_object* v_b_743_, lean_object* v_x_744_){
_start:
{
if (lean_obj_tag(v_x_744_) == 0)
{
lean_dec(v_b_743_);
lean_dec(v_a_742_);
return v_x_744_;
}
else
{
lean_object* v_key_745_; lean_object* v_value_746_; lean_object* v_tail_747_; lean_object* v___x_749_; uint8_t v_isShared_750_; uint8_t v_isSharedCheck_759_; 
v_key_745_ = lean_ctor_get(v_x_744_, 0);
v_value_746_ = lean_ctor_get(v_x_744_, 1);
v_tail_747_ = lean_ctor_get(v_x_744_, 2);
v_isSharedCheck_759_ = !lean_is_exclusive(v_x_744_);
if (v_isSharedCheck_759_ == 0)
{
v___x_749_ = v_x_744_;
v_isShared_750_ = v_isSharedCheck_759_;
goto v_resetjp_748_;
}
else
{
lean_inc(v_tail_747_);
lean_inc(v_value_746_);
lean_inc(v_key_745_);
lean_dec(v_x_744_);
v___x_749_ = lean_box(0);
v_isShared_750_ = v_isSharedCheck_759_;
goto v_resetjp_748_;
}
v_resetjp_748_:
{
uint8_t v___x_751_; 
v___x_751_ = l_Lean_instBEqFVarId_beq(v_key_745_, v_a_742_);
if (v___x_751_ == 0)
{
lean_object* v___x_752_; lean_object* v___x_754_; 
v___x_752_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4_spec__7___redArg(v_a_742_, v_b_743_, v_tail_747_);
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 2, v___x_752_);
v___x_754_ = v___x_749_;
goto v_reusejp_753_;
}
else
{
lean_object* v_reuseFailAlloc_755_; 
v_reuseFailAlloc_755_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_755_, 0, v_key_745_);
lean_ctor_set(v_reuseFailAlloc_755_, 1, v_value_746_);
lean_ctor_set(v_reuseFailAlloc_755_, 2, v___x_752_);
v___x_754_ = v_reuseFailAlloc_755_;
goto v_reusejp_753_;
}
v_reusejp_753_:
{
return v___x_754_;
}
}
else
{
lean_object* v___x_757_; 
lean_dec(v_value_746_);
lean_dec(v_key_745_);
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 1, v_b_743_);
lean_ctor_set(v___x_749_, 0, v_a_742_);
v___x_757_ = v___x_749_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v_a_742_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_b_743_);
lean_ctor_set(v_reuseFailAlloc_758_, 2, v_tail_747_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4___redArg(lean_object* v_m_760_, lean_object* v_a_761_, lean_object* v_b_762_){
_start:
{
lean_object* v_size_763_; lean_object* v_buckets_764_; lean_object* v___x_766_; uint8_t v_isShared_767_; uint8_t v_isSharedCheck_807_; 
v_size_763_ = lean_ctor_get(v_m_760_, 0);
v_buckets_764_ = lean_ctor_get(v_m_760_, 1);
v_isSharedCheck_807_ = !lean_is_exclusive(v_m_760_);
if (v_isSharedCheck_807_ == 0)
{
v___x_766_ = v_m_760_;
v_isShared_767_ = v_isSharedCheck_807_;
goto v_resetjp_765_;
}
else
{
lean_inc(v_buckets_764_);
lean_inc(v_size_763_);
lean_dec(v_m_760_);
v___x_766_ = lean_box(0);
v_isShared_767_ = v_isSharedCheck_807_;
goto v_resetjp_765_;
}
v_resetjp_765_:
{
lean_object* v___x_768_; uint64_t v___x_769_; uint64_t v___x_770_; uint64_t v___x_771_; uint64_t v_fold_772_; uint64_t v___x_773_; uint64_t v___x_774_; uint64_t v___x_775_; size_t v___x_776_; size_t v___x_777_; size_t v___x_778_; size_t v___x_779_; size_t v___x_780_; lean_object* v_bkt_781_; uint8_t v___x_782_; 
v___x_768_ = lean_array_get_size(v_buckets_764_);
v___x_769_ = l_Lean_instHashableFVarId_hash(v_a_761_);
v___x_770_ = 32ULL;
v___x_771_ = lean_uint64_shift_right(v___x_769_, v___x_770_);
v_fold_772_ = lean_uint64_xor(v___x_769_, v___x_771_);
v___x_773_ = 16ULL;
v___x_774_ = lean_uint64_shift_right(v_fold_772_, v___x_773_);
v___x_775_ = lean_uint64_xor(v_fold_772_, v___x_774_);
v___x_776_ = lean_uint64_to_usize(v___x_775_);
v___x_777_ = lean_usize_of_nat(v___x_768_);
v___x_778_ = ((size_t)1ULL);
v___x_779_ = lean_usize_sub(v___x_777_, v___x_778_);
v___x_780_ = lean_usize_land(v___x_776_, v___x_779_);
v_bkt_781_ = lean_array_uget_borrowed(v_buckets_764_, v___x_780_);
v___x_782_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(v_a_761_, v_bkt_781_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; lean_object* v_size_x27_784_; lean_object* v___x_785_; lean_object* v_buckets_x27_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; uint8_t v___x_792_; 
v___x_783_ = lean_unsigned_to_nat(1u);
v_size_x27_784_ = lean_nat_add(v_size_763_, v___x_783_);
lean_dec(v_size_763_);
lean_inc(v_bkt_781_);
v___x_785_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_785_, 0, v_a_761_);
lean_ctor_set(v___x_785_, 1, v_b_762_);
lean_ctor_set(v___x_785_, 2, v_bkt_781_);
v_buckets_x27_786_ = lean_array_uset(v_buckets_764_, v___x_780_, v___x_785_);
v___x_787_ = lean_unsigned_to_nat(4u);
v___x_788_ = lean_nat_mul(v_size_x27_784_, v___x_787_);
v___x_789_ = lean_unsigned_to_nat(3u);
v___x_790_ = lean_nat_div(v___x_788_, v___x_789_);
lean_dec(v___x_788_);
v___x_791_ = lean_array_get_size(v_buckets_x27_786_);
v___x_792_ = lean_nat_dec_le(v___x_790_, v___x_791_);
lean_dec(v___x_790_);
if (v___x_792_ == 0)
{
lean_object* v_val_793_; lean_object* v___x_795_; 
v_val_793_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__1___redArg(v_buckets_x27_786_);
if (v_isShared_767_ == 0)
{
lean_ctor_set(v___x_766_, 1, v_val_793_);
lean_ctor_set(v___x_766_, 0, v_size_x27_784_);
v___x_795_ = v___x_766_;
goto v_reusejp_794_;
}
else
{
lean_object* v_reuseFailAlloc_796_; 
v_reuseFailAlloc_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_796_, 0, v_size_x27_784_);
lean_ctor_set(v_reuseFailAlloc_796_, 1, v_val_793_);
v___x_795_ = v_reuseFailAlloc_796_;
goto v_reusejp_794_;
}
v_reusejp_794_:
{
return v___x_795_;
}
}
else
{
lean_object* v___x_798_; 
if (v_isShared_767_ == 0)
{
lean_ctor_set(v___x_766_, 1, v_buckets_x27_786_);
lean_ctor_set(v___x_766_, 0, v_size_x27_784_);
v___x_798_ = v___x_766_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_799_; 
v_reuseFailAlloc_799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_799_, 0, v_size_x27_784_);
lean_ctor_set(v_reuseFailAlloc_799_, 1, v_buckets_x27_786_);
v___x_798_ = v_reuseFailAlloc_799_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
return v___x_798_;
}
}
}
else
{
lean_object* v___x_800_; lean_object* v_buckets_x27_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___x_805_; 
lean_inc(v_bkt_781_);
v___x_800_ = lean_box(0);
v_buckets_x27_801_ = lean_array_uset(v_buckets_764_, v___x_780_, v___x_800_);
v___x_802_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4_spec__7___redArg(v_a_761_, v_b_762_, v_bkt_781_);
v___x_803_ = lean_array_uset(v_buckets_x27_801_, v___x_780_, v___x_802_);
if (v_isShared_767_ == 0)
{
lean_ctor_set(v___x_766_, 1, v___x_803_);
v___x_805_ = v___x_766_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v_size_763_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v___x_803_);
v___x_805_ = v_reuseFailAlloc_806_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
return v___x_805_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___redArg(lean_object* v___y_808_){
_start:
{
lean_object* v___x_810_; lean_object* v_ngen_811_; lean_object* v_namePrefix_812_; lean_object* v_idx_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_843_; 
v___x_810_ = lean_st_ref_get(v___y_808_);
v_ngen_811_ = lean_ctor_get(v___x_810_, 2);
lean_inc_ref(v_ngen_811_);
lean_dec(v___x_810_);
v_namePrefix_812_ = lean_ctor_get(v_ngen_811_, 0);
v_idx_813_ = lean_ctor_get(v_ngen_811_, 1);
v_isSharedCheck_843_ = !lean_is_exclusive(v_ngen_811_);
if (v_isSharedCheck_843_ == 0)
{
v___x_815_ = v_ngen_811_;
v_isShared_816_ = v_isSharedCheck_843_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_idx_813_);
lean_inc(v_namePrefix_812_);
lean_dec(v_ngen_811_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_843_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v_r_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_821_; 
lean_inc(v_idx_813_);
lean_inc(v_namePrefix_812_);
v_r_817_ = l_Lean_Name_num___override(v_namePrefix_812_, v_idx_813_);
v___x_818_ = lean_unsigned_to_nat(1u);
v___x_819_ = lean_nat_add(v_idx_813_, v___x_818_);
lean_dec(v_idx_813_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 1, v___x_819_);
v___x_821_ = v___x_815_;
goto v_reusejp_820_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v_namePrefix_812_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v___x_819_);
v___x_821_ = v_reuseFailAlloc_842_;
goto v_reusejp_820_;
}
v_reusejp_820_:
{
lean_object* v___x_822_; lean_object* v_env_823_; lean_object* v_nextMacroScope_824_; lean_object* v_auxDeclNGen_825_; lean_object* v_traceState_826_; lean_object* v_cache_827_; lean_object* v_recordedDeps_828_; lean_object* v_messages_829_; lean_object* v_infoState_830_; lean_object* v_snapshotTasks_831_; lean_object* v___x_833_; uint8_t v_isShared_834_; uint8_t v_isSharedCheck_840_; 
v___x_822_ = lean_st_ref_take(v___y_808_);
v_env_823_ = lean_ctor_get(v___x_822_, 0);
v_nextMacroScope_824_ = lean_ctor_get(v___x_822_, 1);
v_auxDeclNGen_825_ = lean_ctor_get(v___x_822_, 3);
v_traceState_826_ = lean_ctor_get(v___x_822_, 4);
v_cache_827_ = lean_ctor_get(v___x_822_, 5);
v_recordedDeps_828_ = lean_ctor_get(v___x_822_, 6);
v_messages_829_ = lean_ctor_get(v___x_822_, 7);
v_infoState_830_ = lean_ctor_get(v___x_822_, 8);
v_snapshotTasks_831_ = lean_ctor_get(v___x_822_, 9);
v_isSharedCheck_840_ = !lean_is_exclusive(v___x_822_);
if (v_isSharedCheck_840_ == 0)
{
lean_object* v_unused_841_; 
v_unused_841_ = lean_ctor_get(v___x_822_, 2);
lean_dec(v_unused_841_);
v___x_833_ = v___x_822_;
v_isShared_834_ = v_isSharedCheck_840_;
goto v_resetjp_832_;
}
else
{
lean_inc(v_snapshotTasks_831_);
lean_inc(v_infoState_830_);
lean_inc(v_messages_829_);
lean_inc(v_recordedDeps_828_);
lean_inc(v_cache_827_);
lean_inc(v_traceState_826_);
lean_inc(v_auxDeclNGen_825_);
lean_inc(v_nextMacroScope_824_);
lean_inc(v_env_823_);
lean_dec(v___x_822_);
v___x_833_ = lean_box(0);
v_isShared_834_ = v_isSharedCheck_840_;
goto v_resetjp_832_;
}
v_resetjp_832_:
{
lean_object* v___x_836_; 
if (v_isShared_834_ == 0)
{
lean_ctor_set(v___x_833_, 2, v___x_821_);
v___x_836_ = v___x_833_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_env_823_);
lean_ctor_set(v_reuseFailAlloc_839_, 1, v_nextMacroScope_824_);
lean_ctor_set(v_reuseFailAlloc_839_, 2, v___x_821_);
lean_ctor_set(v_reuseFailAlloc_839_, 3, v_auxDeclNGen_825_);
lean_ctor_set(v_reuseFailAlloc_839_, 4, v_traceState_826_);
lean_ctor_set(v_reuseFailAlloc_839_, 5, v_cache_827_);
lean_ctor_set(v_reuseFailAlloc_839_, 6, v_recordedDeps_828_);
lean_ctor_set(v_reuseFailAlloc_839_, 7, v_messages_829_);
lean_ctor_set(v_reuseFailAlloc_839_, 8, v_infoState_830_);
lean_ctor_set(v_reuseFailAlloc_839_, 9, v_snapshotTasks_831_);
v___x_836_ = v_reuseFailAlloc_839_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_837_ = lean_st_ref_put(v___y_808_, v___x_836_);
v___x_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_838_, 0, v_r_817_);
return v___x_838_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___redArg___boxed(lean_object* v___y_844_, lean_object* v___y_845_){
_start:
{
lean_object* v_res_846_; 
v_res_846_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___redArg(v___y_844_);
lean_dec(v___y_844_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5(lean_object* v___y_847_, lean_object* v___y_848_, lean_object* v___y_849_, lean_object* v___y_850_){
_start:
{
lean_object* v___x_852_; lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_860_; 
v___x_852_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___redArg(v___y_850_);
v_a_853_ = lean_ctor_get(v___x_852_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_852_);
if (v_isSharedCheck_860_ == 0)
{
v___x_855_ = v___x_852_;
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v___x_852_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v___x_858_; 
if (v_isShared_856_ == 0)
{
v___x_858_ = v___x_855_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_a_853_);
v___x_858_ = v_reuseFailAlloc_859_;
goto v_reusejp_857_;
}
v_reusejp_857_:
{
return v___x_858_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5___boxed(lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_){
_start:
{
lean_object* v_res_866_; 
v_res_866_ = l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5(v___y_861_, v___y_862_, v___y_863_, v___y_864_);
lean_dec(v___y_864_);
lean_dec_ref(v___y_863_);
lean_dec(v___y_862_);
lean_dec_ref(v___y_861_);
return v_res_866_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg(lean_object* v_a_867_, lean_object* v_x_868_){
_start:
{
if (lean_obj_tag(v_x_868_) == 0)
{
return v_x_868_;
}
else
{
lean_object* v_key_869_; lean_object* v_value_870_; lean_object* v_tail_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_880_; 
v_key_869_ = lean_ctor_get(v_x_868_, 0);
v_value_870_ = lean_ctor_get(v_x_868_, 1);
v_tail_871_ = lean_ctor_get(v_x_868_, 2);
v_isSharedCheck_880_ = !lean_is_exclusive(v_x_868_);
if (v_isSharedCheck_880_ == 0)
{
v___x_873_ = v_x_868_;
v_isShared_874_ = v_isSharedCheck_880_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_tail_871_);
lean_inc(v_value_870_);
lean_inc(v_key_869_);
lean_dec(v_x_868_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_880_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
uint8_t v___x_875_; 
v___x_875_ = l_Lean_instBEqFVarId_beq(v_key_869_, v_a_867_);
if (v___x_875_ == 0)
{
lean_object* v___x_876_; lean_object* v___x_878_; 
v___x_876_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg(v_a_867_, v_tail_871_);
if (v_isShared_874_ == 0)
{
lean_ctor_set(v___x_873_, 2, v___x_876_);
v___x_878_ = v___x_873_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v_key_869_);
lean_ctor_set(v_reuseFailAlloc_879_, 1, v_value_870_);
lean_ctor_set(v_reuseFailAlloc_879_, 2, v___x_876_);
v___x_878_ = v_reuseFailAlloc_879_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
return v___x_878_;
}
}
else
{
lean_del_object(v___x_873_);
lean_dec(v_value_870_);
lean_dec(v_key_869_);
return v_tail_871_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg___boxed(lean_object* v_a_881_, lean_object* v_x_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg(v_a_881_, v_x_882_);
lean_dec(v_a_881_);
return v_res_883_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg(lean_object* v_m_884_, lean_object* v_a_885_){
_start:
{
lean_object* v_size_886_; lean_object* v_buckets_887_; lean_object* v___x_888_; uint64_t v___x_889_; uint64_t v___x_890_; uint64_t v___x_891_; uint64_t v_fold_892_; uint64_t v___x_893_; uint64_t v___x_894_; uint64_t v___x_895_; size_t v___x_896_; size_t v___x_897_; size_t v___x_898_; size_t v___x_899_; size_t v___x_900_; lean_object* v_bkt_901_; uint8_t v___x_902_; 
v_size_886_ = lean_ctor_get(v_m_884_, 0);
v_buckets_887_ = lean_ctor_get(v_m_884_, 1);
v___x_888_ = lean_array_get_size(v_buckets_887_);
v___x_889_ = l_Lean_instHashableFVarId_hash(v_a_885_);
v___x_890_ = 32ULL;
v___x_891_ = lean_uint64_shift_right(v___x_889_, v___x_890_);
v_fold_892_ = lean_uint64_xor(v___x_889_, v___x_891_);
v___x_893_ = 16ULL;
v___x_894_ = lean_uint64_shift_right(v_fold_892_, v___x_893_);
v___x_895_ = lean_uint64_xor(v_fold_892_, v___x_894_);
v___x_896_ = lean_uint64_to_usize(v___x_895_);
v___x_897_ = lean_usize_of_nat(v___x_888_);
v___x_898_ = ((size_t)1ULL);
v___x_899_ = lean_usize_sub(v___x_897_, v___x_898_);
v___x_900_ = lean_usize_land(v___x_896_, v___x_899_);
v_bkt_901_ = lean_array_uget_borrowed(v_buckets_887_, v___x_900_);
v___x_902_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Elab_Tactic_Do_FVarUses_add_spec__0_spec__0___redArg(v_a_885_, v_bkt_901_);
if (v___x_902_ == 0)
{
return v_m_884_;
}
else
{
lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_915_; 
lean_inc(v_bkt_901_);
lean_inc_ref(v_buckets_887_);
lean_inc(v_size_886_);
v_isSharedCheck_915_ = !lean_is_exclusive(v_m_884_);
if (v_isSharedCheck_915_ == 0)
{
lean_object* v_unused_916_; lean_object* v_unused_917_; 
v_unused_916_ = lean_ctor_get(v_m_884_, 1);
lean_dec(v_unused_916_);
v_unused_917_ = lean_ctor_get(v_m_884_, 0);
lean_dec(v_unused_917_);
v___x_904_ = v_m_884_;
v_isShared_905_ = v_isSharedCheck_915_;
goto v_resetjp_903_;
}
else
{
lean_dec(v_m_884_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_915_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
lean_object* v___x_906_; lean_object* v_buckets_x27_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_913_; 
v___x_906_ = lean_box(0);
v_buckets_x27_907_ = lean_array_uset(v_buckets_887_, v___x_900_, v___x_906_);
v___x_908_ = lean_unsigned_to_nat(1u);
v___x_909_ = lean_nat_sub(v_size_886_, v___x_908_);
lean_dec(v_size_886_);
v___x_910_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg(v_a_885_, v_bkt_901_);
v___x_911_ = lean_array_uset(v_buckets_x27_907_, v___x_900_, v___x_910_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 1, v___x_911_);
lean_ctor_set(v___x_904_, 0, v___x_909_);
v___x_913_ = v___x_904_;
goto v_reusejp_912_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v___x_909_);
lean_ctor_set(v_reuseFailAlloc_914_, 1, v___x_911_);
v___x_913_ = v_reuseFailAlloc_914_;
goto v_reusejp_912_;
}
v_reusejp_912_:
{
return v___x_913_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg___boxed(lean_object* v_m_918_, lean_object* v_a_919_){
_start:
{
lean_object* v_res_920_; 
v_res_920_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg(v_m_918_, v_a_919_);
lean_dec(v_a_919_);
return v_res_920_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___redArg(lean_object* v_a_921_, lean_object* v_fallback_922_, lean_object* v_x_923_){
_start:
{
if (lean_obj_tag(v_x_923_) == 0)
{
lean_inc(v_fallback_922_);
return v_fallback_922_;
}
else
{
lean_object* v_key_924_; lean_object* v_value_925_; lean_object* v_tail_926_; uint8_t v___x_927_; 
v_key_924_ = lean_ctor_get(v_x_923_, 0);
v_value_925_ = lean_ctor_get(v_x_923_, 1);
v_tail_926_ = lean_ctor_get(v_x_923_, 2);
v___x_927_ = l_Lean_instBEqFVarId_beq(v_key_924_, v_a_921_);
if (v___x_927_ == 0)
{
v_x_923_ = v_tail_926_;
goto _start;
}
else
{
lean_inc(v_value_925_);
return v_value_925_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___redArg___boxed(lean_object* v_a_929_, lean_object* v_fallback_930_, lean_object* v_x_931_){
_start:
{
lean_object* v_res_932_; 
v_res_932_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___redArg(v_a_929_, v_fallback_930_, v_x_931_);
lean_dec(v_x_931_);
lean_dec(v_fallback_930_);
lean_dec(v_a_929_);
return v_res_932_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___redArg(lean_object* v_m_933_, lean_object* v_a_934_, lean_object* v_fallback_935_){
_start:
{
lean_object* v_buckets_936_; lean_object* v___x_937_; uint64_t v___x_938_; uint64_t v___x_939_; uint64_t v___x_940_; uint64_t v_fold_941_; uint64_t v___x_942_; uint64_t v___x_943_; uint64_t v___x_944_; size_t v___x_945_; size_t v___x_946_; size_t v___x_947_; size_t v___x_948_; size_t v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; 
v_buckets_936_ = lean_ctor_get(v_m_933_, 1);
v___x_937_ = lean_array_get_size(v_buckets_936_);
v___x_938_ = l_Lean_instHashableFVarId_hash(v_a_934_);
v___x_939_ = 32ULL;
v___x_940_ = lean_uint64_shift_right(v___x_938_, v___x_939_);
v_fold_941_ = lean_uint64_xor(v___x_938_, v___x_940_);
v___x_942_ = 16ULL;
v___x_943_ = lean_uint64_shift_right(v_fold_941_, v___x_942_);
v___x_944_ = lean_uint64_xor(v_fold_941_, v___x_943_);
v___x_945_ = lean_uint64_to_usize(v___x_944_);
v___x_946_ = lean_usize_of_nat(v___x_937_);
v___x_947_ = ((size_t)1ULL);
v___x_948_ = lean_usize_sub(v___x_946_, v___x_947_);
v___x_949_ = lean_usize_land(v___x_945_, v___x_948_);
v___x_950_ = lean_array_uget_borrowed(v_buckets_936_, v___x_949_);
v___x_951_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___redArg(v_a_934_, v_fallback_935_, v___x_950_);
return v___x_951_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___redArg___boxed(lean_object* v_m_952_, lean_object* v_a_953_, lean_object* v_fallback_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___redArg(v_m_952_, v_a_953_, v_fallback_954_);
lean_dec(v_fallback_954_);
lean_dec(v_a_953_);
lean_dec_ref(v_m_952_);
return v_res_955_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__3(void){
_start:
{
lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; 
v___x_960_ = lean_box(0);
v___x_961_ = lean_unsigned_to_nat(16u);
v___x_962_ = lean_mk_array(v___x_961_, v___x_960_);
return v___x_962_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4(void){
_start:
{
lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v___x_963_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__3, &l_Lean_Elab_Tactic_Do_countUsesDecl___closed__3_once, _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__3);
v___x_964_ = lean_unsigned_to_nat(0u);
v___x_965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_965_, 0, v___x_964_);
lean_ctor_set(v___x_965_, 1, v___x_963_);
return v___x_965_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_countUses___closed__1(void){
_start:
{
lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_967_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUses___closed__0));
v___x_968_ = l_Lean_stringToMessageData(v___x_967_);
return v___x_968_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_countUses___closed__3(void){
_start:
{
lean_object* v___x_970_; lean_object* v___x_971_; 
v___x_970_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUses___closed__2));
v___x_971_ = l_Lean_stringToMessageData(v___x_970_);
return v___x_971_;
}
}
static lean_object* _init_l_Lean_Elab_Tactic_Do_countUses___closed__5(void){
_start:
{
lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_973_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUses___closed__4));
v___x_974_ = l_Lean_stringToMessageData(v___x_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses(lean_object* v_e_975_, lean_object* v_subst_976_, lean_object* v_a_977_, lean_object* v_a_978_, lean_object* v_a_979_, lean_object* v_a_980_){
_start:
{
switch(lean_obj_tag(v_e_975_))
{
case 0:
{
lean_object* v_deBruijnIndex_982_; lean_object* v___x_983_; uint8_t v___x_984_; 
v_deBruijnIndex_982_ = lean_ctor_get(v_e_975_, 0);
v___x_983_ = lean_array_get_size(v_subst_976_);
v___x_984_ = lean_nat_dec_lt(v_deBruijnIndex_982_, v___x_983_);
if (v___x_984_ == 0)
{
lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; 
lean_inc(v_deBruijnIndex_982_);
lean_dec_ref_known(v_e_975_, 1);
lean_dec_ref(v_subst_976_);
v___x_985_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUses___closed__1, &l_Lean_Elab_Tactic_Do_countUses___closed__1_once, _init_l_Lean_Elab_Tactic_Do_countUses___closed__1);
v___x_986_ = l_Nat_reprFast(v_deBruijnIndex_982_);
v___x_987_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_987_, 0, v___x_986_);
v___x_988_ = l_Lean_MessageData_ofFormat(v___x_987_);
v___x_989_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_989_, 0, v___x_985_);
lean_ctor_set(v___x_989_, 1, v___x_988_);
v___x_990_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUses___closed__3, &l_Lean_Elab_Tactic_Do_countUses___closed__3_once, _init_l_Lean_Elab_Tactic_Do_countUses___closed__3);
v___x_991_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_991_, 0, v___x_989_);
lean_ctor_set(v___x_991_, 1, v___x_990_);
v___x_992_ = l_Nat_reprFast(v___x_983_);
v___x_993_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_993_, 0, v___x_992_);
v___x_994_ = l_Lean_MessageData_ofFormat(v___x_993_);
v___x_995_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_995_, 0, v___x_991_);
lean_ctor_set(v___x_995_, 1, v___x_994_);
v___x_996_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg(v___x_995_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
return v___x_996_;
}
else
{
lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; uint8_t v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_997_ = lean_unsigned_to_nat(1u);
v___x_998_ = lean_nat_sub(v___x_983_, v___x_997_);
v___x_999_ = lean_nat_sub(v___x_998_, v_deBruijnIndex_982_);
lean_dec(v___x_998_);
v___x_1000_ = lean_array_fget(v_subst_976_, v___x_999_);
lean_dec(v___x_999_);
lean_dec_ref(v_subst_976_);
v___x_1001_ = 1;
v___x_1002_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4, &l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4_once, _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4);
v___x_1003_ = lean_box(v___x_1001_);
v___x_1004_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4___redArg(v___x_1002_, v___x_1000_, v___x_1003_);
v___x_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1005_, 0, v_e_975_);
lean_ctor_set(v___x_1005_, 1, v___x_1004_);
v___x_1006_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1005_);
return v___x_1006_;
}
}
case 1:
{
lean_object* v_fvarId_1007_; uint8_t v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; 
lean_dec_ref(v_subst_976_);
v_fvarId_1007_ = lean_ctor_get(v_e_975_, 0);
v___x_1008_ = 1;
v___x_1009_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4, &l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4_once, _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4);
v___x_1010_ = lean_box(v___x_1008_);
lean_inc(v_fvarId_1007_);
v___x_1011_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4___redArg(v___x_1009_, v_fvarId_1007_, v___x_1010_);
v___x_1012_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1012_, 0, v_e_975_);
lean_ctor_set(v___x_1012_, 1, v___x_1011_);
v___x_1013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
return v___x_1013_;
}
case 5:
{
lean_object* v_fn_1014_; lean_object* v_arg_1015_; lean_object* v___x_1016_; 
v_fn_1014_ = lean_ctor_get(v_e_975_, 0);
lean_inc_ref(v_fn_1014_);
v_arg_1015_ = lean_ctor_get(v_e_975_, 1);
lean_inc_ref(v_arg_1015_);
lean_dec_ref_known(v_e_975_, 2);
lean_inc_ref(v_subst_976_);
v___x_1016_ = l_Lean_Elab_Tactic_Do_countUses(v_fn_1014_, v_subst_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1016_) == 0)
{
lean_object* v_a_1017_; lean_object* v_fst_1018_; lean_object* v_snd_1019_; lean_object* v___x_1020_; 
v_a_1017_ = lean_ctor_get(v___x_1016_, 0);
lean_inc(v_a_1017_);
lean_dec_ref_known(v___x_1016_, 1);
v_fst_1018_ = lean_ctor_get(v_a_1017_, 0);
lean_inc(v_fst_1018_);
v_snd_1019_ = lean_ctor_get(v_a_1017_, 1);
lean_inc(v_snd_1019_);
lean_dec(v_a_1017_);
v___x_1020_ = l_Lean_Elab_Tactic_Do_countUses(v_arg_1015_, v_subst_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1020_) == 0)
{
lean_object* v_a_1021_; lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1039_; 
v_a_1021_ = lean_ctor_get(v___x_1020_, 0);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_1020_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1023_ = v___x_1020_;
v_isShared_1024_ = v_isSharedCheck_1039_;
goto v_resetjp_1022_;
}
else
{
lean_inc(v_a_1021_);
lean_dec(v___x_1020_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1039_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v_fst_1025_; lean_object* v_snd_1026_; lean_object* v___x_1028_; uint8_t v_isShared_1029_; uint8_t v_isSharedCheck_1038_; 
v_fst_1025_ = lean_ctor_get(v_a_1021_, 0);
v_snd_1026_ = lean_ctor_get(v_a_1021_, 1);
v_isSharedCheck_1038_ = !lean_is_exclusive(v_a_1021_);
if (v_isSharedCheck_1038_ == 0)
{
v___x_1028_ = v_a_1021_;
v_isShared_1029_ = v_isSharedCheck_1038_;
goto v_resetjp_1027_;
}
else
{
lean_inc(v_snd_1026_);
lean_inc(v_fst_1025_);
lean_dec(v_a_1021_);
v___x_1028_ = lean_box(0);
v_isShared_1029_ = v_isSharedCheck_1038_;
goto v_resetjp_1027_;
}
v_resetjp_1027_:
{
lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1033_; 
v___x_1030_ = l_Lean_Expr_app___override(v_fst_1018_, v_fst_1025_);
v___x_1031_ = l_Lean_Elab_Tactic_Do_FVarUses_add(v_snd_1019_, v_snd_1026_);
lean_dec(v_snd_1019_);
if (v_isShared_1029_ == 0)
{
lean_ctor_set(v___x_1028_, 1, v___x_1031_);
lean_ctor_set(v___x_1028_, 0, v___x_1030_);
v___x_1033_ = v___x_1028_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v___x_1030_);
lean_ctor_set(v_reuseFailAlloc_1037_, 1, v___x_1031_);
v___x_1033_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
lean_object* v___x_1035_; 
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 0, v___x_1033_);
v___x_1035_ = v___x_1023_;
goto v_reusejp_1034_;
}
else
{
lean_object* v_reuseFailAlloc_1036_; 
v_reuseFailAlloc_1036_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1036_, 0, v___x_1033_);
v___x_1035_ = v_reuseFailAlloc_1036_;
goto v_reusejp_1034_;
}
v_reusejp_1034_:
{
return v___x_1035_;
}
}
}
}
}
else
{
lean_dec(v_snd_1019_);
lean_dec(v_fst_1018_);
return v___x_1020_;
}
}
else
{
lean_dec_ref(v_arg_1015_);
lean_dec_ref(v_subst_976_);
return v___x_1016_;
}
}
case 6:
{
lean_object* v_binderName_1040_; lean_object* v_binderType_1041_; lean_object* v_body_1042_; uint8_t v_binderInfo_1043_; lean_object* v___x_1044_; 
v_binderName_1040_ = lean_ctor_get(v_e_975_, 0);
lean_inc(v_binderName_1040_);
v_binderType_1041_ = lean_ctor_get(v_e_975_, 1);
lean_inc_ref(v_binderType_1041_);
v_body_1042_ = lean_ctor_get(v_e_975_, 2);
lean_inc_ref(v_body_1042_);
v_binderInfo_1043_ = lean_ctor_get_uint8(v_e_975_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_975_, 3);
v___x_1044_ = l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5(v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1044_) == 0)
{
lean_object* v_a_1045_; lean_object* v___x_1046_; 
v_a_1045_ = lean_ctor_get(v___x_1044_, 0);
lean_inc(v_a_1045_);
lean_dec_ref_known(v___x_1044_, 1);
lean_inc_ref(v_subst_976_);
v___x_1046_ = l_Lean_Elab_Tactic_Do_countUses(v_binderType_1041_, v_subst_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1046_) == 0)
{
lean_object* v_a_1047_; lean_object* v_fst_1048_; lean_object* v_snd_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v_a_1047_ = lean_ctor_get(v___x_1046_, 0);
lean_inc(v_a_1047_);
lean_dec_ref_known(v___x_1046_, 1);
v_fst_1048_ = lean_ctor_get(v_a_1047_, 0);
lean_inc(v_fst_1048_);
v_snd_1049_ = lean_ctor_get(v_a_1047_, 1);
lean_inc(v_snd_1049_);
lean_dec(v_a_1047_);
lean_inc(v_a_1045_);
v___x_1050_ = lean_array_push(v_subst_976_, v_a_1045_);
v___x_1051_ = l_Lean_Elab_Tactic_Do_countUses(v_body_1042_, v___x_1050_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1051_) == 0)
{
lean_object* v_a_1052_; lean_object* v___x_1054_; uint8_t v_isShared_1055_; uint8_t v_isSharedCheck_1071_; 
v_a_1052_ = lean_ctor_get(v___x_1051_, 0);
v_isSharedCheck_1071_ = !lean_is_exclusive(v___x_1051_);
if (v_isSharedCheck_1071_ == 0)
{
v___x_1054_ = v___x_1051_;
v_isShared_1055_ = v_isSharedCheck_1071_;
goto v_resetjp_1053_;
}
else
{
lean_inc(v_a_1052_);
lean_dec(v___x_1051_);
v___x_1054_ = lean_box(0);
v_isShared_1055_ = v_isSharedCheck_1071_;
goto v_resetjp_1053_;
}
v_resetjp_1053_:
{
lean_object* v_fst_1056_; lean_object* v_snd_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1070_; 
v_fst_1056_ = lean_ctor_get(v_a_1052_, 0);
v_snd_1057_ = lean_ctor_get(v_a_1052_, 1);
v_isSharedCheck_1070_ = !lean_is_exclusive(v_a_1052_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1059_ = v_a_1052_;
v_isShared_1060_ = v_isSharedCheck_1070_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_snd_1057_);
lean_inc(v_fst_1056_);
lean_dec(v_a_1052_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1070_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1065_; 
v___x_1061_ = l_Lean_Elab_Tactic_Do_FVarUses_add(v_snd_1049_, v_snd_1057_);
lean_dec(v_snd_1049_);
v___x_1062_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg(v___x_1061_, v_a_1045_);
lean_dec(v_a_1045_);
v___x_1063_ = l_Lean_Expr_lam___override(v_binderName_1040_, v_fst_1048_, v_fst_1056_, v_binderInfo_1043_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 1, v___x_1062_);
lean_ctor_set(v___x_1059_, 0, v___x_1063_);
v___x_1065_ = v___x_1059_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1069_; 
v_reuseFailAlloc_1069_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1069_, 0, v___x_1063_);
lean_ctor_set(v_reuseFailAlloc_1069_, 1, v___x_1062_);
v___x_1065_ = v_reuseFailAlloc_1069_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
lean_object* v___x_1067_; 
if (v_isShared_1055_ == 0)
{
lean_ctor_set(v___x_1054_, 0, v___x_1065_);
v___x_1067_ = v___x_1054_;
goto v_reusejp_1066_;
}
else
{
lean_object* v_reuseFailAlloc_1068_; 
v_reuseFailAlloc_1068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1068_, 0, v___x_1065_);
v___x_1067_ = v_reuseFailAlloc_1068_;
goto v_reusejp_1066_;
}
v_reusejp_1066_:
{
return v___x_1067_;
}
}
}
}
}
else
{
lean_dec(v_snd_1049_);
lean_dec(v_fst_1048_);
lean_dec(v_a_1045_);
lean_dec(v_binderName_1040_);
return v___x_1051_;
}
}
else
{
lean_dec(v_a_1045_);
lean_dec_ref(v_body_1042_);
lean_dec(v_binderName_1040_);
lean_dec_ref(v_subst_976_);
return v___x_1046_;
}
}
else
{
lean_object* v_a_1072_; lean_object* v___x_1074_; uint8_t v_isShared_1075_; uint8_t v_isSharedCheck_1079_; 
lean_dec_ref(v_body_1042_);
lean_dec_ref(v_binderType_1041_);
lean_dec(v_binderName_1040_);
lean_dec_ref(v_subst_976_);
v_a_1072_ = lean_ctor_get(v___x_1044_, 0);
v_isSharedCheck_1079_ = !lean_is_exclusive(v___x_1044_);
if (v_isSharedCheck_1079_ == 0)
{
v___x_1074_ = v___x_1044_;
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
else
{
lean_inc(v_a_1072_);
lean_dec(v___x_1044_);
v___x_1074_ = lean_box(0);
v_isShared_1075_ = v_isSharedCheck_1079_;
goto v_resetjp_1073_;
}
v_resetjp_1073_:
{
lean_object* v___x_1077_; 
if (v_isShared_1075_ == 0)
{
v___x_1077_ = v___x_1074_;
goto v_reusejp_1076_;
}
else
{
lean_object* v_reuseFailAlloc_1078_; 
v_reuseFailAlloc_1078_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1078_, 0, v_a_1072_);
v___x_1077_ = v_reuseFailAlloc_1078_;
goto v_reusejp_1076_;
}
v_reusejp_1076_:
{
return v___x_1077_;
}
}
}
}
case 7:
{
lean_object* v_binderName_1080_; lean_object* v_binderType_1081_; lean_object* v_body_1082_; uint8_t v_binderInfo_1083_; lean_object* v___x_1084_; 
v_binderName_1080_ = lean_ctor_get(v_e_975_, 0);
lean_inc(v_binderName_1080_);
v_binderType_1081_ = lean_ctor_get(v_e_975_, 1);
lean_inc_ref(v_binderType_1081_);
v_body_1082_ = lean_ctor_get(v_e_975_, 2);
lean_inc_ref(v_body_1082_);
v_binderInfo_1083_ = lean_ctor_get_uint8(v_e_975_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_975_, 3);
v___x_1084_ = l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5(v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1084_) == 0)
{
lean_object* v_a_1085_; lean_object* v___x_1086_; 
v_a_1085_ = lean_ctor_get(v___x_1084_, 0);
lean_inc(v_a_1085_);
lean_dec_ref_known(v___x_1084_, 1);
lean_inc_ref(v_subst_976_);
v___x_1086_ = l_Lean_Elab_Tactic_Do_countUses(v_binderType_1081_, v_subst_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1086_) == 0)
{
lean_object* v_a_1087_; lean_object* v_fst_1088_; lean_object* v_snd_1089_; lean_object* v___x_1090_; lean_object* v___x_1091_; 
v_a_1087_ = lean_ctor_get(v___x_1086_, 0);
lean_inc(v_a_1087_);
lean_dec_ref_known(v___x_1086_, 1);
v_fst_1088_ = lean_ctor_get(v_a_1087_, 0);
lean_inc(v_fst_1088_);
v_snd_1089_ = lean_ctor_get(v_a_1087_, 1);
lean_inc(v_snd_1089_);
lean_dec(v_a_1087_);
lean_inc(v_a_1085_);
v___x_1090_ = lean_array_push(v_subst_976_, v_a_1085_);
v___x_1091_ = l_Lean_Elab_Tactic_Do_countUses(v_body_1082_, v___x_1090_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1091_) == 0)
{
lean_object* v_a_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1111_; 
v_a_1092_ = lean_ctor_get(v___x_1091_, 0);
v_isSharedCheck_1111_ = !lean_is_exclusive(v___x_1091_);
if (v_isSharedCheck_1111_ == 0)
{
v___x_1094_ = v___x_1091_;
v_isShared_1095_ = v_isSharedCheck_1111_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_a_1092_);
lean_dec(v___x_1091_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1111_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v_fst_1096_; lean_object* v_snd_1097_; lean_object* v___x_1099_; uint8_t v_isShared_1100_; uint8_t v_isSharedCheck_1110_; 
v_fst_1096_ = lean_ctor_get(v_a_1092_, 0);
v_snd_1097_ = lean_ctor_get(v_a_1092_, 1);
v_isSharedCheck_1110_ = !lean_is_exclusive(v_a_1092_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1099_ = v_a_1092_;
v_isShared_1100_ = v_isSharedCheck_1110_;
goto v_resetjp_1098_;
}
else
{
lean_inc(v_snd_1097_);
lean_inc(v_fst_1096_);
lean_dec(v_a_1092_);
v___x_1099_ = lean_box(0);
v_isShared_1100_ = v_isSharedCheck_1110_;
goto v_resetjp_1098_;
}
v_resetjp_1098_:
{
lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1105_; 
v___x_1101_ = l_Lean_Elab_Tactic_Do_FVarUses_add(v_snd_1089_, v_snd_1097_);
lean_dec(v_snd_1089_);
v___x_1102_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg(v___x_1101_, v_a_1085_);
lean_dec(v_a_1085_);
v___x_1103_ = l_Lean_Expr_forallE___override(v_binderName_1080_, v_fst_1088_, v_fst_1096_, v_binderInfo_1083_);
if (v_isShared_1100_ == 0)
{
lean_ctor_set(v___x_1099_, 1, v___x_1102_);
lean_ctor_set(v___x_1099_, 0, v___x_1103_);
v___x_1105_ = v___x_1099_;
goto v_reusejp_1104_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v___x_1103_);
lean_ctor_set(v_reuseFailAlloc_1109_, 1, v___x_1102_);
v___x_1105_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1104_;
}
v_reusejp_1104_:
{
lean_object* v___x_1107_; 
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 0, v___x_1105_);
v___x_1107_ = v___x_1094_;
goto v_reusejp_1106_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v___x_1105_);
v___x_1107_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1106_;
}
v_reusejp_1106_:
{
return v___x_1107_;
}
}
}
}
}
else
{
lean_dec(v_snd_1089_);
lean_dec(v_fst_1088_);
lean_dec(v_a_1085_);
lean_dec(v_binderName_1080_);
return v___x_1091_;
}
}
else
{
lean_dec(v_a_1085_);
lean_dec_ref(v_body_1082_);
lean_dec(v_binderName_1080_);
lean_dec_ref(v_subst_976_);
return v___x_1086_;
}
}
else
{
lean_object* v_a_1112_; lean_object* v___x_1114_; uint8_t v_isShared_1115_; uint8_t v_isSharedCheck_1119_; 
lean_dec_ref(v_body_1082_);
lean_dec_ref(v_binderType_1081_);
lean_dec(v_binderName_1080_);
lean_dec_ref(v_subst_976_);
v_a_1112_ = lean_ctor_get(v___x_1084_, 0);
v_isSharedCheck_1119_ = !lean_is_exclusive(v___x_1084_);
if (v_isSharedCheck_1119_ == 0)
{
v___x_1114_ = v___x_1084_;
v_isShared_1115_ = v_isSharedCheck_1119_;
goto v_resetjp_1113_;
}
else
{
lean_inc(v_a_1112_);
lean_dec(v___x_1084_);
v___x_1114_ = lean_box(0);
v_isShared_1115_ = v_isSharedCheck_1119_;
goto v_resetjp_1113_;
}
v_resetjp_1113_:
{
lean_object* v___x_1117_; 
if (v_isShared_1115_ == 0)
{
v___x_1117_ = v___x_1114_;
goto v_reusejp_1116_;
}
else
{
lean_object* v_reuseFailAlloc_1118_; 
v_reuseFailAlloc_1118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1118_, 0, v_a_1112_);
v___x_1117_ = v_reuseFailAlloc_1118_;
goto v_reusejp_1116_;
}
v_reusejp_1116_:
{
return v___x_1117_;
}
}
}
}
case 8:
{
lean_object* v_declName_1120_; lean_object* v_type_1121_; lean_object* v_value_1122_; lean_object* v_body_1123_; uint8_t v_nondep_1124_; lean_object* v___x_1125_; 
v_declName_1120_ = lean_ctor_get(v_e_975_, 0);
lean_inc(v_declName_1120_);
v_type_1121_ = lean_ctor_get(v_e_975_, 1);
lean_inc_ref(v_type_1121_);
v_value_1122_ = lean_ctor_get(v_e_975_, 2);
lean_inc_ref(v_value_1122_);
v_body_1123_ = lean_ctor_get(v_e_975_, 3);
lean_inc_ref(v_body_1123_);
v_nondep_1124_ = lean_ctor_get_uint8(v_e_975_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_975_, 4);
v___x_1125_ = l_Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5(v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1125_) == 0)
{
lean_object* v_a_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; 
v_a_1126_ = lean_ctor_get(v___x_1125_, 0);
lean_inc_n(v_a_1126_, 2);
lean_dec_ref_known(v___x_1125_, 1);
lean_inc_ref(v_subst_976_);
v___x_1127_ = lean_array_push(v_subst_976_, v_a_1126_);
v___x_1128_ = l_Lean_Elab_Tactic_Do_countUses(v_body_1123_, v___x_1127_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1128_) == 0)
{
lean_object* v_a_1129_; lean_object* v___x_1131_; uint8_t v_isShared_1132_; uint8_t v_isSharedCheck_1171_; 
v_a_1129_ = lean_ctor_get(v___x_1128_, 0);
v_isSharedCheck_1171_ = !lean_is_exclusive(v___x_1128_);
if (v_isSharedCheck_1171_ == 0)
{
v___x_1131_ = v___x_1128_;
v_isShared_1132_ = v_isSharedCheck_1171_;
goto v_resetjp_1130_;
}
else
{
lean_inc(v_a_1129_);
lean_dec(v___x_1128_);
v___x_1131_ = lean_box(0);
v_isShared_1132_ = v_isSharedCheck_1171_;
goto v_resetjp_1130_;
}
v_resetjp_1130_:
{
lean_object* v_fst_1133_; lean_object* v_snd_1134_; lean_object* v___x_1136_; 
v_fst_1133_ = lean_ctor_get(v_a_1129_, 0);
lean_inc(v_fst_1133_);
v_snd_1134_ = lean_ctor_get(v_a_1129_, 1);
lean_inc(v_snd_1134_);
lean_dec(v_a_1129_);
if (v_isShared_1132_ == 0)
{
lean_ctor_set_tag(v___x_1131_, 1);
lean_ctor_set(v___x_1131_, 0, v_value_1122_);
v___x_1136_ = v___x_1131_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v_value_1122_);
v___x_1136_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
lean_object* v___x_1137_; 
v___x_1137_ = l_Lean_Elab_Tactic_Do_countUsesDecl(v_a_1126_, v_type_1121_, v___x_1136_, v_snd_1134_, v_subst_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
lean_dec(v_a_1126_);
if (lean_obj_tag(v___x_1137_) == 0)
{
lean_object* v_a_1138_; lean_object* v___x_1140_; uint8_t v_isShared_1141_; uint8_t v_isSharedCheck_1161_; 
v_a_1138_ = lean_ctor_get(v___x_1137_, 0);
v_isSharedCheck_1161_ = !lean_is_exclusive(v___x_1137_);
if (v_isSharedCheck_1161_ == 0)
{
v___x_1140_ = v___x_1137_;
v_isShared_1141_ = v_isSharedCheck_1161_;
goto v_resetjp_1139_;
}
else
{
lean_inc(v_a_1138_);
lean_dec(v___x_1137_);
v___x_1140_ = lean_box(0);
v_isShared_1141_ = v_isSharedCheck_1161_;
goto v_resetjp_1139_;
}
v_resetjp_1139_:
{
lean_object* v_snd_1142_; lean_object* v_fst_1143_; 
v_snd_1142_ = lean_ctor_get(v_a_1138_, 1);
lean_inc(v_snd_1142_);
v_fst_1143_ = lean_ctor_get(v_snd_1142_, 0);
lean_inc(v_fst_1143_);
if (lean_obj_tag(v_fst_1143_) == 1)
{
lean_object* v_fst_1144_; lean_object* v_snd_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1157_; 
v_fst_1144_ = lean_ctor_get(v_a_1138_, 0);
lean_inc(v_fst_1144_);
lean_dec(v_a_1138_);
v_snd_1145_ = lean_ctor_get(v_snd_1142_, 1);
v_isSharedCheck_1157_ = !lean_is_exclusive(v_snd_1142_);
if (v_isSharedCheck_1157_ == 0)
{
lean_object* v_unused_1158_; 
v_unused_1158_ = lean_ctor_get(v_snd_1142_, 0);
lean_dec(v_unused_1158_);
v___x_1147_ = v_snd_1142_;
v_isShared_1148_ = v_isSharedCheck_1157_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_snd_1145_);
lean_dec(v_snd_1142_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1157_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
lean_object* v_val_1149_; lean_object* v___x_1150_; lean_object* v___x_1152_; 
v_val_1149_ = lean_ctor_get(v_fst_1143_, 0);
lean_inc(v_val_1149_);
lean_dec_ref_known(v_fst_1143_, 1);
v___x_1150_ = l_Lean_Expr_letE___override(v_declName_1120_, v_fst_1144_, v_val_1149_, v_fst_1133_, v_nondep_1124_);
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 0, v___x_1150_);
v___x_1152_ = v___x_1147_;
goto v_reusejp_1151_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v___x_1150_);
lean_ctor_set(v_reuseFailAlloc_1156_, 1, v_snd_1145_);
v___x_1152_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1151_;
}
v_reusejp_1151_:
{
lean_object* v___x_1154_; 
if (v_isShared_1141_ == 0)
{
lean_ctor_set(v___x_1140_, 0, v___x_1152_);
v___x_1154_ = v___x_1140_;
goto v_reusejp_1153_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v___x_1152_);
v___x_1154_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1153_;
}
v_reusejp_1153_:
{
return v___x_1154_;
}
}
}
}
else
{
lean_object* v___x_1159_; lean_object* v___x_1160_; 
lean_dec(v_fst_1143_);
lean_dec(v_snd_1142_);
lean_del_object(v___x_1140_);
lean_dec(v_a_1138_);
lean_dec(v_fst_1133_);
lean_dec(v_declName_1120_);
v___x_1159_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUses___closed__5, &l_Lean_Elab_Tactic_Do_countUses___closed__5_once, _init_l_Lean_Elab_Tactic_Do_countUses___closed__5);
v___x_1160_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg(v___x_1159_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
return v___x_1160_;
}
}
}
else
{
lean_object* v_a_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1169_; 
lean_dec(v_fst_1133_);
lean_dec(v_declName_1120_);
v_a_1162_ = lean_ctor_get(v___x_1137_, 0);
v_isSharedCheck_1169_ = !lean_is_exclusive(v___x_1137_);
if (v_isSharedCheck_1169_ == 0)
{
v___x_1164_ = v___x_1137_;
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_a_1162_);
lean_dec(v___x_1137_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v___x_1167_; 
if (v_isShared_1165_ == 0)
{
v___x_1167_ = v___x_1164_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v_a_1162_);
v___x_1167_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
return v___x_1167_;
}
}
}
}
}
}
else
{
lean_dec(v_a_1126_);
lean_dec_ref(v_value_1122_);
lean_dec_ref(v_type_1121_);
lean_dec(v_declName_1120_);
lean_dec_ref(v_subst_976_);
return v___x_1128_;
}
}
else
{
lean_object* v_a_1172_; lean_object* v___x_1174_; uint8_t v_isShared_1175_; uint8_t v_isSharedCheck_1179_; 
lean_dec_ref(v_body_1123_);
lean_dec_ref(v_value_1122_);
lean_dec_ref(v_type_1121_);
lean_dec(v_declName_1120_);
lean_dec_ref(v_subst_976_);
v_a_1172_ = lean_ctor_get(v___x_1125_, 0);
v_isSharedCheck_1179_ = !lean_is_exclusive(v___x_1125_);
if (v_isSharedCheck_1179_ == 0)
{
v___x_1174_ = v___x_1125_;
v_isShared_1175_ = v_isSharedCheck_1179_;
goto v_resetjp_1173_;
}
else
{
lean_inc(v_a_1172_);
lean_dec(v___x_1125_);
v___x_1174_ = lean_box(0);
v_isShared_1175_ = v_isSharedCheck_1179_;
goto v_resetjp_1173_;
}
v_resetjp_1173_:
{
lean_object* v___x_1177_; 
if (v_isShared_1175_ == 0)
{
v___x_1177_ = v___x_1174_;
goto v_reusejp_1176_;
}
else
{
lean_object* v_reuseFailAlloc_1178_; 
v_reuseFailAlloc_1178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1178_, 0, v_a_1172_);
v___x_1177_ = v_reuseFailAlloc_1178_;
goto v_reusejp_1176_;
}
v_reusejp_1176_:
{
return v___x_1177_;
}
}
}
}
case 10:
{
lean_object* v_data_1180_; lean_object* v_expr_1181_; lean_object* v___f_1182_; lean_object* v___x_1183_; 
v_data_1180_ = lean_ctor_get(v_e_975_, 0);
lean_inc(v_data_1180_);
v_expr_1181_ = lean_ctor_get(v_e_975_, 1);
lean_inc_ref(v_expr_1181_);
lean_dec_ref_known(v_e_975_, 2);
v___f_1182_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Do_countUses___lam__0), 2, 1);
lean_closure_set(v___f_1182_, 0, v_data_1180_);
v___x_1183_ = l_Lean_Elab_Tactic_Do_countUses(v_expr_1181_, v_subst_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1183_) == 0)
{
lean_object* v_a_1184_; lean_object* v___x_1186_; uint8_t v_isShared_1187_; uint8_t v_isSharedCheck_1192_; 
v_a_1184_ = lean_ctor_get(v___x_1183_, 0);
v_isSharedCheck_1192_ = !lean_is_exclusive(v___x_1183_);
if (v_isSharedCheck_1192_ == 0)
{
v___x_1186_ = v___x_1183_;
v_isShared_1187_ = v_isSharedCheck_1192_;
goto v_resetjp_1185_;
}
else
{
lean_inc(v_a_1184_);
lean_dec(v___x_1183_);
v___x_1186_ = lean_box(0);
v_isShared_1187_ = v_isSharedCheck_1192_;
goto v_resetjp_1185_;
}
v_resetjp_1185_:
{
lean_object* v___x_1188_; lean_object* v___x_1190_; 
v___x_1188_ = l_Lean_Elab_Tactic_Do_over1Of2___redArg(v___f_1182_, v_a_1184_);
if (v_isShared_1187_ == 0)
{
lean_ctor_set(v___x_1186_, 0, v___x_1188_);
v___x_1190_ = v___x_1186_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v___x_1188_);
v___x_1190_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
return v___x_1190_;
}
}
}
else
{
lean_dec_ref(v___f_1182_);
return v___x_1183_;
}
}
case 11:
{
lean_object* v_typeName_1193_; lean_object* v_idx_1194_; lean_object* v_struct_1195_; lean_object* v___f_1196_; lean_object* v___x_1197_; 
v_typeName_1193_ = lean_ctor_get(v_e_975_, 0);
lean_inc(v_typeName_1193_);
v_idx_1194_ = lean_ctor_get(v_e_975_, 1);
lean_inc(v_idx_1194_);
v_struct_1195_ = lean_ctor_get(v_e_975_, 2);
lean_inc_ref(v_struct_1195_);
lean_dec_ref_known(v_e_975_, 3);
v___f_1196_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Do_countUses___lam__1), 3, 2);
lean_closure_set(v___f_1196_, 0, v_typeName_1193_);
lean_closure_set(v___f_1196_, 1, v_idx_1194_);
v___x_1197_ = l_Lean_Elab_Tactic_Do_countUses(v_struct_1195_, v_subst_976_, v_a_977_, v_a_978_, v_a_979_, v_a_980_);
if (lean_obj_tag(v___x_1197_) == 0)
{
lean_object* v_a_1198_; lean_object* v___x_1200_; uint8_t v_isShared_1201_; uint8_t v_isSharedCheck_1206_; 
v_a_1198_ = lean_ctor_get(v___x_1197_, 0);
v_isSharedCheck_1206_ = !lean_is_exclusive(v___x_1197_);
if (v_isSharedCheck_1206_ == 0)
{
v___x_1200_ = v___x_1197_;
v_isShared_1201_ = v_isSharedCheck_1206_;
goto v_resetjp_1199_;
}
else
{
lean_inc(v_a_1198_);
lean_dec(v___x_1197_);
v___x_1200_ = lean_box(0);
v_isShared_1201_ = v_isSharedCheck_1206_;
goto v_resetjp_1199_;
}
v_resetjp_1199_:
{
lean_object* v___x_1202_; lean_object* v___x_1204_; 
v___x_1202_ = l_Lean_Elab_Tactic_Do_over1Of2___redArg(v___f_1196_, v_a_1198_);
if (v_isShared_1201_ == 0)
{
lean_ctor_set(v___x_1200_, 0, v___x_1202_);
v___x_1204_ = v___x_1200_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v___x_1202_);
v___x_1204_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
return v___x_1204_;
}
}
}
else
{
lean_dec_ref(v___f_1196_);
return v___x_1197_;
}
}
default: 
{
lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; 
lean_dec_ref(v_subst_976_);
v___x_1207_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4, &l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4_once, _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4);
v___x_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1208_, 0, v_e_975_);
lean_ctor_set(v___x_1208_, 1, v___x_1207_);
v___x_1209_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1208_);
return v___x_1209_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl(lean_object* v_fvarId_1210_, lean_object* v_ty_1211_, lean_object* v_val_x3f_1212_, lean_object* v_bodyUses_1213_, lean_object* v_subst_1214_, lean_object* v_a_1215_, lean_object* v_a_1216_, lean_object* v_a_1217_, lean_object* v_a_1218_){
_start:
{
lean_object* v___f_1220_; lean_object* v___x_1221_; 
v___f_1220_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUsesDecl___closed__0));
lean_inc_ref(v_subst_1214_);
v___x_1221_ = l_Lean_Elab_Tactic_Do_countUses(v_ty_1211_, v_subst_1214_, v_a_1215_, v_a_1216_, v_a_1217_, v_a_1218_);
if (lean_obj_tag(v___x_1221_) == 0)
{
lean_object* v_a_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1276_; 
v_a_1222_ = lean_ctor_get(v___x_1221_, 0);
v_isSharedCheck_1276_ = !lean_is_exclusive(v___x_1221_);
if (v_isSharedCheck_1276_ == 0)
{
v___x_1224_ = v___x_1221_;
v_isShared_1225_ = v_isSharedCheck_1276_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_a_1222_);
lean_dec(v___x_1221_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1276_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v_fst_1226_; lean_object* v_snd_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1275_; 
v_fst_1226_ = lean_ctor_get(v_a_1222_, 0);
v_snd_1227_ = lean_ctor_get(v_a_1222_, 1);
v_isSharedCheck_1275_ = !lean_is_exclusive(v_a_1222_);
if (v_isSharedCheck_1275_ == 0)
{
v___x_1229_ = v_a_1222_;
v_isShared_1230_ = v_isSharedCheck_1275_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_snd_1227_);
lean_inc(v_fst_1226_);
lean_dec(v_a_1222_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1275_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
uint8_t v___y_1232_; lean_object* v___y_1233_; lean_object* v___y_1234_; lean_object* v_fst_1249_; lean_object* v_snd_1250_; 
if (lean_obj_tag(v_val_x3f_1212_) == 0)
{
lean_object* v___x_1260_; 
lean_dec_ref(v_subst_1214_);
v___x_1260_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4, &l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4_once, _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4);
v_fst_1249_ = v_val_x3f_1212_;
v_snd_1250_ = v___x_1260_;
goto v___jp_1248_;
}
else
{
lean_object* v_val_1261_; lean_object* v___x_1262_; 
v_val_1261_ = lean_ctor_get(v_val_x3f_1212_, 0);
lean_inc(v_val_1261_);
lean_dec_ref_known(v_val_x3f_1212_, 1);
v___x_1262_ = l_Lean_Elab_Tactic_Do_countUses(v_val_1261_, v_subst_1214_, v_a_1215_, v_a_1216_, v_a_1217_, v_a_1218_);
if (lean_obj_tag(v___x_1262_) == 0)
{
lean_object* v_a_1263_; lean_object* v___x_1264_; lean_object* v_fst_1265_; lean_object* v_snd_1266_; 
v_a_1263_ = lean_ctor_get(v___x_1262_, 0);
lean_inc(v_a_1263_);
lean_dec_ref_known(v___x_1262_, 1);
v___x_1264_ = l_Lean_Elab_Tactic_Do_over1Of2___redArg(v___f_1220_, v_a_1263_);
v_fst_1265_ = lean_ctor_get(v___x_1264_, 0);
lean_inc(v_fst_1265_);
v_snd_1266_ = lean_ctor_get(v___x_1264_, 1);
lean_inc(v_snd_1266_);
lean_dec_ref(v___x_1264_);
v_fst_1249_ = v_fst_1265_;
v_snd_1250_ = v_snd_1266_;
goto v___jp_1248_;
}
else
{
lean_object* v_a_1267_; lean_object* v___x_1269_; uint8_t v_isShared_1270_; uint8_t v_isSharedCheck_1274_; 
lean_del_object(v___x_1229_);
lean_dec(v_snd_1227_);
lean_dec(v_fst_1226_);
lean_del_object(v___x_1224_);
lean_dec_ref(v_bodyUses_1213_);
v_a_1267_ = lean_ctor_get(v___x_1262_, 0);
v_isSharedCheck_1274_ = !lean_is_exclusive(v___x_1262_);
if (v_isSharedCheck_1274_ == 0)
{
v___x_1269_ = v___x_1262_;
v_isShared_1270_ = v_isSharedCheck_1274_;
goto v_resetjp_1268_;
}
else
{
lean_inc(v_a_1267_);
lean_dec(v___x_1262_);
v___x_1269_ = lean_box(0);
v_isShared_1270_ = v_isSharedCheck_1274_;
goto v_resetjp_1268_;
}
v_resetjp_1268_:
{
lean_object* v___x_1272_; 
if (v_isShared_1270_ == 0)
{
v___x_1272_ = v___x_1269_;
goto v_reusejp_1271_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v_a_1267_);
v___x_1272_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1271_;
}
v_reusejp_1271_:
{
return v___x_1272_;
}
}
}
}
v___jp_1231_:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1242_; 
v___x_1235_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg(v___y_1234_, v_fvarId_1210_);
v___x_1236_ = lean_box(0);
v___x_1237_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2));
v___x_1238_ = l_Lean_Elab_Tactic_Do_Uses_toNat(v___y_1232_);
v___x_1239_ = l_Lean_KVMap_setNat(v___x_1236_, v___x_1237_, v___x_1238_);
v___x_1240_ = l_Lean_Elab_Tactic_Do_addMData(v___x_1239_, v_fst_1226_);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 1, v___x_1235_);
lean_ctor_set(v___x_1229_, 0, v___y_1233_);
v___x_1242_ = v___x_1229_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v___y_1233_);
lean_ctor_set(v_reuseFailAlloc_1247_, 1, v___x_1235_);
v___x_1242_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
lean_object* v___x_1243_; lean_object* v___x_1245_; 
v___x_1243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1243_, 0, v___x_1240_);
lean_ctor_set(v___x_1243_, 1, v___x_1242_);
if (v_isShared_1225_ == 0)
{
lean_ctor_set(v___x_1224_, 0, v___x_1243_);
v___x_1245_ = v___x_1224_;
goto v_reusejp_1244_;
}
else
{
lean_object* v_reuseFailAlloc_1246_; 
v_reuseFailAlloc_1246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1246_, 0, v___x_1243_);
v___x_1245_ = v_reuseFailAlloc_1246_;
goto v_reusejp_1244_;
}
v_reusejp_1244_:
{
return v___x_1245_;
}
}
}
v___jp_1248_:
{
uint8_t v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; uint8_t v___x_1254_; uint8_t v___x_1255_; 
v___x_1251_ = 0;
v___x_1252_ = lean_box(v___x_1251_);
v___x_1253_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___redArg(v_bodyUses_1213_, v_fvarId_1210_, v___x_1252_);
lean_dec(v___x_1252_);
v___x_1254_ = lean_unbox(v___x_1253_);
v___x_1255_ = l_Lean_Elab_Tactic_Do_instBEqUses_beq(v___x_1254_, v___x_1251_);
if (v___x_1255_ == 0)
{
lean_object* v___x_1256_; lean_object* v___x_1257_; uint8_t v___x_1258_; 
v___x_1256_ = l_Lean_Elab_Tactic_Do_FVarUses_add(v_bodyUses_1213_, v_snd_1227_);
lean_dec_ref(v_bodyUses_1213_);
v___x_1257_ = l_Lean_Elab_Tactic_Do_FVarUses_add(v___x_1256_, v_snd_1250_);
lean_dec_ref(v___x_1256_);
v___x_1258_ = lean_unbox(v___x_1253_);
lean_dec(v___x_1253_);
v___y_1232_ = v___x_1258_;
v___y_1233_ = v_fst_1249_;
v___y_1234_ = v___x_1257_;
goto v___jp_1231_;
}
else
{
uint8_t v___x_1259_; 
lean_dec_ref(v_snd_1250_);
lean_dec(v_snd_1227_);
v___x_1259_ = lean_unbox(v___x_1253_);
lean_dec(v___x_1253_);
v___y_1232_ = v___x_1259_;
v___y_1233_ = v_fst_1249_;
v___y_1234_ = v_bodyUses_1213_;
goto v___jp_1231_;
}
}
}
}
}
else
{
lean_object* v_a_1277_; lean_object* v___x_1279_; uint8_t v_isShared_1280_; uint8_t v_isSharedCheck_1284_; 
lean_dec_ref(v_subst_1214_);
lean_dec_ref(v_bodyUses_1213_);
lean_dec(v_val_x3f_1212_);
v_a_1277_ = lean_ctor_get(v___x_1221_, 0);
v_isSharedCheck_1284_ = !lean_is_exclusive(v___x_1221_);
if (v_isSharedCheck_1284_ == 0)
{
v___x_1279_ = v___x_1221_;
v_isShared_1280_ = v_isSharedCheck_1284_;
goto v_resetjp_1278_;
}
else
{
lean_inc(v_a_1277_);
lean_dec(v___x_1221_);
v___x_1279_ = lean_box(0);
v_isShared_1280_ = v_isSharedCheck_1284_;
goto v_resetjp_1278_;
}
v_resetjp_1278_:
{
lean_object* v___x_1282_; 
if (v_isShared_1280_ == 0)
{
v___x_1282_ = v___x_1279_;
goto v_reusejp_1281_;
}
else
{
lean_object* v_reuseFailAlloc_1283_; 
v_reuseFailAlloc_1283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1283_, 0, v_a_1277_);
v___x_1282_ = v_reuseFailAlloc_1283_;
goto v_reusejp_1281_;
}
v_reusejp_1281_:
{
return v___x_1282_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesDecl___boxed(lean_object* v_fvarId_1285_, lean_object* v_ty_1286_, lean_object* v_val_x3f_1287_, lean_object* v_bodyUses_1288_, lean_object* v_subst_1289_, lean_object* v_a_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_, lean_object* v_a_1293_, lean_object* v_a_1294_){
_start:
{
lean_object* v_res_1295_; 
v_res_1295_ = l_Lean_Elab_Tactic_Do_countUsesDecl(v_fvarId_1285_, v_ty_1286_, v_val_x3f_1287_, v_bodyUses_1288_, v_subst_1289_, v_a_1290_, v_a_1291_, v_a_1292_, v_a_1293_);
lean_dec(v_a_1293_);
lean_dec_ref(v_a_1292_);
lean_dec(v_a_1291_);
lean_dec_ref(v_a_1290_);
lean_dec(v_fvarId_1285_);
return v_res_1295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUses___boxed(lean_object* v_e_1296_, lean_object* v_subst_1297_, lean_object* v_a_1298_, lean_object* v_a_1299_, lean_object* v_a_1300_, lean_object* v_a_1301_, lean_object* v_a_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l_Lean_Elab_Tactic_Do_countUses(v_e_1296_, v_subst_1297_, v_a_1298_, v_a_1299_, v_a_1300_, v_a_1301_);
lean_dec(v_a_1301_);
lean_dec_ref(v_a_1300_);
lean_dec(v_a_1299_);
lean_dec_ref(v_a_1298_);
return v_res_1303_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0(lean_object* v_00_u03b2_1304_, lean_object* v_m_1305_, lean_object* v_a_1306_, lean_object* v_fallback_1307_){
_start:
{
lean_object* v___x_1308_; 
v___x_1308_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___redArg(v_m_1305_, v_a_1306_, v_fallback_1307_);
return v___x_1308_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0___boxed(lean_object* v_00_u03b2_1309_, lean_object* v_m_1310_, lean_object* v_a_1311_, lean_object* v_fallback_1312_){
_start:
{
lean_object* v_res_1313_; 
v_res_1313_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0(v_00_u03b2_1309_, v_m_1310_, v_a_1311_, v_fallback_1312_);
lean_dec(v_fallback_1312_);
lean_dec(v_a_1311_);
lean_dec_ref(v_m_1310_);
return v_res_1313_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1(lean_object* v_00_u03b2_1314_, lean_object* v_m_1315_, lean_object* v_a_1316_){
_start:
{
lean_object* v___x_1317_; 
v___x_1317_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___redArg(v_m_1315_, v_a_1316_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1___boxed(lean_object* v_00_u03b2_1318_, lean_object* v_m_1319_, lean_object* v_a_1320_){
_start:
{
lean_object* v_res_1321_; 
v_res_1321_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1(v_00_u03b2_1318_, v_m_1319_, v_a_1320_);
lean_dec(v_a_1320_);
return v_res_1321_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3(lean_object* v_00_u03b1_1322_, lean_object* v_msg_1323_, lean_object* v___y_1324_, lean_object* v___y_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_){
_start:
{
lean_object* v___x_1329_; 
v___x_1329_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___redArg(v_msg_1323_, v___y_1324_, v___y_1325_, v___y_1326_, v___y_1327_);
return v___x_1329_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3___boxed(lean_object* v_00_u03b1_1330_, lean_object* v_msg_1331_, lean_object* v___y_1332_, lean_object* v___y_1333_, lean_object* v___y_1334_, lean_object* v___y_1335_, lean_object* v___y_1336_){
_start:
{
lean_object* v_res_1337_; 
v_res_1337_ = l_Lean_throwError___at___00Lean_Elab_Tactic_Do_countUses_spec__3(v_00_u03b1_1330_, v_msg_1331_, v___y_1332_, v___y_1333_, v___y_1334_, v___y_1335_);
lean_dec(v___y_1335_);
lean_dec_ref(v___y_1334_);
lean_dec(v___y_1333_);
lean_dec_ref(v___y_1332_);
return v_res_1337_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4(lean_object* v_00_u03b2_1338_, lean_object* v_m_1339_, lean_object* v_a_1340_, lean_object* v_b_1341_){
_start:
{
lean_object* v___x_1342_; 
v___x_1342_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4___redArg(v_m_1339_, v_a_1340_, v_b_1341_);
return v___x_1342_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9(lean_object* v___y_1343_, lean_object* v___y_1344_, lean_object* v___y_1345_, lean_object* v___y_1346_){
_start:
{
lean_object* v___x_1348_; 
v___x_1348_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___redArg(v___y_1346_);
return v___x_1348_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9___boxed(lean_object* v___y_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_, lean_object* v___y_1352_, lean_object* v___y_1353_){
_start:
{
lean_object* v_res_1354_; 
v_res_1354_ = l_Lean_mkFreshId___at___00Lean_mkFreshFVarId___at___00Lean_Elab_Tactic_Do_countUses_spec__5_spec__9(v___y_1349_, v___y_1350_, v___y_1351_, v___y_1352_);
lean_dec(v___y_1352_);
lean_dec_ref(v___y_1351_);
lean_dec(v___y_1350_);
lean_dec_ref(v___y_1349_);
return v_res_1354_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0(lean_object* v_00_u03b2_1355_, lean_object* v_a_1356_, lean_object* v_fallback_1357_, lean_object* v_x_1358_){
_start:
{
lean_object* v___x_1359_; 
v___x_1359_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___redArg(v_a_1356_, v_fallback_1357_, v_x_1358_);
return v___x_1359_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1360_, lean_object* v_a_1361_, lean_object* v_fallback_1362_, lean_object* v_x_1363_){
_start:
{
lean_object* v_res_1364_; 
v_res_1364_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__0_spec__0(v_00_u03b2_1360_, v_a_1361_, v_fallback_1362_, v_x_1363_);
lean_dec(v_x_1363_);
lean_dec(v_fallback_1362_);
lean_dec(v_a_1361_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2(lean_object* v_00_u03b2_1365_, lean_object* v_a_1366_, lean_object* v_x_1367_){
_start:
{
lean_object* v___x_1368_; 
v___x_1368_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___redArg(v_a_1366_, v_x_1367_);
return v___x_1368_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1369_, lean_object* v_a_1370_, lean_object* v_x_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_Elab_Tactic_Do_countUsesDecl_spec__1_spec__2(v_00_u03b2_1369_, v_a_1370_, v_x_1371_);
lean_dec(v_a_1370_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4_spec__7(lean_object* v_00_u03b2_1373_, lean_object* v_a_1374_, lean_object* v_b_1375_, lean_object* v_x_1376_){
_start:
{
lean_object* v___x_1377_; 
v___x_1377_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Elab_Tactic_Do_countUses_spec__4_spec__7___redArg(v_a_1374_, v_b_1375_, v_x_1376_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2(lean_object* v_as_1380_, size_t v_i_1381_, size_t v_stop_1382_, lean_object* v_b_1383_, lean_object* v___y_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_){
_start:
{
uint8_t v___x_1389_; 
v___x_1389_ = lean_usize_dec_eq(v_i_1381_, v_stop_1382_);
if (v___x_1389_ == 0)
{
size_t v___x_1390_; size_t v___x_1391_; lean_object* v___x_1392_; 
v___x_1390_ = ((size_t)1ULL);
v___x_1391_ = lean_usize_sub(v_i_1381_, v___x_1390_);
v___x_1392_ = lean_array_uget_borrowed(v_as_1380_, v___x_1391_);
if (lean_obj_tag(v___x_1392_) == 0)
{
v_i_1381_ = v___x_1391_;
goto _start;
}
else
{
lean_object* v_val_1394_; lean_object* v_fst_1395_; lean_object* v_snd_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; 
v_val_1394_ = lean_ctor_get(v___x_1392_, 0);
v_fst_1395_ = lean_ctor_get(v_b_1383_, 0);
lean_inc(v_fst_1395_);
v_snd_1396_ = lean_ctor_get(v_b_1383_, 1);
lean_inc(v_snd_1396_);
lean_dec_ref(v_b_1383_);
v___x_1397_ = l_Lean_LocalDecl_fvarId(v_val_1394_);
v___x_1398_ = l_Lean_LocalDecl_type(v_val_1394_);
v___x_1399_ = l_Lean_LocalDecl_value_x3f(v_val_1394_, v___x_1389_);
v___x_1400_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___closed__0));
v___x_1401_ = l_Lean_Elab_Tactic_Do_countUsesDecl(v___x_1397_, v___x_1398_, v___x_1399_, v_snd_1396_, v___x_1400_, v___y_1384_, v___y_1385_, v___y_1386_, v___y_1387_);
lean_dec(v___x_1397_);
if (lean_obj_tag(v___x_1401_) == 0)
{
lean_object* v_a_1402_; lean_object* v_snd_1403_; lean_object* v_fst_1404_; lean_object* v_fst_1405_; lean_object* v_snd_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1421_; 
v_a_1402_ = lean_ctor_get(v___x_1401_, 0);
lean_inc(v_a_1402_);
lean_dec_ref_known(v___x_1401_, 1);
v_snd_1403_ = lean_ctor_get(v_a_1402_, 1);
lean_inc(v_snd_1403_);
v_fst_1404_ = lean_ctor_get(v_a_1402_, 0);
lean_inc(v_fst_1404_);
lean_dec(v_a_1402_);
v_fst_1405_ = lean_ctor_get(v_snd_1403_, 0);
v_snd_1406_ = lean_ctor_get(v_snd_1403_, 1);
v_isSharedCheck_1421_ = !lean_is_exclusive(v_snd_1403_);
if (v_isSharedCheck_1421_ == 0)
{
v___x_1408_ = v_snd_1403_;
v_isShared_1409_ = v_isSharedCheck_1421_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_snd_1406_);
lean_inc(v_fst_1405_);
lean_dec(v_snd_1403_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1421_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v___y_1411_; 
if (lean_obj_tag(v_fst_1405_) == 0)
{
lean_object* v___x_1417_; 
lean_inc(v_val_1394_);
v___x_1417_ = l_Lean_LocalDecl_setType(v_val_1394_, v_fst_1404_);
v___y_1411_ = v___x_1417_;
goto v___jp_1410_;
}
else
{
lean_object* v_val_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; 
v_val_1418_ = lean_ctor_get(v_fst_1405_, 0);
lean_inc(v_val_1418_);
lean_dec_ref_known(v_fst_1405_, 1);
lean_inc(v_val_1394_);
v___x_1419_ = l_Lean_LocalDecl_setType(v_val_1394_, v_fst_1404_);
v___x_1420_ = l_Lean_LocalDecl_setValue(v___x_1419_, v_val_1418_);
v___y_1411_ = v___x_1420_;
goto v___jp_1410_;
}
v___jp_1410_:
{
lean_object* v___x_1412_; lean_object* v___x_1414_; 
v___x_1412_ = lean_array_push(v_fst_1395_, v___y_1411_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set(v___x_1408_, 0, v___x_1412_);
v___x_1414_ = v___x_1408_;
goto v_reusejp_1413_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1412_);
lean_ctor_set(v_reuseFailAlloc_1416_, 1, v_snd_1406_);
v___x_1414_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1413_;
}
v_reusejp_1413_:
{
v_i_1381_ = v___x_1391_;
v_b_1383_ = v___x_1414_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1429_; 
lean_dec(v_fst_1395_);
v_a_1422_ = lean_ctor_get(v___x_1401_, 0);
v_isSharedCheck_1429_ = !lean_is_exclusive(v___x_1401_);
if (v_isSharedCheck_1429_ == 0)
{
v___x_1424_ = v___x_1401_;
v_isShared_1425_ = v_isSharedCheck_1429_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_a_1422_);
lean_dec(v___x_1401_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1429_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v___x_1427_; 
if (v_isShared_1425_ == 0)
{
v___x_1427_ = v___x_1424_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1428_; 
v_reuseFailAlloc_1428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1428_, 0, v_a_1422_);
v___x_1427_ = v_reuseFailAlloc_1428_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
return v___x_1427_;
}
}
}
}
}
else
{
lean_object* v___x_1430_; 
v___x_1430_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1430_, 0, v_b_1383_);
return v___x_1430_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___boxed(lean_object* v_as_1431_, lean_object* v_i_1432_, lean_object* v_stop_1433_, lean_object* v_b_1434_, lean_object* v___y_1435_, lean_object* v___y_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_, lean_object* v___y_1439_){
_start:
{
size_t v_i_boxed_1440_; size_t v_stop_boxed_1441_; lean_object* v_res_1442_; 
v_i_boxed_1440_ = lean_unbox_usize(v_i_1432_);
lean_dec(v_i_1432_);
v_stop_boxed_1441_ = lean_unbox_usize(v_stop_1433_);
lean_dec(v_stop_1433_);
v_res_1442_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2(v_as_1431_, v_i_boxed_1440_, v_stop_boxed_1441_, v_b_1434_, v___y_1435_, v___y_1436_, v___y_1437_, v___y_1438_);
lean_dec(v___y_1438_);
lean_dec_ref(v___y_1437_);
lean_dec(v___y_1436_);
lean_dec_ref(v___y_1435_);
lean_dec_ref(v_as_1431_);
return v_res_1442_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1(lean_object* v_x_1443_, lean_object* v_x_1444_, lean_object* v___y_1445_, lean_object* v___y_1446_, lean_object* v___y_1447_, lean_object* v___y_1448_){
_start:
{
if (lean_obj_tag(v_x_1443_) == 0)
{
lean_object* v_cs_1450_; lean_object* v___x_1452_; uint8_t v_isShared_1453_; uint8_t v_isSharedCheck_1463_; 
v_cs_1450_ = lean_ctor_get(v_x_1443_, 0);
v_isSharedCheck_1463_ = !lean_is_exclusive(v_x_1443_);
if (v_isSharedCheck_1463_ == 0)
{
v___x_1452_ = v_x_1443_;
v_isShared_1453_ = v_isSharedCheck_1463_;
goto v_resetjp_1451_;
}
else
{
lean_inc(v_cs_1450_);
lean_dec(v_x_1443_);
v___x_1452_ = lean_box(0);
v_isShared_1453_ = v_isSharedCheck_1463_;
goto v_resetjp_1451_;
}
v_resetjp_1451_:
{
lean_object* v___x_1454_; lean_object* v___x_1455_; uint8_t v___x_1456_; 
v___x_1454_ = lean_array_get_size(v_cs_1450_);
v___x_1455_ = lean_unsigned_to_nat(0u);
v___x_1456_ = lean_nat_dec_lt(v___x_1455_, v___x_1454_);
if (v___x_1456_ == 0)
{
lean_object* v___x_1458_; 
lean_dec_ref(v_cs_1450_);
if (v_isShared_1453_ == 0)
{
lean_ctor_set(v___x_1452_, 0, v_x_1444_);
v___x_1458_ = v___x_1452_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v_x_1444_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
else
{
size_t v___x_1460_; size_t v___x_1461_; lean_object* v___x_1462_; 
lean_del_object(v___x_1452_);
v___x_1460_ = lean_usize_of_nat(v___x_1454_);
v___x_1461_ = ((size_t)0ULL);
v___x_1462_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1_spec__3(v_cs_1450_, v___x_1460_, v___x_1461_, v_x_1444_, v___y_1445_, v___y_1446_, v___y_1447_, v___y_1448_);
lean_dec_ref(v_cs_1450_);
return v___x_1462_;
}
}
}
else
{
lean_object* v_vs_1464_; lean_object* v___x_1466_; uint8_t v_isShared_1467_; uint8_t v_isSharedCheck_1477_; 
v_vs_1464_ = lean_ctor_get(v_x_1443_, 0);
v_isSharedCheck_1477_ = !lean_is_exclusive(v_x_1443_);
if (v_isSharedCheck_1477_ == 0)
{
v___x_1466_ = v_x_1443_;
v_isShared_1467_ = v_isSharedCheck_1477_;
goto v_resetjp_1465_;
}
else
{
lean_inc(v_vs_1464_);
lean_dec(v_x_1443_);
v___x_1466_ = lean_box(0);
v_isShared_1467_ = v_isSharedCheck_1477_;
goto v_resetjp_1465_;
}
v_resetjp_1465_:
{
lean_object* v___x_1468_; lean_object* v___x_1469_; uint8_t v___x_1470_; 
v___x_1468_ = lean_array_get_size(v_vs_1464_);
v___x_1469_ = lean_unsigned_to_nat(0u);
v___x_1470_ = lean_nat_dec_lt(v___x_1469_, v___x_1468_);
if (v___x_1470_ == 0)
{
lean_object* v___x_1472_; 
lean_dec_ref(v_vs_1464_);
if (v_isShared_1467_ == 0)
{
lean_ctor_set_tag(v___x_1466_, 0);
lean_ctor_set(v___x_1466_, 0, v_x_1444_);
v___x_1472_ = v___x_1466_;
goto v_reusejp_1471_;
}
else
{
lean_object* v_reuseFailAlloc_1473_; 
v_reuseFailAlloc_1473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1473_, 0, v_x_1444_);
v___x_1472_ = v_reuseFailAlloc_1473_;
goto v_reusejp_1471_;
}
v_reusejp_1471_:
{
return v___x_1472_;
}
}
else
{
size_t v___x_1474_; size_t v___x_1475_; lean_object* v___x_1476_; 
lean_del_object(v___x_1466_);
v___x_1474_ = lean_usize_of_nat(v___x_1468_);
v___x_1475_ = ((size_t)0ULL);
v___x_1476_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2(v_vs_1464_, v___x_1474_, v___x_1475_, v_x_1444_, v___y_1445_, v___y_1446_, v___y_1447_, v___y_1448_);
lean_dec_ref(v_vs_1464_);
return v___x_1476_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1_spec__3(lean_object* v_as_1478_, size_t v_i_1479_, size_t v_stop_1480_, lean_object* v_b_1481_, lean_object* v___y_1482_, lean_object* v___y_1483_, lean_object* v___y_1484_, lean_object* v___y_1485_){
_start:
{
uint8_t v___x_1487_; 
v___x_1487_ = lean_usize_dec_eq(v_i_1479_, v_stop_1480_);
if (v___x_1487_ == 0)
{
size_t v___x_1488_; size_t v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; 
v___x_1488_ = ((size_t)1ULL);
v___x_1489_ = lean_usize_sub(v_i_1479_, v___x_1488_);
v___x_1490_ = lean_array_uget_borrowed(v_as_1478_, v___x_1489_);
lean_inc(v___x_1490_);
v___x_1491_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1(v___x_1490_, v_b_1481_, v___y_1482_, v___y_1483_, v___y_1484_, v___y_1485_);
if (lean_obj_tag(v___x_1491_) == 0)
{
lean_object* v_a_1492_; 
v_a_1492_ = lean_ctor_get(v___x_1491_, 0);
lean_inc(v_a_1492_);
lean_dec_ref_known(v___x_1491_, 1);
v_i_1479_ = v___x_1489_;
v_b_1481_ = v_a_1492_;
goto _start;
}
else
{
return v___x_1491_;
}
}
else
{
lean_object* v___x_1494_; 
v___x_1494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1494_, 0, v_b_1481_);
return v___x_1494_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_as_1495_, lean_object* v_i_1496_, lean_object* v_stop_1497_, lean_object* v_b_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_){
_start:
{
size_t v_i_boxed_1504_; size_t v_stop_boxed_1505_; lean_object* v_res_1506_; 
v_i_boxed_1504_ = lean_unbox_usize(v_i_1496_);
lean_dec(v_i_1496_);
v_stop_boxed_1505_ = lean_unbox_usize(v_stop_1497_);
lean_dec(v_stop_1497_);
v_res_1506_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1_spec__3(v_as_1495_, v_i_boxed_1504_, v_stop_boxed_1505_, v_b_1498_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_);
lean_dec(v___y_1502_);
lean_dec_ref(v___y_1501_);
lean_dec(v___y_1500_);
lean_dec_ref(v___y_1499_);
lean_dec_ref(v_as_1495_);
return v_res_1506_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1___boxed(lean_object* v_x_1507_, lean_object* v_x_1508_, lean_object* v___y_1509_, lean_object* v___y_1510_, lean_object* v___y_1511_, lean_object* v___y_1512_, lean_object* v___y_1513_){
_start:
{
lean_object* v_res_1514_; 
v_res_1514_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1(v_x_1507_, v_x_1508_, v___y_1509_, v___y_1510_, v___y_1511_, v___y_1512_);
lean_dec(v___y_1512_);
lean_dec_ref(v___y_1511_);
lean_dec(v___y_1510_);
lean_dec_ref(v___y_1509_);
return v_res_1514_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0(lean_object* v_t_1515_, lean_object* v_init_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_, lean_object* v___y_1519_, lean_object* v___y_1520_){
_start:
{
lean_object* v_root_1522_; lean_object* v_tail_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; uint8_t v___x_1526_; 
v_root_1522_ = lean_ctor_get(v_t_1515_, 0);
lean_inc_ref(v_root_1522_);
v_tail_1523_ = lean_ctor_get(v_t_1515_, 1);
lean_inc_ref(v_tail_1523_);
lean_dec_ref(v_t_1515_);
v___x_1524_ = lean_array_get_size(v_tail_1523_);
v___x_1525_ = lean_unsigned_to_nat(0u);
v___x_1526_ = lean_nat_dec_lt(v___x_1525_, v___x_1524_);
if (v___x_1526_ == 0)
{
if (v___x_1526_ == 0)
{
lean_object* v___x_1527_; 
lean_dec_ref(v_tail_1523_);
v___x_1527_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1(v_root_1522_, v_init_1516_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_);
return v___x_1527_;
}
else
{
size_t v___x_1528_; size_t v___x_1529_; lean_object* v___x_1530_; 
v___x_1528_ = lean_usize_of_nat(v___x_1524_);
v___x_1529_ = ((size_t)0ULL);
v___x_1530_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2(v_tail_1523_, v___x_1528_, v___x_1529_, v_init_1516_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_);
lean_dec_ref(v_tail_1523_);
if (lean_obj_tag(v___x_1530_) == 0)
{
lean_object* v_a_1531_; lean_object* v___x_1532_; 
v_a_1531_ = lean_ctor_get(v___x_1530_, 0);
lean_inc(v_a_1531_);
lean_dec_ref_known(v___x_1530_, 1);
v___x_1532_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1(v_root_1522_, v_a_1531_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_);
return v___x_1532_;
}
else
{
lean_dec_ref(v_root_1522_);
return v___x_1530_;
}
}
}
else
{
size_t v___x_1533_; size_t v___x_1534_; lean_object* v___x_1535_; 
v___x_1533_ = lean_usize_of_nat(v___x_1524_);
v___x_1534_ = ((size_t)0ULL);
v___x_1535_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2(v_tail_1523_, v___x_1533_, v___x_1534_, v_init_1516_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_);
lean_dec_ref(v_tail_1523_);
if (lean_obj_tag(v___x_1535_) == 0)
{
lean_object* v_a_1536_; lean_object* v___x_1537_; 
v_a_1536_ = lean_ctor_get(v___x_1535_, 0);
lean_inc(v_a_1536_);
lean_dec_ref_known(v___x_1535_, 1);
v___x_1537_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__1(v_root_1522_, v_a_1536_, v___y_1517_, v___y_1518_, v___y_1519_, v___y_1520_);
return v___x_1537_;
}
else
{
lean_dec_ref(v_root_1522_);
return v___x_1535_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0___boxed(lean_object* v_t_1538_, lean_object* v_init_1539_, lean_object* v___y_1540_, lean_object* v___y_1541_, lean_object* v___y_1542_, lean_object* v___y_1543_, lean_object* v___y_1544_){
_start:
{
lean_object* v_res_1545_; 
v_res_1545_ = l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0(v_t_1538_, v_init_1539_, v___y_1540_, v___y_1541_, v___y_1542_, v___y_1543_);
lean_dec(v___y_1543_);
lean_dec_ref(v___y_1542_);
lean_dec(v___y_1541_);
lean_dec_ref(v___y_1540_);
return v_res_1545_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0(lean_object* v_lctx_1546_, lean_object* v_init_1547_, lean_object* v___y_1548_, lean_object* v___y_1549_, lean_object* v___y_1550_, lean_object* v___y_1551_){
_start:
{
lean_object* v_decls_1553_; lean_object* v___x_1554_; 
v_decls_1553_ = lean_ctor_get(v_lctx_1546_, 1);
lean_inc_ref(v_decls_1553_);
lean_dec_ref(v_lctx_1546_);
v___x_1554_ = l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0(v_decls_1553_, v_init_1547_, v___y_1548_, v___y_1549_, v___y_1550_, v___y_1551_);
return v___x_1554_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0___boxed(lean_object* v_lctx_1555_, lean_object* v_init_1556_, lean_object* v___y_1557_, lean_object* v___y_1558_, lean_object* v___y_1559_, lean_object* v___y_1560_, lean_object* v___y_1561_){
_start:
{
lean_object* v_res_1562_; 
v_res_1562_ = l_Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0(v_lctx_1555_, v_init_1556_, v___y_1557_, v___y_1558_, v___y_1559_, v___y_1560_);
lean_dec(v___y_1560_);
lean_dec_ref(v___y_1559_);
lean_dec(v___y_1558_);
lean_dec_ref(v___y_1557_);
return v_res_1562_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg(size_t v_sz_1563_, size_t v_i_1564_, lean_object* v_bs_1565_, lean_object* v___y_1566_){
_start:
{
uint8_t v___x_1568_; 
v___x_1568_ = lean_usize_dec_lt(v_i_1564_, v_sz_1563_);
if (v___x_1568_ == 0)
{
lean_object* v___x_1569_; 
v___x_1569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1569_, 0, v_bs_1565_);
return v___x_1569_;
}
else
{
lean_object* v_v_1570_; lean_object* v___x_1571_; lean_object* v_bs_x27_1572_; lean_object* v_a_1574_; 
v_v_1570_ = lean_array_uget(v_bs_1565_, v_i_1564_);
v___x_1571_ = lean_unsigned_to_nat(0u);
v_bs_x27_1572_ = lean_array_uset(v_bs_1565_, v_i_1564_, v___x_1571_);
if (lean_obj_tag(v_v_1570_) == 0)
{
v_a_1574_ = v_v_1570_;
goto v___jp_1573_;
}
else
{
lean_object* v___x_1580_; uint8_t v_isShared_1581_; uint8_t v_isSharedCheck_1593_; 
v_isSharedCheck_1593_ = !lean_is_exclusive(v_v_1570_);
if (v_isSharedCheck_1593_ == 0)
{
lean_object* v_unused_1594_; 
v_unused_1594_ = lean_ctor_get(v_v_1570_, 0);
lean_dec(v_unused_1594_);
v___x_1580_ = v_v_1570_;
v_isShared_1581_ = v_isSharedCheck_1593_;
goto v_resetjp_1579_;
}
else
{
lean_dec(v_v_1570_);
v___x_1580_ = lean_box(0);
v_isShared_1581_ = v_isSharedCheck_1593_;
goto v_resetjp_1579_;
}
v_resetjp_1579_:
{
lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1589_; 
v___x_1582_ = l_Lean_instInhabitedLocalDecl_default;
v___x_1583_ = lean_st_ref_take(v___y_1566_);
v___x_1584_ = lean_array_get_size(v___x_1583_);
v___x_1585_ = lean_unsigned_to_nat(1u);
v___x_1586_ = lean_nat_sub(v___x_1584_, v___x_1585_);
v___x_1587_ = lean_array_get_borrowed(v___x_1582_, v___x_1583_, v___x_1586_);
lean_dec(v___x_1586_);
lean_inc(v___x_1587_);
if (v_isShared_1581_ == 0)
{
lean_ctor_set(v___x_1580_, 0, v___x_1587_);
v___x_1589_ = v___x_1580_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v___x_1587_);
v___x_1589_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
lean_object* v___x_1590_; lean_object* v___x_1591_; 
v___x_1590_ = lean_array_pop(v___x_1583_);
v___x_1591_ = lean_st_ref_put(v___y_1566_, v___x_1590_);
v_a_1574_ = v___x_1589_;
goto v___jp_1573_;
}
}
}
v___jp_1573_:
{
size_t v___x_1575_; size_t v___x_1576_; lean_object* v___x_1577_; 
v___x_1575_ = ((size_t)1ULL);
v___x_1576_ = lean_usize_add(v_i_1564_, v___x_1575_);
v___x_1577_ = lean_array_uset(v_bs_x27_1572_, v_i_1564_, v_a_1574_);
v_i_1564_ = v___x_1576_;
v_bs_1565_ = v___x_1577_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg___boxed(lean_object* v_sz_1595_, lean_object* v_i_1596_, lean_object* v_bs_1597_, lean_object* v___y_1598_, lean_object* v___y_1599_){
_start:
{
size_t v_sz_boxed_1600_; size_t v_i_boxed_1601_; lean_object* v_res_1602_; 
v_sz_boxed_1600_ = lean_unbox_usize(v_sz_1595_);
lean_dec(v_sz_1595_);
v_i_boxed_1601_ = lean_unbox_usize(v_i_1596_);
lean_dec(v_i_1596_);
v_res_1602_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg(v_sz_boxed_1600_, v_i_boxed_1601_, v_bs_1597_, v___y_1598_);
lean_dec(v___y_1598_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2(lean_object* v_x_1603_, lean_object* v___y_1604_, lean_object* v___y_1605_, lean_object* v___y_1606_, lean_object* v___y_1607_, lean_object* v___y_1608_){
_start:
{
if (lean_obj_tag(v_x_1603_) == 0)
{
lean_object* v_cs_1610_; lean_object* v___x_1612_; uint8_t v_isShared_1613_; uint8_t v_isSharedCheck_1636_; 
v_cs_1610_ = lean_ctor_get(v_x_1603_, 0);
v_isSharedCheck_1636_ = !lean_is_exclusive(v_x_1603_);
if (v_isSharedCheck_1636_ == 0)
{
v___x_1612_ = v_x_1603_;
v_isShared_1613_ = v_isSharedCheck_1636_;
goto v_resetjp_1611_;
}
else
{
lean_inc(v_cs_1610_);
lean_dec(v_x_1603_);
v___x_1612_ = lean_box(0);
v_isShared_1613_ = v_isSharedCheck_1636_;
goto v_resetjp_1611_;
}
v_resetjp_1611_:
{
size_t v_sz_1614_; size_t v___x_1615_; lean_object* v___x_1616_; 
v_sz_1614_ = lean_array_size(v_cs_1610_);
v___x_1615_ = ((size_t)0ULL);
v___x_1616_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2_spec__5(v_sz_1614_, v___x_1615_, v_cs_1610_, v___y_1604_, v___y_1605_, v___y_1606_, v___y_1607_, v___y_1608_);
if (lean_obj_tag(v___x_1616_) == 0)
{
lean_object* v_a_1617_; lean_object* v___x_1619_; uint8_t v_isShared_1620_; uint8_t v_isSharedCheck_1627_; 
v_a_1617_ = lean_ctor_get(v___x_1616_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v___x_1616_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1619_ = v___x_1616_;
v_isShared_1620_ = v_isSharedCheck_1627_;
goto v_resetjp_1618_;
}
else
{
lean_inc(v_a_1617_);
lean_dec(v___x_1616_);
v___x_1619_ = lean_box(0);
v_isShared_1620_ = v_isSharedCheck_1627_;
goto v_resetjp_1618_;
}
v_resetjp_1618_:
{
lean_object* v___x_1622_; 
if (v_isShared_1613_ == 0)
{
lean_ctor_set(v___x_1612_, 0, v_a_1617_);
v___x_1622_ = v___x_1612_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1626_; 
v_reuseFailAlloc_1626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1626_, 0, v_a_1617_);
v___x_1622_ = v_reuseFailAlloc_1626_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
lean_object* v___x_1624_; 
if (v_isShared_1620_ == 0)
{
lean_ctor_set(v___x_1619_, 0, v___x_1622_);
v___x_1624_ = v___x_1619_;
goto v_reusejp_1623_;
}
else
{
lean_object* v_reuseFailAlloc_1625_; 
v_reuseFailAlloc_1625_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1625_, 0, v___x_1622_);
v___x_1624_ = v_reuseFailAlloc_1625_;
goto v_reusejp_1623_;
}
v_reusejp_1623_:
{
return v___x_1624_;
}
}
}
}
else
{
lean_object* v_a_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1635_; 
lean_del_object(v___x_1612_);
v_a_1628_ = lean_ctor_get(v___x_1616_, 0);
v_isSharedCheck_1635_ = !lean_is_exclusive(v___x_1616_);
if (v_isSharedCheck_1635_ == 0)
{
v___x_1630_ = v___x_1616_;
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_a_1628_);
lean_dec(v___x_1616_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1635_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___x_1633_; 
if (v_isShared_1631_ == 0)
{
v___x_1633_ = v___x_1630_;
goto v_reusejp_1632_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v_a_1628_);
v___x_1633_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1632_;
}
v_reusejp_1632_:
{
return v___x_1633_;
}
}
}
}
}
else
{
lean_object* v_vs_1637_; lean_object* v___x_1639_; uint8_t v_isShared_1640_; uint8_t v_isSharedCheck_1663_; 
v_vs_1637_ = lean_ctor_get(v_x_1603_, 0);
v_isSharedCheck_1663_ = !lean_is_exclusive(v_x_1603_);
if (v_isSharedCheck_1663_ == 0)
{
v___x_1639_ = v_x_1603_;
v_isShared_1640_ = v_isSharedCheck_1663_;
goto v_resetjp_1638_;
}
else
{
lean_inc(v_vs_1637_);
lean_dec(v_x_1603_);
v___x_1639_ = lean_box(0);
v_isShared_1640_ = v_isSharedCheck_1663_;
goto v_resetjp_1638_;
}
v_resetjp_1638_:
{
size_t v_sz_1641_; size_t v___x_1642_; lean_object* v___x_1643_; 
v_sz_1641_ = lean_array_size(v_vs_1637_);
v___x_1642_ = ((size_t)0ULL);
v___x_1643_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg(v_sz_1641_, v___x_1642_, v_vs_1637_, v___y_1604_);
if (lean_obj_tag(v___x_1643_) == 0)
{
lean_object* v_a_1644_; lean_object* v___x_1646_; uint8_t v_isShared_1647_; uint8_t v_isSharedCheck_1654_; 
v_a_1644_ = lean_ctor_get(v___x_1643_, 0);
v_isSharedCheck_1654_ = !lean_is_exclusive(v___x_1643_);
if (v_isSharedCheck_1654_ == 0)
{
v___x_1646_ = v___x_1643_;
v_isShared_1647_ = v_isSharedCheck_1654_;
goto v_resetjp_1645_;
}
else
{
lean_inc(v_a_1644_);
lean_dec(v___x_1643_);
v___x_1646_ = lean_box(0);
v_isShared_1647_ = v_isSharedCheck_1654_;
goto v_resetjp_1645_;
}
v_resetjp_1645_:
{
lean_object* v___x_1649_; 
if (v_isShared_1640_ == 0)
{
lean_ctor_set(v___x_1639_, 0, v_a_1644_);
v___x_1649_ = v___x_1639_;
goto v_reusejp_1648_;
}
else
{
lean_object* v_reuseFailAlloc_1653_; 
v_reuseFailAlloc_1653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1653_, 0, v_a_1644_);
v___x_1649_ = v_reuseFailAlloc_1653_;
goto v_reusejp_1648_;
}
v_reusejp_1648_:
{
lean_object* v___x_1651_; 
if (v_isShared_1647_ == 0)
{
lean_ctor_set(v___x_1646_, 0, v___x_1649_);
v___x_1651_ = v___x_1646_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v___x_1649_);
v___x_1651_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
return v___x_1651_;
}
}
}
}
else
{
lean_object* v_a_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1662_; 
lean_del_object(v___x_1639_);
v_a_1655_ = lean_ctor_get(v___x_1643_, 0);
v_isSharedCheck_1662_ = !lean_is_exclusive(v___x_1643_);
if (v_isSharedCheck_1662_ == 0)
{
v___x_1657_ = v___x_1643_;
v_isShared_1658_ = v_isSharedCheck_1662_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_a_1655_);
lean_dec(v___x_1643_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1662_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v___x_1660_; 
if (v_isShared_1658_ == 0)
{
v___x_1660_ = v___x_1657_;
goto v_reusejp_1659_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v_a_1655_);
v___x_1660_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1659_;
}
v_reusejp_1659_:
{
return v___x_1660_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2_spec__5(size_t v_sz_1664_, size_t v_i_1665_, lean_object* v_bs_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_){
_start:
{
uint8_t v___x_1673_; 
v___x_1673_ = lean_usize_dec_lt(v_i_1665_, v_sz_1664_);
if (v___x_1673_ == 0)
{
lean_object* v___x_1674_; 
v___x_1674_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1674_, 0, v_bs_1666_);
return v___x_1674_;
}
else
{
lean_object* v_v_1675_; lean_object* v___x_1676_; lean_object* v_bs_x27_1677_; lean_object* v___x_1678_; 
v_v_1675_ = lean_array_uget(v_bs_1666_, v_i_1665_);
v___x_1676_ = lean_unsigned_to_nat(0u);
v_bs_x27_1677_ = lean_array_uset(v_bs_1666_, v_i_1665_, v___x_1676_);
v___x_1678_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2(v_v_1675_, v___y_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_);
if (lean_obj_tag(v___x_1678_) == 0)
{
lean_object* v_a_1679_; size_t v___x_1680_; size_t v___x_1681_; lean_object* v___x_1682_; 
v_a_1679_ = lean_ctor_get(v___x_1678_, 0);
lean_inc(v_a_1679_);
lean_dec_ref_known(v___x_1678_, 1);
v___x_1680_ = ((size_t)1ULL);
v___x_1681_ = lean_usize_add(v_i_1665_, v___x_1680_);
v___x_1682_ = lean_array_uset(v_bs_x27_1677_, v_i_1665_, v_a_1679_);
v_i_1665_ = v___x_1681_;
v_bs_1666_ = v___x_1682_;
goto _start;
}
else
{
lean_object* v_a_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1691_; 
lean_dec_ref(v_bs_x27_1677_);
v_a_1684_ = lean_ctor_get(v___x_1678_, 0);
v_isSharedCheck_1691_ = !lean_is_exclusive(v___x_1678_);
if (v_isSharedCheck_1691_ == 0)
{
v___x_1686_ = v___x_1678_;
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_a_1684_);
lean_dec(v___x_1678_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v___x_1689_; 
if (v_isShared_1687_ == 0)
{
v___x_1689_ = v___x_1686_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v_a_1684_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2_spec__5___boxed(lean_object* v_sz_1692_, lean_object* v_i_1693_, lean_object* v_bs_1694_, lean_object* v___y_1695_, lean_object* v___y_1696_, lean_object* v___y_1697_, lean_object* v___y_1698_, lean_object* v___y_1699_, lean_object* v___y_1700_){
_start:
{
size_t v_sz_boxed_1701_; size_t v_i_boxed_1702_; lean_object* v_res_1703_; 
v_sz_boxed_1701_ = lean_unbox_usize(v_sz_1692_);
lean_dec(v_sz_1692_);
v_i_boxed_1702_ = lean_unbox_usize(v_i_1693_);
lean_dec(v_i_1693_);
v_res_1703_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2_spec__5(v_sz_boxed_1701_, v_i_boxed_1702_, v_bs_1694_, v___y_1695_, v___y_1696_, v___y_1697_, v___y_1698_, v___y_1699_);
lean_dec(v___y_1699_);
lean_dec_ref(v___y_1698_);
lean_dec(v___y_1697_);
lean_dec_ref(v___y_1696_);
lean_dec(v___y_1695_);
return v_res_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2___boxed(lean_object* v_x_1704_, lean_object* v___y_1705_, lean_object* v___y_1706_, lean_object* v___y_1707_, lean_object* v___y_1708_, lean_object* v___y_1709_, lean_object* v___y_1710_){
_start:
{
lean_object* v_res_1711_; 
v_res_1711_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2(v_x_1704_, v___y_1705_, v___y_1706_, v___y_1707_, v___y_1708_, v___y_1709_);
lean_dec(v___y_1709_);
lean_dec_ref(v___y_1708_);
lean_dec(v___y_1707_);
lean_dec_ref(v___y_1706_);
lean_dec(v___y_1705_);
return v_res_1711_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1(lean_object* v_t_1712_, lean_object* v___y_1713_, lean_object* v___y_1714_, lean_object* v___y_1715_, lean_object* v___y_1716_, lean_object* v___y_1717_){
_start:
{
lean_object* v_root_1719_; lean_object* v_tail_1720_; lean_object* v_size_1721_; size_t v_shift_1722_; lean_object* v_tailOff_1723_; lean_object* v___x_1725_; uint8_t v_isShared_1726_; uint8_t v_isSharedCheck_1759_; 
v_root_1719_ = lean_ctor_get(v_t_1712_, 0);
v_tail_1720_ = lean_ctor_get(v_t_1712_, 1);
v_size_1721_ = lean_ctor_get(v_t_1712_, 2);
v_shift_1722_ = lean_ctor_get_usize(v_t_1712_, 4);
v_tailOff_1723_ = lean_ctor_get(v_t_1712_, 3);
v_isSharedCheck_1759_ = !lean_is_exclusive(v_t_1712_);
if (v_isSharedCheck_1759_ == 0)
{
v___x_1725_ = v_t_1712_;
v_isShared_1726_ = v_isSharedCheck_1759_;
goto v_resetjp_1724_;
}
else
{
lean_inc(v_tailOff_1723_);
lean_inc(v_size_1721_);
lean_inc(v_tail_1720_);
lean_inc(v_root_1719_);
lean_dec(v_t_1712_);
v___x_1725_ = lean_box(0);
v_isShared_1726_ = v_isSharedCheck_1759_;
goto v_resetjp_1724_;
}
v_resetjp_1724_:
{
lean_object* v___x_1727_; 
v___x_1727_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__2(v_root_1719_, v___y_1713_, v___y_1714_, v___y_1715_, v___y_1716_, v___y_1717_);
if (lean_obj_tag(v___x_1727_) == 0)
{
lean_object* v_a_1728_; size_t v_sz_1729_; size_t v___x_1730_; lean_object* v___x_1731_; 
v_a_1728_ = lean_ctor_get(v___x_1727_, 0);
lean_inc(v_a_1728_);
lean_dec_ref_known(v___x_1727_, 1);
v_sz_1729_ = lean_array_size(v_tail_1720_);
v___x_1730_ = ((size_t)0ULL);
v___x_1731_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg(v_sz_1729_, v___x_1730_, v_tail_1720_, v___y_1713_);
if (lean_obj_tag(v___x_1731_) == 0)
{
lean_object* v_a_1732_; lean_object* v___x_1734_; uint8_t v_isShared_1735_; uint8_t v_isSharedCheck_1742_; 
v_a_1732_ = lean_ctor_get(v___x_1731_, 0);
v_isSharedCheck_1742_ = !lean_is_exclusive(v___x_1731_);
if (v_isSharedCheck_1742_ == 0)
{
v___x_1734_ = v___x_1731_;
v_isShared_1735_ = v_isSharedCheck_1742_;
goto v_resetjp_1733_;
}
else
{
lean_inc(v_a_1732_);
lean_dec(v___x_1731_);
v___x_1734_ = lean_box(0);
v_isShared_1735_ = v_isSharedCheck_1742_;
goto v_resetjp_1733_;
}
v_resetjp_1733_:
{
lean_object* v___x_1737_; 
if (v_isShared_1726_ == 0)
{
lean_ctor_set(v___x_1725_, 1, v_a_1732_);
lean_ctor_set(v___x_1725_, 0, v_a_1728_);
v___x_1737_ = v___x_1725_;
goto v_reusejp_1736_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v_a_1728_);
lean_ctor_set(v_reuseFailAlloc_1741_, 1, v_a_1732_);
lean_ctor_set(v_reuseFailAlloc_1741_, 2, v_size_1721_);
lean_ctor_set(v_reuseFailAlloc_1741_, 3, v_tailOff_1723_);
lean_ctor_set_usize(v_reuseFailAlloc_1741_, 4, v_shift_1722_);
v___x_1737_ = v_reuseFailAlloc_1741_;
goto v_reusejp_1736_;
}
v_reusejp_1736_:
{
lean_object* v___x_1739_; 
if (v_isShared_1735_ == 0)
{
lean_ctor_set(v___x_1734_, 0, v___x_1737_);
v___x_1739_ = v___x_1734_;
goto v_reusejp_1738_;
}
else
{
lean_object* v_reuseFailAlloc_1740_; 
v_reuseFailAlloc_1740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1740_, 0, v___x_1737_);
v___x_1739_ = v_reuseFailAlloc_1740_;
goto v_reusejp_1738_;
}
v_reusejp_1738_:
{
return v___x_1739_;
}
}
}
}
else
{
lean_object* v_a_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1750_; 
lean_dec(v_a_1728_);
lean_del_object(v___x_1725_);
lean_dec(v_tailOff_1723_);
lean_dec(v_size_1721_);
v_a_1743_ = lean_ctor_get(v___x_1731_, 0);
v_isSharedCheck_1750_ = !lean_is_exclusive(v___x_1731_);
if (v_isSharedCheck_1750_ == 0)
{
v___x_1745_ = v___x_1731_;
v_isShared_1746_ = v_isSharedCheck_1750_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_a_1743_);
lean_dec(v___x_1731_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1750_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1748_; 
if (v_isShared_1746_ == 0)
{
v___x_1748_ = v___x_1745_;
goto v_reusejp_1747_;
}
else
{
lean_object* v_reuseFailAlloc_1749_; 
v_reuseFailAlloc_1749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1749_, 0, v_a_1743_);
v___x_1748_ = v_reuseFailAlloc_1749_;
goto v_reusejp_1747_;
}
v_reusejp_1747_:
{
return v___x_1748_;
}
}
}
}
else
{
lean_object* v_a_1751_; lean_object* v___x_1753_; uint8_t v_isShared_1754_; uint8_t v_isSharedCheck_1758_; 
lean_del_object(v___x_1725_);
lean_dec(v_tailOff_1723_);
lean_dec(v_size_1721_);
lean_dec_ref(v_tail_1720_);
v_a_1751_ = lean_ctor_get(v___x_1727_, 0);
v_isSharedCheck_1758_ = !lean_is_exclusive(v___x_1727_);
if (v_isSharedCheck_1758_ == 0)
{
v___x_1753_ = v___x_1727_;
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
else
{
lean_inc(v_a_1751_);
lean_dec(v___x_1727_);
v___x_1753_ = lean_box(0);
v_isShared_1754_ = v_isSharedCheck_1758_;
goto v_resetjp_1752_;
}
v_resetjp_1752_:
{
lean_object* v___x_1756_; 
if (v_isShared_1754_ == 0)
{
v___x_1756_ = v___x_1753_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v_a_1751_);
v___x_1756_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
return v___x_1756_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1___boxed(lean_object* v_t_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_, lean_object* v___y_1765_, lean_object* v___y_1766_){
_start:
{
lean_object* v_res_1767_; 
v_res_1767_ = l_Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1(v_t_1760_, v___y_1761_, v___y_1762_, v___y_1763_, v___y_1764_, v___y_1765_);
lean_dec(v___y_1765_);
lean_dec_ref(v___y_1764_);
lean_dec(v___y_1763_);
lean_dec_ref(v___y_1762_);
lean_dec(v___y_1761_);
return v_res_1767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesLCtx(lean_object* v_ctx_1768_, lean_object* v_targetUses_1769_, lean_object* v_a_1770_, lean_object* v_a_1771_, lean_object* v_a_1772_, lean_object* v_a_1773_){
_start:
{
lean_object* v_decls_1775_; lean_object* v_fvarIdToDecl_1776_; lean_object* v_auxDeclToFullName_1777_; lean_object* v_size_1778_; lean_object* v_decls_1779_; lean_object* v___x_1780_; lean_object* v___x_1781_; 
v_decls_1775_ = lean_ctor_get(v_ctx_1768_, 1);
lean_inc_ref(v_decls_1775_);
v_fvarIdToDecl_1776_ = lean_ctor_get(v_ctx_1768_, 0);
lean_inc_ref(v_fvarIdToDecl_1776_);
v_auxDeclToFullName_1777_ = lean_ctor_get(v_ctx_1768_, 2);
lean_inc(v_auxDeclToFullName_1777_);
v_size_1778_ = lean_ctor_get(v_decls_1775_, 2);
v_decls_1779_ = lean_mk_empty_array_with_capacity(v_size_1778_);
v___x_1780_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1780_, 0, v_decls_1779_);
lean_ctor_set(v___x_1780_, 1, v_targetUses_1769_);
v___x_1781_ = l_Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0(v_ctx_1768_, v___x_1780_, v_a_1770_, v_a_1771_, v_a_1772_, v_a_1773_);
if (lean_obj_tag(v___x_1781_) == 0)
{
lean_object* v_a_1782_; lean_object* v_fst_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; 
v_a_1782_ = lean_ctor_get(v___x_1781_, 0);
lean_inc(v_a_1782_);
lean_dec_ref_known(v___x_1781_, 1);
v_fst_1783_ = lean_ctor_get(v_a_1782_, 0);
lean_inc(v_fst_1783_);
lean_dec(v_a_1782_);
v___x_1784_ = lean_st_mk_ref(v_fst_1783_);
v___x_1785_ = l_Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1(v_decls_1775_, v___x_1784_, v_a_1770_, v_a_1771_, v_a_1772_, v_a_1773_);
if (lean_obj_tag(v___x_1785_) == 0)
{
lean_object* v_a_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1795_; 
v_a_1786_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1795_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1795_ == 0)
{
v___x_1788_ = v___x_1785_;
v_isShared_1789_ = v_isSharedCheck_1795_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_a_1786_);
lean_dec(v___x_1785_);
v___x_1788_ = lean_box(0);
v_isShared_1789_ = v_isSharedCheck_1795_;
goto v_resetjp_1787_;
}
v_resetjp_1787_:
{
lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1793_; 
v___x_1790_ = lean_st_ref_get(v___x_1784_);
lean_dec(v___x_1784_);
lean_dec(v___x_1790_);
v___x_1791_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1791_, 0, v_fvarIdToDecl_1776_);
lean_ctor_set(v___x_1791_, 1, v_a_1786_);
lean_ctor_set(v___x_1791_, 2, v_auxDeclToFullName_1777_);
if (v_isShared_1789_ == 0)
{
lean_ctor_set(v___x_1788_, 0, v___x_1791_);
v___x_1793_ = v___x_1788_;
goto v_reusejp_1792_;
}
else
{
lean_object* v_reuseFailAlloc_1794_; 
v_reuseFailAlloc_1794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1794_, 0, v___x_1791_);
v___x_1793_ = v_reuseFailAlloc_1794_;
goto v_reusejp_1792_;
}
v_reusejp_1792_:
{
return v___x_1793_;
}
}
}
else
{
lean_object* v_a_1796_; lean_object* v___x_1798_; uint8_t v_isShared_1799_; uint8_t v_isSharedCheck_1803_; 
lean_dec(v___x_1784_);
lean_dec(v_auxDeclToFullName_1777_);
lean_dec_ref(v_fvarIdToDecl_1776_);
v_a_1796_ = lean_ctor_get(v___x_1785_, 0);
v_isSharedCheck_1803_ = !lean_is_exclusive(v___x_1785_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1798_ = v___x_1785_;
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
else
{
lean_inc(v_a_1796_);
lean_dec(v___x_1785_);
v___x_1798_ = lean_box(0);
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
v_resetjp_1797_:
{
lean_object* v___x_1801_; 
if (v_isShared_1799_ == 0)
{
v___x_1801_ = v___x_1798_;
goto v_reusejp_1800_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_a_1796_);
v___x_1801_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1800_;
}
v_reusejp_1800_:
{
return v___x_1801_;
}
}
}
}
else
{
lean_object* v_a_1804_; lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1811_; 
lean_dec(v_auxDeclToFullName_1777_);
lean_dec_ref(v_fvarIdToDecl_1776_);
lean_dec_ref(v_decls_1775_);
v_a_1804_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1811_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1811_ == 0)
{
v___x_1806_ = v___x_1781_;
v_isShared_1807_ = v_isSharedCheck_1811_;
goto v_resetjp_1805_;
}
else
{
lean_inc(v_a_1804_);
lean_dec(v___x_1781_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1811_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v___x_1809_; 
if (v_isShared_1807_ == 0)
{
v___x_1809_ = v___x_1806_;
goto v_reusejp_1808_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v_a_1804_);
v___x_1809_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1808_;
}
v_reusejp_1808_:
{
return v___x_1809_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_countUsesLCtx___boxed(lean_object* v_ctx_1812_, lean_object* v_targetUses_1813_, lean_object* v_a_1814_, lean_object* v_a_1815_, lean_object* v_a_1816_, lean_object* v_a_1817_, lean_object* v_a_1818_){
_start:
{
lean_object* v_res_1819_; 
v_res_1819_ = l_Lean_Elab_Tactic_Do_countUsesLCtx(v_ctx_1812_, v_targetUses_1813_, v_a_1814_, v_a_1815_, v_a_1816_, v_a_1817_);
lean_dec(v_a_1817_);
lean_dec_ref(v_a_1816_);
lean_dec(v_a_1815_);
lean_dec_ref(v_a_1814_);
return v_res_1819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3(size_t v_sz_1820_, size_t v_i_1821_, lean_object* v_bs_1822_, lean_object* v___y_1823_, lean_object* v___y_1824_, lean_object* v___y_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_){
_start:
{
lean_object* v___x_1829_; 
v___x_1829_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___redArg(v_sz_1820_, v_i_1821_, v_bs_1822_, v___y_1823_);
return v___x_1829_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3___boxed(lean_object* v_sz_1830_, lean_object* v_i_1831_, lean_object* v_bs_1832_, lean_object* v___y_1833_, lean_object* v___y_1834_, lean_object* v___y_1835_, lean_object* v___y_1836_, lean_object* v___y_1837_, lean_object* v___y_1838_){
_start:
{
size_t v_sz_boxed_1839_; size_t v_i_boxed_1840_; lean_object* v_res_1841_; 
v_sz_boxed_1839_ = lean_unbox_usize(v_sz_1830_);
lean_dec(v_sz_1830_);
v_i_boxed_1840_ = lean_unbox_usize(v_i_1831_);
lean_dec(v_i_1831_);
v_res_1841_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__1_spec__3(v_sz_boxed_1839_, v_i_boxed_1840_, v_bs_1832_, v___y_1833_, v___y_1834_, v___y_1835_, v___y_1836_, v___y_1837_);
lean_dec(v___y_1837_);
lean_dec_ref(v___y_1836_);
lean_dec(v___y_1835_);
lean_dec_ref(v___y_1834_);
lean_dec(v___y_1833_);
return v_res_1841_;
}
}
LEAN_EXPORT uint8_t l_Lean_Elab_Tactic_Do_doNotDup(uint8_t v_u_1842_, lean_object* v_rhs_1843_, uint8_t v_elimTrivial_1844_){
_start:
{
uint8_t v___x_1845_; uint8_t v___x_1846_; 
v___x_1845_ = 2;
v___x_1846_ = l_Lean_Elab_Tactic_Do_instBEqUses_beq(v_u_1842_, v___x_1845_);
if (v___x_1846_ == 0)
{
return v___x_1846_;
}
else
{
if (v_elimTrivial_1844_ == 0)
{
return v___x_1846_;
}
else
{
uint8_t v___x_1847_; 
v___x_1847_ = l___private_Lean_Elab_Tactic_Do_LetElim_0__Lean_Elab_Tactic_Do_okToDup(v_rhs_1843_);
if (v___x_1847_ == 0)
{
return v___x_1846_;
}
else
{
uint8_t v___x_1848_; 
v___x_1848_ = 0;
return v___x_1848_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_doNotDup___boxed(lean_object* v_u_1849_, lean_object* v_rhs_1850_, lean_object* v_elimTrivial_1851_){
_start:
{
uint8_t v_u_boxed_1852_; uint8_t v_elimTrivial_boxed_1853_; uint8_t v_res_1854_; lean_object* v_r_1855_; 
v_u_boxed_1852_ = lean_unbox(v_u_1849_);
v_elimTrivial_boxed_1853_ = lean_unbox(v_elimTrivial_1851_);
v_res_1854_ = l_Lean_Elab_Tactic_Do_doNotDup(v_u_boxed_1852_, v_rhs_1850_, v_elimTrivial_boxed_1853_);
lean_dec_ref(v_rhs_1850_);
v_r_1855_ = lean_box(v_res_1854_);
return v_r_1855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0(uint8_t v_elimTrivial_1858_, lean_object* v_e_1859_, lean_object* v___y_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_){
_start:
{
if (lean_obj_tag(v_e_1859_) == 8)
{
lean_object* v_type_1866_; 
v_type_1866_ = lean_ctor_get(v_e_1859_, 1);
if (lean_obj_tag(v_type_1866_) == 10)
{
lean_object* v_value_1867_; lean_object* v_body_1868_; lean_object* v_data_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; uint8_t v_uses_1873_; uint8_t v___x_1874_; 
v_value_1867_ = lean_ctor_get(v_e_1859_, 2);
v_body_1868_ = lean_ctor_get(v_e_1859_, 3);
v_data_1869_ = lean_ctor_get(v_type_1866_, 0);
v___x_1870_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2));
v___x_1871_ = lean_unsigned_to_nat(2u);
v___x_1872_ = l_Lean_KVMap_getNat(v_data_1869_, v___x_1870_, v___x_1871_);
v_uses_1873_ = l_Lean_Elab_Tactic_Do_Uses_fromNat(v___x_1872_);
lean_dec(v___x_1872_);
v___x_1874_ = l_Lean_Elab_Tactic_Do_doNotDup(v_uses_1873_, v_value_1867_, v_elimTrivial_1858_);
if (v___x_1874_ == 0)
{
lean_object* v___x_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; 
v___x_1875_ = lean_expr_instantiate1(v_body_1868_, v_value_1867_);
v___x_1876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1876_, 0, v___x_1875_);
v___x_1877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1877_, 0, v___x_1876_);
return v___x_1877_;
}
else
{
lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1878_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___closed__0));
v___x_1879_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1879_, 0, v___x_1878_);
return v___x_1879_;
}
}
else
{
lean_object* v___x_1880_; lean_object* v___x_1881_; 
v___x_1880_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___closed__0));
v___x_1881_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1881_, 0, v___x_1880_);
return v___x_1881_;
}
}
else
{
lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1882_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___closed__0));
v___x_1883_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1883_, 0, v___x_1882_);
return v___x_1883_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___boxed(lean_object* v_elimTrivial_1884_, lean_object* v_e_1885_, lean_object* v___y_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_){
_start:
{
uint8_t v_elimTrivial_boxed_1892_; lean_object* v_res_1893_; 
v_elimTrivial_boxed_1892_ = lean_unbox(v_elimTrivial_1884_);
v_res_1893_ = l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0(v_elimTrivial_boxed_1892_, v_e_1885_, v___y_1886_, v___y_1887_, v___y_1888_, v___y_1889_, v___y_1890_);
lean_dec(v___y_1890_);
lean_dec_ref(v___y_1889_);
lean_dec(v___y_1888_);
lean_dec_ref(v___y_1887_);
lean_dec(v___y_1886_);
lean_dec_ref(v_e_1885_);
return v_res_1893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__1(lean_object* v_e_1894_, lean_object* v___y_1895_, lean_object* v___y_1896_, lean_object* v___y_1897_, lean_object* v___y_1898_, lean_object* v___y_1899_){
_start:
{
lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1901_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1901_, 0, v_e_1894_);
v___x_1902_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1902_, 0, v___x_1901_);
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___lam__1___boxed(lean_object* v_e_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_, lean_object* v___y_1909_){
_start:
{
lean_object* v_res_1910_; 
v_res_1910_ = l_Lean_Elab_Tactic_Do_elimLetsCore___lam__1(v_e_1903_, v___y_1904_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
lean_dec(v___y_1908_);
lean_dec_ref(v___y_1907_);
lean_dec(v___y_1906_);
lean_dec_ref(v___y_1905_);
lean_dec(v___y_1904_);
return v_res_1910_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__3(void){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; 
v___x_1916_ = l_Lean_maxRecDepthErrorMessage;
v___x_1917_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1917_, 0, v___x_1916_);
return v___x_1917_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__4(void){
_start:
{
lean_object* v___x_1918_; lean_object* v___x_1919_; 
v___x_1918_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__3, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__3_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__3);
v___x_1919_ = l_Lean_MessageData_ofFormat(v___x_1918_);
return v___x_1919_;
}
}
static lean_object* _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__5(void){
_start:
{
lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; 
v___x_1920_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__4, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__4_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__4);
v___x_1921_ = ((lean_object*)(l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__2));
v___x_1922_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1922_, 0, v___x_1921_);
lean_ctor_set(v___x_1922_, 1, v___x_1920_);
return v___x_1922_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg(lean_object* v_ref_1923_){
_start:
{
lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; 
v___x_1925_ = lean_obj_once(&l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__5, &l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__5_once, _init_l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___closed__5);
v___x_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1926_, 0, v_ref_1923_);
lean_ctor_set(v___x_1926_, 1, v___x_1925_);
v___x_1927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1927_, 0, v___x_1926_);
return v___x_1927_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg___boxed(lean_object* v_ref_1928_, lean_object* v___y_1929_){
_start:
{
lean_object* v_res_1930_; 
v_res_1930_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg(v_ref_1928_);
return v_res_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___redArg(lean_object* v_x_1931_, lean_object* v___y_1932_, lean_object* v___y_1933_, lean_object* v___y_1934_, lean_object* v___y_1935_, lean_object* v___y_1936_, lean_object* v___y_1937_){
_start:
{
lean_object* v_toCold_1939_; lean_object* v_currRecDepth_1940_; lean_object* v_ref_1941_; uint16_t v_optionFlags_1942_; uint8_t v_suppressElabErrors_1943_; uint8_t v_checkDeprecated_1944_; uint8_t v_isRecordingDeps_1945_; lean_object* v_maxRecDepth_1946_; lean_object* v___y_1948_; lean_object* v___x_1962_; uint8_t v___x_1963_; 
v_toCold_1939_ = lean_ctor_get(v___y_1936_, 0);
v_currRecDepth_1940_ = lean_ctor_get(v___y_1936_, 1);
v_ref_1941_ = lean_ctor_get(v___y_1936_, 2);
v_optionFlags_1942_ = lean_ctor_get_uint16(v___y_1936_, sizeof(void*)*3);
v_suppressElabErrors_1943_ = lean_ctor_get_uint8(v___y_1936_, sizeof(void*)*3 + 2);
v_checkDeprecated_1944_ = lean_ctor_get_uint8(v___y_1936_, sizeof(void*)*3 + 3);
v_isRecordingDeps_1945_ = lean_ctor_get_uint8(v___y_1936_, sizeof(void*)*3 + 4);
v_maxRecDepth_1946_ = lean_ctor_get(v_toCold_1939_, 3);
v___x_1962_ = lean_unsigned_to_nat(0u);
v___x_1963_ = lean_nat_dec_eq(v_maxRecDepth_1946_, v___x_1962_);
if (v___x_1963_ == 0)
{
uint8_t v___x_1964_; 
v___x_1964_ = lean_nat_dec_eq(v_currRecDepth_1940_, v_maxRecDepth_1946_);
if (v___x_1964_ == 0)
{
goto v___jp_1957_;
}
else
{
lean_object* v___x_1965_; 
lean_dec_ref(v_x_1931_);
lean_inc(v_ref_1941_);
v___x_1965_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg(v_ref_1941_);
v___y_1948_ = v___x_1965_;
goto v___jp_1947_;
}
}
else
{
goto v___jp_1957_;
}
v___jp_1947_:
{
if (lean_obj_tag(v___y_1948_) == 0)
{
return v___y_1948_;
}
else
{
lean_object* v_a_1949_; lean_object* v___x_1951_; uint8_t v_isShared_1952_; uint8_t v_isSharedCheck_1956_; 
v_a_1949_ = lean_ctor_get(v___y_1948_, 0);
v_isSharedCheck_1956_ = !lean_is_exclusive(v___y_1948_);
if (v_isSharedCheck_1956_ == 0)
{
v___x_1951_ = v___y_1948_;
v_isShared_1952_ = v_isSharedCheck_1956_;
goto v_resetjp_1950_;
}
else
{
lean_inc(v_a_1949_);
lean_dec(v___y_1948_);
v___x_1951_ = lean_box(0);
v_isShared_1952_ = v_isSharedCheck_1956_;
goto v_resetjp_1950_;
}
v_resetjp_1950_:
{
lean_object* v___x_1954_; 
if (v_isShared_1952_ == 0)
{
v___x_1954_ = v___x_1951_;
goto v_reusejp_1953_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v_a_1949_);
v___x_1954_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1953_;
}
v_reusejp_1953_:
{
return v___x_1954_;
}
}
}
}
v___jp_1957_:
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; 
v___x_1958_ = lean_unsigned_to_nat(1u);
v___x_1959_ = lean_nat_add(v_currRecDepth_1940_, v___x_1958_);
lean_inc(v_ref_1941_);
lean_inc_ref(v_toCold_1939_);
v___x_1960_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_1960_, 0, v_toCold_1939_);
lean_ctor_set(v___x_1960_, 1, v___x_1959_);
lean_ctor_set(v___x_1960_, 2, v_ref_1941_);
lean_ctor_set_uint16(v___x_1960_, sizeof(void*)*3, v_optionFlags_1942_);
lean_ctor_set_uint8(v___x_1960_, sizeof(void*)*3 + 2, v_suppressElabErrors_1943_);
lean_ctor_set_uint8(v___x_1960_, sizeof(void*)*3 + 3, v_checkDeprecated_1944_);
lean_ctor_set_uint8(v___x_1960_, sizeof(void*)*3 + 4, v_isRecordingDeps_1945_);
lean_inc(v___y_1937_);
lean_inc(v___y_1935_);
lean_inc_ref(v___y_1934_);
lean_inc(v___y_1933_);
lean_inc(v___y_1932_);
v___x_1961_ = lean_apply_7(v_x_1931_, v___y_1932_, v___y_1933_, v___y_1934_, v___y_1935_, v___x_1960_, v___y_1937_, lean_box(0));
v___y_1948_ = v___x_1961_;
goto v___jp_1947_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___redArg___boxed(lean_object* v_x_1966_, lean_object* v___y_1967_, lean_object* v___y_1968_, lean_object* v___y_1969_, lean_object* v___y_1970_, lean_object* v___y_1971_, lean_object* v___y_1972_, lean_object* v___y_1973_){
_start:
{
lean_object* v_res_1974_; 
v_res_1974_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___redArg(v_x_1966_, v___y_1967_, v___y_1968_, v___y_1969_, v___y_1970_, v___y_1971_, v___y_1972_);
lean_dec(v___y_1972_);
lean_dec_ref(v___y_1971_);
lean_dec(v___y_1970_);
lean_dec_ref(v___y_1969_);
lean_dec(v___y_1968_);
lean_dec(v___y_1967_);
return v_res_1974_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___redArg(lean_object* v_a_1975_, lean_object* v_x_1976_){
_start:
{
if (lean_obj_tag(v_x_1976_) == 0)
{
lean_object* v___x_1977_; 
v___x_1977_ = lean_box(0);
return v___x_1977_;
}
else
{
lean_object* v_key_1978_; lean_object* v_value_1979_; lean_object* v_tail_1980_; uint8_t v___x_1981_; 
v_key_1978_ = lean_ctor_get(v_x_1976_, 0);
v_value_1979_ = lean_ctor_get(v_x_1976_, 1);
v_tail_1980_ = lean_ctor_get(v_x_1976_, 2);
v___x_1981_ = l_Lean_ExprStructEq_beq(v_key_1978_, v_a_1975_);
if (v___x_1981_ == 0)
{
v_x_1976_ = v_tail_1980_;
goto _start;
}
else
{
lean_object* v___x_1983_; 
lean_inc(v_value_1979_);
v___x_1983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1983_, 0, v_value_1979_);
return v___x_1983_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___redArg___boxed(lean_object* v_a_1984_, lean_object* v_x_1985_){
_start:
{
lean_object* v_res_1986_; 
v_res_1986_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___redArg(v_a_1984_, v_x_1985_);
lean_dec(v_x_1985_);
lean_dec_ref(v_a_1984_);
return v_res_1986_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___redArg(lean_object* v_m_1987_, lean_object* v_a_1988_){
_start:
{
lean_object* v_buckets_1989_; lean_object* v___x_1990_; uint64_t v___x_1991_; uint64_t v___x_1992_; uint64_t v___x_1993_; uint64_t v_fold_1994_; uint64_t v___x_1995_; uint64_t v___x_1996_; uint64_t v___x_1997_; size_t v___x_1998_; size_t v___x_1999_; size_t v___x_2000_; size_t v___x_2001_; size_t v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; 
v_buckets_1989_ = lean_ctor_get(v_m_1987_, 1);
v___x_1990_ = lean_array_get_size(v_buckets_1989_);
v___x_1991_ = l_Lean_ExprStructEq_hash(v_a_1988_);
v___x_1992_ = 32ULL;
v___x_1993_ = lean_uint64_shift_right(v___x_1991_, v___x_1992_);
v_fold_1994_ = lean_uint64_xor(v___x_1991_, v___x_1993_);
v___x_1995_ = 16ULL;
v___x_1996_ = lean_uint64_shift_right(v_fold_1994_, v___x_1995_);
v___x_1997_ = lean_uint64_xor(v_fold_1994_, v___x_1996_);
v___x_1998_ = lean_uint64_to_usize(v___x_1997_);
v___x_1999_ = lean_usize_of_nat(v___x_1990_);
v___x_2000_ = ((size_t)1ULL);
v___x_2001_ = lean_usize_sub(v___x_1999_, v___x_2000_);
v___x_2002_ = lean_usize_land(v___x_1998_, v___x_2001_);
v___x_2003_ = lean_array_uget_borrowed(v_buckets_1989_, v___x_2002_);
v___x_2004_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___redArg(v_a_1988_, v___x_2003_);
return v___x_2004_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___redArg___boxed(lean_object* v_m_2005_, lean_object* v_a_2006_){
_start:
{
lean_object* v_res_2007_; 
v_res_2007_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___redArg(v_m_2005_, v_a_2006_);
lean_dec_ref(v_a_2006_);
lean_dec_ref(v_m_2005_);
return v_res_2007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___lam__0(lean_object* v_k_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_, lean_object* v_b_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_){
_start:
{
lean_object* v___x_2017_; 
lean_inc(v___y_2015_);
lean_inc_ref(v___y_2014_);
lean_inc(v___y_2013_);
lean_inc_ref(v___y_2012_);
lean_inc(v___y_2010_);
lean_inc(v___y_2009_);
v___x_2017_ = lean_apply_8(v_k_2008_, v_b_2011_, v___y_2009_, v___y_2010_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, lean_box(0));
return v___x_2017_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___lam__0___boxed(lean_object* v_k_2018_, lean_object* v___y_2019_, lean_object* v___y_2020_, lean_object* v_b_2021_, lean_object* v___y_2022_, lean_object* v___y_2023_, lean_object* v___y_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_){
_start:
{
lean_object* v_res_2027_; 
v_res_2027_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___lam__0(v_k_2018_, v___y_2019_, v___y_2020_, v_b_2021_, v___y_2022_, v___y_2023_, v___y_2024_, v___y_2025_);
lean_dec(v___y_2025_);
lean_dec_ref(v___y_2024_);
lean_dec(v___y_2023_);
lean_dec_ref(v___y_2022_);
lean_dec(v___y_2020_);
lean_dec(v___y_2019_);
return v_res_2027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___redArg(lean_object* v_name_2028_, lean_object* v_type_2029_, lean_object* v_val_2030_, lean_object* v_k_2031_, uint8_t v_nondep_2032_, uint8_t v_kind_2033_, lean_object* v___y_2034_, lean_object* v___y_2035_, lean_object* v___y_2036_, lean_object* v___y_2037_, lean_object* v___y_2038_, lean_object* v___y_2039_){
_start:
{
lean_object* v___f_2041_; lean_object* v___x_2042_; 
lean_inc(v___y_2035_);
lean_inc(v___y_2034_);
v___f_2041_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___lam__0___boxed), 9, 3);
lean_closure_set(v___f_2041_, 0, v_k_2031_);
lean_closure_set(v___f_2041_, 1, v___y_2034_);
lean_closure_set(v___f_2041_, 2, v___y_2035_);
v___x_2042_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_2028_, v_type_2029_, v_val_2030_, v___f_2041_, v_nondep_2032_, v_kind_2033_, v___y_2036_, v___y_2037_, v___y_2038_, v___y_2039_);
if (lean_obj_tag(v___x_2042_) == 0)
{
return v___x_2042_;
}
else
{
lean_object* v_a_2043_; lean_object* v___x_2045_; uint8_t v_isShared_2046_; uint8_t v_isSharedCheck_2050_; 
v_a_2043_ = lean_ctor_get(v___x_2042_, 0);
v_isSharedCheck_2050_ = !lean_is_exclusive(v___x_2042_);
if (v_isSharedCheck_2050_ == 0)
{
v___x_2045_ = v___x_2042_;
v_isShared_2046_ = v_isSharedCheck_2050_;
goto v_resetjp_2044_;
}
else
{
lean_inc(v_a_2043_);
lean_dec(v___x_2042_);
v___x_2045_ = lean_box(0);
v_isShared_2046_ = v_isSharedCheck_2050_;
goto v_resetjp_2044_;
}
v_resetjp_2044_:
{
lean_object* v___x_2048_; 
if (v_isShared_2046_ == 0)
{
v___x_2048_ = v___x_2045_;
goto v_reusejp_2047_;
}
else
{
lean_object* v_reuseFailAlloc_2049_; 
v_reuseFailAlloc_2049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2049_, 0, v_a_2043_);
v___x_2048_ = v_reuseFailAlloc_2049_;
goto v_reusejp_2047_;
}
v_reusejp_2047_:
{
return v___x_2048_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___redArg___boxed(lean_object* v_name_2051_, lean_object* v_type_2052_, lean_object* v_val_2053_, lean_object* v_k_2054_, lean_object* v_nondep_2055_, lean_object* v_kind_2056_, lean_object* v___y_2057_, lean_object* v___y_2058_, lean_object* v___y_2059_, lean_object* v___y_2060_, lean_object* v___y_2061_, lean_object* v___y_2062_, lean_object* v___y_2063_){
_start:
{
uint8_t v_nondep_boxed_2064_; uint8_t v_kind_boxed_2065_; lean_object* v_res_2066_; 
v_nondep_boxed_2064_ = lean_unbox(v_nondep_2055_);
v_kind_boxed_2065_ = lean_unbox(v_kind_2056_);
v_res_2066_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___redArg(v_name_2051_, v_type_2052_, v_val_2053_, v_k_2054_, v_nondep_boxed_2064_, v_kind_boxed_2065_, v___y_2057_, v___y_2058_, v___y_2059_, v___y_2060_, v___y_2061_, v___y_2062_);
lean_dec(v___y_2062_);
lean_dec_ref(v___y_2061_);
lean_dec(v___y_2060_);
lean_dec_ref(v___y_2059_);
lean_dec(v___y_2058_);
lean_dec(v___y_2057_);
return v_res_2066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg(lean_object* v_name_2067_, uint8_t v_bi_2068_, lean_object* v_type_2069_, lean_object* v_k_2070_, uint8_t v_kind_2071_, lean_object* v___y_2072_, lean_object* v___y_2073_, lean_object* v___y_2074_, lean_object* v___y_2075_, lean_object* v___y_2076_, lean_object* v___y_2077_){
_start:
{
lean_object* v___f_2079_; lean_object* v___x_2080_; 
lean_inc(v___y_2073_);
lean_inc(v___y_2072_);
v___f_2079_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___lam__0___boxed), 9, 3);
lean_closure_set(v___f_2079_, 0, v_k_2070_);
lean_closure_set(v___f_2079_, 1, v___y_2072_);
lean_closure_set(v___f_2079_, 2, v___y_2073_);
v___x_2080_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_2067_, v_bi_2068_, v_type_2069_, v___f_2079_, v_kind_2071_, v___y_2074_, v___y_2075_, v___y_2076_, v___y_2077_);
if (lean_obj_tag(v___x_2080_) == 0)
{
return v___x_2080_;
}
else
{
lean_object* v_a_2081_; lean_object* v___x_2083_; uint8_t v_isShared_2084_; uint8_t v_isSharedCheck_2088_; 
v_a_2081_ = lean_ctor_get(v___x_2080_, 0);
v_isSharedCheck_2088_ = !lean_is_exclusive(v___x_2080_);
if (v_isSharedCheck_2088_ == 0)
{
v___x_2083_ = v___x_2080_;
v_isShared_2084_ = v_isSharedCheck_2088_;
goto v_resetjp_2082_;
}
else
{
lean_inc(v_a_2081_);
lean_dec(v___x_2080_);
v___x_2083_ = lean_box(0);
v_isShared_2084_ = v_isSharedCheck_2088_;
goto v_resetjp_2082_;
}
v_resetjp_2082_:
{
lean_object* v___x_2086_; 
if (v_isShared_2084_ == 0)
{
v___x_2086_ = v___x_2083_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v_a_2081_);
v___x_2086_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
return v___x_2086_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg___boxed(lean_object* v_name_2089_, lean_object* v_bi_2090_, lean_object* v_type_2091_, lean_object* v_k_2092_, lean_object* v_kind_2093_, lean_object* v___y_2094_, lean_object* v___y_2095_, lean_object* v___y_2096_, lean_object* v___y_2097_, lean_object* v___y_2098_, lean_object* v___y_2099_, lean_object* v___y_2100_){
_start:
{
uint8_t v_bi_boxed_2101_; uint8_t v_kind_boxed_2102_; lean_object* v_res_2103_; 
v_bi_boxed_2101_ = lean_unbox(v_bi_2090_);
v_kind_boxed_2102_ = lean_unbox(v_kind_2093_);
v_res_2103_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg(v_name_2089_, v_bi_boxed_2101_, v_type_2091_, v_k_2092_, v_kind_boxed_2102_, v___y_2094_, v___y_2095_, v___y_2096_, v___y_2097_, v___y_2098_, v___y_2099_);
lean_dec(v___y_2099_);
lean_dec_ref(v___y_2098_);
lean_dec(v___y_2097_);
lean_dec_ref(v___y_2096_);
lean_dec(v___y_2095_);
lean_dec(v___y_2094_);
return v_res_2103_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__2(lean_object* v___x_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_, lean_object* v___y_2107_, lean_object* v___y_2108_, lean_object* v___y_2109_){
_start:
{
lean_object* v___x_2111_; 
v___x_2111_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2104_);
return v___x_2111_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__2___boxed(lean_object* v___x_2112_, lean_object* v___y_2113_, lean_object* v___y_2114_, lean_object* v___y_2115_, lean_object* v___y_2116_, lean_object* v___y_2117_, lean_object* v___y_2118_){
_start:
{
lean_object* v_res_2119_; 
v_res_2119_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__2(v___x_2112_, v___y_2113_, v___y_2114_, v___y_2115_, v___y_2116_, v___y_2117_);
lean_dec(v___y_2117_);
lean_dec_ref(v___y_2116_);
lean_dec(v___y_2115_);
lean_dec_ref(v___y_2114_);
lean_dec(v___y_2113_);
return v_res_2119_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__0(lean_object* v_00_u03b1_2120_, lean_object* v_x_2121_, lean_object* v___y_2122_, lean_object* v___y_2123_, lean_object* v___y_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_){
_start:
{
lean_object* v___x_2128_; lean_object* v___x_2129_; 
v___x_2128_ = lean_apply_1(v_x_2121_, lean_box(0));
v___x_2129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2129_, 0, v___x_2128_);
return v___x_2129_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__0___boxed(lean_object* v_00_u03b1_2130_, lean_object* v_x_2131_, lean_object* v___y_2132_, lean_object* v___y_2133_, lean_object* v___y_2134_, lean_object* v___y_2135_, lean_object* v___y_2136_, lean_object* v___y_2137_){
_start:
{
lean_object* v_res_2138_; 
v_res_2138_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__0(v_00_u03b1_2130_, v_x_2131_, v___y_2132_, v___y_2133_, v___y_2134_, v___y_2135_, v___y_2136_);
lean_dec(v___y_2136_);
lean_dec_ref(v___y_2135_);
lean_dec(v___y_2134_);
lean_dec_ref(v___y_2133_);
lean_dec(v___y_2132_);
return v_res_2138_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17_spec__18___redArg(lean_object* v_x_2139_, lean_object* v_x_2140_){
_start:
{
if (lean_obj_tag(v_x_2140_) == 0)
{
return v_x_2139_;
}
else
{
lean_object* v_key_2141_; lean_object* v_value_2142_; lean_object* v_tail_2143_; lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2166_; 
v_key_2141_ = lean_ctor_get(v_x_2140_, 0);
v_value_2142_ = lean_ctor_get(v_x_2140_, 1);
v_tail_2143_ = lean_ctor_get(v_x_2140_, 2);
v_isSharedCheck_2166_ = !lean_is_exclusive(v_x_2140_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2145_ = v_x_2140_;
v_isShared_2146_ = v_isSharedCheck_2166_;
goto v_resetjp_2144_;
}
else
{
lean_inc(v_tail_2143_);
lean_inc(v_value_2142_);
lean_inc(v_key_2141_);
lean_dec(v_x_2140_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2166_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
lean_object* v___x_2147_; uint64_t v___x_2148_; uint64_t v___x_2149_; uint64_t v___x_2150_; uint64_t v_fold_2151_; uint64_t v___x_2152_; uint64_t v___x_2153_; uint64_t v___x_2154_; size_t v___x_2155_; size_t v___x_2156_; size_t v___x_2157_; size_t v___x_2158_; size_t v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2162_; 
v___x_2147_ = lean_array_get_size(v_x_2139_);
v___x_2148_ = l_Lean_ExprStructEq_hash(v_key_2141_);
v___x_2149_ = 32ULL;
v___x_2150_ = lean_uint64_shift_right(v___x_2148_, v___x_2149_);
v_fold_2151_ = lean_uint64_xor(v___x_2148_, v___x_2150_);
v___x_2152_ = 16ULL;
v___x_2153_ = lean_uint64_shift_right(v_fold_2151_, v___x_2152_);
v___x_2154_ = lean_uint64_xor(v_fold_2151_, v___x_2153_);
v___x_2155_ = lean_uint64_to_usize(v___x_2154_);
v___x_2156_ = lean_usize_of_nat(v___x_2147_);
v___x_2157_ = ((size_t)1ULL);
v___x_2158_ = lean_usize_sub(v___x_2156_, v___x_2157_);
v___x_2159_ = lean_usize_land(v___x_2155_, v___x_2158_);
v___x_2160_ = lean_array_uget_borrowed(v_x_2139_, v___x_2159_);
lean_inc(v___x_2160_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 2, v___x_2160_);
v___x_2162_ = v___x_2145_;
goto v_reusejp_2161_;
}
else
{
lean_object* v_reuseFailAlloc_2165_; 
v_reuseFailAlloc_2165_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2165_, 0, v_key_2141_);
lean_ctor_set(v_reuseFailAlloc_2165_, 1, v_value_2142_);
lean_ctor_set(v_reuseFailAlloc_2165_, 2, v___x_2160_);
v___x_2162_ = v_reuseFailAlloc_2165_;
goto v_reusejp_2161_;
}
v_reusejp_2161_:
{
lean_object* v___x_2163_; 
v___x_2163_ = lean_array_uset(v_x_2139_, v___x_2159_, v___x_2162_);
v_x_2139_ = v___x_2163_;
v_x_2140_ = v_tail_2143_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg___usize(size_t v_i_2167_, lean_object* v_source_2168_, lean_object* v_target_2169_){
_start:
{
size_t v___x_2170_; uint8_t v___x_2171_; 
v___x_2170_ = lean_array_size(v_source_2168_);
v___x_2171_ = lean_usize_dec_lt(v_i_2167_, v___x_2170_);
if (v___x_2171_ == 0)
{
lean_dec_ref(v_source_2168_);
return v_target_2169_;
}
else
{
lean_object* v_es_2172_; lean_object* v___x_2173_; lean_object* v_source_2174_; lean_object* v_target_2175_; size_t v___x_2176_; size_t v___x_2177_; 
v_es_2172_ = lean_array_uget(v_source_2168_, v_i_2167_);
v___x_2173_ = lean_box(0);
v_source_2174_ = lean_array_uset(v_source_2168_, v_i_2167_, v___x_2173_);
v_target_2175_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17_spec__18___redArg(v_target_2169_, v_es_2172_);
v___x_2176_ = ((size_t)1ULL);
v___x_2177_ = lean_usize_add(v_i_2167_, v___x_2176_);
v_i_2167_ = v___x_2177_;
v_source_2168_ = v_source_2174_;
v_target_2169_ = v_target_2175_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg(lean_object* v_i_2179_, lean_object* v_source_2180_, lean_object* v_target_2181_){
_start:
{
uint8_t v___x_2182_; 
v___x_2182_ = lean_is_scalar(v_i_2179_);
if (v___x_2182_ == 0)
{
lean_object* v___x_2183_; uint8_t v___x_2184_; 
v___x_2183_ = lean_array_get_size(v_source_2180_);
v___x_2184_ = lean_nat_dec_lt(v_i_2179_, v___x_2183_);
if (v___x_2184_ == 0)
{
lean_dec_ref(v_source_2180_);
lean_dec(v_i_2179_);
return v_target_2181_;
}
else
{
lean_object* v_es_2185_; lean_object* v___x_2186_; lean_object* v_source_2187_; lean_object* v_target_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; 
v_es_2185_ = lean_array_fget(v_source_2180_, v_i_2179_);
v___x_2186_ = lean_box(0);
v_source_2187_ = lean_array_fset(v_source_2180_, v_i_2179_, v___x_2186_);
v_target_2188_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17_spec__18___redArg(v_target_2181_, v_es_2185_);
v___x_2189_ = lean_unsigned_to_nat(1u);
v___x_2190_ = lean_nat_add(v_i_2179_, v___x_2189_);
lean_dec(v_i_2179_);
v_i_2179_ = v___x_2190_;
v_source_2180_ = v_source_2187_;
v_target_2181_ = v_target_2188_;
goto _start;
}
}
else
{
size_t v___x_2192_; lean_object* v___x_2193_; 
v___x_2192_ = lean_usize_of_nat(v_i_2179_);
lean_dec(v_i_2179_);
v___x_2193_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg___usize(v___x_2192_, v_source_2180_, v_target_2181_);
return v___x_2193_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg___usize___boxed(lean_object* v_i_2194_, lean_object* v_source_2195_, lean_object* v_target_2196_){
_start:
{
size_t v_i_boxed_2197_; lean_object* v_res_2198_; 
v_i_boxed_2197_ = lean_unbox_usize(v_i_2194_);
lean_dec(v_i_2194_);
v_res_2198_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg___usize(v_i_boxed_2197_, v_source_2195_, v_target_2196_);
return v_res_2198_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16___redArg(lean_object* v_data_2199_){
_start:
{
lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v_nbuckets_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
v___x_2200_ = lean_array_get_size(v_data_2199_);
v___x_2201_ = lean_unsigned_to_nat(2u);
v_nbuckets_2202_ = lean_nat_mul(v___x_2200_, v___x_2201_);
v___x_2203_ = lean_unsigned_to_nat(0u);
v___x_2204_ = lean_box(0);
v___x_2205_ = lean_mk_array(v_nbuckets_2202_, v___x_2204_);
v___x_2206_ = lean_array_propagate_mark(v_data_2199_, v___x_2205_);
v___x_2207_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg(v___x_2203_, v_data_2199_, v___x_2206_);
return v___x_2207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__17___redArg(lean_object* v_a_2208_, lean_object* v_b_2209_, lean_object* v_x_2210_){
_start:
{
if (lean_obj_tag(v_x_2210_) == 0)
{
lean_dec(v_b_2209_);
lean_dec_ref(v_a_2208_);
return v_x_2210_;
}
else
{
lean_object* v_key_2211_; lean_object* v_value_2212_; lean_object* v_tail_2213_; lean_object* v___x_2215_; uint8_t v_isShared_2216_; uint8_t v_isSharedCheck_2225_; 
v_key_2211_ = lean_ctor_get(v_x_2210_, 0);
v_value_2212_ = lean_ctor_get(v_x_2210_, 1);
v_tail_2213_ = lean_ctor_get(v_x_2210_, 2);
v_isSharedCheck_2225_ = !lean_is_exclusive(v_x_2210_);
if (v_isSharedCheck_2225_ == 0)
{
v___x_2215_ = v_x_2210_;
v_isShared_2216_ = v_isSharedCheck_2225_;
goto v_resetjp_2214_;
}
else
{
lean_inc(v_tail_2213_);
lean_inc(v_value_2212_);
lean_inc(v_key_2211_);
lean_dec(v_x_2210_);
v___x_2215_ = lean_box(0);
v_isShared_2216_ = v_isSharedCheck_2225_;
goto v_resetjp_2214_;
}
v_resetjp_2214_:
{
uint8_t v___x_2217_; 
v___x_2217_ = l_Lean_ExprStructEq_beq(v_key_2211_, v_a_2208_);
if (v___x_2217_ == 0)
{
lean_object* v___x_2218_; lean_object* v___x_2220_; 
v___x_2218_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__17___redArg(v_a_2208_, v_b_2209_, v_tail_2213_);
if (v_isShared_2216_ == 0)
{
lean_ctor_set(v___x_2215_, 2, v___x_2218_);
v___x_2220_ = v___x_2215_;
goto v_reusejp_2219_;
}
else
{
lean_object* v_reuseFailAlloc_2221_; 
v_reuseFailAlloc_2221_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2221_, 0, v_key_2211_);
lean_ctor_set(v_reuseFailAlloc_2221_, 1, v_value_2212_);
lean_ctor_set(v_reuseFailAlloc_2221_, 2, v___x_2218_);
v___x_2220_ = v_reuseFailAlloc_2221_;
goto v_reusejp_2219_;
}
v_reusejp_2219_:
{
return v___x_2220_;
}
}
else
{
lean_object* v___x_2223_; 
lean_dec(v_value_2212_);
lean_dec(v_key_2211_);
if (v_isShared_2216_ == 0)
{
lean_ctor_set(v___x_2215_, 1, v_b_2209_);
lean_ctor_set(v___x_2215_, 0, v_a_2208_);
v___x_2223_ = v___x_2215_;
goto v_reusejp_2222_;
}
else
{
lean_object* v_reuseFailAlloc_2224_; 
v_reuseFailAlloc_2224_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2224_, 0, v_a_2208_);
lean_ctor_set(v_reuseFailAlloc_2224_, 1, v_b_2209_);
lean_ctor_set(v_reuseFailAlloc_2224_, 2, v_tail_2213_);
v___x_2223_ = v_reuseFailAlloc_2224_;
goto v_reusejp_2222_;
}
v_reusejp_2222_:
{
return v___x_2223_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___redArg(lean_object* v_a_2226_, lean_object* v_x_2227_){
_start:
{
if (lean_obj_tag(v_x_2227_) == 0)
{
uint8_t v___x_2228_; 
v___x_2228_ = 0;
return v___x_2228_;
}
else
{
lean_object* v_key_2229_; lean_object* v_tail_2230_; uint8_t v___x_2231_; 
v_key_2229_ = lean_ctor_get(v_x_2227_, 0);
v_tail_2230_ = lean_ctor_get(v_x_2227_, 2);
v___x_2231_ = l_Lean_ExprStructEq_beq(v_key_2229_, v_a_2226_);
if (v___x_2231_ == 0)
{
v_x_2227_ = v_tail_2230_;
goto _start;
}
else
{
return v___x_2231_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___redArg___boxed(lean_object* v_a_2233_, lean_object* v_x_2234_){
_start:
{
uint8_t v_res_2235_; lean_object* v_r_2236_; 
v_res_2235_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___redArg(v_a_2233_, v_x_2234_);
lean_dec(v_x_2234_);
lean_dec_ref(v_a_2233_);
v_r_2236_ = lean_box(v_res_2235_);
return v_r_2236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10___redArg(lean_object* v_m_2237_, lean_object* v_a_2238_, lean_object* v_b_2239_){
_start:
{
lean_object* v_size_2240_; lean_object* v_buckets_2241_; lean_object* v___x_2243_; uint8_t v_isShared_2244_; uint8_t v_isSharedCheck_2284_; 
v_size_2240_ = lean_ctor_get(v_m_2237_, 0);
v_buckets_2241_ = lean_ctor_get(v_m_2237_, 1);
v_isSharedCheck_2284_ = !lean_is_exclusive(v_m_2237_);
if (v_isSharedCheck_2284_ == 0)
{
v___x_2243_ = v_m_2237_;
v_isShared_2244_ = v_isSharedCheck_2284_;
goto v_resetjp_2242_;
}
else
{
lean_inc(v_buckets_2241_);
lean_inc(v_size_2240_);
lean_dec(v_m_2237_);
v___x_2243_ = lean_box(0);
v_isShared_2244_ = v_isSharedCheck_2284_;
goto v_resetjp_2242_;
}
v_resetjp_2242_:
{
lean_object* v___x_2245_; uint64_t v___x_2246_; uint64_t v___x_2247_; uint64_t v___x_2248_; uint64_t v_fold_2249_; uint64_t v___x_2250_; uint64_t v___x_2251_; uint64_t v___x_2252_; size_t v___x_2253_; size_t v___x_2254_; size_t v___x_2255_; size_t v___x_2256_; size_t v___x_2257_; lean_object* v_bkt_2258_; uint8_t v___x_2259_; 
v___x_2245_ = lean_array_get_size(v_buckets_2241_);
v___x_2246_ = l_Lean_ExprStructEq_hash(v_a_2238_);
v___x_2247_ = 32ULL;
v___x_2248_ = lean_uint64_shift_right(v___x_2246_, v___x_2247_);
v_fold_2249_ = lean_uint64_xor(v___x_2246_, v___x_2248_);
v___x_2250_ = 16ULL;
v___x_2251_ = lean_uint64_shift_right(v_fold_2249_, v___x_2250_);
v___x_2252_ = lean_uint64_xor(v_fold_2249_, v___x_2251_);
v___x_2253_ = lean_uint64_to_usize(v___x_2252_);
v___x_2254_ = lean_usize_of_nat(v___x_2245_);
v___x_2255_ = ((size_t)1ULL);
v___x_2256_ = lean_usize_sub(v___x_2254_, v___x_2255_);
v___x_2257_ = lean_usize_land(v___x_2253_, v___x_2256_);
v_bkt_2258_ = lean_array_uget_borrowed(v_buckets_2241_, v___x_2257_);
v___x_2259_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___redArg(v_a_2238_, v_bkt_2258_);
if (v___x_2259_ == 0)
{
lean_object* v___x_2260_; lean_object* v_size_x27_2261_; lean_object* v___x_2262_; lean_object* v_buckets_x27_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; uint8_t v___x_2269_; 
v___x_2260_ = lean_unsigned_to_nat(1u);
v_size_x27_2261_ = lean_nat_add(v_size_2240_, v___x_2260_);
lean_dec(v_size_2240_);
lean_inc(v_bkt_2258_);
v___x_2262_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2262_, 0, v_a_2238_);
lean_ctor_set(v___x_2262_, 1, v_b_2239_);
lean_ctor_set(v___x_2262_, 2, v_bkt_2258_);
v_buckets_x27_2263_ = lean_array_uset(v_buckets_2241_, v___x_2257_, v___x_2262_);
v___x_2264_ = lean_unsigned_to_nat(4u);
v___x_2265_ = lean_nat_mul(v_size_x27_2261_, v___x_2264_);
v___x_2266_ = lean_unsigned_to_nat(3u);
v___x_2267_ = lean_nat_div(v___x_2265_, v___x_2266_);
lean_dec(v___x_2265_);
v___x_2268_ = lean_array_get_size(v_buckets_x27_2263_);
v___x_2269_ = lean_nat_dec_le(v___x_2267_, v___x_2268_);
lean_dec(v___x_2267_);
if (v___x_2269_ == 0)
{
lean_object* v_val_2270_; lean_object* v___x_2272_; 
v_val_2270_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16___redArg(v_buckets_x27_2263_);
if (v_isShared_2244_ == 0)
{
lean_ctor_set(v___x_2243_, 1, v_val_2270_);
lean_ctor_set(v___x_2243_, 0, v_size_x27_2261_);
v___x_2272_ = v___x_2243_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v_size_x27_2261_);
lean_ctor_set(v_reuseFailAlloc_2273_, 1, v_val_2270_);
v___x_2272_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
return v___x_2272_;
}
}
else
{
lean_object* v___x_2275_; 
if (v_isShared_2244_ == 0)
{
lean_ctor_set(v___x_2243_, 1, v_buckets_x27_2263_);
lean_ctor_set(v___x_2243_, 0, v_size_x27_2261_);
v___x_2275_ = v___x_2243_;
goto v_reusejp_2274_;
}
else
{
lean_object* v_reuseFailAlloc_2276_; 
v_reuseFailAlloc_2276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2276_, 0, v_size_x27_2261_);
lean_ctor_set(v_reuseFailAlloc_2276_, 1, v_buckets_x27_2263_);
v___x_2275_ = v_reuseFailAlloc_2276_;
goto v_reusejp_2274_;
}
v_reusejp_2274_:
{
return v___x_2275_;
}
}
}
else
{
lean_object* v___x_2277_; lean_object* v_buckets_x27_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2282_; 
lean_inc(v_bkt_2258_);
v___x_2277_ = lean_box(0);
v_buckets_x27_2278_ = lean_array_uset(v_buckets_2241_, v___x_2257_, v___x_2277_);
v___x_2279_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__17___redArg(v_a_2238_, v_b_2239_, v_bkt_2258_);
v___x_2280_ = lean_array_uset(v_buckets_x27_2278_, v___x_2257_, v___x_2279_);
if (v_isShared_2244_ == 0)
{
lean_ctor_set(v___x_2243_, 1, v___x_2280_);
v___x_2282_ = v___x_2243_;
goto v_reusejp_2281_;
}
else
{
lean_object* v_reuseFailAlloc_2283_; 
v_reuseFailAlloc_2283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2283_, 0, v_size_2240_);
lean_ctor_set(v_reuseFailAlloc_2283_, 1, v___x_2280_);
v___x_2282_ = v_reuseFailAlloc_2283_;
goto v_reusejp_2281_;
}
v_reusejp_2281_:
{
return v___x_2282_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__2(lean_object* v_a_2285_, lean_object* v_e_2286_, lean_object* v_a_2287_){
_start:
{
lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; 
v___x_2289_ = lean_st_ref_take(v_a_2285_);
v___x_2290_ = lean_box(0);
v___x_2291_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10___redArg(v___x_2289_, v_e_2286_, v_a_2287_);
v___x_2292_ = lean_st_ref_put(v_a_2285_, v___x_2291_);
return v___x_2290_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__2___boxed(lean_object* v_a_2293_, lean_object* v_e_2294_, lean_object* v_a_2295_, lean_object* v___y_2296_){
_start:
{
lean_object* v_res_2297_; 
v_res_2297_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__2(v_a_2293_, v_e_2294_, v_a_2295_);
lean_dec(v_a_2293_);
return v_res_2297_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___lam__0___boxed(lean_object* v_fvars_2298_, lean_object* v_pre_2299_, lean_object* v_post_2300_, lean_object* v_usedLetOnly_2301_, lean_object* v_skipConstInApp_2302_, lean_object* v_skipInstances_2303_, lean_object* v_body_2304_, lean_object* v_x_2305_, lean_object* v___y_2306_, lean_object* v___y_2307_, lean_object* v___y_2308_, lean_object* v___y_2309_, lean_object* v___y_2310_, lean_object* v___y_2311_, lean_object* v___y_2312_){
_start:
{
uint8_t v_usedLetOnly_boxed_2313_; uint8_t v_skipConstInApp_boxed_2314_; uint8_t v_skipInstances_boxed_2315_; lean_object* v_res_2316_; 
v_usedLetOnly_boxed_2313_ = lean_unbox(v_usedLetOnly_2301_);
v_skipConstInApp_boxed_2314_ = lean_unbox(v_skipConstInApp_2302_);
v_skipInstances_boxed_2315_ = lean_unbox(v_skipInstances_2303_);
v_res_2316_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___lam__0(v_fvars_2298_, v_pre_2299_, v_post_2300_, v_usedLetOnly_boxed_2313_, v_skipConstInApp_boxed_2314_, v_skipInstances_boxed_2315_, v_body_2304_, v_x_2305_, v___y_2306_, v___y_2307_, v___y_2308_, v___y_2309_, v___y_2310_, v___y_2311_);
lean_dec(v___y_2311_);
lean_dec_ref(v___y_2310_);
lean_dec(v___y_2309_);
lean_dec_ref(v___y_2308_);
lean_dec(v___y_2307_);
lean_dec(v___y_2306_);
return v_res_2316_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___lam__0(lean_object* v_fvars_2320_, lean_object* v_pre_2321_, lean_object* v_post_2322_, uint8_t v_usedLetOnly_2323_, uint8_t v_skipConstInApp_2324_, uint8_t v_skipInstances_2325_, lean_object* v_body_2326_, lean_object* v_x_2327_, lean_object* v___y_2328_, lean_object* v___y_2329_, lean_object* v___y_2330_, lean_object* v___y_2331_, lean_object* v___y_2332_, lean_object* v___y_2333_){
_start:
{
lean_object* v___x_2335_; lean_object* v___x_2336_; 
v___x_2335_ = lean_array_push(v_fvars_2320_, v_x_2327_);
v___x_2336_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6(v_pre_2321_, v_post_2322_, v_usedLetOnly_2323_, v_skipConstInApp_2324_, v_skipInstances_2325_, v___x_2335_, v_body_2326_, v___y_2328_, v___y_2329_, v___y_2330_, v___y_2331_, v___y_2332_, v___y_2333_);
return v___x_2336_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___lam__0___boxed(lean_object* v_fvars_2337_, lean_object* v_pre_2338_, lean_object* v_post_2339_, lean_object* v_usedLetOnly_2340_, lean_object* v_skipConstInApp_2341_, lean_object* v_skipInstances_2342_, lean_object* v_body_2343_, lean_object* v_x_2344_, lean_object* v___y_2345_, lean_object* v___y_2346_, lean_object* v___y_2347_, lean_object* v___y_2348_, lean_object* v___y_2349_, lean_object* v___y_2350_, lean_object* v___y_2351_){
_start:
{
uint8_t v_usedLetOnly_boxed_2352_; uint8_t v_skipConstInApp_boxed_2353_; uint8_t v_skipInstances_boxed_2354_; lean_object* v_res_2355_; 
v_usedLetOnly_boxed_2352_ = lean_unbox(v_usedLetOnly_2340_);
v_skipConstInApp_boxed_2353_ = lean_unbox(v_skipConstInApp_2341_);
v_skipInstances_boxed_2354_ = lean_unbox(v_skipInstances_2342_);
v_res_2355_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___lam__0(v_fvars_2337_, v_pre_2338_, v_post_2339_, v_usedLetOnly_boxed_2352_, v_skipConstInApp_boxed_2353_, v_skipInstances_boxed_2354_, v_body_2343_, v_x_2344_, v___y_2345_, v___y_2346_, v___y_2347_, v___y_2348_, v___y_2349_, v___y_2350_);
lean_dec(v___y_2350_);
lean_dec_ref(v___y_2349_);
lean_dec(v___y_2348_);
lean_dec_ref(v___y_2347_);
lean_dec(v___y_2346_);
lean_dec(v___y_2345_);
return v_res_2355_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(lean_object* v_pre_2356_, lean_object* v_post_2357_, uint8_t v_usedLetOnly_2358_, uint8_t v_skipConstInApp_2359_, uint8_t v_skipInstances_2360_, lean_object* v_e_2361_, lean_object* v_a_2362_, lean_object* v___y_2363_, lean_object* v___y_2364_, lean_object* v___y_2365_, lean_object* v___y_2366_, lean_object* v___y_2367_){
_start:
{
lean_object* v___x_2369_; 
lean_inc_ref(v_post_2357_);
lean_inc(v___y_2367_);
lean_inc_ref(v___y_2366_);
lean_inc(v___y_2365_);
lean_inc_ref(v___y_2364_);
lean_inc(v___y_2363_);
lean_inc_ref(v_e_2361_);
v___x_2369_ = lean_apply_7(v_post_2357_, v_e_2361_, v___y_2363_, v___y_2364_, v___y_2365_, v___y_2366_, v___y_2367_, lean_box(0));
if (lean_obj_tag(v___x_2369_) == 0)
{
lean_object* v_a_2370_; lean_object* v___x_2372_; uint8_t v_isShared_2373_; uint8_t v_isSharedCheck_2388_; 
v_a_2370_ = lean_ctor_get(v___x_2369_, 0);
v_isSharedCheck_2388_ = !lean_is_exclusive(v___x_2369_);
if (v_isSharedCheck_2388_ == 0)
{
v___x_2372_ = v___x_2369_;
v_isShared_2373_ = v_isSharedCheck_2388_;
goto v_resetjp_2371_;
}
else
{
lean_inc(v_a_2370_);
lean_dec(v___x_2369_);
v___x_2372_ = lean_box(0);
v_isShared_2373_ = v_isSharedCheck_2388_;
goto v_resetjp_2371_;
}
v_resetjp_2371_:
{
switch(lean_obj_tag(v_a_2370_))
{
case 0:
{
lean_object* v_e_2374_; lean_object* v___x_2376_; 
lean_dec_ref(v_e_2361_);
lean_dec_ref(v_post_2357_);
lean_dec_ref(v_pre_2356_);
v_e_2374_ = lean_ctor_get(v_a_2370_, 0);
lean_inc_ref(v_e_2374_);
lean_dec_ref_known(v_a_2370_, 1);
if (v_isShared_2373_ == 0)
{
lean_ctor_set(v___x_2372_, 0, v_e_2374_);
v___x_2376_ = v___x_2372_;
goto v_reusejp_2375_;
}
else
{
lean_object* v_reuseFailAlloc_2377_; 
v_reuseFailAlloc_2377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2377_, 0, v_e_2374_);
v___x_2376_ = v_reuseFailAlloc_2377_;
goto v_reusejp_2375_;
}
v_reusejp_2375_:
{
return v___x_2376_;
}
}
case 1:
{
lean_object* v_e_2378_; lean_object* v___x_2379_; 
lean_del_object(v___x_2372_);
lean_dec_ref(v_e_2361_);
v_e_2378_ = lean_ctor_get(v_a_2370_, 0);
lean_inc_ref(v_e_2378_);
lean_dec_ref_known(v_a_2370_, 1);
v___x_2379_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2356_, v_post_2357_, v_usedLetOnly_2358_, v_skipConstInApp_2359_, v_skipInstances_2360_, v_e_2378_, v_a_2362_, v___y_2363_, v___y_2364_, v___y_2365_, v___y_2366_, v___y_2367_);
return v___x_2379_;
}
default: 
{
lean_object* v_e_x3f_2380_; 
lean_dec_ref(v_post_2357_);
lean_dec_ref(v_pre_2356_);
v_e_x3f_2380_ = lean_ctor_get(v_a_2370_, 0);
lean_inc(v_e_x3f_2380_);
lean_dec_ref_known(v_a_2370_, 1);
if (lean_obj_tag(v_e_x3f_2380_) == 0)
{
lean_object* v___x_2382_; 
if (v_isShared_2373_ == 0)
{
lean_ctor_set(v___x_2372_, 0, v_e_2361_);
v___x_2382_ = v___x_2372_;
goto v_reusejp_2381_;
}
else
{
lean_object* v_reuseFailAlloc_2383_; 
v_reuseFailAlloc_2383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2383_, 0, v_e_2361_);
v___x_2382_ = v_reuseFailAlloc_2383_;
goto v_reusejp_2381_;
}
v_reusejp_2381_:
{
return v___x_2382_;
}
}
else
{
lean_object* v_val_2384_; lean_object* v___x_2386_; 
lean_dec_ref(v_e_2361_);
v_val_2384_ = lean_ctor_get(v_e_x3f_2380_, 0);
lean_inc(v_val_2384_);
lean_dec_ref_known(v_e_x3f_2380_, 1);
if (v_isShared_2373_ == 0)
{
lean_ctor_set(v___x_2372_, 0, v_val_2384_);
v___x_2386_ = v___x_2372_;
goto v_reusejp_2385_;
}
else
{
lean_object* v_reuseFailAlloc_2387_; 
v_reuseFailAlloc_2387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2387_, 0, v_val_2384_);
v___x_2386_ = v_reuseFailAlloc_2387_;
goto v_reusejp_2385_;
}
v_reusejp_2385_:
{
return v___x_2386_;
}
}
}
}
}
}
else
{
lean_object* v_a_2389_; lean_object* v___x_2391_; uint8_t v_isShared_2392_; uint8_t v_isSharedCheck_2396_; 
lean_dec_ref(v_e_2361_);
lean_dec_ref(v_post_2357_);
lean_dec_ref(v_pre_2356_);
v_a_2389_ = lean_ctor_get(v___x_2369_, 0);
v_isSharedCheck_2396_ = !lean_is_exclusive(v___x_2369_);
if (v_isSharedCheck_2396_ == 0)
{
v___x_2391_ = v___x_2369_;
v_isShared_2392_ = v_isSharedCheck_2396_;
goto v_resetjp_2390_;
}
else
{
lean_inc(v_a_2389_);
lean_dec(v___x_2369_);
v___x_2391_ = lean_box(0);
v_isShared_2392_ = v_isSharedCheck_2396_;
goto v_resetjp_2390_;
}
v_resetjp_2390_:
{
lean_object* v___x_2394_; 
if (v_isShared_2392_ == 0)
{
v___x_2394_ = v___x_2391_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2395_; 
v_reuseFailAlloc_2395_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2395_, 0, v_a_2389_);
v___x_2394_ = v_reuseFailAlloc_2395_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
return v___x_2394_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6(lean_object* v_pre_2397_, lean_object* v_post_2398_, uint8_t v_usedLetOnly_2399_, uint8_t v_skipConstInApp_2400_, uint8_t v_skipInstances_2401_, lean_object* v_fvars_2402_, lean_object* v_e_2403_, lean_object* v_a_2404_, lean_object* v___y_2405_, lean_object* v___y_2406_, lean_object* v___y_2407_, lean_object* v___y_2408_, lean_object* v___y_2409_){
_start:
{
if (lean_obj_tag(v_e_2403_) == 6)
{
lean_object* v_binderName_2411_; lean_object* v_binderType_2412_; lean_object* v_body_2413_; uint8_t v_binderInfo_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___f_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; 
v_binderName_2411_ = lean_ctor_get(v_e_2403_, 0);
lean_inc(v_binderName_2411_);
v_binderType_2412_ = lean_ctor_get(v_e_2403_, 1);
lean_inc_ref(v_binderType_2412_);
v_body_2413_ = lean_ctor_get(v_e_2403_, 2);
lean_inc_ref(v_body_2413_);
v_binderInfo_2414_ = lean_ctor_get_uint8(v_e_2403_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_2403_, 3);
v___x_2415_ = lean_box(v_usedLetOnly_2399_);
v___x_2416_ = lean_box(v_skipConstInApp_2400_);
v___x_2417_ = lean_box(v_skipInstances_2401_);
lean_inc_ref(v_post_2398_);
lean_inc_ref(v_pre_2397_);
lean_inc_ref(v_fvars_2402_);
v___f_2418_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___lam__0___boxed), 15, 7);
lean_closure_set(v___f_2418_, 0, v_fvars_2402_);
lean_closure_set(v___f_2418_, 1, v_pre_2397_);
lean_closure_set(v___f_2418_, 2, v_post_2398_);
lean_closure_set(v___f_2418_, 3, v___x_2415_);
lean_closure_set(v___f_2418_, 4, v___x_2416_);
lean_closure_set(v___f_2418_, 5, v___x_2417_);
lean_closure_set(v___f_2418_, 6, v_body_2413_);
v___x_2419_ = lean_expr_instantiate_rev(v_binderType_2412_, v_fvars_2402_);
lean_dec_ref(v_fvars_2402_);
lean_dec_ref(v_binderType_2412_);
v___x_2420_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2397_, v_post_2398_, v_usedLetOnly_2399_, v_skipConstInApp_2400_, v_skipInstances_2401_, v___x_2419_, v_a_2404_, v___y_2405_, v___y_2406_, v___y_2407_, v___y_2408_, v___y_2409_);
if (lean_obj_tag(v___x_2420_) == 0)
{
lean_object* v_a_2421_; uint8_t v___x_2422_; lean_object* v___x_2423_; 
v_a_2421_ = lean_ctor_get(v___x_2420_, 0);
lean_inc(v_a_2421_);
lean_dec_ref_known(v___x_2420_, 1);
v___x_2422_ = 0;
v___x_2423_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg(v_binderName_2411_, v_binderInfo_2414_, v_a_2421_, v___f_2418_, v___x_2422_, v_a_2404_, v___y_2405_, v___y_2406_, v___y_2407_, v___y_2408_, v___y_2409_);
return v___x_2423_;
}
else
{
lean_dec_ref(v___f_2418_);
lean_dec(v_binderName_2411_);
return v___x_2420_;
}
}
else
{
lean_object* v___x_2424_; lean_object* v___x_2425_; 
v___x_2424_ = lean_expr_instantiate_rev(v_e_2403_, v_fvars_2402_);
lean_dec_ref(v_e_2403_);
lean_inc_ref(v_post_2398_);
lean_inc_ref(v_pre_2397_);
v___x_2425_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2397_, v_post_2398_, v_usedLetOnly_2399_, v_skipConstInApp_2400_, v_skipInstances_2401_, v___x_2424_, v_a_2404_, v___y_2405_, v___y_2406_, v___y_2407_, v___y_2408_, v___y_2409_);
if (lean_obj_tag(v___x_2425_) == 0)
{
lean_object* v_a_2426_; uint8_t v___x_2427_; uint8_t v___x_2428_; uint8_t v___x_2429_; lean_object* v___x_2430_; 
v_a_2426_ = lean_ctor_get(v___x_2425_, 0);
lean_inc(v_a_2426_);
lean_dec_ref_known(v___x_2425_, 1);
v___x_2427_ = 0;
v___x_2428_ = 1;
v___x_2429_ = 1;
v___x_2430_ = l_Lean_Meta_mkLambdaFVars(v_fvars_2402_, v_a_2426_, v___x_2427_, v_usedLetOnly_2399_, v___x_2427_, v___x_2428_, v___x_2429_, v___y_2406_, v___y_2407_, v___y_2408_, v___y_2409_);
lean_dec_ref(v_fvars_2402_);
if (lean_obj_tag(v___x_2430_) == 0)
{
lean_object* v_a_2431_; lean_object* v___x_2432_; 
v_a_2431_ = lean_ctor_get(v___x_2430_, 0);
lean_inc(v_a_2431_);
lean_dec_ref_known(v___x_2430_, 1);
v___x_2432_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2397_, v_post_2398_, v_usedLetOnly_2399_, v_skipConstInApp_2400_, v_skipInstances_2401_, v_a_2431_, v_a_2404_, v___y_2405_, v___y_2406_, v___y_2407_, v___y_2408_, v___y_2409_);
return v___x_2432_;
}
else
{
lean_dec_ref(v_post_2398_);
lean_dec_ref(v_pre_2397_);
return v___x_2430_;
}
}
else
{
lean_dec_ref(v_fvars_2402_);
lean_dec_ref(v_post_2398_);
lean_dec_ref(v_pre_2397_);
return v___x_2425_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___lam__0(lean_object* v_fvars_2433_, lean_object* v_pre_2434_, lean_object* v_post_2435_, uint8_t v_usedLetOnly_2436_, uint8_t v_skipConstInApp_2437_, uint8_t v_skipInstances_2438_, lean_object* v_body_2439_, lean_object* v_x_2440_, lean_object* v___y_2441_, lean_object* v___y_2442_, lean_object* v___y_2443_, lean_object* v___y_2444_, lean_object* v___y_2445_, lean_object* v___y_2446_){
_start:
{
lean_object* v___x_2448_; lean_object* v___x_2449_; 
v___x_2448_ = lean_array_push(v_fvars_2433_, v_x_2440_);
v___x_2449_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7(v_pre_2434_, v_post_2435_, v_usedLetOnly_2436_, v_skipConstInApp_2437_, v_skipInstances_2438_, v___x_2448_, v_body_2439_, v___y_2441_, v___y_2442_, v___y_2443_, v___y_2444_, v___y_2445_, v___y_2446_);
return v___x_2449_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___lam__0___boxed(lean_object* v_fvars_2450_, lean_object* v_pre_2451_, lean_object* v_post_2452_, lean_object* v_usedLetOnly_2453_, lean_object* v_skipConstInApp_2454_, lean_object* v_skipInstances_2455_, lean_object* v_body_2456_, lean_object* v_x_2457_, lean_object* v___y_2458_, lean_object* v___y_2459_, lean_object* v___y_2460_, lean_object* v___y_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_, lean_object* v___y_2464_){
_start:
{
uint8_t v_usedLetOnly_boxed_2465_; uint8_t v_skipConstInApp_boxed_2466_; uint8_t v_skipInstances_boxed_2467_; lean_object* v_res_2468_; 
v_usedLetOnly_boxed_2465_ = lean_unbox(v_usedLetOnly_2453_);
v_skipConstInApp_boxed_2466_ = lean_unbox(v_skipConstInApp_2454_);
v_skipInstances_boxed_2467_ = lean_unbox(v_skipInstances_2455_);
v_res_2468_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___lam__0(v_fvars_2450_, v_pre_2451_, v_post_2452_, v_usedLetOnly_boxed_2465_, v_skipConstInApp_boxed_2466_, v_skipInstances_boxed_2467_, v_body_2456_, v_x_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_, v___y_2463_);
lean_dec(v___y_2463_);
lean_dec_ref(v___y_2462_);
lean_dec(v___y_2461_);
lean_dec_ref(v___y_2460_);
lean_dec(v___y_2459_);
lean_dec(v___y_2458_);
return v_res_2468_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7(lean_object* v_pre_2469_, lean_object* v_post_2470_, uint8_t v_usedLetOnly_2471_, uint8_t v_skipConstInApp_2472_, uint8_t v_skipInstances_2473_, lean_object* v_fvars_2474_, lean_object* v_e_2475_, lean_object* v_a_2476_, lean_object* v___y_2477_, lean_object* v___y_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_, lean_object* v___y_2481_){
_start:
{
if (lean_obj_tag(v_e_2475_) == 8)
{
lean_object* v_declName_2483_; lean_object* v_type_2484_; lean_object* v_value_2485_; lean_object* v_body_2486_; uint8_t v_nondep_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; lean_object* v___x_2490_; lean_object* v___f_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; 
v_declName_2483_ = lean_ctor_get(v_e_2475_, 0);
lean_inc(v_declName_2483_);
v_type_2484_ = lean_ctor_get(v_e_2475_, 1);
lean_inc_ref(v_type_2484_);
v_value_2485_ = lean_ctor_get(v_e_2475_, 2);
lean_inc_ref(v_value_2485_);
v_body_2486_ = lean_ctor_get(v_e_2475_, 3);
lean_inc_ref(v_body_2486_);
v_nondep_2487_ = lean_ctor_get_uint8(v_e_2475_, sizeof(void*)*4 + 8);
lean_dec_ref_known(v_e_2475_, 4);
v___x_2488_ = lean_box(v_usedLetOnly_2471_);
v___x_2489_ = lean_box(v_skipConstInApp_2472_);
v___x_2490_ = lean_box(v_skipInstances_2473_);
lean_inc_ref_n(v_post_2470_, 2);
lean_inc_ref_n(v_pre_2469_, 2);
lean_inc_ref(v_fvars_2474_);
v___f_2491_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___lam__0___boxed), 15, 7);
lean_closure_set(v___f_2491_, 0, v_fvars_2474_);
lean_closure_set(v___f_2491_, 1, v_pre_2469_);
lean_closure_set(v___f_2491_, 2, v_post_2470_);
lean_closure_set(v___f_2491_, 3, v___x_2488_);
lean_closure_set(v___f_2491_, 4, v___x_2489_);
lean_closure_set(v___f_2491_, 5, v___x_2490_);
lean_closure_set(v___f_2491_, 6, v_body_2486_);
v___x_2492_ = lean_expr_instantiate_rev(v_type_2484_, v_fvars_2474_);
lean_dec_ref(v_type_2484_);
v___x_2493_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2469_, v_post_2470_, v_usedLetOnly_2471_, v_skipConstInApp_2472_, v_skipInstances_2473_, v___x_2492_, v_a_2476_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_);
if (lean_obj_tag(v___x_2493_) == 0)
{
lean_object* v_a_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; 
v_a_2494_ = lean_ctor_get(v___x_2493_, 0);
lean_inc(v_a_2494_);
lean_dec_ref_known(v___x_2493_, 1);
v___x_2495_ = lean_expr_instantiate_rev(v_value_2485_, v_fvars_2474_);
lean_dec_ref(v_fvars_2474_);
lean_dec_ref(v_value_2485_);
v___x_2496_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2469_, v_post_2470_, v_usedLetOnly_2471_, v_skipConstInApp_2472_, v_skipInstances_2473_, v___x_2495_, v_a_2476_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_);
if (lean_obj_tag(v___x_2496_) == 0)
{
lean_object* v_a_2497_; uint8_t v___x_2498_; lean_object* v___x_2499_; 
v_a_2497_ = lean_ctor_get(v___x_2496_, 0);
lean_inc(v_a_2497_);
lean_dec_ref_known(v___x_2496_, 1);
v___x_2498_ = 0;
v___x_2499_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___redArg(v_declName_2483_, v_a_2494_, v_a_2497_, v___f_2491_, v_nondep_2487_, v___x_2498_, v_a_2476_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_);
return v___x_2499_;
}
else
{
lean_dec(v_a_2494_);
lean_dec_ref(v___f_2491_);
lean_dec(v_declName_2483_);
return v___x_2496_;
}
}
else
{
lean_dec_ref(v___f_2491_);
lean_dec_ref(v_value_2485_);
lean_dec(v_declName_2483_);
lean_dec_ref(v_fvars_2474_);
lean_dec_ref(v_post_2470_);
lean_dec_ref(v_pre_2469_);
return v___x_2493_;
}
}
else
{
lean_object* v___x_2500_; lean_object* v___x_2501_; 
v___x_2500_ = lean_expr_instantiate_rev(v_e_2475_, v_fvars_2474_);
lean_dec_ref(v_e_2475_);
lean_inc_ref(v_post_2470_);
lean_inc_ref(v_pre_2469_);
v___x_2501_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2469_, v_post_2470_, v_usedLetOnly_2471_, v_skipConstInApp_2472_, v_skipInstances_2473_, v___x_2500_, v_a_2476_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_);
if (lean_obj_tag(v___x_2501_) == 0)
{
lean_object* v_a_2502_; uint8_t v___x_2503_; uint8_t v___x_2504_; lean_object* v___x_2505_; 
v_a_2502_ = lean_ctor_get(v___x_2501_, 0);
lean_inc(v_a_2502_);
lean_dec_ref_known(v___x_2501_, 1);
v___x_2503_ = 0;
v___x_2504_ = 1;
v___x_2505_ = l_Lean_Meta_mkLetFVars(v_fvars_2474_, v_a_2502_, v_usedLetOnly_2471_, v___x_2503_, v___x_2504_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_);
lean_dec_ref(v_fvars_2474_);
if (lean_obj_tag(v___x_2505_) == 0)
{
lean_object* v_a_2506_; lean_object* v___x_2507_; 
v_a_2506_ = lean_ctor_get(v___x_2505_, 0);
lean_inc(v_a_2506_);
lean_dec_ref_known(v___x_2505_, 1);
v___x_2507_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2469_, v_post_2470_, v_usedLetOnly_2471_, v_skipConstInApp_2472_, v_skipInstances_2473_, v_a_2506_, v_a_2476_, v___y_2477_, v___y_2478_, v___y_2479_, v___y_2480_, v___y_2481_);
return v___x_2507_;
}
else
{
lean_dec_ref(v_post_2470_);
lean_dec_ref(v_pre_2469_);
return v___x_2505_;
}
}
else
{
lean_dec_ref(v_fvars_2474_);
lean_dec_ref(v_post_2470_);
lean_dec_ref(v_pre_2469_);
return v___x_2501_;
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__1(void){
_start:
{
lean_object* v___x_2508_; lean_object* v_dummy_2509_; 
v___x_2508_ = lean_box(0);
v_dummy_2509_ = l_Lean_Expr_sort___override(v___x_2508_);
return v_dummy_2509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__1(lean_object* v_pre_2510_, lean_object* v_post_2511_, uint8_t v_usedLetOnly_2512_, uint8_t v_skipConstInApp_2513_, uint8_t v_skipInstances_2514_, size_t v_sz_2515_, size_t v_i_2516_, lean_object* v_bs_2517_, lean_object* v___y_2518_, lean_object* v___y_2519_, lean_object* v___y_2520_, lean_object* v___y_2521_, lean_object* v___y_2522_, lean_object* v___y_2523_){
_start:
{
uint8_t v___x_2525_; 
v___x_2525_ = lean_usize_dec_lt(v_i_2516_, v_sz_2515_);
if (v___x_2525_ == 0)
{
lean_object* v___x_2526_; 
lean_dec_ref(v_post_2511_);
lean_dec_ref(v_pre_2510_);
v___x_2526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2526_, 0, v_bs_2517_);
return v___x_2526_;
}
else
{
lean_object* v_v_2527_; lean_object* v___x_2528_; lean_object* v_bs_x27_2529_; lean_object* v___x_2530_; 
v_v_2527_ = lean_array_uget(v_bs_2517_, v_i_2516_);
v___x_2528_ = lean_unsigned_to_nat(0u);
v_bs_x27_2529_ = lean_array_uset(v_bs_2517_, v_i_2516_, v___x_2528_);
lean_inc_ref(v_post_2511_);
lean_inc_ref(v_pre_2510_);
v___x_2530_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2510_, v_post_2511_, v_usedLetOnly_2512_, v_skipConstInApp_2513_, v_skipInstances_2514_, v_v_2527_, v___y_2518_, v___y_2519_, v___y_2520_, v___y_2521_, v___y_2522_, v___y_2523_);
if (lean_obj_tag(v___x_2530_) == 0)
{
lean_object* v_a_2531_; size_t v___x_2532_; size_t v___x_2533_; lean_object* v___x_2534_; 
v_a_2531_ = lean_ctor_get(v___x_2530_, 0);
lean_inc(v_a_2531_);
lean_dec_ref_known(v___x_2530_, 1);
v___x_2532_ = ((size_t)1ULL);
v___x_2533_ = lean_usize_add(v_i_2516_, v___x_2532_);
v___x_2534_ = lean_array_uset(v_bs_x27_2529_, v_i_2516_, v_a_2531_);
v_i_2516_ = v___x_2533_;
v_bs_2517_ = v___x_2534_;
goto _start;
}
else
{
lean_object* v_a_2536_; lean_object* v___x_2538_; uint8_t v_isShared_2539_; uint8_t v_isSharedCheck_2543_; 
lean_dec_ref(v_bs_x27_2529_);
lean_dec_ref(v_post_2511_);
lean_dec_ref(v_pre_2510_);
v_a_2536_ = lean_ctor_get(v___x_2530_, 0);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2530_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2538_ = v___x_2530_;
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
else
{
lean_inc(v_a_2536_);
lean_dec(v___x_2530_);
v___x_2538_ = lean_box(0);
v_isShared_2539_ = v_isSharedCheck_2543_;
goto v_resetjp_2537_;
}
v_resetjp_2537_:
{
lean_object* v___x_2541_; 
if (v_isShared_2539_ == 0)
{
v___x_2541_ = v___x_2538_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v_a_2536_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0(lean_object* v_pre_2544_, lean_object* v_post_2545_, uint8_t v_usedLetOnly_2546_, uint8_t v_skipConstInApp_2547_, uint8_t v_skipInstances_2548_, lean_object* v___x_2549_, lean_object* v___y_2550_, lean_object* v_b_2551_, lean_object* v_a_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_, lean_object* v___y_2555_, lean_object* v___y_2556_, lean_object* v___y_2557_){
_start:
{
lean_object* v___x_2559_; 
v___x_2559_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2544_, v_post_2545_, v_usedLetOnly_2546_, v_skipConstInApp_2547_, v_skipInstances_2548_, v___x_2549_, v___y_2550_, v___y_2553_, v___y_2554_, v___y_2555_, v___y_2556_, v___y_2557_);
if (lean_obj_tag(v___x_2559_) == 0)
{
lean_object* v_a_2560_; lean_object* v___x_2562_; uint8_t v_isShared_2563_; uint8_t v_isSharedCheck_2569_; 
v_a_2560_ = lean_ctor_get(v___x_2559_, 0);
v_isSharedCheck_2569_ = !lean_is_exclusive(v___x_2559_);
if (v_isSharedCheck_2569_ == 0)
{
v___x_2562_ = v___x_2559_;
v_isShared_2563_ = v_isSharedCheck_2569_;
goto v_resetjp_2561_;
}
else
{
lean_inc(v_a_2560_);
lean_dec(v___x_2559_);
v___x_2562_ = lean_box(0);
v_isShared_2563_ = v_isSharedCheck_2569_;
goto v_resetjp_2561_;
}
v_resetjp_2561_:
{
lean_object* v___x_2564_; lean_object* v___x_2565_; lean_object* v___x_2567_; 
v___x_2564_ = lean_array_fset(v_b_2551_, v_a_2552_, v_a_2560_);
v___x_2565_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2565_, 0, v___x_2564_);
if (v_isShared_2563_ == 0)
{
lean_ctor_set(v___x_2562_, 0, v___x_2565_);
v___x_2567_ = v___x_2562_;
goto v_reusejp_2566_;
}
else
{
lean_object* v_reuseFailAlloc_2568_; 
v_reuseFailAlloc_2568_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2568_, 0, v___x_2565_);
v___x_2567_ = v_reuseFailAlloc_2568_;
goto v_reusejp_2566_;
}
v_reusejp_2566_:
{
return v___x_2567_;
}
}
}
else
{
lean_object* v_a_2570_; lean_object* v___x_2572_; uint8_t v_isShared_2573_; uint8_t v_isSharedCheck_2577_; 
lean_dec_ref(v_b_2551_);
v_a_2570_ = lean_ctor_get(v___x_2559_, 0);
v_isSharedCheck_2577_ = !lean_is_exclusive(v___x_2559_);
if (v_isSharedCheck_2577_ == 0)
{
v___x_2572_ = v___x_2559_;
v_isShared_2573_ = v_isSharedCheck_2577_;
goto v_resetjp_2571_;
}
else
{
lean_inc(v_a_2570_);
lean_dec(v___x_2559_);
v___x_2572_ = lean_box(0);
v_isShared_2573_ = v_isSharedCheck_2577_;
goto v_resetjp_2571_;
}
v_resetjp_2571_:
{
lean_object* v___x_2575_; 
if (v_isShared_2573_ == 0)
{
v___x_2575_ = v___x_2572_;
goto v_reusejp_2574_;
}
else
{
lean_object* v_reuseFailAlloc_2576_; 
v_reuseFailAlloc_2576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2576_, 0, v_a_2570_);
v___x_2575_ = v_reuseFailAlloc_2576_;
goto v_reusejp_2574_;
}
v_reusejp_2574_:
{
return v___x_2575_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed(lean_object* v_pre_2578_, lean_object* v_post_2579_, lean_object* v_usedLetOnly_2580_, lean_object* v_skipConstInApp_2581_, lean_object* v_skipInstances_2582_, lean_object* v___x_2583_, lean_object* v___y_2584_, lean_object* v_b_2585_, lean_object* v_a_2586_, lean_object* v___y_2587_, lean_object* v___y_2588_, lean_object* v___y_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_){
_start:
{
uint8_t v_usedLetOnly_boxed_2593_; uint8_t v_skipConstInApp_boxed_2594_; uint8_t v_skipInstances_boxed_2595_; lean_object* v_res_2596_; 
v_usedLetOnly_boxed_2593_ = lean_unbox(v_usedLetOnly_2580_);
v_skipConstInApp_boxed_2594_ = lean_unbox(v_skipConstInApp_2581_);
v_skipInstances_boxed_2595_ = lean_unbox(v_skipInstances_2582_);
v_res_2596_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0(v_pre_2578_, v_post_2579_, v_usedLetOnly_boxed_2593_, v_skipConstInApp_boxed_2594_, v_skipInstances_boxed_2595_, v___x_2583_, v___y_2584_, v_b_2585_, v_a_2586_, v___y_2587_, v___y_2588_, v___y_2589_, v___y_2590_, v___y_2591_);
lean_dec(v___y_2591_);
lean_dec_ref(v___y_2590_);
lean_dec(v___y_2589_);
lean_dec_ref(v___y_2588_);
lean_dec(v___y_2587_);
lean_dec(v_a_2586_);
lean_dec(v___y_2584_);
return v_res_2596_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___usize(size_t v_upperBound_2597_, lean_object* v___x_2598_, lean_object* v_pre_2599_, lean_object* v_post_2600_, uint8_t v_usedLetOnly_2601_, uint8_t v_skipConstInApp_2602_, uint8_t v_skipInstances_2603_, size_t v_a_2604_, lean_object* v_b_2605_, lean_object* v___y_2606_, lean_object* v___y_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_){
_start:
{
lean_object* v_a_2613_; uint8_t v___x_2614_; 
v_a_2613_ = lean_usize_to_nat(v_a_2604_);
v___x_2614_ = lean_usize_dec_lt(v_a_2604_, v_upperBound_2597_);
if (v___x_2614_ == 0)
{
lean_object* v___x_2615_; 
lean_dec(v_a_2613_);
lean_dec_ref(v_post_2600_);
lean_dec_ref(v_pre_2599_);
v___x_2615_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2615_, 0, v_b_2605_);
return v___x_2615_;
}
else
{
lean_object* v___y_2617_; lean_object* v___x_2640_; size_t v___x_2641_; uint8_t v___x_2642_; 
v___x_2640_ = lean_array_uget_borrowed(v_b_2605_, v_a_2604_);
v___x_2641_ = lean_array_size(v___x_2598_);
v___x_2642_ = lean_usize_dec_lt(v_a_2604_, v___x_2641_);
if (v___x_2642_ == 0)
{
lean_object* v___x_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___f_2646_; 
lean_inc(v___x_2640_);
v___x_2643_ = lean_box(v_usedLetOnly_2601_);
v___x_2644_ = lean_box(v_skipConstInApp_2602_);
v___x_2645_ = lean_box(v_skipInstances_2603_);
lean_inc(v___y_2606_);
lean_inc_ref(v_post_2600_);
lean_inc_ref(v_pre_2599_);
v___f_2646_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed), 15, 9);
lean_closure_set(v___f_2646_, 0, v_pre_2599_);
lean_closure_set(v___f_2646_, 1, v_post_2600_);
lean_closure_set(v___f_2646_, 2, v___x_2643_);
lean_closure_set(v___f_2646_, 3, v___x_2644_);
lean_closure_set(v___f_2646_, 4, v___x_2645_);
lean_closure_set(v___f_2646_, 5, v___x_2640_);
lean_closure_set(v___f_2646_, 6, v___y_2606_);
lean_closure_set(v___f_2646_, 7, v_b_2605_);
lean_closure_set(v___f_2646_, 8, v_a_2613_);
v___y_2617_ = v___f_2646_;
goto v___jp_2616_;
}
else
{
lean_object* v___x_2647_; uint8_t v_isInstance_2648_; 
v___x_2647_ = lean_array_uget_borrowed(v___x_2598_, v_a_2604_);
v_isInstance_2648_ = lean_ctor_get_uint8(v___x_2647_, sizeof(void*)*1 + 4);
if (v_isInstance_2648_ == 0)
{
lean_object* v___x_2649_; lean_object* v___x_2650_; lean_object* v___x_2651_; lean_object* v___f_2652_; 
lean_inc(v___x_2640_);
v___x_2649_ = lean_box(v_usedLetOnly_2601_);
v___x_2650_ = lean_box(v_skipConstInApp_2602_);
v___x_2651_ = lean_box(v_skipInstances_2603_);
lean_inc(v___y_2606_);
lean_inc_ref(v_post_2600_);
lean_inc_ref(v_pre_2599_);
v___f_2652_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed), 15, 9);
lean_closure_set(v___f_2652_, 0, v_pre_2599_);
lean_closure_set(v___f_2652_, 1, v_post_2600_);
lean_closure_set(v___f_2652_, 2, v___x_2649_);
lean_closure_set(v___f_2652_, 3, v___x_2650_);
lean_closure_set(v___f_2652_, 4, v___x_2651_);
lean_closure_set(v___f_2652_, 5, v___x_2640_);
lean_closure_set(v___f_2652_, 6, v___y_2606_);
lean_closure_set(v___f_2652_, 7, v_b_2605_);
lean_closure_set(v___f_2652_, 8, v_a_2613_);
v___y_2617_ = v___f_2652_;
goto v___jp_2616_;
}
else
{
lean_object* v___x_2653_; lean_object* v___f_2654_; 
lean_dec(v_a_2613_);
v___x_2653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2653_, 0, v_b_2605_);
v___f_2654_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__2___boxed), 7, 1);
lean_closure_set(v___f_2654_, 0, v___x_2653_);
v___y_2617_ = v___f_2654_;
goto v___jp_2616_;
}
}
v___jp_2616_:
{
lean_object* v___x_2618_; 
lean_inc(v___y_2611_);
lean_inc_ref(v___y_2610_);
lean_inc(v___y_2609_);
lean_inc_ref(v___y_2608_);
lean_inc(v___y_2607_);
v___x_2618_ = lean_apply_6(v___y_2617_, v___y_2607_, v___y_2608_, v___y_2609_, v___y_2610_, v___y_2611_, lean_box(0));
if (lean_obj_tag(v___x_2618_) == 0)
{
lean_object* v_a_2619_; lean_object* v___x_2621_; uint8_t v_isShared_2622_; uint8_t v_isSharedCheck_2631_; 
v_a_2619_ = lean_ctor_get(v___x_2618_, 0);
v_isSharedCheck_2631_ = !lean_is_exclusive(v___x_2618_);
if (v_isSharedCheck_2631_ == 0)
{
v___x_2621_ = v___x_2618_;
v_isShared_2622_ = v_isSharedCheck_2631_;
goto v_resetjp_2620_;
}
else
{
lean_inc(v_a_2619_);
lean_dec(v___x_2618_);
v___x_2621_ = lean_box(0);
v_isShared_2622_ = v_isSharedCheck_2631_;
goto v_resetjp_2620_;
}
v_resetjp_2620_:
{
if (lean_obj_tag(v_a_2619_) == 0)
{
lean_object* v_a_2623_; lean_object* v___x_2625_; 
lean_dec_ref(v_post_2600_);
lean_dec_ref(v_pre_2599_);
v_a_2623_ = lean_ctor_get(v_a_2619_, 0);
lean_inc(v_a_2623_);
lean_dec_ref_known(v_a_2619_, 1);
if (v_isShared_2622_ == 0)
{
lean_ctor_set(v___x_2621_, 0, v_a_2623_);
v___x_2625_ = v___x_2621_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v_a_2623_);
v___x_2625_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
return v___x_2625_;
}
}
else
{
lean_object* v_a_2627_; size_t v___x_2628_; size_t v___x_2629_; 
lean_del_object(v___x_2621_);
v_a_2627_ = lean_ctor_get(v_a_2619_, 0);
lean_inc(v_a_2627_);
lean_dec_ref_known(v_a_2619_, 1);
v___x_2628_ = ((size_t)1ULL);
v___x_2629_ = lean_usize_add(v_a_2604_, v___x_2628_);
v_a_2604_ = v___x_2629_;
v_b_2605_ = v_a_2627_;
goto _start;
}
}
}
else
{
lean_object* v_a_2632_; lean_object* v___x_2634_; uint8_t v_isShared_2635_; uint8_t v_isSharedCheck_2639_; 
lean_dec_ref(v_post_2600_);
lean_dec_ref(v_pre_2599_);
v_a_2632_ = lean_ctor_get(v___x_2618_, 0);
v_isSharedCheck_2639_ = !lean_is_exclusive(v___x_2618_);
if (v_isSharedCheck_2639_ == 0)
{
v___x_2634_ = v___x_2618_;
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
else
{
lean_inc(v_a_2632_);
lean_dec(v___x_2618_);
v___x_2634_ = lean_box(0);
v_isShared_2635_ = v_isSharedCheck_2639_;
goto v_resetjp_2633_;
}
v_resetjp_2633_:
{
lean_object* v___x_2637_; 
if (v_isShared_2635_ == 0)
{
v___x_2637_ = v___x_2634_;
goto v_reusejp_2636_;
}
else
{
lean_object* v_reuseFailAlloc_2638_; 
v_reuseFailAlloc_2638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2638_, 0, v_a_2632_);
v___x_2637_ = v_reuseFailAlloc_2638_;
goto v_reusejp_2636_;
}
v_reusejp_2636_:
{
return v___x_2637_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg(lean_object* v_upperBound_2655_, lean_object* v___x_2656_, lean_object* v_pre_2657_, lean_object* v_post_2658_, uint8_t v_usedLetOnly_2659_, uint8_t v_skipConstInApp_2660_, uint8_t v_skipInstances_2661_, lean_object* v_a_2662_, lean_object* v_b_2663_, lean_object* v___y_2664_, lean_object* v___y_2665_, lean_object* v___y_2666_, lean_object* v___y_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_){
_start:
{
uint8_t v___x_2713_; 
v___x_2713_ = lean_is_scalar(v_upperBound_2655_);
if (v___x_2713_ == 0)
{
goto v___jp_2671_;
}
else
{
uint8_t v___x_2714_; 
v___x_2714_ = lean_is_scalar(v_a_2662_);
if (v___x_2714_ == 0)
{
goto v___jp_2671_;
}
else
{
size_t v___x_2715_; size_t v___x_2716_; lean_object* v___x_2717_; 
v___x_2715_ = lean_usize_of_nat(v_upperBound_2655_);
v___x_2716_ = lean_usize_of_nat(v_a_2662_);
lean_dec(v_a_2662_);
v___x_2717_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___usize(v___x_2715_, v___x_2656_, v_pre_2657_, v_post_2658_, v_usedLetOnly_2659_, v_skipConstInApp_2660_, v_skipInstances_2661_, v___x_2716_, v_b_2663_, v___y_2664_, v___y_2665_, v___y_2666_, v___y_2667_, v___y_2668_, v___y_2669_);
return v___x_2717_;
}
}
v___jp_2671_:
{
uint8_t v___x_2672_; 
v___x_2672_ = lean_nat_dec_lt(v_a_2662_, v_upperBound_2655_);
if (v___x_2672_ == 0)
{
lean_object* v___x_2673_; 
lean_dec(v_a_2662_);
lean_dec_ref(v_post_2658_);
lean_dec_ref(v_pre_2657_);
v___x_2673_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2673_, 0, v_b_2663_);
return v___x_2673_;
}
else
{
lean_object* v___y_2675_; lean_object* v___x_2698_; lean_object* v___x_2699_; uint8_t v___x_2700_; 
v___x_2698_ = lean_array_fget_borrowed(v_b_2663_, v_a_2662_);
v___x_2699_ = lean_array_get_size(v___x_2656_);
v___x_2700_ = lean_nat_dec_lt(v_a_2662_, v___x_2699_);
if (v___x_2700_ == 0)
{
lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___f_2704_; 
lean_inc(v___x_2698_);
v___x_2701_ = lean_box(v_usedLetOnly_2659_);
v___x_2702_ = lean_box(v_skipConstInApp_2660_);
v___x_2703_ = lean_box(v_skipInstances_2661_);
lean_inc(v_a_2662_);
lean_inc(v___y_2664_);
lean_inc_ref(v_post_2658_);
lean_inc_ref(v_pre_2657_);
v___f_2704_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed), 15, 9);
lean_closure_set(v___f_2704_, 0, v_pre_2657_);
lean_closure_set(v___f_2704_, 1, v_post_2658_);
lean_closure_set(v___f_2704_, 2, v___x_2701_);
lean_closure_set(v___f_2704_, 3, v___x_2702_);
lean_closure_set(v___f_2704_, 4, v___x_2703_);
lean_closure_set(v___f_2704_, 5, v___x_2698_);
lean_closure_set(v___f_2704_, 6, v___y_2664_);
lean_closure_set(v___f_2704_, 7, v_b_2663_);
lean_closure_set(v___f_2704_, 8, v_a_2662_);
v___y_2675_ = v___f_2704_;
goto v___jp_2674_;
}
else
{
lean_object* v___x_2705_; uint8_t v_isInstance_2706_; 
v___x_2705_ = lean_array_fget_borrowed(v___x_2656_, v_a_2662_);
v_isInstance_2706_ = lean_ctor_get_uint8(v___x_2705_, sizeof(void*)*1 + 4);
if (v_isInstance_2706_ == 0)
{
lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___f_2710_; 
lean_inc(v___x_2698_);
v___x_2707_ = lean_box(v_usedLetOnly_2659_);
v___x_2708_ = lean_box(v_skipConstInApp_2660_);
v___x_2709_ = lean_box(v_skipInstances_2661_);
lean_inc(v_a_2662_);
lean_inc(v___y_2664_);
lean_inc_ref(v_post_2658_);
lean_inc_ref(v_pre_2657_);
v___f_2710_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__0___boxed), 15, 9);
lean_closure_set(v___f_2710_, 0, v_pre_2657_);
lean_closure_set(v___f_2710_, 1, v_post_2658_);
lean_closure_set(v___f_2710_, 2, v___x_2707_);
lean_closure_set(v___f_2710_, 3, v___x_2708_);
lean_closure_set(v___f_2710_, 4, v___x_2709_);
lean_closure_set(v___f_2710_, 5, v___x_2698_);
lean_closure_set(v___f_2710_, 6, v___y_2664_);
lean_closure_set(v___f_2710_, 7, v_b_2663_);
lean_closure_set(v___f_2710_, 8, v_a_2662_);
v___y_2675_ = v___f_2710_;
goto v___jp_2674_;
}
else
{
lean_object* v___x_2711_; lean_object* v___f_2712_; 
v___x_2711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2711_, 0, v_b_2663_);
v___f_2712_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___lam__2___boxed), 7, 1);
lean_closure_set(v___f_2712_, 0, v___x_2711_);
v___y_2675_ = v___f_2712_;
goto v___jp_2674_;
}
}
v___jp_2674_:
{
lean_object* v___x_2676_; 
lean_inc(v___y_2669_);
lean_inc_ref(v___y_2668_);
lean_inc(v___y_2667_);
lean_inc_ref(v___y_2666_);
lean_inc(v___y_2665_);
v___x_2676_ = lean_apply_6(v___y_2675_, v___y_2665_, v___y_2666_, v___y_2667_, v___y_2668_, v___y_2669_, lean_box(0));
if (lean_obj_tag(v___x_2676_) == 0)
{
lean_object* v_a_2677_; lean_object* v___x_2679_; uint8_t v_isShared_2680_; uint8_t v_isSharedCheck_2689_; 
v_a_2677_ = lean_ctor_get(v___x_2676_, 0);
v_isSharedCheck_2689_ = !lean_is_exclusive(v___x_2676_);
if (v_isSharedCheck_2689_ == 0)
{
v___x_2679_ = v___x_2676_;
v_isShared_2680_ = v_isSharedCheck_2689_;
goto v_resetjp_2678_;
}
else
{
lean_inc(v_a_2677_);
lean_dec(v___x_2676_);
v___x_2679_ = lean_box(0);
v_isShared_2680_ = v_isSharedCheck_2689_;
goto v_resetjp_2678_;
}
v_resetjp_2678_:
{
if (lean_obj_tag(v_a_2677_) == 0)
{
lean_object* v_a_2681_; lean_object* v___x_2683_; 
lean_dec(v_a_2662_);
lean_dec_ref(v_post_2658_);
lean_dec_ref(v_pre_2657_);
v_a_2681_ = lean_ctor_get(v_a_2677_, 0);
lean_inc(v_a_2681_);
lean_dec_ref_known(v_a_2677_, 1);
if (v_isShared_2680_ == 0)
{
lean_ctor_set(v___x_2679_, 0, v_a_2681_);
v___x_2683_ = v___x_2679_;
goto v_reusejp_2682_;
}
else
{
lean_object* v_reuseFailAlloc_2684_; 
v_reuseFailAlloc_2684_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2684_, 0, v_a_2681_);
v___x_2683_ = v_reuseFailAlloc_2684_;
goto v_reusejp_2682_;
}
v_reusejp_2682_:
{
return v___x_2683_;
}
}
else
{
lean_object* v_a_2685_; lean_object* v___x_2686_; lean_object* v___x_2687_; 
lean_del_object(v___x_2679_);
v_a_2685_ = lean_ctor_get(v_a_2677_, 0);
lean_inc(v_a_2685_);
lean_dec_ref_known(v_a_2677_, 1);
v___x_2686_ = lean_unsigned_to_nat(1u);
v___x_2687_ = lean_nat_add(v_a_2662_, v___x_2686_);
lean_dec(v_a_2662_);
v_a_2662_ = v___x_2687_;
v_b_2663_ = v_a_2685_;
goto _start;
}
}
}
else
{
lean_object* v_a_2690_; lean_object* v___x_2692_; uint8_t v_isShared_2693_; uint8_t v_isSharedCheck_2697_; 
lean_dec(v_a_2662_);
lean_dec_ref(v_post_2658_);
lean_dec_ref(v_pre_2657_);
v_a_2690_ = lean_ctor_get(v___x_2676_, 0);
v_isSharedCheck_2697_ = !lean_is_exclusive(v___x_2676_);
if (v_isSharedCheck_2697_ == 0)
{
v___x_2692_ = v___x_2676_;
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
else
{
lean_inc(v_a_2690_);
lean_dec(v___x_2676_);
v___x_2692_ = lean_box(0);
v_isShared_2693_ = v_isSharedCheck_2697_;
goto v_resetjp_2691_;
}
v_resetjp_2691_:
{
lean_object* v___x_2695_; 
if (v_isShared_2693_ == 0)
{
v___x_2695_ = v___x_2692_;
goto v_reusejp_2694_;
}
else
{
lean_object* v_reuseFailAlloc_2696_; 
v_reuseFailAlloc_2696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2696_, 0, v_a_2690_);
v___x_2695_ = v_reuseFailAlloc_2696_;
goto v_reusejp_2694_;
}
v_reusejp_2694_:
{
return v___x_2695_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__8(uint8_t v_skipInstances_2718_, lean_object* v_pre_2719_, lean_object* v_post_2720_, uint8_t v_usedLetOnly_2721_, uint8_t v_skipConstInApp_2722_, lean_object* v_x_2723_, lean_object* v_x_2724_, lean_object* v_x_2725_, lean_object* v___y_2726_, lean_object* v___y_2727_, lean_object* v___y_2728_, lean_object* v___y_2729_, lean_object* v___y_2730_, lean_object* v___y_2731_){
_start:
{
if (lean_obj_tag(v_x_2723_) == 5)
{
lean_object* v_fn_2733_; lean_object* v_arg_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; 
v_fn_2733_ = lean_ctor_get(v_x_2723_, 0);
lean_inc_ref(v_fn_2733_);
v_arg_2734_ = lean_ctor_get(v_x_2723_, 1);
lean_inc_ref(v_arg_2734_);
lean_dec_ref_known(v_x_2723_, 2);
v___x_2735_ = lean_array_set(v_x_2724_, v_x_2725_, v_arg_2734_);
v___x_2736_ = lean_unsigned_to_nat(1u);
v___x_2737_ = lean_nat_sub(v_x_2725_, v___x_2736_);
lean_dec(v_x_2725_);
v_x_2723_ = v_fn_2733_;
v_x_2724_ = v___x_2735_;
v_x_2725_ = v___x_2737_;
goto _start;
}
else
{
lean_object* v_f_2740_; lean_object* v___y_2741_; lean_object* v___y_2742_; lean_object* v___y_2743_; lean_object* v___y_2744_; lean_object* v___y_2745_; lean_object* v___y_2746_; 
lean_dec(v_x_2725_);
if (v_skipConstInApp_2722_ == 0)
{
goto v___jp_2786_;
}
else
{
uint8_t v___x_2789_; 
v___x_2789_ = l_Lean_Expr_isConst(v_x_2723_);
if (v___x_2789_ == 0)
{
goto v___jp_2786_;
}
else
{
v_f_2740_ = v_x_2723_;
v___y_2741_ = v___y_2726_;
v___y_2742_ = v___y_2727_;
v___y_2743_ = v___y_2728_;
v___y_2744_ = v___y_2729_;
v___y_2745_ = v___y_2730_;
v___y_2746_ = v___y_2731_;
goto v___jp_2739_;
}
}
v___jp_2739_:
{
if (v_skipInstances_2718_ == 0)
{
size_t v_sz_2747_; size_t v___x_2748_; lean_object* v___x_2749_; 
v_sz_2747_ = lean_array_size(v_x_2724_);
v___x_2748_ = ((size_t)0ULL);
lean_inc_ref(v_post_2720_);
lean_inc_ref(v_pre_2719_);
v___x_2749_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__1(v_pre_2719_, v_post_2720_, v_usedLetOnly_2721_, v_skipConstInApp_2722_, v_skipInstances_2718_, v_sz_2747_, v___x_2748_, v_x_2724_, v___y_2741_, v___y_2742_, v___y_2743_, v___y_2744_, v___y_2745_, v___y_2746_);
if (lean_obj_tag(v___x_2749_) == 0)
{
lean_object* v_a_2750_; lean_object* v___x_2751_; lean_object* v___x_2752_; 
v_a_2750_ = lean_ctor_get(v___x_2749_, 0);
lean_inc(v_a_2750_);
lean_dec_ref_known(v___x_2749_, 1);
v___x_2751_ = l_Lean_mkAppN(v_f_2740_, v_a_2750_);
lean_dec(v_a_2750_);
v___x_2752_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2719_, v_post_2720_, v_usedLetOnly_2721_, v_skipConstInApp_2722_, v_skipInstances_2718_, v___x_2751_, v___y_2741_, v___y_2742_, v___y_2743_, v___y_2744_, v___y_2745_, v___y_2746_);
return v___x_2752_;
}
else
{
lean_object* v_a_2753_; lean_object* v___x_2755_; uint8_t v_isShared_2756_; uint8_t v_isSharedCheck_2760_; 
lean_dec_ref(v_f_2740_);
lean_dec_ref(v_post_2720_);
lean_dec_ref(v_pre_2719_);
v_a_2753_ = lean_ctor_get(v___x_2749_, 0);
v_isSharedCheck_2760_ = !lean_is_exclusive(v___x_2749_);
if (v_isSharedCheck_2760_ == 0)
{
v___x_2755_ = v___x_2749_;
v_isShared_2756_ = v_isSharedCheck_2760_;
goto v_resetjp_2754_;
}
else
{
lean_inc(v_a_2753_);
lean_dec(v___x_2749_);
v___x_2755_ = lean_box(0);
v_isShared_2756_ = v_isSharedCheck_2760_;
goto v_resetjp_2754_;
}
v_resetjp_2754_:
{
lean_object* v___x_2758_; 
if (v_isShared_2756_ == 0)
{
v___x_2758_ = v___x_2755_;
goto v_reusejp_2757_;
}
else
{
lean_object* v_reuseFailAlloc_2759_; 
v_reuseFailAlloc_2759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2759_, 0, v_a_2753_);
v___x_2758_ = v_reuseFailAlloc_2759_;
goto v_reusejp_2757_;
}
v_reusejp_2757_:
{
return v___x_2758_;
}
}
}
}
else
{
lean_object* v___x_2761_; lean_object* v___x_2762_; 
v___x_2761_ = lean_array_get_size(v_x_2724_);
lean_inc_ref(v_f_2740_);
v___x_2762_ = l_Lean_Meta_getFunInfoNArgs(v_f_2740_, v___x_2761_, v___y_2743_, v___y_2744_, v___y_2745_, v___y_2746_);
if (lean_obj_tag(v___x_2762_) == 0)
{
lean_object* v_a_2763_; lean_object* v_paramInfo_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; 
v_a_2763_ = lean_ctor_get(v___x_2762_, 0);
lean_inc(v_a_2763_);
lean_dec_ref_known(v___x_2762_, 1);
v_paramInfo_2764_ = lean_ctor_get(v_a_2763_, 0);
lean_inc_ref(v_paramInfo_2764_);
lean_dec(v_a_2763_);
v___x_2765_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_post_2720_);
lean_inc_ref(v_pre_2719_);
v___x_2766_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg(v___x_2761_, v_paramInfo_2764_, v_pre_2719_, v_post_2720_, v_usedLetOnly_2721_, v_skipConstInApp_2722_, v_skipInstances_2718_, v___x_2765_, v_x_2724_, v___y_2741_, v___y_2742_, v___y_2743_, v___y_2744_, v___y_2745_, v___y_2746_);
lean_dec_ref(v_paramInfo_2764_);
if (lean_obj_tag(v___x_2766_) == 0)
{
lean_object* v_a_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; 
v_a_2767_ = lean_ctor_get(v___x_2766_, 0);
lean_inc(v_a_2767_);
lean_dec_ref_known(v___x_2766_, 1);
v___x_2768_ = l_Lean_mkAppN(v_f_2740_, v_a_2767_);
lean_dec(v_a_2767_);
v___x_2769_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2719_, v_post_2720_, v_usedLetOnly_2721_, v_skipConstInApp_2722_, v_skipInstances_2718_, v___x_2768_, v___y_2741_, v___y_2742_, v___y_2743_, v___y_2744_, v___y_2745_, v___y_2746_);
return v___x_2769_;
}
else
{
lean_object* v_a_2770_; lean_object* v___x_2772_; uint8_t v_isShared_2773_; uint8_t v_isSharedCheck_2777_; 
lean_dec_ref(v_f_2740_);
lean_dec_ref(v_post_2720_);
lean_dec_ref(v_pre_2719_);
v_a_2770_ = lean_ctor_get(v___x_2766_, 0);
v_isSharedCheck_2777_ = !lean_is_exclusive(v___x_2766_);
if (v_isSharedCheck_2777_ == 0)
{
v___x_2772_ = v___x_2766_;
v_isShared_2773_ = v_isSharedCheck_2777_;
goto v_resetjp_2771_;
}
else
{
lean_inc(v_a_2770_);
lean_dec(v___x_2766_);
v___x_2772_ = lean_box(0);
v_isShared_2773_ = v_isSharedCheck_2777_;
goto v_resetjp_2771_;
}
v_resetjp_2771_:
{
lean_object* v___x_2775_; 
if (v_isShared_2773_ == 0)
{
v___x_2775_ = v___x_2772_;
goto v_reusejp_2774_;
}
else
{
lean_object* v_reuseFailAlloc_2776_; 
v_reuseFailAlloc_2776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2776_, 0, v_a_2770_);
v___x_2775_ = v_reuseFailAlloc_2776_;
goto v_reusejp_2774_;
}
v_reusejp_2774_:
{
return v___x_2775_;
}
}
}
}
else
{
lean_object* v_a_2778_; lean_object* v___x_2780_; uint8_t v_isShared_2781_; uint8_t v_isSharedCheck_2785_; 
lean_dec_ref(v_f_2740_);
lean_dec_ref(v_x_2724_);
lean_dec_ref(v_post_2720_);
lean_dec_ref(v_pre_2719_);
v_a_2778_ = lean_ctor_get(v___x_2762_, 0);
v_isSharedCheck_2785_ = !lean_is_exclusive(v___x_2762_);
if (v_isSharedCheck_2785_ == 0)
{
v___x_2780_ = v___x_2762_;
v_isShared_2781_ = v_isSharedCheck_2785_;
goto v_resetjp_2779_;
}
else
{
lean_inc(v_a_2778_);
lean_dec(v___x_2762_);
v___x_2780_ = lean_box(0);
v_isShared_2781_ = v_isSharedCheck_2785_;
goto v_resetjp_2779_;
}
v_resetjp_2779_:
{
lean_object* v___x_2783_; 
if (v_isShared_2781_ == 0)
{
v___x_2783_ = v___x_2780_;
goto v_reusejp_2782_;
}
else
{
lean_object* v_reuseFailAlloc_2784_; 
v_reuseFailAlloc_2784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2784_, 0, v_a_2778_);
v___x_2783_ = v_reuseFailAlloc_2784_;
goto v_reusejp_2782_;
}
v_reusejp_2782_:
{
return v___x_2783_;
}
}
}
}
}
v___jp_2786_:
{
lean_object* v___x_2787_; 
lean_inc_ref(v_post_2720_);
lean_inc_ref(v_pre_2719_);
v___x_2787_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2719_, v_post_2720_, v_usedLetOnly_2721_, v_skipConstInApp_2722_, v_skipInstances_2718_, v_x_2723_, v___y_2726_, v___y_2727_, v___y_2728_, v___y_2729_, v___y_2730_, v___y_2731_);
if (lean_obj_tag(v___x_2787_) == 0)
{
lean_object* v_a_2788_; 
v_a_2788_ = lean_ctor_get(v___x_2787_, 0);
lean_inc(v_a_2788_);
lean_dec_ref_known(v___x_2787_, 1);
v_f_2740_ = v_a_2788_;
v___y_2741_ = v___y_2726_;
v___y_2742_ = v___y_2727_;
v___y_2743_ = v___y_2728_;
v___y_2744_ = v___y_2729_;
v___y_2745_ = v___y_2730_;
v___y_2746_ = v___y_2731_;
goto v___jp_2739_;
}
else
{
lean_dec_ref(v_x_2724_);
lean_dec_ref(v_post_2720_);
lean_dec_ref(v_pre_2719_);
return v___x_2787_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1(lean_object* v___x_2790_, lean_object* v_pre_2791_, lean_object* v_e_2792_, lean_object* v_post_2793_, uint8_t v_usedLetOnly_2794_, uint8_t v_skipConstInApp_2795_, uint8_t v_skipInstances_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_, lean_object* v___y_2802_){
_start:
{
lean_object* v___x_2804_; 
v___x_2804_ = l_Lean_Core_checkSystem(v___x_2790_, v___y_2801_, v___y_2802_);
if (lean_obj_tag(v___x_2804_) == 0)
{
lean_object* v___x_2805_; 
lean_dec_ref_known(v___x_2804_, 1);
lean_inc_ref(v_pre_2791_);
lean_inc(v___y_2802_);
lean_inc_ref(v___y_2801_);
lean_inc(v___y_2800_);
lean_inc_ref(v___y_2799_);
lean_inc(v___y_2798_);
lean_inc_ref(v_e_2792_);
v___x_2805_ = lean_apply_7(v_pre_2791_, v_e_2792_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_, lean_box(0));
if (lean_obj_tag(v___x_2805_) == 0)
{
lean_object* v_a_2806_; lean_object* v___x_2808_; uint8_t v_isShared_2809_; uint8_t v_isSharedCheck_2854_; 
v_a_2806_ = lean_ctor_get(v___x_2805_, 0);
v_isSharedCheck_2854_ = !lean_is_exclusive(v___x_2805_);
if (v_isSharedCheck_2854_ == 0)
{
v___x_2808_ = v___x_2805_;
v_isShared_2809_ = v_isSharedCheck_2854_;
goto v_resetjp_2807_;
}
else
{
lean_inc(v_a_2806_);
lean_dec(v___x_2805_);
v___x_2808_ = lean_box(0);
v_isShared_2809_ = v_isSharedCheck_2854_;
goto v_resetjp_2807_;
}
v_resetjp_2807_:
{
switch(lean_obj_tag(v_a_2806_))
{
case 0:
{
lean_object* v_e_2810_; lean_object* v___x_2812_; 
lean_dec_ref(v_post_2793_);
lean_dec_ref(v_e_2792_);
lean_dec_ref(v_pre_2791_);
v_e_2810_ = lean_ctor_get(v_a_2806_, 0);
lean_inc_ref(v_e_2810_);
lean_dec_ref_known(v_a_2806_, 1);
if (v_isShared_2809_ == 0)
{
lean_ctor_set(v___x_2808_, 0, v_e_2810_);
v___x_2812_ = v___x_2808_;
goto v_reusejp_2811_;
}
else
{
lean_object* v_reuseFailAlloc_2813_; 
v_reuseFailAlloc_2813_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2813_, 0, v_e_2810_);
v___x_2812_ = v_reuseFailAlloc_2813_;
goto v_reusejp_2811_;
}
v_reusejp_2811_:
{
return v___x_2812_;
}
}
case 1:
{
lean_object* v_e_2814_; lean_object* v___x_2815_; 
lean_del_object(v___x_2808_);
lean_dec_ref(v_e_2792_);
v_e_2814_ = lean_ctor_get(v_a_2806_, 0);
lean_inc_ref(v_e_2814_);
lean_dec_ref_known(v_a_2806_, 1);
v___x_2815_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v_e_2814_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2815_;
}
default: 
{
lean_object* v_e_x3f_2816_; lean_object* v___y_2818_; 
lean_del_object(v___x_2808_);
v_e_x3f_2816_ = lean_ctor_get(v_a_2806_, 0);
lean_inc(v_e_x3f_2816_);
lean_dec_ref_known(v_a_2806_, 1);
if (lean_obj_tag(v_e_x3f_2816_) == 0)
{
v___y_2818_ = v_e_2792_;
goto v___jp_2817_;
}
else
{
lean_object* v_val_2853_; 
lean_dec_ref(v_e_2792_);
v_val_2853_ = lean_ctor_get(v_e_x3f_2816_, 0);
lean_inc(v_val_2853_);
lean_dec_ref_known(v_e_x3f_2816_, 1);
v___y_2818_ = v_val_2853_;
goto v___jp_2817_;
}
v___jp_2817_:
{
switch(lean_obj_tag(v___y_2818_))
{
case 7:
{
lean_object* v___x_2819_; lean_object* v___x_2820_; 
v___x_2819_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__0));
v___x_2820_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___x_2819_, v___y_2818_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2820_;
}
case 6:
{
lean_object* v___x_2821_; lean_object* v___x_2822_; 
v___x_2821_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__0));
v___x_2822_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___x_2821_, v___y_2818_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2822_;
}
case 8:
{
lean_object* v___x_2823_; lean_object* v___x_2824_; 
v___x_2823_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__0));
v___x_2824_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___x_2823_, v___y_2818_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2824_;
}
case 5:
{
lean_object* v_dummy_2825_; lean_object* v_nargs_2826_; lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; lean_object* v___x_2830_; 
v_dummy_2825_ = lean_obj_once(&l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__1, &l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__1_once, _init_l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___closed__1);
v_nargs_2826_ = l_Lean_Expr_getAppNumArgs(v___y_2818_);
lean_inc(v_nargs_2826_);
v___x_2827_ = lean_mk_array(v_nargs_2826_, v_dummy_2825_);
v___x_2828_ = lean_unsigned_to_nat(1u);
v___x_2829_ = lean_nat_sub(v_nargs_2826_, v___x_2828_);
lean_dec(v_nargs_2826_);
v___x_2830_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__8(v_skipInstances_2796_, v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v___y_2818_, v___x_2827_, v___x_2829_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2830_;
}
case 10:
{
lean_object* v_data_2831_; lean_object* v_expr_2832_; lean_object* v___x_2833_; 
v_data_2831_ = lean_ctor_get(v___y_2818_, 0);
v_expr_2832_ = lean_ctor_get(v___y_2818_, 1);
lean_inc_ref(v_expr_2832_);
lean_inc_ref(v_post_2793_);
lean_inc_ref(v_pre_2791_);
v___x_2833_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v_expr_2832_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
if (lean_obj_tag(v___x_2833_) == 0)
{
lean_object* v_a_2834_; size_t v___x_2835_; size_t v___x_2836_; uint8_t v___x_2837_; 
v_a_2834_ = lean_ctor_get(v___x_2833_, 0);
lean_inc(v_a_2834_);
lean_dec_ref_known(v___x_2833_, 1);
v___x_2835_ = lean_ptr_addr(v_expr_2832_);
v___x_2836_ = lean_ptr_addr(v_a_2834_);
v___x_2837_ = lean_usize_dec_eq(v___x_2835_, v___x_2836_);
if (v___x_2837_ == 0)
{
lean_object* v___x_2838_; lean_object* v___x_2839_; 
lean_inc(v_data_2831_);
lean_dec_ref_known(v___y_2818_, 2);
v___x_2838_ = l_Lean_Expr_mdata___override(v_data_2831_, v_a_2834_);
v___x_2839_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___x_2838_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2839_;
}
else
{
lean_object* v___x_2840_; 
lean_dec(v_a_2834_);
v___x_2840_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___y_2818_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2840_;
}
}
else
{
lean_dec_ref_known(v___y_2818_, 2);
lean_dec_ref(v_post_2793_);
lean_dec_ref(v_pre_2791_);
return v___x_2833_;
}
}
case 11:
{
lean_object* v_typeName_2841_; lean_object* v_idx_2842_; lean_object* v_struct_2843_; lean_object* v___x_2844_; 
v_typeName_2841_ = lean_ctor_get(v___y_2818_, 0);
v_idx_2842_ = lean_ctor_get(v___y_2818_, 1);
v_struct_2843_ = lean_ctor_get(v___y_2818_, 2);
lean_inc_ref(v_struct_2843_);
lean_inc_ref(v_post_2793_);
lean_inc_ref(v_pre_2791_);
v___x_2844_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v_struct_2843_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
if (lean_obj_tag(v___x_2844_) == 0)
{
lean_object* v_a_2845_; size_t v___x_2846_; size_t v___x_2847_; uint8_t v___x_2848_; 
v_a_2845_ = lean_ctor_get(v___x_2844_, 0);
lean_inc(v_a_2845_);
lean_dec_ref_known(v___x_2844_, 1);
v___x_2846_ = lean_ptr_addr(v_struct_2843_);
v___x_2847_ = lean_ptr_addr(v_a_2845_);
v___x_2848_ = lean_usize_dec_eq(v___x_2846_, v___x_2847_);
if (v___x_2848_ == 0)
{
lean_object* v___x_2849_; lean_object* v___x_2850_; 
lean_inc(v_idx_2842_);
lean_inc(v_typeName_2841_);
lean_dec_ref_known(v___y_2818_, 3);
v___x_2849_ = l_Lean_Expr_proj___override(v_typeName_2841_, v_idx_2842_, v_a_2845_);
v___x_2850_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___x_2849_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2850_;
}
else
{
lean_object* v___x_2851_; 
lean_dec(v_a_2845_);
v___x_2851_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___y_2818_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2851_;
}
}
else
{
lean_dec_ref_known(v___y_2818_, 3);
lean_dec_ref(v_post_2793_);
lean_dec_ref(v_pre_2791_);
return v___x_2844_;
}
}
default: 
{
lean_object* v___x_2852_; 
v___x_2852_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2791_, v_post_2793_, v_usedLetOnly_2794_, v_skipConstInApp_2795_, v_skipInstances_2796_, v___y_2818_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
return v___x_2852_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2855_; lean_object* v___x_2857_; uint8_t v_isShared_2858_; uint8_t v_isSharedCheck_2862_; 
lean_dec_ref(v_post_2793_);
lean_dec_ref(v_e_2792_);
lean_dec_ref(v_pre_2791_);
v_a_2855_ = lean_ctor_get(v___x_2805_, 0);
v_isSharedCheck_2862_ = !lean_is_exclusive(v___x_2805_);
if (v_isSharedCheck_2862_ == 0)
{
v___x_2857_ = v___x_2805_;
v_isShared_2858_ = v_isSharedCheck_2862_;
goto v_resetjp_2856_;
}
else
{
lean_inc(v_a_2855_);
lean_dec(v___x_2805_);
v___x_2857_ = lean_box(0);
v_isShared_2858_ = v_isSharedCheck_2862_;
goto v_resetjp_2856_;
}
v_resetjp_2856_:
{
lean_object* v___x_2860_; 
if (v_isShared_2858_ == 0)
{
v___x_2860_ = v___x_2857_;
goto v_reusejp_2859_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v_a_2855_);
v___x_2860_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2859_;
}
v_reusejp_2859_:
{
return v___x_2860_;
}
}
}
}
else
{
lean_object* v_a_2863_; lean_object* v___x_2865_; uint8_t v_isShared_2866_; uint8_t v_isSharedCheck_2870_; 
lean_dec_ref(v_post_2793_);
lean_dec_ref(v_e_2792_);
lean_dec_ref(v_pre_2791_);
v_a_2863_ = lean_ctor_get(v___x_2804_, 0);
v_isSharedCheck_2870_ = !lean_is_exclusive(v___x_2804_);
if (v_isSharedCheck_2870_ == 0)
{
v___x_2865_ = v___x_2804_;
v_isShared_2866_ = v_isSharedCheck_2870_;
goto v_resetjp_2864_;
}
else
{
lean_inc(v_a_2863_);
lean_dec(v___x_2804_);
v___x_2865_ = lean_box(0);
v_isShared_2866_ = v_isSharedCheck_2870_;
goto v_resetjp_2864_;
}
v_resetjp_2864_:
{
lean_object* v___x_2868_; 
if (v_isShared_2866_ == 0)
{
v___x_2868_ = v___x_2865_;
goto v_reusejp_2867_;
}
else
{
lean_object* v_reuseFailAlloc_2869_; 
v_reuseFailAlloc_2869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2869_, 0, v_a_2863_);
v___x_2868_ = v_reuseFailAlloc_2869_;
goto v_reusejp_2867_;
}
v_reusejp_2867_:
{
return v___x_2868_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___boxed(lean_object* v___x_2871_, lean_object* v_pre_2872_, lean_object* v_e_2873_, lean_object* v_post_2874_, lean_object* v_usedLetOnly_2875_, lean_object* v_skipConstInApp_2876_, lean_object* v_skipInstances_2877_, lean_object* v___y_2878_, lean_object* v___y_2879_, lean_object* v___y_2880_, lean_object* v___y_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_){
_start:
{
uint8_t v_usedLetOnly_boxed_2885_; uint8_t v_skipConstInApp_boxed_2886_; uint8_t v_skipInstances_boxed_2887_; lean_object* v_res_2888_; 
v_usedLetOnly_boxed_2885_ = lean_unbox(v_usedLetOnly_2875_);
v_skipConstInApp_boxed_2886_ = lean_unbox(v_skipConstInApp_2876_);
v_skipInstances_boxed_2887_ = lean_unbox(v_skipInstances_2877_);
v_res_2888_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1(v___x_2871_, v_pre_2872_, v_e_2873_, v_post_2874_, v_usedLetOnly_boxed_2885_, v_skipConstInApp_boxed_2886_, v_skipInstances_boxed_2887_, v___y_2878_, v___y_2879_, v___y_2880_, v___y_2881_, v___y_2882_, v___y_2883_);
lean_dec(v___y_2883_);
lean_dec_ref(v___y_2882_);
lean_dec(v___y_2881_);
lean_dec_ref(v___y_2880_);
lean_dec(v___y_2879_);
lean_dec(v___y_2878_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(lean_object* v_pre_2889_, lean_object* v_post_2890_, uint8_t v_usedLetOnly_2891_, uint8_t v_skipConstInApp_2892_, uint8_t v_skipInstances_2893_, lean_object* v_e_2894_, lean_object* v_a_2895_, lean_object* v___y_2896_, lean_object* v___y_2897_, lean_object* v___y_2898_, lean_object* v___y_2899_, lean_object* v___y_2900_){
_start:
{
lean_object* v___x_2902_; lean_object* v___x_2903_; 
lean_inc(v_a_2895_);
v___x_2902_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_2902_, 0, lean_box(0));
lean_closure_set(v___x_2902_, 1, lean_box(0));
lean_closure_set(v___x_2902_, 2, v_a_2895_);
v___x_2903_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__0(lean_box(0), v___x_2902_, v___y_2896_, v___y_2897_, v___y_2898_, v___y_2899_, v___y_2900_);
if (lean_obj_tag(v___x_2903_) == 0)
{
lean_object* v_a_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2938_; 
v_a_2904_ = lean_ctor_get(v___x_2903_, 0);
v_isSharedCheck_2938_ = !lean_is_exclusive(v___x_2903_);
if (v_isSharedCheck_2938_ == 0)
{
v___x_2906_ = v___x_2903_;
v_isShared_2907_ = v_isSharedCheck_2938_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_a_2904_);
lean_dec(v___x_2903_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2938_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2908_; 
v___x_2908_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___redArg(v_a_2904_, v_e_2894_);
lean_dec(v_a_2904_);
if (lean_obj_tag(v___x_2908_) == 0)
{
lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___f_2913_; lean_object* v___x_2914_; 
lean_del_object(v___x_2906_);
v___x_2909_ = ((lean_object*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___closed__0));
v___x_2910_ = lean_box(v_usedLetOnly_2891_);
v___x_2911_ = lean_box(v_skipConstInApp_2892_);
v___x_2912_ = lean_box(v_skipInstances_2893_);
lean_inc_ref(v_e_2894_);
v___f_2913_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__1___boxed), 14, 7);
lean_closure_set(v___f_2913_, 0, v___x_2909_);
lean_closure_set(v___f_2913_, 1, v_pre_2889_);
lean_closure_set(v___f_2913_, 2, v_e_2894_);
lean_closure_set(v___f_2913_, 3, v_post_2890_);
lean_closure_set(v___f_2913_, 4, v___x_2910_);
lean_closure_set(v___f_2913_, 5, v___x_2911_);
lean_closure_set(v___f_2913_, 6, v___x_2912_);
v___x_2914_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___redArg(v___f_2913_, v_a_2895_, v___y_2896_, v___y_2897_, v___y_2898_, v___y_2899_, v___y_2900_);
if (lean_obj_tag(v___x_2914_) == 0)
{
lean_object* v_a_2915_; lean_object* v___f_2916_; lean_object* v___x_2917_; 
v_a_2915_ = lean_ctor_get(v___x_2914_, 0);
lean_inc_n(v_a_2915_, 2);
lean_dec_ref_known(v___x_2914_, 1);
lean_inc(v_a_2895_);
v___f_2916_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__2___boxed), 4, 3);
lean_closure_set(v___f_2916_, 0, v_a_2895_);
lean_closure_set(v___f_2916_, 1, v_e_2894_);
lean_closure_set(v___f_2916_, 2, v_a_2915_);
v___x_2917_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___lam__0(lean_box(0), v___f_2916_, v___y_2896_, v___y_2897_, v___y_2898_, v___y_2899_, v___y_2900_);
if (lean_obj_tag(v___x_2917_) == 0)
{
lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2924_; 
v_isSharedCheck_2924_ = !lean_is_exclusive(v___x_2917_);
if (v_isSharedCheck_2924_ == 0)
{
lean_object* v_unused_2925_; 
v_unused_2925_ = lean_ctor_get(v___x_2917_, 0);
lean_dec(v_unused_2925_);
v___x_2919_ = v___x_2917_;
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
else
{
lean_dec(v___x_2917_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v___x_2922_; 
if (v_isShared_2920_ == 0)
{
lean_ctor_set(v___x_2919_, 0, v_a_2915_);
v___x_2922_ = v___x_2919_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v_a_2915_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
}
else
{
lean_object* v_a_2926_; lean_object* v___x_2928_; uint8_t v_isShared_2929_; uint8_t v_isSharedCheck_2933_; 
lean_dec(v_a_2915_);
v_a_2926_ = lean_ctor_get(v___x_2917_, 0);
v_isSharedCheck_2933_ = !lean_is_exclusive(v___x_2917_);
if (v_isSharedCheck_2933_ == 0)
{
v___x_2928_ = v___x_2917_;
v_isShared_2929_ = v_isSharedCheck_2933_;
goto v_resetjp_2927_;
}
else
{
lean_inc(v_a_2926_);
lean_dec(v___x_2917_);
v___x_2928_ = lean_box(0);
v_isShared_2929_ = v_isSharedCheck_2933_;
goto v_resetjp_2927_;
}
v_resetjp_2927_:
{
lean_object* v___x_2931_; 
if (v_isShared_2929_ == 0)
{
v___x_2931_ = v___x_2928_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2932_; 
v_reuseFailAlloc_2932_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2932_, 0, v_a_2926_);
v___x_2931_ = v_reuseFailAlloc_2932_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
return v___x_2931_;
}
}
}
}
else
{
lean_dec_ref(v_e_2894_);
return v___x_2914_;
}
}
else
{
lean_object* v_val_2934_; lean_object* v___x_2936_; 
lean_dec_ref(v_e_2894_);
lean_dec_ref(v_post_2890_);
lean_dec_ref(v_pre_2889_);
v_val_2934_ = lean_ctor_get(v___x_2908_, 0);
lean_inc(v_val_2934_);
lean_dec_ref_known(v___x_2908_, 1);
if (v_isShared_2907_ == 0)
{
lean_ctor_set(v___x_2906_, 0, v_val_2934_);
v___x_2936_ = v___x_2906_;
goto v_reusejp_2935_;
}
else
{
lean_object* v_reuseFailAlloc_2937_; 
v_reuseFailAlloc_2937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2937_, 0, v_val_2934_);
v___x_2936_ = v_reuseFailAlloc_2937_;
goto v_reusejp_2935_;
}
v_reusejp_2935_:
{
return v___x_2936_;
}
}
}
}
else
{
lean_object* v_a_2939_; lean_object* v___x_2941_; uint8_t v_isShared_2942_; uint8_t v_isSharedCheck_2946_; 
lean_dec_ref(v_e_2894_);
lean_dec_ref(v_post_2890_);
lean_dec_ref(v_pre_2889_);
v_a_2939_ = lean_ctor_get(v___x_2903_, 0);
v_isSharedCheck_2946_ = !lean_is_exclusive(v___x_2903_);
if (v_isSharedCheck_2946_ == 0)
{
v___x_2941_ = v___x_2903_;
v_isShared_2942_ = v_isSharedCheck_2946_;
goto v_resetjp_2940_;
}
else
{
lean_inc(v_a_2939_);
lean_dec(v___x_2903_);
v___x_2941_ = lean_box(0);
v_isShared_2942_ = v_isSharedCheck_2946_;
goto v_resetjp_2940_;
}
v_resetjp_2940_:
{
lean_object* v___x_2944_; 
if (v_isShared_2942_ == 0)
{
v___x_2944_ = v___x_2941_;
goto v_reusejp_2943_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v_a_2939_);
v___x_2944_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2943_;
}
v_reusejp_2943_:
{
return v___x_2944_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5(lean_object* v_pre_2947_, lean_object* v_post_2948_, uint8_t v_usedLetOnly_2949_, uint8_t v_skipConstInApp_2950_, uint8_t v_skipInstances_2951_, lean_object* v_fvars_2952_, lean_object* v_e_2953_, lean_object* v_a_2954_, lean_object* v___y_2955_, lean_object* v___y_2956_, lean_object* v___y_2957_, lean_object* v___y_2958_, lean_object* v___y_2959_){
_start:
{
if (lean_obj_tag(v_e_2953_) == 7)
{
lean_object* v_binderName_2961_; lean_object* v_binderType_2962_; lean_object* v_body_2963_; uint8_t v_binderInfo_2964_; lean_object* v___x_2965_; lean_object* v___x_2966_; lean_object* v___x_2967_; lean_object* v___f_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; 
v_binderName_2961_ = lean_ctor_get(v_e_2953_, 0);
lean_inc(v_binderName_2961_);
v_binderType_2962_ = lean_ctor_get(v_e_2953_, 1);
lean_inc_ref(v_binderType_2962_);
v_body_2963_ = lean_ctor_get(v_e_2953_, 2);
lean_inc_ref(v_body_2963_);
v_binderInfo_2964_ = lean_ctor_get_uint8(v_e_2953_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_e_2953_, 3);
v___x_2965_ = lean_box(v_usedLetOnly_2949_);
v___x_2966_ = lean_box(v_skipConstInApp_2950_);
v___x_2967_ = lean_box(v_skipInstances_2951_);
lean_inc_ref(v_post_2948_);
lean_inc_ref(v_pre_2947_);
lean_inc_ref(v_fvars_2952_);
v___f_2968_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___lam__0___boxed), 15, 7);
lean_closure_set(v___f_2968_, 0, v_fvars_2952_);
lean_closure_set(v___f_2968_, 1, v_pre_2947_);
lean_closure_set(v___f_2968_, 2, v_post_2948_);
lean_closure_set(v___f_2968_, 3, v___x_2965_);
lean_closure_set(v___f_2968_, 4, v___x_2966_);
lean_closure_set(v___f_2968_, 5, v___x_2967_);
lean_closure_set(v___f_2968_, 6, v_body_2963_);
v___x_2969_ = lean_expr_instantiate_rev(v_binderType_2962_, v_fvars_2952_);
lean_dec_ref(v_fvars_2952_);
lean_dec_ref(v_binderType_2962_);
v___x_2970_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2947_, v_post_2948_, v_usedLetOnly_2949_, v_skipConstInApp_2950_, v_skipInstances_2951_, v___x_2969_, v_a_2954_, v___y_2955_, v___y_2956_, v___y_2957_, v___y_2958_, v___y_2959_);
if (lean_obj_tag(v___x_2970_) == 0)
{
lean_object* v_a_2971_; uint8_t v___x_2972_; lean_object* v___x_2973_; 
v_a_2971_ = lean_ctor_get(v___x_2970_, 0);
lean_inc(v_a_2971_);
lean_dec_ref_known(v___x_2970_, 1);
v___x_2972_ = 0;
v___x_2973_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg(v_binderName_2961_, v_binderInfo_2964_, v_a_2971_, v___f_2968_, v___x_2972_, v_a_2954_, v___y_2955_, v___y_2956_, v___y_2957_, v___y_2958_, v___y_2959_);
return v___x_2973_;
}
else
{
lean_dec_ref(v___f_2968_);
lean_dec(v_binderName_2961_);
return v___x_2970_;
}
}
else
{
lean_object* v___x_2974_; lean_object* v___x_2975_; 
v___x_2974_ = lean_expr_instantiate_rev(v_e_2953_, v_fvars_2952_);
lean_dec_ref(v_e_2953_);
lean_inc_ref(v_post_2948_);
lean_inc_ref(v_pre_2947_);
v___x_2975_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_2947_, v_post_2948_, v_usedLetOnly_2949_, v_skipConstInApp_2950_, v_skipInstances_2951_, v___x_2974_, v_a_2954_, v___y_2955_, v___y_2956_, v___y_2957_, v___y_2958_, v___y_2959_);
if (lean_obj_tag(v___x_2975_) == 0)
{
lean_object* v_a_2976_; uint8_t v___x_2977_; uint8_t v___x_2978_; uint8_t v___x_2979_; lean_object* v___x_2980_; 
v_a_2976_ = lean_ctor_get(v___x_2975_, 0);
lean_inc(v_a_2976_);
lean_dec_ref_known(v___x_2975_, 1);
v___x_2977_ = 0;
v___x_2978_ = 1;
v___x_2979_ = 1;
v___x_2980_ = l_Lean_Meta_mkForallFVars(v_fvars_2952_, v_a_2976_, v___x_2977_, v_usedLetOnly_2949_, v___x_2978_, v___x_2979_, v___y_2956_, v___y_2957_, v___y_2958_, v___y_2959_);
lean_dec_ref(v_fvars_2952_);
if (lean_obj_tag(v___x_2980_) == 0)
{
lean_object* v_a_2981_; lean_object* v___x_2982_; 
v_a_2981_ = lean_ctor_get(v___x_2980_, 0);
lean_inc(v_a_2981_);
lean_dec_ref_known(v___x_2980_, 1);
v___x_2982_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_2947_, v_post_2948_, v_usedLetOnly_2949_, v_skipConstInApp_2950_, v_skipInstances_2951_, v_a_2981_, v_a_2954_, v___y_2955_, v___y_2956_, v___y_2957_, v___y_2958_, v___y_2959_);
return v___x_2982_;
}
else
{
lean_dec_ref(v_post_2948_);
lean_dec_ref(v_pre_2947_);
return v___x_2980_;
}
}
else
{
lean_dec_ref(v_fvars_2952_);
lean_dec_ref(v_post_2948_);
lean_dec_ref(v_pre_2947_);
return v___x_2975_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___lam__0(lean_object* v_fvars_2983_, lean_object* v_pre_2984_, lean_object* v_post_2985_, uint8_t v_usedLetOnly_2986_, uint8_t v_skipConstInApp_2987_, uint8_t v_skipInstances_2988_, lean_object* v_body_2989_, lean_object* v_x_2990_, lean_object* v___y_2991_, lean_object* v___y_2992_, lean_object* v___y_2993_, lean_object* v___y_2994_, lean_object* v___y_2995_, lean_object* v___y_2996_){
_start:
{
lean_object* v___x_2998_; lean_object* v___x_2999_; 
v___x_2998_ = lean_array_push(v_fvars_2983_, v_x_2990_);
v___x_2999_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5(v_pre_2984_, v_post_2985_, v_usedLetOnly_2986_, v_skipConstInApp_2987_, v_skipInstances_2988_, v___x_2998_, v_body_2989_, v___y_2991_, v___y_2992_, v___y_2993_, v___y_2994_, v___y_2995_, v___y_2996_);
return v___x_2999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2___boxed(lean_object* v_pre_3000_, lean_object* v_post_3001_, lean_object* v_usedLetOnly_3002_, lean_object* v_skipConstInApp_3003_, lean_object* v_skipInstances_3004_, lean_object* v_e_3005_, lean_object* v_a_3006_, lean_object* v___y_3007_, lean_object* v___y_3008_, lean_object* v___y_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_){
_start:
{
uint8_t v_usedLetOnly_boxed_3013_; uint8_t v_skipConstInApp_boxed_3014_; uint8_t v_skipInstances_boxed_3015_; lean_object* v_res_3016_; 
v_usedLetOnly_boxed_3013_ = lean_unbox(v_usedLetOnly_3002_);
v_skipConstInApp_boxed_3014_ = lean_unbox(v_skipConstInApp_3003_);
v_skipInstances_boxed_3015_ = lean_unbox(v_skipInstances_3004_);
v_res_3016_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitPost___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__2(v_pre_3000_, v_post_3001_, v_usedLetOnly_boxed_3013_, v_skipConstInApp_boxed_3014_, v_skipInstances_boxed_3015_, v_e_3005_, v_a_3006_, v___y_3007_, v___y_3008_, v___y_3009_, v___y_3010_, v___y_3011_);
lean_dec(v___y_3011_);
lean_dec_ref(v___y_3010_);
lean_dec(v___y_3009_);
lean_dec_ref(v___y_3008_);
lean_dec(v___y_3007_);
lean_dec(v_a_3006_);
return v_res_3016_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__1___boxed(lean_object* v_pre_3017_, lean_object* v_post_3018_, lean_object* v_usedLetOnly_3019_, lean_object* v_skipConstInApp_3020_, lean_object* v_skipInstances_3021_, lean_object* v_sz_3022_, lean_object* v_i_3023_, lean_object* v_bs_3024_, lean_object* v___y_3025_, lean_object* v___y_3026_, lean_object* v___y_3027_, lean_object* v___y_3028_, lean_object* v___y_3029_, lean_object* v___y_3030_, lean_object* v___y_3031_){
_start:
{
uint8_t v_usedLetOnly_boxed_3032_; uint8_t v_skipConstInApp_boxed_3033_; uint8_t v_skipInstances_boxed_3034_; size_t v_sz_boxed_3035_; size_t v_i_boxed_3036_; lean_object* v_res_3037_; 
v_usedLetOnly_boxed_3032_ = lean_unbox(v_usedLetOnly_3019_);
v_skipConstInApp_boxed_3033_ = lean_unbox(v_skipConstInApp_3020_);
v_skipInstances_boxed_3034_ = lean_unbox(v_skipInstances_3021_);
v_sz_boxed_3035_ = lean_unbox_usize(v_sz_3022_);
lean_dec(v_sz_3022_);
v_i_boxed_3036_ = lean_unbox_usize(v_i_3023_);
lean_dec(v_i_3023_);
v_res_3037_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__1(v_pre_3017_, v_post_3018_, v_usedLetOnly_boxed_3032_, v_skipConstInApp_boxed_3033_, v_skipInstances_boxed_3034_, v_sz_boxed_3035_, v_i_boxed_3036_, v_bs_3024_, v___y_3025_, v___y_3026_, v___y_3027_, v___y_3028_, v___y_3029_, v___y_3030_);
lean_dec(v___y_3030_);
lean_dec_ref(v___y_3029_);
lean_dec(v___y_3028_);
lean_dec_ref(v___y_3027_);
lean_dec(v___y_3026_);
lean_dec(v___y_3025_);
return v_res_3037_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0___boxed(lean_object* v_pre_3038_, lean_object* v_post_3039_, lean_object* v_usedLetOnly_3040_, lean_object* v_skipConstInApp_3041_, lean_object* v_skipInstances_3042_, lean_object* v_e_3043_, lean_object* v_a_3044_, lean_object* v___y_3045_, lean_object* v___y_3046_, lean_object* v___y_3047_, lean_object* v___y_3048_, lean_object* v___y_3049_, lean_object* v___y_3050_){
_start:
{
uint8_t v_usedLetOnly_boxed_3051_; uint8_t v_skipConstInApp_boxed_3052_; uint8_t v_skipInstances_boxed_3053_; lean_object* v_res_3054_; 
v_usedLetOnly_boxed_3051_ = lean_unbox(v_usedLetOnly_3040_);
v_skipConstInApp_boxed_3052_ = lean_unbox(v_skipConstInApp_3041_);
v_skipInstances_boxed_3053_ = lean_unbox(v_skipInstances_3042_);
v_res_3054_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_3038_, v_post_3039_, v_usedLetOnly_boxed_3051_, v_skipConstInApp_boxed_3052_, v_skipInstances_boxed_3053_, v_e_3043_, v_a_3044_, v___y_3045_, v___y_3046_, v___y_3047_, v___y_3048_, v___y_3049_);
lean_dec(v___y_3049_);
lean_dec_ref(v___y_3048_);
lean_dec(v___y_3047_);
lean_dec_ref(v___y_3046_);
lean_dec(v___y_3045_);
lean_dec(v_a_3044_);
return v_res_3054_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5___boxed(lean_object* v_pre_3055_, lean_object* v_post_3056_, lean_object* v_usedLetOnly_3057_, lean_object* v_skipConstInApp_3058_, lean_object* v_skipInstances_3059_, lean_object* v_fvars_3060_, lean_object* v_e_3061_, lean_object* v_a_3062_, lean_object* v___y_3063_, lean_object* v___y_3064_, lean_object* v___y_3065_, lean_object* v___y_3066_, lean_object* v___y_3067_, lean_object* v___y_3068_){
_start:
{
uint8_t v_usedLetOnly_boxed_3069_; uint8_t v_skipConstInApp_boxed_3070_; uint8_t v_skipInstances_boxed_3071_; lean_object* v_res_3072_; 
v_usedLetOnly_boxed_3069_ = lean_unbox(v_usedLetOnly_3057_);
v_skipConstInApp_boxed_3070_ = lean_unbox(v_skipConstInApp_3058_);
v_skipInstances_boxed_3071_ = lean_unbox(v_skipInstances_3059_);
v_res_3072_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5(v_pre_3055_, v_post_3056_, v_usedLetOnly_boxed_3069_, v_skipConstInApp_boxed_3070_, v_skipInstances_boxed_3071_, v_fvars_3060_, v_e_3061_, v_a_3062_, v___y_3063_, v___y_3064_, v___y_3065_, v___y_3066_, v___y_3067_);
lean_dec(v___y_3067_);
lean_dec_ref(v___y_3066_);
lean_dec(v___y_3065_);
lean_dec_ref(v___y_3064_);
lean_dec(v___y_3063_);
lean_dec(v_a_3062_);
return v_res_3072_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6___boxed(lean_object* v_pre_3073_, lean_object* v_post_3074_, lean_object* v_usedLetOnly_3075_, lean_object* v_skipConstInApp_3076_, lean_object* v_skipInstances_3077_, lean_object* v_fvars_3078_, lean_object* v_e_3079_, lean_object* v_a_3080_, lean_object* v___y_3081_, lean_object* v___y_3082_, lean_object* v___y_3083_, lean_object* v___y_3084_, lean_object* v___y_3085_, lean_object* v___y_3086_){
_start:
{
uint8_t v_usedLetOnly_boxed_3087_; uint8_t v_skipConstInApp_boxed_3088_; uint8_t v_skipInstances_boxed_3089_; lean_object* v_res_3090_; 
v_usedLetOnly_boxed_3087_ = lean_unbox(v_usedLetOnly_3075_);
v_skipConstInApp_boxed_3088_ = lean_unbox(v_skipConstInApp_3076_);
v_skipInstances_boxed_3089_ = lean_unbox(v_skipInstances_3077_);
v_res_3090_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLambda___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__6(v_pre_3073_, v_post_3074_, v_usedLetOnly_boxed_3087_, v_skipConstInApp_boxed_3088_, v_skipInstances_boxed_3089_, v_fvars_3078_, v_e_3079_, v_a_3080_, v___y_3081_, v___y_3082_, v___y_3083_, v___y_3084_, v___y_3085_);
lean_dec(v___y_3085_);
lean_dec_ref(v___y_3084_);
lean_dec(v___y_3083_);
lean_dec_ref(v___y_3082_);
lean_dec(v___y_3081_);
lean_dec(v_a_3080_);
return v_res_3090_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7___boxed(lean_object* v_pre_3091_, lean_object* v_post_3092_, lean_object* v_usedLetOnly_3093_, lean_object* v_skipConstInApp_3094_, lean_object* v_skipInstances_3095_, lean_object* v_fvars_3096_, lean_object* v_e_3097_, lean_object* v_a_3098_, lean_object* v___y_3099_, lean_object* v___y_3100_, lean_object* v___y_3101_, lean_object* v___y_3102_, lean_object* v___y_3103_, lean_object* v___y_3104_){
_start:
{
uint8_t v_usedLetOnly_boxed_3105_; uint8_t v_skipConstInApp_boxed_3106_; uint8_t v_skipInstances_boxed_3107_; lean_object* v_res_3108_; 
v_usedLetOnly_boxed_3105_ = lean_unbox(v_usedLetOnly_3093_);
v_skipConstInApp_boxed_3106_ = lean_unbox(v_skipConstInApp_3094_);
v_skipInstances_boxed_3107_ = lean_unbox(v_skipInstances_3095_);
v_res_3108_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7(v_pre_3091_, v_post_3092_, v_usedLetOnly_boxed_3105_, v_skipConstInApp_boxed_3106_, v_skipInstances_boxed_3107_, v_fvars_3096_, v_e_3097_, v_a_3098_, v___y_3099_, v___y_3100_, v___y_3101_, v___y_3102_, v___y_3103_);
lean_dec(v___y_3103_);
lean_dec_ref(v___y_3102_);
lean_dec(v___y_3101_);
lean_dec_ref(v___y_3100_);
lean_dec(v___y_3099_);
lean_dec(v_a_3098_);
return v_res_3108_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___usize___boxed(lean_object* v_upperBound_3109_, lean_object* v___x_3110_, lean_object* v_pre_3111_, lean_object* v_post_3112_, lean_object* v_usedLetOnly_3113_, lean_object* v_skipConstInApp_3114_, lean_object* v_skipInstances_3115_, lean_object* v_a_3116_, lean_object* v_b_3117_, lean_object* v___y_3118_, lean_object* v___y_3119_, lean_object* v___y_3120_, lean_object* v___y_3121_, lean_object* v___y_3122_, lean_object* v___y_3123_, lean_object* v___y_3124_){
_start:
{
size_t v_upperBound_14343__boxed_3125_; uint8_t v_usedLetOnly_boxed_3126_; uint8_t v_skipConstInApp_boxed_3127_; uint8_t v_skipInstances_boxed_3128_; size_t v_a_boxed_3129_; lean_object* v_res_3130_; 
v_upperBound_14343__boxed_3125_ = lean_unbox_usize(v_upperBound_3109_);
lean_dec(v_upperBound_3109_);
v_usedLetOnly_boxed_3126_ = lean_unbox(v_usedLetOnly_3113_);
v_skipConstInApp_boxed_3127_ = lean_unbox(v_skipConstInApp_3114_);
v_skipInstances_boxed_3128_ = lean_unbox(v_skipInstances_3115_);
v_a_boxed_3129_ = lean_unbox_usize(v_a_3116_);
lean_dec(v_a_3116_);
v_res_3130_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___usize(v_upperBound_14343__boxed_3125_, v___x_3110_, v_pre_3111_, v_post_3112_, v_usedLetOnly_boxed_3126_, v_skipConstInApp_boxed_3127_, v_skipInstances_boxed_3128_, v_a_boxed_3129_, v_b_3117_, v___y_3118_, v___y_3119_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_);
lean_dec(v___y_3123_);
lean_dec_ref(v___y_3122_);
lean_dec(v___y_3121_);
lean_dec_ref(v___y_3120_);
lean_dec(v___y_3119_);
lean_dec(v___y_3118_);
lean_dec_ref(v___x_3110_);
return v_res_3130_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v_upperBound_3131_, lean_object* v___x_3132_, lean_object* v_pre_3133_, lean_object* v_post_3134_, lean_object* v_usedLetOnly_3135_, lean_object* v_skipConstInApp_3136_, lean_object* v_skipInstances_3137_, lean_object* v_a_3138_, lean_object* v_b_3139_, lean_object* v___y_3140_, lean_object* v___y_3141_, lean_object* v___y_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_, lean_object* v___y_3145_, lean_object* v___y_3146_){
_start:
{
uint8_t v_usedLetOnly_boxed_3147_; uint8_t v_skipConstInApp_boxed_3148_; uint8_t v_skipInstances_boxed_3149_; lean_object* v_res_3150_; 
v_usedLetOnly_boxed_3147_ = lean_unbox(v_usedLetOnly_3135_);
v_skipConstInApp_boxed_3148_ = lean_unbox(v_skipConstInApp_3136_);
v_skipInstances_boxed_3149_ = lean_unbox(v_skipInstances_3137_);
v_res_3150_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg(v_upperBound_3131_, v___x_3132_, v_pre_3133_, v_post_3134_, v_usedLetOnly_boxed_3147_, v_skipConstInApp_boxed_3148_, v_skipInstances_boxed_3149_, v_a_3138_, v_b_3139_, v___y_3140_, v___y_3141_, v___y_3142_, v___y_3143_, v___y_3144_, v___y_3145_);
lean_dec(v___y_3145_);
lean_dec_ref(v___y_3144_);
lean_dec(v___y_3143_);
lean_dec_ref(v___y_3142_);
lean_dec(v___y_3141_);
lean_dec(v___y_3140_);
lean_dec_ref(v___x_3132_);
lean_dec(v_upperBound_3131_);
return v_res_3150_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__8___boxed(lean_object* v_skipInstances_3151_, lean_object* v_pre_3152_, lean_object* v_post_3153_, lean_object* v_usedLetOnly_3154_, lean_object* v_skipConstInApp_3155_, lean_object* v_x_3156_, lean_object* v_x_3157_, lean_object* v_x_3158_, lean_object* v___y_3159_, lean_object* v___y_3160_, lean_object* v___y_3161_, lean_object* v___y_3162_, lean_object* v___y_3163_, lean_object* v___y_3164_, lean_object* v___y_3165_){
_start:
{
uint8_t v_skipInstances_boxed_3166_; uint8_t v_usedLetOnly_boxed_3167_; uint8_t v_skipConstInApp_boxed_3168_; lean_object* v_res_3169_; 
v_skipInstances_boxed_3166_ = lean_unbox(v_skipInstances_3151_);
v_usedLetOnly_boxed_3167_ = lean_unbox(v_usedLetOnly_3154_);
v_skipConstInApp_boxed_3168_ = lean_unbox(v_skipConstInApp_3155_);
v_res_3169_ = l_Lean_Expr_withAppAux___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__8(v_skipInstances_boxed_3166_, v_pre_3152_, v_post_3153_, v_usedLetOnly_boxed_3167_, v_skipConstInApp_boxed_3168_, v_x_3156_, v_x_3157_, v_x_3158_, v___y_3159_, v___y_3160_, v___y_3161_, v___y_3162_, v___y_3163_, v___y_3164_);
lean_dec(v___y_3164_);
lean_dec_ref(v___y_3163_);
lean_dec(v___y_3162_);
lean_dec_ref(v___y_3161_);
lean_dec(v___y_3160_);
lean_dec(v___y_3159_);
return v_res_3169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___lam__0(lean_object* v_00_u03b1_3170_, lean_object* v_x_3171_, lean_object* v___y_3172_, lean_object* v___y_3173_, lean_object* v___y_3174_, lean_object* v___y_3175_, lean_object* v___y_3176_){
_start:
{
lean_object* v___x_3178_; lean_object* v___x_3179_; 
v___x_3178_ = lean_apply_1(v_x_3171_, lean_box(0));
v___x_3179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3179_, 0, v___x_3178_);
return v___x_3179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___lam__0___boxed(lean_object* v_00_u03b1_3180_, lean_object* v_x_3181_, lean_object* v___y_3182_, lean_object* v___y_3183_, lean_object* v___y_3184_, lean_object* v___y_3185_, lean_object* v___y_3186_, lean_object* v___y_3187_){
_start:
{
lean_object* v_res_3188_; 
v_res_3188_ = l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___lam__0(v_00_u03b1_3180_, v_x_3181_, v___y_3182_, v___y_3183_, v___y_3184_, v___y_3185_, v___y_3186_);
lean_dec(v___y_3186_);
lean_dec_ref(v___y_3185_);
lean_dec(v___y_3184_);
lean_dec_ref(v___y_3183_);
lean_dec(v___y_3182_);
return v_res_3188_;
}
}
static lean_object* _init_l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__0(void){
_start:
{
lean_object* v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; 
v___x_3189_ = lean_box(0);
v___x_3190_ = lean_unsigned_to_nat(16u);
v___x_3191_ = lean_mk_array(v___x_3190_, v___x_3189_);
return v___x_3191_;
}
}
static lean_object* _init_l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__1(void){
_start:
{
lean_object* v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; 
v___x_3192_ = lean_obj_once(&l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__0, &l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__0_once, _init_l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__0);
v___x_3193_ = lean_unsigned_to_nat(0u);
v___x_3194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3194_, 0, v___x_3193_);
lean_ctor_set(v___x_3194_, 1, v___x_3192_);
return v___x_3194_;
}
}
static lean_object* _init_l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__2(void){
_start:
{
lean_object* v___x_3195_; lean_object* v___x_3196_; 
v___x_3195_ = lean_obj_once(&l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__1, &l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__1_once, _init_l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__1);
v___x_3196_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_3196_, 0, lean_box(0));
lean_closure_set(v___x_3196_, 1, lean_box(0));
lean_closure_set(v___x_3196_, 2, v___x_3195_);
return v___x_3196_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0(lean_object* v_input_3197_, lean_object* v_pre_3198_, lean_object* v_post_3199_, uint8_t v_usedLetOnly_3200_, uint8_t v_skipConstInApp_3201_, lean_object* v___y_3202_, lean_object* v___y_3203_, lean_object* v___y_3204_, lean_object* v___y_3205_, lean_object* v___y_3206_){
_start:
{
uint8_t v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; lean_object* v_a_3211_; lean_object* v___x_3212_; 
v___x_3208_ = 0;
v___x_3209_ = lean_obj_once(&l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__2, &l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__2_once, _init_l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___closed__2);
v___x_3210_ = l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___lam__0(lean_box(0), v___x_3209_, v___y_3202_, v___y_3203_, v___y_3204_, v___y_3205_, v___y_3206_);
v_a_3211_ = lean_ctor_get(v___x_3210_, 0);
lean_inc(v_a_3211_);
lean_dec_ref(v___x_3210_);
v___x_3212_ = l___private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0(v_pre_3198_, v_post_3199_, v_usedLetOnly_3200_, v_skipConstInApp_3201_, v___x_3208_, v_input_3197_, v_a_3211_, v___y_3202_, v___y_3203_, v___y_3204_, v___y_3205_, v___y_3206_);
if (lean_obj_tag(v___x_3212_) == 0)
{
lean_object* v_a_3213_; lean_object* v___x_3214_; lean_object* v___x_3215_; lean_object* v___x_3217_; uint8_t v_isShared_3218_; uint8_t v_isSharedCheck_3222_; 
v_a_3213_ = lean_ctor_get(v___x_3212_, 0);
lean_inc(v_a_3213_);
lean_dec_ref_known(v___x_3212_, 1);
v___x_3214_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_3214_, 0, lean_box(0));
lean_closure_set(v___x_3214_, 1, lean_box(0));
lean_closure_set(v___x_3214_, 2, v_a_3211_);
v___x_3215_ = l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___lam__0(lean_box(0), v___x_3214_, v___y_3202_, v___y_3203_, v___y_3204_, v___y_3205_, v___y_3206_);
v_isSharedCheck_3222_ = !lean_is_exclusive(v___x_3215_);
if (v_isSharedCheck_3222_ == 0)
{
lean_object* v_unused_3223_; 
v_unused_3223_ = lean_ctor_get(v___x_3215_, 0);
lean_dec(v_unused_3223_);
v___x_3217_ = v___x_3215_;
v_isShared_3218_ = v_isSharedCheck_3222_;
goto v_resetjp_3216_;
}
else
{
lean_dec(v___x_3215_);
v___x_3217_ = lean_box(0);
v_isShared_3218_ = v_isSharedCheck_3222_;
goto v_resetjp_3216_;
}
v_resetjp_3216_:
{
lean_object* v___x_3220_; 
if (v_isShared_3218_ == 0)
{
lean_ctor_set(v___x_3217_, 0, v_a_3213_);
v___x_3220_ = v___x_3217_;
goto v_reusejp_3219_;
}
else
{
lean_object* v_reuseFailAlloc_3221_; 
v_reuseFailAlloc_3221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3221_, 0, v_a_3213_);
v___x_3220_ = v_reuseFailAlloc_3221_;
goto v_reusejp_3219_;
}
v_reusejp_3219_:
{
return v___x_3220_;
}
}
}
else
{
lean_dec(v_a_3211_);
return v___x_3212_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0___boxed(lean_object* v_input_3224_, lean_object* v_pre_3225_, lean_object* v_post_3226_, lean_object* v_usedLetOnly_3227_, lean_object* v_skipConstInApp_3228_, lean_object* v___y_3229_, lean_object* v___y_3230_, lean_object* v___y_3231_, lean_object* v___y_3232_, lean_object* v___y_3233_, lean_object* v___y_3234_){
_start:
{
uint8_t v_usedLetOnly_boxed_3235_; uint8_t v_skipConstInApp_boxed_3236_; lean_object* v_res_3237_; 
v_usedLetOnly_boxed_3235_ = lean_unbox(v_usedLetOnly_3227_);
v_skipConstInApp_boxed_3236_ = lean_unbox(v_skipConstInApp_3228_);
v_res_3237_ = l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0(v_input_3224_, v_pre_3225_, v_post_3226_, v_usedLetOnly_boxed_3235_, v_skipConstInApp_boxed_3236_, v___y_3229_, v___y_3230_, v___y_3231_, v___y_3232_, v___y_3233_);
lean_dec(v___y_3233_);
lean_dec_ref(v___y_3232_);
lean_dec(v___y_3231_);
lean_dec_ref(v___y_3230_);
lean_dec(v___y_3229_);
return v_res_3237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore(lean_object* v_e_3239_, uint8_t v_elimTrivial_3240_, lean_object* v_a_3241_, lean_object* v_a_3242_, lean_object* v_a_3243_, lean_object* v_a_3244_){
_start:
{
lean_object* v___x_3246_; lean_object* v_pre_3247_; lean_object* v___f_3248_; uint8_t v___x_3249_; lean_object* v___x_3250_; lean_object* v___x_3251_; lean_object* v___x_3252_; 
v___x_3246_ = lean_box(v_elimTrivial_3240_);
v_pre_3247_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Do_elimLetsCore___lam__0___boxed), 8, 1);
lean_closure_set(v_pre_3247_, 0, v___x_3246_);
v___f_3248_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_elimLetsCore___closed__0));
v___x_3249_ = 0;
v___x_3250_ = lean_obj_once(&l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4, &l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4_once, _init_l_Lean_Elab_Tactic_Do_countUsesDecl___closed__4);
v___x_3251_ = lean_st_mk_ref(v___x_3250_);
v___x_3252_ = l_Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0(v_e_3239_, v_pre_3247_, v___f_3248_, v___x_3249_, v___x_3249_, v___x_3251_, v_a_3241_, v_a_3242_, v_a_3243_, v_a_3244_);
if (lean_obj_tag(v___x_3252_) == 0)
{
lean_object* v_a_3253_; lean_object* v___x_3255_; uint8_t v_isShared_3256_; uint8_t v_isSharedCheck_3261_; 
v_a_3253_ = lean_ctor_get(v___x_3252_, 0);
v_isSharedCheck_3261_ = !lean_is_exclusive(v___x_3252_);
if (v_isSharedCheck_3261_ == 0)
{
v___x_3255_ = v___x_3252_;
v_isShared_3256_ = v_isSharedCheck_3261_;
goto v_resetjp_3254_;
}
else
{
lean_inc(v_a_3253_);
lean_dec(v___x_3252_);
v___x_3255_ = lean_box(0);
v_isShared_3256_ = v_isSharedCheck_3261_;
goto v_resetjp_3254_;
}
v_resetjp_3254_:
{
lean_object* v___x_3257_; lean_object* v___x_3259_; 
v___x_3257_ = lean_st_ref_get(v___x_3251_);
lean_dec(v___x_3251_);
lean_dec(v___x_3257_);
if (v_isShared_3256_ == 0)
{
v___x_3259_ = v___x_3255_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v_a_3253_);
v___x_3259_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
return v___x_3259_;
}
}
}
else
{
lean_dec(v___x_3251_);
return v___x_3252_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLetsCore___boxed(lean_object* v_e_3262_, lean_object* v_elimTrivial_3263_, lean_object* v_a_3264_, lean_object* v_a_3265_, lean_object* v_a_3266_, lean_object* v_a_3267_, lean_object* v_a_3268_){
_start:
{
uint8_t v_elimTrivial_boxed_3269_; lean_object* v_res_3270_; 
v_elimTrivial_boxed_3269_ = lean_unbox(v_elimTrivial_3263_);
v_res_3270_ = l_Lean_Elab_Tactic_Do_elimLetsCore(v_e_3262_, v_elimTrivial_boxed_3269_, v_a_3264_, v_a_3265_, v_a_3266_, v_a_3267_);
lean_dec(v_a_3267_);
lean_dec_ref(v_a_3266_);
lean_dec(v_a_3265_);
lean_dec_ref(v_a_3264_);
return v_res_3270_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3(lean_object* v_upperBound_3271_, lean_object* v___x_3272_, lean_object* v_pre_3273_, lean_object* v_post_3274_, uint8_t v_usedLetOnly_3275_, uint8_t v_skipConstInApp_3276_, uint8_t v_skipInstances_3277_, lean_object* v___x_3278_, lean_object* v_inst_3279_, lean_object* v_R_3280_, lean_object* v_a_3281_, lean_object* v_b_3282_, lean_object* v_c_3283_, lean_object* v___y_3284_, lean_object* v___y_3285_, lean_object* v___y_3286_, lean_object* v___y_3287_, lean_object* v___y_3288_, lean_object* v___y_3289_){
_start:
{
lean_object* v___x_3291_; 
v___x_3291_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___redArg(v_upperBound_3271_, v___x_3272_, v_pre_3273_, v_post_3274_, v_usedLetOnly_3275_, v_skipConstInApp_3276_, v_skipInstances_3277_, v_a_3281_, v_b_3282_, v___y_3284_, v___y_3285_, v___y_3286_, v___y_3287_, v___y_3288_, v___y_3289_);
return v___x_3291_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3___boxed(lean_object** _args){
lean_object* v_upperBound_3292_ = _args[0];
lean_object* v___x_3293_ = _args[1];
lean_object* v_pre_3294_ = _args[2];
lean_object* v_post_3295_ = _args[3];
lean_object* v_usedLetOnly_3296_ = _args[4];
lean_object* v_skipConstInApp_3297_ = _args[5];
lean_object* v_skipInstances_3298_ = _args[6];
lean_object* v___x_3299_ = _args[7];
lean_object* v_inst_3300_ = _args[8];
lean_object* v_R_3301_ = _args[9];
lean_object* v_a_3302_ = _args[10];
lean_object* v_b_3303_ = _args[11];
lean_object* v_c_3304_ = _args[12];
lean_object* v___y_3305_ = _args[13];
lean_object* v___y_3306_ = _args[14];
lean_object* v___y_3307_ = _args[15];
lean_object* v___y_3308_ = _args[16];
lean_object* v___y_3309_ = _args[17];
lean_object* v___y_3310_ = _args[18];
lean_object* v___y_3311_ = _args[19];
_start:
{
uint8_t v_usedLetOnly_boxed_3312_; uint8_t v_skipConstInApp_boxed_3313_; uint8_t v_skipInstances_boxed_3314_; lean_object* v_res_3315_; 
v_usedLetOnly_boxed_3312_ = lean_unbox(v_usedLetOnly_3296_);
v_skipConstInApp_boxed_3313_ = lean_unbox(v_skipConstInApp_3297_);
v_skipInstances_boxed_3314_ = lean_unbox(v_skipInstances_3298_);
v_res_3315_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__3(v_upperBound_3292_, v___x_3293_, v_pre_3294_, v_post_3295_, v_usedLetOnly_boxed_3312_, v_skipConstInApp_boxed_3313_, v_skipInstances_boxed_3314_, v___x_3299_, v_inst_3300_, v_R_3301_, v_a_3302_, v_b_3303_, v_c_3304_, v___y_3305_, v___y_3306_, v___y_3307_, v___y_3308_, v___y_3309_, v___y_3310_);
lean_dec(v___y_3310_);
lean_dec_ref(v___y_3309_);
lean_dec(v___y_3308_);
lean_dec_ref(v___y_3307_);
lean_dec(v___y_3306_);
lean_dec(v___y_3305_);
lean_dec(v___x_3299_);
lean_dec_ref(v___x_3293_);
lean_dec(v_upperBound_3292_);
return v_res_3315_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4(lean_object* v_00_u03b2_3316_, lean_object* v_m_3317_, lean_object* v_a_3318_){
_start:
{
lean_object* v___x_3319_; 
v___x_3319_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___redArg(v_m_3317_, v_a_3318_);
return v___x_3319_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4___boxed(lean_object* v_00_u03b2_3320_, lean_object* v_m_3321_, lean_object* v_a_3322_){
_start:
{
lean_object* v_res_3323_; 
v_res_3323_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4(v_00_u03b2_3320_, v_m_3321_, v_a_3322_);
lean_dec_ref(v_a_3322_);
lean_dec_ref(v_m_3321_);
return v_res_3323_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7(lean_object* v_00_u03b1_3324_, lean_object* v_name_3325_, uint8_t v_bi_3326_, lean_object* v_type_3327_, lean_object* v_k_3328_, uint8_t v_kind_3329_, lean_object* v___y_3330_, lean_object* v___y_3331_, lean_object* v___y_3332_, lean_object* v___y_3333_, lean_object* v___y_3334_, lean_object* v___y_3335_){
_start:
{
lean_object* v___x_3337_; 
v___x_3337_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___redArg(v_name_3325_, v_bi_3326_, v_type_3327_, v_k_3328_, v_kind_3329_, v___y_3330_, v___y_3331_, v___y_3332_, v___y_3333_, v___y_3334_, v___y_3335_);
return v___x_3337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7___boxed(lean_object* v_00_u03b1_3338_, lean_object* v_name_3339_, lean_object* v_bi_3340_, lean_object* v_type_3341_, lean_object* v_k_3342_, lean_object* v_kind_3343_, lean_object* v___y_3344_, lean_object* v___y_3345_, lean_object* v___y_3346_, lean_object* v___y_3347_, lean_object* v___y_3348_, lean_object* v___y_3349_, lean_object* v___y_3350_){
_start:
{
uint8_t v_bi_boxed_3351_; uint8_t v_kind_boxed_3352_; lean_object* v_res_3353_; 
v_bi_boxed_3351_ = lean_unbox(v_bi_3340_);
v_kind_boxed_3352_ = lean_unbox(v_kind_3343_);
v_res_3353_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitForall___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__5_spec__7(v_00_u03b1_3338_, v_name_3339_, v_bi_boxed_3351_, v_type_3341_, v_k_3342_, v_kind_boxed_3352_, v___y_3344_, v___y_3345_, v___y_3346_, v___y_3347_, v___y_3348_, v___y_3349_);
lean_dec(v___y_3349_);
lean_dec_ref(v___y_3348_);
lean_dec(v___y_3347_);
lean_dec_ref(v___y_3346_);
lean_dec(v___y_3345_);
lean_dec(v___y_3344_);
return v_res_3353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10(lean_object* v_00_u03b1_3354_, lean_object* v_name_3355_, lean_object* v_type_3356_, lean_object* v_val_3357_, lean_object* v_k_3358_, uint8_t v_nondep_3359_, uint8_t v_kind_3360_, lean_object* v___y_3361_, lean_object* v___y_3362_, lean_object* v___y_3363_, lean_object* v___y_3364_, lean_object* v___y_3365_, lean_object* v___y_3366_){
_start:
{
lean_object* v___x_3368_; 
v___x_3368_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___redArg(v_name_3355_, v_type_3356_, v_val_3357_, v_k_3358_, v_nondep_3359_, v_kind_3360_, v___y_3361_, v___y_3362_, v___y_3363_, v___y_3364_, v___y_3365_, v___y_3366_);
return v___x_3368_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10___boxed(lean_object* v_00_u03b1_3369_, lean_object* v_name_3370_, lean_object* v_type_3371_, lean_object* v_val_3372_, lean_object* v_k_3373_, lean_object* v_nondep_3374_, lean_object* v_kind_3375_, lean_object* v___y_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_, lean_object* v___y_3379_, lean_object* v___y_3380_, lean_object* v___y_3381_, lean_object* v___y_3382_){
_start:
{
uint8_t v_nondep_boxed_3383_; uint8_t v_kind_boxed_3384_; lean_object* v_res_3385_; 
v_nondep_boxed_3383_ = lean_unbox(v_nondep_3374_);
v_kind_boxed_3384_ = lean_unbox(v_kind_3375_);
v_res_3385_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit_visitLet___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__7_spec__10(v_00_u03b1_3369_, v_name_3370_, v_type_3371_, v_val_3372_, v_k_3373_, v_nondep_boxed_3383_, v_kind_boxed_3384_, v___y_3376_, v___y_3377_, v___y_3378_, v___y_3379_, v___y_3380_, v___y_3381_);
lean_dec(v___y_3381_);
lean_dec_ref(v___y_3380_);
lean_dec(v___y_3379_);
lean_dec_ref(v___y_3378_);
lean_dec(v___y_3377_);
lean_dec(v___y_3376_);
return v_res_3385_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13(lean_object* v_00_u03b1_3386_, lean_object* v_ref_3387_, lean_object* v___y_3388_, lean_object* v___y_3389_, lean_object* v___y_3390_, lean_object* v___y_3391_){
_start:
{
lean_object* v___x_3393_; 
v___x_3393_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___redArg(v_ref_3387_);
return v___x_3393_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13___boxed(lean_object* v_00_u03b1_3394_, lean_object* v_ref_3395_, lean_object* v___y_3396_, lean_object* v___y_3397_, lean_object* v___y_3398_, lean_object* v___y_3399_, lean_object* v___y_3400_){
_start:
{
lean_object* v_res_3401_; 
v_res_3401_ = l_Lean_throwMaxRecDepthAt___at___00Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9_spec__13(v_00_u03b1_3394_, v_ref_3395_, v___y_3396_, v___y_3397_, v___y_3398_, v___y_3399_);
lean_dec(v___y_3399_);
lean_dec_ref(v___y_3398_);
lean_dec(v___y_3397_);
lean_dec_ref(v___y_3396_);
return v_res_3401_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9(lean_object* v_00_u03b1_3402_, lean_object* v_x_3403_, lean_object* v___y_3404_, lean_object* v___y_3405_, lean_object* v___y_3406_, lean_object* v___y_3407_, lean_object* v___y_3408_, lean_object* v___y_3409_){
_start:
{
lean_object* v___x_3411_; 
v___x_3411_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___redArg(v_x_3403_, v___y_3404_, v___y_3405_, v___y_3406_, v___y_3407_, v___y_3408_, v___y_3409_);
return v___x_3411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9___boxed(lean_object* v_00_u03b1_3412_, lean_object* v_x_3413_, lean_object* v___y_3414_, lean_object* v___y_3415_, lean_object* v___y_3416_, lean_object* v___y_3417_, lean_object* v___y_3418_, lean_object* v___y_3419_, lean_object* v___y_3420_){
_start:
{
lean_object* v_res_3421_; 
v_res_3421_ = l_Lean_Meta_withIncRecDepth___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__9(v_00_u03b1_3412_, v_x_3413_, v___y_3414_, v___y_3415_, v___y_3416_, v___y_3417_, v___y_3418_, v___y_3419_);
lean_dec(v___y_3419_);
lean_dec_ref(v___y_3418_);
lean_dec(v___y_3417_);
lean_dec_ref(v___y_3416_);
lean_dec(v___y_3415_);
lean_dec(v___y_3414_);
return v_res_3421_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10(lean_object* v_00_u03b2_3422_, lean_object* v_m_3423_, lean_object* v_a_3424_, lean_object* v_b_3425_){
_start:
{
lean_object* v___x_3426_; 
v___x_3426_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10___redArg(v_m_3423_, v_a_3424_, v_b_3425_);
return v___x_3426_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5(lean_object* v_00_u03b2_3427_, lean_object* v_a_3428_, lean_object* v_x_3429_){
_start:
{
lean_object* v___x_3430_; 
v___x_3430_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___redArg(v_a_3428_, v_x_3429_);
return v___x_3430_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5___boxed(lean_object* v_00_u03b2_3431_, lean_object* v_a_3432_, lean_object* v_x_3433_){
_start:
{
lean_object* v_res_3434_; 
v_res_3434_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__4_spec__5(v_00_u03b2_3431_, v_a_3432_, v_x_3433_);
lean_dec(v_x_3433_);
lean_dec_ref(v_a_3432_);
return v_res_3434_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15(lean_object* v_00_u03b2_3435_, lean_object* v_a_3436_, lean_object* v_x_3437_){
_start:
{
uint8_t v___x_3438_; 
v___x_3438_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___redArg(v_a_3436_, v_x_3437_);
return v___x_3438_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15___boxed(lean_object* v_00_u03b2_3439_, lean_object* v_a_3440_, lean_object* v_x_3441_){
_start:
{
uint8_t v_res_3442_; lean_object* v_r_3443_; 
v_res_3442_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__15(v_00_u03b2_3439_, v_a_3440_, v_x_3441_);
lean_dec(v_x_3441_);
lean_dec_ref(v_a_3440_);
v_r_3443_ = lean_box(v_res_3442_);
return v_r_3443_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16(lean_object* v_00_u03b2_3444_, lean_object* v_data_3445_){
_start:
{
lean_object* v___x_3446_; 
v___x_3446_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16___redArg(v_data_3445_);
return v___x_3446_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__17(lean_object* v_00_u03b2_3447_, lean_object* v_a_3448_, lean_object* v_b_3449_, lean_object* v_x_3450_){
_start:
{
lean_object* v___x_3451_; 
v___x_3451_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__17___redArg(v_a_3448_, v_b_3449_, v_x_3450_);
return v___x_3451_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17(lean_object* v_00_u03b2_3452_, lean_object* v_i_3453_, lean_object* v_source_3454_, lean_object* v_target_3455_){
_start:
{
lean_object* v___x_3456_; 
v___x_3456_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17___redArg(v_i_3453_, v_source_3454_, v_target_3455_);
return v___x_3456_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17_spec__18(lean_object* v_00_u03b2_3457_, lean_object* v_x_3458_, lean_object* v_x_3459_){
_start:
{
lean_object* v___x_3460_; 
v___x_3460_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Transform_0__Lean_Meta_transformWithCache_visit___at___00Lean_Meta_transform___at___00Lean_Elab_Tactic_Do_elimLetsCore_spec__0_spec__0_spec__10_spec__16_spec__17_spec__18___redArg(v_x_3458_, v_x_3459_);
return v___x_3460_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___redArg(lean_object* v_mvarId_3461_, lean_object* v_x_3462_, lean_object* v___y_3463_, lean_object* v___y_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_){
_start:
{
lean_object* v___x_3468_; 
v___x_3468_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withMVarContextImp(lean_box(0), v_mvarId_3461_, v_x_3462_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_);
if (lean_obj_tag(v___x_3468_) == 0)
{
lean_object* v_a_3469_; lean_object* v___x_3471_; uint8_t v_isShared_3472_; uint8_t v_isSharedCheck_3476_; 
v_a_3469_ = lean_ctor_get(v___x_3468_, 0);
v_isSharedCheck_3476_ = !lean_is_exclusive(v___x_3468_);
if (v_isSharedCheck_3476_ == 0)
{
v___x_3471_ = v___x_3468_;
v_isShared_3472_ = v_isSharedCheck_3476_;
goto v_resetjp_3470_;
}
else
{
lean_inc(v_a_3469_);
lean_dec(v___x_3468_);
v___x_3471_ = lean_box(0);
v_isShared_3472_ = v_isSharedCheck_3476_;
goto v_resetjp_3470_;
}
v_resetjp_3470_:
{
lean_object* v___x_3474_; 
if (v_isShared_3472_ == 0)
{
v___x_3474_ = v___x_3471_;
goto v_reusejp_3473_;
}
else
{
lean_object* v_reuseFailAlloc_3475_; 
v_reuseFailAlloc_3475_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3475_, 0, v_a_3469_);
v___x_3474_ = v_reuseFailAlloc_3475_;
goto v_reusejp_3473_;
}
v_reusejp_3473_:
{
return v___x_3474_;
}
}
}
else
{
lean_object* v_a_3477_; lean_object* v___x_3479_; uint8_t v_isShared_3480_; uint8_t v_isSharedCheck_3484_; 
v_a_3477_ = lean_ctor_get(v___x_3468_, 0);
v_isSharedCheck_3484_ = !lean_is_exclusive(v___x_3468_);
if (v_isSharedCheck_3484_ == 0)
{
v___x_3479_ = v___x_3468_;
v_isShared_3480_ = v_isSharedCheck_3484_;
goto v_resetjp_3478_;
}
else
{
lean_inc(v_a_3477_);
lean_dec(v___x_3468_);
v___x_3479_ = lean_box(0);
v_isShared_3480_ = v_isSharedCheck_3484_;
goto v_resetjp_3478_;
}
v_resetjp_3478_:
{
lean_object* v___x_3482_; 
if (v_isShared_3480_ == 0)
{
v___x_3482_ = v___x_3479_;
goto v_reusejp_3481_;
}
else
{
lean_object* v_reuseFailAlloc_3483_; 
v_reuseFailAlloc_3483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3483_, 0, v_a_3477_);
v___x_3482_ = v_reuseFailAlloc_3483_;
goto v_reusejp_3481_;
}
v_reusejp_3481_:
{
return v___x_3482_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___redArg___boxed(lean_object* v_mvarId_3485_, lean_object* v_x_3486_, lean_object* v___y_3487_, lean_object* v___y_3488_, lean_object* v___y_3489_, lean_object* v___y_3490_, lean_object* v___y_3491_){
_start:
{
lean_object* v_res_3492_; 
v_res_3492_ = l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___redArg(v_mvarId_3485_, v_x_3486_, v___y_3487_, v___y_3488_, v___y_3489_, v___y_3490_);
lean_dec(v___y_3490_);
lean_dec_ref(v___y_3489_);
lean_dec(v___y_3488_);
lean_dec_ref(v___y_3487_);
return v_res_3492_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3(lean_object* v_00_u03b1_3493_, lean_object* v_mvarId_3494_, lean_object* v_x_3495_, lean_object* v___y_3496_, lean_object* v___y_3497_, lean_object* v___y_3498_, lean_object* v___y_3499_){
_start:
{
lean_object* v___x_3501_; 
v___x_3501_ = l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___redArg(v_mvarId_3494_, v_x_3495_, v___y_3496_, v___y_3497_, v___y_3498_, v___y_3499_);
return v___x_3501_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___boxed(lean_object* v_00_u03b1_3502_, lean_object* v_mvarId_3503_, lean_object* v_x_3504_, lean_object* v___y_3505_, lean_object* v___y_3506_, lean_object* v___y_3507_, lean_object* v___y_3508_, lean_object* v___y_3509_){
_start:
{
lean_object* v_res_3510_; 
v_res_3510_ = l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3(v_00_u03b1_3502_, v_mvarId_3503_, v_x_3504_, v___y_3505_, v___y_3506_, v___y_3507_, v___y_3508_);
lean_dec(v___y_3508_);
lean_dec_ref(v___y_3507_);
lean_dec(v___y_3506_);
lean_dec_ref(v___y_3505_);
return v_res_3510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___redArg(uint8_t v_elimTrivial_3511_, lean_object* v_as_3512_, size_t v_sz_3513_, size_t v_i_3514_, lean_object* v_b_3515_){
_start:
{
uint8_t v___x_3517_; 
v___x_3517_ = lean_usize_dec_lt(v_i_3514_, v_sz_3513_);
if (v___x_3517_ == 0)
{
lean_object* v___x_3518_; 
v___x_3518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3518_, 0, v_b_3515_);
return v___x_3518_;
}
else
{
lean_object* v_snd_3519_; lean_object* v___x_3521_; uint8_t v_isShared_3522_; uint8_t v_isSharedCheck_3566_; 
v_snd_3519_ = lean_ctor_get(v_b_3515_, 1);
v_isSharedCheck_3566_ = !lean_is_exclusive(v_b_3515_);
if (v_isSharedCheck_3566_ == 0)
{
lean_object* v_unused_3567_; 
v_unused_3567_ = lean_ctor_get(v_b_3515_, 0);
lean_dec(v_unused_3567_);
v___x_3521_ = v_b_3515_;
v_isShared_3522_ = v_isSharedCheck_3566_;
goto v_resetjp_3520_;
}
else
{
lean_inc(v_snd_3519_);
lean_dec(v_b_3515_);
v___x_3521_ = lean_box(0);
v_isShared_3522_ = v_isSharedCheck_3566_;
goto v_resetjp_3520_;
}
v_resetjp_3520_:
{
lean_object* v___x_3523_; lean_object* v_a_3525_; lean_object* v_a_3532_; 
v___x_3523_ = lean_box(0);
v_a_3532_ = lean_array_uget_borrowed(v_as_3512_, v_i_3514_);
if (lean_obj_tag(v_a_3532_) == 0)
{
v_a_3525_ = v_snd_3519_;
goto v___jp_3524_;
}
else
{
lean_object* v_val_3533_; lean_object* v_fst_3534_; lean_object* v_snd_3535_; lean_object* v___x_3537_; uint8_t v_isShared_3538_; uint8_t v_isSharedCheck_3565_; 
v_val_3533_ = lean_ctor_get(v_a_3532_, 0);
v_fst_3534_ = lean_ctor_get(v_snd_3519_, 0);
v_snd_3535_ = lean_ctor_get(v_snd_3519_, 1);
v_isSharedCheck_3565_ = !lean_is_exclusive(v_snd_3519_);
if (v_isSharedCheck_3565_ == 0)
{
v___x_3537_ = v_snd_3519_;
v_isShared_3538_ = v_isSharedCheck_3565_;
goto v_resetjp_3536_;
}
else
{
lean_inc(v_snd_3535_);
lean_inc(v_fst_3534_);
lean_dec(v_snd_3519_);
v___x_3537_ = lean_box(0);
v_isShared_3538_ = v_isSharedCheck_3565_;
goto v_resetjp_3536_;
}
v_resetjp_3536_:
{
uint8_t v___x_3539_; lean_object* v___x_3540_; 
v___x_3539_ = 0;
v___x_3540_ = l_Lean_LocalDecl_value_x3f(v_val_3533_, v___x_3539_);
if (lean_obj_tag(v___x_3540_) == 1)
{
lean_object* v_val_3541_; lean_object* v___x_3542_; 
v_val_3541_ = lean_ctor_get(v___x_3540_, 0);
lean_inc(v_val_3541_);
lean_dec_ref_known(v___x_3540_, 1);
v___x_3542_ = l_Lean_LocalDecl_type(v_val_3533_);
if (lean_obj_tag(v___x_3542_) == 10)
{
lean_object* v_data_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; uint8_t v___x_3547_; uint8_t v___x_3548_; 
v_data_3543_ = lean_ctor_get(v___x_3542_, 0);
lean_inc(v_data_3543_);
lean_dec_ref_known(v___x_3542_, 2);
v___x_3544_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2));
v___x_3545_ = lean_unsigned_to_nat(2u);
v___x_3546_ = l_Lean_KVMap_getNat(v_data_3543_, v___x_3544_, v___x_3545_);
lean_dec(v_data_3543_);
v___x_3547_ = l_Lean_Elab_Tactic_Do_Uses_fromNat(v___x_3546_);
lean_dec(v___x_3546_);
v___x_3548_ = l_Lean_Elab_Tactic_Do_doNotDup(v___x_3547_, v_val_3541_, v_elimTrivial_3511_);
if (v___x_3548_ == 0)
{
lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___x_3554_; 
v___x_3549_ = l_Lean_LocalDecl_fvarId(v_val_3533_);
v___x_3550_ = l_Lean_mkFVar(v___x_3549_);
v___x_3551_ = lean_array_push(v_fst_3534_, v___x_3550_);
v___x_3552_ = lean_array_push(v_snd_3535_, v_val_3541_);
if (v_isShared_3538_ == 0)
{
lean_ctor_set(v___x_3537_, 1, v___x_3552_);
lean_ctor_set(v___x_3537_, 0, v___x_3551_);
v___x_3554_ = v___x_3537_;
goto v_reusejp_3553_;
}
else
{
lean_object* v_reuseFailAlloc_3555_; 
v_reuseFailAlloc_3555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3555_, 0, v___x_3551_);
lean_ctor_set(v_reuseFailAlloc_3555_, 1, v___x_3552_);
v___x_3554_ = v_reuseFailAlloc_3555_;
goto v_reusejp_3553_;
}
v_reusejp_3553_:
{
v_a_3525_ = v___x_3554_;
goto v___jp_3524_;
}
}
else
{
lean_object* v___x_3557_; 
lean_dec(v_val_3541_);
if (v_isShared_3538_ == 0)
{
v___x_3557_ = v___x_3537_;
goto v_reusejp_3556_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v_fst_3534_);
lean_ctor_set(v_reuseFailAlloc_3558_, 1, v_snd_3535_);
v___x_3557_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3556_;
}
v_reusejp_3556_:
{
v_a_3525_ = v___x_3557_;
goto v___jp_3524_;
}
}
}
else
{
lean_object* v___x_3560_; 
lean_dec_ref(v___x_3542_);
lean_dec(v_val_3541_);
if (v_isShared_3538_ == 0)
{
v___x_3560_ = v___x_3537_;
goto v_reusejp_3559_;
}
else
{
lean_object* v_reuseFailAlloc_3561_; 
v_reuseFailAlloc_3561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3561_, 0, v_fst_3534_);
lean_ctor_set(v_reuseFailAlloc_3561_, 1, v_snd_3535_);
v___x_3560_ = v_reuseFailAlloc_3561_;
goto v_reusejp_3559_;
}
v_reusejp_3559_:
{
v_a_3525_ = v___x_3560_;
goto v___jp_3524_;
}
}
}
else
{
lean_object* v___x_3563_; 
lean_dec(v___x_3540_);
if (v_isShared_3538_ == 0)
{
v___x_3563_ = v___x_3537_;
goto v_reusejp_3562_;
}
else
{
lean_object* v_reuseFailAlloc_3564_; 
v_reuseFailAlloc_3564_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3564_, 0, v_fst_3534_);
lean_ctor_set(v_reuseFailAlloc_3564_, 1, v_snd_3535_);
v___x_3563_ = v_reuseFailAlloc_3564_;
goto v_reusejp_3562_;
}
v_reusejp_3562_:
{
v_a_3525_ = v___x_3563_;
goto v___jp_3524_;
}
}
}
}
v___jp_3524_:
{
lean_object* v___x_3527_; 
if (v_isShared_3522_ == 0)
{
lean_ctor_set(v___x_3521_, 1, v_a_3525_);
lean_ctor_set(v___x_3521_, 0, v___x_3523_);
v___x_3527_ = v___x_3521_;
goto v_reusejp_3526_;
}
else
{
lean_object* v_reuseFailAlloc_3531_; 
v_reuseFailAlloc_3531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3531_, 0, v___x_3523_);
lean_ctor_set(v_reuseFailAlloc_3531_, 1, v_a_3525_);
v___x_3527_ = v_reuseFailAlloc_3531_;
goto v_reusejp_3526_;
}
v_reusejp_3526_:
{
size_t v___x_3528_; size_t v___x_3529_; 
v___x_3528_ = ((size_t)1ULL);
v___x_3529_ = lean_usize_add(v_i_3514_, v___x_3528_);
v_i_3514_ = v___x_3529_;
v_b_3515_ = v___x_3527_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___redArg___boxed(lean_object* v_elimTrivial_3568_, lean_object* v_as_3569_, lean_object* v_sz_3570_, lean_object* v_i_3571_, lean_object* v_b_3572_, lean_object* v___y_3573_){
_start:
{
uint8_t v_elimTrivial_boxed_3574_; size_t v_sz_boxed_3575_; size_t v_i_boxed_3576_; lean_object* v_res_3577_; 
v_elimTrivial_boxed_3574_ = lean_unbox(v_elimTrivial_3568_);
v_sz_boxed_3575_ = lean_unbox_usize(v_sz_3570_);
lean_dec(v_sz_3570_);
v_i_boxed_3576_ = lean_unbox_usize(v_i_3571_);
lean_dec(v_i_3571_);
v_res_3577_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___redArg(v_elimTrivial_boxed_3574_, v_as_3569_, v_sz_boxed_3575_, v_i_boxed_3576_, v_b_3572_);
lean_dec_ref(v_as_3569_);
return v_res_3577_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1(uint8_t v_elimTrivial_3578_, lean_object* v_as_3579_, size_t v_sz_3580_, size_t v_i_3581_, lean_object* v_b_3582_, lean_object* v___y_3583_, lean_object* v___y_3584_, lean_object* v___y_3585_, lean_object* v___y_3586_){
_start:
{
uint8_t v___x_3588_; 
v___x_3588_ = lean_usize_dec_lt(v_i_3581_, v_sz_3580_);
if (v___x_3588_ == 0)
{
lean_object* v___x_3589_; 
v___x_3589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3589_, 0, v_b_3582_);
return v___x_3589_;
}
else
{
lean_object* v_snd_3590_; lean_object* v___x_3592_; uint8_t v_isShared_3593_; uint8_t v_isSharedCheck_3637_; 
v_snd_3590_ = lean_ctor_get(v_b_3582_, 1);
v_isSharedCheck_3637_ = !lean_is_exclusive(v_b_3582_);
if (v_isSharedCheck_3637_ == 0)
{
lean_object* v_unused_3638_; 
v_unused_3638_ = lean_ctor_get(v_b_3582_, 0);
lean_dec(v_unused_3638_);
v___x_3592_ = v_b_3582_;
v_isShared_3593_ = v_isSharedCheck_3637_;
goto v_resetjp_3591_;
}
else
{
lean_inc(v_snd_3590_);
lean_dec(v_b_3582_);
v___x_3592_ = lean_box(0);
v_isShared_3593_ = v_isSharedCheck_3637_;
goto v_resetjp_3591_;
}
v_resetjp_3591_:
{
lean_object* v___x_3594_; lean_object* v_a_3596_; lean_object* v_a_3603_; 
v___x_3594_ = lean_box(0);
v_a_3603_ = lean_array_uget_borrowed(v_as_3579_, v_i_3581_);
if (lean_obj_tag(v_a_3603_) == 0)
{
v_a_3596_ = v_snd_3590_;
goto v___jp_3595_;
}
else
{
lean_object* v_val_3604_; lean_object* v_fst_3605_; lean_object* v_snd_3606_; lean_object* v___x_3608_; uint8_t v_isShared_3609_; uint8_t v_isSharedCheck_3636_; 
v_val_3604_ = lean_ctor_get(v_a_3603_, 0);
v_fst_3605_ = lean_ctor_get(v_snd_3590_, 0);
v_snd_3606_ = lean_ctor_get(v_snd_3590_, 1);
v_isSharedCheck_3636_ = !lean_is_exclusive(v_snd_3590_);
if (v_isSharedCheck_3636_ == 0)
{
v___x_3608_ = v_snd_3590_;
v_isShared_3609_ = v_isSharedCheck_3636_;
goto v_resetjp_3607_;
}
else
{
lean_inc(v_snd_3606_);
lean_inc(v_fst_3605_);
lean_dec(v_snd_3590_);
v___x_3608_ = lean_box(0);
v_isShared_3609_ = v_isSharedCheck_3636_;
goto v_resetjp_3607_;
}
v_resetjp_3607_:
{
uint8_t v___x_3610_; lean_object* v___x_3611_; 
v___x_3610_ = 0;
v___x_3611_ = l_Lean_LocalDecl_value_x3f(v_val_3604_, v___x_3610_);
if (lean_obj_tag(v___x_3611_) == 1)
{
lean_object* v_val_3612_; lean_object* v___x_3613_; 
v_val_3612_ = lean_ctor_get(v___x_3611_, 0);
lean_inc(v_val_3612_);
lean_dec_ref_known(v___x_3611_, 1);
v___x_3613_ = l_Lean_LocalDecl_type(v_val_3604_);
if (lean_obj_tag(v___x_3613_) == 10)
{
lean_object* v_data_3614_; lean_object* v___x_3615_; lean_object* v___x_3616_; lean_object* v___x_3617_; uint8_t v___x_3618_; uint8_t v___x_3619_; 
v_data_3614_ = lean_ctor_get(v___x_3613_, 0);
lean_inc(v_data_3614_);
lean_dec_ref_known(v___x_3613_, 2);
v___x_3615_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2));
v___x_3616_ = lean_unsigned_to_nat(2u);
v___x_3617_ = l_Lean_KVMap_getNat(v_data_3614_, v___x_3615_, v___x_3616_);
lean_dec(v_data_3614_);
v___x_3618_ = l_Lean_Elab_Tactic_Do_Uses_fromNat(v___x_3617_);
lean_dec(v___x_3617_);
v___x_3619_ = l_Lean_Elab_Tactic_Do_doNotDup(v___x_3618_, v_val_3612_, v_elimTrivial_3578_);
if (v___x_3619_ == 0)
{
lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; lean_object* v___x_3625_; 
v___x_3620_ = l_Lean_LocalDecl_fvarId(v_val_3604_);
v___x_3621_ = l_Lean_mkFVar(v___x_3620_);
v___x_3622_ = lean_array_push(v_fst_3605_, v___x_3621_);
v___x_3623_ = lean_array_push(v_snd_3606_, v_val_3612_);
if (v_isShared_3609_ == 0)
{
lean_ctor_set(v___x_3608_, 1, v___x_3623_);
lean_ctor_set(v___x_3608_, 0, v___x_3622_);
v___x_3625_ = v___x_3608_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v___x_3622_);
lean_ctor_set(v_reuseFailAlloc_3626_, 1, v___x_3623_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
v_a_3596_ = v___x_3625_;
goto v___jp_3595_;
}
}
else
{
lean_object* v___x_3628_; 
lean_dec(v_val_3612_);
if (v_isShared_3609_ == 0)
{
v___x_3628_ = v___x_3608_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3629_; 
v_reuseFailAlloc_3629_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3629_, 0, v_fst_3605_);
lean_ctor_set(v_reuseFailAlloc_3629_, 1, v_snd_3606_);
v___x_3628_ = v_reuseFailAlloc_3629_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
v_a_3596_ = v___x_3628_;
goto v___jp_3595_;
}
}
}
else
{
lean_object* v___x_3631_; 
lean_dec_ref(v___x_3613_);
lean_dec(v_val_3612_);
if (v_isShared_3609_ == 0)
{
v___x_3631_ = v___x_3608_;
goto v_reusejp_3630_;
}
else
{
lean_object* v_reuseFailAlloc_3632_; 
v_reuseFailAlloc_3632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3632_, 0, v_fst_3605_);
lean_ctor_set(v_reuseFailAlloc_3632_, 1, v_snd_3606_);
v___x_3631_ = v_reuseFailAlloc_3632_;
goto v_reusejp_3630_;
}
v_reusejp_3630_:
{
v_a_3596_ = v___x_3631_;
goto v___jp_3595_;
}
}
}
else
{
lean_object* v___x_3634_; 
lean_dec(v___x_3611_);
if (v_isShared_3609_ == 0)
{
v___x_3634_ = v___x_3608_;
goto v_reusejp_3633_;
}
else
{
lean_object* v_reuseFailAlloc_3635_; 
v_reuseFailAlloc_3635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3635_, 0, v_fst_3605_);
lean_ctor_set(v_reuseFailAlloc_3635_, 1, v_snd_3606_);
v___x_3634_ = v_reuseFailAlloc_3635_;
goto v_reusejp_3633_;
}
v_reusejp_3633_:
{
v_a_3596_ = v___x_3634_;
goto v___jp_3595_;
}
}
}
}
v___jp_3595_:
{
lean_object* v___x_3598_; 
if (v_isShared_3593_ == 0)
{
lean_ctor_set(v___x_3592_, 1, v_a_3596_);
lean_ctor_set(v___x_3592_, 0, v___x_3594_);
v___x_3598_ = v___x_3592_;
goto v_reusejp_3597_;
}
else
{
lean_object* v_reuseFailAlloc_3602_; 
v_reuseFailAlloc_3602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3602_, 0, v___x_3594_);
lean_ctor_set(v_reuseFailAlloc_3602_, 1, v_a_3596_);
v___x_3598_ = v_reuseFailAlloc_3602_;
goto v_reusejp_3597_;
}
v_reusejp_3597_:
{
size_t v___x_3599_; size_t v___x_3600_; lean_object* v___x_3601_; 
v___x_3599_ = ((size_t)1ULL);
v___x_3600_ = lean_usize_add(v_i_3581_, v___x_3599_);
v___x_3601_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___redArg(v_elimTrivial_3578_, v_as_3579_, v_sz_3580_, v___x_3600_, v___x_3598_);
return v___x_3601_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1___boxed(lean_object* v_elimTrivial_3639_, lean_object* v_as_3640_, lean_object* v_sz_3641_, lean_object* v_i_3642_, lean_object* v_b_3643_, lean_object* v___y_3644_, lean_object* v___y_3645_, lean_object* v___y_3646_, lean_object* v___y_3647_, lean_object* v___y_3648_){
_start:
{
uint8_t v_elimTrivial_boxed_3649_; size_t v_sz_boxed_3650_; size_t v_i_boxed_3651_; lean_object* v_res_3652_; 
v_elimTrivial_boxed_3649_ = lean_unbox(v_elimTrivial_3639_);
v_sz_boxed_3650_ = lean_unbox_usize(v_sz_3641_);
lean_dec(v_sz_3641_);
v_i_boxed_3651_ = lean_unbox_usize(v_i_3642_);
lean_dec(v_i_3642_);
v_res_3652_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1(v_elimTrivial_boxed_3649_, v_as_3640_, v_sz_boxed_3650_, v_i_boxed_3651_, v_b_3643_, v___y_3644_, v___y_3645_, v___y_3646_, v___y_3647_);
lean_dec(v___y_3647_);
lean_dec_ref(v___y_3646_);
lean_dec(v___y_3645_);
lean_dec_ref(v___y_3644_);
lean_dec_ref(v_as_3640_);
return v_res_3652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___redArg(uint8_t v_elimTrivial_3653_, lean_object* v_as_3654_, size_t v_sz_3655_, size_t v_i_3656_, lean_object* v_b_3657_){
_start:
{
uint8_t v___x_3659_; 
v___x_3659_ = lean_usize_dec_lt(v_i_3656_, v_sz_3655_);
if (v___x_3659_ == 0)
{
lean_object* v___x_3660_; 
v___x_3660_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3660_, 0, v_b_3657_);
return v___x_3660_;
}
else
{
lean_object* v_snd_3661_; lean_object* v___x_3663_; uint8_t v_isShared_3664_; uint8_t v_isSharedCheck_3708_; 
v_snd_3661_ = lean_ctor_get(v_b_3657_, 1);
v_isSharedCheck_3708_ = !lean_is_exclusive(v_b_3657_);
if (v_isSharedCheck_3708_ == 0)
{
lean_object* v_unused_3709_; 
v_unused_3709_ = lean_ctor_get(v_b_3657_, 0);
lean_dec(v_unused_3709_);
v___x_3663_ = v_b_3657_;
v_isShared_3664_ = v_isSharedCheck_3708_;
goto v_resetjp_3662_;
}
else
{
lean_inc(v_snd_3661_);
lean_dec(v_b_3657_);
v___x_3663_ = lean_box(0);
v_isShared_3664_ = v_isSharedCheck_3708_;
goto v_resetjp_3662_;
}
v_resetjp_3662_:
{
lean_object* v___x_3665_; lean_object* v_a_3667_; lean_object* v_a_3674_; 
v___x_3665_ = lean_box(0);
v_a_3674_ = lean_array_uget_borrowed(v_as_3654_, v_i_3656_);
if (lean_obj_tag(v_a_3674_) == 0)
{
v_a_3667_ = v_snd_3661_;
goto v___jp_3666_;
}
else
{
lean_object* v_val_3675_; lean_object* v_fst_3676_; lean_object* v_snd_3677_; lean_object* v___x_3679_; uint8_t v_isShared_3680_; uint8_t v_isSharedCheck_3707_; 
v_val_3675_ = lean_ctor_get(v_a_3674_, 0);
v_fst_3676_ = lean_ctor_get(v_snd_3661_, 0);
v_snd_3677_ = lean_ctor_get(v_snd_3661_, 1);
v_isSharedCheck_3707_ = !lean_is_exclusive(v_snd_3661_);
if (v_isSharedCheck_3707_ == 0)
{
v___x_3679_ = v_snd_3661_;
v_isShared_3680_ = v_isSharedCheck_3707_;
goto v_resetjp_3678_;
}
else
{
lean_inc(v_snd_3677_);
lean_inc(v_fst_3676_);
lean_dec(v_snd_3661_);
v___x_3679_ = lean_box(0);
v_isShared_3680_ = v_isSharedCheck_3707_;
goto v_resetjp_3678_;
}
v_resetjp_3678_:
{
uint8_t v___x_3681_; lean_object* v___x_3682_; 
v___x_3681_ = 0;
v___x_3682_ = l_Lean_LocalDecl_value_x3f(v_val_3675_, v___x_3681_);
if (lean_obj_tag(v___x_3682_) == 1)
{
lean_object* v_val_3683_; lean_object* v___x_3684_; 
v_val_3683_ = lean_ctor_get(v___x_3682_, 0);
lean_inc(v_val_3683_);
lean_dec_ref_known(v___x_3682_, 1);
v___x_3684_ = l_Lean_LocalDecl_type(v_val_3675_);
if (lean_obj_tag(v___x_3684_) == 10)
{
lean_object* v_data_3685_; lean_object* v___x_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; uint8_t v___x_3689_; uint8_t v___x_3690_; 
v_data_3685_ = lean_ctor_get(v___x_3684_, 0);
lean_inc(v_data_3685_);
lean_dec_ref_known(v___x_3684_, 2);
v___x_3686_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2));
v___x_3687_ = lean_unsigned_to_nat(2u);
v___x_3688_ = l_Lean_KVMap_getNat(v_data_3685_, v___x_3686_, v___x_3687_);
lean_dec(v_data_3685_);
v___x_3689_ = l_Lean_Elab_Tactic_Do_Uses_fromNat(v___x_3688_);
lean_dec(v___x_3688_);
v___x_3690_ = l_Lean_Elab_Tactic_Do_doNotDup(v___x_3689_, v_val_3683_, v_elimTrivial_3653_);
if (v___x_3690_ == 0)
{
lean_object* v___x_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; lean_object* v___x_3696_; 
v___x_3691_ = l_Lean_LocalDecl_fvarId(v_val_3675_);
v___x_3692_ = l_Lean_mkFVar(v___x_3691_);
v___x_3693_ = lean_array_push(v_fst_3676_, v___x_3692_);
v___x_3694_ = lean_array_push(v_snd_3677_, v_val_3683_);
if (v_isShared_3680_ == 0)
{
lean_ctor_set(v___x_3679_, 1, v___x_3694_);
lean_ctor_set(v___x_3679_, 0, v___x_3693_);
v___x_3696_ = v___x_3679_;
goto v_reusejp_3695_;
}
else
{
lean_object* v_reuseFailAlloc_3697_; 
v_reuseFailAlloc_3697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3697_, 0, v___x_3693_);
lean_ctor_set(v_reuseFailAlloc_3697_, 1, v___x_3694_);
v___x_3696_ = v_reuseFailAlloc_3697_;
goto v_reusejp_3695_;
}
v_reusejp_3695_:
{
v_a_3667_ = v___x_3696_;
goto v___jp_3666_;
}
}
else
{
lean_object* v___x_3699_; 
lean_dec(v_val_3683_);
if (v_isShared_3680_ == 0)
{
v___x_3699_ = v___x_3679_;
goto v_reusejp_3698_;
}
else
{
lean_object* v_reuseFailAlloc_3700_; 
v_reuseFailAlloc_3700_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3700_, 0, v_fst_3676_);
lean_ctor_set(v_reuseFailAlloc_3700_, 1, v_snd_3677_);
v___x_3699_ = v_reuseFailAlloc_3700_;
goto v_reusejp_3698_;
}
v_reusejp_3698_:
{
v_a_3667_ = v___x_3699_;
goto v___jp_3666_;
}
}
}
else
{
lean_object* v___x_3702_; 
lean_dec_ref(v___x_3684_);
lean_dec(v_val_3683_);
if (v_isShared_3680_ == 0)
{
v___x_3702_ = v___x_3679_;
goto v_reusejp_3701_;
}
else
{
lean_object* v_reuseFailAlloc_3703_; 
v_reuseFailAlloc_3703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3703_, 0, v_fst_3676_);
lean_ctor_set(v_reuseFailAlloc_3703_, 1, v_snd_3677_);
v___x_3702_ = v_reuseFailAlloc_3703_;
goto v_reusejp_3701_;
}
v_reusejp_3701_:
{
v_a_3667_ = v___x_3702_;
goto v___jp_3666_;
}
}
}
else
{
lean_object* v___x_3705_; 
lean_dec(v___x_3682_);
if (v_isShared_3680_ == 0)
{
v___x_3705_ = v___x_3679_;
goto v_reusejp_3704_;
}
else
{
lean_object* v_reuseFailAlloc_3706_; 
v_reuseFailAlloc_3706_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3706_, 0, v_fst_3676_);
lean_ctor_set(v_reuseFailAlloc_3706_, 1, v_snd_3677_);
v___x_3705_ = v_reuseFailAlloc_3706_;
goto v_reusejp_3704_;
}
v_reusejp_3704_:
{
v_a_3667_ = v___x_3705_;
goto v___jp_3666_;
}
}
}
}
v___jp_3666_:
{
lean_object* v___x_3669_; 
if (v_isShared_3664_ == 0)
{
lean_ctor_set(v___x_3663_, 1, v_a_3667_);
lean_ctor_set(v___x_3663_, 0, v___x_3665_);
v___x_3669_ = v___x_3663_;
goto v_reusejp_3668_;
}
else
{
lean_object* v_reuseFailAlloc_3673_; 
v_reuseFailAlloc_3673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3673_, 0, v___x_3665_);
lean_ctor_set(v_reuseFailAlloc_3673_, 1, v_a_3667_);
v___x_3669_ = v_reuseFailAlloc_3673_;
goto v_reusejp_3668_;
}
v_reusejp_3668_:
{
size_t v___x_3670_; size_t v___x_3671_; 
v___x_3670_ = ((size_t)1ULL);
v___x_3671_ = lean_usize_add(v_i_3656_, v___x_3670_);
v_i_3656_ = v___x_3671_;
v_b_3657_ = v___x_3669_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___redArg___boxed(lean_object* v_elimTrivial_3710_, lean_object* v_as_3711_, lean_object* v_sz_3712_, lean_object* v_i_3713_, lean_object* v_b_3714_, lean_object* v___y_3715_){
_start:
{
uint8_t v_elimTrivial_boxed_3716_; size_t v_sz_boxed_3717_; size_t v_i_boxed_3718_; lean_object* v_res_3719_; 
v_elimTrivial_boxed_3716_ = lean_unbox(v_elimTrivial_3710_);
v_sz_boxed_3717_ = lean_unbox_usize(v_sz_3712_);
lean_dec(v_sz_3712_);
v_i_boxed_3718_ = lean_unbox_usize(v_i_3713_);
lean_dec(v_i_3713_);
v_res_3719_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___redArg(v_elimTrivial_boxed_3716_, v_as_3711_, v_sz_boxed_3717_, v_i_boxed_3718_, v_b_3714_);
lean_dec_ref(v_as_3711_);
return v_res_3719_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3(uint8_t v_elimTrivial_3720_, lean_object* v_as_3721_, size_t v_sz_3722_, size_t v_i_3723_, lean_object* v_b_3724_, lean_object* v___y_3725_, lean_object* v___y_3726_, lean_object* v___y_3727_, lean_object* v___y_3728_){
_start:
{
uint8_t v___x_3730_; 
v___x_3730_ = lean_usize_dec_lt(v_i_3723_, v_sz_3722_);
if (v___x_3730_ == 0)
{
lean_object* v___x_3731_; 
v___x_3731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3731_, 0, v_b_3724_);
return v___x_3731_;
}
else
{
lean_object* v_snd_3732_; lean_object* v___x_3734_; uint8_t v_isShared_3735_; uint8_t v_isSharedCheck_3779_; 
v_snd_3732_ = lean_ctor_get(v_b_3724_, 1);
v_isSharedCheck_3779_ = !lean_is_exclusive(v_b_3724_);
if (v_isSharedCheck_3779_ == 0)
{
lean_object* v_unused_3780_; 
v_unused_3780_ = lean_ctor_get(v_b_3724_, 0);
lean_dec(v_unused_3780_);
v___x_3734_ = v_b_3724_;
v_isShared_3735_ = v_isSharedCheck_3779_;
goto v_resetjp_3733_;
}
else
{
lean_inc(v_snd_3732_);
lean_dec(v_b_3724_);
v___x_3734_ = lean_box(0);
v_isShared_3735_ = v_isSharedCheck_3779_;
goto v_resetjp_3733_;
}
v_resetjp_3733_:
{
lean_object* v___x_3736_; lean_object* v_a_3738_; lean_object* v_a_3745_; 
v___x_3736_ = lean_box(0);
v_a_3745_ = lean_array_uget_borrowed(v_as_3721_, v_i_3723_);
if (lean_obj_tag(v_a_3745_) == 0)
{
v_a_3738_ = v_snd_3732_;
goto v___jp_3737_;
}
else
{
lean_object* v_val_3746_; lean_object* v_fst_3747_; lean_object* v_snd_3748_; lean_object* v___x_3750_; uint8_t v_isShared_3751_; uint8_t v_isSharedCheck_3778_; 
v_val_3746_ = lean_ctor_get(v_a_3745_, 0);
v_fst_3747_ = lean_ctor_get(v_snd_3732_, 0);
v_snd_3748_ = lean_ctor_get(v_snd_3732_, 1);
v_isSharedCheck_3778_ = !lean_is_exclusive(v_snd_3732_);
if (v_isSharedCheck_3778_ == 0)
{
v___x_3750_ = v_snd_3732_;
v_isShared_3751_ = v_isSharedCheck_3778_;
goto v_resetjp_3749_;
}
else
{
lean_inc(v_snd_3748_);
lean_inc(v_fst_3747_);
lean_dec(v_snd_3732_);
v___x_3750_ = lean_box(0);
v_isShared_3751_ = v_isSharedCheck_3778_;
goto v_resetjp_3749_;
}
v_resetjp_3749_:
{
uint8_t v___x_3752_; lean_object* v___x_3753_; 
v___x_3752_ = 0;
v___x_3753_ = l_Lean_LocalDecl_value_x3f(v_val_3746_, v___x_3752_);
if (lean_obj_tag(v___x_3753_) == 1)
{
lean_object* v_val_3754_; lean_object* v___x_3755_; 
v_val_3754_ = lean_ctor_get(v___x_3753_, 0);
lean_inc(v_val_3754_);
lean_dec_ref_known(v___x_3753_, 1);
v___x_3755_ = l_Lean_LocalDecl_type(v_val_3746_);
if (lean_obj_tag(v___x_3755_) == 10)
{
lean_object* v_data_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; uint8_t v___x_3760_; uint8_t v___x_3761_; 
v_data_3756_ = lean_ctor_get(v___x_3755_, 0);
lean_inc(v_data_3756_);
lean_dec_ref_known(v___x_3755_, 2);
v___x_3757_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_countUsesDecl___closed__2));
v___x_3758_ = lean_unsigned_to_nat(2u);
v___x_3759_ = l_Lean_KVMap_getNat(v_data_3756_, v___x_3757_, v___x_3758_);
lean_dec(v_data_3756_);
v___x_3760_ = l_Lean_Elab_Tactic_Do_Uses_fromNat(v___x_3759_);
lean_dec(v___x_3759_);
v___x_3761_ = l_Lean_Elab_Tactic_Do_doNotDup(v___x_3760_, v_val_3754_, v_elimTrivial_3720_);
if (v___x_3761_ == 0)
{
lean_object* v___x_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3767_; 
v___x_3762_ = l_Lean_LocalDecl_fvarId(v_val_3746_);
v___x_3763_ = l_Lean_mkFVar(v___x_3762_);
v___x_3764_ = lean_array_push(v_fst_3747_, v___x_3763_);
v___x_3765_ = lean_array_push(v_snd_3748_, v_val_3754_);
if (v_isShared_3751_ == 0)
{
lean_ctor_set(v___x_3750_, 1, v___x_3765_);
lean_ctor_set(v___x_3750_, 0, v___x_3764_);
v___x_3767_ = v___x_3750_;
goto v_reusejp_3766_;
}
else
{
lean_object* v_reuseFailAlloc_3768_; 
v_reuseFailAlloc_3768_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3768_, 0, v___x_3764_);
lean_ctor_set(v_reuseFailAlloc_3768_, 1, v___x_3765_);
v___x_3767_ = v_reuseFailAlloc_3768_;
goto v_reusejp_3766_;
}
v_reusejp_3766_:
{
v_a_3738_ = v___x_3767_;
goto v___jp_3737_;
}
}
else
{
lean_object* v___x_3770_; 
lean_dec(v_val_3754_);
if (v_isShared_3751_ == 0)
{
v___x_3770_ = v___x_3750_;
goto v_reusejp_3769_;
}
else
{
lean_object* v_reuseFailAlloc_3771_; 
v_reuseFailAlloc_3771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3771_, 0, v_fst_3747_);
lean_ctor_set(v_reuseFailAlloc_3771_, 1, v_snd_3748_);
v___x_3770_ = v_reuseFailAlloc_3771_;
goto v_reusejp_3769_;
}
v_reusejp_3769_:
{
v_a_3738_ = v___x_3770_;
goto v___jp_3737_;
}
}
}
else
{
lean_object* v___x_3773_; 
lean_dec_ref(v___x_3755_);
lean_dec(v_val_3754_);
if (v_isShared_3751_ == 0)
{
v___x_3773_ = v___x_3750_;
goto v_reusejp_3772_;
}
else
{
lean_object* v_reuseFailAlloc_3774_; 
v_reuseFailAlloc_3774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3774_, 0, v_fst_3747_);
lean_ctor_set(v_reuseFailAlloc_3774_, 1, v_snd_3748_);
v___x_3773_ = v_reuseFailAlloc_3774_;
goto v_reusejp_3772_;
}
v_reusejp_3772_:
{
v_a_3738_ = v___x_3773_;
goto v___jp_3737_;
}
}
}
else
{
lean_object* v___x_3776_; 
lean_dec(v___x_3753_);
if (v_isShared_3751_ == 0)
{
v___x_3776_ = v___x_3750_;
goto v_reusejp_3775_;
}
else
{
lean_object* v_reuseFailAlloc_3777_; 
v_reuseFailAlloc_3777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3777_, 0, v_fst_3747_);
lean_ctor_set(v_reuseFailAlloc_3777_, 1, v_snd_3748_);
v___x_3776_ = v_reuseFailAlloc_3777_;
goto v_reusejp_3775_;
}
v_reusejp_3775_:
{
v_a_3738_ = v___x_3776_;
goto v___jp_3737_;
}
}
}
}
v___jp_3737_:
{
lean_object* v___x_3740_; 
if (v_isShared_3735_ == 0)
{
lean_ctor_set(v___x_3734_, 1, v_a_3738_);
lean_ctor_set(v___x_3734_, 0, v___x_3736_);
v___x_3740_ = v___x_3734_;
goto v_reusejp_3739_;
}
else
{
lean_object* v_reuseFailAlloc_3744_; 
v_reuseFailAlloc_3744_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3744_, 0, v___x_3736_);
lean_ctor_set(v_reuseFailAlloc_3744_, 1, v_a_3738_);
v___x_3740_ = v_reuseFailAlloc_3744_;
goto v_reusejp_3739_;
}
v_reusejp_3739_:
{
size_t v___x_3741_; size_t v___x_3742_; lean_object* v___x_3743_; 
v___x_3741_ = ((size_t)1ULL);
v___x_3742_ = lean_usize_add(v_i_3723_, v___x_3741_);
v___x_3743_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___redArg(v_elimTrivial_3720_, v_as_3721_, v_sz_3722_, v___x_3742_, v___x_3740_);
return v___x_3743_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3___boxed(lean_object* v_elimTrivial_3781_, lean_object* v_as_3782_, lean_object* v_sz_3783_, lean_object* v_i_3784_, lean_object* v_b_3785_, lean_object* v___y_3786_, lean_object* v___y_3787_, lean_object* v___y_3788_, lean_object* v___y_3789_, lean_object* v___y_3790_){
_start:
{
uint8_t v_elimTrivial_boxed_3791_; size_t v_sz_boxed_3792_; size_t v_i_boxed_3793_; lean_object* v_res_3794_; 
v_elimTrivial_boxed_3791_ = lean_unbox(v_elimTrivial_3781_);
v_sz_boxed_3792_ = lean_unbox_usize(v_sz_3783_);
lean_dec(v_sz_3783_);
v_i_boxed_3793_ = lean_unbox_usize(v_i_3784_);
lean_dec(v_i_3784_);
v_res_3794_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3(v_elimTrivial_boxed_3791_, v_as_3782_, v_sz_boxed_3792_, v_i_boxed_3793_, v_b_3785_, v___y_3786_, v___y_3787_, v___y_3788_, v___y_3789_);
lean_dec(v___y_3789_);
lean_dec_ref(v___y_3788_);
lean_dec(v___y_3787_);
lean_dec_ref(v___y_3786_);
lean_dec_ref(v_as_3782_);
return v_res_3794_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0(lean_object* v_init_3795_, uint8_t v_elimTrivial_3796_, lean_object* v_n_3797_, lean_object* v_b_3798_, lean_object* v___y_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_, lean_object* v___y_3802_){
_start:
{
if (lean_obj_tag(v_n_3797_) == 0)
{
lean_object* v_cs_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; size_t v_sz_3807_; size_t v___x_3808_; lean_object* v___x_3809_; 
v_cs_3804_ = lean_ctor_get(v_n_3797_, 0);
v___x_3805_ = lean_box(0);
v___x_3806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3806_, 0, v___x_3805_);
lean_ctor_set(v___x_3806_, 1, v_b_3798_);
v_sz_3807_ = lean_array_size(v_cs_3804_);
v___x_3808_ = ((size_t)0ULL);
v___x_3809_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__2(v_init_3795_, v_elimTrivial_3796_, v_cs_3804_, v_sz_3807_, v___x_3808_, v___x_3806_, v___y_3799_, v___y_3800_, v___y_3801_, v___y_3802_);
if (lean_obj_tag(v___x_3809_) == 0)
{
lean_object* v_a_3810_; lean_object* v___x_3812_; uint8_t v_isShared_3813_; uint8_t v_isSharedCheck_3824_; 
v_a_3810_ = lean_ctor_get(v___x_3809_, 0);
v_isSharedCheck_3824_ = !lean_is_exclusive(v___x_3809_);
if (v_isSharedCheck_3824_ == 0)
{
v___x_3812_ = v___x_3809_;
v_isShared_3813_ = v_isSharedCheck_3824_;
goto v_resetjp_3811_;
}
else
{
lean_inc(v_a_3810_);
lean_dec(v___x_3809_);
v___x_3812_ = lean_box(0);
v_isShared_3813_ = v_isSharedCheck_3824_;
goto v_resetjp_3811_;
}
v_resetjp_3811_:
{
lean_object* v_fst_3814_; 
v_fst_3814_ = lean_ctor_get(v_a_3810_, 0);
if (lean_obj_tag(v_fst_3814_) == 0)
{
lean_object* v_snd_3815_; lean_object* v___x_3816_; lean_object* v___x_3818_; 
v_snd_3815_ = lean_ctor_get(v_a_3810_, 1);
lean_inc(v_snd_3815_);
lean_dec(v_a_3810_);
v___x_3816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3816_, 0, v_snd_3815_);
if (v_isShared_3813_ == 0)
{
lean_ctor_set(v___x_3812_, 0, v___x_3816_);
v___x_3818_ = v___x_3812_;
goto v_reusejp_3817_;
}
else
{
lean_object* v_reuseFailAlloc_3819_; 
v_reuseFailAlloc_3819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3819_, 0, v___x_3816_);
v___x_3818_ = v_reuseFailAlloc_3819_;
goto v_reusejp_3817_;
}
v_reusejp_3817_:
{
return v___x_3818_;
}
}
else
{
lean_object* v_val_3820_; lean_object* v___x_3822_; 
lean_inc_ref(v_fst_3814_);
lean_dec(v_a_3810_);
v_val_3820_ = lean_ctor_get(v_fst_3814_, 0);
lean_inc(v_val_3820_);
lean_dec_ref_known(v_fst_3814_, 1);
if (v_isShared_3813_ == 0)
{
lean_ctor_set(v___x_3812_, 0, v_val_3820_);
v___x_3822_ = v___x_3812_;
goto v_reusejp_3821_;
}
else
{
lean_object* v_reuseFailAlloc_3823_; 
v_reuseFailAlloc_3823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3823_, 0, v_val_3820_);
v___x_3822_ = v_reuseFailAlloc_3823_;
goto v_reusejp_3821_;
}
v_reusejp_3821_:
{
return v___x_3822_;
}
}
}
}
else
{
lean_object* v_a_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3832_; 
v_a_3825_ = lean_ctor_get(v___x_3809_, 0);
v_isSharedCheck_3832_ = !lean_is_exclusive(v___x_3809_);
if (v_isSharedCheck_3832_ == 0)
{
v___x_3827_ = v___x_3809_;
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
else
{
lean_inc(v_a_3825_);
lean_dec(v___x_3809_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v___x_3830_; 
if (v_isShared_3828_ == 0)
{
v___x_3830_ = v___x_3827_;
goto v_reusejp_3829_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v_a_3825_);
v___x_3830_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3829_;
}
v_reusejp_3829_:
{
return v___x_3830_;
}
}
}
}
else
{
lean_object* v_vs_3833_; lean_object* v___x_3834_; lean_object* v___x_3835_; size_t v_sz_3836_; size_t v___x_3837_; lean_object* v___x_3838_; 
v_vs_3833_ = lean_ctor_get(v_n_3797_, 0);
v___x_3834_ = lean_box(0);
v___x_3835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3835_, 0, v___x_3834_);
lean_ctor_set(v___x_3835_, 1, v_b_3798_);
v_sz_3836_ = lean_array_size(v_vs_3833_);
v___x_3837_ = ((size_t)0ULL);
v___x_3838_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3(v_elimTrivial_3796_, v_vs_3833_, v_sz_3836_, v___x_3837_, v___x_3835_, v___y_3799_, v___y_3800_, v___y_3801_, v___y_3802_);
if (lean_obj_tag(v___x_3838_) == 0)
{
lean_object* v_a_3839_; lean_object* v___x_3841_; uint8_t v_isShared_3842_; uint8_t v_isSharedCheck_3853_; 
v_a_3839_ = lean_ctor_get(v___x_3838_, 0);
v_isSharedCheck_3853_ = !lean_is_exclusive(v___x_3838_);
if (v_isSharedCheck_3853_ == 0)
{
v___x_3841_ = v___x_3838_;
v_isShared_3842_ = v_isSharedCheck_3853_;
goto v_resetjp_3840_;
}
else
{
lean_inc(v_a_3839_);
lean_dec(v___x_3838_);
v___x_3841_ = lean_box(0);
v_isShared_3842_ = v_isSharedCheck_3853_;
goto v_resetjp_3840_;
}
v_resetjp_3840_:
{
lean_object* v_fst_3843_; 
v_fst_3843_ = lean_ctor_get(v_a_3839_, 0);
if (lean_obj_tag(v_fst_3843_) == 0)
{
lean_object* v_snd_3844_; lean_object* v___x_3845_; lean_object* v___x_3847_; 
v_snd_3844_ = lean_ctor_get(v_a_3839_, 1);
lean_inc(v_snd_3844_);
lean_dec(v_a_3839_);
v___x_3845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3845_, 0, v_snd_3844_);
if (v_isShared_3842_ == 0)
{
lean_ctor_set(v___x_3841_, 0, v___x_3845_);
v___x_3847_ = v___x_3841_;
goto v_reusejp_3846_;
}
else
{
lean_object* v_reuseFailAlloc_3848_; 
v_reuseFailAlloc_3848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3848_, 0, v___x_3845_);
v___x_3847_ = v_reuseFailAlloc_3848_;
goto v_reusejp_3846_;
}
v_reusejp_3846_:
{
return v___x_3847_;
}
}
else
{
lean_object* v_val_3849_; lean_object* v___x_3851_; 
lean_inc_ref(v_fst_3843_);
lean_dec(v_a_3839_);
v_val_3849_ = lean_ctor_get(v_fst_3843_, 0);
lean_inc(v_val_3849_);
lean_dec_ref_known(v_fst_3843_, 1);
if (v_isShared_3842_ == 0)
{
lean_ctor_set(v___x_3841_, 0, v_val_3849_);
v___x_3851_ = v___x_3841_;
goto v_reusejp_3850_;
}
else
{
lean_object* v_reuseFailAlloc_3852_; 
v_reuseFailAlloc_3852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3852_, 0, v_val_3849_);
v___x_3851_ = v_reuseFailAlloc_3852_;
goto v_reusejp_3850_;
}
v_reusejp_3850_:
{
return v___x_3851_;
}
}
}
}
else
{
lean_object* v_a_3854_; lean_object* v___x_3856_; uint8_t v_isShared_3857_; uint8_t v_isSharedCheck_3861_; 
v_a_3854_ = lean_ctor_get(v___x_3838_, 0);
v_isSharedCheck_3861_ = !lean_is_exclusive(v___x_3838_);
if (v_isSharedCheck_3861_ == 0)
{
v___x_3856_ = v___x_3838_;
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
else
{
lean_inc(v_a_3854_);
lean_dec(v___x_3838_);
v___x_3856_ = lean_box(0);
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
v_resetjp_3855_:
{
lean_object* v___x_3859_; 
if (v_isShared_3857_ == 0)
{
v___x_3859_ = v___x_3856_;
goto v_reusejp_3858_;
}
else
{
lean_object* v_reuseFailAlloc_3860_; 
v_reuseFailAlloc_3860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3860_, 0, v_a_3854_);
v___x_3859_ = v_reuseFailAlloc_3860_;
goto v_reusejp_3858_;
}
v_reusejp_3858_:
{
return v___x_3859_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__2(lean_object* v_init_3862_, uint8_t v_elimTrivial_3863_, lean_object* v_as_3864_, size_t v_sz_3865_, size_t v_i_3866_, lean_object* v_b_3867_, lean_object* v___y_3868_, lean_object* v___y_3869_, lean_object* v___y_3870_, lean_object* v___y_3871_){
_start:
{
uint8_t v___x_3873_; 
v___x_3873_ = lean_usize_dec_lt(v_i_3866_, v_sz_3865_);
if (v___x_3873_ == 0)
{
lean_object* v___x_3874_; 
v___x_3874_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3874_, 0, v_b_3867_);
return v___x_3874_;
}
else
{
lean_object* v_snd_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3909_; 
v_snd_3875_ = lean_ctor_get(v_b_3867_, 1);
v_isSharedCheck_3909_ = !lean_is_exclusive(v_b_3867_);
if (v_isSharedCheck_3909_ == 0)
{
lean_object* v_unused_3910_; 
v_unused_3910_ = lean_ctor_get(v_b_3867_, 0);
lean_dec(v_unused_3910_);
v___x_3877_ = v_b_3867_;
v_isShared_3878_ = v_isSharedCheck_3909_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_snd_3875_);
lean_dec(v_b_3867_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3909_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___x_3879_; lean_object* v_a_3880_; lean_object* v___x_3881_; 
v___x_3879_ = lean_box(0);
v_a_3880_ = lean_array_uget_borrowed(v_as_3864_, v_i_3866_);
lean_inc(v_snd_3875_);
v___x_3881_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0(v_init_3862_, v_elimTrivial_3863_, v_a_3880_, v_snd_3875_, v___y_3868_, v___y_3869_, v___y_3870_, v___y_3871_);
if (lean_obj_tag(v___x_3881_) == 0)
{
lean_object* v_a_3882_; lean_object* v___x_3884_; uint8_t v_isShared_3885_; uint8_t v_isSharedCheck_3900_; 
v_a_3882_ = lean_ctor_get(v___x_3881_, 0);
v_isSharedCheck_3900_ = !lean_is_exclusive(v___x_3881_);
if (v_isSharedCheck_3900_ == 0)
{
v___x_3884_ = v___x_3881_;
v_isShared_3885_ = v_isSharedCheck_3900_;
goto v_resetjp_3883_;
}
else
{
lean_inc(v_a_3882_);
lean_dec(v___x_3881_);
v___x_3884_ = lean_box(0);
v_isShared_3885_ = v_isSharedCheck_3900_;
goto v_resetjp_3883_;
}
v_resetjp_3883_:
{
if (lean_obj_tag(v_a_3882_) == 0)
{
lean_object* v___x_3886_; lean_object* v___x_3888_; 
v___x_3886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3886_, 0, v_a_3882_);
if (v_isShared_3878_ == 0)
{
lean_ctor_set(v___x_3877_, 0, v___x_3886_);
v___x_3888_ = v___x_3877_;
goto v_reusejp_3887_;
}
else
{
lean_object* v_reuseFailAlloc_3892_; 
v_reuseFailAlloc_3892_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3892_, 0, v___x_3886_);
lean_ctor_set(v_reuseFailAlloc_3892_, 1, v_snd_3875_);
v___x_3888_ = v_reuseFailAlloc_3892_;
goto v_reusejp_3887_;
}
v_reusejp_3887_:
{
lean_object* v___x_3890_; 
if (v_isShared_3885_ == 0)
{
lean_ctor_set(v___x_3884_, 0, v___x_3888_);
v___x_3890_ = v___x_3884_;
goto v_reusejp_3889_;
}
else
{
lean_object* v_reuseFailAlloc_3891_; 
v_reuseFailAlloc_3891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3891_, 0, v___x_3888_);
v___x_3890_ = v_reuseFailAlloc_3891_;
goto v_reusejp_3889_;
}
v_reusejp_3889_:
{
return v___x_3890_;
}
}
}
else
{
lean_object* v_a_3893_; lean_object* v___x_3895_; 
lean_del_object(v___x_3884_);
lean_dec(v_snd_3875_);
v_a_3893_ = lean_ctor_get(v_a_3882_, 0);
lean_inc(v_a_3893_);
lean_dec_ref_known(v_a_3882_, 1);
if (v_isShared_3878_ == 0)
{
lean_ctor_set(v___x_3877_, 1, v_a_3893_);
lean_ctor_set(v___x_3877_, 0, v___x_3879_);
v___x_3895_ = v___x_3877_;
goto v_reusejp_3894_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v___x_3879_);
lean_ctor_set(v_reuseFailAlloc_3899_, 1, v_a_3893_);
v___x_3895_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3894_;
}
v_reusejp_3894_:
{
size_t v___x_3896_; size_t v___x_3897_; 
v___x_3896_ = ((size_t)1ULL);
v___x_3897_ = lean_usize_add(v_i_3866_, v___x_3896_);
v_i_3866_ = v___x_3897_;
v_b_3867_ = v___x_3895_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_3901_; lean_object* v___x_3903_; uint8_t v_isShared_3904_; uint8_t v_isSharedCheck_3908_; 
lean_del_object(v___x_3877_);
lean_dec(v_snd_3875_);
v_a_3901_ = lean_ctor_get(v___x_3881_, 0);
v_isSharedCheck_3908_ = !lean_is_exclusive(v___x_3881_);
if (v_isSharedCheck_3908_ == 0)
{
v___x_3903_ = v___x_3881_;
v_isShared_3904_ = v_isSharedCheck_3908_;
goto v_resetjp_3902_;
}
else
{
lean_inc(v_a_3901_);
lean_dec(v___x_3881_);
v___x_3903_ = lean_box(0);
v_isShared_3904_ = v_isSharedCheck_3908_;
goto v_resetjp_3902_;
}
v_resetjp_3902_:
{
lean_object* v___x_3906_; 
if (v_isShared_3904_ == 0)
{
v___x_3906_ = v___x_3903_;
goto v_reusejp_3905_;
}
else
{
lean_object* v_reuseFailAlloc_3907_; 
v_reuseFailAlloc_3907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3907_, 0, v_a_3901_);
v___x_3906_ = v_reuseFailAlloc_3907_;
goto v_reusejp_3905_;
}
v_reusejp_3905_:
{
return v___x_3906_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__2___boxed(lean_object* v_init_3911_, lean_object* v_elimTrivial_3912_, lean_object* v_as_3913_, lean_object* v_sz_3914_, lean_object* v_i_3915_, lean_object* v_b_3916_, lean_object* v___y_3917_, lean_object* v___y_3918_, lean_object* v___y_3919_, lean_object* v___y_3920_, lean_object* v___y_3921_){
_start:
{
uint8_t v_elimTrivial_boxed_3922_; size_t v_sz_boxed_3923_; size_t v_i_boxed_3924_; lean_object* v_res_3925_; 
v_elimTrivial_boxed_3922_ = lean_unbox(v_elimTrivial_3912_);
v_sz_boxed_3923_ = lean_unbox_usize(v_sz_3914_);
lean_dec(v_sz_3914_);
v_i_boxed_3924_ = lean_unbox_usize(v_i_3915_);
lean_dec(v_i_3915_);
v_res_3925_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__2(v_init_3911_, v_elimTrivial_boxed_3922_, v_as_3913_, v_sz_boxed_3923_, v_i_boxed_3924_, v_b_3916_, v___y_3917_, v___y_3918_, v___y_3919_, v___y_3920_);
lean_dec(v___y_3920_);
lean_dec_ref(v___y_3919_);
lean_dec(v___y_3918_);
lean_dec_ref(v___y_3917_);
lean_dec_ref(v_as_3913_);
lean_dec_ref(v_init_3911_);
return v_res_3925_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0___boxed(lean_object* v_init_3926_, lean_object* v_elimTrivial_3927_, lean_object* v_n_3928_, lean_object* v_b_3929_, lean_object* v___y_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_){
_start:
{
uint8_t v_elimTrivial_boxed_3935_; lean_object* v_res_3936_; 
v_elimTrivial_boxed_3935_ = lean_unbox(v_elimTrivial_3927_);
v_res_3936_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0(v_init_3926_, v_elimTrivial_boxed_3935_, v_n_3928_, v_b_3929_, v___y_3930_, v___y_3931_, v___y_3932_, v___y_3933_);
lean_dec(v___y_3933_);
lean_dec_ref(v___y_3932_);
lean_dec(v___y_3931_);
lean_dec_ref(v___y_3930_);
lean_dec_ref(v_n_3928_);
lean_dec_ref(v_init_3926_);
return v_res_3936_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0(uint8_t v_elimTrivial_3937_, lean_object* v_t_3938_, lean_object* v_init_3939_, lean_object* v___y_3940_, lean_object* v___y_3941_, lean_object* v___y_3942_, lean_object* v___y_3943_){
_start:
{
lean_object* v_root_3945_; lean_object* v_tail_3946_; lean_object* v___x_3947_; 
v_root_3945_ = lean_ctor_get(v_t_3938_, 0);
v_tail_3946_ = lean_ctor_get(v_t_3938_, 1);
lean_inc_ref(v_init_3939_);
v___x_3947_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0(v_init_3939_, v_elimTrivial_3937_, v_root_3945_, v_init_3939_, v___y_3940_, v___y_3941_, v___y_3942_, v___y_3943_);
lean_dec_ref(v_init_3939_);
if (lean_obj_tag(v___x_3947_) == 0)
{
lean_object* v_a_3948_; lean_object* v___x_3950_; uint8_t v_isShared_3951_; uint8_t v_isSharedCheck_3984_; 
v_a_3948_ = lean_ctor_get(v___x_3947_, 0);
v_isSharedCheck_3984_ = !lean_is_exclusive(v___x_3947_);
if (v_isSharedCheck_3984_ == 0)
{
v___x_3950_ = v___x_3947_;
v_isShared_3951_ = v_isSharedCheck_3984_;
goto v_resetjp_3949_;
}
else
{
lean_inc(v_a_3948_);
lean_dec(v___x_3947_);
v___x_3950_ = lean_box(0);
v_isShared_3951_ = v_isSharedCheck_3984_;
goto v_resetjp_3949_;
}
v_resetjp_3949_:
{
if (lean_obj_tag(v_a_3948_) == 0)
{
lean_object* v_a_3952_; lean_object* v___x_3954_; 
v_a_3952_ = lean_ctor_get(v_a_3948_, 0);
lean_inc(v_a_3952_);
lean_dec_ref_known(v_a_3948_, 1);
if (v_isShared_3951_ == 0)
{
lean_ctor_set(v___x_3950_, 0, v_a_3952_);
v___x_3954_ = v___x_3950_;
goto v_reusejp_3953_;
}
else
{
lean_object* v_reuseFailAlloc_3955_; 
v_reuseFailAlloc_3955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3955_, 0, v_a_3952_);
v___x_3954_ = v_reuseFailAlloc_3955_;
goto v_reusejp_3953_;
}
v_reusejp_3953_:
{
return v___x_3954_;
}
}
else
{
lean_object* v_a_3956_; lean_object* v___x_3957_; lean_object* v___x_3958_; size_t v_sz_3959_; size_t v___x_3960_; lean_object* v___x_3961_; 
lean_del_object(v___x_3950_);
v_a_3956_ = lean_ctor_get(v_a_3948_, 0);
lean_inc(v_a_3956_);
lean_dec_ref_known(v_a_3948_, 1);
v___x_3957_ = lean_box(0);
v___x_3958_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3958_, 0, v___x_3957_);
lean_ctor_set(v___x_3958_, 1, v_a_3956_);
v_sz_3959_ = lean_array_size(v_tail_3946_);
v___x_3960_ = ((size_t)0ULL);
v___x_3961_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1(v_elimTrivial_3937_, v_tail_3946_, v_sz_3959_, v___x_3960_, v___x_3958_, v___y_3940_, v___y_3941_, v___y_3942_, v___y_3943_);
if (lean_obj_tag(v___x_3961_) == 0)
{
lean_object* v_a_3962_; lean_object* v___x_3964_; uint8_t v_isShared_3965_; uint8_t v_isSharedCheck_3975_; 
v_a_3962_ = lean_ctor_get(v___x_3961_, 0);
v_isSharedCheck_3975_ = !lean_is_exclusive(v___x_3961_);
if (v_isSharedCheck_3975_ == 0)
{
v___x_3964_ = v___x_3961_;
v_isShared_3965_ = v_isSharedCheck_3975_;
goto v_resetjp_3963_;
}
else
{
lean_inc(v_a_3962_);
lean_dec(v___x_3961_);
v___x_3964_ = lean_box(0);
v_isShared_3965_ = v_isSharedCheck_3975_;
goto v_resetjp_3963_;
}
v_resetjp_3963_:
{
lean_object* v_fst_3966_; 
v_fst_3966_ = lean_ctor_get(v_a_3962_, 0);
if (lean_obj_tag(v_fst_3966_) == 0)
{
lean_object* v_snd_3967_; lean_object* v___x_3969_; 
v_snd_3967_ = lean_ctor_get(v_a_3962_, 1);
lean_inc(v_snd_3967_);
lean_dec(v_a_3962_);
if (v_isShared_3965_ == 0)
{
lean_ctor_set(v___x_3964_, 0, v_snd_3967_);
v___x_3969_ = v___x_3964_;
goto v_reusejp_3968_;
}
else
{
lean_object* v_reuseFailAlloc_3970_; 
v_reuseFailAlloc_3970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3970_, 0, v_snd_3967_);
v___x_3969_ = v_reuseFailAlloc_3970_;
goto v_reusejp_3968_;
}
v_reusejp_3968_:
{
return v___x_3969_;
}
}
else
{
lean_object* v_val_3971_; lean_object* v___x_3973_; 
lean_inc_ref(v_fst_3966_);
lean_dec(v_a_3962_);
v_val_3971_ = lean_ctor_get(v_fst_3966_, 0);
lean_inc(v_val_3971_);
lean_dec_ref_known(v_fst_3966_, 1);
if (v_isShared_3965_ == 0)
{
lean_ctor_set(v___x_3964_, 0, v_val_3971_);
v___x_3973_ = v___x_3964_;
goto v_reusejp_3972_;
}
else
{
lean_object* v_reuseFailAlloc_3974_; 
v_reuseFailAlloc_3974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3974_, 0, v_val_3971_);
v___x_3973_ = v_reuseFailAlloc_3974_;
goto v_reusejp_3972_;
}
v_reusejp_3972_:
{
return v___x_3973_;
}
}
}
}
else
{
lean_object* v_a_3976_; lean_object* v___x_3978_; uint8_t v_isShared_3979_; uint8_t v_isSharedCheck_3983_; 
v_a_3976_ = lean_ctor_get(v___x_3961_, 0);
v_isSharedCheck_3983_ = !lean_is_exclusive(v___x_3961_);
if (v_isSharedCheck_3983_ == 0)
{
v___x_3978_ = v___x_3961_;
v_isShared_3979_ = v_isSharedCheck_3983_;
goto v_resetjp_3977_;
}
else
{
lean_inc(v_a_3976_);
lean_dec(v___x_3961_);
v___x_3978_ = lean_box(0);
v_isShared_3979_ = v_isSharedCheck_3983_;
goto v_resetjp_3977_;
}
v_resetjp_3977_:
{
lean_object* v___x_3981_; 
if (v_isShared_3979_ == 0)
{
v___x_3981_ = v___x_3978_;
goto v_reusejp_3980_;
}
else
{
lean_object* v_reuseFailAlloc_3982_; 
v_reuseFailAlloc_3982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3982_, 0, v_a_3976_);
v___x_3981_ = v_reuseFailAlloc_3982_;
goto v_reusejp_3980_;
}
v_reusejp_3980_:
{
return v___x_3981_;
}
}
}
}
}
}
else
{
lean_object* v_a_3985_; lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_3992_; 
v_a_3985_ = lean_ctor_get(v___x_3947_, 0);
v_isSharedCheck_3992_ = !lean_is_exclusive(v___x_3947_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3987_ = v___x_3947_;
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
else
{
lean_inc(v_a_3985_);
lean_dec(v___x_3947_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
lean_object* v___x_3990_; 
if (v_isShared_3988_ == 0)
{
v___x_3990_ = v___x_3987_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v_a_3985_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
return v___x_3990_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0___boxed(lean_object* v_elimTrivial_3993_, lean_object* v_t_3994_, lean_object* v_init_3995_, lean_object* v___y_3996_, lean_object* v___y_3997_, lean_object* v___y_3998_, lean_object* v___y_3999_, lean_object* v___y_4000_){
_start:
{
uint8_t v_elimTrivial_boxed_4001_; lean_object* v_res_4002_; 
v_elimTrivial_boxed_4001_ = lean_unbox(v_elimTrivial_3993_);
v_res_4002_ = l_Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0(v_elimTrivial_boxed_4001_, v_t_3994_, v_init_3995_, v___y_3996_, v___y_3997_, v___y_3998_, v___y_3999_);
lean_dec(v___y_3999_);
lean_dec_ref(v___y_3998_);
lean_dec(v___y_3997_);
lean_dec_ref(v___y_3996_);
lean_dec_ref(v_t_3994_);
return v_res_4002_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Do_elimLets_spec__2(lean_object* v_as_4003_, size_t v_sz_4004_, size_t v_i_4005_, lean_object* v_b_4006_, lean_object* v___y_4007_, lean_object* v___y_4008_, lean_object* v___y_4009_, lean_object* v___y_4010_){
_start:
{
uint8_t v___x_4012_; 
v___x_4012_ = lean_usize_dec_lt(v_i_4005_, v_sz_4004_);
if (v___x_4012_ == 0)
{
lean_object* v___x_4013_; 
v___x_4013_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4013_, 0, v_b_4006_);
return v___x_4013_;
}
else
{
lean_object* v_a_4014_; lean_object* v___x_4015_; lean_object* v___x_4016_; 
v_a_4014_ = lean_array_uget_borrowed(v_as_4003_, v_i_4005_);
v___x_4015_ = l_Lean_Expr_fvarId_x21(v_a_4014_);
v___x_4016_ = l_Lean_MVarId_tryClear(v_b_4006_, v___x_4015_, v___y_4007_, v___y_4008_, v___y_4009_, v___y_4010_);
if (lean_obj_tag(v___x_4016_) == 0)
{
lean_object* v_a_4017_; size_t v___x_4018_; size_t v___x_4019_; 
v_a_4017_ = lean_ctor_get(v___x_4016_, 0);
lean_inc(v_a_4017_);
lean_dec_ref_known(v___x_4016_, 1);
v___x_4018_ = ((size_t)1ULL);
v___x_4019_ = lean_usize_add(v_i_4005_, v___x_4018_);
v_i_4005_ = v___x_4019_;
v_b_4006_ = v_a_4017_;
goto _start;
}
else
{
return v___x_4016_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Do_elimLets_spec__2___boxed(lean_object* v_as_4021_, lean_object* v_sz_4022_, lean_object* v_i_4023_, lean_object* v_b_4024_, lean_object* v___y_4025_, lean_object* v___y_4026_, lean_object* v___y_4027_, lean_object* v___y_4028_, lean_object* v___y_4029_){
_start:
{
size_t v_sz_boxed_4030_; size_t v_i_boxed_4031_; lean_object* v_res_4032_; 
v_sz_boxed_4030_ = lean_unbox_usize(v_sz_4022_);
lean_dec(v_sz_4022_);
v_i_boxed_4031_ = lean_unbox_usize(v_i_4023_);
lean_dec(v_i_4023_);
v_res_4032_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Do_elimLets_spec__2(v_as_4021_, v_sz_boxed_4030_, v_i_boxed_4031_, v_b_4024_, v___y_4025_, v___y_4026_, v___y_4027_, v___y_4028_);
lean_dec(v___y_4028_);
lean_dec_ref(v___y_4027_);
lean_dec(v___y_4026_);
lean_dec_ref(v___y_4025_);
lean_dec_ref(v_as_4021_);
return v_res_4032_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg___usize(lean_object* v_x_4033_, size_t v_x_4034_, lean_object* v_x_4035_, lean_object* v_x_4036_){
_start:
{
lean_object* v_ks_4037_; lean_object* v_vs_4038_; lean_object* v___x_4040_; uint8_t v_isShared_4041_; uint8_t v_isSharedCheck_4062_; 
v_ks_4037_ = lean_ctor_get(v_x_4033_, 0);
v_vs_4038_ = lean_ctor_get(v_x_4033_, 1);
v_isSharedCheck_4062_ = !lean_is_exclusive(v_x_4033_);
if (v_isSharedCheck_4062_ == 0)
{
v___x_4040_ = v_x_4033_;
v_isShared_4041_ = v_isSharedCheck_4062_;
goto v_resetjp_4039_;
}
else
{
lean_inc(v_vs_4038_);
lean_inc(v_ks_4037_);
lean_dec(v_x_4033_);
v___x_4040_ = lean_box(0);
v_isShared_4041_ = v_isSharedCheck_4062_;
goto v_resetjp_4039_;
}
v_resetjp_4039_:
{
size_t v___x_4042_; uint8_t v___x_4043_; 
v___x_4042_ = lean_array_size(v_ks_4037_);
v___x_4043_ = lean_usize_dec_lt(v_x_4034_, v___x_4042_);
if (v___x_4043_ == 0)
{
lean_object* v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4047_; 
v___x_4044_ = lean_array_push(v_ks_4037_, v_x_4035_);
v___x_4045_ = lean_array_push(v_vs_4038_, v_x_4036_);
if (v_isShared_4041_ == 0)
{
lean_ctor_set(v___x_4040_, 1, v___x_4045_);
lean_ctor_set(v___x_4040_, 0, v___x_4044_);
v___x_4047_ = v___x_4040_;
goto v_reusejp_4046_;
}
else
{
lean_object* v_reuseFailAlloc_4048_; 
v_reuseFailAlloc_4048_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4048_, 0, v___x_4044_);
lean_ctor_set(v_reuseFailAlloc_4048_, 1, v___x_4045_);
v___x_4047_ = v_reuseFailAlloc_4048_;
goto v_reusejp_4046_;
}
v_reusejp_4046_:
{
return v___x_4047_;
}
}
else
{
lean_object* v_k_x27_4049_; uint8_t v___x_4050_; 
v_k_x27_4049_ = lean_array_uget_borrowed(v_ks_4037_, v_x_4034_);
v___x_4050_ = l_Lean_instBEqMVarId_beq(v_x_4035_, v_k_x27_4049_);
if (v___x_4050_ == 0)
{
lean_object* v___x_4052_; 
if (v_isShared_4041_ == 0)
{
v___x_4052_ = v___x_4040_;
goto v_reusejp_4051_;
}
else
{
lean_object* v_reuseFailAlloc_4056_; 
v_reuseFailAlloc_4056_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4056_, 0, v_ks_4037_);
lean_ctor_set(v_reuseFailAlloc_4056_, 1, v_vs_4038_);
v___x_4052_ = v_reuseFailAlloc_4056_;
goto v_reusejp_4051_;
}
v_reusejp_4051_:
{
size_t v___x_4053_; size_t v___x_4054_; 
v___x_4053_ = ((size_t)1ULL);
v___x_4054_ = lean_usize_add(v_x_4034_, v___x_4053_);
v_x_4033_ = v___x_4052_;
v_x_4034_ = v___x_4054_;
goto _start;
}
}
else
{
lean_object* v___x_4057_; lean_object* v___x_4058_; lean_object* v___x_4060_; 
v___x_4057_ = lean_array_uset(v_ks_4037_, v_x_4034_, v_x_4035_);
v___x_4058_ = lean_array_uset(v_vs_4038_, v_x_4034_, v_x_4036_);
if (v_isShared_4041_ == 0)
{
lean_ctor_set(v___x_4040_, 1, v___x_4058_);
lean_ctor_set(v___x_4040_, 0, v___x_4057_);
v___x_4060_ = v___x_4040_;
goto v_reusejp_4059_;
}
else
{
lean_object* v_reuseFailAlloc_4061_; 
v_reuseFailAlloc_4061_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4061_, 0, v___x_4057_);
lean_ctor_set(v_reuseFailAlloc_4061_, 1, v___x_4058_);
v___x_4060_ = v_reuseFailAlloc_4061_;
goto v_reusejp_4059_;
}
v_reusejp_4059_:
{
return v___x_4060_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg(lean_object* v_x_4063_, lean_object* v_x_4064_, lean_object* v_x_4065_, lean_object* v_x_4066_){
_start:
{
uint8_t v___x_4067_; 
v___x_4067_ = lean_is_scalar(v_x_4064_);
if (v___x_4067_ == 0)
{
lean_object* v_ks_4068_; lean_object* v_vs_4069_; lean_object* v___x_4071_; uint8_t v_isShared_4072_; uint8_t v_isSharedCheck_4093_; 
v_ks_4068_ = lean_ctor_get(v_x_4063_, 0);
v_vs_4069_ = lean_ctor_get(v_x_4063_, 1);
v_isSharedCheck_4093_ = !lean_is_exclusive(v_x_4063_);
if (v_isSharedCheck_4093_ == 0)
{
v___x_4071_ = v_x_4063_;
v_isShared_4072_ = v_isSharedCheck_4093_;
goto v_resetjp_4070_;
}
else
{
lean_inc(v_vs_4069_);
lean_inc(v_ks_4068_);
lean_dec(v_x_4063_);
v___x_4071_ = lean_box(0);
v_isShared_4072_ = v_isSharedCheck_4093_;
goto v_resetjp_4070_;
}
v_resetjp_4070_:
{
lean_object* v___x_4073_; uint8_t v___x_4074_; 
v___x_4073_ = lean_array_get_size(v_ks_4068_);
v___x_4074_ = lean_nat_dec_lt(v_x_4064_, v___x_4073_);
if (v___x_4074_ == 0)
{
lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4078_; 
lean_dec(v_x_4064_);
v___x_4075_ = lean_array_push(v_ks_4068_, v_x_4065_);
v___x_4076_ = lean_array_push(v_vs_4069_, v_x_4066_);
if (v_isShared_4072_ == 0)
{
lean_ctor_set(v___x_4071_, 1, v___x_4076_);
lean_ctor_set(v___x_4071_, 0, v___x_4075_);
v___x_4078_ = v___x_4071_;
goto v_reusejp_4077_;
}
else
{
lean_object* v_reuseFailAlloc_4079_; 
v_reuseFailAlloc_4079_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4079_, 0, v___x_4075_);
lean_ctor_set(v_reuseFailAlloc_4079_, 1, v___x_4076_);
v___x_4078_ = v_reuseFailAlloc_4079_;
goto v_reusejp_4077_;
}
v_reusejp_4077_:
{
return v___x_4078_;
}
}
else
{
lean_object* v_k_x27_4080_; uint8_t v___x_4081_; 
v_k_x27_4080_ = lean_array_fget_borrowed(v_ks_4068_, v_x_4064_);
v___x_4081_ = l_Lean_instBEqMVarId_beq(v_x_4065_, v_k_x27_4080_);
if (v___x_4081_ == 0)
{
lean_object* v___x_4083_; 
if (v_isShared_4072_ == 0)
{
v___x_4083_ = v___x_4071_;
goto v_reusejp_4082_;
}
else
{
lean_object* v_reuseFailAlloc_4087_; 
v_reuseFailAlloc_4087_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4087_, 0, v_ks_4068_);
lean_ctor_set(v_reuseFailAlloc_4087_, 1, v_vs_4069_);
v___x_4083_ = v_reuseFailAlloc_4087_;
goto v_reusejp_4082_;
}
v_reusejp_4082_:
{
lean_object* v___x_4084_; lean_object* v___x_4085_; 
v___x_4084_ = lean_unsigned_to_nat(1u);
v___x_4085_ = lean_nat_add(v_x_4064_, v___x_4084_);
lean_dec(v_x_4064_);
v_x_4063_ = v___x_4083_;
v_x_4064_ = v___x_4085_;
goto _start;
}
}
else
{
lean_object* v___x_4088_; lean_object* v___x_4089_; lean_object* v___x_4091_; 
v___x_4088_ = lean_array_fset(v_ks_4068_, v_x_4064_, v_x_4065_);
v___x_4089_ = lean_array_fset(v_vs_4069_, v_x_4064_, v_x_4066_);
lean_dec(v_x_4064_);
if (v_isShared_4072_ == 0)
{
lean_ctor_set(v___x_4071_, 1, v___x_4089_);
lean_ctor_set(v___x_4071_, 0, v___x_4088_);
v___x_4091_ = v___x_4071_;
goto v_reusejp_4090_;
}
else
{
lean_object* v_reuseFailAlloc_4092_; 
v_reuseFailAlloc_4092_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4092_, 0, v___x_4088_);
lean_ctor_set(v_reuseFailAlloc_4092_, 1, v___x_4089_);
v___x_4091_ = v_reuseFailAlloc_4092_;
goto v_reusejp_4090_;
}
v_reusejp_4090_:
{
return v___x_4091_;
}
}
}
}
}
else
{
size_t v___x_4094_; lean_object* v___x_4095_; 
v___x_4094_ = lean_usize_of_nat(v_x_4064_);
lean_dec(v_x_4064_);
v___x_4095_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg___usize(v_x_4063_, v___x_4094_, v_x_4065_, v_x_4066_);
return v___x_4095_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg___usize___boxed(lean_object* v_x_4096_, lean_object* v_x_4097_, lean_object* v_x_4098_, lean_object* v_x_4099_){
_start:
{
size_t v_x_7791__boxed_4100_; lean_object* v_res_4101_; 
v_x_7791__boxed_4100_ = lean_unbox_usize(v_x_4097_);
lean_dec(v_x_4097_);
v_res_4101_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg___usize(v_x_4096_, v_x_7791__boxed_4100_, v_x_4098_, v_x_4099_);
return v_res_4101_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11___redArg(lean_object* v_n_4102_, lean_object* v_k_4103_, lean_object* v_v_4104_){
_start:
{
lean_object* v___x_4105_; lean_object* v___x_4106_; 
v___x_4105_ = lean_unsigned_to_nat(0u);
v___x_4106_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg(v_n_4102_, v___x_4105_, v_k_4103_, v_v_4104_);
return v___x_4106_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___closed__0(void){
_start:
{
lean_object* v___x_4107_; 
v___x_4107_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_4107_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg(size_t v_depth_4108_, lean_object* v_keys_4109_, lean_object* v_vals_4110_, lean_object* v_i_4111_, lean_object* v_entries_4112_){
_start:
{
uint8_t v___x_4113_; 
v___x_4113_ = lean_is_scalar(v_i_4111_);
if (v___x_4113_ == 0)
{
lean_object* v___x_4114_; uint8_t v___x_4115_; 
v___x_4114_ = lean_array_get_size(v_keys_4109_);
v___x_4115_ = lean_nat_dec_lt(v_i_4111_, v___x_4114_);
if (v___x_4115_ == 0)
{
lean_dec(v_i_4111_);
return v_entries_4112_;
}
else
{
lean_object* v_k_4116_; lean_object* v_v_4117_; uint64_t v___x_4118_; size_t v_h_4119_; size_t v___x_4120_; lean_object* v___x_4121_; size_t v___x_4122_; size_t v___x_4123_; size_t v___x_4124_; size_t v_h_4125_; lean_object* v___x_4126_; lean_object* v___x_4127_; 
v_k_4116_ = lean_array_fget_borrowed(v_keys_4109_, v_i_4111_);
v_v_4117_ = lean_array_fget_borrowed(v_vals_4110_, v_i_4111_);
v___x_4118_ = l_Lean_instHashableMVarId_hash(v_k_4116_);
v_h_4119_ = lean_uint64_to_usize(v___x_4118_);
v___x_4120_ = ((size_t)5ULL);
v___x_4121_ = lean_unsigned_to_nat(1u);
v___x_4122_ = ((size_t)1ULL);
v___x_4123_ = lean_usize_sub(v_depth_4108_, v___x_4122_);
v___x_4124_ = lean_usize_mul(v___x_4120_, v___x_4123_);
v_h_4125_ = lean_usize_shift_right(v_h_4119_, v___x_4124_);
v___x_4126_ = lean_nat_add(v_i_4111_, v___x_4121_);
lean_dec(v_i_4111_);
lean_inc(v_v_4117_);
lean_inc(v_k_4116_);
v___x_4127_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(v_entries_4112_, v_h_4125_, v_depth_4108_, v_k_4116_, v_v_4117_);
v_i_4111_ = v___x_4126_;
v_entries_4112_ = v___x_4127_;
goto _start;
}
}
else
{
size_t v___x_4129_; lean_object* v___x_4130_; 
v___x_4129_ = lean_usize_of_nat(v_i_4111_);
lean_dec(v_i_4111_);
v___x_4130_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___usize(v_depth_4108_, v_keys_4109_, v_vals_4110_, v___x_4129_, v_entries_4112_);
return v___x_4130_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(lean_object* v_x_4131_, size_t v_x_4132_, size_t v_x_4133_, lean_object* v_x_4134_, lean_object* v_x_4135_){
_start:
{
if (lean_obj_tag(v_x_4131_) == 0)
{
lean_object* v_es_4136_; size_t v___x_4137_; size_t v___x_4138_; lean_object* v_j_4139_; lean_object* v___x_4140_; uint8_t v___x_4141_; 
v_es_4136_ = lean_ctor_get(v_x_4131_, 0);
v___x_4137_ = ((size_t)31ULL);
v___x_4138_ = lean_usize_land(v_x_4132_, v___x_4137_);
v_j_4139_ = lean_usize_to_nat(v___x_4138_);
v___x_4140_ = lean_array_get_size(v_es_4136_);
v___x_4141_ = lean_nat_dec_lt(v_j_4139_, v___x_4140_);
lean_dec(v_j_4139_);
if (v___x_4141_ == 0)
{
lean_dec(v_x_4135_);
lean_dec(v_x_4134_);
return v_x_4131_;
}
else
{
lean_object* v___x_4143_; uint8_t v_isShared_4144_; uint8_t v_isSharedCheck_4180_; 
lean_inc_ref(v_es_4136_);
v_isSharedCheck_4180_ = !lean_is_exclusive(v_x_4131_);
if (v_isSharedCheck_4180_ == 0)
{
lean_object* v_unused_4181_; 
v_unused_4181_ = lean_ctor_get(v_x_4131_, 0);
lean_dec(v_unused_4181_);
v___x_4143_ = v_x_4131_;
v_isShared_4144_ = v_isSharedCheck_4180_;
goto v_resetjp_4142_;
}
else
{
lean_dec(v_x_4131_);
v___x_4143_ = lean_box(0);
v_isShared_4144_ = v_isSharedCheck_4180_;
goto v_resetjp_4142_;
}
v_resetjp_4142_:
{
lean_object* v_v_4145_; lean_object* v___x_4146_; lean_object* v_xs_x27_4147_; lean_object* v___y_4149_; 
v_v_4145_ = lean_array_uget(v_es_4136_, v___x_4138_);
v___x_4146_ = lean_box(0);
v_xs_x27_4147_ = lean_array_uset(v_es_4136_, v___x_4138_, v___x_4146_);
switch(lean_obj_tag(v_v_4145_))
{
case 0:
{
lean_object* v_key_4154_; lean_object* v_val_4155_; lean_object* v___x_4157_; uint8_t v_isShared_4158_; uint8_t v_isSharedCheck_4165_; 
v_key_4154_ = lean_ctor_get(v_v_4145_, 0);
v_val_4155_ = lean_ctor_get(v_v_4145_, 1);
v_isSharedCheck_4165_ = !lean_is_exclusive(v_v_4145_);
if (v_isSharedCheck_4165_ == 0)
{
v___x_4157_ = v_v_4145_;
v_isShared_4158_ = v_isSharedCheck_4165_;
goto v_resetjp_4156_;
}
else
{
lean_inc(v_val_4155_);
lean_inc(v_key_4154_);
lean_dec(v_v_4145_);
v___x_4157_ = lean_box(0);
v_isShared_4158_ = v_isSharedCheck_4165_;
goto v_resetjp_4156_;
}
v_resetjp_4156_:
{
uint8_t v___x_4159_; 
v___x_4159_ = l_Lean_instBEqMVarId_beq(v_x_4134_, v_key_4154_);
if (v___x_4159_ == 0)
{
lean_object* v___x_4160_; lean_object* v___x_4161_; 
lean_del_object(v___x_4157_);
v___x_4160_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_4154_, v_val_4155_, v_x_4134_, v_x_4135_);
v___x_4161_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4161_, 0, v___x_4160_);
v___y_4149_ = v___x_4161_;
goto v___jp_4148_;
}
else
{
lean_object* v___x_4163_; 
lean_dec(v_val_4155_);
lean_dec(v_key_4154_);
if (v_isShared_4158_ == 0)
{
lean_ctor_set(v___x_4157_, 1, v_x_4135_);
lean_ctor_set(v___x_4157_, 0, v_x_4134_);
v___x_4163_ = v___x_4157_;
goto v_reusejp_4162_;
}
else
{
lean_object* v_reuseFailAlloc_4164_; 
v_reuseFailAlloc_4164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4164_, 0, v_x_4134_);
lean_ctor_set(v_reuseFailAlloc_4164_, 1, v_x_4135_);
v___x_4163_ = v_reuseFailAlloc_4164_;
goto v_reusejp_4162_;
}
v_reusejp_4162_:
{
v___y_4149_ = v___x_4163_;
goto v___jp_4148_;
}
}
}
}
case 1:
{
lean_object* v_node_4166_; lean_object* v___x_4168_; uint8_t v_isShared_4169_; uint8_t v_isSharedCheck_4178_; 
v_node_4166_ = lean_ctor_get(v_v_4145_, 0);
v_isSharedCheck_4178_ = !lean_is_exclusive(v_v_4145_);
if (v_isSharedCheck_4178_ == 0)
{
v___x_4168_ = v_v_4145_;
v_isShared_4169_ = v_isSharedCheck_4178_;
goto v_resetjp_4167_;
}
else
{
lean_inc(v_node_4166_);
lean_dec(v_v_4145_);
v___x_4168_ = lean_box(0);
v_isShared_4169_ = v_isSharedCheck_4178_;
goto v_resetjp_4167_;
}
v_resetjp_4167_:
{
size_t v___x_4170_; size_t v___x_4171_; size_t v___x_4172_; size_t v___x_4173_; lean_object* v___x_4174_; lean_object* v___x_4176_; 
v___x_4170_ = ((size_t)5ULL);
v___x_4171_ = lean_usize_shift_right(v_x_4132_, v___x_4170_);
v___x_4172_ = ((size_t)1ULL);
v___x_4173_ = lean_usize_add(v_x_4133_, v___x_4172_);
v___x_4174_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(v_node_4166_, v___x_4171_, v___x_4173_, v_x_4134_, v_x_4135_);
if (v_isShared_4169_ == 0)
{
lean_ctor_set(v___x_4168_, 0, v___x_4174_);
v___x_4176_ = v___x_4168_;
goto v_reusejp_4175_;
}
else
{
lean_object* v_reuseFailAlloc_4177_; 
v_reuseFailAlloc_4177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4177_, 0, v___x_4174_);
v___x_4176_ = v_reuseFailAlloc_4177_;
goto v_reusejp_4175_;
}
v_reusejp_4175_:
{
v___y_4149_ = v___x_4176_;
goto v___jp_4148_;
}
}
}
default: 
{
lean_object* v___x_4179_; 
v___x_4179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4179_, 0, v_x_4134_);
lean_ctor_set(v___x_4179_, 1, v_x_4135_);
v___y_4149_ = v___x_4179_;
goto v___jp_4148_;
}
}
v___jp_4148_:
{
lean_object* v___x_4150_; lean_object* v___x_4152_; 
v___x_4150_ = lean_array_uset(v_xs_x27_4147_, v___x_4138_, v___y_4149_);
if (v_isShared_4144_ == 0)
{
lean_ctor_set(v___x_4143_, 0, v___x_4150_);
v___x_4152_ = v___x_4143_;
goto v_reusejp_4151_;
}
else
{
lean_object* v_reuseFailAlloc_4153_; 
v_reuseFailAlloc_4153_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4153_, 0, v___x_4150_);
v___x_4152_ = v_reuseFailAlloc_4153_;
goto v_reusejp_4151_;
}
v_reusejp_4151_:
{
return v___x_4152_;
}
}
}
}
}
else
{
lean_object* v_ks_4182_; lean_object* v_vs_4183_; lean_object* v___x_4185_; uint8_t v_isShared_4186_; uint8_t v_isSharedCheck_4201_; 
v_ks_4182_ = lean_ctor_get(v_x_4131_, 0);
v_vs_4183_ = lean_ctor_get(v_x_4131_, 1);
v_isSharedCheck_4201_ = !lean_is_exclusive(v_x_4131_);
if (v_isSharedCheck_4201_ == 0)
{
v___x_4185_ = v_x_4131_;
v_isShared_4186_ = v_isSharedCheck_4201_;
goto v_resetjp_4184_;
}
else
{
lean_inc(v_vs_4183_);
lean_inc(v_ks_4182_);
lean_dec(v_x_4131_);
v___x_4185_ = lean_box(0);
v_isShared_4186_ = v_isSharedCheck_4201_;
goto v_resetjp_4184_;
}
v_resetjp_4184_:
{
lean_object* v___x_4188_; 
if (v_isShared_4186_ == 0)
{
v___x_4188_ = v___x_4185_;
goto v_reusejp_4187_;
}
else
{
lean_object* v_reuseFailAlloc_4200_; 
v_reuseFailAlloc_4200_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4200_, 0, v_ks_4182_);
lean_ctor_set(v_reuseFailAlloc_4200_, 1, v_vs_4183_);
v___x_4188_ = v_reuseFailAlloc_4200_;
goto v_reusejp_4187_;
}
v_reusejp_4187_:
{
lean_object* v_newNode_4189_; size_t v___x_4190_; uint8_t v___x_4191_; 
v_newNode_4189_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11___redArg(v___x_4188_, v_x_4134_, v_x_4135_);
v___x_4190_ = ((size_t)7ULL);
v___x_4191_ = lean_usize_dec_le(v___x_4190_, v_x_4133_);
if (v___x_4191_ == 0)
{
lean_object* v___x_4192_; lean_object* v___x_4193_; uint8_t v___x_4194_; 
v___x_4192_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_4189_);
v___x_4193_ = lean_unsigned_to_nat(4u);
v___x_4194_ = lean_nat_dec_lt(v___x_4192_, v___x_4193_);
lean_dec(v___x_4192_);
if (v___x_4194_ == 0)
{
lean_object* v_ks_4195_; lean_object* v_vs_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4199_; 
v_ks_4195_ = lean_ctor_get(v_newNode_4189_, 0);
lean_inc_ref(v_ks_4195_);
v_vs_4196_ = lean_ctor_get(v_newNode_4189_, 1);
lean_inc_ref(v_vs_4196_);
lean_dec_ref(v_newNode_4189_);
v___x_4197_ = lean_unsigned_to_nat(0u);
v___x_4198_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___closed__0);
v___x_4199_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg(v_x_4133_, v_ks_4195_, v_vs_4196_, v___x_4197_, v___x_4198_);
lean_dec_ref(v_vs_4196_);
lean_dec_ref(v_ks_4195_);
return v___x_4199_;
}
else
{
return v_newNode_4189_;
}
}
else
{
return v_newNode_4189_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___usize(size_t v_depth_4202_, lean_object* v_keys_4203_, lean_object* v_vals_4204_, size_t v_i_4205_, lean_object* v_entries_4206_){
_start:
{
size_t v___x_4207_; uint8_t v___x_4208_; 
v___x_4207_ = lean_array_size(v_keys_4203_);
v___x_4208_ = lean_usize_dec_lt(v_i_4205_, v___x_4207_);
if (v___x_4208_ == 0)
{
return v_entries_4206_;
}
else
{
lean_object* v_k_4209_; lean_object* v_v_4210_; uint64_t v___x_4211_; size_t v_h_4212_; size_t v___x_4213_; size_t v___x_4214_; size_t v___x_4215_; size_t v___x_4216_; size_t v_h_4217_; lean_object* v___x_4218_; size_t v___x_4219_; 
v_k_4209_ = lean_array_uget_borrowed(v_keys_4203_, v_i_4205_);
v_v_4210_ = lean_array_uget_borrowed(v_vals_4204_, v_i_4205_);
v___x_4211_ = l_Lean_instHashableMVarId_hash(v_k_4209_);
v_h_4212_ = lean_uint64_to_usize(v___x_4211_);
v___x_4213_ = ((size_t)5ULL);
v___x_4214_ = ((size_t)1ULL);
v___x_4215_ = lean_usize_sub(v_depth_4202_, v___x_4214_);
v___x_4216_ = lean_usize_mul(v___x_4213_, v___x_4215_);
v_h_4217_ = lean_usize_shift_right(v_h_4212_, v___x_4216_);
lean_inc(v_v_4210_);
lean_inc(v_k_4209_);
v___x_4218_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(v_entries_4206_, v_h_4217_, v_depth_4202_, v_k_4209_, v_v_4210_);
v___x_4219_ = lean_usize_add(v_i_4205_, v___x_4214_);
v_i_4205_ = v___x_4219_;
v_entries_4206_ = v___x_4218_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___usize___boxed(lean_object* v_depth_4221_, lean_object* v_keys_4222_, lean_object* v_vals_4223_, lean_object* v_i_4224_, lean_object* v_entries_4225_){
_start:
{
size_t v_depth_boxed_4226_; size_t v_i_boxed_4227_; lean_object* v_res_4228_; 
v_depth_boxed_4226_ = lean_unbox_usize(v_depth_4221_);
lean_dec(v_depth_4221_);
v_i_boxed_4227_ = lean_unbox_usize(v_i_4224_);
lean_dec(v_i_4224_);
v_res_4228_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___usize(v_depth_boxed_4226_, v_keys_4222_, v_vals_4223_, v_i_boxed_4227_, v_entries_4225_);
lean_dec_ref(v_vals_4223_);
lean_dec_ref(v_keys_4222_);
return v_res_4228_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg___boxed(lean_object* v_depth_4229_, lean_object* v_keys_4230_, lean_object* v_vals_4231_, lean_object* v_i_4232_, lean_object* v_entries_4233_){
_start:
{
size_t v_depth_boxed_4234_; lean_object* v_res_4235_; 
v_depth_boxed_4234_ = lean_unbox_usize(v_depth_4229_);
lean_dec(v_depth_4229_);
v_res_4235_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg(v_depth_boxed_4234_, v_keys_4230_, v_vals_4231_, v_i_4232_, v_entries_4233_);
lean_dec_ref(v_vals_4231_);
lean_dec_ref(v_keys_4230_);
return v_res_4235_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg___boxed(lean_object* v_x_4236_, lean_object* v_x_4237_, lean_object* v_x_4238_, lean_object* v_x_4239_, lean_object* v_x_4240_){
_start:
{
size_t v_x_7978__boxed_4241_; size_t v_x_7979__boxed_4242_; lean_object* v_res_4243_; 
v_x_7978__boxed_4241_ = lean_unbox_usize(v_x_4237_);
lean_dec(v_x_4237_);
v_x_7979__boxed_4242_ = lean_unbox_usize(v_x_4238_);
lean_dec(v_x_4238_);
v_res_4243_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(v_x_4236_, v_x_7978__boxed_4241_, v_x_7979__boxed_4242_, v_x_4239_, v_x_4240_);
return v_res_4243_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3___redArg(lean_object* v_x_4244_, lean_object* v_x_4245_, lean_object* v_x_4246_){
_start:
{
uint64_t v___x_4247_; size_t v___x_4248_; size_t v___x_4249_; lean_object* v___x_4250_; 
v___x_4247_ = l_Lean_instHashableMVarId_hash(v_x_4245_);
v___x_4248_ = lean_uint64_to_usize(v___x_4247_);
v___x_4249_ = ((size_t)1ULL);
v___x_4250_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(v_x_4244_, v___x_4248_, v___x_4249_, v_x_4245_, v_x_4246_);
return v___x_4250_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___redArg(lean_object* v_mvarId_4251_, lean_object* v_val_4252_, lean_object* v___y_4253_){
_start:
{
lean_object* v___x_4255_; lean_object* v_mctx_4256_; lean_object* v_cache_4257_; lean_object* v_zetaDeltaFVarIds_4258_; lean_object* v_postponed_4259_; lean_object* v_diag_4260_; lean_object* v___x_4262_; uint8_t v_isShared_4263_; uint8_t v_isSharedCheck_4289_; 
v___x_4255_ = lean_st_ref_take(v___y_4253_);
v_mctx_4256_ = lean_ctor_get(v___x_4255_, 0);
v_cache_4257_ = lean_ctor_get(v___x_4255_, 1);
v_zetaDeltaFVarIds_4258_ = lean_ctor_get(v___x_4255_, 2);
v_postponed_4259_ = lean_ctor_get(v___x_4255_, 3);
v_diag_4260_ = lean_ctor_get(v___x_4255_, 4);
v_isSharedCheck_4289_ = !lean_is_exclusive(v___x_4255_);
if (v_isSharedCheck_4289_ == 0)
{
v___x_4262_ = v___x_4255_;
v_isShared_4263_ = v_isSharedCheck_4289_;
goto v_resetjp_4261_;
}
else
{
lean_inc(v_diag_4260_);
lean_inc(v_postponed_4259_);
lean_inc(v_zetaDeltaFVarIds_4258_);
lean_inc(v_cache_4257_);
lean_inc(v_mctx_4256_);
lean_dec(v___x_4255_);
v___x_4262_ = lean_box(0);
v_isShared_4263_ = v_isSharedCheck_4289_;
goto v_resetjp_4261_;
}
v_resetjp_4261_:
{
lean_object* v_depth_4264_; lean_object* v_levelAssignDepth_4265_; lean_object* v_lmvarCounter_4266_; lean_object* v_mvarCounter_4267_; lean_object* v_lDecls_4268_; lean_object* v_decls_4269_; lean_object* v_userNames_4270_; lean_object* v_lAssignment_4271_; lean_object* v_eAssignment_4272_; lean_object* v_dAssignment_4273_; lean_object* v_instanceTypedMVars_4274_; lean_object* v___x_4276_; uint8_t v_isShared_4277_; uint8_t v_isSharedCheck_4288_; 
v_depth_4264_ = lean_ctor_get(v_mctx_4256_, 0);
v_levelAssignDepth_4265_ = lean_ctor_get(v_mctx_4256_, 1);
v_lmvarCounter_4266_ = lean_ctor_get(v_mctx_4256_, 2);
v_mvarCounter_4267_ = lean_ctor_get(v_mctx_4256_, 3);
v_lDecls_4268_ = lean_ctor_get(v_mctx_4256_, 4);
v_decls_4269_ = lean_ctor_get(v_mctx_4256_, 5);
v_userNames_4270_ = lean_ctor_get(v_mctx_4256_, 6);
v_lAssignment_4271_ = lean_ctor_get(v_mctx_4256_, 7);
v_eAssignment_4272_ = lean_ctor_get(v_mctx_4256_, 8);
v_dAssignment_4273_ = lean_ctor_get(v_mctx_4256_, 9);
v_instanceTypedMVars_4274_ = lean_ctor_get(v_mctx_4256_, 10);
v_isSharedCheck_4288_ = !lean_is_exclusive(v_mctx_4256_);
if (v_isSharedCheck_4288_ == 0)
{
v___x_4276_ = v_mctx_4256_;
v_isShared_4277_ = v_isSharedCheck_4288_;
goto v_resetjp_4275_;
}
else
{
lean_inc(v_instanceTypedMVars_4274_);
lean_inc(v_dAssignment_4273_);
lean_inc(v_eAssignment_4272_);
lean_inc(v_lAssignment_4271_);
lean_inc(v_userNames_4270_);
lean_inc(v_decls_4269_);
lean_inc(v_lDecls_4268_);
lean_inc(v_mvarCounter_4267_);
lean_inc(v_lmvarCounter_4266_);
lean_inc(v_levelAssignDepth_4265_);
lean_inc(v_depth_4264_);
lean_dec(v_mctx_4256_);
v___x_4276_ = lean_box(0);
v_isShared_4277_ = v_isSharedCheck_4288_;
goto v_resetjp_4275_;
}
v_resetjp_4275_:
{
lean_object* v___x_4278_; lean_object* v___x_4279_; lean_object* v___x_4281_; 
v___x_4278_ = lean_box(0);
v___x_4279_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3___redArg(v_eAssignment_4272_, v_mvarId_4251_, v_val_4252_);
if (v_isShared_4277_ == 0)
{
lean_ctor_set(v___x_4276_, 8, v___x_4279_);
v___x_4281_ = v___x_4276_;
goto v_reusejp_4280_;
}
else
{
lean_object* v_reuseFailAlloc_4287_; 
v_reuseFailAlloc_4287_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v_reuseFailAlloc_4287_, 0, v_depth_4264_);
lean_ctor_set(v_reuseFailAlloc_4287_, 1, v_levelAssignDepth_4265_);
lean_ctor_set(v_reuseFailAlloc_4287_, 2, v_lmvarCounter_4266_);
lean_ctor_set(v_reuseFailAlloc_4287_, 3, v_mvarCounter_4267_);
lean_ctor_set(v_reuseFailAlloc_4287_, 4, v_lDecls_4268_);
lean_ctor_set(v_reuseFailAlloc_4287_, 5, v_decls_4269_);
lean_ctor_set(v_reuseFailAlloc_4287_, 6, v_userNames_4270_);
lean_ctor_set(v_reuseFailAlloc_4287_, 7, v_lAssignment_4271_);
lean_ctor_set(v_reuseFailAlloc_4287_, 8, v___x_4279_);
lean_ctor_set(v_reuseFailAlloc_4287_, 9, v_dAssignment_4273_);
lean_ctor_set(v_reuseFailAlloc_4287_, 10, v_instanceTypedMVars_4274_);
v___x_4281_ = v_reuseFailAlloc_4287_;
goto v_reusejp_4280_;
}
v_reusejp_4280_:
{
lean_object* v___x_4283_; 
if (v_isShared_4263_ == 0)
{
lean_ctor_set(v___x_4262_, 0, v___x_4281_);
v___x_4283_ = v___x_4262_;
goto v_reusejp_4282_;
}
else
{
lean_object* v_reuseFailAlloc_4286_; 
v_reuseFailAlloc_4286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4286_, 0, v___x_4281_);
lean_ctor_set(v_reuseFailAlloc_4286_, 1, v_cache_4257_);
lean_ctor_set(v_reuseFailAlloc_4286_, 2, v_zetaDeltaFVarIds_4258_);
lean_ctor_set(v_reuseFailAlloc_4286_, 3, v_postponed_4259_);
lean_ctor_set(v_reuseFailAlloc_4286_, 4, v_diag_4260_);
v___x_4283_ = v_reuseFailAlloc_4286_;
goto v_reusejp_4282_;
}
v_reusejp_4282_:
{
lean_object* v___x_4284_; lean_object* v___x_4285_; 
v___x_4284_ = lean_st_ref_put(v___y_4253_, v___x_4283_);
v___x_4285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4285_, 0, v___x_4278_);
return v___x_4285_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___redArg___boxed(lean_object* v_mvarId_4290_, lean_object* v_val_4291_, lean_object* v___y_4292_, lean_object* v___y_4293_){
_start:
{
lean_object* v_res_4294_; 
v_res_4294_ = l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___redArg(v_mvarId_4290_, v_val_4291_, v___y_4292_);
lean_dec(v___y_4292_);
return v_res_4294_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets___lam__0(lean_object* v_mvar_4297_, uint8_t v_elimTrivial_4298_, lean_object* v___y_4299_, lean_object* v___y_4300_, lean_object* v___y_4301_, lean_object* v___y_4302_){
_start:
{
lean_object* v_lctx_4304_; lean_object* v___x_4305_; 
v_lctx_4304_ = lean_ctor_get(v___y_4299_, 2);
lean_inc(v_mvar_4297_);
v___x_4305_ = l_Lean_MVarId_getType(v_mvar_4297_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
if (lean_obj_tag(v___x_4305_) == 0)
{
lean_object* v_a_4306_; lean_object* v___x_4307_; lean_object* v___x_4308_; 
v_a_4306_ = lean_ctor_get(v___x_4305_, 0);
lean_inc(v_a_4306_);
lean_dec_ref_known(v___x_4305_, 1);
v___x_4307_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_Elab_Tactic_Do_countUsesLCtx_spec__0_spec__0_spec__2___closed__0));
v___x_4308_ = l_Lean_Elab_Tactic_Do_countUses(v_a_4306_, v___x_4307_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
if (lean_obj_tag(v___x_4308_) == 0)
{
lean_object* v_a_4309_; lean_object* v_fst_4310_; lean_object* v_snd_4311_; lean_object* v___x_4312_; 
v_a_4309_ = lean_ctor_get(v___x_4308_, 0);
lean_inc(v_a_4309_);
lean_dec_ref_known(v___x_4308_, 1);
v_fst_4310_ = lean_ctor_get(v_a_4309_, 0);
lean_inc(v_fst_4310_);
v_snd_4311_ = lean_ctor_get(v_a_4309_, 1);
lean_inc(v_snd_4311_);
lean_dec(v_a_4309_);
lean_inc_ref(v_lctx_4304_);
v___x_4312_ = l_Lean_Elab_Tactic_Do_countUsesLCtx(v_lctx_4304_, v_snd_4311_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
if (lean_obj_tag(v___x_4312_) == 0)
{
lean_object* v_a_4313_; lean_object* v___x_4314_; lean_object* v_decls_4315_; lean_object* v___x_4316_; 
v_a_4313_ = lean_ctor_get(v___x_4312_, 0);
lean_inc(v_a_4313_);
lean_dec_ref_known(v___x_4312_, 1);
v___x_4314_ = ((lean_object*)(l_Lean_Elab_Tactic_Do_elimLets___lam__0___closed__0));
v_decls_4315_ = lean_ctor_get(v_a_4313_, 1);
lean_inc_ref(v_decls_4315_);
lean_dec(v_a_4313_);
v___x_4316_ = l_Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0(v_elimTrivial_4298_, v_decls_4315_, v___x_4314_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
lean_dec_ref(v_decls_4315_);
if (lean_obj_tag(v___x_4316_) == 0)
{
lean_object* v_a_4317_; lean_object* v_fst_4318_; lean_object* v_snd_4319_; lean_object* v___x_4320_; lean_object* v___x_4321_; 
v_a_4317_ = lean_ctor_get(v___x_4316_, 0);
lean_inc(v_a_4317_);
lean_dec_ref_known(v___x_4316_, 1);
v_fst_4318_ = lean_ctor_get(v_a_4317_, 0);
lean_inc(v_fst_4318_);
v_snd_4319_ = lean_ctor_get(v_a_4317_, 1);
lean_inc(v_snd_4319_);
lean_dec(v_a_4317_);
v___x_4320_ = l_Lean_Expr_replaceFVars(v_fst_4310_, v_fst_4318_, v_snd_4319_);
lean_dec(v_snd_4319_);
lean_dec(v_fst_4310_);
v___x_4321_ = l_Lean_Elab_Tactic_Do_elimLetsCore(v___x_4320_, v_elimTrivial_4298_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
if (lean_obj_tag(v___x_4321_) == 0)
{
lean_object* v_a_4322_; lean_object* v___x_4323_; 
v_a_4322_ = lean_ctor_get(v___x_4321_, 0);
lean_inc(v_a_4322_);
lean_dec_ref_known(v___x_4321_, 1);
lean_inc(v_mvar_4297_);
v___x_4323_ = l_Lean_MVarId_getTag(v_mvar_4297_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
if (lean_obj_tag(v___x_4323_) == 0)
{
lean_object* v_a_4324_; lean_object* v___x_4325_; 
v_a_4324_ = lean_ctor_get(v___x_4323_, 0);
lean_inc(v_a_4324_);
lean_dec_ref_known(v___x_4323_, 1);
v___x_4325_ = l_Lean_Meta_mkFreshExprSyntheticOpaqueMVar(v_a_4322_, v_a_4324_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
if (lean_obj_tag(v___x_4325_) == 0)
{
lean_object* v_a_4326_; lean_object* v___x_4327_; lean_object* v___x_4328_; size_t v_sz_4329_; size_t v___x_4330_; lean_object* v___x_4331_; 
v_a_4326_ = lean_ctor_get(v___x_4325_, 0);
lean_inc_n(v_a_4326_, 2);
lean_dec_ref_known(v___x_4325_, 1);
v___x_4327_ = l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___redArg(v_mvar_4297_, v_a_4326_, v___y_4300_);
lean_dec_ref(v___x_4327_);
v___x_4328_ = l_Lean_Expr_mvarId_x21(v_a_4326_);
lean_dec(v_a_4326_);
v_sz_4329_ = lean_array_size(v_fst_4318_);
v___x_4330_ = ((size_t)0ULL);
v___x_4331_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_Tactic_Do_elimLets_spec__2(v_fst_4318_, v_sz_4329_, v___x_4330_, v___x_4328_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_);
lean_dec_ref(v___y_4299_);
lean_dec(v_fst_4318_);
return v___x_4331_;
}
else
{
lean_object* v_a_4332_; lean_object* v___x_4334_; uint8_t v_isShared_4335_; uint8_t v_isSharedCheck_4339_; 
lean_dec(v_fst_4318_);
lean_dec_ref(v___y_4299_);
lean_dec(v_mvar_4297_);
v_a_4332_ = lean_ctor_get(v___x_4325_, 0);
v_isSharedCheck_4339_ = !lean_is_exclusive(v___x_4325_);
if (v_isSharedCheck_4339_ == 0)
{
v___x_4334_ = v___x_4325_;
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
else
{
lean_inc(v_a_4332_);
lean_dec(v___x_4325_);
v___x_4334_ = lean_box(0);
v_isShared_4335_ = v_isSharedCheck_4339_;
goto v_resetjp_4333_;
}
v_resetjp_4333_:
{
lean_object* v___x_4337_; 
if (v_isShared_4335_ == 0)
{
v___x_4337_ = v___x_4334_;
goto v_reusejp_4336_;
}
else
{
lean_object* v_reuseFailAlloc_4338_; 
v_reuseFailAlloc_4338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4338_, 0, v_a_4332_);
v___x_4337_ = v_reuseFailAlloc_4338_;
goto v_reusejp_4336_;
}
v_reusejp_4336_:
{
return v___x_4337_;
}
}
}
}
else
{
lean_object* v_a_4340_; lean_object* v___x_4342_; uint8_t v_isShared_4343_; uint8_t v_isSharedCheck_4347_; 
lean_dec(v_a_4322_);
lean_dec(v_fst_4318_);
lean_dec_ref(v___y_4299_);
lean_dec(v_mvar_4297_);
v_a_4340_ = lean_ctor_get(v___x_4323_, 0);
v_isSharedCheck_4347_ = !lean_is_exclusive(v___x_4323_);
if (v_isSharedCheck_4347_ == 0)
{
v___x_4342_ = v___x_4323_;
v_isShared_4343_ = v_isSharedCheck_4347_;
goto v_resetjp_4341_;
}
else
{
lean_inc(v_a_4340_);
lean_dec(v___x_4323_);
v___x_4342_ = lean_box(0);
v_isShared_4343_ = v_isSharedCheck_4347_;
goto v_resetjp_4341_;
}
v_resetjp_4341_:
{
lean_object* v___x_4345_; 
if (v_isShared_4343_ == 0)
{
v___x_4345_ = v___x_4342_;
goto v_reusejp_4344_;
}
else
{
lean_object* v_reuseFailAlloc_4346_; 
v_reuseFailAlloc_4346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4346_, 0, v_a_4340_);
v___x_4345_ = v_reuseFailAlloc_4346_;
goto v_reusejp_4344_;
}
v_reusejp_4344_:
{
return v___x_4345_;
}
}
}
}
else
{
lean_object* v_a_4348_; lean_object* v___x_4350_; uint8_t v_isShared_4351_; uint8_t v_isSharedCheck_4355_; 
lean_dec(v_fst_4318_);
lean_dec_ref(v___y_4299_);
lean_dec(v_mvar_4297_);
v_a_4348_ = lean_ctor_get(v___x_4321_, 0);
v_isSharedCheck_4355_ = !lean_is_exclusive(v___x_4321_);
if (v_isSharedCheck_4355_ == 0)
{
v___x_4350_ = v___x_4321_;
v_isShared_4351_ = v_isSharedCheck_4355_;
goto v_resetjp_4349_;
}
else
{
lean_inc(v_a_4348_);
lean_dec(v___x_4321_);
v___x_4350_ = lean_box(0);
v_isShared_4351_ = v_isSharedCheck_4355_;
goto v_resetjp_4349_;
}
v_resetjp_4349_:
{
lean_object* v___x_4353_; 
if (v_isShared_4351_ == 0)
{
v___x_4353_ = v___x_4350_;
goto v_reusejp_4352_;
}
else
{
lean_object* v_reuseFailAlloc_4354_; 
v_reuseFailAlloc_4354_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4354_, 0, v_a_4348_);
v___x_4353_ = v_reuseFailAlloc_4354_;
goto v_reusejp_4352_;
}
v_reusejp_4352_:
{
return v___x_4353_;
}
}
}
}
else
{
lean_object* v_a_4356_; lean_object* v___x_4358_; uint8_t v_isShared_4359_; uint8_t v_isSharedCheck_4363_; 
lean_dec(v_fst_4310_);
lean_dec_ref(v___y_4299_);
lean_dec(v_mvar_4297_);
v_a_4356_ = lean_ctor_get(v___x_4316_, 0);
v_isSharedCheck_4363_ = !lean_is_exclusive(v___x_4316_);
if (v_isSharedCheck_4363_ == 0)
{
v___x_4358_ = v___x_4316_;
v_isShared_4359_ = v_isSharedCheck_4363_;
goto v_resetjp_4357_;
}
else
{
lean_inc(v_a_4356_);
lean_dec(v___x_4316_);
v___x_4358_ = lean_box(0);
v_isShared_4359_ = v_isSharedCheck_4363_;
goto v_resetjp_4357_;
}
v_resetjp_4357_:
{
lean_object* v___x_4361_; 
if (v_isShared_4359_ == 0)
{
v___x_4361_ = v___x_4358_;
goto v_reusejp_4360_;
}
else
{
lean_object* v_reuseFailAlloc_4362_; 
v_reuseFailAlloc_4362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4362_, 0, v_a_4356_);
v___x_4361_ = v_reuseFailAlloc_4362_;
goto v_reusejp_4360_;
}
v_reusejp_4360_:
{
return v___x_4361_;
}
}
}
}
else
{
lean_object* v_a_4364_; lean_object* v___x_4366_; uint8_t v_isShared_4367_; uint8_t v_isSharedCheck_4371_; 
lean_dec(v_fst_4310_);
lean_dec_ref(v___y_4299_);
lean_dec(v_mvar_4297_);
v_a_4364_ = lean_ctor_get(v___x_4312_, 0);
v_isSharedCheck_4371_ = !lean_is_exclusive(v___x_4312_);
if (v_isSharedCheck_4371_ == 0)
{
v___x_4366_ = v___x_4312_;
v_isShared_4367_ = v_isSharedCheck_4371_;
goto v_resetjp_4365_;
}
else
{
lean_inc(v_a_4364_);
lean_dec(v___x_4312_);
v___x_4366_ = lean_box(0);
v_isShared_4367_ = v_isSharedCheck_4371_;
goto v_resetjp_4365_;
}
v_resetjp_4365_:
{
lean_object* v___x_4369_; 
if (v_isShared_4367_ == 0)
{
v___x_4369_ = v___x_4366_;
goto v_reusejp_4368_;
}
else
{
lean_object* v_reuseFailAlloc_4370_; 
v_reuseFailAlloc_4370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4370_, 0, v_a_4364_);
v___x_4369_ = v_reuseFailAlloc_4370_;
goto v_reusejp_4368_;
}
v_reusejp_4368_:
{
return v___x_4369_;
}
}
}
}
else
{
lean_object* v_a_4372_; lean_object* v___x_4374_; uint8_t v_isShared_4375_; uint8_t v_isSharedCheck_4379_; 
lean_dec_ref(v___y_4299_);
lean_dec(v_mvar_4297_);
v_a_4372_ = lean_ctor_get(v___x_4308_, 0);
v_isSharedCheck_4379_ = !lean_is_exclusive(v___x_4308_);
if (v_isSharedCheck_4379_ == 0)
{
v___x_4374_ = v___x_4308_;
v_isShared_4375_ = v_isSharedCheck_4379_;
goto v_resetjp_4373_;
}
else
{
lean_inc(v_a_4372_);
lean_dec(v___x_4308_);
v___x_4374_ = lean_box(0);
v_isShared_4375_ = v_isSharedCheck_4379_;
goto v_resetjp_4373_;
}
v_resetjp_4373_:
{
lean_object* v___x_4377_; 
if (v_isShared_4375_ == 0)
{
v___x_4377_ = v___x_4374_;
goto v_reusejp_4376_;
}
else
{
lean_object* v_reuseFailAlloc_4378_; 
v_reuseFailAlloc_4378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4378_, 0, v_a_4372_);
v___x_4377_ = v_reuseFailAlloc_4378_;
goto v_reusejp_4376_;
}
v_reusejp_4376_:
{
return v___x_4377_;
}
}
}
}
else
{
lean_object* v_a_4380_; lean_object* v___x_4382_; uint8_t v_isShared_4383_; uint8_t v_isSharedCheck_4387_; 
lean_dec_ref(v___y_4299_);
lean_dec(v_mvar_4297_);
v_a_4380_ = lean_ctor_get(v___x_4305_, 0);
v_isSharedCheck_4387_ = !lean_is_exclusive(v___x_4305_);
if (v_isSharedCheck_4387_ == 0)
{
v___x_4382_ = v___x_4305_;
v_isShared_4383_ = v_isSharedCheck_4387_;
goto v_resetjp_4381_;
}
else
{
lean_inc(v_a_4380_);
lean_dec(v___x_4305_);
v___x_4382_ = lean_box(0);
v_isShared_4383_ = v_isSharedCheck_4387_;
goto v_resetjp_4381_;
}
v_resetjp_4381_:
{
lean_object* v___x_4385_; 
if (v_isShared_4383_ == 0)
{
v___x_4385_ = v___x_4382_;
goto v_reusejp_4384_;
}
else
{
lean_object* v_reuseFailAlloc_4386_; 
v_reuseFailAlloc_4386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4386_, 0, v_a_4380_);
v___x_4385_ = v_reuseFailAlloc_4386_;
goto v_reusejp_4384_;
}
v_reusejp_4384_:
{
return v___x_4385_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets___lam__0___boxed(lean_object* v_mvar_4388_, lean_object* v_elimTrivial_4389_, lean_object* v___y_4390_, lean_object* v___y_4391_, lean_object* v___y_4392_, lean_object* v___y_4393_, lean_object* v___y_4394_){
_start:
{
uint8_t v_elimTrivial_boxed_4395_; lean_object* v_res_4396_; 
v_elimTrivial_boxed_4395_ = lean_unbox(v_elimTrivial_4389_);
v_res_4396_ = l_Lean_Elab_Tactic_Do_elimLets___lam__0(v_mvar_4388_, v_elimTrivial_boxed_4395_, v___y_4390_, v___y_4391_, v___y_4392_, v___y_4393_);
lean_dec(v___y_4393_);
lean_dec_ref(v___y_4392_);
lean_dec(v___y_4391_);
return v_res_4396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets(lean_object* v_mvar_4397_, uint8_t v_elimTrivial_4398_, lean_object* v_a_4399_, lean_object* v_a_4400_, lean_object* v_a_4401_, lean_object* v_a_4402_){
_start:
{
lean_object* v___x_4404_; lean_object* v___f_4405_; lean_object* v___x_4406_; 
v___x_4404_ = lean_box(v_elimTrivial_4398_);
lean_inc(v_mvar_4397_);
v___f_4405_ = lean_alloc_closure((void*)(l_Lean_Elab_Tactic_Do_elimLets___lam__0___boxed), 7, 2);
lean_closure_set(v___f_4405_, 0, v_mvar_4397_);
lean_closure_set(v___f_4405_, 1, v___x_4404_);
v___x_4406_ = l_Lean_MVarId_withContext___at___00Lean_Elab_Tactic_Do_elimLets_spec__3___redArg(v_mvar_4397_, v___f_4405_, v_a_4399_, v_a_4400_, v_a_4401_, v_a_4402_);
return v___x_4406_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Tactic_Do_elimLets___boxed(lean_object* v_mvar_4407_, lean_object* v_elimTrivial_4408_, lean_object* v_a_4409_, lean_object* v_a_4410_, lean_object* v_a_4411_, lean_object* v_a_4412_, lean_object* v_a_4413_){
_start:
{
uint8_t v_elimTrivial_boxed_4414_; lean_object* v_res_4415_; 
v_elimTrivial_boxed_4414_ = lean_unbox(v_elimTrivial_4408_);
v_res_4415_ = l_Lean_Elab_Tactic_Do_elimLets(v_mvar_4407_, v_elimTrivial_boxed_4414_, v_a_4409_, v_a_4410_, v_a_4411_, v_a_4412_);
lean_dec(v_a_4412_);
lean_dec_ref(v_a_4411_);
lean_dec(v_a_4410_);
lean_dec_ref(v_a_4409_);
return v_res_4415_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1(lean_object* v_mvarId_4416_, lean_object* v_val_4417_, lean_object* v___y_4418_, lean_object* v___y_4419_, lean_object* v___y_4420_, lean_object* v___y_4421_){
_start:
{
lean_object* v___x_4423_; 
v___x_4423_ = l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___redArg(v_mvarId_4416_, v_val_4417_, v___y_4419_);
return v___x_4423_;
}
}
LEAN_EXPORT lean_object* l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1___boxed(lean_object* v_mvarId_4424_, lean_object* v_val_4425_, lean_object* v___y_4426_, lean_object* v___y_4427_, lean_object* v___y_4428_, lean_object* v___y_4429_, lean_object* v___y_4430_){
_start:
{
lean_object* v_res_4431_; 
v_res_4431_ = l_Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1(v_mvarId_4424_, v_val_4425_, v___y_4426_, v___y_4427_, v___y_4428_, v___y_4429_);
lean_dec(v___y_4429_);
lean_dec_ref(v___y_4428_);
lean_dec(v___y_4427_);
lean_dec_ref(v___y_4426_);
return v_res_4431_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3(lean_object* v_00_u03b2_4432_, lean_object* v_x_4433_, lean_object* v_x_4434_, lean_object* v_x_4435_){
_start:
{
lean_object* v___x_4436_; 
v___x_4436_ = l_Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3___redArg(v_x_4433_, v_x_4434_, v_x_4435_);
return v___x_4436_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5(uint8_t v_elimTrivial_4437_, lean_object* v_as_4438_, size_t v_sz_4439_, size_t v_i_4440_, lean_object* v_b_4441_, lean_object* v___y_4442_, lean_object* v___y_4443_, lean_object* v___y_4444_, lean_object* v___y_4445_){
_start:
{
lean_object* v___x_4447_; 
v___x_4447_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___redArg(v_elimTrivial_4437_, v_as_4438_, v_sz_4439_, v_i_4440_, v_b_4441_);
return v___x_4447_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5___boxed(lean_object* v_elimTrivial_4448_, lean_object* v_as_4449_, lean_object* v_sz_4450_, lean_object* v_i_4451_, lean_object* v_b_4452_, lean_object* v___y_4453_, lean_object* v___y_4454_, lean_object* v___y_4455_, lean_object* v___y_4456_, lean_object* v___y_4457_){
_start:
{
uint8_t v_elimTrivial_boxed_4458_; size_t v_sz_boxed_4459_; size_t v_i_boxed_4460_; lean_object* v_res_4461_; 
v_elimTrivial_boxed_4458_ = lean_unbox(v_elimTrivial_4448_);
v_sz_boxed_4459_ = lean_unbox_usize(v_sz_4450_);
lean_dec(v_sz_4450_);
v_i_boxed_4460_ = lean_unbox_usize(v_i_4451_);
lean_dec(v_i_4451_);
v_res_4461_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__1_spec__5(v_elimTrivial_boxed_4458_, v_as_4449_, v_sz_boxed_4459_, v_i_boxed_4460_, v_b_4452_, v___y_4453_, v___y_4454_, v___y_4455_, v___y_4456_);
lean_dec(v___y_4456_);
lean_dec_ref(v___y_4455_);
lean_dec(v___y_4454_);
lean_dec_ref(v___y_4453_);
lean_dec_ref(v_as_4449_);
return v_res_4461_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8(lean_object* v_00_u03b2_4462_, lean_object* v_x_4463_, size_t v_x_4464_, size_t v_x_4465_, lean_object* v_x_4466_, lean_object* v_x_4467_){
_start:
{
lean_object* v___x_4468_; 
v___x_4468_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___redArg(v_x_4463_, v_x_4464_, v_x_4465_, v_x_4466_, v_x_4467_);
return v___x_4468_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8___boxed(lean_object* v_00_u03b2_4469_, lean_object* v_x_4470_, lean_object* v_x_4471_, lean_object* v_x_4472_, lean_object* v_x_4473_, lean_object* v_x_4474_){
_start:
{
size_t v_x_8437__boxed_4475_; size_t v_x_8438__boxed_4476_; lean_object* v_res_4477_; 
v_x_8437__boxed_4475_ = lean_unbox_usize(v_x_4471_);
lean_dec(v_x_4471_);
v_x_8438__boxed_4476_ = lean_unbox_usize(v_x_4472_);
lean_dec(v_x_4472_);
v_res_4477_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8(v_00_u03b2_4469_, v_x_4470_, v_x_8437__boxed_4475_, v_x_8438__boxed_4476_, v_x_4473_, v_x_4474_);
return v_res_4477_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6(uint8_t v_elimTrivial_4478_, lean_object* v_as_4479_, size_t v_sz_4480_, size_t v_i_4481_, lean_object* v_b_4482_, lean_object* v___y_4483_, lean_object* v___y_4484_, lean_object* v___y_4485_, lean_object* v___y_4486_){
_start:
{
lean_object* v___x_4488_; 
v___x_4488_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___redArg(v_elimTrivial_4478_, v_as_4479_, v_sz_4480_, v_i_4481_, v_b_4482_);
return v___x_4488_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6___boxed(lean_object* v_elimTrivial_4489_, lean_object* v_as_4490_, lean_object* v_sz_4491_, lean_object* v_i_4492_, lean_object* v_b_4493_, lean_object* v___y_4494_, lean_object* v___y_4495_, lean_object* v___y_4496_, lean_object* v___y_4497_, lean_object* v___y_4498_){
_start:
{
uint8_t v_elimTrivial_boxed_4499_; size_t v_sz_boxed_4500_; size_t v_i_boxed_4501_; lean_object* v_res_4502_; 
v_elimTrivial_boxed_4499_ = lean_unbox(v_elimTrivial_4489_);
v_sz_boxed_4500_ = lean_unbox_usize(v_sz_4491_);
lean_dec(v_sz_4491_);
v_i_boxed_4501_ = lean_unbox_usize(v_i_4492_);
lean_dec(v_i_4492_);
v_res_4502_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_Elab_Tactic_Do_elimLets_spec__0_spec__0_spec__3_spec__6(v_elimTrivial_boxed_4499_, v_as_4490_, v_sz_boxed_4500_, v_i_boxed_4501_, v_b_4493_, v___y_4494_, v___y_4495_, v___y_4496_, v___y_4497_);
lean_dec(v___y_4497_);
lean_dec_ref(v___y_4496_);
lean_dec(v___y_4495_);
lean_dec_ref(v___y_4494_);
lean_dec_ref(v_as_4490_);
return v_res_4502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11(lean_object* v_00_u03b2_4503_, lean_object* v_n_4504_, lean_object* v_k_4505_, lean_object* v_v_4506_){
_start:
{
lean_object* v___x_4507_; 
v___x_4507_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11___redArg(v_n_4504_, v_k_4505_, v_v_4506_);
return v___x_4507_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12(lean_object* v_00_u03b2_4508_, size_t v_depth_4509_, lean_object* v_keys_4510_, lean_object* v_vals_4511_, lean_object* v_heq_4512_, lean_object* v_i_4513_, lean_object* v_entries_4514_){
_start:
{
lean_object* v___x_4515_; 
v___x_4515_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___redArg(v_depth_4509_, v_keys_4510_, v_vals_4511_, v_i_4513_, v_entries_4514_);
return v___x_4515_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12___boxed(lean_object* v_00_u03b2_4516_, lean_object* v_depth_4517_, lean_object* v_keys_4518_, lean_object* v_vals_4519_, lean_object* v_heq_4520_, lean_object* v_i_4521_, lean_object* v_entries_4522_){
_start:
{
size_t v_depth_boxed_4523_; lean_object* v_res_4524_; 
v_depth_boxed_4523_ = lean_unbox_usize(v_depth_4517_);
lean_dec(v_depth_4517_);
v_res_4524_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__12(v_00_u03b2_4516_, v_depth_boxed_4523_, v_keys_4518_, v_vals_4519_, v_heq_4520_, v_i_4521_, v_entries_4522_);
lean_dec_ref(v_vals_4519_);
lean_dec_ref(v_keys_4518_);
return v_res_4524_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12(lean_object* v_00_u03b2_4525_, lean_object* v_x_4526_, lean_object* v_x_4527_, lean_object* v_x_4528_, lean_object* v_x_4529_){
_start:
{
lean_object* v___x_4530_; 
v___x_4530_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_MVarId_assign___at___00Lean_Elab_Tactic_Do_elimLets_spec__1_spec__3_spec__8_spec__11_spec__12___redArg(v_x_4526_, v_x_4527_, v_x_4528_, v_x_4529_);
return v___x_4530_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Simp(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Tactic_Do_LetElim(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Elab_Tactic_Do_instInhabitedUses_default = _init_l_Lean_Elab_Tactic_Do_instInhabitedUses_default();
l_Lean_Elab_Tactic_Do_instInhabitedUses = _init_l_Lean_Elab_Tactic_Do_instInhabitedUses();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Tactic_Do_LetElim(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1 = _init_l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1();
lean_mark_persistent(l_Lean_Elab_Tactic_Do_BVarUses_single___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Simp(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Tactic_Do_LetElim(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Tactic_Do_LetElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Tactic_Do_LetElim(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Tactic_Do_LetElim(builtin);
}
#ifdef __cplusplus
}
#endif
