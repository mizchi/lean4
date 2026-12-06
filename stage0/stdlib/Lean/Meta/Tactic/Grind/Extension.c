// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Extension
// Imports: public import Lean.Meta.Tactic.Grind.Theorems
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
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Theorems_mkEmpty___redArg();
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_instReprExpr_repr(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Origin_key(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_instInhabitedTheorems_default___redArg();
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
lean_object* l_Lean_ScopedEnvExtension_addImportedGlobals___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerSimpleScopedEnvExtension___redArg(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
extern lean_object* l_Lean_Meta_Grind_instInhabitedOrigin_default;
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedCasesTypes_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedCasesTypes;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_CasesTypes_insert(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_CasesTypes_insert___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedSymbolPriorities;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_SymbolPriorities_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind_default___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind_default = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instBEqEMatchTheoremKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremKind___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instBEqEMatchTheoremKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremKind = (const lean_object*)&l_Lean_Meta_Grind_instBEqEMatchTheoremKind___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.eqLhs"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3;
static lean_once_cell_t l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.eqRhs"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__5_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__5_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__7_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.eqBoth"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__8_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__9_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__10_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.eqBwd"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__11_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__11_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__12 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__12_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.fwd"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__13 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__13_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__13_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__14_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.bwd"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__15 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__15_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__15_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__16 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__16_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__16_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__17 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__17_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.leftRight"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__18 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__18_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__18_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__19 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__19_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.rightLeft"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__20 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__20_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__20_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__21 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__21_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.default"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__22 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__22_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__22_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__23 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__23_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__23_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__24 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__24_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.Meta.Grind.EMatchTheoremKind.user"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__25 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__25_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__25_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__26 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__26_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instReprEMatchTheoremKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremKind___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Meta_Grind_instHashableEMatchTheoremKind_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instHashableEMatchTheoremKind_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instHashableEMatchTheoremKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instHashableEMatchTheoremKind_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instHashableEMatchTheoremKind___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instHashableEMatchTheoremKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instHashableEMatchTheoremKind = (const lean_object*)&l_Lean_Meta_Grind_instHashableEMatchTheoremKind___closed__0_value;
static const lean_array_object l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__1_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3;
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedCnstrRHS_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedCnstrRHS;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_instBEqCnstrRHS_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instBEqCnstrRHS_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instBEqCnstrRHS___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instBEqCnstrRHS_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instBEqCnstrRHS___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instBEqCnstrRHS___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instBEqCnstrRHS = (const lean_object*)&l_Lean_Meta_Grind_instBEqCnstrRHS___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__0_value;
static const lean_string_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__1_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__2_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__3 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__3_value;
static const lean_string_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__4_value;
static lean_once_cell_t l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__5;
static lean_once_cell_t l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__6;
static const lean_ctor_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__7_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__4_value)}};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__8_value;
static const lean_string_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__9 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__9_value;
static const lean_ctor_object l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__9_value)}};
static const lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__10 = (const lean_object*)&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__10_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "levelNames"};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__7;
static const lean_string_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "numMVars"};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__9_value;
static lean_once_cell_t l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__10;
static const lean_string_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "expr"};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__11_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__11_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__13;
static const lean_string_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__14_value;
static lean_once_cell_t l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__15;
static lean_once_cell_t l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__16;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__17 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__17_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__14_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__18 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__18_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instReprCnstrRHS___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instReprCnstrRHS_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instReprCnstrRHS = (const lean_object*)&l_Lean_Meta_Grind_instReprCnstrRHS___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notDefEq_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notDefEq_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_defEq_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_defEq_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_sizeLt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_sizeLt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_depthLt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_depthLt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_genLt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_genLt_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isGround_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isGround_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isValue_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isValue_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_maxInsts_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_maxInsts_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_guard_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_guard_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_check_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_check_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notValue_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notValue_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.notDefEq"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__0_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__2_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.defEq"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__3_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__3_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__5_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.sizeLt"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__6_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__7_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__7_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__8_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.depthLt"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__9_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__9_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__10_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__10_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__11_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.genLt"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__12 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__12_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__12_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__13 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__13_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__13_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__14_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.isGround"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__15 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__15_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__15_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__16 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__16_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__16_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__17 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__17_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.isValue"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__18 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__18_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__18_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__19 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__19_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__19_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__20 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__20_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.maxInsts"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__21 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__21_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__21_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__22 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__22_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__22_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__23 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__23_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.guard"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__24 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__24_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__24_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__25 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__25_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__25_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__26 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__26_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.check"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__27 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__27_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__27_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__28 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__28_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__28_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__29 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__29_value;
static const lean_string_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Lean.Meta.Grind.EMatchTheoremConstraint.notValue"};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__30 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__30_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__30_value)}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__31 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__31_value;
static const lean_ctor_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__31_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__32 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__32_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instReprEMatchTheoremConstraint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint = (const lean_object*)&l_Lean_Meta_Grind_instReprEMatchTheoremConstraint___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint = (const lean_object*)&l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedEMatchTheorem;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__4___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__3_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__0_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__1_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__2_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__3_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__4_value)}};
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__5_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___closed__5_value;
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedInjectiveTheorem;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__4___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__3_value;
static const lean_closure_object l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__4___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__0_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__1_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__2_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__3_value),((lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__4_value)}};
static const lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__5_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem = (const lean_object*)&l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ext_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ext_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_funCC_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_funCC_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_cases_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_cases_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ematch_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ematch_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_inj_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_inj_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Meta_Grind_instInhabitedEntry_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Meta_Grind_instInhabitedEntry_default___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedEntry_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instInhabitedEntry_default = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedEntry_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_instInhabitedEntry = (const lean_object*)&l_Lean_Meta_Grind_instInhabitedEntry_default___closed__0_value;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0(lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedExtensionState_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instInhabitedExtensionState;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg___boxed(lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__0 = (const lean_object*)&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__0_value;
static const lean_closure_object l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__1 = (const lean_object*)&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__2 = (const lean_object*)&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__3 = (const lean_object*)&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__4 = (const lean_object*)&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__4_value;
static const lean_closure_object l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__5 = (const lean_object*)&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__5_value;
static const lean_closure_object l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__6 = (const lean_object*)&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__6_value;
static lean_once_cell_t l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.Tactic.Grind.Theorems"};
static const lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Meta.Grind.Theorems.insert"};
static const lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__1_value;
static const lean_string_object l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__1_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_ExtensionState_addEntry(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__1_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__2_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__3_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__4_value;
static const lean_array_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__5_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__6_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__7 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__7_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__8 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__8_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__9 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__9_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__10 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__10_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__11 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__11_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__12;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__13;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__14 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__14_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__15 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__15_value;
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__16 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__16_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___auto__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__17 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___auto__1___closed__17_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__18;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__19;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__20;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__21;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__22;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__23;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__24;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__25;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__26;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__27;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___auto__1___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___auto__1___closed__28;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___auto__1;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_mkExtension_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__0___boxed(lean_object*);
static const lean_string_object l_Lean_Meta_Grind_mkExtension___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Meta.Tactic.Grind.Extension"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___lam__1___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___lam__1___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_mkExtension___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Meta.Grind.mkExtension"};
static const lean_object* l_Lean_Meta_Grind_mkExtension___lam__1___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___lam__1___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___lam__1___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_mkExtension___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkExtension___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkExtension___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_mkExtension___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkExtension___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkExtension___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_mkExtension___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_mkExtension___lam__2___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkExtension___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_mkExtension___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_ExtensionState_addEntry, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_mkExtension___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_mkExtension___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___closed__4;
static lean_once_cell_t l_Lean_Meta_Grind_mkExtension___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_mkExtension___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__4;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__1;
static const lean_string_object l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "` is not marked with the `[grind]` attribute"};
static const lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0, &l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0);
v___x_3_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default(void){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1, &l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1_once, _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1);
return v___x_4_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCasesTypes(void){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = l_Lean_Meta_Grind_instInhabitedCasesTypes_default;
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_x_6_, size_t v_x_7_, lean_object* v_x_8_, lean_object* v_x_9_){
_start:
{
lean_object* v_ks_10_; lean_object* v_vs_11_; lean_object* v___x_13_; uint8_t v_isShared_14_; uint8_t v_isSharedCheck_35_; 
v_ks_10_ = lean_ctor_get(v_x_6_, 0);
v_vs_11_ = lean_ctor_get(v_x_6_, 1);
v_isSharedCheck_35_ = !lean_is_exclusive(v_x_6_);
if (v_isSharedCheck_35_ == 0)
{
v___x_13_ = v_x_6_;
v_isShared_14_ = v_isSharedCheck_35_;
goto v_resetjp_12_;
}
else
{
lean_inc(v_vs_11_);
lean_inc(v_ks_10_);
lean_dec(v_x_6_);
v___x_13_ = lean_box(0);
v_isShared_14_ = v_isSharedCheck_35_;
goto v_resetjp_12_;
}
v_resetjp_12_:
{
size_t v___x_15_; uint8_t v___x_16_; 
v___x_15_ = lean_array_size(v_ks_10_);
v___x_16_ = lean_usize_dec_lt(v_x_7_, v___x_15_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_20_; 
v___x_17_ = lean_array_push(v_ks_10_, v_x_8_);
v___x_18_ = lean_array_push(v_vs_11_, v_x_9_);
if (v_isShared_14_ == 0)
{
lean_ctor_set(v___x_13_, 1, v___x_18_);
lean_ctor_set(v___x_13_, 0, v___x_17_);
v___x_20_ = v___x_13_;
goto v_reusejp_19_;
}
else
{
lean_object* v_reuseFailAlloc_21_; 
v_reuseFailAlloc_21_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_21_, 0, v___x_17_);
lean_ctor_set(v_reuseFailAlloc_21_, 1, v___x_18_);
v___x_20_ = v_reuseFailAlloc_21_;
goto v_reusejp_19_;
}
v_reusejp_19_:
{
return v___x_20_;
}
}
else
{
lean_object* v_k_x27_22_; uint8_t v___x_23_; 
v_k_x27_22_ = lean_array_uget_borrowed(v_ks_10_, v_x_7_);
v___x_23_ = lean_name_eq(v_x_8_, v_k_x27_22_);
if (v___x_23_ == 0)
{
lean_object* v___x_25_; 
if (v_isShared_14_ == 0)
{
v___x_25_ = v___x_13_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v_ks_10_);
lean_ctor_set(v_reuseFailAlloc_29_, 1, v_vs_11_);
v___x_25_ = v_reuseFailAlloc_29_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
size_t v___x_26_; size_t v___x_27_; 
v___x_26_ = ((size_t)1ULL);
v___x_27_ = lean_usize_add(v_x_7_, v___x_26_);
v_x_6_ = v___x_25_;
v_x_7_ = v___x_27_;
goto _start;
}
}
else
{
lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_33_; 
v___x_30_ = lean_array_uset(v_ks_10_, v_x_7_, v_x_8_);
v___x_31_ = lean_array_uset(v_vs_11_, v_x_7_, v_x_9_);
if (v_isShared_14_ == 0)
{
lean_ctor_set(v___x_13_, 1, v___x_31_);
lean_ctor_set(v___x_13_, 0, v___x_30_);
v___x_33_ = v___x_13_;
goto v_reusejp_32_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v___x_30_);
lean_ctor_set(v_reuseFailAlloc_34_, 1, v___x_31_);
v___x_33_ = v_reuseFailAlloc_34_;
goto v_reusejp_32_;
}
v_reusejp_32_:
{
return v___x_33_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_36_, lean_object* v_x_37_, lean_object* v_x_38_, lean_object* v_x_39_){
_start:
{
uint8_t v___x_40_; 
v___x_40_ = lean_is_scalar(v_x_37_);
if (v___x_40_ == 0)
{
lean_object* v_ks_41_; lean_object* v_vs_42_; lean_object* v___x_44_; uint8_t v_isShared_45_; uint8_t v_isSharedCheck_66_; 
v_ks_41_ = lean_ctor_get(v_x_36_, 0);
v_vs_42_ = lean_ctor_get(v_x_36_, 1);
v_isSharedCheck_66_ = !lean_is_exclusive(v_x_36_);
if (v_isSharedCheck_66_ == 0)
{
v___x_44_ = v_x_36_;
v_isShared_45_ = v_isSharedCheck_66_;
goto v_resetjp_43_;
}
else
{
lean_inc(v_vs_42_);
lean_inc(v_ks_41_);
lean_dec(v_x_36_);
v___x_44_ = lean_box(0);
v_isShared_45_ = v_isSharedCheck_66_;
goto v_resetjp_43_;
}
v_resetjp_43_:
{
lean_object* v___x_46_; uint8_t v___x_47_; 
v___x_46_ = lean_array_get_size(v_ks_41_);
v___x_47_ = lean_nat_dec_lt(v_x_37_, v___x_46_);
if (v___x_47_ == 0)
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_51_; 
lean_dec(v_x_37_);
v___x_48_ = lean_array_push(v_ks_41_, v_x_38_);
v___x_49_ = lean_array_push(v_vs_42_, v_x_39_);
if (v_isShared_45_ == 0)
{
lean_ctor_set(v___x_44_, 1, v___x_49_);
lean_ctor_set(v___x_44_, 0, v___x_48_);
v___x_51_ = v___x_44_;
goto v_reusejp_50_;
}
else
{
lean_object* v_reuseFailAlloc_52_; 
v_reuseFailAlloc_52_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_52_, 0, v___x_48_);
lean_ctor_set(v_reuseFailAlloc_52_, 1, v___x_49_);
v___x_51_ = v_reuseFailAlloc_52_;
goto v_reusejp_50_;
}
v_reusejp_50_:
{
return v___x_51_;
}
}
else
{
lean_object* v_k_x27_53_; uint8_t v___x_54_; 
v_k_x27_53_ = lean_array_fget_borrowed(v_ks_41_, v_x_37_);
v___x_54_ = lean_name_eq(v_x_38_, v_k_x27_53_);
if (v___x_54_ == 0)
{
lean_object* v___x_56_; 
if (v_isShared_45_ == 0)
{
v___x_56_ = v___x_44_;
goto v_reusejp_55_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_ks_41_);
lean_ctor_set(v_reuseFailAlloc_60_, 1, v_vs_42_);
v___x_56_ = v_reuseFailAlloc_60_;
goto v_reusejp_55_;
}
v_reusejp_55_:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = lean_unsigned_to_nat(1u);
v___x_58_ = lean_nat_add(v_x_37_, v___x_57_);
lean_dec(v_x_37_);
v_x_36_ = v___x_56_;
v_x_37_ = v___x_58_;
goto _start;
}
}
else
{
lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_64_; 
v___x_61_ = lean_array_fset(v_ks_41_, v_x_37_, v_x_38_);
v___x_62_ = lean_array_fset(v_vs_42_, v_x_37_, v_x_39_);
lean_dec(v_x_37_);
if (v_isShared_45_ == 0)
{
lean_ctor_set(v___x_44_, 1, v___x_62_);
lean_ctor_set(v___x_44_, 0, v___x_61_);
v___x_64_ = v___x_44_;
goto v_reusejp_63_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v___x_61_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v___x_62_);
v___x_64_ = v_reuseFailAlloc_65_;
goto v_reusejp_63_;
}
v_reusejp_63_:
{
return v___x_64_;
}
}
}
}
}
else
{
size_t v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_usize_of_nat(v_x_37_);
lean_dec(v_x_37_);
v___x_68_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_36_, v___x_67_, v_x_38_, v_x_39_);
return v___x_68_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_x_69_, lean_object* v_x_70_, lean_object* v_x_71_, lean_object* v_x_72_){
_start:
{
size_t v_x_325__boxed_73_; lean_object* v_res_74_; 
v_x_325__boxed_73_ = lean_unbox_usize(v_x_70_);
lean_dec(v_x_70_);
v_res_74_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_69_, v_x_325__boxed_73_, v_x_71_, v_x_72_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1___redArg(lean_object* v_n_75_, lean_object* v_k_76_, lean_object* v_v_77_){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = lean_unsigned_to_nat(0u);
v___x_79_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg(v_n_75_, v___x_78_, v_k_76_, v_v_77_);
return v___x_79_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg(size_t v_depth_81_, lean_object* v_keys_82_, lean_object* v_vals_83_, lean_object* v_i_84_, lean_object* v_entries_85_){
_start:
{
uint8_t v___x_86_; 
v___x_86_ = lean_is_scalar(v_i_84_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_87_ = lean_array_get_size(v_keys_82_);
v___x_88_ = lean_nat_dec_lt(v_i_84_, v___x_87_);
if (v___x_88_ == 0)
{
lean_dec(v_i_84_);
return v_entries_85_;
}
else
{
lean_object* v_k_89_; lean_object* v_v_90_; uint64_t v___y_92_; 
v_k_89_ = lean_array_fget_borrowed(v_keys_82_, v_i_84_);
v_v_90_ = lean_array_fget_borrowed(v_vals_83_, v_i_84_);
if (lean_obj_tag(v_k_89_) == 0)
{
uint64_t v___x_103_; 
v___x_103_ = 1723ULL;
v___y_92_ = v___x_103_;
goto v___jp_91_;
}
else
{
uint64_t v_hash_104_; 
v_hash_104_ = lean_ctor_get_uint64(v_k_89_, sizeof(void*)*2);
v___y_92_ = v_hash_104_;
goto v___jp_91_;
}
v___jp_91_:
{
size_t v_h_93_; size_t v___x_94_; lean_object* v___x_95_; size_t v___x_96_; size_t v___x_97_; size_t v___x_98_; size_t v_h_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
v_h_93_ = lean_uint64_to_usize(v___y_92_);
v___x_94_ = ((size_t)5ULL);
v___x_95_ = lean_unsigned_to_nat(1u);
v___x_96_ = ((size_t)1ULL);
v___x_97_ = lean_usize_sub(v_depth_81_, v___x_96_);
v___x_98_ = lean_usize_mul(v___x_94_, v___x_97_);
v_h_99_ = lean_usize_shift_right(v_h_93_, v___x_98_);
v___x_100_ = lean_nat_add(v_i_84_, v___x_95_);
lean_dec(v_i_84_);
lean_inc(v_v_90_);
lean_inc(v_k_89_);
v___x_101_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(v_entries_85_, v_h_99_, v_depth_81_, v_k_89_, v_v_90_);
v_i_84_ = v___x_100_;
v_entries_85_ = v___x_101_;
goto _start;
}
}
}
else
{
size_t v___x_105_; lean_object* v___x_106_; 
v___x_105_ = lean_usize_of_nat(v_i_84_);
lean_dec(v_i_84_);
v___x_106_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___usize(v_depth_81_, v_keys_82_, v_vals_83_, v___x_105_, v_entries_85_);
return v___x_106_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(lean_object* v_x_107_, size_t v_x_108_, size_t v_x_109_, lean_object* v_x_110_, lean_object* v_x_111_){
_start:
{
if (lean_obj_tag(v_x_107_) == 0)
{
lean_object* v_es_112_; size_t v___x_113_; size_t v___x_114_; lean_object* v_j_115_; lean_object* v___x_116_; uint8_t v___x_117_; 
v_es_112_ = lean_ctor_get(v_x_107_, 0);
v___x_113_ = ((size_t)31ULL);
v___x_114_ = lean_usize_land(v_x_108_, v___x_113_);
v_j_115_ = lean_usize_to_nat(v___x_114_);
v___x_116_ = lean_array_get_size(v_es_112_);
v___x_117_ = lean_nat_dec_lt(v_j_115_, v___x_116_);
lean_dec(v_j_115_);
if (v___x_117_ == 0)
{
lean_dec(v_x_111_);
lean_dec(v_x_110_);
return v_x_107_;
}
else
{
lean_object* v___x_119_; uint8_t v_isShared_120_; uint8_t v_isSharedCheck_156_; 
lean_inc_ref(v_es_112_);
v_isSharedCheck_156_ = !lean_is_exclusive(v_x_107_);
if (v_isSharedCheck_156_ == 0)
{
lean_object* v_unused_157_; 
v_unused_157_ = lean_ctor_get(v_x_107_, 0);
lean_dec(v_unused_157_);
v___x_119_ = v_x_107_;
v_isShared_120_ = v_isSharedCheck_156_;
goto v_resetjp_118_;
}
else
{
lean_dec(v_x_107_);
v___x_119_ = lean_box(0);
v_isShared_120_ = v_isSharedCheck_156_;
goto v_resetjp_118_;
}
v_resetjp_118_:
{
lean_object* v_v_121_; lean_object* v___x_122_; lean_object* v_xs_x27_123_; lean_object* v___y_125_; 
v_v_121_ = lean_array_uget(v_es_112_, v___x_114_);
v___x_122_ = lean_box(0);
v_xs_x27_123_ = lean_array_uset(v_es_112_, v___x_114_, v___x_122_);
switch(lean_obj_tag(v_v_121_))
{
case 0:
{
lean_object* v_key_130_; lean_object* v_val_131_; lean_object* v___x_133_; uint8_t v_isShared_134_; uint8_t v_isSharedCheck_141_; 
v_key_130_ = lean_ctor_get(v_v_121_, 0);
v_val_131_ = lean_ctor_get(v_v_121_, 1);
v_isSharedCheck_141_ = !lean_is_exclusive(v_v_121_);
if (v_isSharedCheck_141_ == 0)
{
v___x_133_ = v_v_121_;
v_isShared_134_ = v_isSharedCheck_141_;
goto v_resetjp_132_;
}
else
{
lean_inc(v_val_131_);
lean_inc(v_key_130_);
lean_dec(v_v_121_);
v___x_133_ = lean_box(0);
v_isShared_134_ = v_isSharedCheck_141_;
goto v_resetjp_132_;
}
v_resetjp_132_:
{
uint8_t v___x_135_; 
v___x_135_ = lean_name_eq(v_x_110_, v_key_130_);
if (v___x_135_ == 0)
{
lean_object* v___x_136_; lean_object* v___x_137_; 
lean_del_object(v___x_133_);
v___x_136_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_130_, v_val_131_, v_x_110_, v_x_111_);
v___x_137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_137_, 0, v___x_136_);
v___y_125_ = v___x_137_;
goto v___jp_124_;
}
else
{
lean_object* v___x_139_; 
lean_dec(v_val_131_);
lean_dec(v_key_130_);
if (v_isShared_134_ == 0)
{
lean_ctor_set(v___x_133_, 1, v_x_111_);
lean_ctor_set(v___x_133_, 0, v_x_110_);
v___x_139_ = v___x_133_;
goto v_reusejp_138_;
}
else
{
lean_object* v_reuseFailAlloc_140_; 
v_reuseFailAlloc_140_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_140_, 0, v_x_110_);
lean_ctor_set(v_reuseFailAlloc_140_, 1, v_x_111_);
v___x_139_ = v_reuseFailAlloc_140_;
goto v_reusejp_138_;
}
v_reusejp_138_:
{
v___y_125_ = v___x_139_;
goto v___jp_124_;
}
}
}
}
case 1:
{
lean_object* v_node_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_154_; 
v_node_142_ = lean_ctor_get(v_v_121_, 0);
v_isSharedCheck_154_ = !lean_is_exclusive(v_v_121_);
if (v_isSharedCheck_154_ == 0)
{
v___x_144_ = v_v_121_;
v_isShared_145_ = v_isSharedCheck_154_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_node_142_);
lean_dec(v_v_121_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_154_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
size_t v___x_146_; size_t v___x_147_; size_t v___x_148_; size_t v___x_149_; lean_object* v___x_150_; lean_object* v___x_152_; 
v___x_146_ = ((size_t)5ULL);
v___x_147_ = lean_usize_shift_right(v_x_108_, v___x_146_);
v___x_148_ = ((size_t)1ULL);
v___x_149_ = lean_usize_add(v_x_109_, v___x_148_);
v___x_150_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(v_node_142_, v___x_147_, v___x_149_, v_x_110_, v_x_111_);
if (v_isShared_145_ == 0)
{
lean_ctor_set(v___x_144_, 0, v___x_150_);
v___x_152_ = v___x_144_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v___x_150_);
v___x_152_ = v_reuseFailAlloc_153_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
v___y_125_ = v___x_152_;
goto v___jp_124_;
}
}
}
default: 
{
lean_object* v___x_155_; 
v___x_155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_155_, 0, v_x_110_);
lean_ctor_set(v___x_155_, 1, v_x_111_);
v___y_125_ = v___x_155_;
goto v___jp_124_;
}
}
v___jp_124_:
{
lean_object* v___x_126_; lean_object* v___x_128_; 
v___x_126_ = lean_array_uset(v_xs_x27_123_, v___x_114_, v___y_125_);
if (v_isShared_120_ == 0)
{
lean_ctor_set(v___x_119_, 0, v___x_126_);
v___x_128_ = v___x_119_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v___x_126_);
v___x_128_ = v_reuseFailAlloc_129_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
return v___x_128_;
}
}
}
}
}
else
{
lean_object* v_ks_158_; lean_object* v_vs_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_177_; 
v_ks_158_ = lean_ctor_get(v_x_107_, 0);
v_vs_159_ = lean_ctor_get(v_x_107_, 1);
v_isSharedCheck_177_ = !lean_is_exclusive(v_x_107_);
if (v_isSharedCheck_177_ == 0)
{
v___x_161_ = v_x_107_;
v_isShared_162_ = v_isSharedCheck_177_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_vs_159_);
lean_inc(v_ks_158_);
lean_dec(v_x_107_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_177_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v___x_164_; 
if (v_isShared_162_ == 0)
{
v___x_164_ = v___x_161_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_ks_158_);
lean_ctor_set(v_reuseFailAlloc_176_, 1, v_vs_159_);
v___x_164_ = v_reuseFailAlloc_176_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
lean_object* v_newNode_165_; size_t v___x_166_; uint8_t v___x_167_; 
v_newNode_165_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1___redArg(v___x_164_, v_x_110_, v_x_111_);
v___x_166_ = ((size_t)7ULL);
v___x_167_ = lean_usize_dec_le(v___x_166_, v_x_109_);
if (v___x_167_ == 0)
{
lean_object* v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; 
v___x_168_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_165_);
v___x_169_ = lean_unsigned_to_nat(4u);
v___x_170_ = lean_nat_dec_lt(v___x_168_, v___x_169_);
lean_dec(v___x_168_);
if (v___x_170_ == 0)
{
lean_object* v_ks_171_; lean_object* v_vs_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v_ks_171_ = lean_ctor_get(v_newNode_165_, 0);
lean_inc_ref(v_ks_171_);
v_vs_172_ = lean_ctor_get(v_newNode_165_, 1);
lean_inc_ref(v_vs_172_);
lean_dec_ref(v_newNode_165_);
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0);
v___x_175_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg(v_x_109_, v_ks_171_, v_vs_172_, v___x_173_, v___x_174_);
lean_dec_ref(v_vs_172_);
lean_dec_ref(v_ks_171_);
return v___x_175_;
}
else
{
return v_newNode_165_;
}
}
else
{
return v_newNode_165_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_178_, lean_object* v_keys_179_, lean_object* v_vals_180_, size_t v_i_181_, lean_object* v_entries_182_){
_start:
{
size_t v___x_183_; uint8_t v___x_184_; 
v___x_183_ = lean_array_size(v_keys_179_);
v___x_184_ = lean_usize_dec_lt(v_i_181_, v___x_183_);
if (v___x_184_ == 0)
{
return v_entries_182_;
}
else
{
lean_object* v_k_185_; lean_object* v_v_186_; uint64_t v___y_188_; 
v_k_185_ = lean_array_uget_borrowed(v_keys_179_, v_i_181_);
v_v_186_ = lean_array_uget_borrowed(v_vals_180_, v_i_181_);
if (lean_obj_tag(v_k_185_) == 0)
{
uint64_t v___x_198_; 
v___x_198_ = 1723ULL;
v___y_188_ = v___x_198_;
goto v___jp_187_;
}
else
{
uint64_t v_hash_199_; 
v_hash_199_ = lean_ctor_get_uint64(v_k_185_, sizeof(void*)*2);
v___y_188_ = v_hash_199_;
goto v___jp_187_;
}
v___jp_187_:
{
size_t v_h_189_; size_t v___x_190_; size_t v___x_191_; size_t v___x_192_; size_t v___x_193_; size_t v_h_194_; lean_object* v___x_195_; size_t v___x_196_; 
v_h_189_ = lean_uint64_to_usize(v___y_188_);
v___x_190_ = ((size_t)5ULL);
v___x_191_ = ((size_t)1ULL);
v___x_192_ = lean_usize_sub(v_depth_178_, v___x_191_);
v___x_193_ = lean_usize_mul(v___x_190_, v___x_192_);
v_h_194_ = lean_usize_shift_right(v_h_189_, v___x_193_);
lean_inc(v_v_186_);
lean_inc(v_k_185_);
v___x_195_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(v_entries_182_, v_h_194_, v_depth_178_, v_k_185_, v_v_186_);
v___x_196_ = lean_usize_add(v_i_181_, v___x_191_);
v_i_181_ = v___x_196_;
v_entries_182_ = v___x_195_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_200_, lean_object* v_keys_201_, lean_object* v_vals_202_, lean_object* v_i_203_, lean_object* v_entries_204_){
_start:
{
size_t v_depth_boxed_205_; size_t v_i_boxed_206_; lean_object* v_res_207_; 
v_depth_boxed_205_ = lean_unbox_usize(v_depth_200_);
lean_dec(v_depth_200_);
v_i_boxed_206_ = lean_unbox_usize(v_i_203_);
lean_dec(v_i_203_);
v_res_207_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_205_, v_keys_201_, v_vals_202_, v_i_boxed_206_, v_entries_204_);
lean_dec_ref(v_vals_202_);
lean_dec_ref(v_keys_201_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_208_, lean_object* v_keys_209_, lean_object* v_vals_210_, lean_object* v_i_211_, lean_object* v_entries_212_){
_start:
{
size_t v_depth_boxed_213_; lean_object* v_res_214_; 
v_depth_boxed_213_ = lean_unbox_usize(v_depth_208_);
lean_dec(v_depth_208_);
v_res_214_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg(v_depth_boxed_213_, v_keys_209_, v_vals_210_, v_i_211_, v_entries_212_);
lean_dec_ref(v_vals_210_);
lean_dec_ref(v_keys_209_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___boxed(lean_object* v_x_215_, lean_object* v_x_216_, lean_object* v_x_217_, lean_object* v_x_218_, lean_object* v_x_219_){
_start:
{
size_t v_x_520__boxed_220_; size_t v_x_521__boxed_221_; lean_object* v_res_222_; 
v_x_520__boxed_220_ = lean_unbox_usize(v_x_216_);
lean_dec(v_x_216_);
v_x_521__boxed_221_ = lean_unbox_usize(v_x_217_);
lean_dec(v_x_217_);
v_res_222_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(v_x_215_, v_x_520__boxed_220_, v_x_521__boxed_221_, v_x_218_, v_x_219_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(lean_object* v_x_223_, lean_object* v_x_224_, lean_object* v_x_225_){
_start:
{
uint64_t v___y_227_; 
if (lean_obj_tag(v_x_224_) == 0)
{
uint64_t v___x_231_; 
v___x_231_ = 1723ULL;
v___y_227_ = v___x_231_;
goto v___jp_226_;
}
else
{
uint64_t v_hash_232_; 
v_hash_232_ = lean_ctor_get_uint64(v_x_224_, sizeof(void*)*2);
v___y_227_ = v_hash_232_;
goto v___jp_226_;
}
v___jp_226_:
{
size_t v___x_228_; size_t v___x_229_; lean_object* v___x_230_; 
v___x_228_ = lean_uint64_to_usize(v___y_227_);
v___x_229_ = ((size_t)1ULL);
v___x_230_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(v_x_223_, v___x_228_, v___x_229_, v_x_224_, v_x_225_);
return v___x_230_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_CasesTypes_insert(lean_object* v_s_233_, lean_object* v_declName_234_, uint8_t v_eager_235_){
_start:
{
lean_object* v___x_236_; lean_object* v___x_237_; 
v___x_236_ = lean_box(v_eager_235_);
v___x_237_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_s_233_, v_declName_234_, v___x_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_CasesTypes_insert___boxed(lean_object* v_s_238_, lean_object* v_declName_239_, lean_object* v_eager_240_){
_start:
{
uint8_t v_eager_boxed_241_; lean_object* v_res_242_; 
v_eager_boxed_241_ = lean_unbox(v_eager_240_);
v_res_242_ = l_Lean_Meta_Grind_CasesTypes_insert(v_s_238_, v_declName_239_, v_eager_boxed_241_);
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0(lean_object* v_00_u03b2_243_, lean_object* v_x_244_, lean_object* v_x_245_, lean_object* v_x_246_){
_start:
{
lean_object* v___x_247_; 
v___x_247_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_x_244_, v_x_245_, v_x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0(lean_object* v_00_u03b2_248_, lean_object* v_x_249_, size_t v_x_250_, size_t v_x_251_, lean_object* v_x_252_, lean_object* v_x_253_){
_start:
{
lean_object* v___x_254_; 
v___x_254_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg(v_x_249_, v_x_250_, v_x_251_, v_x_252_, v_x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___boxed(lean_object* v_00_u03b2_255_, lean_object* v_x_256_, lean_object* v_x_257_, lean_object* v_x_258_, lean_object* v_x_259_, lean_object* v_x_260_){
_start:
{
size_t v_x_719__boxed_261_; size_t v_x_720__boxed_262_; lean_object* v_res_263_; 
v_x_719__boxed_261_ = lean_unbox_usize(v_x_257_);
lean_dec(v_x_257_);
v_x_720__boxed_262_ = lean_unbox_usize(v_x_258_);
lean_dec(v_x_258_);
v_res_263_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0(v_00_u03b2_255_, v_x_256_, v_x_719__boxed_261_, v_x_720__boxed_262_, v_x_259_, v_x_260_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_264_, lean_object* v_n_265_, lean_object* v_k_266_, lean_object* v_v_267_){
_start:
{
lean_object* v___x_268_; 
v___x_268_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1___redArg(v_n_265_, v_k_266_, v_v_267_);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_269_, size_t v_depth_270_, lean_object* v_keys_271_, lean_object* v_vals_272_, lean_object* v_heq_273_, lean_object* v_i_274_, lean_object* v_entries_275_){
_start:
{
lean_object* v___x_276_; 
v___x_276_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___redArg(v_depth_270_, v_keys_271_, v_vals_272_, v_i_274_, v_entries_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_277_, lean_object* v_depth_278_, lean_object* v_keys_279_, lean_object* v_vals_280_, lean_object* v_heq_281_, lean_object* v_i_282_, lean_object* v_entries_283_){
_start:
{
size_t v_depth_boxed_284_; lean_object* v_res_285_; 
v_depth_boxed_284_ = lean_unbox_usize(v_depth_278_);
lean_dec(v_depth_278_);
v_res_285_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__2(v_00_u03b2_277_, v_depth_boxed_284_, v_keys_279_, v_vals_280_, v_heq_281_, v_i_282_, v_entries_283_);
lean_dec_ref(v_vals_280_);
lean_dec_ref(v_keys_279_);
return v_res_285_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_286_, lean_object* v_x_287_, lean_object* v_x_288_, lean_object* v_x_289_, lean_object* v_x_290_){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0_spec__1_spec__2___redArg(v_x_287_, v_x_288_, v_x_289_, v_x_290_);
return v___x_291_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default___closed__0(void){
_start:
{
lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_292_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0, &l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0);
v___x_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
return v___x_293_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default(void){
_start:
{
lean_object* v___x_294_; 
v___x_294_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default___closed__0, &l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default___closed__0);
return v___x_294_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedSymbolPriorities(void){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default;
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_SymbolPriorities_insert(lean_object* v_s_296_, lean_object* v_declName_297_, lean_object* v_prio_298_){
_start:
{
lean_object* v___x_299_; 
v___x_299_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_s_296_, v_declName_297_, v_prio_298_);
return v___x_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorIdx___impl(lean_object* v_x_300_){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = lean_obj_tag_nat(v_x_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorIdx___impl___boxed(lean_object* v_x_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorIdx___impl(v_x_302_);
lean_dec(v_x_302_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(lean_object* v_t_304_, lean_object* v_k_305_){
_start:
{
switch(lean_obj_tag(v_t_304_))
{
case 0:
{
uint8_t v_gen_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v_gen_306_ = lean_ctor_get_uint8(v_t_304_, 0);
v___x_307_ = lean_box(v_gen_306_);
v___x_308_ = lean_apply_1(v_k_305_, v___x_307_);
return v___x_308_;
}
case 1:
{
uint8_t v_gen_309_; lean_object* v___x_310_; lean_object* v___x_311_; 
v_gen_309_ = lean_ctor_get_uint8(v_t_304_, 0);
v___x_310_ = lean_box(v_gen_309_);
v___x_311_ = lean_apply_1(v_k_305_, v___x_310_);
return v___x_311_;
}
case 2:
{
uint8_t v_gen_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v_gen_312_ = lean_ctor_get_uint8(v_t_304_, 0);
v___x_313_ = lean_box(v_gen_312_);
v___x_314_ = lean_apply_1(v_k_305_, v___x_313_);
return v___x_314_;
}
case 5:
{
uint8_t v_gen_315_; lean_object* v___x_316_; lean_object* v___x_317_; 
v_gen_315_ = lean_ctor_get_uint8(v_t_304_, 0);
v___x_316_ = lean_box(v_gen_315_);
v___x_317_ = lean_apply_1(v_k_305_, v___x_316_);
return v___x_317_;
}
case 8:
{
uint8_t v_gen_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v_gen_318_ = lean_ctor_get_uint8(v_t_304_, 0);
v___x_319_ = lean_box(v_gen_318_);
v___x_320_ = lean_apply_1(v_k_305_, v___x_319_);
return v___x_320_;
}
default: 
{
return v_k_305_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg___boxed(lean_object* v_t_321_, lean_object* v_k_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_321_, v_k_322_);
lean_dec(v_t_321_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim(lean_object* v_motive_324_, lean_object* v_ctorIdx_325_, lean_object* v_t_326_, lean_object* v_h_327_, lean_object* v_k_328_){
_start:
{
lean_object* v___x_329_; 
v___x_329_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_326_, v_k_328_);
return v___x_329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___boxed(lean_object* v_motive_330_, lean_object* v_ctorIdx_331_, lean_object* v_t_332_, lean_object* v_h_333_, lean_object* v_k_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim(v_motive_330_, v_ctorIdx_331_, v_t_332_, v_h_333_, v_k_334_);
lean_dec(v_t_332_);
lean_dec(v_ctorIdx_331_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim___redArg(lean_object* v_t_336_, lean_object* v_eqLhs_337_){
_start:
{
lean_object* v___x_338_; 
v___x_338_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_336_, v_eqLhs_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim___redArg___boxed(lean_object* v_t_339_, lean_object* v_eqLhs_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim___redArg(v_t_339_, v_eqLhs_340_);
lean_dec(v_t_339_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim(lean_object* v_motive_342_, lean_object* v_t_343_, lean_object* v_h_344_, lean_object* v_eqLhs_345_){
_start:
{
lean_object* v___x_346_; 
v___x_346_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_343_, v_eqLhs_345_);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim___boxed(lean_object* v_motive_347_, lean_object* v_t_348_, lean_object* v_h_349_, lean_object* v_eqLhs_350_){
_start:
{
lean_object* v_res_351_; 
v_res_351_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqLhs_elim(v_motive_347_, v_t_348_, v_h_349_, v_eqLhs_350_);
lean_dec(v_t_348_);
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim___redArg(lean_object* v_t_352_, lean_object* v_eqRhs_353_){
_start:
{
lean_object* v___x_354_; 
v___x_354_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_352_, v_eqRhs_353_);
return v___x_354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim___redArg___boxed(lean_object* v_t_355_, lean_object* v_eqRhs_356_){
_start:
{
lean_object* v_res_357_; 
v_res_357_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim___redArg(v_t_355_, v_eqRhs_356_);
lean_dec(v_t_355_);
return v_res_357_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim(lean_object* v_motive_358_, lean_object* v_t_359_, lean_object* v_h_360_, lean_object* v_eqRhs_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_359_, v_eqRhs_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim___boxed(lean_object* v_motive_363_, lean_object* v_t_364_, lean_object* v_h_365_, lean_object* v_eqRhs_366_){
_start:
{
lean_object* v_res_367_; 
v_res_367_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqRhs_elim(v_motive_363_, v_t_364_, v_h_365_, v_eqRhs_366_);
lean_dec(v_t_364_);
return v_res_367_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim___redArg(lean_object* v_t_368_, lean_object* v_eqBoth_369_){
_start:
{
lean_object* v___x_370_; 
v___x_370_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_368_, v_eqBoth_369_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim___redArg___boxed(lean_object* v_t_371_, lean_object* v_eqBoth_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim___redArg(v_t_371_, v_eqBoth_372_);
lean_dec(v_t_371_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim(lean_object* v_motive_374_, lean_object* v_t_375_, lean_object* v_h_376_, lean_object* v_eqBoth_377_){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_375_, v_eqBoth_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim___boxed(lean_object* v_motive_379_, lean_object* v_t_380_, lean_object* v_h_381_, lean_object* v_eqBoth_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqBoth_elim(v_motive_379_, v_t_380_, v_h_381_, v_eqBoth_382_);
lean_dec(v_t_380_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim___redArg(lean_object* v_t_384_, lean_object* v_eqBwd_385_){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_384_, v_eqBwd_385_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim___redArg___boxed(lean_object* v_t_387_, lean_object* v_eqBwd_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim___redArg(v_t_387_, v_eqBwd_388_);
lean_dec(v_t_387_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim(lean_object* v_motive_390_, lean_object* v_t_391_, lean_object* v_h_392_, lean_object* v_eqBwd_393_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_391_, v_eqBwd_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim___boxed(lean_object* v_motive_395_, lean_object* v_t_396_, lean_object* v_h_397_, lean_object* v_eqBwd_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_Meta_Grind_EMatchTheoremKind_eqBwd_elim(v_motive_395_, v_t_396_, v_h_397_, v_eqBwd_398_);
lean_dec(v_t_396_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim___redArg(lean_object* v_t_400_, lean_object* v_fwd_401_){
_start:
{
lean_object* v___x_402_; 
v___x_402_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_400_, v_fwd_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim___redArg___boxed(lean_object* v_t_403_, lean_object* v_fwd_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim___redArg(v_t_403_, v_fwd_404_);
lean_dec(v_t_403_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim(lean_object* v_motive_406_, lean_object* v_t_407_, lean_object* v_h_408_, lean_object* v_fwd_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_407_, v_fwd_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim___boxed(lean_object* v_motive_411_, lean_object* v_t_412_, lean_object* v_h_413_, lean_object* v_fwd_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Lean_Meta_Grind_EMatchTheoremKind_fwd_elim(v_motive_411_, v_t_412_, v_h_413_, v_fwd_414_);
lean_dec(v_t_412_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim___redArg(lean_object* v_t_416_, lean_object* v_bwd_417_){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_416_, v_bwd_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim___redArg___boxed(lean_object* v_t_419_, lean_object* v_bwd_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim___redArg(v_t_419_, v_bwd_420_);
lean_dec(v_t_419_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim(lean_object* v_motive_422_, lean_object* v_t_423_, lean_object* v_h_424_, lean_object* v_bwd_425_){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_423_, v_bwd_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim___boxed(lean_object* v_motive_427_, lean_object* v_t_428_, lean_object* v_h_429_, lean_object* v_bwd_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Lean_Meta_Grind_EMatchTheoremKind_bwd_elim(v_motive_427_, v_t_428_, v_h_429_, v_bwd_430_);
lean_dec(v_t_428_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim___redArg(lean_object* v_t_432_, lean_object* v_leftRight_433_){
_start:
{
lean_object* v___x_434_; 
v___x_434_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_432_, v_leftRight_433_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim___redArg___boxed(lean_object* v_t_435_, lean_object* v_leftRight_436_){
_start:
{
lean_object* v_res_437_; 
v_res_437_ = l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim___redArg(v_t_435_, v_leftRight_436_);
lean_dec(v_t_435_);
return v_res_437_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim(lean_object* v_motive_438_, lean_object* v_t_439_, lean_object* v_h_440_, lean_object* v_leftRight_441_){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_439_, v_leftRight_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim___boxed(lean_object* v_motive_443_, lean_object* v_t_444_, lean_object* v_h_445_, lean_object* v_leftRight_446_){
_start:
{
lean_object* v_res_447_; 
v_res_447_ = l_Lean_Meta_Grind_EMatchTheoremKind_leftRight_elim(v_motive_443_, v_t_444_, v_h_445_, v_leftRight_446_);
lean_dec(v_t_444_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim___redArg(lean_object* v_t_448_, lean_object* v_rightLeft_449_){
_start:
{
lean_object* v___x_450_; 
v___x_450_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_448_, v_rightLeft_449_);
return v___x_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim___redArg___boxed(lean_object* v_t_451_, lean_object* v_rightLeft_452_){
_start:
{
lean_object* v_res_453_; 
v_res_453_ = l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim___redArg(v_t_451_, v_rightLeft_452_);
lean_dec(v_t_451_);
return v_res_453_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim(lean_object* v_motive_454_, lean_object* v_t_455_, lean_object* v_h_456_, lean_object* v_rightLeft_457_){
_start:
{
lean_object* v___x_458_; 
v___x_458_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_455_, v_rightLeft_457_);
return v___x_458_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim___boxed(lean_object* v_motive_459_, lean_object* v_t_460_, lean_object* v_h_461_, lean_object* v_rightLeft_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l_Lean_Meta_Grind_EMatchTheoremKind_rightLeft_elim(v_motive_459_, v_t_460_, v_h_461_, v_rightLeft_462_);
lean_dec(v_t_460_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim___redArg(lean_object* v_t_464_, lean_object* v_default_465_){
_start:
{
lean_object* v___x_466_; 
v___x_466_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_464_, v_default_465_);
return v___x_466_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim___redArg___boxed(lean_object* v_t_467_, lean_object* v_default_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l_Lean_Meta_Grind_EMatchTheoremKind_default_elim___redArg(v_t_467_, v_default_468_);
lean_dec(v_t_467_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim(lean_object* v_motive_470_, lean_object* v_t_471_, lean_object* v_h_472_, lean_object* v_default_473_){
_start:
{
lean_object* v___x_474_; 
v___x_474_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_471_, v_default_473_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_default_elim___boxed(lean_object* v_motive_475_, lean_object* v_t_476_, lean_object* v_h_477_, lean_object* v_default_478_){
_start:
{
lean_object* v_res_479_; 
v_res_479_ = l_Lean_Meta_Grind_EMatchTheoremKind_default_elim(v_motive_475_, v_t_476_, v_h_477_, v_default_478_);
lean_dec(v_t_476_);
return v_res_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim___redArg(lean_object* v_t_480_, lean_object* v_user_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_480_, v_user_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim___redArg___boxed(lean_object* v_t_483_, lean_object* v_user_484_){
_start:
{
lean_object* v_res_485_; 
v_res_485_ = l_Lean_Meta_Grind_EMatchTheoremKind_user_elim___redArg(v_t_483_, v_user_484_);
lean_dec(v_t_483_);
return v_res_485_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim(lean_object* v_motive_486_, lean_object* v_t_487_, lean_object* v_h_488_, lean_object* v_user_489_){
_start:
{
lean_object* v___x_490_; 
v___x_490_ = l_Lean_Meta_Grind_EMatchTheoremKind_ctorElim___redArg(v_t_487_, v_user_489_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremKind_user_elim___boxed(lean_object* v_motive_491_, lean_object* v_t_492_, lean_object* v_h_493_, lean_object* v_user_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l_Lean_Meta_Grind_EMatchTheoremKind_user_elim(v_motive_491_, v_t_492_, v_h_493_, v_user_494_);
lean_dec(v_t_492_);
return v_res_495_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq(lean_object* v_x_500_, lean_object* v_x_501_){
_start:
{
lean_object* v___x_502_; lean_object* v___x_503_; uint8_t v_decide_504_; 
v___x_502_ = lean_obj_tag_nat(v_x_500_);
v___x_503_ = lean_obj_tag_nat(v_x_501_);
v_decide_504_ = lean_nat_dec_eq(v___x_502_, v___x_503_);
if (v_decide_504_ == 0)
{
return v_decide_504_;
}
else
{
uint8_t v_gen_506_; uint8_t v_gen_x27_507_; 
switch(lean_obj_tag(v_x_500_))
{
case 0:
{
uint8_t v_gen_508_; uint8_t v_gen_509_; 
v_gen_508_ = lean_ctor_get_uint8(v_x_500_, 0);
v_gen_509_ = lean_ctor_get_uint8(v_x_501_, 0);
v_gen_506_ = v_gen_508_;
v_gen_x27_507_ = v_gen_509_;
goto v___jp_505_;
}
case 1:
{
uint8_t v_gen_510_; uint8_t v_gen_511_; 
v_gen_510_ = lean_ctor_get_uint8(v_x_500_, 0);
v_gen_511_ = lean_ctor_get_uint8(v_x_501_, 0);
v_gen_506_ = v_gen_510_;
v_gen_x27_507_ = v_gen_511_;
goto v___jp_505_;
}
case 2:
{
uint8_t v_gen_512_; uint8_t v_gen_513_; 
v_gen_512_ = lean_ctor_get_uint8(v_x_500_, 0);
v_gen_513_ = lean_ctor_get_uint8(v_x_501_, 0);
v_gen_506_ = v_gen_512_;
v_gen_x27_507_ = v_gen_513_;
goto v___jp_505_;
}
case 5:
{
uint8_t v_gen_514_; uint8_t v_gen_515_; 
v_gen_514_ = lean_ctor_get_uint8(v_x_500_, 0);
v_gen_515_ = lean_ctor_get_uint8(v_x_501_, 0);
v_gen_506_ = v_gen_514_;
v_gen_x27_507_ = v_gen_515_;
goto v___jp_505_;
}
case 8:
{
uint8_t v_gen_516_; uint8_t v_gen_517_; 
v_gen_516_ = lean_ctor_get_uint8(v_x_500_, 0);
v_gen_517_ = lean_ctor_get_uint8(v_x_501_, 0);
v_gen_506_ = v_gen_516_;
v_gen_x27_507_ = v_gen_517_;
goto v___jp_505_;
}
default: 
{
return v_decide_504_;
}
}
v___jp_505_:
{
if (v_gen_x27_507_ == 0)
{
if (v_gen_506_ == 0)
{
return v_decide_504_;
}
else
{
return v_gen_x27_507_;
}
}
else
{
return v_gen_506_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq___boxed(lean_object* v_x_518_, lean_object* v_x_519_){
_start:
{
uint8_t v_res_520_; lean_object* v_r_521_; 
v_res_520_ = l_Lean_Meta_Grind_instBEqEMatchTheoremKind_beq(v_x_518_, v_x_519_);
lean_dec(v_x_519_);
lean_dec(v_x_518_);
v_r_521_ = lean_box(v_res_520_);
return v_r_521_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3(void){
_start:
{
lean_object* v___x_530_; lean_object* v___x_531_; 
v___x_530_ = lean_unsigned_to_nat(2u);
v___x_531_ = lean_nat_to_int(v___x_530_);
return v___x_531_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4(void){
_start:
{
lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_532_ = lean_unsigned_to_nat(1u);
v___x_533_ = lean_nat_to_int(v___x_532_);
return v___x_533_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr(lean_object* v_x_573_, lean_object* v_prec_574_){
_start:
{
switch(lean_obj_tag(v_x_573_))
{
case 0:
{
uint8_t v_gen_575_; lean_object* v___y_577_; lean_object* v___x_585_; uint8_t v___x_586_; 
v_gen_575_ = lean_ctor_get_uint8(v_x_573_, 0);
v___x_585_ = lean_unsigned_to_nat(1024u);
v___x_586_ = lean_nat_dec_le(v___x_585_, v_prec_574_);
if (v___x_586_ == 0)
{
lean_object* v___x_587_; 
v___x_587_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_577_ = v___x_587_;
goto v___jp_576_;
}
else
{
lean_object* v___x_588_; 
v___x_588_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_577_ = v___x_588_;
goto v___jp_576_;
}
v___jp_576_:
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; uint8_t v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_578_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__2));
v___x_579_ = l_Bool_repr___redArg(v_gen_575_);
v___x_580_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_580_, 0, v___x_578_);
lean_ctor_set(v___x_580_, 1, v___x_579_);
lean_inc(v___y_577_);
v___x_581_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_581_, 0, v___y_577_);
lean_ctor_set(v___x_581_, 1, v___x_580_);
v___x_582_ = 0;
v___x_583_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_583_, 0, v___x_581_);
lean_ctor_set_uint8(v___x_583_, sizeof(void*)*1, v___x_582_);
v___x_584_ = l_Repr_addAppParen(v___x_583_, v_prec_574_);
return v___x_584_;
}
}
case 1:
{
uint8_t v_gen_589_; lean_object* v___y_591_; lean_object* v___x_599_; uint8_t v___x_600_; 
v_gen_589_ = lean_ctor_get_uint8(v_x_573_, 0);
v___x_599_ = lean_unsigned_to_nat(1024u);
v___x_600_ = lean_nat_dec_le(v___x_599_, v_prec_574_);
if (v___x_600_ == 0)
{
lean_object* v___x_601_; 
v___x_601_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_591_ = v___x_601_;
goto v___jp_590_;
}
else
{
lean_object* v___x_602_; 
v___x_602_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_591_ = v___x_602_;
goto v___jp_590_;
}
v___jp_590_:
{
lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; uint8_t v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
v___x_592_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__7));
v___x_593_ = l_Bool_repr___redArg(v_gen_589_);
v___x_594_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_594_, 0, v___x_592_);
lean_ctor_set(v___x_594_, 1, v___x_593_);
lean_inc(v___y_591_);
v___x_595_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_595_, 0, v___y_591_);
lean_ctor_set(v___x_595_, 1, v___x_594_);
v___x_596_ = 0;
v___x_597_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_597_, 0, v___x_595_);
lean_ctor_set_uint8(v___x_597_, sizeof(void*)*1, v___x_596_);
v___x_598_ = l_Repr_addAppParen(v___x_597_, v_prec_574_);
return v___x_598_;
}
}
case 2:
{
uint8_t v_gen_603_; lean_object* v___y_605_; lean_object* v___x_613_; uint8_t v___x_614_; 
v_gen_603_ = lean_ctor_get_uint8(v_x_573_, 0);
v___x_613_ = lean_unsigned_to_nat(1024u);
v___x_614_ = lean_nat_dec_le(v___x_613_, v_prec_574_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; 
v___x_615_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_605_ = v___x_615_;
goto v___jp_604_;
}
else
{
lean_object* v___x_616_; 
v___x_616_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_605_ = v___x_616_;
goto v___jp_604_;
}
v___jp_604_:
{
lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; uint8_t v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_606_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__10));
v___x_607_ = l_Bool_repr___redArg(v_gen_603_);
v___x_608_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_608_, 0, v___x_606_);
lean_ctor_set(v___x_608_, 1, v___x_607_);
lean_inc(v___y_605_);
v___x_609_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_609_, 0, v___y_605_);
lean_ctor_set(v___x_609_, 1, v___x_608_);
v___x_610_ = 0;
v___x_611_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_611_, 0, v___x_609_);
lean_ctor_set_uint8(v___x_611_, sizeof(void*)*1, v___x_610_);
v___x_612_ = l_Repr_addAppParen(v___x_611_, v_prec_574_);
return v___x_612_;
}
}
case 3:
{
lean_object* v___y_618_; lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_624_ = lean_unsigned_to_nat(1024u);
v___x_625_ = lean_nat_dec_le(v___x_624_, v_prec_574_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; 
v___x_626_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_618_ = v___x_626_;
goto v___jp_617_;
}
else
{
lean_object* v___x_627_; 
v___x_627_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_618_ = v___x_627_;
goto v___jp_617_;
}
v___jp_617_:
{
lean_object* v___x_619_; lean_object* v___x_620_; uint8_t v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
v___x_619_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__12));
lean_inc(v___y_618_);
v___x_620_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_620_, 0, v___y_618_);
lean_ctor_set(v___x_620_, 1, v___x_619_);
v___x_621_ = 0;
v___x_622_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_622_, 0, v___x_620_);
lean_ctor_set_uint8(v___x_622_, sizeof(void*)*1, v___x_621_);
v___x_623_ = l_Repr_addAppParen(v___x_622_, v_prec_574_);
return v___x_623_;
}
}
case 4:
{
lean_object* v___y_629_; lean_object* v___x_635_; uint8_t v___x_636_; 
v___x_635_ = lean_unsigned_to_nat(1024u);
v___x_636_ = lean_nat_dec_le(v___x_635_, v_prec_574_);
if (v___x_636_ == 0)
{
lean_object* v___x_637_; 
v___x_637_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_629_ = v___x_637_;
goto v___jp_628_;
}
else
{
lean_object* v___x_638_; 
v___x_638_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_629_ = v___x_638_;
goto v___jp_628_;
}
v___jp_628_:
{
lean_object* v___x_630_; lean_object* v___x_631_; uint8_t v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_630_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__14));
lean_inc(v___y_629_);
v___x_631_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_631_, 0, v___y_629_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
v___x_632_ = 0;
v___x_633_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_633_, 0, v___x_631_);
lean_ctor_set_uint8(v___x_633_, sizeof(void*)*1, v___x_632_);
v___x_634_ = l_Repr_addAppParen(v___x_633_, v_prec_574_);
return v___x_634_;
}
}
case 5:
{
uint8_t v_gen_639_; lean_object* v___y_641_; lean_object* v___x_649_; uint8_t v___x_650_; 
v_gen_639_ = lean_ctor_get_uint8(v_x_573_, 0);
v___x_649_ = lean_unsigned_to_nat(1024u);
v___x_650_ = lean_nat_dec_le(v___x_649_, v_prec_574_);
if (v___x_650_ == 0)
{
lean_object* v___x_651_; 
v___x_651_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_641_ = v___x_651_;
goto v___jp_640_;
}
else
{
lean_object* v___x_652_; 
v___x_652_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_641_ = v___x_652_;
goto v___jp_640_;
}
v___jp_640_:
{
lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; uint8_t v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_642_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__17));
v___x_643_ = l_Bool_repr___redArg(v_gen_639_);
v___x_644_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_644_, 0, v___x_642_);
lean_ctor_set(v___x_644_, 1, v___x_643_);
lean_inc(v___y_641_);
v___x_645_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_645_, 0, v___y_641_);
lean_ctor_set(v___x_645_, 1, v___x_644_);
v___x_646_ = 0;
v___x_647_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_647_, 0, v___x_645_);
lean_ctor_set_uint8(v___x_647_, sizeof(void*)*1, v___x_646_);
v___x_648_ = l_Repr_addAppParen(v___x_647_, v_prec_574_);
return v___x_648_;
}
}
case 6:
{
lean_object* v___y_654_; lean_object* v___x_660_; uint8_t v___x_661_; 
v___x_660_ = lean_unsigned_to_nat(1024u);
v___x_661_ = lean_nat_dec_le(v___x_660_, v_prec_574_);
if (v___x_661_ == 0)
{
lean_object* v___x_662_; 
v___x_662_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_654_ = v___x_662_;
goto v___jp_653_;
}
else
{
lean_object* v___x_663_; 
v___x_663_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_654_ = v___x_663_;
goto v___jp_653_;
}
v___jp_653_:
{
lean_object* v___x_655_; lean_object* v___x_656_; uint8_t v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; 
v___x_655_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__19));
lean_inc(v___y_654_);
v___x_656_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_656_, 0, v___y_654_);
lean_ctor_set(v___x_656_, 1, v___x_655_);
v___x_657_ = 0;
v___x_658_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_658_, 0, v___x_656_);
lean_ctor_set_uint8(v___x_658_, sizeof(void*)*1, v___x_657_);
v___x_659_ = l_Repr_addAppParen(v___x_658_, v_prec_574_);
return v___x_659_;
}
}
case 7:
{
lean_object* v___y_665_; lean_object* v___x_671_; uint8_t v___x_672_; 
v___x_671_ = lean_unsigned_to_nat(1024u);
v___x_672_ = lean_nat_dec_le(v___x_671_, v_prec_574_);
if (v___x_672_ == 0)
{
lean_object* v___x_673_; 
v___x_673_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_665_ = v___x_673_;
goto v___jp_664_;
}
else
{
lean_object* v___x_674_; 
v___x_674_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_665_ = v___x_674_;
goto v___jp_664_;
}
v___jp_664_:
{
lean_object* v___x_666_; lean_object* v___x_667_; uint8_t v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v___x_666_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__21));
lean_inc(v___y_665_);
v___x_667_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_667_, 0, v___y_665_);
lean_ctor_set(v___x_667_, 1, v___x_666_);
v___x_668_ = 0;
v___x_669_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_669_, 0, v___x_667_);
lean_ctor_set_uint8(v___x_669_, sizeof(void*)*1, v___x_668_);
v___x_670_ = l_Repr_addAppParen(v___x_669_, v_prec_574_);
return v___x_670_;
}
}
case 8:
{
uint8_t v_gen_675_; lean_object* v___y_677_; lean_object* v___x_685_; uint8_t v___x_686_; 
v_gen_675_ = lean_ctor_get_uint8(v_x_573_, 0);
v___x_685_ = lean_unsigned_to_nat(1024u);
v___x_686_ = lean_nat_dec_le(v___x_685_, v_prec_574_);
if (v___x_686_ == 0)
{
lean_object* v___x_687_; 
v___x_687_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_677_ = v___x_687_;
goto v___jp_676_;
}
else
{
lean_object* v___x_688_; 
v___x_688_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_677_ = v___x_688_;
goto v___jp_676_;
}
v___jp_676_:
{
lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; uint8_t v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_678_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__24));
v___x_679_ = l_Bool_repr___redArg(v_gen_675_);
v___x_680_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_680_, 0, v___x_678_);
lean_ctor_set(v___x_680_, 1, v___x_679_);
lean_inc(v___y_677_);
v___x_681_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_681_, 0, v___y_677_);
lean_ctor_set(v___x_681_, 1, v___x_680_);
v___x_682_ = 0;
v___x_683_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_683_, 0, v___x_681_);
lean_ctor_set_uint8(v___x_683_, sizeof(void*)*1, v___x_682_);
v___x_684_ = l_Repr_addAppParen(v___x_683_, v_prec_574_);
return v___x_684_;
}
}
default: 
{
lean_object* v___y_690_; lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_696_ = lean_unsigned_to_nat(1024u);
v___x_697_ = lean_nat_dec_le(v___x_696_, v_prec_574_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; 
v___x_698_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_690_ = v___x_698_;
goto v___jp_689_;
}
else
{
lean_object* v___x_699_; 
v___x_699_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_690_ = v___x_699_;
goto v___jp_689_;
}
v___jp_689_:
{
lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; 
v___x_691_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__26));
lean_inc(v___y_690_);
v___x_692_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_692_, 0, v___y_690_);
lean_ctor_set(v___x_692_, 1, v___x_691_);
v___x_693_ = 0;
v___x_694_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_694_, 0, v___x_692_);
lean_ctor_set_uint8(v___x_694_, sizeof(void*)*1, v___x_693_);
v___x_695_ = l_Repr_addAppParen(v___x_694_, v_prec_574_);
return v___x_695_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___boxed(lean_object* v_x_700_, lean_object* v_prec_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr(v_x_700_, v_prec_701_);
lean_dec(v_prec_701_);
lean_dec(v_x_700_);
return v_res_702_;
}
}
LEAN_EXPORT uint64_t l_Lean_Meta_Grind_instHashableEMatchTheoremKind_hash(lean_object* v_x_705_){
_start:
{
switch(lean_obj_tag(v_x_705_))
{
case 0:
{
uint8_t v_gen_706_; 
v_gen_706_ = lean_ctor_get_uint8(v_x_705_, 0);
if (v_gen_706_ == 0)
{
uint64_t v___x_707_; 
v___x_707_ = 2501231519204769793ULL;
return v___x_707_;
}
else
{
uint64_t v___x_708_; 
v___x_708_ = 10067447881416919396ULL;
return v___x_708_;
}
}
case 1:
{
uint8_t v_gen_709_; 
v_gen_709_ = lean_ctor_get_uint8(v_x_705_, 0);
if (v_gen_709_ == 0)
{
uint64_t v___x_710_; 
v___x_710_ = 6634225825881527916ULL;
return v___x_710_;
}
else
{
uint64_t v___x_711_; 
v___x_711_ = 5934453574740161273ULL;
return v___x_711_;
}
}
case 2:
{
uint8_t v_gen_712_; 
v_gen_712_ = lean_ctor_get_uint8(v_x_705_, 0);
if (v_gen_712_ == 0)
{
uint64_t v___x_713_; 
v___x_713_ = 12681986979560805163ULL;
return v___x_713_;
}
else
{
uint64_t v___x_714_; 
v___x_714_ = 1801459268063403150ULL;
return v___x_714_;
}
}
case 3:
{
uint64_t v___x_715_; 
v___x_715_ = 3ULL;
return v___x_715_;
}
case 4:
{
uint64_t v___x_716_; 
v___x_716_ = 4ULL;
return v___x_716_;
}
case 5:
{
uint8_t v_gen_717_; 
v_gen_717_ = lean_ctor_get_uint8(v_x_705_, 0);
if (v_gen_717_ == 0)
{
uint64_t v___x_718_; 
v___x_718_ = 4719458978879008792ULL;
return v___x_718_;
}
else
{
uint64_t v___x_719_; 
v___x_719_ = 4019686727737642149ULL;
return v___x_719_;
}
}
case 6:
{
uint64_t v___x_720_; 
v___x_720_ = 6ULL;
return v___x_720_;
}
case 7:
{
uint64_t v___x_721_; 
v___x_721_ = 7ULL;
return v___x_721_;
}
case 8:
{
uint8_t v_gen_722_; 
v_gen_722_ = lean_ctor_get_uint8(v_x_705_, 0);
if (v_gen_722_ == 0)
{
uint64_t v___x_723_; 
v___x_723_ = 17118441898909283161ULL;
return v___x_723_;
}
else
{
uint64_t v___x_724_; 
v___x_724_ = 13896981575421957644ULL;
return v___x_724_;
}
}
default: 
{
uint64_t v___x_725_; 
v___x_725_ = 9ULL;
return v___x_725_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instHashableEMatchTheoremKind_hash___boxed(lean_object* v_x_726_){
_start:
{
uint64_t v_res_727_; lean_object* v_r_728_; 
v_res_727_ = l_Lean_Meta_Grind_instHashableEMatchTheoremKind_hash(v_x_726_);
lean_dec(v_x_726_);
v_r_728_ = lean_box_uint64(v_res_727_);
return v_r_728_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3(void){
_start:
{
lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; 
v___x_736_ = lean_box(0);
v___x_737_ = ((lean_object*)(l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__2));
v___x_738_ = l_Lean_Expr_const___override(v___x_737_, v___x_736_);
return v___x_738_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__4(void){
_start:
{
lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v___x_739_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3, &l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3_once, _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3);
v___x_740_ = lean_unsigned_to_nat(0u);
v___x_741_ = ((lean_object*)(l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__0));
v___x_742_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_742_, 0, v___x_741_);
lean_ctor_set(v___x_742_, 1, v___x_740_);
lean_ctor_set(v___x_742_, 2, v___x_739_);
return v___x_742_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default(void){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__4, &l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__4_once, _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__4);
return v___x_743_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS(void){
_start:
{
lean_object* v___x_744_; 
v___x_744_ = l_Lean_Meta_Grind_instInhabitedCnstrRHS_default;
return v___x_744_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___redArg(lean_object* v_xs_745_, lean_object* v_ys_746_, lean_object* v_x_747_){
_start:
{
lean_object* v_zero_748_; uint8_t v_isZero_749_; 
v_zero_748_ = lean_unsigned_to_nat(0u);
v_isZero_749_ = lean_nat_dec_eq(v_x_747_, v_zero_748_);
if (v_isZero_749_ == 1)
{
lean_dec(v_x_747_);
return v_isZero_749_;
}
else
{
lean_object* v_one_750_; lean_object* v_n_751_; lean_object* v___x_752_; lean_object* v___x_753_; uint8_t v___x_754_; 
v_one_750_ = lean_unsigned_to_nat(1u);
v_n_751_ = lean_nat_sub(v_x_747_, v_one_750_);
lean_dec(v_x_747_);
v___x_752_ = lean_array_fget_borrowed(v_xs_745_, v_n_751_);
v___x_753_ = lean_array_fget_borrowed(v_ys_746_, v_n_751_);
v___x_754_ = lean_name_eq(v___x_752_, v___x_753_);
if (v___x_754_ == 0)
{
lean_dec(v_n_751_);
return v___x_754_;
}
else
{
v_x_747_ = v_n_751_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___redArg___boxed(lean_object* v_xs_756_, lean_object* v_ys_757_, lean_object* v_x_758_){
_start:
{
uint8_t v_res_759_; lean_object* v_r_760_; 
v_res_759_ = l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___redArg(v_xs_756_, v_ys_757_, v_x_758_);
lean_dec_ref(v_ys_757_);
lean_dec_ref(v_xs_756_);
v_r_760_ = lean_box(v_res_759_);
return v_r_760_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_instBEqCnstrRHS_beq(lean_object* v_x_761_, lean_object* v_x_762_){
_start:
{
lean_object* v_levelNames_763_; lean_object* v_numMVars_764_; lean_object* v_expr_765_; lean_object* v_levelNames_766_; lean_object* v_numMVars_767_; lean_object* v_expr_768_; lean_object* v___x_769_; lean_object* v___x_770_; uint8_t v___x_771_; 
v_levelNames_763_ = lean_ctor_get(v_x_761_, 0);
v_numMVars_764_ = lean_ctor_get(v_x_761_, 1);
v_expr_765_ = lean_ctor_get(v_x_761_, 2);
v_levelNames_766_ = lean_ctor_get(v_x_762_, 0);
v_numMVars_767_ = lean_ctor_get(v_x_762_, 1);
v_expr_768_ = lean_ctor_get(v_x_762_, 2);
v___x_769_ = lean_array_get_size(v_levelNames_763_);
v___x_770_ = lean_array_get_size(v_levelNames_766_);
v___x_771_ = lean_nat_dec_eq(v___x_769_, v___x_770_);
if (v___x_771_ == 0)
{
return v___x_771_;
}
else
{
uint8_t v___x_772_; 
v___x_772_ = l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___redArg(v_levelNames_763_, v_levelNames_766_, v___x_769_);
if (v___x_772_ == 0)
{
return v___x_772_;
}
else
{
uint8_t v___x_773_; 
v___x_773_ = lean_nat_dec_eq(v_numMVars_764_, v_numMVars_767_);
if (v___x_773_ == 0)
{
return v___x_773_;
}
else
{
uint8_t v___x_774_; 
v___x_774_ = lean_expr_eqv(v_expr_765_, v_expr_768_);
return v___x_774_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instBEqCnstrRHS_beq___boxed(lean_object* v_x_775_, lean_object* v_x_776_){
_start:
{
uint8_t v_res_777_; lean_object* v_r_778_; 
v_res_777_ = l_Lean_Meta_Grind_instBEqCnstrRHS_beq(v_x_775_, v_x_776_);
lean_dec_ref(v_x_776_);
lean_dec_ref(v_x_775_);
v_r_778_ = lean_box(v_res_777_);
return v_r_778_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0(lean_object* v_xs_779_, lean_object* v_ys_780_, lean_object* v_hsz_781_, lean_object* v_x_782_, lean_object* v_x_783_){
_start:
{
uint8_t v___x_784_; 
v___x_784_ = l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___redArg(v_xs_779_, v_ys_780_, v_x_782_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0___boxed(lean_object* v_xs_785_, lean_object* v_ys_786_, lean_object* v_hsz_787_, lean_object* v_x_788_, lean_object* v_x_789_){
_start:
{
uint8_t v_res_790_; lean_object* v_r_791_; 
v_res_790_ = l_Array_isEqvAux___at___00Lean_Meta_Grind_instBEqCnstrRHS_beq_spec__0(v_xs_785_, v_ys_786_, v_hsz_787_, v_x_788_, v_x_789_);
lean_dec_ref(v_ys_786_);
lean_dec_ref(v_xs_785_);
v_r_791_ = lean_box(v_res_790_);
return v_r_791_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__1(lean_object* v_a_794_){
_start:
{
lean_object* v___x_795_; 
v___x_795_ = lean_nat_to_int(v_a_794_);
return v___x_795_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0_spec__2_spec__3(lean_object* v_x_796_, lean_object* v_x_797_, lean_object* v_x_798_){
_start:
{
if (lean_obj_tag(v_x_798_) == 0)
{
lean_dec(v_x_796_);
return v_x_797_;
}
else
{
lean_object* v_head_799_; lean_object* v_tail_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_811_; 
v_head_799_ = lean_ctor_get(v_x_798_, 0);
v_tail_800_ = lean_ctor_get(v_x_798_, 1);
v_isSharedCheck_811_ = !lean_is_exclusive(v_x_798_);
if (v_isSharedCheck_811_ == 0)
{
v___x_802_ = v_x_798_;
v_isShared_803_ = v_isSharedCheck_811_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_tail_800_);
lean_inc(v_head_799_);
lean_dec(v_x_798_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_811_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_805_; 
lean_inc(v_x_796_);
if (v_isShared_803_ == 0)
{
lean_ctor_set_tag(v___x_802_, 5);
lean_ctor_set(v___x_802_, 1, v_x_796_);
lean_ctor_set(v___x_802_, 0, v_x_797_);
v___x_805_ = v___x_802_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_810_; 
v_reuseFailAlloc_810_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_810_, 0, v_x_797_);
lean_ctor_set(v_reuseFailAlloc_810_, 1, v_x_796_);
v___x_805_ = v_reuseFailAlloc_810_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; 
v___x_806_ = lean_unsigned_to_nat(0u);
v___x_807_ = l_Lean_Name_reprPrec(v_head_799_, v___x_806_);
v___x_808_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_808_, 0, v___x_805_);
lean_ctor_set(v___x_808_, 1, v___x_807_);
v_x_797_ = v___x_808_;
v_x_798_ = v_tail_800_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0_spec__2(lean_object* v_x_812_, lean_object* v_x_813_, lean_object* v_x_814_){
_start:
{
if (lean_obj_tag(v_x_814_) == 0)
{
lean_dec(v_x_812_);
return v_x_813_;
}
else
{
lean_object* v_head_815_; lean_object* v_tail_816_; lean_object* v___x_818_; uint8_t v_isShared_819_; uint8_t v_isSharedCheck_827_; 
v_head_815_ = lean_ctor_get(v_x_814_, 0);
v_tail_816_ = lean_ctor_get(v_x_814_, 1);
v_isSharedCheck_827_ = !lean_is_exclusive(v_x_814_);
if (v_isSharedCheck_827_ == 0)
{
v___x_818_ = v_x_814_;
v_isShared_819_ = v_isSharedCheck_827_;
goto v_resetjp_817_;
}
else
{
lean_inc(v_tail_816_);
lean_inc(v_head_815_);
lean_dec(v_x_814_);
v___x_818_ = lean_box(0);
v_isShared_819_ = v_isSharedCheck_827_;
goto v_resetjp_817_;
}
v_resetjp_817_:
{
lean_object* v___x_821_; 
lean_inc(v_x_812_);
if (v_isShared_819_ == 0)
{
lean_ctor_set_tag(v___x_818_, 5);
lean_ctor_set(v___x_818_, 1, v_x_812_);
lean_ctor_set(v___x_818_, 0, v_x_813_);
v___x_821_ = v___x_818_;
goto v_reusejp_820_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_x_813_);
lean_ctor_set(v_reuseFailAlloc_826_, 1, v_x_812_);
v___x_821_ = v_reuseFailAlloc_826_;
goto v_reusejp_820_;
}
v_reusejp_820_:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
v___x_822_ = lean_unsigned_to_nat(0u);
v___x_823_ = l_Lean_Name_reprPrec(v_head_815_, v___x_822_);
v___x_824_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_821_);
lean_ctor_set(v___x_824_, 1, v___x_823_);
v___x_825_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0_spec__2_spec__3(v_x_812_, v___x_824_, v_tail_816_);
return v___x_825_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0___lam__0(lean_object* v___y_828_){
_start:
{
lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_829_ = lean_unsigned_to_nat(0u);
v___x_830_ = l_Lean_Name_reprPrec(v___y_828_, v___x_829_);
return v___x_830_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0(lean_object* v_x_831_, lean_object* v_x_832_){
_start:
{
if (lean_obj_tag(v_x_831_) == 0)
{
lean_object* v___x_833_; 
lean_dec(v_x_832_);
v___x_833_ = lean_box(0);
return v___x_833_;
}
else
{
lean_object* v_tail_834_; 
v_tail_834_ = lean_ctor_get(v_x_831_, 1);
if (lean_obj_tag(v_tail_834_) == 0)
{
lean_object* v_head_835_; lean_object* v___x_836_; 
lean_dec(v_x_832_);
v_head_835_ = lean_ctor_get(v_x_831_, 0);
lean_inc(v_head_835_);
lean_dec_ref_known(v_x_831_, 2);
v___x_836_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0___lam__0(v_head_835_);
return v___x_836_;
}
else
{
lean_object* v_head_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
lean_inc(v_tail_834_);
v_head_837_ = lean_ctor_get(v_x_831_, 0);
lean_inc(v_head_837_);
lean_dec_ref_known(v_x_831_, 2);
v___x_838_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0___lam__0(v_head_837_);
v___x_839_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0_spec__2(v_x_832_, v___x_838_, v_tail_834_);
return v___x_839_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__5(void){
_start:
{
lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_848_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__0));
v___x_849_ = lean_string_length(v___x_848_);
return v___x_849_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__6(void){
_start:
{
lean_object* v___x_850_; lean_object* v___x_851_; 
v___x_850_ = lean_obj_once(&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__5, &l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__5_once, _init_l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__5);
v___x_851_ = lean_nat_to_int(v___x_850_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0(lean_object* v_xs_859_){
_start:
{
lean_object* v___x_860_; lean_object* v___x_861_; uint8_t v___x_862_; 
v___x_860_ = lean_array_get_size(v_xs_859_);
v___x_861_ = lean_unsigned_to_nat(0u);
v___x_862_ = lean_nat_dec_eq(v___x_860_, v___x_861_);
if (v___x_862_ == 0)
{
lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; 
v___x_863_ = lean_array_to_list(v_xs_859_);
v___x_864_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__3));
v___x_865_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0_spec__0(v___x_863_, v___x_864_);
v___x_866_ = lean_obj_once(&l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__6, &l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__6_once, _init_l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__6);
v___x_867_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__7));
v___x_868_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_868_, 0, v___x_867_);
lean_ctor_set(v___x_868_, 1, v___x_865_);
v___x_869_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__8));
v___x_870_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_870_, 0, v___x_868_);
lean_ctor_set(v___x_870_, 1, v___x_869_);
v___x_871_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_871_, 0, v___x_866_);
lean_ctor_set(v___x_871_, 1, v___x_870_);
v___x_872_ = l_Std_Format_fill(v___x_871_);
return v___x_872_;
}
else
{
lean_object* v___x_873_; 
lean_dec_ref(v_xs_859_);
v___x_873_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__10));
return v___x_873_;
}
}
}
static lean_object* _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_887_; lean_object* v___x_888_; 
v___x_887_ = lean_unsigned_to_nat(14u);
v___x_888_ = lean_nat_to_int(v___x_887_);
return v___x_888_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_892_; lean_object* v___x_893_; 
v___x_892_ = lean_unsigned_to_nat(12u);
v___x_893_ = lean_nat_to_int(v___x_892_);
return v___x_893_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_897_; lean_object* v___x_898_; 
v___x_897_ = lean_unsigned_to_nat(8u);
v___x_898_ = lean_nat_to_int(v___x_897_);
return v___x_898_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_900_; lean_object* v___x_901_; 
v___x_900_ = ((lean_object*)(l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__0));
v___x_901_ = lean_string_length(v___x_900_);
return v___x_901_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_902_; lean_object* v___x_903_; 
v___x_902_ = lean_obj_once(&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__15, &l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__15_once, _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__15);
v___x_903_ = lean_nat_to_int(v___x_902_);
return v___x_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg(lean_object* v_x_908_){
_start:
{
lean_object* v_levelNames_909_; lean_object* v_numMVars_910_; lean_object* v_expr_911_; lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; uint8_t v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; 
v_levelNames_909_ = lean_ctor_get(v_x_908_, 0);
lean_inc_ref(v_levelNames_909_);
v_numMVars_910_ = lean_ctor_get(v_x_908_, 1);
lean_inc(v_numMVars_910_);
v_expr_911_ = lean_ctor_get(v_x_908_, 2);
lean_inc_ref(v_expr_911_);
lean_dec_ref(v_x_908_);
v___x_912_ = ((lean_object*)(l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__5));
v___x_913_ = ((lean_object*)(l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__6));
v___x_914_ = lean_obj_once(&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__7, &l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__7_once, _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__7);
v___x_915_ = l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0(v_levelNames_909_);
v___x_916_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_916_, 0, v___x_914_);
lean_ctor_set(v___x_916_, 1, v___x_915_);
v___x_917_ = 0;
v___x_918_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_918_, 0, v___x_916_);
lean_ctor_set_uint8(v___x_918_, sizeof(void*)*1, v___x_917_);
v___x_919_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_919_, 0, v___x_913_);
lean_ctor_set(v___x_919_, 1, v___x_918_);
v___x_920_ = ((lean_object*)(l_Array_repr___at___00Lean_Meta_Grind_instReprCnstrRHS_repr_spec__0___closed__2));
v___x_921_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_921_, 0, v___x_919_);
lean_ctor_set(v___x_921_, 1, v___x_920_);
v___x_922_ = lean_box(1);
v___x_923_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_923_, 0, v___x_921_);
lean_ctor_set(v___x_923_, 1, v___x_922_);
v___x_924_ = ((lean_object*)(l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__9));
v___x_925_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_925_, 0, v___x_923_);
lean_ctor_set(v___x_925_, 1, v___x_924_);
v___x_926_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_926_, 0, v___x_925_);
lean_ctor_set(v___x_926_, 1, v___x_912_);
v___x_927_ = lean_obj_once(&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__10, &l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__10_once, _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__10);
v___x_928_ = l_Nat_reprFast(v_numMVars_910_);
v___x_929_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_929_, 0, v___x_928_);
v___x_930_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_930_, 0, v___x_927_);
lean_ctor_set(v___x_930_, 1, v___x_929_);
v___x_931_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_931_, 0, v___x_930_);
lean_ctor_set_uint8(v___x_931_, sizeof(void*)*1, v___x_917_);
v___x_932_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_932_, 0, v___x_926_);
lean_ctor_set(v___x_932_, 1, v___x_931_);
v___x_933_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_933_, 0, v___x_932_);
lean_ctor_set(v___x_933_, 1, v___x_920_);
v___x_934_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_934_, 0, v___x_933_);
lean_ctor_set(v___x_934_, 1, v___x_922_);
v___x_935_ = ((lean_object*)(l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__12));
v___x_936_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_936_, 0, v___x_934_);
lean_ctor_set(v___x_936_, 1, v___x_935_);
v___x_937_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_937_, 0, v___x_936_);
lean_ctor_set(v___x_937_, 1, v___x_912_);
v___x_938_ = lean_obj_once(&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__13, &l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__13_once, _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__13);
v___x_939_ = lean_unsigned_to_nat(0u);
v___x_940_ = l_Lean_instReprExpr_repr(v_expr_911_, v___x_939_);
v___x_941_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_941_, 0, v___x_938_);
lean_ctor_set(v___x_941_, 1, v___x_940_);
v___x_942_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_942_, 0, v___x_941_);
lean_ctor_set_uint8(v___x_942_, sizeof(void*)*1, v___x_917_);
v___x_943_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_943_, 0, v___x_937_);
lean_ctor_set(v___x_943_, 1, v___x_942_);
v___x_944_ = lean_obj_once(&l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__16, &l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__16_once, _init_l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__16);
v___x_945_ = ((lean_object*)(l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__17));
v___x_946_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_946_, 0, v___x_945_);
lean_ctor_set(v___x_946_, 1, v___x_943_);
v___x_947_ = ((lean_object*)(l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg___closed__18));
v___x_948_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_948_, 0, v___x_946_);
lean_ctor_set(v___x_948_, 1, v___x_947_);
v___x_949_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_949_, 0, v___x_944_);
lean_ctor_set(v___x_949_, 1, v___x_948_);
v___x_950_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_950_, 0, v___x_949_);
lean_ctor_set_uint8(v___x_950_, sizeof(void*)*1, v___x_917_);
return v___x_950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr(lean_object* v_x_951_, lean_object* v_prec_952_){
_start:
{
lean_object* v___x_953_; 
v___x_953_ = l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg(v_x_951_);
return v___x_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprCnstrRHS_repr___boxed(lean_object* v_x_954_, lean_object* v_prec_955_){
_start:
{
lean_object* v_res_956_; 
v_res_956_ = l_Lean_Meta_Grind_instReprCnstrRHS_repr(v_x_954_, v_prec_955_);
lean_dec(v_prec_955_);
return v_res_956_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorIdx___impl(lean_object* v_x_959_){
_start:
{
lean_object* v___x_960_; 
v___x_960_ = lean_obj_tag_nat(v_x_959_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorIdx___impl___boxed(lean_object* v_x_961_){
_start:
{
lean_object* v_res_962_; 
v_res_962_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorIdx___impl(v_x_961_);
lean_dec_ref(v_x_961_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(lean_object* v_t_963_, lean_object* v_k_964_){
_start:
{
switch(lean_obj_tag(v_t_963_))
{
case 0:
{
lean_object* v_lhs_965_; lean_object* v_rhs_966_; lean_object* v___x_967_; 
v_lhs_965_ = lean_ctor_get(v_t_963_, 0);
lean_inc(v_lhs_965_);
v_rhs_966_ = lean_ctor_get(v_t_963_, 1);
lean_inc_ref(v_rhs_966_);
lean_dec_ref_known(v_t_963_, 2);
v___x_967_ = lean_apply_2(v_k_964_, v_lhs_965_, v_rhs_966_);
return v___x_967_;
}
case 1:
{
lean_object* v_lhs_968_; lean_object* v_rhs_969_; lean_object* v___x_970_; 
v_lhs_968_ = lean_ctor_get(v_t_963_, 0);
lean_inc(v_lhs_968_);
v_rhs_969_ = lean_ctor_get(v_t_963_, 1);
lean_inc_ref(v_rhs_969_);
lean_dec_ref_known(v_t_963_, 2);
v___x_970_ = lean_apply_2(v_k_964_, v_lhs_968_, v_rhs_969_);
return v___x_970_;
}
case 2:
{
lean_object* v_lhs_971_; lean_object* v_n_972_; lean_object* v___x_973_; 
v_lhs_971_ = lean_ctor_get(v_t_963_, 0);
lean_inc(v_lhs_971_);
v_n_972_ = lean_ctor_get(v_t_963_, 1);
lean_inc(v_n_972_);
lean_dec_ref_known(v_t_963_, 2);
v___x_973_ = lean_apply_2(v_k_964_, v_lhs_971_, v_n_972_);
return v___x_973_;
}
case 3:
{
lean_object* v_lhs_974_; lean_object* v_n_975_; lean_object* v___x_976_; 
v_lhs_974_ = lean_ctor_get(v_t_963_, 0);
lean_inc(v_lhs_974_);
v_n_975_ = lean_ctor_get(v_t_963_, 1);
lean_inc(v_n_975_);
lean_dec_ref_known(v_t_963_, 2);
v___x_976_ = lean_apply_2(v_k_964_, v_lhs_974_, v_n_975_);
return v___x_976_;
}
case 6:
{
lean_object* v_bvarIdx_977_; uint8_t v_strict_978_; lean_object* v___x_979_; lean_object* v___x_980_; 
v_bvarIdx_977_ = lean_ctor_get(v_t_963_, 0);
lean_inc(v_bvarIdx_977_);
v_strict_978_ = lean_ctor_get_uint8(v_t_963_, sizeof(void*)*1);
lean_dec_ref_known(v_t_963_, 1);
v___x_979_ = lean_box(v_strict_978_);
v___x_980_ = lean_apply_2(v_k_964_, v_bvarIdx_977_, v___x_979_);
return v___x_980_;
}
case 8:
{
lean_object* v_e_981_; lean_object* v___x_982_; 
v_e_981_ = lean_ctor_get(v_t_963_, 0);
lean_inc_ref(v_e_981_);
lean_dec_ref_known(v_t_963_, 1);
v___x_982_ = lean_apply_1(v_k_964_, v_e_981_);
return v___x_982_;
}
case 9:
{
lean_object* v_e_983_; lean_object* v___x_984_; 
v_e_983_ = lean_ctor_get(v_t_963_, 0);
lean_inc_ref(v_e_983_);
lean_dec_ref_known(v_t_963_, 1);
v___x_984_ = lean_apply_1(v_k_964_, v_e_983_);
return v___x_984_;
}
case 10:
{
lean_object* v_bvarIdx_985_; uint8_t v_strict_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v_bvarIdx_985_ = lean_ctor_get(v_t_963_, 0);
lean_inc(v_bvarIdx_985_);
v_strict_986_ = lean_ctor_get_uint8(v_t_963_, sizeof(void*)*1);
lean_dec_ref_known(v_t_963_, 1);
v___x_987_ = lean_box(v_strict_986_);
v___x_988_ = lean_apply_2(v_k_964_, v_bvarIdx_985_, v___x_987_);
return v___x_988_;
}
default: 
{
lean_object* v_n_989_; lean_object* v___x_990_; 
v_n_989_ = lean_ctor_get(v_t_963_, 0);
lean_inc(v_n_989_);
lean_dec_ref(v_t_963_);
v___x_990_ = lean_apply_1(v_k_964_, v_n_989_);
return v___x_990_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim(lean_object* v_motive_991_, lean_object* v_ctorIdx_992_, lean_object* v_t_993_, lean_object* v_h_994_, lean_object* v_k_995_){
_start:
{
lean_object* v___x_996_; 
v___x_996_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_993_, v_k_995_);
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___boxed(lean_object* v_motive_997_, lean_object* v_ctorIdx_998_, lean_object* v_t_999_, lean_object* v_h_1000_, lean_object* v_k_1001_){
_start:
{
lean_object* v_res_1002_; 
v_res_1002_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim(v_motive_997_, v_ctorIdx_998_, v_t_999_, v_h_1000_, v_k_1001_);
lean_dec(v_ctorIdx_998_);
return v_res_1002_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notDefEq_elim___redArg(lean_object* v_t_1003_, lean_object* v_notDefEq_1004_){
_start:
{
lean_object* v___x_1005_; 
v___x_1005_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1003_, v_notDefEq_1004_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notDefEq_elim(lean_object* v_motive_1006_, lean_object* v_t_1007_, lean_object* v_h_1008_, lean_object* v_notDefEq_1009_){
_start:
{
lean_object* v___x_1010_; 
v___x_1010_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1007_, v_notDefEq_1009_);
return v___x_1010_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_defEq_elim___redArg(lean_object* v_t_1011_, lean_object* v_defEq_1012_){
_start:
{
lean_object* v___x_1013_; 
v___x_1013_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1011_, v_defEq_1012_);
return v___x_1013_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_defEq_elim(lean_object* v_motive_1014_, lean_object* v_t_1015_, lean_object* v_h_1016_, lean_object* v_defEq_1017_){
_start:
{
lean_object* v___x_1018_; 
v___x_1018_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1015_, v_defEq_1017_);
return v___x_1018_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_sizeLt_elim___redArg(lean_object* v_t_1019_, lean_object* v_sizeLt_1020_){
_start:
{
lean_object* v___x_1021_; 
v___x_1021_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1019_, v_sizeLt_1020_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_sizeLt_elim(lean_object* v_motive_1022_, lean_object* v_t_1023_, lean_object* v_h_1024_, lean_object* v_sizeLt_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1023_, v_sizeLt_1025_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_depthLt_elim___redArg(lean_object* v_t_1027_, lean_object* v_depthLt_1028_){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1027_, v_depthLt_1028_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_depthLt_elim(lean_object* v_motive_1030_, lean_object* v_t_1031_, lean_object* v_h_1032_, lean_object* v_depthLt_1033_){
_start:
{
lean_object* v___x_1034_; 
v___x_1034_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1031_, v_depthLt_1033_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_genLt_elim___redArg(lean_object* v_t_1035_, lean_object* v_genLt_1036_){
_start:
{
lean_object* v___x_1037_; 
v___x_1037_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1035_, v_genLt_1036_);
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_genLt_elim(lean_object* v_motive_1038_, lean_object* v_t_1039_, lean_object* v_h_1040_, lean_object* v_genLt_1041_){
_start:
{
lean_object* v___x_1042_; 
v___x_1042_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1039_, v_genLt_1041_);
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isGround_elim___redArg(lean_object* v_t_1043_, lean_object* v_isGround_1044_){
_start:
{
lean_object* v___x_1045_; 
v___x_1045_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1043_, v_isGround_1044_);
return v___x_1045_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isGround_elim(lean_object* v_motive_1046_, lean_object* v_t_1047_, lean_object* v_h_1048_, lean_object* v_isGround_1049_){
_start:
{
lean_object* v___x_1050_; 
v___x_1050_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1047_, v_isGround_1049_);
return v___x_1050_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isValue_elim___redArg(lean_object* v_t_1051_, lean_object* v_isValue_1052_){
_start:
{
lean_object* v___x_1053_; 
v___x_1053_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1051_, v_isValue_1052_);
return v___x_1053_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_isValue_elim(lean_object* v_motive_1054_, lean_object* v_t_1055_, lean_object* v_h_1056_, lean_object* v_isValue_1057_){
_start:
{
lean_object* v___x_1058_; 
v___x_1058_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1055_, v_isValue_1057_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_maxInsts_elim___redArg(lean_object* v_t_1059_, lean_object* v_maxInsts_1060_){
_start:
{
lean_object* v___x_1061_; 
v___x_1061_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1059_, v_maxInsts_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_maxInsts_elim(lean_object* v_motive_1062_, lean_object* v_t_1063_, lean_object* v_h_1064_, lean_object* v_maxInsts_1065_){
_start:
{
lean_object* v___x_1066_; 
v___x_1066_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1063_, v_maxInsts_1065_);
return v___x_1066_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_guard_elim___redArg(lean_object* v_t_1067_, lean_object* v_guard_1068_){
_start:
{
lean_object* v___x_1069_; 
v___x_1069_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1067_, v_guard_1068_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_guard_elim(lean_object* v_motive_1070_, lean_object* v_t_1071_, lean_object* v_h_1072_, lean_object* v_guard_1073_){
_start:
{
lean_object* v___x_1074_; 
v___x_1074_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1071_, v_guard_1073_);
return v___x_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_check_elim___redArg(lean_object* v_t_1075_, lean_object* v_check_1076_){
_start:
{
lean_object* v___x_1077_; 
v___x_1077_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1075_, v_check_1076_);
return v___x_1077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_check_elim(lean_object* v_motive_1078_, lean_object* v_t_1079_, lean_object* v_h_1080_, lean_object* v_check_1081_){
_start:
{
lean_object* v___x_1082_; 
v___x_1082_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1079_, v_check_1081_);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notValue_elim___redArg(lean_object* v_t_1083_, lean_object* v_notValue_1084_){
_start:
{
lean_object* v___x_1085_; 
v___x_1085_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1083_, v_notValue_1084_);
return v___x_1085_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_EMatchTheoremConstraint_notValue_elim(lean_object* v_motive_1086_, lean_object* v_t_1087_, lean_object* v_h_1088_, lean_object* v_notValue_1089_){
_start:
{
lean_object* v___x_1090_; 
v___x_1090_ = l_Lean_Meta_Grind_EMatchTheoremConstraint_ctorElim___redArg(v_t_1087_, v_notValue_1089_);
return v___x_1090_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default___closed__0(void){
_start:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1091_ = l_Lean_Meta_Grind_instInhabitedCnstrRHS_default;
v___x_1092_ = lean_unsigned_to_nat(0u);
v___x_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1093_, 0, v___x_1092_);
lean_ctor_set(v___x_1093_, 1, v___x_1091_);
return v___x_1093_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default(void){
_start:
{
lean_object* v___x_1094_; 
v___x_1094_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default___closed__0, &l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default___closed__0);
return v___x_1094_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint(void){
_start:
{
lean_object* v___x_1095_; 
v___x_1095_ = l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default;
return v___x_1095_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr(lean_object* v_x_1162_, lean_object* v_prec_1163_){
_start:
{
switch(lean_obj_tag(v_x_1162_))
{
case 0:
{
lean_object* v_lhs_1164_; lean_object* v_rhs_1165_; lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1189_; 
v_lhs_1164_ = lean_ctor_get(v_x_1162_, 0);
v_rhs_1165_ = lean_ctor_get(v_x_1162_, 1);
v_isSharedCheck_1189_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1189_ == 0)
{
v___x_1167_ = v_x_1162_;
v_isShared_1168_ = v_isSharedCheck_1189_;
goto v_resetjp_1166_;
}
else
{
lean_inc(v_rhs_1165_);
lean_inc(v_lhs_1164_);
lean_dec(v_x_1162_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1189_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v___y_1170_; lean_object* v___x_1185_; uint8_t v___x_1186_; 
v___x_1185_ = lean_unsigned_to_nat(1024u);
v___x_1186_ = lean_nat_dec_le(v___x_1185_, v_prec_1163_);
if (v___x_1186_ == 0)
{
lean_object* v___x_1187_; 
v___x_1187_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1170_ = v___x_1187_;
goto v___jp_1169_;
}
else
{
lean_object* v___x_1188_; 
v___x_1188_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1170_ = v___x_1188_;
goto v___jp_1169_;
}
v___jp_1169_:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1176_; 
v___x_1171_ = lean_box(1);
v___x_1172_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__2));
v___x_1173_ = l_Nat_reprFast(v_lhs_1164_);
v___x_1174_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1174_, 0, v___x_1173_);
if (v_isShared_1168_ == 0)
{
lean_ctor_set_tag(v___x_1167_, 5);
lean_ctor_set(v___x_1167_, 1, v___x_1174_);
lean_ctor_set(v___x_1167_, 0, v___x_1172_);
v___x_1176_ = v___x_1167_;
goto v_reusejp_1175_;
}
else
{
lean_object* v_reuseFailAlloc_1184_; 
v_reuseFailAlloc_1184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1184_, 0, v___x_1172_);
lean_ctor_set(v_reuseFailAlloc_1184_, 1, v___x_1174_);
v___x_1176_ = v_reuseFailAlloc_1184_;
goto v_reusejp_1175_;
}
v_reusejp_1175_:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; lean_object* v___x_1179_; lean_object* v___x_1180_; uint8_t v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; 
v___x_1177_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1177_, 0, v___x_1176_);
lean_ctor_set(v___x_1177_, 1, v___x_1171_);
v___x_1178_ = l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg(v_rhs_1165_);
v___x_1179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1179_, 0, v___x_1177_);
lean_ctor_set(v___x_1179_, 1, v___x_1178_);
lean_inc(v___y_1170_);
v___x_1180_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1180_, 0, v___y_1170_);
lean_ctor_set(v___x_1180_, 1, v___x_1179_);
v___x_1181_ = 0;
v___x_1182_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1182_, 0, v___x_1180_);
lean_ctor_set_uint8(v___x_1182_, sizeof(void*)*1, v___x_1181_);
v___x_1183_ = l_Repr_addAppParen(v___x_1182_, v_prec_1163_);
return v___x_1183_;
}
}
}
}
case 1:
{
lean_object* v_lhs_1190_; lean_object* v_rhs_1191_; lean_object* v___x_1193_; uint8_t v_isShared_1194_; uint8_t v_isSharedCheck_1215_; 
v_lhs_1190_ = lean_ctor_get(v_x_1162_, 0);
v_rhs_1191_ = lean_ctor_get(v_x_1162_, 1);
v_isSharedCheck_1215_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1215_ == 0)
{
v___x_1193_ = v_x_1162_;
v_isShared_1194_ = v_isSharedCheck_1215_;
goto v_resetjp_1192_;
}
else
{
lean_inc(v_rhs_1191_);
lean_inc(v_lhs_1190_);
lean_dec(v_x_1162_);
v___x_1193_ = lean_box(0);
v_isShared_1194_ = v_isSharedCheck_1215_;
goto v_resetjp_1192_;
}
v_resetjp_1192_:
{
lean_object* v___y_1196_; lean_object* v___x_1211_; uint8_t v___x_1212_; 
v___x_1211_ = lean_unsigned_to_nat(1024u);
v___x_1212_ = lean_nat_dec_le(v___x_1211_, v_prec_1163_);
if (v___x_1212_ == 0)
{
lean_object* v___x_1213_; 
v___x_1213_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1196_ = v___x_1213_;
goto v___jp_1195_;
}
else
{
lean_object* v___x_1214_; 
v___x_1214_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1196_ = v___x_1214_;
goto v___jp_1195_;
}
v___jp_1195_:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1202_; 
v___x_1197_ = lean_box(1);
v___x_1198_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__5));
v___x_1199_ = l_Nat_reprFast(v_lhs_1190_);
v___x_1200_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1200_, 0, v___x_1199_);
if (v_isShared_1194_ == 0)
{
lean_ctor_set_tag(v___x_1193_, 5);
lean_ctor_set(v___x_1193_, 1, v___x_1200_);
lean_ctor_set(v___x_1193_, 0, v___x_1198_);
v___x_1202_ = v___x_1193_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1210_; 
v_reuseFailAlloc_1210_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1210_, 0, v___x_1198_);
lean_ctor_set(v_reuseFailAlloc_1210_, 1, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1210_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; uint8_t v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1203_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1202_);
lean_ctor_set(v___x_1203_, 1, v___x_1197_);
v___x_1204_ = l_Lean_Meta_Grind_instReprCnstrRHS_repr___redArg(v_rhs_1191_);
v___x_1205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1203_);
lean_ctor_set(v___x_1205_, 1, v___x_1204_);
lean_inc(v___y_1196_);
v___x_1206_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1206_, 0, v___y_1196_);
lean_ctor_set(v___x_1206_, 1, v___x_1205_);
v___x_1207_ = 0;
v___x_1208_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1208_, 0, v___x_1206_);
lean_ctor_set_uint8(v___x_1208_, sizeof(void*)*1, v___x_1207_);
v___x_1209_ = l_Repr_addAppParen(v___x_1208_, v_prec_1163_);
return v___x_1209_;
}
}
}
}
case 2:
{
lean_object* v_lhs_1216_; lean_object* v_n_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1242_; 
v_lhs_1216_ = lean_ctor_get(v_x_1162_, 0);
v_n_1217_ = lean_ctor_get(v_x_1162_, 1);
v_isSharedCheck_1242_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1242_ == 0)
{
v___x_1219_ = v_x_1162_;
v_isShared_1220_ = v_isSharedCheck_1242_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_n_1217_);
lean_inc(v_lhs_1216_);
lean_dec(v_x_1162_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1242_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___y_1222_; lean_object* v___x_1238_; uint8_t v___x_1239_; 
v___x_1238_ = lean_unsigned_to_nat(1024u);
v___x_1239_ = lean_nat_dec_le(v___x_1238_, v_prec_1163_);
if (v___x_1239_ == 0)
{
lean_object* v___x_1240_; 
v___x_1240_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1222_ = v___x_1240_;
goto v___jp_1221_;
}
else
{
lean_object* v___x_1241_; 
v___x_1241_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1222_ = v___x_1241_;
goto v___jp_1221_;
}
v___jp_1221_:
{
lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1228_; 
v___x_1223_ = lean_box(1);
v___x_1224_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__8));
v___x_1225_ = l_Nat_reprFast(v_lhs_1216_);
v___x_1226_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
if (v_isShared_1220_ == 0)
{
lean_ctor_set_tag(v___x_1219_, 5);
lean_ctor_set(v___x_1219_, 1, v___x_1226_);
lean_ctor_set(v___x_1219_, 0, v___x_1224_);
v___x_1228_ = v___x_1219_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1237_; 
v_reuseFailAlloc_1237_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1237_, 0, v___x_1224_);
lean_ctor_set(v_reuseFailAlloc_1237_, 1, v___x_1226_);
v___x_1228_ = v_reuseFailAlloc_1237_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; uint8_t v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___x_1229_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1229_, 0, v___x_1228_);
lean_ctor_set(v___x_1229_, 1, v___x_1223_);
v___x_1230_ = l_Nat_reprFast(v_n_1217_);
v___x_1231_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1230_);
v___x_1232_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1232_, 0, v___x_1229_);
lean_ctor_set(v___x_1232_, 1, v___x_1231_);
lean_inc(v___y_1222_);
v___x_1233_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1233_, 0, v___y_1222_);
lean_ctor_set(v___x_1233_, 1, v___x_1232_);
v___x_1234_ = 0;
v___x_1235_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1235_, 0, v___x_1233_);
lean_ctor_set_uint8(v___x_1235_, sizeof(void*)*1, v___x_1234_);
v___x_1236_ = l_Repr_addAppParen(v___x_1235_, v_prec_1163_);
return v___x_1236_;
}
}
}
}
case 3:
{
lean_object* v_lhs_1243_; lean_object* v_n_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1269_; 
v_lhs_1243_ = lean_ctor_get(v_x_1162_, 0);
v_n_1244_ = lean_ctor_get(v_x_1162_, 1);
v_isSharedCheck_1269_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1269_ == 0)
{
v___x_1246_ = v_x_1162_;
v_isShared_1247_ = v_isSharedCheck_1269_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_n_1244_);
lean_inc(v_lhs_1243_);
lean_dec(v_x_1162_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1269_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v___y_1249_; lean_object* v___x_1265_; uint8_t v___x_1266_; 
v___x_1265_ = lean_unsigned_to_nat(1024u);
v___x_1266_ = lean_nat_dec_le(v___x_1265_, v_prec_1163_);
if (v___x_1266_ == 0)
{
lean_object* v___x_1267_; 
v___x_1267_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1249_ = v___x_1267_;
goto v___jp_1248_;
}
else
{
lean_object* v___x_1268_; 
v___x_1268_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1249_ = v___x_1268_;
goto v___jp_1248_;
}
v___jp_1248_:
{
lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1255_; 
v___x_1250_ = lean_box(1);
v___x_1251_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__11));
v___x_1252_ = l_Nat_reprFast(v_lhs_1243_);
v___x_1253_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1253_, 0, v___x_1252_);
if (v_isShared_1247_ == 0)
{
lean_ctor_set_tag(v___x_1246_, 5);
lean_ctor_set(v___x_1246_, 1, v___x_1253_);
lean_ctor_set(v___x_1246_, 0, v___x_1251_);
v___x_1255_ = v___x_1246_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1264_; 
v_reuseFailAlloc_1264_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1264_, 0, v___x_1251_);
lean_ctor_set(v_reuseFailAlloc_1264_, 1, v___x_1253_);
v___x_1255_ = v_reuseFailAlloc_1264_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; uint8_t v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1256_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1255_);
lean_ctor_set(v___x_1256_, 1, v___x_1250_);
v___x_1257_ = l_Nat_reprFast(v_n_1244_);
v___x_1258_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1258_, 0, v___x_1257_);
v___x_1259_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1256_);
lean_ctor_set(v___x_1259_, 1, v___x_1258_);
lean_inc(v___y_1249_);
v___x_1260_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1260_, 0, v___y_1249_);
lean_ctor_set(v___x_1260_, 1, v___x_1259_);
v___x_1261_ = 0;
v___x_1262_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1262_, 0, v___x_1260_);
lean_ctor_set_uint8(v___x_1262_, sizeof(void*)*1, v___x_1261_);
v___x_1263_ = l_Repr_addAppParen(v___x_1262_, v_prec_1163_);
return v___x_1263_;
}
}
}
}
case 4:
{
lean_object* v_n_1270_; lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1290_; 
v_n_1270_ = lean_ctor_get(v_x_1162_, 0);
v_isSharedCheck_1290_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1290_ == 0)
{
v___x_1272_ = v_x_1162_;
v_isShared_1273_ = v_isSharedCheck_1290_;
goto v_resetjp_1271_;
}
else
{
lean_inc(v_n_1270_);
lean_dec(v_x_1162_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1290_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___y_1275_; lean_object* v___x_1286_; uint8_t v___x_1287_; 
v___x_1286_ = lean_unsigned_to_nat(1024u);
v___x_1287_ = lean_nat_dec_le(v___x_1286_, v_prec_1163_);
if (v___x_1287_ == 0)
{
lean_object* v___x_1288_; 
v___x_1288_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1275_ = v___x_1288_;
goto v___jp_1274_;
}
else
{
lean_object* v___x_1289_; 
v___x_1289_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1275_ = v___x_1289_;
goto v___jp_1274_;
}
v___jp_1274_:
{
lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1279_; 
v___x_1276_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__14));
v___x_1277_ = l_Nat_reprFast(v_n_1270_);
if (v_isShared_1273_ == 0)
{
lean_ctor_set_tag(v___x_1272_, 3);
lean_ctor_set(v___x_1272_, 0, v___x_1277_);
v___x_1279_ = v___x_1272_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v___x_1277_);
v___x_1279_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
lean_object* v___x_1280_; lean_object* v___x_1281_; uint8_t v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; 
v___x_1280_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1280_, 0, v___x_1276_);
lean_ctor_set(v___x_1280_, 1, v___x_1279_);
lean_inc(v___y_1275_);
v___x_1281_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1281_, 0, v___y_1275_);
lean_ctor_set(v___x_1281_, 1, v___x_1280_);
v___x_1282_ = 0;
v___x_1283_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1283_, 0, v___x_1281_);
lean_ctor_set_uint8(v___x_1283_, sizeof(void*)*1, v___x_1282_);
v___x_1284_ = l_Repr_addAppParen(v___x_1283_, v_prec_1163_);
return v___x_1284_;
}
}
}
}
case 5:
{
lean_object* v_bvarIdx_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1311_; 
v_bvarIdx_1291_ = lean_ctor_get(v_x_1162_, 0);
v_isSharedCheck_1311_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1311_ == 0)
{
v___x_1293_ = v_x_1162_;
v_isShared_1294_ = v_isSharedCheck_1311_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_bvarIdx_1291_);
lean_dec(v_x_1162_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1311_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___y_1296_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v___x_1307_ = lean_unsigned_to_nat(1024u);
v___x_1308_ = lean_nat_dec_le(v___x_1307_, v_prec_1163_);
if (v___x_1308_ == 0)
{
lean_object* v___x_1309_; 
v___x_1309_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1296_ = v___x_1309_;
goto v___jp_1295_;
}
else
{
lean_object* v___x_1310_; 
v___x_1310_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1296_ = v___x_1310_;
goto v___jp_1295_;
}
v___jp_1295_:
{
lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1300_; 
v___x_1297_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__17));
v___x_1298_ = l_Nat_reprFast(v_bvarIdx_1291_);
if (v_isShared_1294_ == 0)
{
lean_ctor_set_tag(v___x_1293_, 3);
lean_ctor_set(v___x_1293_, 0, v___x_1298_);
v___x_1300_ = v___x_1293_;
goto v_reusejp_1299_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1298_);
v___x_1300_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1299_;
}
v_reusejp_1299_:
{
lean_object* v___x_1301_; lean_object* v___x_1302_; uint8_t v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___x_1301_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1301_, 0, v___x_1297_);
lean_ctor_set(v___x_1301_, 1, v___x_1300_);
lean_inc(v___y_1296_);
v___x_1302_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1302_, 0, v___y_1296_);
lean_ctor_set(v___x_1302_, 1, v___x_1301_);
v___x_1303_ = 0;
v___x_1304_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1304_, 0, v___x_1302_);
lean_ctor_set_uint8(v___x_1304_, sizeof(void*)*1, v___x_1303_);
v___x_1305_ = l_Repr_addAppParen(v___x_1304_, v_prec_1163_);
return v___x_1305_;
}
}
}
}
case 6:
{
lean_object* v_bvarIdx_1312_; uint8_t v_strict_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1337_; 
v_bvarIdx_1312_ = lean_ctor_get(v_x_1162_, 0);
v_strict_1313_ = lean_ctor_get_uint8(v_x_1162_, sizeof(void*)*1);
v_isSharedCheck_1337_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1337_ == 0)
{
v___x_1315_ = v_x_1162_;
v_isShared_1316_ = v_isSharedCheck_1337_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_bvarIdx_1312_);
lean_dec(v_x_1162_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1337_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___y_1318_; lean_object* v___x_1333_; uint8_t v___x_1334_; 
v___x_1333_ = lean_unsigned_to_nat(1024u);
v___x_1334_ = lean_nat_dec_le(v___x_1333_, v_prec_1163_);
if (v___x_1334_ == 0)
{
lean_object* v___x_1335_; 
v___x_1335_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1318_ = v___x_1335_;
goto v___jp_1317_;
}
else
{
lean_object* v___x_1336_; 
v___x_1336_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1318_ = v___x_1336_;
goto v___jp_1317_;
}
v___jp_1317_:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; uint8_t v___x_1328_; lean_object* v___x_1330_; 
v___x_1319_ = lean_box(1);
v___x_1320_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__20));
v___x_1321_ = l_Nat_reprFast(v_bvarIdx_1312_);
v___x_1322_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1322_, 0, v___x_1321_);
v___x_1323_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1323_, 0, v___x_1320_);
lean_ctor_set(v___x_1323_, 1, v___x_1322_);
v___x_1324_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1323_);
lean_ctor_set(v___x_1324_, 1, v___x_1319_);
v___x_1325_ = l_Bool_repr___redArg(v_strict_1313_);
v___x_1326_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1326_, 0, v___x_1324_);
lean_ctor_set(v___x_1326_, 1, v___x_1325_);
lean_inc(v___y_1318_);
v___x_1327_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1327_, 0, v___y_1318_);
lean_ctor_set(v___x_1327_, 1, v___x_1326_);
v___x_1328_ = 0;
if (v_isShared_1316_ == 0)
{
lean_ctor_set(v___x_1315_, 0, v___x_1327_);
v___x_1330_ = v___x_1315_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v___x_1327_);
v___x_1330_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
lean_object* v___x_1331_; 
lean_ctor_set_uint8(v___x_1330_, sizeof(void*)*1, v___x_1328_);
v___x_1331_ = l_Repr_addAppParen(v___x_1330_, v_prec_1163_);
return v___x_1331_;
}
}
}
}
case 7:
{
lean_object* v_n_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1358_; 
v_n_1338_ = lean_ctor_get(v_x_1162_, 0);
v_isSharedCheck_1358_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1358_ == 0)
{
v___x_1340_ = v_x_1162_;
v_isShared_1341_ = v_isSharedCheck_1358_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_n_1338_);
lean_dec(v_x_1162_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1358_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___y_1343_; lean_object* v___x_1354_; uint8_t v___x_1355_; 
v___x_1354_ = lean_unsigned_to_nat(1024u);
v___x_1355_ = lean_nat_dec_le(v___x_1354_, v_prec_1163_);
if (v___x_1355_ == 0)
{
lean_object* v___x_1356_; 
v___x_1356_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1343_ = v___x_1356_;
goto v___jp_1342_;
}
else
{
lean_object* v___x_1357_; 
v___x_1357_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1343_ = v___x_1357_;
goto v___jp_1342_;
}
v___jp_1342_:
{
lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1347_; 
v___x_1344_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__23));
v___x_1345_ = l_Nat_reprFast(v_n_1338_);
if (v_isShared_1341_ == 0)
{
lean_ctor_set_tag(v___x_1340_, 3);
lean_ctor_set(v___x_1340_, 0, v___x_1345_);
v___x_1347_ = v___x_1340_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v___x_1345_);
v___x_1347_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; uint8_t v___x_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; 
v___x_1348_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1348_, 0, v___x_1344_);
lean_ctor_set(v___x_1348_, 1, v___x_1347_);
lean_inc(v___y_1343_);
v___x_1349_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1349_, 0, v___y_1343_);
lean_ctor_set(v___x_1349_, 1, v___x_1348_);
v___x_1350_ = 0;
v___x_1351_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1351_, 0, v___x_1349_);
lean_ctor_set_uint8(v___x_1351_, sizeof(void*)*1, v___x_1350_);
v___x_1352_ = l_Repr_addAppParen(v___x_1351_, v_prec_1163_);
return v___x_1352_;
}
}
}
}
case 8:
{
lean_object* v_e_1359_; lean_object* v___y_1361_; lean_object* v___x_1370_; uint8_t v___x_1371_; 
v_e_1359_ = lean_ctor_get(v_x_1162_, 0);
lean_inc_ref(v_e_1359_);
lean_dec_ref_known(v_x_1162_, 1);
v___x_1370_ = lean_unsigned_to_nat(1024u);
v___x_1371_ = lean_nat_dec_le(v___x_1370_, v_prec_1163_);
if (v___x_1371_ == 0)
{
lean_object* v___x_1372_; 
v___x_1372_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1361_ = v___x_1372_;
goto v___jp_1360_;
}
else
{
lean_object* v___x_1373_; 
v___x_1373_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1361_ = v___x_1373_;
goto v___jp_1360_;
}
v___jp_1360_:
{
lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; uint8_t v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; 
v___x_1362_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__26));
v___x_1363_ = lean_unsigned_to_nat(1024u);
v___x_1364_ = l_Lean_instReprExpr_repr(v_e_1359_, v___x_1363_);
v___x_1365_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1365_, 0, v___x_1362_);
lean_ctor_set(v___x_1365_, 1, v___x_1364_);
lean_inc(v___y_1361_);
v___x_1366_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1366_, 0, v___y_1361_);
lean_ctor_set(v___x_1366_, 1, v___x_1365_);
v___x_1367_ = 0;
v___x_1368_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1368_, 0, v___x_1366_);
lean_ctor_set_uint8(v___x_1368_, sizeof(void*)*1, v___x_1367_);
v___x_1369_ = l_Repr_addAppParen(v___x_1368_, v_prec_1163_);
return v___x_1369_;
}
}
case 9:
{
lean_object* v_e_1374_; lean_object* v___y_1376_; lean_object* v___x_1385_; uint8_t v___x_1386_; 
v_e_1374_ = lean_ctor_get(v_x_1162_, 0);
lean_inc_ref(v_e_1374_);
lean_dec_ref_known(v_x_1162_, 1);
v___x_1385_ = lean_unsigned_to_nat(1024u);
v___x_1386_ = lean_nat_dec_le(v___x_1385_, v_prec_1163_);
if (v___x_1386_ == 0)
{
lean_object* v___x_1387_; 
v___x_1387_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1376_ = v___x_1387_;
goto v___jp_1375_;
}
else
{
lean_object* v___x_1388_; 
v___x_1388_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1376_ = v___x_1388_;
goto v___jp_1375_;
}
v___jp_1375_:
{
lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; uint8_t v___x_1382_; lean_object* v___x_1383_; lean_object* v___x_1384_; 
v___x_1377_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__29));
v___x_1378_ = lean_unsigned_to_nat(1024u);
v___x_1379_ = l_Lean_instReprExpr_repr(v_e_1374_, v___x_1378_);
v___x_1380_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1380_, 0, v___x_1377_);
lean_ctor_set(v___x_1380_, 1, v___x_1379_);
lean_inc(v___y_1376_);
v___x_1381_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1381_, 0, v___y_1376_);
lean_ctor_set(v___x_1381_, 1, v___x_1380_);
v___x_1382_ = 0;
v___x_1383_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1383_, 0, v___x_1381_);
lean_ctor_set_uint8(v___x_1383_, sizeof(void*)*1, v___x_1382_);
v___x_1384_ = l_Repr_addAppParen(v___x_1383_, v_prec_1163_);
return v___x_1384_;
}
}
default: 
{
lean_object* v_bvarIdx_1389_; uint8_t v_strict_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1414_; 
v_bvarIdx_1389_ = lean_ctor_get(v_x_1162_, 0);
v_strict_1390_ = lean_ctor_get_uint8(v_x_1162_, sizeof(void*)*1);
v_isSharedCheck_1414_ = !lean_is_exclusive(v_x_1162_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1392_ = v_x_1162_;
v_isShared_1393_ = v_isSharedCheck_1414_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_bvarIdx_1389_);
lean_dec(v_x_1162_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1414_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___y_1395_; lean_object* v___x_1410_; uint8_t v___x_1411_; 
v___x_1410_ = lean_unsigned_to_nat(1024u);
v___x_1411_ = lean_nat_dec_le(v___x_1410_, v_prec_1163_);
if (v___x_1411_ == 0)
{
lean_object* v___x_1412_; 
v___x_1412_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__3);
v___y_1395_ = v___x_1412_;
goto v___jp_1394_;
}
else
{
lean_object* v___x_1413_; 
v___x_1413_ = lean_obj_once(&l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4, &l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4_once, _init_l_Lean_Meta_Grind_instReprEMatchTheoremKind_repr___closed__4);
v___y_1395_ = v___x_1413_;
goto v___jp_1394_;
}
v___jp_1394_:
{
lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; uint8_t v___x_1405_; lean_object* v___x_1407_; 
v___x_1396_ = lean_box(1);
v___x_1397_ = ((lean_object*)(l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___closed__32));
v___x_1398_ = l_Nat_reprFast(v_bvarIdx_1389_);
v___x_1399_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1399_, 0, v___x_1398_);
v___x_1400_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1400_, 0, v___x_1397_);
lean_ctor_set(v___x_1400_, 1, v___x_1399_);
v___x_1401_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1401_, 0, v___x_1400_);
lean_ctor_set(v___x_1401_, 1, v___x_1396_);
v___x_1402_ = l_Bool_repr___redArg(v_strict_1390_);
v___x_1403_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1403_, 0, v___x_1401_);
lean_ctor_set(v___x_1403_, 1, v___x_1402_);
lean_inc(v___y_1395_);
v___x_1404_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1404_, 0, v___y_1395_);
lean_ctor_set(v___x_1404_, 1, v___x_1403_);
v___x_1405_ = 0;
if (v_isShared_1393_ == 0)
{
lean_ctor_set_tag(v___x_1392_, 6);
lean_ctor_set(v___x_1392_, 0, v___x_1404_);
v___x_1407_ = v___x_1392_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1409_; 
v_reuseFailAlloc_1409_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1409_, 0, v___x_1404_);
v___x_1407_ = v_reuseFailAlloc_1409_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
lean_object* v___x_1408_; 
lean_ctor_set_uint8(v___x_1407_, sizeof(void*)*1, v___x_1405_);
v___x_1408_ = l_Repr_addAppParen(v___x_1407_, v_prec_1163_);
return v___x_1408_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr___boxed(lean_object* v_x_1415_, lean_object* v_prec_1416_){
_start:
{
lean_object* v_res_1417_; 
v_res_1417_ = l_Lean_Meta_Grind_instReprEMatchTheoremConstraint_repr(v_x_1415_, v_prec_1416_);
lean_dec(v_prec_1416_);
return v_res_1417_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint_beq(lean_object* v_x_1420_, lean_object* v_x_1421_){
_start:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; uint8_t v_decide_1424_; 
v___x_1422_ = lean_obj_tag_nat(v_x_1420_);
v___x_1423_ = lean_obj_tag_nat(v_x_1421_);
v_decide_1424_ = lean_nat_dec_eq(v___x_1422_, v___x_1423_);
if (v_decide_1424_ == 0)
{
return v_decide_1424_;
}
else
{
lean_object* v_lhs_1426_; lean_object* v_rhs_1427_; lean_object* v_lhs_x27_1428_; lean_object* v_rhs_x27_1429_; lean_object* v_lhs_1433_; lean_object* v_n_1434_; lean_object* v_lhs_x27_1435_; lean_object* v_n_x27_1436_; lean_object* v_bvarIdx_1440_; uint8_t v_strict_1441_; lean_object* v_bvarIdx_x27_1442_; uint8_t v_strict_x27_1443_; 
switch(lean_obj_tag(v_x_1420_))
{
case 0:
{
lean_object* v_lhs_1445_; lean_object* v_rhs_1446_; lean_object* v_lhs_1447_; lean_object* v_rhs_1448_; 
v_lhs_1445_ = lean_ctor_get(v_x_1420_, 0);
v_rhs_1446_ = lean_ctor_get(v_x_1420_, 1);
v_lhs_1447_ = lean_ctor_get(v_x_1421_, 0);
v_rhs_1448_ = lean_ctor_get(v_x_1421_, 1);
v_lhs_1426_ = v_lhs_1445_;
v_rhs_1427_ = v_rhs_1446_;
v_lhs_x27_1428_ = v_lhs_1447_;
v_rhs_x27_1429_ = v_rhs_1448_;
goto v___jp_1425_;
}
case 1:
{
lean_object* v_lhs_1449_; lean_object* v_rhs_1450_; lean_object* v_lhs_1451_; lean_object* v_rhs_1452_; 
v_lhs_1449_ = lean_ctor_get(v_x_1420_, 0);
v_rhs_1450_ = lean_ctor_get(v_x_1420_, 1);
v_lhs_1451_ = lean_ctor_get(v_x_1421_, 0);
v_rhs_1452_ = lean_ctor_get(v_x_1421_, 1);
v_lhs_1426_ = v_lhs_1449_;
v_rhs_1427_ = v_rhs_1450_;
v_lhs_x27_1428_ = v_lhs_1451_;
v_rhs_x27_1429_ = v_rhs_1452_;
goto v___jp_1425_;
}
case 2:
{
lean_object* v_lhs_1453_; lean_object* v_n_1454_; lean_object* v_lhs_1455_; lean_object* v_n_1456_; 
v_lhs_1453_ = lean_ctor_get(v_x_1420_, 0);
v_n_1454_ = lean_ctor_get(v_x_1420_, 1);
v_lhs_1455_ = lean_ctor_get(v_x_1421_, 0);
v_n_1456_ = lean_ctor_get(v_x_1421_, 1);
v_lhs_1433_ = v_lhs_1453_;
v_n_1434_ = v_n_1454_;
v_lhs_x27_1435_ = v_lhs_1455_;
v_n_x27_1436_ = v_n_1456_;
goto v___jp_1432_;
}
case 3:
{
lean_object* v_lhs_1457_; lean_object* v_n_1458_; lean_object* v_lhs_1459_; lean_object* v_n_1460_; 
v_lhs_1457_ = lean_ctor_get(v_x_1420_, 0);
v_n_1458_ = lean_ctor_get(v_x_1420_, 1);
v_lhs_1459_ = lean_ctor_get(v_x_1421_, 0);
v_n_1460_ = lean_ctor_get(v_x_1421_, 1);
v_lhs_1433_ = v_lhs_1457_;
v_n_1434_ = v_n_1458_;
v_lhs_x27_1435_ = v_lhs_1459_;
v_n_x27_1436_ = v_n_1460_;
goto v___jp_1432_;
}
case 6:
{
lean_object* v_bvarIdx_1461_; uint8_t v_strict_1462_; lean_object* v_bvarIdx_1463_; uint8_t v_strict_1464_; 
v_bvarIdx_1461_ = lean_ctor_get(v_x_1420_, 0);
v_strict_1462_ = lean_ctor_get_uint8(v_x_1420_, sizeof(void*)*1);
v_bvarIdx_1463_ = lean_ctor_get(v_x_1421_, 0);
v_strict_1464_ = lean_ctor_get_uint8(v_x_1421_, sizeof(void*)*1);
v_bvarIdx_1440_ = v_bvarIdx_1461_;
v_strict_1441_ = v_strict_1462_;
v_bvarIdx_x27_1442_ = v_bvarIdx_1463_;
v_strict_x27_1443_ = v_strict_1464_;
goto v___jp_1439_;
}
case 8:
{
lean_object* v_e_1465_; lean_object* v_e_1466_; uint8_t v___x_1467_; 
v_e_1465_ = lean_ctor_get(v_x_1420_, 0);
v_e_1466_ = lean_ctor_get(v_x_1421_, 0);
v___x_1467_ = lean_expr_eqv(v_e_1465_, v_e_1466_);
return v___x_1467_;
}
case 9:
{
lean_object* v_e_1468_; lean_object* v_e_1469_; uint8_t v___x_1470_; 
v_e_1468_ = lean_ctor_get(v_x_1420_, 0);
v_e_1469_ = lean_ctor_get(v_x_1421_, 0);
v___x_1470_ = lean_expr_eqv(v_e_1468_, v_e_1469_);
return v___x_1470_;
}
case 10:
{
lean_object* v_bvarIdx_1471_; uint8_t v_strict_1472_; lean_object* v_bvarIdx_1473_; uint8_t v_strict_1474_; 
v_bvarIdx_1471_ = lean_ctor_get(v_x_1420_, 0);
v_strict_1472_ = lean_ctor_get_uint8(v_x_1420_, sizeof(void*)*1);
v_bvarIdx_1473_ = lean_ctor_get(v_x_1421_, 0);
v_strict_1474_ = lean_ctor_get_uint8(v_x_1421_, sizeof(void*)*1);
v_bvarIdx_1440_ = v_bvarIdx_1471_;
v_strict_1441_ = v_strict_1472_;
v_bvarIdx_x27_1442_ = v_bvarIdx_1473_;
v_strict_x27_1443_ = v_strict_1474_;
goto v___jp_1439_;
}
default: 
{
lean_object* v_n_1475_; lean_object* v_n_1476_; uint8_t v___x_1477_; 
v_n_1475_ = lean_ctor_get(v_x_1420_, 0);
v_n_1476_ = lean_ctor_get(v_x_1421_, 0);
v___x_1477_ = lean_nat_dec_eq(v_n_1475_, v_n_1476_);
return v___x_1477_;
}
}
v___jp_1425_:
{
uint8_t v___x_1430_; 
v___x_1430_ = lean_nat_dec_eq(v_lhs_1426_, v_lhs_x27_1428_);
if (v___x_1430_ == 0)
{
return v___x_1430_;
}
else
{
uint8_t v___x_1431_; 
v___x_1431_ = l_Lean_Meta_Grind_instBEqCnstrRHS_beq(v_rhs_1427_, v_rhs_x27_1429_);
return v___x_1431_;
}
}
v___jp_1432_:
{
uint8_t v___x_1437_; 
v___x_1437_ = lean_nat_dec_eq(v_lhs_1433_, v_lhs_x27_1435_);
if (v___x_1437_ == 0)
{
return v___x_1437_;
}
else
{
uint8_t v___x_1438_; 
v___x_1438_ = lean_nat_dec_eq(v_n_1434_, v_n_x27_1436_);
return v___x_1438_;
}
}
v___jp_1439_:
{
uint8_t v___x_1444_; 
v___x_1444_ = lean_nat_dec_eq(v_bvarIdx_1440_, v_bvarIdx_x27_1442_);
if (v___x_1444_ == 0)
{
return v___x_1444_;
}
else
{
if (v_strict_x27_1443_ == 0)
{
if (v_strict_1441_ == 0)
{
return v___x_1444_;
}
else
{
return v_strict_x27_1443_;
}
}
else
{
return v_strict_1441_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint_beq___boxed(lean_object* v_x_1478_, lean_object* v_x_1479_){
_start:
{
uint8_t v_res_1480_; lean_object* v_r_1481_; 
v_res_1480_ = l_Lean_Meta_Grind_instBEqEMatchTheoremConstraint_beq(v_x_1478_, v_x_1479_);
lean_dec_ref(v_x_1479_);
lean_dec_ref(v_x_1478_);
v_r_1481_ = lean_box(v_res_1480_);
return v_r_1481_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default___closed__0(void){
_start:
{
uint8_t v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1488_; lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; 
v___x_1484_ = 0;
v___x_1485_ = ((lean_object*)(l_Lean_Meta_Grind_instInhabitedEMatchTheoremKind_default));
v___x_1486_ = l_Lean_Meta_Grind_instInhabitedOrigin_default;
v___x_1487_ = lean_box(0);
v___x_1488_ = lean_unsigned_to_nat(0u);
v___x_1489_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3, &l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3_once, _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3);
v___x_1490_ = ((lean_object*)(l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__0));
v___x_1491_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v___x_1491_, 0, v___x_1490_);
lean_ctor_set(v___x_1491_, 1, v___x_1489_);
lean_ctor_set(v___x_1491_, 2, v___x_1488_);
lean_ctor_set(v___x_1491_, 3, v___x_1487_);
lean_ctor_set(v___x_1491_, 4, v___x_1487_);
lean_ctor_set(v___x_1491_, 5, v___x_1486_);
lean_ctor_set(v___x_1491_, 6, v___x_1485_);
lean_ctor_set(v___x_1491_, 7, v___x_1487_);
lean_ctor_set_uint8(v___x_1491_, sizeof(void*)*8, v___x_1484_);
return v___x_1491_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default(void){
_start:
{
lean_object* v___x_1492_; 
v___x_1492_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default___closed__0, &l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default___closed__0);
return v___x_1492_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedEMatchTheorem(void){
_start:
{
lean_object* v___x_1493_; 
v___x_1493_ = l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default;
return v___x_1493_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__0(lean_object* v_thm_1494_){
_start:
{
lean_object* v_symbols_1495_; 
v_symbols_1495_ = lean_ctor_get(v_thm_1494_, 4);
lean_inc(v_symbols_1495_);
return v_symbols_1495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__0___boxed(lean_object* v_thm_1496_){
_start:
{
lean_object* v_res_1497_; 
v_res_1497_ = l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__0(v_thm_1496_);
lean_dec_ref(v_thm_1496_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__1(lean_object* v_thm_1498_, lean_object* v_symbols_1499_){
_start:
{
lean_object* v_levelParams_1500_; lean_object* v_proof_1501_; lean_object* v_numParams_1502_; lean_object* v_patterns_1503_; lean_object* v_origin_1504_; lean_object* v_kind_1505_; uint8_t v_minIndexable_1506_; lean_object* v_cnstrs_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1514_; 
v_levelParams_1500_ = lean_ctor_get(v_thm_1498_, 0);
v_proof_1501_ = lean_ctor_get(v_thm_1498_, 1);
v_numParams_1502_ = lean_ctor_get(v_thm_1498_, 2);
v_patterns_1503_ = lean_ctor_get(v_thm_1498_, 3);
v_origin_1504_ = lean_ctor_get(v_thm_1498_, 5);
v_kind_1505_ = lean_ctor_get(v_thm_1498_, 6);
v_minIndexable_1506_ = lean_ctor_get_uint8(v_thm_1498_, sizeof(void*)*8);
v_cnstrs_1507_ = lean_ctor_get(v_thm_1498_, 7);
v_isSharedCheck_1514_ = !lean_is_exclusive(v_thm_1498_);
if (v_isSharedCheck_1514_ == 0)
{
lean_object* v_unused_1515_; 
v_unused_1515_ = lean_ctor_get(v_thm_1498_, 4);
lean_dec(v_unused_1515_);
v___x_1509_ = v_thm_1498_;
v_isShared_1510_ = v_isSharedCheck_1514_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_cnstrs_1507_);
lean_inc(v_kind_1505_);
lean_inc(v_origin_1504_);
lean_inc(v_patterns_1503_);
lean_inc(v_numParams_1502_);
lean_inc(v_proof_1501_);
lean_inc(v_levelParams_1500_);
lean_dec(v_thm_1498_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1514_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1512_; 
if (v_isShared_1510_ == 0)
{
lean_ctor_set(v___x_1509_, 4, v_symbols_1499_);
v___x_1512_ = v___x_1509_;
goto v_reusejp_1511_;
}
else
{
lean_object* v_reuseFailAlloc_1513_; 
v_reuseFailAlloc_1513_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v_reuseFailAlloc_1513_, 0, v_levelParams_1500_);
lean_ctor_set(v_reuseFailAlloc_1513_, 1, v_proof_1501_);
lean_ctor_set(v_reuseFailAlloc_1513_, 2, v_numParams_1502_);
lean_ctor_set(v_reuseFailAlloc_1513_, 3, v_patterns_1503_);
lean_ctor_set(v_reuseFailAlloc_1513_, 4, v_symbols_1499_);
lean_ctor_set(v_reuseFailAlloc_1513_, 5, v_origin_1504_);
lean_ctor_set(v_reuseFailAlloc_1513_, 6, v_kind_1505_);
lean_ctor_set(v_reuseFailAlloc_1513_, 7, v_cnstrs_1507_);
lean_ctor_set_uint8(v_reuseFailAlloc_1513_, sizeof(void*)*8, v_minIndexable_1506_);
v___x_1512_ = v_reuseFailAlloc_1513_;
goto v_reusejp_1511_;
}
v_reusejp_1511_:
{
return v___x_1512_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__2(lean_object* v_thm_1516_){
_start:
{
lean_object* v_origin_1517_; 
v_origin_1517_ = lean_ctor_get(v_thm_1516_, 5);
lean_inc_ref(v_origin_1517_);
return v_origin_1517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__2___boxed(lean_object* v_thm_1518_){
_start:
{
lean_object* v_res_1519_; 
v_res_1519_ = l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__2(v_thm_1518_);
lean_dec_ref(v_thm_1518_);
return v_res_1519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__3(lean_object* v_thm_1520_){
_start:
{
lean_object* v_proof_1521_; 
v_proof_1521_ = lean_ctor_get(v_thm_1520_, 1);
lean_inc_ref(v_proof_1521_);
return v_proof_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__3___boxed(lean_object* v_thm_1522_){
_start:
{
lean_object* v_res_1523_; 
v_res_1523_ = l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__3(v_thm_1522_);
lean_dec_ref(v_thm_1522_);
return v_res_1523_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__4(lean_object* v_thm_1524_){
_start:
{
lean_object* v_levelParams_1525_; 
v_levelParams_1525_ = lean_ctor_get(v_thm_1524_, 0);
lean_inc_ref(v_levelParams_1525_);
return v_levelParams_1525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__4___boxed(lean_object* v_thm_1526_){
_start:
{
lean_object* v_res_1527_; 
v_res_1527_ = l_Lean_Meta_Grind_instTheoremLikeEMatchTheorem___lam__4(v_thm_1526_);
lean_dec_ref(v_thm_1526_);
return v_res_1527_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default___closed__0(void){
_start:
{
lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; lean_object* v___x_1543_; lean_object* v___x_1544_; 
v___x_1540_ = l_Lean_Meta_Grind_instInhabitedOrigin_default;
v___x_1541_ = lean_box(0);
v___x_1542_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3, &l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3_once, _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__3);
v___x_1543_ = ((lean_object*)(l_Lean_Meta_Grind_instInhabitedCnstrRHS_default___closed__0));
v___x_1544_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1544_, 0, v___x_1543_);
lean_ctor_set(v___x_1544_, 1, v___x_1542_);
lean_ctor_set(v___x_1544_, 2, v___x_1541_);
lean_ctor_set(v___x_1544_, 3, v___x_1540_);
return v___x_1544_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default(void){
_start:
{
lean_object* v___x_1545_; 
v___x_1545_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default___closed__0, &l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default___closed__0);
return v___x_1545_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedInjectiveTheorem(void){
_start:
{
lean_object* v___x_1546_; 
v___x_1546_ = l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default;
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__0(lean_object* v_thm_1547_){
_start:
{
lean_object* v_symbols_1548_; 
v_symbols_1548_ = lean_ctor_get(v_thm_1547_, 2);
lean_inc(v_symbols_1548_);
return v_symbols_1548_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__0___boxed(lean_object* v_thm_1549_){
_start:
{
lean_object* v_res_1550_; 
v_res_1550_ = l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__0(v_thm_1549_);
lean_dec_ref(v_thm_1549_);
return v_res_1550_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__1(lean_object* v_thm_1551_, lean_object* v_symbols_1552_){
_start:
{
lean_object* v_levelParams_1553_; lean_object* v_proof_1554_; lean_object* v_origin_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1562_; 
v_levelParams_1553_ = lean_ctor_get(v_thm_1551_, 0);
v_proof_1554_ = lean_ctor_get(v_thm_1551_, 1);
v_origin_1555_ = lean_ctor_get(v_thm_1551_, 3);
v_isSharedCheck_1562_ = !lean_is_exclusive(v_thm_1551_);
if (v_isSharedCheck_1562_ == 0)
{
lean_object* v_unused_1563_; 
v_unused_1563_ = lean_ctor_get(v_thm_1551_, 2);
lean_dec(v_unused_1563_);
v___x_1557_ = v_thm_1551_;
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_origin_1555_);
lean_inc(v_proof_1554_);
lean_inc(v_levelParams_1553_);
lean_dec(v_thm_1551_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1560_; 
if (v_isShared_1558_ == 0)
{
lean_ctor_set(v___x_1557_, 2, v_symbols_1552_);
v___x_1560_ = v___x_1557_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_levelParams_1553_);
lean_ctor_set(v_reuseFailAlloc_1561_, 1, v_proof_1554_);
lean_ctor_set(v_reuseFailAlloc_1561_, 2, v_symbols_1552_);
lean_ctor_set(v_reuseFailAlloc_1561_, 3, v_origin_1555_);
v___x_1560_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
return v___x_1560_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__2(lean_object* v_thm_1564_){
_start:
{
lean_object* v_origin_1565_; 
v_origin_1565_ = lean_ctor_get(v_thm_1564_, 3);
lean_inc_ref(v_origin_1565_);
return v_origin_1565_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__2___boxed(lean_object* v_thm_1566_){
_start:
{
lean_object* v_res_1567_; 
v_res_1567_ = l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__2(v_thm_1566_);
lean_dec_ref(v_thm_1566_);
return v_res_1567_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__3(lean_object* v_thm_1568_){
_start:
{
lean_object* v_proof_1569_; 
v_proof_1569_ = lean_ctor_get(v_thm_1568_, 1);
lean_inc_ref(v_proof_1569_);
return v_proof_1569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__3___boxed(lean_object* v_thm_1570_){
_start:
{
lean_object* v_res_1571_; 
v_res_1571_ = l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__3(v_thm_1570_);
lean_dec_ref(v_thm_1570_);
return v_res_1571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__4(lean_object* v_thm_1572_){
_start:
{
lean_object* v_levelParams_1573_; 
v_levelParams_1573_ = lean_ctor_get(v_thm_1572_, 0);
lean_inc_ref(v_levelParams_1573_);
return v_levelParams_1573_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__4___boxed(lean_object* v_thm_1574_){
_start:
{
lean_object* v_res_1575_; 
v_res_1575_ = l_Lean_Meta_Grind_instTheoremLikeInjectiveTheorem___lam__4(v_thm_1574_);
lean_dec_ref(v_thm_1574_);
return v_res_1575_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorIdx___impl(lean_object* v_x_1588_){
_start:
{
lean_object* v___x_1589_; 
v___x_1589_ = lean_obj_tag_nat(v_x_1588_);
return v___x_1589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorIdx___impl___boxed(lean_object* v_x_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l_Lean_Meta_Grind_Entry_ctorIdx___impl(v_x_1590_);
lean_dec_ref(v_x_1590_);
return v_res_1591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorElim___redArg(lean_object* v_t_1592_, lean_object* v_k_1593_){
_start:
{
switch(lean_obj_tag(v_t_1592_))
{
case 2:
{
lean_object* v_declName_1594_; uint8_t v_eager_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; 
v_declName_1594_ = lean_ctor_get(v_t_1592_, 0);
lean_inc(v_declName_1594_);
v_eager_1595_ = lean_ctor_get_uint8(v_t_1592_, sizeof(void*)*1);
lean_dec_ref_known(v_t_1592_, 1);
v___x_1596_ = lean_box(v_eager_1595_);
v___x_1597_ = lean_apply_2(v_k_1593_, v_declName_1594_, v___x_1596_);
return v___x_1597_;
}
case 3:
{
lean_object* v_thm_1598_; lean_object* v___x_1599_; 
v_thm_1598_ = lean_ctor_get(v_t_1592_, 0);
lean_inc_ref(v_thm_1598_);
lean_dec_ref_known(v_t_1592_, 1);
v___x_1599_ = lean_apply_1(v_k_1593_, v_thm_1598_);
return v___x_1599_;
}
case 4:
{
lean_object* v_thm_1600_; lean_object* v___x_1601_; 
v_thm_1600_ = lean_ctor_get(v_t_1592_, 0);
lean_inc_ref(v_thm_1600_);
lean_dec_ref_known(v_t_1592_, 1);
v___x_1601_ = lean_apply_1(v_k_1593_, v_thm_1600_);
return v___x_1601_;
}
default: 
{
lean_object* v_declName_1602_; lean_object* v___x_1603_; 
v_declName_1602_ = lean_ctor_get(v_t_1592_, 0);
lean_inc(v_declName_1602_);
lean_dec_ref(v_t_1592_);
v___x_1603_ = lean_apply_1(v_k_1593_, v_declName_1602_);
return v___x_1603_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorElim(lean_object* v_motive_1604_, lean_object* v_ctorIdx_1605_, lean_object* v_t_1606_, lean_object* v_h_1607_, lean_object* v_k_1608_){
_start:
{
lean_object* v___x_1609_; 
v___x_1609_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1606_, v_k_1608_);
return v___x_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ctorElim___boxed(lean_object* v_motive_1610_, lean_object* v_ctorIdx_1611_, lean_object* v_t_1612_, lean_object* v_h_1613_, lean_object* v_k_1614_){
_start:
{
lean_object* v_res_1615_; 
v_res_1615_ = l_Lean_Meta_Grind_Entry_ctorElim(v_motive_1610_, v_ctorIdx_1611_, v_t_1612_, v_h_1613_, v_k_1614_);
lean_dec(v_ctorIdx_1611_);
return v_res_1615_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ext_elim___redArg(lean_object* v_t_1616_, lean_object* v_ext_1617_){
_start:
{
lean_object* v___x_1618_; 
v___x_1618_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1616_, v_ext_1617_);
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ext_elim(lean_object* v_motive_1619_, lean_object* v_t_1620_, lean_object* v_h_1621_, lean_object* v_ext_1622_){
_start:
{
lean_object* v___x_1623_; 
v___x_1623_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1620_, v_ext_1622_);
return v___x_1623_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_funCC_elim___redArg(lean_object* v_t_1624_, lean_object* v_funCC_1625_){
_start:
{
lean_object* v___x_1626_; 
v___x_1626_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1624_, v_funCC_1625_);
return v___x_1626_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_funCC_elim(lean_object* v_motive_1627_, lean_object* v_t_1628_, lean_object* v_h_1629_, lean_object* v_funCC_1630_){
_start:
{
lean_object* v___x_1631_; 
v___x_1631_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1628_, v_funCC_1630_);
return v___x_1631_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_cases_elim___redArg(lean_object* v_t_1632_, lean_object* v_cases_1633_){
_start:
{
lean_object* v___x_1634_; 
v___x_1634_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1632_, v_cases_1633_);
return v___x_1634_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_cases_elim(lean_object* v_motive_1635_, lean_object* v_t_1636_, lean_object* v_h_1637_, lean_object* v_cases_1638_){
_start:
{
lean_object* v___x_1639_; 
v___x_1639_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1636_, v_cases_1638_);
return v___x_1639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ematch_elim___redArg(lean_object* v_t_1640_, lean_object* v_ematch_1641_){
_start:
{
lean_object* v___x_1642_; 
v___x_1642_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1640_, v_ematch_1641_);
return v___x_1642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_ematch_elim(lean_object* v_motive_1643_, lean_object* v_t_1644_, lean_object* v_h_1645_, lean_object* v_ematch_1646_){
_start:
{
lean_object* v___x_1647_; 
v___x_1647_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1644_, v_ematch_1646_);
return v___x_1647_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_inj_elim___redArg(lean_object* v_t_1648_, lean_object* v_inj_1649_){
_start:
{
lean_object* v___x_1650_; 
v___x_1650_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1648_, v_inj_1649_);
return v___x_1650_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Entry_inj_elim(lean_object* v_motive_1651_, lean_object* v_t_1652_, lean_object* v_h_1653_, lean_object* v_inj_1654_){
_start:
{
lean_object* v___x_1655_; 
v___x_1655_ = l_Lean_Meta_Grind_Entry_ctorElim___redArg(v_t_1652_, v_inj_1654_);
return v___x_1655_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1660_; lean_object* v___x_1661_; 
v___x_1660_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0, &l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0);
v___x_1661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1661_, 0, v___x_1660_);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg(){
_start:
{
lean_object* v___x_1663_; 
v___x_1663_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___closed__0);
return v___x_1663_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg___boxed(lean_object* v___dummy_1664_){
_start:
{
lean_object* v_res_1665_; 
v_res_1665_ = l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg();
return v_res_1665_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1666_; 
v___x_1666_ = l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___redArg();
return v___x_1666_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0(lean_object* v_00_u03b2_1667_){
_start:
{
lean_object* v___x_1668_; 
v___x_1668_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0);
return v___x_1668_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__0(void){
_start:
{
lean_object* v___x_1669_; 
v___x_1669_ = l_Lean_Meta_Grind_Theorems_mkEmpty___redArg();
return v___x_1669_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1(void){
_start:
{
lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; 
v___x_1670_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__0, &l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__0);
v___x_1671_ = l_Lean_NameSet_empty;
v___x_1672_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_instInhabitedExtensionState_default_spec__0___closed__0);
v___x_1673_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1, &l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1_once, _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__1);
v___x_1674_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1674_, 0, v___x_1673_);
lean_ctor_set(v___x_1674_, 1, v___x_1672_);
lean_ctor_set(v___x_1674_, 2, v___x_1671_);
lean_ctor_set(v___x_1674_, 3, v___x_1670_);
lean_ctor_set(v___x_1674_, 4, v___x_1670_);
return v___x_1674_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default(void){
_start:
{
lean_object* v___x_1675_; 
v___x_1675_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1, &l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1_once, _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1);
return v___x_1675_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_instInhabitedExtensionState(void){
_start:
{
lean_object* v___x_1676_; 
v___x_1676_ = l_Lean_Meta_Grind_instInhabitedExtensionState_default;
return v___x_1676_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg___usize(lean_object* v_x_1677_, size_t v_x_1678_, lean_object* v_x_1679_, lean_object* v_x_1680_){
_start:
{
lean_object* v_ks_1681_; lean_object* v_vs_1682_; lean_object* v___x_1684_; uint8_t v_isShared_1685_; uint8_t v_isSharedCheck_1708_; 
v_ks_1681_ = lean_ctor_get(v_x_1677_, 0);
v_vs_1682_ = lean_ctor_get(v_x_1677_, 1);
v_isSharedCheck_1708_ = !lean_is_exclusive(v_x_1677_);
if (v_isSharedCheck_1708_ == 0)
{
v___x_1684_ = v_x_1677_;
v_isShared_1685_ = v_isSharedCheck_1708_;
goto v_resetjp_1683_;
}
else
{
lean_inc(v_vs_1682_);
lean_inc(v_ks_1681_);
lean_dec(v_x_1677_);
v___x_1684_ = lean_box(0);
v_isShared_1685_ = v_isSharedCheck_1708_;
goto v_resetjp_1683_;
}
v_resetjp_1683_:
{
size_t v___x_1686_; uint8_t v___x_1687_; 
v___x_1686_ = lean_array_size(v_ks_1681_);
v___x_1687_ = lean_usize_dec_lt(v_x_1678_, v___x_1686_);
if (v___x_1687_ == 0)
{
lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1691_; 
v___x_1688_ = lean_array_push(v_ks_1681_, v_x_1679_);
v___x_1689_ = lean_array_push(v_vs_1682_, v_x_1680_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 1, v___x_1689_);
lean_ctor_set(v___x_1684_, 0, v___x_1688_);
v___x_1691_ = v___x_1684_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v___x_1688_);
lean_ctor_set(v_reuseFailAlloc_1692_, 1, v___x_1689_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
else
{
lean_object* v_k_x27_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; uint8_t v___x_1696_; 
v_k_x27_1693_ = lean_array_uget_borrowed(v_ks_1681_, v_x_1678_);
v___x_1694_ = l_Lean_Meta_Grind_Origin_key(v_x_1679_);
v___x_1695_ = l_Lean_Meta_Grind_Origin_key(v_k_x27_1693_);
v___x_1696_ = lean_name_eq(v___x_1694_, v___x_1695_);
lean_dec(v___x_1695_);
lean_dec(v___x_1694_);
if (v___x_1696_ == 0)
{
lean_object* v___x_1698_; 
if (v_isShared_1685_ == 0)
{
v___x_1698_ = v___x_1684_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1702_; 
v_reuseFailAlloc_1702_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1702_, 0, v_ks_1681_);
lean_ctor_set(v_reuseFailAlloc_1702_, 1, v_vs_1682_);
v___x_1698_ = v_reuseFailAlloc_1702_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
size_t v___x_1699_; size_t v___x_1700_; 
v___x_1699_ = ((size_t)1ULL);
v___x_1700_ = lean_usize_add(v_x_1678_, v___x_1699_);
v_x_1677_ = v___x_1698_;
v_x_1678_ = v___x_1700_;
goto _start;
}
}
else
{
lean_object* v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1706_; 
v___x_1703_ = lean_array_uset(v_ks_1681_, v_x_1678_, v_x_1679_);
v___x_1704_ = lean_array_uset(v_vs_1682_, v_x_1678_, v_x_1680_);
if (v_isShared_1685_ == 0)
{
lean_ctor_set(v___x_1684_, 1, v___x_1704_);
lean_ctor_set(v___x_1684_, 0, v___x_1703_);
v___x_1706_ = v___x_1684_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v___x_1703_);
lean_ctor_set(v_reuseFailAlloc_1707_, 1, v___x_1704_);
v___x_1706_ = v_reuseFailAlloc_1707_;
goto v_reusejp_1705_;
}
v_reusejp_1705_:
{
return v___x_1706_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg(lean_object* v_x_1709_, lean_object* v_x_1710_, lean_object* v_x_1711_, lean_object* v_x_1712_){
_start:
{
uint8_t v___x_1713_; 
v___x_1713_ = lean_is_scalar(v_x_1710_);
if (v___x_1713_ == 0)
{
lean_object* v_ks_1714_; lean_object* v_vs_1715_; lean_object* v___x_1717_; uint8_t v_isShared_1718_; uint8_t v_isSharedCheck_1741_; 
v_ks_1714_ = lean_ctor_get(v_x_1709_, 0);
v_vs_1715_ = lean_ctor_get(v_x_1709_, 1);
v_isSharedCheck_1741_ = !lean_is_exclusive(v_x_1709_);
if (v_isSharedCheck_1741_ == 0)
{
v___x_1717_ = v_x_1709_;
v_isShared_1718_ = v_isSharedCheck_1741_;
goto v_resetjp_1716_;
}
else
{
lean_inc(v_vs_1715_);
lean_inc(v_ks_1714_);
lean_dec(v_x_1709_);
v___x_1717_ = lean_box(0);
v_isShared_1718_ = v_isSharedCheck_1741_;
goto v_resetjp_1716_;
}
v_resetjp_1716_:
{
lean_object* v___x_1719_; uint8_t v___x_1720_; 
v___x_1719_ = lean_array_get_size(v_ks_1714_);
v___x_1720_ = lean_nat_dec_lt(v_x_1710_, v___x_1719_);
if (v___x_1720_ == 0)
{
lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1724_; 
lean_dec(v_x_1710_);
v___x_1721_ = lean_array_push(v_ks_1714_, v_x_1711_);
v___x_1722_ = lean_array_push(v_vs_1715_, v_x_1712_);
if (v_isShared_1718_ == 0)
{
lean_ctor_set(v___x_1717_, 1, v___x_1722_);
lean_ctor_set(v___x_1717_, 0, v___x_1721_);
v___x_1724_ = v___x_1717_;
goto v_reusejp_1723_;
}
else
{
lean_object* v_reuseFailAlloc_1725_; 
v_reuseFailAlloc_1725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1725_, 0, v___x_1721_);
lean_ctor_set(v_reuseFailAlloc_1725_, 1, v___x_1722_);
v___x_1724_ = v_reuseFailAlloc_1725_;
goto v_reusejp_1723_;
}
v_reusejp_1723_:
{
return v___x_1724_;
}
}
else
{
lean_object* v_k_x27_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; uint8_t v___x_1729_; 
v_k_x27_1726_ = lean_array_fget_borrowed(v_ks_1714_, v_x_1710_);
v___x_1727_ = l_Lean_Meta_Grind_Origin_key(v_x_1711_);
v___x_1728_ = l_Lean_Meta_Grind_Origin_key(v_k_x27_1726_);
v___x_1729_ = lean_name_eq(v___x_1727_, v___x_1728_);
lean_dec(v___x_1728_);
lean_dec(v___x_1727_);
if (v___x_1729_ == 0)
{
lean_object* v___x_1731_; 
if (v_isShared_1718_ == 0)
{
v___x_1731_ = v___x_1717_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v_ks_1714_);
lean_ctor_set(v_reuseFailAlloc_1735_, 1, v_vs_1715_);
v___x_1731_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
lean_object* v___x_1732_; lean_object* v___x_1733_; 
v___x_1732_ = lean_unsigned_to_nat(1u);
v___x_1733_ = lean_nat_add(v_x_1710_, v___x_1732_);
lean_dec(v_x_1710_);
v_x_1709_ = v___x_1731_;
v_x_1710_ = v___x_1733_;
goto _start;
}
}
else
{
lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1739_; 
v___x_1736_ = lean_array_fset(v_ks_1714_, v_x_1710_, v_x_1711_);
v___x_1737_ = lean_array_fset(v_vs_1715_, v_x_1710_, v_x_1712_);
lean_dec(v_x_1710_);
if (v_isShared_1718_ == 0)
{
lean_ctor_set(v___x_1717_, 1, v___x_1737_);
lean_ctor_set(v___x_1717_, 0, v___x_1736_);
v___x_1739_ = v___x_1717_;
goto v_reusejp_1738_;
}
else
{
lean_object* v_reuseFailAlloc_1740_; 
v_reuseFailAlloc_1740_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1740_, 0, v___x_1736_);
lean_ctor_set(v_reuseFailAlloc_1740_, 1, v___x_1737_);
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
}
else
{
size_t v___x_1742_; lean_object* v___x_1743_; 
v___x_1742_ = lean_usize_of_nat(v_x_1710_);
lean_dec(v_x_1710_);
v___x_1743_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg___usize(v_x_1709_, v___x_1742_, v_x_1711_, v_x_1712_);
return v___x_1743_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg___usize___boxed(lean_object* v_x_1744_, lean_object* v_x_1745_, lean_object* v_x_1746_, lean_object* v_x_1747_){
_start:
{
size_t v_x_1225__boxed_1748_; lean_object* v_res_1749_; 
v_x_1225__boxed_1748_ = lean_unbox_usize(v_x_1745_);
lean_dec(v_x_1745_);
v_res_1749_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg___usize(v_x_1744_, v_x_1225__boxed_1748_, v_x_1746_, v_x_1747_);
return v_res_1749_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5___redArg(lean_object* v_n_1750_, lean_object* v_k_1751_, lean_object* v_v_1752_){
_start:
{
lean_object* v___x_1753_; lean_object* v___x_1754_; 
v___x_1753_ = lean_unsigned_to_nat(0u);
v___x_1754_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg(v_n_1750_, v___x_1753_, v_k_1751_, v_v_1752_);
return v___x_1754_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg(size_t v_depth_1755_, lean_object* v_keys_1756_, lean_object* v_vals_1757_, lean_object* v_i_1758_, lean_object* v_entries_1759_){
_start:
{
uint8_t v___x_1760_; 
v___x_1760_ = lean_is_scalar(v_i_1758_);
if (v___x_1760_ == 0)
{
lean_object* v___x_1761_; uint8_t v___x_1762_; 
v___x_1761_ = lean_array_get_size(v_keys_1756_);
v___x_1762_ = lean_nat_dec_lt(v_i_1758_, v___x_1761_);
if (v___x_1762_ == 0)
{
lean_dec(v_i_1758_);
return v_entries_1759_;
}
else
{
lean_object* v_k_1763_; lean_object* v_v_1764_; uint64_t v___y_1766_; lean_object* v___x_1777_; 
v_k_1763_ = lean_array_fget_borrowed(v_keys_1756_, v_i_1758_);
v_v_1764_ = lean_array_fget_borrowed(v_vals_1757_, v_i_1758_);
v___x_1777_ = l_Lean_Meta_Grind_Origin_key(v_k_1763_);
if (lean_obj_tag(v___x_1777_) == 0)
{
uint64_t v___x_1778_; 
v___x_1778_ = 1723ULL;
v___y_1766_ = v___x_1778_;
goto v___jp_1765_;
}
else
{
uint64_t v_hash_1779_; 
v_hash_1779_ = lean_ctor_get_uint64(v___x_1777_, sizeof(void*)*2);
lean_dec(v___x_1777_);
v___y_1766_ = v_hash_1779_;
goto v___jp_1765_;
}
v___jp_1765_:
{
size_t v_h_1767_; size_t v___x_1768_; lean_object* v___x_1769_; size_t v___x_1770_; size_t v___x_1771_; size_t v___x_1772_; size_t v_h_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; 
v_h_1767_ = lean_uint64_to_usize(v___y_1766_);
v___x_1768_ = ((size_t)5ULL);
v___x_1769_ = lean_unsigned_to_nat(1u);
v___x_1770_ = ((size_t)1ULL);
v___x_1771_ = lean_usize_sub(v_depth_1755_, v___x_1770_);
v___x_1772_ = lean_usize_mul(v___x_1768_, v___x_1771_);
v_h_1773_ = lean_usize_shift_right(v_h_1767_, v___x_1772_);
v___x_1774_ = lean_nat_add(v_i_1758_, v___x_1769_);
lean_dec(v_i_1758_);
lean_inc(v_v_1764_);
lean_inc(v_k_1763_);
v___x_1775_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(v_entries_1759_, v_h_1773_, v_depth_1755_, v_k_1763_, v_v_1764_);
v_i_1758_ = v___x_1774_;
v_entries_1759_ = v___x_1775_;
goto _start;
}
}
}
else
{
size_t v___x_1780_; lean_object* v___x_1781_; 
v___x_1780_ = lean_usize_of_nat(v_i_1758_);
lean_dec(v_i_1758_);
v___x_1781_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___usize(v_depth_1755_, v_keys_1756_, v_vals_1757_, v___x_1780_, v_entries_1759_);
return v___x_1781_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(lean_object* v_x_1782_, size_t v_x_1783_, size_t v_x_1784_, lean_object* v_x_1785_, lean_object* v_x_1786_){
_start:
{
if (lean_obj_tag(v_x_1782_) == 0)
{
lean_object* v_es_1787_; size_t v___x_1788_; size_t v___x_1789_; lean_object* v_j_1790_; lean_object* v___x_1791_; uint8_t v___x_1792_; 
v_es_1787_ = lean_ctor_get(v_x_1782_, 0);
v___x_1788_ = ((size_t)31ULL);
v___x_1789_ = lean_usize_land(v_x_1783_, v___x_1788_);
v_j_1790_ = lean_usize_to_nat(v___x_1789_);
v___x_1791_ = lean_array_get_size(v_es_1787_);
v___x_1792_ = lean_nat_dec_lt(v_j_1790_, v___x_1791_);
lean_dec(v_j_1790_);
if (v___x_1792_ == 0)
{
lean_dec(v_x_1786_);
lean_dec_ref(v_x_1785_);
return v_x_1782_;
}
else
{
lean_object* v___x_1794_; uint8_t v_isShared_1795_; uint8_t v_isSharedCheck_1833_; 
lean_inc_ref(v_es_1787_);
v_isSharedCheck_1833_ = !lean_is_exclusive(v_x_1782_);
if (v_isSharedCheck_1833_ == 0)
{
lean_object* v_unused_1834_; 
v_unused_1834_ = lean_ctor_get(v_x_1782_, 0);
lean_dec(v_unused_1834_);
v___x_1794_ = v_x_1782_;
v_isShared_1795_ = v_isSharedCheck_1833_;
goto v_resetjp_1793_;
}
else
{
lean_dec(v_x_1782_);
v___x_1794_ = lean_box(0);
v_isShared_1795_ = v_isSharedCheck_1833_;
goto v_resetjp_1793_;
}
v_resetjp_1793_:
{
lean_object* v_v_1796_; lean_object* v___x_1797_; lean_object* v_xs_x27_1798_; lean_object* v___y_1800_; 
v_v_1796_ = lean_array_uget(v_es_1787_, v___x_1789_);
v___x_1797_ = lean_box(0);
v_xs_x27_1798_ = lean_array_uset(v_es_1787_, v___x_1789_, v___x_1797_);
switch(lean_obj_tag(v_v_1796_))
{
case 0:
{
lean_object* v_key_1805_; lean_object* v_val_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1818_; 
v_key_1805_ = lean_ctor_get(v_v_1796_, 0);
v_val_1806_ = lean_ctor_get(v_v_1796_, 1);
v_isSharedCheck_1818_ = !lean_is_exclusive(v_v_1796_);
if (v_isSharedCheck_1818_ == 0)
{
v___x_1808_ = v_v_1796_;
v_isShared_1809_ = v_isSharedCheck_1818_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_val_1806_);
lean_inc(v_key_1805_);
lean_dec(v_v_1796_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1818_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___x_1810_; lean_object* v___x_1811_; uint8_t v___x_1812_; 
v___x_1810_ = l_Lean_Meta_Grind_Origin_key(v_x_1785_);
v___x_1811_ = l_Lean_Meta_Grind_Origin_key(v_key_1805_);
v___x_1812_ = lean_name_eq(v___x_1810_, v___x_1811_);
lean_dec(v___x_1811_);
lean_dec(v___x_1810_);
if (v___x_1812_ == 0)
{
lean_object* v___x_1813_; lean_object* v___x_1814_; 
lean_del_object(v___x_1808_);
v___x_1813_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_1805_, v_val_1806_, v_x_1785_, v_x_1786_);
v___x_1814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1814_, 0, v___x_1813_);
v___y_1800_ = v___x_1814_;
goto v___jp_1799_;
}
else
{
lean_object* v___x_1816_; 
lean_dec(v_val_1806_);
lean_dec(v_key_1805_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 1, v_x_1786_);
lean_ctor_set(v___x_1808_, 0, v_x_1785_);
v___x_1816_ = v___x_1808_;
goto v_reusejp_1815_;
}
else
{
lean_object* v_reuseFailAlloc_1817_; 
v_reuseFailAlloc_1817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1817_, 0, v_x_1785_);
lean_ctor_set(v_reuseFailAlloc_1817_, 1, v_x_1786_);
v___x_1816_ = v_reuseFailAlloc_1817_;
goto v_reusejp_1815_;
}
v_reusejp_1815_:
{
v___y_1800_ = v___x_1816_;
goto v___jp_1799_;
}
}
}
}
case 1:
{
lean_object* v_node_1819_; lean_object* v___x_1821_; uint8_t v_isShared_1822_; uint8_t v_isSharedCheck_1831_; 
v_node_1819_ = lean_ctor_get(v_v_1796_, 0);
v_isSharedCheck_1831_ = !lean_is_exclusive(v_v_1796_);
if (v_isSharedCheck_1831_ == 0)
{
v___x_1821_ = v_v_1796_;
v_isShared_1822_ = v_isSharedCheck_1831_;
goto v_resetjp_1820_;
}
else
{
lean_inc(v_node_1819_);
lean_dec(v_v_1796_);
v___x_1821_ = lean_box(0);
v_isShared_1822_ = v_isSharedCheck_1831_;
goto v_resetjp_1820_;
}
v_resetjp_1820_:
{
size_t v___x_1823_; size_t v___x_1824_; size_t v___x_1825_; size_t v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1829_; 
v___x_1823_ = ((size_t)5ULL);
v___x_1824_ = lean_usize_shift_right(v_x_1783_, v___x_1823_);
v___x_1825_ = ((size_t)1ULL);
v___x_1826_ = lean_usize_add(v_x_1784_, v___x_1825_);
v___x_1827_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(v_node_1819_, v___x_1824_, v___x_1826_, v_x_1785_, v_x_1786_);
if (v_isShared_1822_ == 0)
{
lean_ctor_set(v___x_1821_, 0, v___x_1827_);
v___x_1829_ = v___x_1821_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1830_; 
v_reuseFailAlloc_1830_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1830_, 0, v___x_1827_);
v___x_1829_ = v_reuseFailAlloc_1830_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
v___y_1800_ = v___x_1829_;
goto v___jp_1799_;
}
}
}
default: 
{
lean_object* v___x_1832_; 
v___x_1832_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1832_, 0, v_x_1785_);
lean_ctor_set(v___x_1832_, 1, v_x_1786_);
v___y_1800_ = v___x_1832_;
goto v___jp_1799_;
}
}
v___jp_1799_:
{
lean_object* v___x_1801_; lean_object* v___x_1803_; 
v___x_1801_ = lean_array_uset(v_xs_x27_1798_, v___x_1789_, v___y_1800_);
if (v_isShared_1795_ == 0)
{
lean_ctor_set(v___x_1794_, 0, v___x_1801_);
v___x_1803_ = v___x_1794_;
goto v_reusejp_1802_;
}
else
{
lean_object* v_reuseFailAlloc_1804_; 
v_reuseFailAlloc_1804_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1804_, 0, v___x_1801_);
v___x_1803_ = v_reuseFailAlloc_1804_;
goto v_reusejp_1802_;
}
v_reusejp_1802_:
{
return v___x_1803_;
}
}
}
}
}
else
{
lean_object* v_ks_1835_; lean_object* v_vs_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1854_; 
v_ks_1835_ = lean_ctor_get(v_x_1782_, 0);
v_vs_1836_ = lean_ctor_get(v_x_1782_, 1);
v_isSharedCheck_1854_ = !lean_is_exclusive(v_x_1782_);
if (v_isSharedCheck_1854_ == 0)
{
v___x_1838_ = v_x_1782_;
v_isShared_1839_ = v_isSharedCheck_1854_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_vs_1836_);
lean_inc(v_ks_1835_);
lean_dec(v_x_1782_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1854_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v___x_1841_; 
if (v_isShared_1839_ == 0)
{
v___x_1841_ = v___x_1838_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1853_; 
v_reuseFailAlloc_1853_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1853_, 0, v_ks_1835_);
lean_ctor_set(v_reuseFailAlloc_1853_, 1, v_vs_1836_);
v___x_1841_ = v_reuseFailAlloc_1853_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
lean_object* v_newNode_1842_; size_t v___x_1843_; uint8_t v___x_1844_; 
v_newNode_1842_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5___redArg(v___x_1841_, v_x_1785_, v_x_1786_);
v___x_1843_ = ((size_t)7ULL);
v___x_1844_ = lean_usize_dec_le(v___x_1843_, v_x_1784_);
if (v___x_1844_ == 0)
{
lean_object* v___x_1845_; lean_object* v___x_1846_; uint8_t v___x_1847_; 
v___x_1845_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_1842_);
v___x_1846_ = lean_unsigned_to_nat(4u);
v___x_1847_ = lean_nat_dec_lt(v___x_1845_, v___x_1846_);
lean_dec(v___x_1845_);
if (v___x_1847_ == 0)
{
lean_object* v_ks_1848_; lean_object* v_vs_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; 
v_ks_1848_ = lean_ctor_get(v_newNode_1842_, 0);
lean_inc_ref(v_ks_1848_);
v_vs_1849_ = lean_ctor_get(v_newNode_1842_, 1);
lean_inc_ref(v_vs_1849_);
lean_dec_ref(v_newNode_1842_);
v___x_1850_ = lean_unsigned_to_nat(0u);
v___x_1851_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0_spec__0___redArg___closed__0);
v___x_1852_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg(v_x_1784_, v_ks_1848_, v_vs_1849_, v___x_1850_, v___x_1851_);
lean_dec_ref(v_vs_1849_);
lean_dec_ref(v_ks_1848_);
return v___x_1852_;
}
else
{
return v_newNode_1842_;
}
}
else
{
return v_newNode_1842_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___usize(size_t v_depth_1855_, lean_object* v_keys_1856_, lean_object* v_vals_1857_, size_t v_i_1858_, lean_object* v_entries_1859_){
_start:
{
size_t v___x_1860_; uint8_t v___x_1861_; 
v___x_1860_ = lean_array_size(v_keys_1856_);
v___x_1861_ = lean_usize_dec_lt(v_i_1858_, v___x_1860_);
if (v___x_1861_ == 0)
{
return v_entries_1859_;
}
else
{
lean_object* v_k_1862_; lean_object* v_v_1863_; uint64_t v___y_1865_; lean_object* v___x_1875_; 
v_k_1862_ = lean_array_uget_borrowed(v_keys_1856_, v_i_1858_);
v_v_1863_ = lean_array_uget_borrowed(v_vals_1857_, v_i_1858_);
v___x_1875_ = l_Lean_Meta_Grind_Origin_key(v_k_1862_);
if (lean_obj_tag(v___x_1875_) == 0)
{
uint64_t v___x_1876_; 
v___x_1876_ = 1723ULL;
v___y_1865_ = v___x_1876_;
goto v___jp_1864_;
}
else
{
uint64_t v_hash_1877_; 
v_hash_1877_ = lean_ctor_get_uint64(v___x_1875_, sizeof(void*)*2);
lean_dec(v___x_1875_);
v___y_1865_ = v_hash_1877_;
goto v___jp_1864_;
}
v___jp_1864_:
{
size_t v_h_1866_; size_t v___x_1867_; size_t v___x_1868_; size_t v___x_1869_; size_t v___x_1870_; size_t v_h_1871_; lean_object* v___x_1872_; size_t v___x_1873_; 
v_h_1866_ = lean_uint64_to_usize(v___y_1865_);
v___x_1867_ = ((size_t)5ULL);
v___x_1868_ = ((size_t)1ULL);
v___x_1869_ = lean_usize_sub(v_depth_1855_, v___x_1868_);
v___x_1870_ = lean_usize_mul(v___x_1867_, v___x_1869_);
v_h_1871_ = lean_usize_shift_right(v_h_1866_, v___x_1870_);
lean_inc(v_v_1863_);
lean_inc(v_k_1862_);
v___x_1872_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(v_entries_1859_, v_h_1871_, v_depth_1855_, v_k_1862_, v_v_1863_);
v___x_1873_ = lean_usize_add(v_i_1858_, v___x_1868_);
v_i_1858_ = v___x_1873_;
v_entries_1859_ = v___x_1872_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___usize___boxed(lean_object* v_depth_1878_, lean_object* v_keys_1879_, lean_object* v_vals_1880_, lean_object* v_i_1881_, lean_object* v_entries_1882_){
_start:
{
size_t v_depth_boxed_1883_; size_t v_i_boxed_1884_; lean_object* v_res_1885_; 
v_depth_boxed_1883_ = lean_unbox_usize(v_depth_1878_);
lean_dec(v_depth_1878_);
v_i_boxed_1884_ = lean_unbox_usize(v_i_1881_);
lean_dec(v_i_1881_);
v_res_1885_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___usize(v_depth_boxed_1883_, v_keys_1879_, v_vals_1880_, v_i_boxed_1884_, v_entries_1882_);
lean_dec_ref(v_vals_1880_);
lean_dec_ref(v_keys_1879_);
return v_res_1885_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg___boxed(lean_object* v_depth_1886_, lean_object* v_keys_1887_, lean_object* v_vals_1888_, lean_object* v_i_1889_, lean_object* v_entries_1890_){
_start:
{
size_t v_depth_boxed_1891_; lean_object* v_res_1892_; 
v_depth_boxed_1891_ = lean_unbox_usize(v_depth_1886_);
lean_dec(v_depth_1886_);
v_res_1892_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg(v_depth_boxed_1891_, v_keys_1887_, v_vals_1888_, v_i_1889_, v_entries_1890_);
lean_dec_ref(v_vals_1888_);
lean_dec_ref(v_keys_1887_);
return v_res_1892_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_x_1893_, lean_object* v_x_1894_, lean_object* v_x_1895_, lean_object* v_x_1896_, lean_object* v_x_1897_){
_start:
{
size_t v_x_1431__boxed_1898_; size_t v_x_1432__boxed_1899_; lean_object* v_res_1900_; 
v_x_1431__boxed_1898_ = lean_unbox_usize(v_x_1894_);
lean_dec(v_x_1894_);
v_x_1432__boxed_1899_ = lean_unbox_usize(v_x_1895_);
lean_dec(v_x_1895_);
v_res_1900_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(v_x_1893_, v_x_1431__boxed_1898_, v_x_1432__boxed_1899_, v_x_1896_, v_x_1897_);
return v_res_1900_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(lean_object* v_x_1901_, lean_object* v_x_1902_, lean_object* v_x_1903_){
_start:
{
uint64_t v___y_1905_; lean_object* v___x_1909_; 
v___x_1909_ = l_Lean_Meta_Grind_Origin_key(v_x_1902_);
if (lean_obj_tag(v___x_1909_) == 0)
{
uint64_t v___x_1910_; 
v___x_1910_ = 1723ULL;
v___y_1905_ = v___x_1910_;
goto v___jp_1904_;
}
else
{
uint64_t v_hash_1911_; 
v_hash_1911_ = lean_ctor_get_uint64(v___x_1909_, sizeof(void*)*2);
lean_dec(v___x_1909_);
v___y_1905_ = v_hash_1911_;
goto v___jp_1904_;
}
v___jp_1904_:
{
size_t v___x_1906_; size_t v___x_1907_; lean_object* v___x_1908_; 
v___x_1906_ = lean_uint64_to_usize(v___y_1905_);
v___x_1907_ = ((size_t)1ULL);
v___x_1908_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(v_x_1901_, v___x_1906_, v___x_1907_, v_x_1902_, v_x_1903_);
return v___x_1908_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___usize(lean_object* v_keys_1912_, lean_object* v_vals_1913_, size_t v_i_1914_, lean_object* v_k_1915_){
_start:
{
size_t v___x_1916_; uint8_t v___x_1917_; 
v___x_1916_ = lean_array_size(v_keys_1912_);
v___x_1917_ = lean_usize_dec_lt(v_i_1914_, v___x_1916_);
if (v___x_1917_ == 0)
{
lean_object* v___x_1918_; 
v___x_1918_ = lean_box(0);
return v___x_1918_;
}
else
{
lean_object* v_k_x27_1919_; uint8_t v___x_1920_; 
v_k_x27_1919_ = lean_array_uget_borrowed(v_keys_1912_, v_i_1914_);
v___x_1920_ = lean_name_eq(v_k_1915_, v_k_x27_1919_);
if (v___x_1920_ == 0)
{
size_t v___x_1921_; size_t v___x_1922_; 
v___x_1921_ = ((size_t)1ULL);
v___x_1922_ = lean_usize_add(v_i_1914_, v___x_1921_);
v_i_1914_ = v___x_1922_;
goto _start;
}
else
{
lean_object* v___x_1924_; lean_object* v___x_1925_; 
v___x_1924_ = lean_array_uget_borrowed(v_vals_1913_, v_i_1914_);
lean_inc(v___x_1924_);
v___x_1925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1925_, 0, v___x_1924_);
return v___x_1925_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg(lean_object* v_keys_1926_, lean_object* v_vals_1927_, lean_object* v_i_1928_, lean_object* v_k_1929_){
_start:
{
uint8_t v___x_1930_; 
v___x_1930_ = lean_is_scalar(v_i_1928_);
if (v___x_1930_ == 0)
{
lean_object* v___x_1931_; uint8_t v___x_1932_; 
v___x_1931_ = lean_array_get_size(v_keys_1926_);
v___x_1932_ = lean_nat_dec_lt(v_i_1928_, v___x_1931_);
if (v___x_1932_ == 0)
{
lean_object* v___x_1933_; 
lean_dec(v_i_1928_);
v___x_1933_ = lean_box(0);
return v___x_1933_;
}
else
{
lean_object* v_k_x27_1934_; uint8_t v___x_1935_; 
v_k_x27_1934_ = lean_array_fget_borrowed(v_keys_1926_, v_i_1928_);
v___x_1935_ = lean_name_eq(v_k_1929_, v_k_x27_1934_);
if (v___x_1935_ == 0)
{
lean_object* v___x_1936_; lean_object* v___x_1937_; 
v___x_1936_ = lean_unsigned_to_nat(1u);
v___x_1937_ = lean_nat_add(v_i_1928_, v___x_1936_);
lean_dec(v_i_1928_);
v_i_1928_ = v___x_1937_;
goto _start;
}
else
{
lean_object* v___x_1939_; lean_object* v___x_1940_; 
v___x_1939_ = lean_array_fget_borrowed(v_vals_1927_, v_i_1928_);
lean_dec(v_i_1928_);
lean_inc(v___x_1939_);
v___x_1940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1940_, 0, v___x_1939_);
return v___x_1940_;
}
}
}
else
{
size_t v___x_1941_; lean_object* v___x_1942_; 
v___x_1941_ = lean_usize_of_nat(v_i_1928_);
lean_dec(v_i_1928_);
v___x_1942_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___usize(v_keys_1926_, v_vals_1927_, v___x_1941_, v_k_1929_);
return v___x_1942_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___usize___boxed(lean_object* v_keys_1943_, lean_object* v_vals_1944_, lean_object* v_i_1945_, lean_object* v_k_1946_){
_start:
{
size_t v_i_boxed_1947_; lean_object* v_res_1948_; 
v_i_boxed_1947_ = lean_unbox_usize(v_i_1945_);
lean_dec(v_i_1945_);
v_res_1948_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___usize(v_keys_1943_, v_vals_1944_, v_i_boxed_1947_, v_k_1946_);
lean_dec(v_k_1946_);
lean_dec_ref(v_vals_1944_);
lean_dec_ref(v_keys_1943_);
return v_res_1948_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg___boxed(lean_object* v_keys_1949_, lean_object* v_vals_1950_, lean_object* v_i_1951_, lean_object* v_k_1952_){
_start:
{
lean_object* v_res_1953_; 
v_res_1953_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg(v_keys_1949_, v_vals_1950_, v_i_1951_, v_k_1952_);
lean_dec(v_k_1952_);
lean_dec_ref(v_vals_1950_);
lean_dec_ref(v_keys_1949_);
return v_res_1953_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___redArg(lean_object* v_x_1954_, size_t v_x_1955_, lean_object* v_x_1956_){
_start:
{
if (lean_obj_tag(v_x_1954_) == 0)
{
lean_object* v_es_1957_; lean_object* v___x_1958_; size_t v___x_1959_; size_t v___x_1960_; lean_object* v_j_1961_; lean_object* v___x_1962_; 
v_es_1957_ = lean_ctor_get(v_x_1954_, 0);
v___x_1958_ = lean_box(2);
v___x_1959_ = ((size_t)31ULL);
v___x_1960_ = lean_usize_land(v_x_1955_, v___x_1959_);
v_j_1961_ = lean_usize_to_nat(v___x_1960_);
v___x_1962_ = lean_array_get_borrowed(v___x_1958_, v_es_1957_, v_j_1961_);
lean_dec(v_j_1961_);
switch(lean_obj_tag(v___x_1962_))
{
case 0:
{
lean_object* v_key_1963_; lean_object* v_val_1964_; uint8_t v___x_1965_; 
v_key_1963_ = lean_ctor_get(v___x_1962_, 0);
v_val_1964_ = lean_ctor_get(v___x_1962_, 1);
v___x_1965_ = lean_name_eq(v_x_1956_, v_key_1963_);
if (v___x_1965_ == 0)
{
lean_object* v___x_1966_; 
v___x_1966_ = lean_box(0);
return v___x_1966_;
}
else
{
lean_object* v___x_1967_; 
lean_inc(v_val_1964_);
v___x_1967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1967_, 0, v_val_1964_);
return v___x_1967_;
}
}
case 1:
{
lean_object* v_node_1968_; size_t v___x_1969_; size_t v___x_1970_; 
v_node_1968_ = lean_ctor_get(v___x_1962_, 0);
v___x_1969_ = ((size_t)5ULL);
v___x_1970_ = lean_usize_shift_right(v_x_1955_, v___x_1969_);
v_x_1954_ = v_node_1968_;
v_x_1955_ = v___x_1970_;
goto _start;
}
default: 
{
lean_object* v___x_1972_; 
v___x_1972_ = lean_box(0);
return v___x_1972_;
}
}
}
else
{
lean_object* v_ks_1973_; lean_object* v_vs_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; 
v_ks_1973_ = lean_ctor_get(v_x_1954_, 0);
v_vs_1974_ = lean_ctor_get(v_x_1954_, 1);
v___x_1975_ = lean_unsigned_to_nat(0u);
v___x_1976_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg(v_ks_1973_, v_vs_1974_, v___x_1975_, v_x_1956_);
return v___x_1976_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___redArg___boxed(lean_object* v_x_1977_, lean_object* v_x_1978_, lean_object* v_x_1979_){
_start:
{
size_t v_x_1692__boxed_1980_; lean_object* v_res_1981_; 
v_x_1692__boxed_1980_ = lean_unbox_usize(v_x_1978_);
lean_dec(v_x_1978_);
v_res_1981_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___redArg(v_x_1977_, v_x_1692__boxed_1980_, v_x_1979_);
lean_dec(v_x_1979_);
lean_dec_ref(v_x_1977_);
return v_res_1981_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg(lean_object* v_x_1982_, lean_object* v_x_1983_){
_start:
{
uint64_t v___y_1985_; 
if (lean_obj_tag(v_x_1983_) == 0)
{
uint64_t v___x_1988_; 
v___x_1988_ = 1723ULL;
v___y_1985_ = v___x_1988_;
goto v___jp_1984_;
}
else
{
uint64_t v_hash_1989_; 
v_hash_1989_ = lean_ctor_get_uint64(v_x_1983_, sizeof(void*)*2);
v___y_1985_ = v_hash_1989_;
goto v___jp_1984_;
}
v___jp_1984_:
{
size_t v___x_1986_; lean_object* v___x_1987_; 
v___x_1986_ = lean_uint64_to_usize(v___y_1985_);
v___x_1987_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___redArg(v_x_1982_, v___x_1986_, v_x_1983_);
return v___x_1987_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg___boxed(lean_object* v_x_1990_, lean_object* v_x_1991_){
_start:
{
lean_object* v_res_1992_; 
v_res_1992_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg(v_x_1990_, v_x_1991_);
lean_dec(v_x_1991_);
lean_dec_ref(v_x_1990_);
return v_res_1992_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___usize(lean_object* v_keys_1993_, lean_object* v_vals_1994_, size_t v_i_1995_, lean_object* v_k_1996_){
_start:
{
size_t v___x_1997_; uint8_t v___x_1998_; 
v___x_1997_ = lean_array_size(v_keys_1993_);
v___x_1998_ = lean_usize_dec_lt(v_i_1995_, v___x_1997_);
if (v___x_1998_ == 0)
{
lean_object* v___x_1999_; 
v___x_1999_ = lean_box(0);
return v___x_1999_;
}
else
{
lean_object* v_k_x27_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; uint8_t v___x_2003_; 
v_k_x27_2000_ = lean_array_uget_borrowed(v_keys_1993_, v_i_1995_);
v___x_2001_ = l_Lean_Meta_Grind_Origin_key(v_k_1996_);
v___x_2002_ = l_Lean_Meta_Grind_Origin_key(v_k_x27_2000_);
v___x_2003_ = lean_name_eq(v___x_2001_, v___x_2002_);
lean_dec(v___x_2002_);
lean_dec(v___x_2001_);
if (v___x_2003_ == 0)
{
size_t v___x_2004_; size_t v___x_2005_; 
v___x_2004_ = ((size_t)1ULL);
v___x_2005_ = lean_usize_add(v_i_1995_, v___x_2004_);
v_i_1995_ = v___x_2005_;
goto _start;
}
else
{
lean_object* v___x_2007_; lean_object* v___x_2008_; 
v___x_2007_ = lean_array_uget_borrowed(v_vals_1994_, v_i_1995_);
lean_inc(v___x_2007_);
v___x_2008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2008_, 0, v___x_2007_);
return v___x_2008_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg(lean_object* v_keys_2009_, lean_object* v_vals_2010_, lean_object* v_i_2011_, lean_object* v_k_2012_){
_start:
{
uint8_t v___x_2013_; 
v___x_2013_ = lean_is_scalar(v_i_2011_);
if (v___x_2013_ == 0)
{
lean_object* v___x_2014_; uint8_t v___x_2015_; 
v___x_2014_ = lean_array_get_size(v_keys_2009_);
v___x_2015_ = lean_nat_dec_lt(v_i_2011_, v___x_2014_);
if (v___x_2015_ == 0)
{
lean_object* v___x_2016_; 
lean_dec(v_i_2011_);
v___x_2016_ = lean_box(0);
return v___x_2016_;
}
else
{
lean_object* v_k_x27_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; uint8_t v___x_2020_; 
v_k_x27_2017_ = lean_array_fget_borrowed(v_keys_2009_, v_i_2011_);
v___x_2018_ = l_Lean_Meta_Grind_Origin_key(v_k_2012_);
v___x_2019_ = l_Lean_Meta_Grind_Origin_key(v_k_x27_2017_);
v___x_2020_ = lean_name_eq(v___x_2018_, v___x_2019_);
lean_dec(v___x_2019_);
lean_dec(v___x_2018_);
if (v___x_2020_ == 0)
{
lean_object* v___x_2021_; lean_object* v___x_2022_; 
v___x_2021_ = lean_unsigned_to_nat(1u);
v___x_2022_ = lean_nat_add(v_i_2011_, v___x_2021_);
lean_dec(v_i_2011_);
v_i_2011_ = v___x_2022_;
goto _start;
}
else
{
lean_object* v___x_2024_; lean_object* v___x_2025_; 
v___x_2024_ = lean_array_fget_borrowed(v_vals_2010_, v_i_2011_);
lean_dec(v_i_2011_);
lean_inc(v___x_2024_);
v___x_2025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2025_, 0, v___x_2024_);
return v___x_2025_;
}
}
}
else
{
size_t v___x_2026_; lean_object* v___x_2027_; 
v___x_2026_ = lean_usize_of_nat(v_i_2011_);
lean_dec(v_i_2011_);
v___x_2027_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___usize(v_keys_2009_, v_vals_2010_, v___x_2026_, v_k_2012_);
return v___x_2027_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___usize___boxed(lean_object* v_keys_2028_, lean_object* v_vals_2029_, lean_object* v_i_2030_, lean_object* v_k_2031_){
_start:
{
size_t v_i_boxed_2032_; lean_object* v_res_2033_; 
v_i_boxed_2032_ = lean_unbox_usize(v_i_2030_);
lean_dec(v_i_2030_);
v_res_2033_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___usize(v_keys_2028_, v_vals_2029_, v_i_boxed_2032_, v_k_2031_);
lean_dec_ref(v_k_2031_);
lean_dec_ref(v_vals_2029_);
lean_dec_ref(v_keys_2028_);
return v_res_2033_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg___boxed(lean_object* v_keys_2034_, lean_object* v_vals_2035_, lean_object* v_i_2036_, lean_object* v_k_2037_){
_start:
{
lean_object* v_res_2038_; 
v_res_2038_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg(v_keys_2034_, v_vals_2035_, v_i_2036_, v_k_2037_);
lean_dec_ref(v_k_2037_);
lean_dec_ref(v_vals_2035_);
lean_dec_ref(v_keys_2034_);
return v_res_2038_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___redArg(lean_object* v_x_2039_, size_t v_x_2040_, lean_object* v_x_2041_){
_start:
{
if (lean_obj_tag(v_x_2039_) == 0)
{
lean_object* v_es_2042_; lean_object* v___x_2043_; size_t v___x_2044_; size_t v___x_2045_; lean_object* v_j_2046_; lean_object* v___x_2047_; 
v_es_2042_ = lean_ctor_get(v_x_2039_, 0);
v___x_2043_ = lean_box(2);
v___x_2044_ = ((size_t)31ULL);
v___x_2045_ = lean_usize_land(v_x_2040_, v___x_2044_);
v_j_2046_ = lean_usize_to_nat(v___x_2045_);
v___x_2047_ = lean_array_get_borrowed(v___x_2043_, v_es_2042_, v_j_2046_);
lean_dec(v_j_2046_);
switch(lean_obj_tag(v___x_2047_))
{
case 0:
{
lean_object* v_key_2048_; lean_object* v_val_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; uint8_t v___x_2052_; 
v_key_2048_ = lean_ctor_get(v___x_2047_, 0);
v_val_2049_ = lean_ctor_get(v___x_2047_, 1);
v___x_2050_ = l_Lean_Meta_Grind_Origin_key(v_x_2041_);
v___x_2051_ = l_Lean_Meta_Grind_Origin_key(v_key_2048_);
v___x_2052_ = lean_name_eq(v___x_2050_, v___x_2051_);
lean_dec(v___x_2051_);
lean_dec(v___x_2050_);
if (v___x_2052_ == 0)
{
lean_object* v___x_2053_; 
v___x_2053_ = lean_box(0);
return v___x_2053_;
}
else
{
lean_object* v___x_2054_; 
lean_inc(v_val_2049_);
v___x_2054_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2054_, 0, v_val_2049_);
return v___x_2054_;
}
}
case 1:
{
lean_object* v_node_2055_; size_t v___x_2056_; size_t v___x_2057_; 
v_node_2055_ = lean_ctor_get(v___x_2047_, 0);
v___x_2056_ = ((size_t)5ULL);
v___x_2057_ = lean_usize_shift_right(v_x_2040_, v___x_2056_);
v_x_2039_ = v_node_2055_;
v_x_2040_ = v___x_2057_;
goto _start;
}
default: 
{
lean_object* v___x_2059_; 
v___x_2059_ = lean_box(0);
return v___x_2059_;
}
}
}
else
{
lean_object* v_ks_2060_; lean_object* v_vs_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; 
v_ks_2060_ = lean_ctor_get(v_x_2039_, 0);
v_vs_2061_ = lean_ctor_get(v_x_2039_, 1);
v___x_2062_ = lean_unsigned_to_nat(0u);
v___x_2063_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg(v_ks_2060_, v_vs_2061_, v___x_2062_, v_x_2041_);
return v___x_2063_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___redArg___boxed(lean_object* v_x_2064_, lean_object* v_x_2065_, lean_object* v_x_2066_){
_start:
{
size_t v_x_1834__boxed_2067_; lean_object* v_res_2068_; 
v_x_1834__boxed_2067_ = lean_unbox_usize(v_x_2065_);
lean_dec(v_x_2065_);
v_res_2068_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___redArg(v_x_2064_, v_x_1834__boxed_2067_, v_x_2066_);
lean_dec_ref(v_x_2066_);
lean_dec_ref(v_x_2064_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg(lean_object* v_x_2069_, lean_object* v_x_2070_){
_start:
{
uint64_t v___y_2072_; lean_object* v___x_2075_; 
v___x_2075_ = l_Lean_Meta_Grind_Origin_key(v_x_2070_);
if (lean_obj_tag(v___x_2075_) == 0)
{
uint64_t v___x_2076_; 
v___x_2076_ = 1723ULL;
v___y_2072_ = v___x_2076_;
goto v___jp_2071_;
}
else
{
uint64_t v_hash_2077_; 
v_hash_2077_ = lean_ctor_get_uint64(v___x_2075_, sizeof(void*)*2);
lean_dec(v___x_2075_);
v___y_2072_ = v_hash_2077_;
goto v___jp_2071_;
}
v___jp_2071_:
{
size_t v___x_2073_; lean_object* v___x_2074_; 
v___x_2073_ = lean_uint64_to_usize(v___y_2072_);
v___x_2074_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___redArg(v_x_2069_, v___x_2073_, v_x_2070_);
return v___x_2074_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg___boxed(lean_object* v_x_2078_, lean_object* v_x_2079_){
_start:
{
lean_object* v_res_2080_; 
v_res_2080_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg(v_x_2078_, v_x_2079_);
lean_dec_ref(v_x_2079_);
lean_dec_ref(v_x_2078_);
return v_res_2080_;
}
}
static lean_object* _init_l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7(void){
_start:
{
lean_object* v___x_2088_; 
v___x_2088_ = l_Lean_Meta_Grind_instInhabitedTheorems_default___redArg();
return v___x_2088_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0(lean_object* v_msg_2089_){
_start:
{
lean_object* v___f_2090_; lean_object* v___f_2091_; lean_object* v___f_2092_; lean_object* v___f_2093_; lean_object* v___f_2094_; lean_object* v___f_2095_; lean_object* v___f_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; 
v___f_2090_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__0));
v___f_2091_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__1));
v___f_2092_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__2));
v___f_2093_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__3));
v___f_2094_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__4));
v___f_2095_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__5));
v___f_2096_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__6));
v___x_2097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2097_, 0, v___f_2090_);
lean_ctor_set(v___x_2097_, 1, v___f_2091_);
v___x_2098_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2098_, 0, v___x_2097_);
lean_ctor_set(v___x_2098_, 1, v___f_2092_);
lean_ctor_set(v___x_2098_, 2, v___f_2093_);
lean_ctor_set(v___x_2098_, 3, v___f_2094_);
lean_ctor_set(v___x_2098_, 4, v___f_2095_);
v___x_2099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2099_, 0, v___x_2098_);
lean_ctor_set(v___x_2099_, 1, v___f_2096_);
v___x_2100_ = lean_obj_once(&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7, &l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7_once, _init_l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7);
v___x_2101_ = l_instInhabitedOfMonad___redArg(v___x_2099_, v___x_2100_);
v___x_2102_ = lean_panic_fn_borrowed(v___x_2101_, v_msg_2089_);
lean_dec(v___x_2101_);
return v___x_2102_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___usize(lean_object* v_xs_2103_, lean_object* v_v_2104_, size_t v_i_2105_){
_start:
{
lean_object* v_i_2106_; size_t v___x_2107_; uint8_t v___x_2108_; 
v_i_2106_ = lean_usize_to_nat(v_i_2105_);
v___x_2107_ = lean_array_size(v_xs_2103_);
v___x_2108_ = lean_usize_dec_lt(v_i_2105_, v___x_2107_);
if (v___x_2108_ == 0)
{
lean_object* v___x_2109_; 
lean_dec(v_i_2106_);
v___x_2109_ = lean_box(0);
return v___x_2109_;
}
else
{
lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; uint8_t v___x_2113_; 
v___x_2110_ = lean_array_uget_borrowed(v_xs_2103_, v_i_2105_);
v___x_2111_ = l_Lean_Meta_Grind_Origin_key(v___x_2110_);
v___x_2112_ = l_Lean_Meta_Grind_Origin_key(v_v_2104_);
v___x_2113_ = lean_name_eq(v___x_2111_, v___x_2112_);
lean_dec(v___x_2112_);
lean_dec(v___x_2111_);
if (v___x_2113_ == 0)
{
size_t v___x_2114_; size_t v___x_2115_; 
lean_dec(v_i_2106_);
v___x_2114_ = ((size_t)1ULL);
v___x_2115_ = lean_usize_add(v_i_2105_, v___x_2114_);
v_i_2105_ = v___x_2115_;
goto _start;
}
else
{
lean_object* v___x_2117_; 
v___x_2117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2117_, 0, v_i_2106_);
return v___x_2117_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13(lean_object* v_xs_2118_, lean_object* v_v_2119_, lean_object* v_i_2120_){
_start:
{
uint8_t v___x_2121_; 
v___x_2121_ = lean_is_scalar(v_i_2120_);
if (v___x_2121_ == 0)
{
lean_object* v___x_2122_; uint8_t v___x_2123_; 
v___x_2122_ = lean_array_get_size(v_xs_2118_);
v___x_2123_ = lean_nat_dec_lt(v_i_2120_, v___x_2122_);
if (v___x_2123_ == 0)
{
lean_object* v___x_2124_; 
lean_dec(v_i_2120_);
v___x_2124_ = lean_box(0);
return v___x_2124_;
}
else
{
lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; uint8_t v___x_2128_; 
v___x_2125_ = lean_array_fget_borrowed(v_xs_2118_, v_i_2120_);
v___x_2126_ = l_Lean_Meta_Grind_Origin_key(v___x_2125_);
v___x_2127_ = l_Lean_Meta_Grind_Origin_key(v_v_2119_);
v___x_2128_ = lean_name_eq(v___x_2126_, v___x_2127_);
lean_dec(v___x_2127_);
lean_dec(v___x_2126_);
if (v___x_2128_ == 0)
{
lean_object* v___x_2129_; lean_object* v___x_2130_; 
v___x_2129_ = lean_unsigned_to_nat(1u);
v___x_2130_ = lean_nat_add(v_i_2120_, v___x_2129_);
lean_dec(v_i_2120_);
v_i_2120_ = v___x_2130_;
goto _start;
}
else
{
lean_object* v___x_2132_; 
v___x_2132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2132_, 0, v_i_2120_);
return v___x_2132_;
}
}
}
else
{
size_t v___x_2133_; lean_object* v___x_2134_; 
v___x_2133_ = lean_usize_of_nat(v_i_2120_);
lean_dec(v_i_2120_);
v___x_2134_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___usize(v_xs_2118_, v_v_2119_, v___x_2133_);
return v___x_2134_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___usize___boxed(lean_object* v_xs_2135_, lean_object* v_v_2136_, lean_object* v_i_2137_){
_start:
{
size_t v_i_boxed_2138_; lean_object* v_res_2139_; 
v_i_boxed_2138_ = lean_unbox_usize(v_i_2137_);
lean_dec(v_i_2137_);
v_res_2139_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___usize(v_xs_2135_, v_v_2136_, v_i_boxed_2138_);
lean_dec_ref(v_v_2136_);
lean_dec_ref(v_xs_2135_);
return v_res_2139_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13___boxed(lean_object* v_xs_2140_, lean_object* v_v_2141_, lean_object* v_i_2142_){
_start:
{
lean_object* v_res_2143_; 
v_res_2143_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13(v_xs_2140_, v_v_2141_, v_i_2142_);
lean_dec_ref(v_v_2141_);
lean_dec_ref(v_xs_2140_);
return v_res_2143_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9(lean_object* v_xs_2144_, lean_object* v_v_2145_){
_start:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2146_ = lean_unsigned_to_nat(0u);
v___x_2147_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9_spec__13(v_xs_2144_, v_v_2145_, v___x_2146_);
return v___x_2147_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9___boxed(lean_object* v_xs_2148_, lean_object* v_v_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9(v_xs_2148_, v_v_2149_);
lean_dec_ref(v_v_2149_);
lean_dec_ref(v_xs_2148_);
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg(lean_object* v_x_2151_, size_t v_x_2152_, lean_object* v_x_2153_){
_start:
{
if (lean_obj_tag(v_x_2151_) == 0)
{
lean_object* v_es_2154_; lean_object* v___x_2155_; size_t v___x_2156_; size_t v___x_2157_; lean_object* v_j_2158_; lean_object* v_entry_2159_; 
v_es_2154_ = lean_ctor_get(v_x_2151_, 0);
v___x_2155_ = lean_box(2);
v___x_2156_ = ((size_t)31ULL);
v___x_2157_ = lean_usize_land(v_x_2152_, v___x_2156_);
v_j_2158_ = lean_usize_to_nat(v___x_2157_);
v_entry_2159_ = lean_array_get(v___x_2155_, v_es_2154_, v_j_2158_);
switch(lean_obj_tag(v_entry_2159_))
{
case 0:
{
lean_object* v_key_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; uint8_t v___x_2163_; 
v_key_2160_ = lean_ctor_get(v_entry_2159_, 0);
lean_inc(v_key_2160_);
lean_dec_ref_known(v_entry_2159_, 2);
v___x_2161_ = l_Lean_Meta_Grind_Origin_key(v_x_2153_);
v___x_2162_ = l_Lean_Meta_Grind_Origin_key(v_key_2160_);
lean_dec(v_key_2160_);
v___x_2163_ = lean_name_eq(v___x_2161_, v___x_2162_);
lean_dec(v___x_2162_);
lean_dec(v___x_2161_);
if (v___x_2163_ == 0)
{
lean_dec(v_j_2158_);
return v_x_2151_;
}
else
{
lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2171_; 
lean_inc_ref(v_es_2154_);
v_isSharedCheck_2171_ = !lean_is_exclusive(v_x_2151_);
if (v_isSharedCheck_2171_ == 0)
{
lean_object* v_unused_2172_; 
v_unused_2172_ = lean_ctor_get(v_x_2151_, 0);
lean_dec(v_unused_2172_);
v___x_2165_ = v_x_2151_;
v_isShared_2166_ = v_isSharedCheck_2171_;
goto v_resetjp_2164_;
}
else
{
lean_dec(v_x_2151_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2171_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2167_; lean_object* v___x_2169_; 
v___x_2167_ = lean_array_set(v_es_2154_, v_j_2158_, v___x_2155_);
lean_dec(v_j_2158_);
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v___x_2167_);
v___x_2169_ = v___x_2165_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2170_; 
v_reuseFailAlloc_2170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2170_, 0, v___x_2167_);
v___x_2169_ = v_reuseFailAlloc_2170_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
return v___x_2169_;
}
}
}
}
case 1:
{
lean_object* v___x_2174_; uint8_t v_isShared_2175_; uint8_t v_isSharedCheck_2207_; 
lean_inc_ref(v_es_2154_);
v_isSharedCheck_2207_ = !lean_is_exclusive(v_x_2151_);
if (v_isSharedCheck_2207_ == 0)
{
lean_object* v_unused_2208_; 
v_unused_2208_ = lean_ctor_get(v_x_2151_, 0);
lean_dec(v_unused_2208_);
v___x_2174_ = v_x_2151_;
v_isShared_2175_ = v_isSharedCheck_2207_;
goto v_resetjp_2173_;
}
else
{
lean_dec(v_x_2151_);
v___x_2174_ = lean_box(0);
v_isShared_2175_ = v_isSharedCheck_2207_;
goto v_resetjp_2173_;
}
v_resetjp_2173_:
{
lean_object* v_node_2176_; lean_object* v___x_2178_; uint8_t v_isShared_2179_; uint8_t v_isSharedCheck_2206_; 
v_node_2176_ = lean_ctor_get(v_entry_2159_, 0);
v_isSharedCheck_2206_ = !lean_is_exclusive(v_entry_2159_);
if (v_isSharedCheck_2206_ == 0)
{
v___x_2178_ = v_entry_2159_;
v_isShared_2179_ = v_isSharedCheck_2206_;
goto v_resetjp_2177_;
}
else
{
lean_inc(v_node_2176_);
lean_dec(v_entry_2159_);
v___x_2178_ = lean_box(0);
v_isShared_2179_ = v_isSharedCheck_2206_;
goto v_resetjp_2177_;
}
v_resetjp_2177_:
{
size_t v___x_2180_; lean_object* v_entries_2181_; size_t v___x_2182_; lean_object* v_newNode_2183_; lean_object* v___x_2184_; 
v___x_2180_ = ((size_t)5ULL);
v_entries_2181_ = lean_array_set(v_es_2154_, v_j_2158_, v___x_2155_);
v___x_2182_ = lean_usize_shift_right(v_x_2152_, v___x_2180_);
v_newNode_2183_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg(v_node_2176_, v___x_2182_, v_x_2153_);
lean_inc_ref(v_newNode_2183_);
v___x_2184_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_2183_);
if (lean_obj_tag(v___x_2184_) == 0)
{
lean_object* v___x_2186_; 
if (v_isShared_2179_ == 0)
{
lean_ctor_set(v___x_2178_, 0, v_newNode_2183_);
v___x_2186_ = v___x_2178_;
goto v_reusejp_2185_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v_newNode_2183_);
v___x_2186_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2185_;
}
v_reusejp_2185_:
{
lean_object* v___x_2187_; lean_object* v___x_2189_; 
v___x_2187_ = lean_array_set(v_entries_2181_, v_j_2158_, v___x_2186_);
lean_dec(v_j_2158_);
if (v_isShared_2175_ == 0)
{
lean_ctor_set(v___x_2174_, 0, v___x_2187_);
v___x_2189_ = v___x_2174_;
goto v_reusejp_2188_;
}
else
{
lean_object* v_reuseFailAlloc_2190_; 
v_reuseFailAlloc_2190_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2190_, 0, v___x_2187_);
v___x_2189_ = v_reuseFailAlloc_2190_;
goto v_reusejp_2188_;
}
v_reusejp_2188_:
{
return v___x_2189_;
}
}
}
else
{
lean_object* v_val_2192_; lean_object* v_fst_2193_; lean_object* v_snd_2194_; lean_object* v___x_2196_; uint8_t v_isShared_2197_; uint8_t v_isSharedCheck_2205_; 
lean_dec_ref(v_newNode_2183_);
lean_del_object(v___x_2178_);
v_val_2192_ = lean_ctor_get(v___x_2184_, 0);
lean_inc(v_val_2192_);
lean_dec_ref_known(v___x_2184_, 1);
v_fst_2193_ = lean_ctor_get(v_val_2192_, 0);
v_snd_2194_ = lean_ctor_get(v_val_2192_, 1);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_val_2192_);
if (v_isSharedCheck_2205_ == 0)
{
v___x_2196_ = v_val_2192_;
v_isShared_2197_ = v_isSharedCheck_2205_;
goto v_resetjp_2195_;
}
else
{
lean_inc(v_snd_2194_);
lean_inc(v_fst_2193_);
lean_dec(v_val_2192_);
v___x_2196_ = lean_box(0);
v_isShared_2197_ = v_isSharedCheck_2205_;
goto v_resetjp_2195_;
}
v_resetjp_2195_:
{
lean_object* v___x_2199_; 
if (v_isShared_2197_ == 0)
{
v___x_2199_ = v___x_2196_;
goto v_reusejp_2198_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_fst_2193_);
lean_ctor_set(v_reuseFailAlloc_2204_, 1, v_snd_2194_);
v___x_2199_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2198_;
}
v_reusejp_2198_:
{
lean_object* v___x_2200_; lean_object* v___x_2202_; 
v___x_2200_ = lean_array_set(v_entries_2181_, v_j_2158_, v___x_2199_);
lean_dec(v_j_2158_);
if (v_isShared_2175_ == 0)
{
lean_ctor_set(v___x_2174_, 0, v___x_2200_);
v___x_2202_ = v___x_2174_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v___x_2200_);
v___x_2202_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
return v___x_2202_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_2158_);
return v_x_2151_;
}
}
}
else
{
lean_object* v_ks_2209_; lean_object* v_vs_2210_; lean_object* v___x_2212_; uint8_t v_isShared_2213_; uint8_t v_isSharedCheck_2224_; 
v_ks_2209_ = lean_ctor_get(v_x_2151_, 0);
v_vs_2210_ = lean_ctor_get(v_x_2151_, 1);
v_isSharedCheck_2224_ = !lean_is_exclusive(v_x_2151_);
if (v_isSharedCheck_2224_ == 0)
{
v___x_2212_ = v_x_2151_;
v_isShared_2213_ = v_isSharedCheck_2224_;
goto v_resetjp_2211_;
}
else
{
lean_inc(v_vs_2210_);
lean_inc(v_ks_2209_);
lean_dec(v_x_2151_);
v___x_2212_ = lean_box(0);
v_isShared_2213_ = v_isSharedCheck_2224_;
goto v_resetjp_2211_;
}
v_resetjp_2211_:
{
lean_object* v___x_2214_; 
v___x_2214_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4_spec__9(v_ks_2209_, v_x_2153_);
if (lean_obj_tag(v___x_2214_) == 0)
{
lean_object* v___x_2216_; 
if (v_isShared_2213_ == 0)
{
v___x_2216_ = v___x_2212_;
goto v_reusejp_2215_;
}
else
{
lean_object* v_reuseFailAlloc_2217_; 
v_reuseFailAlloc_2217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2217_, 0, v_ks_2209_);
lean_ctor_set(v_reuseFailAlloc_2217_, 1, v_vs_2210_);
v___x_2216_ = v_reuseFailAlloc_2217_;
goto v_reusejp_2215_;
}
v_reusejp_2215_:
{
return v___x_2216_;
}
}
else
{
lean_object* v_val_2218_; lean_object* v_keys_x27_2219_; lean_object* v_vals_x27_2220_; lean_object* v___x_2222_; 
v_val_2218_ = lean_ctor_get(v___x_2214_, 0);
lean_inc_n(v_val_2218_, 2);
lean_dec_ref_known(v___x_2214_, 1);
v_keys_x27_2219_ = l_Array_eraseIdx___redArg(v_ks_2209_, v_val_2218_);
v_vals_x27_2220_ = l_Array_eraseIdx___redArg(v_vs_2210_, v_val_2218_);
if (v_isShared_2213_ == 0)
{
lean_ctor_set(v___x_2212_, 1, v_vals_x27_2220_);
lean_ctor_set(v___x_2212_, 0, v_keys_x27_2219_);
v___x_2222_ = v___x_2212_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v_keys_x27_2219_);
lean_ctor_set(v_reuseFailAlloc_2223_, 1, v_vals_x27_2220_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
return v___x_2222_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg___boxed(lean_object* v_x_2225_, lean_object* v_x_2226_, lean_object* v_x_2227_){
_start:
{
size_t v_x_2036__boxed_2228_; lean_object* v_res_2229_; 
v_x_2036__boxed_2228_ = lean_unbox_usize(v_x_2226_);
lean_dec(v_x_2226_);
v_res_2229_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg(v_x_2225_, v_x_2036__boxed_2228_, v_x_2227_);
lean_dec_ref(v_x_2227_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg(lean_object* v_x_2230_, lean_object* v_x_2231_){
_start:
{
uint64_t v___y_2233_; lean_object* v___x_2236_; 
v___x_2236_ = l_Lean_Meta_Grind_Origin_key(v_x_2231_);
if (lean_obj_tag(v___x_2236_) == 0)
{
uint64_t v___x_2237_; 
v___x_2237_ = 1723ULL;
v___y_2233_ = v___x_2237_;
goto v___jp_2232_;
}
else
{
uint64_t v_hash_2238_; 
v_hash_2238_ = lean_ctor_get_uint64(v___x_2236_, sizeof(void*)*2);
lean_dec(v___x_2236_);
v___y_2233_ = v_hash_2238_;
goto v___jp_2232_;
}
v___jp_2232_:
{
size_t v_h_2234_; lean_object* v___x_2235_; 
v_h_2234_ = lean_uint64_to_usize(v___y_2233_);
v___x_2235_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg(v_x_2230_, v_h_2234_, v_x_2231_);
return v___x_2235_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg___boxed(lean_object* v_x_2239_, lean_object* v_x_2240_){
_start:
{
lean_object* v_res_2241_; 
v_res_2241_ = l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg(v_x_2239_, v_x_2240_);
lean_dec_ref(v_x_2240_);
return v_res_2241_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3(void){
_start:
{
lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; 
v___x_2245_ = ((lean_object*)(l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__2));
v___x_2246_ = lean_unsigned_to_nat(6u);
v___x_2247_ = lean_unsigned_to_nat(83u);
v___x_2248_ = ((lean_object*)(l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__1));
v___x_2249_ = ((lean_object*)(l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__0));
v___x_2250_ = l_mkPanicMessageWithDecl(v___x_2249_, v___x_2248_, v___x_2247_, v___x_2246_, v___x_2245_);
return v___x_2250_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0(lean_object* v_s_2251_, lean_object* v_thm_2252_){
_start:
{
lean_object* v_levelParams_2253_; lean_object* v_proof_2254_; lean_object* v_numParams_2255_; lean_object* v_patterns_2256_; lean_object* v_symbols_2257_; lean_object* v_origin_2258_; lean_object* v_kind_2259_; uint8_t v_minIndexable_2260_; lean_object* v_cnstrs_2261_; 
v_levelParams_2253_ = lean_ctor_get(v_thm_2252_, 0);
lean_inc_ref(v_levelParams_2253_);
v_proof_2254_ = lean_ctor_get(v_thm_2252_, 1);
lean_inc_ref(v_proof_2254_);
v_numParams_2255_ = lean_ctor_get(v_thm_2252_, 2);
lean_inc(v_numParams_2255_);
v_patterns_2256_ = lean_ctor_get(v_thm_2252_, 3);
lean_inc(v_patterns_2256_);
v_symbols_2257_ = lean_ctor_get(v_thm_2252_, 4);
lean_inc(v_symbols_2257_);
v_origin_2258_ = lean_ctor_get(v_thm_2252_, 5);
lean_inc_ref(v_origin_2258_);
v_kind_2259_ = lean_ctor_get(v_thm_2252_, 6);
lean_inc(v_kind_2259_);
v_minIndexable_2260_ = lean_ctor_get_uint8(v_thm_2252_, sizeof(void*)*8);
v_cnstrs_2261_ = lean_ctor_get(v_thm_2252_, 7);
lean_inc(v_cnstrs_2261_);
if (lean_obj_tag(v_symbols_2257_) == 1)
{
lean_object* v_head_2265_; 
v_head_2265_ = lean_ctor_get(v_symbols_2257_, 0);
lean_inc(v_head_2265_);
if (lean_obj_tag(v_head_2265_) == 2)
{
lean_object* v_tail_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2309_; 
v_tail_2266_ = lean_ctor_get(v_symbols_2257_, 1);
v_isSharedCheck_2309_ = !lean_is_exclusive(v_symbols_2257_);
if (v_isSharedCheck_2309_ == 0)
{
lean_object* v_unused_2310_; 
v_unused_2310_ = lean_ctor_get(v_symbols_2257_, 0);
lean_dec(v_unused_2310_);
v___x_2268_ = v_symbols_2257_;
v_isShared_2269_ = v_isSharedCheck_2309_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_tail_2266_);
lean_dec(v_symbols_2257_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2309_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v_constName_2270_; lean_object* v_smap_2271_; lean_object* v_origins_2272_; lean_object* v_erased_2273_; lean_object* v_omap_2274_; lean_object* v___x_2276_; uint8_t v_isShared_2277_; uint8_t v_isSharedCheck_2308_; 
v_constName_2270_ = lean_ctor_get(v_head_2265_, 0);
lean_inc(v_constName_2270_);
lean_dec_ref_known(v_head_2265_, 1);
v_smap_2271_ = lean_ctor_get(v_s_2251_, 0);
v_origins_2272_ = lean_ctor_get(v_s_2251_, 1);
v_erased_2273_ = lean_ctor_get(v_s_2251_, 2);
v_omap_2274_ = lean_ctor_get(v_s_2251_, 3);
v_isSharedCheck_2308_ = !lean_is_exclusive(v_s_2251_);
if (v_isSharedCheck_2308_ == 0)
{
v___x_2276_ = v_s_2251_;
v_isShared_2277_ = v_isSharedCheck_2308_;
goto v_resetjp_2275_;
}
else
{
lean_inc(v_omap_2274_);
lean_inc(v_erased_2273_);
lean_inc(v_origins_2272_);
lean_inc(v_smap_2271_);
lean_dec(v_s_2251_);
v___x_2276_ = lean_box(0);
v_isShared_2277_ = v_isSharedCheck_2308_;
goto v_resetjp_2275_;
}
v_resetjp_2275_:
{
lean_object* v___x_2278_; lean_object* v_origins_2279_; lean_object* v_erased_2280_; lean_object* v___y_2282_; lean_object* v___x_2301_; 
v___x_2278_ = lean_box(0);
lean_inc_ref(v_origin_2258_);
v_origins_2279_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(v_origins_2272_, v_origin_2258_, v___x_2278_);
v_erased_2280_ = l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg(v_erased_2273_, v_origin_2258_);
v___x_2301_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg(v_omap_2274_, v_origin_2258_);
if (lean_obj_tag(v___x_2301_) == 1)
{
lean_object* v_val_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; 
v_val_2302_ = lean_ctor_get(v___x_2301_, 0);
lean_inc(v_val_2302_);
lean_dec_ref_known(v___x_2301_, 1);
v___x_2303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2303_, 0, v_thm_2252_);
lean_ctor_set(v___x_2303_, 1, v_val_2302_);
lean_inc_ref(v_origin_2258_);
v___x_2304_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(v_omap_2274_, v_origin_2258_, v___x_2303_);
v___y_2282_ = v___x_2304_;
goto v___jp_2281_;
}
else
{
lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
lean_dec(v___x_2301_);
v___x_2305_ = lean_box(0);
v___x_2306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2306_, 0, v_thm_2252_);
lean_ctor_set(v___x_2306_, 1, v___x_2305_);
lean_inc_ref(v_origin_2258_);
v___x_2307_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(v_omap_2274_, v_origin_2258_, v___x_2306_);
v___y_2282_ = v___x_2307_;
goto v___jp_2281_;
}
v___jp_2281_:
{
lean_object* v_thm_2283_; lean_object* v___x_2284_; 
v_thm_2283_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v_thm_2283_, 0, v_levelParams_2253_);
lean_ctor_set(v_thm_2283_, 1, v_proof_2254_);
lean_ctor_set(v_thm_2283_, 2, v_numParams_2255_);
lean_ctor_set(v_thm_2283_, 3, v_patterns_2256_);
lean_ctor_set(v_thm_2283_, 4, v_tail_2266_);
lean_ctor_set(v_thm_2283_, 5, v_origin_2258_);
lean_ctor_set(v_thm_2283_, 6, v_kind_2259_);
lean_ctor_set(v_thm_2283_, 7, v_cnstrs_2261_);
lean_ctor_set_uint8(v_thm_2283_, sizeof(void*)*8, v_minIndexable_2260_);
v___x_2284_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg(v_smap_2271_, v_constName_2270_);
if (lean_obj_tag(v___x_2284_) == 1)
{
lean_object* v_val_2285_; lean_object* v___x_2287_; 
v_val_2285_ = lean_ctor_get(v___x_2284_, 0);
lean_inc(v_val_2285_);
lean_dec_ref_known(v___x_2284_, 1);
if (v_isShared_2269_ == 0)
{
lean_ctor_set(v___x_2268_, 1, v_val_2285_);
lean_ctor_set(v___x_2268_, 0, v_thm_2283_);
v___x_2287_ = v___x_2268_;
goto v_reusejp_2286_;
}
else
{
lean_object* v_reuseFailAlloc_2292_; 
v_reuseFailAlloc_2292_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2292_, 0, v_thm_2283_);
lean_ctor_set(v_reuseFailAlloc_2292_, 1, v_val_2285_);
v___x_2287_ = v_reuseFailAlloc_2292_;
goto v_reusejp_2286_;
}
v_reusejp_2286_:
{
lean_object* v___x_2288_; lean_object* v___x_2290_; 
v___x_2288_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_smap_2271_, v_constName_2270_, v___x_2287_);
if (v_isShared_2277_ == 0)
{
lean_ctor_set(v___x_2276_, 3, v___y_2282_);
lean_ctor_set(v___x_2276_, 2, v_erased_2280_);
lean_ctor_set(v___x_2276_, 1, v_origins_2279_);
lean_ctor_set(v___x_2276_, 0, v___x_2288_);
v___x_2290_ = v___x_2276_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v___x_2288_);
lean_ctor_set(v_reuseFailAlloc_2291_, 1, v_origins_2279_);
lean_ctor_set(v_reuseFailAlloc_2291_, 2, v_erased_2280_);
lean_ctor_set(v_reuseFailAlloc_2291_, 3, v___y_2282_);
v___x_2290_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
return v___x_2290_;
}
}
}
else
{
lean_object* v___x_2293_; lean_object* v___x_2295_; 
lean_dec(v___x_2284_);
v___x_2293_ = lean_box(0);
if (v_isShared_2269_ == 0)
{
lean_ctor_set(v___x_2268_, 1, v___x_2293_);
lean_ctor_set(v___x_2268_, 0, v_thm_2283_);
v___x_2295_ = v___x_2268_;
goto v_reusejp_2294_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_thm_2283_);
lean_ctor_set(v_reuseFailAlloc_2300_, 1, v___x_2293_);
v___x_2295_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2294_;
}
v_reusejp_2294_:
{
lean_object* v___x_2296_; lean_object* v___x_2298_; 
v___x_2296_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_smap_2271_, v_constName_2270_, v___x_2295_);
if (v_isShared_2277_ == 0)
{
lean_ctor_set(v___x_2276_, 3, v___y_2282_);
lean_ctor_set(v___x_2276_, 2, v_erased_2280_);
lean_ctor_set(v___x_2276_, 1, v_origins_2279_);
lean_ctor_set(v___x_2276_, 0, v___x_2296_);
v___x_2298_ = v___x_2276_;
goto v_reusejp_2297_;
}
else
{
lean_object* v_reuseFailAlloc_2299_; 
v_reuseFailAlloc_2299_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2299_, 0, v___x_2296_);
lean_ctor_set(v_reuseFailAlloc_2299_, 1, v_origins_2279_);
lean_ctor_set(v_reuseFailAlloc_2299_, 2, v_erased_2280_);
lean_ctor_set(v_reuseFailAlloc_2299_, 3, v___y_2282_);
v___x_2298_ = v_reuseFailAlloc_2299_;
goto v_reusejp_2297_;
}
v_reusejp_2297_:
{
return v___x_2298_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_symbols_2257_, 2);
lean_dec(v_head_2265_);
lean_dec(v_cnstrs_2261_);
lean_dec(v_kind_2259_);
lean_dec_ref(v_origin_2258_);
lean_dec(v_patterns_2256_);
lean_dec(v_numParams_2255_);
lean_dec_ref(v_proof_2254_);
lean_dec_ref(v_levelParams_2253_);
lean_dec_ref(v_thm_2252_);
lean_dec_ref(v_s_2251_);
goto v___jp_2262_;
}
}
else
{
lean_dec(v_cnstrs_2261_);
lean_dec(v_kind_2259_);
lean_dec_ref(v_origin_2258_);
lean_dec(v_symbols_2257_);
lean_dec(v_patterns_2256_);
lean_dec(v_numParams_2255_);
lean_dec_ref(v_proof_2254_);
lean_dec_ref(v_levelParams_2253_);
lean_dec_ref(v_thm_2252_);
lean_dec_ref(v_s_2251_);
goto v___jp_2262_;
}
v___jp_2262_:
{
lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2263_ = lean_obj_once(&l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3, &l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3_once, _init_l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3);
v___x_2264_ = l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0(v___x_2263_);
return v___x_2264_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__1_spec__6(lean_object* v_msg_2311_){
_start:
{
lean_object* v___f_2312_; lean_object* v___f_2313_; lean_object* v___f_2314_; lean_object* v___f_2315_; lean_object* v___f_2316_; lean_object* v___f_2317_; lean_object* v___f_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; 
v___f_2312_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__0));
v___f_2313_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__1));
v___f_2314_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__2));
v___f_2315_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__3));
v___f_2316_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__4));
v___f_2317_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__5));
v___f_2318_ = ((lean_object*)(l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__6));
v___x_2319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2319_, 0, v___f_2312_);
lean_ctor_set(v___x_2319_, 1, v___f_2313_);
v___x_2320_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2320_, 0, v___x_2319_);
lean_ctor_set(v___x_2320_, 1, v___f_2314_);
lean_ctor_set(v___x_2320_, 2, v___f_2315_);
lean_ctor_set(v___x_2320_, 3, v___f_2316_);
lean_ctor_set(v___x_2320_, 4, v___f_2317_);
v___x_2321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2321_, 0, v___x_2320_);
lean_ctor_set(v___x_2321_, 1, v___f_2318_);
v___x_2322_ = lean_obj_once(&l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7, &l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7_once, _init_l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__0___closed__7);
v___x_2323_ = l_instInhabitedOfMonad___redArg(v___x_2321_, v___x_2322_);
v___x_2324_ = lean_panic_fn_borrowed(v___x_2323_, v_msg_2311_);
lean_dec(v___x_2323_);
return v___x_2324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__1(lean_object* v_s_2325_, lean_object* v_thm_2326_){
_start:
{
lean_object* v_levelParams_2327_; lean_object* v_proof_2328_; lean_object* v_symbols_2329_; lean_object* v_origin_2330_; 
v_levelParams_2327_ = lean_ctor_get(v_thm_2326_, 0);
lean_inc_ref(v_levelParams_2327_);
v_proof_2328_ = lean_ctor_get(v_thm_2326_, 1);
lean_inc_ref(v_proof_2328_);
v_symbols_2329_ = lean_ctor_get(v_thm_2326_, 2);
lean_inc(v_symbols_2329_);
v_origin_2330_ = lean_ctor_get(v_thm_2326_, 3);
lean_inc_ref(v_origin_2330_);
if (lean_obj_tag(v_symbols_2329_) == 1)
{
lean_object* v_head_2334_; 
v_head_2334_ = lean_ctor_get(v_symbols_2329_, 0);
lean_inc(v_head_2334_);
if (lean_obj_tag(v_head_2334_) == 2)
{
lean_object* v_tail_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2378_; 
v_tail_2335_ = lean_ctor_get(v_symbols_2329_, 1);
v_isSharedCheck_2378_ = !lean_is_exclusive(v_symbols_2329_);
if (v_isSharedCheck_2378_ == 0)
{
lean_object* v_unused_2379_; 
v_unused_2379_ = lean_ctor_get(v_symbols_2329_, 0);
lean_dec(v_unused_2379_);
v___x_2337_ = v_symbols_2329_;
v_isShared_2338_ = v_isSharedCheck_2378_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_tail_2335_);
lean_dec(v_symbols_2329_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2378_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
lean_object* v_constName_2339_; lean_object* v_smap_2340_; lean_object* v_origins_2341_; lean_object* v_erased_2342_; lean_object* v_omap_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2377_; 
v_constName_2339_ = lean_ctor_get(v_head_2334_, 0);
lean_inc(v_constName_2339_);
lean_dec_ref_known(v_head_2334_, 1);
v_smap_2340_ = lean_ctor_get(v_s_2325_, 0);
v_origins_2341_ = lean_ctor_get(v_s_2325_, 1);
v_erased_2342_ = lean_ctor_get(v_s_2325_, 2);
v_omap_2343_ = lean_ctor_get(v_s_2325_, 3);
v_isSharedCheck_2377_ = !lean_is_exclusive(v_s_2325_);
if (v_isSharedCheck_2377_ == 0)
{
v___x_2345_ = v_s_2325_;
v_isShared_2346_ = v_isSharedCheck_2377_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_omap_2343_);
lean_inc(v_erased_2342_);
lean_inc(v_origins_2341_);
lean_inc(v_smap_2340_);
lean_dec(v_s_2325_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2377_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2347_; lean_object* v_origins_2348_; lean_object* v_erased_2349_; lean_object* v___y_2351_; lean_object* v___x_2370_; 
v___x_2347_ = lean_box(0);
lean_inc_ref(v_origin_2330_);
v_origins_2348_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(v_origins_2341_, v_origin_2330_, v___x_2347_);
v_erased_2349_ = l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg(v_erased_2342_, v_origin_2330_);
v___x_2370_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg(v_omap_2343_, v_origin_2330_);
if (lean_obj_tag(v___x_2370_) == 1)
{
lean_object* v_val_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; 
v_val_2371_ = lean_ctor_get(v___x_2370_, 0);
lean_inc(v_val_2371_);
lean_dec_ref_known(v___x_2370_, 1);
v___x_2372_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2372_, 0, v_thm_2326_);
lean_ctor_set(v___x_2372_, 1, v_val_2371_);
lean_inc_ref(v_origin_2330_);
v___x_2373_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(v_omap_2343_, v_origin_2330_, v___x_2372_);
v___y_2351_ = v___x_2373_;
goto v___jp_2350_;
}
else
{
lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; 
lean_dec(v___x_2370_);
v___x_2374_ = lean_box(0);
v___x_2375_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2375_, 0, v_thm_2326_);
lean_ctor_set(v___x_2375_, 1, v___x_2374_);
lean_inc_ref(v_origin_2330_);
v___x_2376_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(v_omap_2343_, v_origin_2330_, v___x_2375_);
v___y_2351_ = v___x_2376_;
goto v___jp_2350_;
}
v___jp_2350_:
{
lean_object* v_thm_2352_; lean_object* v___x_2353_; 
v_thm_2352_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_thm_2352_, 0, v_levelParams_2327_);
lean_ctor_set(v_thm_2352_, 1, v_proof_2328_);
lean_ctor_set(v_thm_2352_, 2, v_tail_2335_);
lean_ctor_set(v_thm_2352_, 3, v_origin_2330_);
v___x_2353_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg(v_smap_2340_, v_constName_2339_);
if (lean_obj_tag(v___x_2353_) == 1)
{
lean_object* v_val_2354_; lean_object* v___x_2356_; 
v_val_2354_ = lean_ctor_get(v___x_2353_, 0);
lean_inc(v_val_2354_);
lean_dec_ref_known(v___x_2353_, 1);
if (v_isShared_2338_ == 0)
{
lean_ctor_set(v___x_2337_, 1, v_val_2354_);
lean_ctor_set(v___x_2337_, 0, v_thm_2352_);
v___x_2356_ = v___x_2337_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2361_; 
v_reuseFailAlloc_2361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2361_, 0, v_thm_2352_);
lean_ctor_set(v_reuseFailAlloc_2361_, 1, v_val_2354_);
v___x_2356_ = v_reuseFailAlloc_2361_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
lean_object* v___x_2357_; lean_object* v___x_2359_; 
v___x_2357_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_smap_2340_, v_constName_2339_, v___x_2356_);
if (v_isShared_2346_ == 0)
{
lean_ctor_set(v___x_2345_, 3, v___y_2351_);
lean_ctor_set(v___x_2345_, 2, v_erased_2349_);
lean_ctor_set(v___x_2345_, 1, v_origins_2348_);
lean_ctor_set(v___x_2345_, 0, v___x_2357_);
v___x_2359_ = v___x_2345_;
goto v_reusejp_2358_;
}
else
{
lean_object* v_reuseFailAlloc_2360_; 
v_reuseFailAlloc_2360_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2360_, 0, v___x_2357_);
lean_ctor_set(v_reuseFailAlloc_2360_, 1, v_origins_2348_);
lean_ctor_set(v_reuseFailAlloc_2360_, 2, v_erased_2349_);
lean_ctor_set(v_reuseFailAlloc_2360_, 3, v___y_2351_);
v___x_2359_ = v_reuseFailAlloc_2360_;
goto v_reusejp_2358_;
}
v_reusejp_2358_:
{
return v___x_2359_;
}
}
}
else
{
lean_object* v___x_2362_; lean_object* v___x_2364_; 
lean_dec(v___x_2353_);
v___x_2362_ = lean_box(0);
if (v_isShared_2338_ == 0)
{
lean_ctor_set(v___x_2337_, 1, v___x_2362_);
lean_ctor_set(v___x_2337_, 0, v_thm_2352_);
v___x_2364_ = v___x_2337_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2369_; 
v_reuseFailAlloc_2369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2369_, 0, v_thm_2352_);
lean_ctor_set(v_reuseFailAlloc_2369_, 1, v___x_2362_);
v___x_2364_ = v_reuseFailAlloc_2369_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
lean_object* v___x_2365_; lean_object* v___x_2367_; 
v___x_2365_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_smap_2340_, v_constName_2339_, v___x_2364_);
if (v_isShared_2346_ == 0)
{
lean_ctor_set(v___x_2345_, 3, v___y_2351_);
lean_ctor_set(v___x_2345_, 2, v_erased_2349_);
lean_ctor_set(v___x_2345_, 1, v_origins_2348_);
lean_ctor_set(v___x_2345_, 0, v___x_2365_);
v___x_2367_ = v___x_2345_;
goto v_reusejp_2366_;
}
else
{
lean_object* v_reuseFailAlloc_2368_; 
v_reuseFailAlloc_2368_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_2368_, 0, v___x_2365_);
lean_ctor_set(v_reuseFailAlloc_2368_, 1, v_origins_2348_);
lean_ctor_set(v_reuseFailAlloc_2368_, 2, v_erased_2349_);
lean_ctor_set(v_reuseFailAlloc_2368_, 3, v___y_2351_);
v___x_2367_ = v_reuseFailAlloc_2368_;
goto v_reusejp_2366_;
}
v_reusejp_2366_:
{
return v___x_2367_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_symbols_2329_, 2);
lean_dec(v_head_2334_);
lean_dec_ref(v_origin_2330_);
lean_dec_ref(v_proof_2328_);
lean_dec_ref(v_levelParams_2327_);
lean_dec_ref(v_thm_2326_);
lean_dec_ref(v_s_2325_);
goto v___jp_2331_;
}
}
else
{
lean_dec_ref(v_origin_2330_);
lean_dec(v_symbols_2329_);
lean_dec_ref(v_proof_2328_);
lean_dec_ref(v_levelParams_2327_);
lean_dec_ref(v_thm_2326_);
lean_dec_ref(v_s_2325_);
goto v___jp_2331_;
}
v___jp_2331_:
{
lean_object* v___x_2332_; lean_object* v___x_2333_; 
v___x_2332_ = lean_obj_once(&l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3, &l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3_once, _init_l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__3);
v___x_2333_ = l_panic___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__1_spec__6(v___x_2332_);
return v___x_2333_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_ExtensionState_addEntry(lean_object* v_s_2380_, lean_object* v_e_2381_){
_start:
{
switch(lean_obj_tag(v_e_2381_))
{
case 0:
{
lean_object* v_declName_2382_; lean_object* v_casesTypes_2383_; lean_object* v_extThms_2384_; lean_object* v_funCC_2385_; lean_object* v_ematch_2386_; lean_object* v_inj_2387_; lean_object* v___x_2389_; uint8_t v_isShared_2390_; uint8_t v_isSharedCheck_2396_; 
v_declName_2382_ = lean_ctor_get(v_e_2381_, 0);
lean_inc(v_declName_2382_);
lean_dec_ref_known(v_e_2381_, 1);
v_casesTypes_2383_ = lean_ctor_get(v_s_2380_, 0);
v_extThms_2384_ = lean_ctor_get(v_s_2380_, 1);
v_funCC_2385_ = lean_ctor_get(v_s_2380_, 2);
v_ematch_2386_ = lean_ctor_get(v_s_2380_, 3);
v_inj_2387_ = lean_ctor_get(v_s_2380_, 4);
v_isSharedCheck_2396_ = !lean_is_exclusive(v_s_2380_);
if (v_isSharedCheck_2396_ == 0)
{
v___x_2389_ = v_s_2380_;
v_isShared_2390_ = v_isSharedCheck_2396_;
goto v_resetjp_2388_;
}
else
{
lean_inc(v_inj_2387_);
lean_inc(v_ematch_2386_);
lean_inc(v_funCC_2385_);
lean_inc(v_extThms_2384_);
lean_inc(v_casesTypes_2383_);
lean_dec(v_s_2380_);
v___x_2389_ = lean_box(0);
v_isShared_2390_ = v_isSharedCheck_2396_;
goto v_resetjp_2388_;
}
v_resetjp_2388_:
{
lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2394_; 
v___x_2391_ = lean_box(0);
v___x_2392_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_extThms_2384_, v_declName_2382_, v___x_2391_);
if (v_isShared_2390_ == 0)
{
lean_ctor_set(v___x_2389_, 1, v___x_2392_);
v___x_2394_ = v___x_2389_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2395_; 
v_reuseFailAlloc_2395_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2395_, 0, v_casesTypes_2383_);
lean_ctor_set(v_reuseFailAlloc_2395_, 1, v___x_2392_);
lean_ctor_set(v_reuseFailAlloc_2395_, 2, v_funCC_2385_);
lean_ctor_set(v_reuseFailAlloc_2395_, 3, v_ematch_2386_);
lean_ctor_set(v_reuseFailAlloc_2395_, 4, v_inj_2387_);
v___x_2394_ = v_reuseFailAlloc_2395_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
return v___x_2394_;
}
}
}
case 1:
{
lean_object* v_declName_2397_; lean_object* v_casesTypes_2398_; lean_object* v_extThms_2399_; lean_object* v_funCC_2400_; lean_object* v_ematch_2401_; lean_object* v_inj_2402_; lean_object* v___x_2404_; uint8_t v_isShared_2405_; uint8_t v_isSharedCheck_2410_; 
v_declName_2397_ = lean_ctor_get(v_e_2381_, 0);
lean_inc(v_declName_2397_);
lean_dec_ref_known(v_e_2381_, 1);
v_casesTypes_2398_ = lean_ctor_get(v_s_2380_, 0);
v_extThms_2399_ = lean_ctor_get(v_s_2380_, 1);
v_funCC_2400_ = lean_ctor_get(v_s_2380_, 2);
v_ematch_2401_ = lean_ctor_get(v_s_2380_, 3);
v_inj_2402_ = lean_ctor_get(v_s_2380_, 4);
v_isSharedCheck_2410_ = !lean_is_exclusive(v_s_2380_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2404_ = v_s_2380_;
v_isShared_2405_ = v_isSharedCheck_2410_;
goto v_resetjp_2403_;
}
else
{
lean_inc(v_inj_2402_);
lean_inc(v_ematch_2401_);
lean_inc(v_funCC_2400_);
lean_inc(v_extThms_2399_);
lean_inc(v_casesTypes_2398_);
lean_dec(v_s_2380_);
v___x_2404_ = lean_box(0);
v_isShared_2405_ = v_isSharedCheck_2410_;
goto v_resetjp_2403_;
}
v_resetjp_2403_:
{
lean_object* v___x_2406_; lean_object* v___x_2408_; 
v___x_2406_ = l_Lean_NameSet_insert(v_funCC_2400_, v_declName_2397_);
if (v_isShared_2405_ == 0)
{
lean_ctor_set(v___x_2404_, 2, v___x_2406_);
v___x_2408_ = v___x_2404_;
goto v_reusejp_2407_;
}
else
{
lean_object* v_reuseFailAlloc_2409_; 
v_reuseFailAlloc_2409_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2409_, 0, v_casesTypes_2398_);
lean_ctor_set(v_reuseFailAlloc_2409_, 1, v_extThms_2399_);
lean_ctor_set(v_reuseFailAlloc_2409_, 2, v___x_2406_);
lean_ctor_set(v_reuseFailAlloc_2409_, 3, v_ematch_2401_);
lean_ctor_set(v_reuseFailAlloc_2409_, 4, v_inj_2402_);
v___x_2408_ = v_reuseFailAlloc_2409_;
goto v_reusejp_2407_;
}
v_reusejp_2407_:
{
return v___x_2408_;
}
}
}
case 2:
{
lean_object* v_declName_2411_; uint8_t v_eager_2412_; lean_object* v_casesTypes_2413_; lean_object* v_extThms_2414_; lean_object* v_funCC_2415_; lean_object* v_ematch_2416_; lean_object* v_inj_2417_; lean_object* v___x_2419_; uint8_t v_isShared_2420_; uint8_t v_isSharedCheck_2426_; 
v_declName_2411_ = lean_ctor_get(v_e_2381_, 0);
lean_inc(v_declName_2411_);
v_eager_2412_ = lean_ctor_get_uint8(v_e_2381_, sizeof(void*)*1);
lean_dec_ref_known(v_e_2381_, 1);
v_casesTypes_2413_ = lean_ctor_get(v_s_2380_, 0);
v_extThms_2414_ = lean_ctor_get(v_s_2380_, 1);
v_funCC_2415_ = lean_ctor_get(v_s_2380_, 2);
v_ematch_2416_ = lean_ctor_get(v_s_2380_, 3);
v_inj_2417_ = lean_ctor_get(v_s_2380_, 4);
v_isSharedCheck_2426_ = !lean_is_exclusive(v_s_2380_);
if (v_isSharedCheck_2426_ == 0)
{
v___x_2419_ = v_s_2380_;
v_isShared_2420_ = v_isSharedCheck_2426_;
goto v_resetjp_2418_;
}
else
{
lean_inc(v_inj_2417_);
lean_inc(v_ematch_2416_);
lean_inc(v_funCC_2415_);
lean_inc(v_extThms_2414_);
lean_inc(v_casesTypes_2413_);
lean_dec(v_s_2380_);
v___x_2419_ = lean_box(0);
v_isShared_2420_ = v_isSharedCheck_2426_;
goto v_resetjp_2418_;
}
v_resetjp_2418_:
{
lean_object* v___x_2421_; lean_object* v___x_2422_; lean_object* v___x_2424_; 
v___x_2421_ = lean_box(v_eager_2412_);
v___x_2422_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_CasesTypes_insert_spec__0___redArg(v_casesTypes_2413_, v_declName_2411_, v___x_2421_);
if (v_isShared_2420_ == 0)
{
lean_ctor_set(v___x_2419_, 0, v___x_2422_);
v___x_2424_ = v___x_2419_;
goto v_reusejp_2423_;
}
else
{
lean_object* v_reuseFailAlloc_2425_; 
v_reuseFailAlloc_2425_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2425_, 0, v___x_2422_);
lean_ctor_set(v_reuseFailAlloc_2425_, 1, v_extThms_2414_);
lean_ctor_set(v_reuseFailAlloc_2425_, 2, v_funCC_2415_);
lean_ctor_set(v_reuseFailAlloc_2425_, 3, v_ematch_2416_);
lean_ctor_set(v_reuseFailAlloc_2425_, 4, v_inj_2417_);
v___x_2424_ = v_reuseFailAlloc_2425_;
goto v_reusejp_2423_;
}
v_reusejp_2423_:
{
return v___x_2424_;
}
}
}
case 3:
{
lean_object* v_thm_2427_; lean_object* v_casesTypes_2428_; lean_object* v_extThms_2429_; lean_object* v_funCC_2430_; lean_object* v_ematch_2431_; lean_object* v_inj_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2440_; 
v_thm_2427_ = lean_ctor_get(v_e_2381_, 0);
lean_inc_ref(v_thm_2427_);
lean_dec_ref_known(v_e_2381_, 1);
v_casesTypes_2428_ = lean_ctor_get(v_s_2380_, 0);
v_extThms_2429_ = lean_ctor_get(v_s_2380_, 1);
v_funCC_2430_ = lean_ctor_get(v_s_2380_, 2);
v_ematch_2431_ = lean_ctor_get(v_s_2380_, 3);
v_inj_2432_ = lean_ctor_get(v_s_2380_, 4);
v_isSharedCheck_2440_ = !lean_is_exclusive(v_s_2380_);
if (v_isSharedCheck_2440_ == 0)
{
v___x_2434_ = v_s_2380_;
v_isShared_2435_ = v_isSharedCheck_2440_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_inj_2432_);
lean_inc(v_ematch_2431_);
lean_inc(v_funCC_2430_);
lean_inc(v_extThms_2429_);
lean_inc(v_casesTypes_2428_);
lean_dec(v_s_2380_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2440_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2436_; lean_object* v___x_2438_; 
v___x_2436_ = l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0(v_ematch_2431_, v_thm_2427_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 3, v___x_2436_);
v___x_2438_ = v___x_2434_;
goto v_reusejp_2437_;
}
else
{
lean_object* v_reuseFailAlloc_2439_; 
v_reuseFailAlloc_2439_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2439_, 0, v_casesTypes_2428_);
lean_ctor_set(v_reuseFailAlloc_2439_, 1, v_extThms_2429_);
lean_ctor_set(v_reuseFailAlloc_2439_, 2, v_funCC_2430_);
lean_ctor_set(v_reuseFailAlloc_2439_, 3, v___x_2436_);
lean_ctor_set(v_reuseFailAlloc_2439_, 4, v_inj_2432_);
v___x_2438_ = v_reuseFailAlloc_2439_;
goto v_reusejp_2437_;
}
v_reusejp_2437_:
{
return v___x_2438_;
}
}
}
default: 
{
lean_object* v_thm_2441_; lean_object* v_casesTypes_2442_; lean_object* v_extThms_2443_; lean_object* v_funCC_2444_; lean_object* v_ematch_2445_; lean_object* v_inj_2446_; lean_object* v___x_2448_; uint8_t v_isShared_2449_; uint8_t v_isSharedCheck_2454_; 
v_thm_2441_ = lean_ctor_get(v_e_2381_, 0);
lean_inc_ref(v_thm_2441_);
lean_dec_ref_known(v_e_2381_, 1);
v_casesTypes_2442_ = lean_ctor_get(v_s_2380_, 0);
v_extThms_2443_ = lean_ctor_get(v_s_2380_, 1);
v_funCC_2444_ = lean_ctor_get(v_s_2380_, 2);
v_ematch_2445_ = lean_ctor_get(v_s_2380_, 3);
v_inj_2446_ = lean_ctor_get(v_s_2380_, 4);
v_isSharedCheck_2454_ = !lean_is_exclusive(v_s_2380_);
if (v_isSharedCheck_2454_ == 0)
{
v___x_2448_ = v_s_2380_;
v_isShared_2449_ = v_isSharedCheck_2454_;
goto v_resetjp_2447_;
}
else
{
lean_inc(v_inj_2446_);
lean_inc(v_ematch_2445_);
lean_inc(v_funCC_2444_);
lean_inc(v_extThms_2443_);
lean_inc(v_casesTypes_2442_);
lean_dec(v_s_2380_);
v___x_2448_ = lean_box(0);
v_isShared_2449_ = v_isSharedCheck_2454_;
goto v_resetjp_2447_;
}
v_resetjp_2447_:
{
lean_object* v___x_2450_; lean_object* v___x_2452_; 
v___x_2450_ = l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__1(v_inj_2446_, v_thm_2441_);
if (v_isShared_2449_ == 0)
{
lean_ctor_set(v___x_2448_, 4, v___x_2450_);
v___x_2452_ = v___x_2448_;
goto v_reusejp_2451_;
}
else
{
lean_object* v_reuseFailAlloc_2453_; 
v_reuseFailAlloc_2453_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2453_, 0, v_casesTypes_2442_);
lean_ctor_set(v_reuseFailAlloc_2453_, 1, v_extThms_2443_);
lean_ctor_set(v_reuseFailAlloc_2453_, 2, v_funCC_2444_);
lean_ctor_set(v_reuseFailAlloc_2453_, 3, v_ematch_2445_);
lean_ctor_set(v_reuseFailAlloc_2453_, 4, v___x_2450_);
v___x_2452_ = v_reuseFailAlloc_2453_;
goto v_reusejp_2451_;
}
v_reusejp_2451_:
{
return v___x_2452_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1(lean_object* v_00_u03b2_2455_, lean_object* v_x_2456_, lean_object* v_x_2457_, lean_object* v_x_2458_){
_start:
{
lean_object* v___x_2459_; 
v___x_2459_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1___redArg(v_x_2456_, v_x_2457_, v_x_2458_);
return v___x_2459_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2(lean_object* v_00_u03b2_2460_, lean_object* v_x_2461_, lean_object* v_x_2462_){
_start:
{
lean_object* v___x_2463_; 
v___x_2463_ = l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___redArg(v_x_2461_, v_x_2462_);
return v___x_2463_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2464_, lean_object* v_x_2465_, lean_object* v_x_2466_){
_start:
{
lean_object* v_res_2467_; 
v_res_2467_ = l_Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2(v_00_u03b2_2464_, v_x_2465_, v_x_2466_);
lean_dec_ref(v_x_2466_);
return v_res_2467_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3(lean_object* v_00_u03b2_2468_, lean_object* v_x_2469_, lean_object* v_x_2470_){
_start:
{
lean_object* v___x_2471_; 
v___x_2471_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___redArg(v_x_2469_, v_x_2470_);
return v___x_2471_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3___boxed(lean_object* v_00_u03b2_2472_, lean_object* v_x_2473_, lean_object* v_x_2474_){
_start:
{
lean_object* v_res_2475_; 
v_res_2475_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3(v_00_u03b2_2472_, v_x_2473_, v_x_2474_);
lean_dec(v_x_2474_);
lean_dec_ref(v_x_2473_);
return v_res_2475_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4(lean_object* v_00_u03b2_2476_, lean_object* v_x_2477_, lean_object* v_x_2478_){
_start:
{
lean_object* v___x_2479_; 
v___x_2479_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___redArg(v_x_2477_, v_x_2478_);
return v___x_2479_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4___boxed(lean_object* v_00_u03b2_2480_, lean_object* v_x_2481_, lean_object* v_x_2482_){
_start:
{
lean_object* v_res_2483_; 
v_res_2483_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4(v_00_u03b2_2480_, v_x_2481_, v_x_2482_);
lean_dec_ref(v_x_2482_);
lean_dec_ref(v_x_2481_);
return v_res_2483_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2484_, lean_object* v_x_2485_, size_t v_x_2486_, size_t v_x_2487_, lean_object* v_x_2488_, lean_object* v_x_2489_){
_start:
{
lean_object* v___x_2490_; 
v___x_2490_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___redArg(v_x_2485_, v_x_2486_, v_x_2487_, v_x_2488_, v_x_2489_);
return v___x_2490_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b2_2491_, lean_object* v_x_2492_, lean_object* v_x_2493_, lean_object* v_x_2494_, lean_object* v_x_2495_, lean_object* v_x_2496_){
_start:
{
size_t v_x_2579__boxed_2497_; size_t v_x_2580__boxed_2498_; lean_object* v_res_2499_; 
v_x_2579__boxed_2497_ = lean_unbox_usize(v_x_2493_);
lean_dec(v_x_2493_);
v_x_2580__boxed_2498_ = lean_unbox_usize(v_x_2494_);
lean_dec(v_x_2494_);
v_res_2499_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2(v_00_u03b2_2491_, v_x_2492_, v_x_2579__boxed_2497_, v_x_2580__boxed_2498_, v_x_2495_, v_x_2496_);
return v_res_2499_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4(lean_object* v_00_u03b2_2500_, lean_object* v_x_2501_, size_t v_x_2502_, lean_object* v_x_2503_){
_start:
{
lean_object* v___x_2504_; 
v___x_2504_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___redArg(v_x_2501_, v_x_2502_, v_x_2503_);
return v___x_2504_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4___boxed(lean_object* v_00_u03b2_2505_, lean_object* v_x_2506_, lean_object* v_x_2507_, lean_object* v_x_2508_){
_start:
{
size_t v_x_2596__boxed_2509_; lean_object* v_res_2510_; 
v_x_2596__boxed_2509_ = lean_unbox_usize(v_x_2507_);
lean_dec(v_x_2507_);
v_res_2510_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__2_spec__4(v_00_u03b2_2505_, v_x_2506_, v_x_2596__boxed_2509_, v_x_2508_);
lean_dec_ref(v_x_2508_);
return v_res_2510_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6(lean_object* v_00_u03b2_2511_, lean_object* v_x_2512_, size_t v_x_2513_, lean_object* v_x_2514_){
_start:
{
lean_object* v___x_2515_; 
v___x_2515_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___redArg(v_x_2512_, v_x_2513_, v_x_2514_);
return v___x_2515_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6___boxed(lean_object* v_00_u03b2_2516_, lean_object* v_x_2517_, lean_object* v_x_2518_, lean_object* v_x_2519_){
_start:
{
size_t v_x_2607__boxed_2520_; lean_object* v_res_2521_; 
v_x_2607__boxed_2520_ = lean_unbox_usize(v_x_2518_);
lean_dec(v_x_2518_);
v_res_2521_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6(v_00_u03b2_2516_, v_x_2517_, v_x_2607__boxed_2520_, v_x_2519_);
lean_dec(v_x_2519_);
lean_dec_ref(v_x_2517_);
return v_res_2521_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8(lean_object* v_00_u03b2_2522_, lean_object* v_x_2523_, size_t v_x_2524_, lean_object* v_x_2525_){
_start:
{
lean_object* v___x_2526_; 
v___x_2526_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___redArg(v_x_2523_, v_x_2524_, v_x_2525_);
return v___x_2526_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8___boxed(lean_object* v_00_u03b2_2527_, lean_object* v_x_2528_, lean_object* v_x_2529_, lean_object* v_x_2530_){
_start:
{
size_t v_x_2618__boxed_2531_; lean_object* v_res_2532_; 
v_x_2618__boxed_2531_ = lean_unbox_usize(v_x_2529_);
lean_dec(v_x_2529_);
v_res_2532_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8(v_00_u03b2_2527_, v_x_2528_, v_x_2618__boxed_2531_, v_x_2530_);
lean_dec_ref(v_x_2530_);
lean_dec_ref(v_x_2528_);
return v_res_2532_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_2533_, lean_object* v_n_2534_, lean_object* v_k_2535_, lean_object* v_v_2536_){
_start:
{
lean_object* v___x_2537_; 
v___x_2537_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5___redArg(v_n_2534_, v_k_2535_, v_v_2536_);
return v___x_2537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6(lean_object* v_00_u03b2_2538_, size_t v_depth_2539_, lean_object* v_keys_2540_, lean_object* v_vals_2541_, lean_object* v_heq_2542_, lean_object* v_i_2543_, lean_object* v_entries_2544_){
_start:
{
lean_object* v___x_2545_; 
v___x_2545_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___redArg(v_depth_2539_, v_keys_2540_, v_vals_2541_, v_i_2543_, v_entries_2544_);
return v___x_2545_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6___boxed(lean_object* v_00_u03b2_2546_, lean_object* v_depth_2547_, lean_object* v_keys_2548_, lean_object* v_vals_2549_, lean_object* v_heq_2550_, lean_object* v_i_2551_, lean_object* v_entries_2552_){
_start:
{
size_t v_depth_boxed_2553_; lean_object* v_res_2554_; 
v_depth_boxed_2553_ = lean_unbox_usize(v_depth_2547_);
lean_dec(v_depth_2547_);
v_res_2554_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__6(v_00_u03b2_2546_, v_depth_boxed_2553_, v_keys_2548_, v_vals_2549_, v_heq_2550_, v_i_2551_, v_entries_2552_);
lean_dec_ref(v_vals_2549_);
lean_dec_ref(v_keys_2548_);
return v_res_2554_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12(lean_object* v_00_u03b2_2555_, lean_object* v_keys_2556_, lean_object* v_vals_2557_, lean_object* v_heq_2558_, lean_object* v_i_2559_, lean_object* v_k_2560_){
_start:
{
lean_object* v___x_2561_; 
v___x_2561_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___redArg(v_keys_2556_, v_vals_2557_, v_i_2559_, v_k_2560_);
return v___x_2561_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12___boxed(lean_object* v_00_u03b2_2562_, lean_object* v_keys_2563_, lean_object* v_vals_2564_, lean_object* v_heq_2565_, lean_object* v_i_2566_, lean_object* v_k_2567_){
_start:
{
lean_object* v_res_2568_; 
v_res_2568_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__3_spec__6_spec__12(v_00_u03b2_2562_, v_keys_2563_, v_vals_2564_, v_heq_2565_, v_i_2566_, v_k_2567_);
lean_dec(v_k_2567_);
lean_dec_ref(v_vals_2564_);
lean_dec_ref(v_keys_2563_);
return v_res_2568_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15(lean_object* v_00_u03b2_2569_, lean_object* v_keys_2570_, lean_object* v_vals_2571_, lean_object* v_heq_2572_, lean_object* v_i_2573_, lean_object* v_k_2574_){
_start:
{
lean_object* v___x_2575_; 
v___x_2575_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___redArg(v_keys_2570_, v_vals_2571_, v_i_2573_, v_k_2574_);
return v___x_2575_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15___boxed(lean_object* v_00_u03b2_2576_, lean_object* v_keys_2577_, lean_object* v_vals_2578_, lean_object* v_heq_2579_, lean_object* v_i_2580_, lean_object* v_k_2581_){
_start:
{
lean_object* v_res_2582_; 
v_res_2582_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__4_spec__8_spec__15(v_00_u03b2_2576_, v_keys_2577_, v_vals_2578_, v_heq_2579_, v_i_2580_, v_k_2581_);
lean_dec_ref(v_k_2581_);
lean_dec_ref(v_vals_2578_);
lean_dec_ref(v_keys_2577_);
return v_res_2582_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9(lean_object* v_00_u03b2_2583_, lean_object* v_x_2584_, lean_object* v_x_2585_, lean_object* v_x_2586_, lean_object* v_x_2587_){
_start:
{
lean_object* v___x_2588_; 
v___x_2588_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0_spec__1_spec__2_spec__5_spec__9___redArg(v_x_2584_, v_x_2585_, v_x_2586_, v_x_2587_);
return v___x_2588_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__12(void){
_start:
{
lean_object* v___x_2615_; lean_object* v___x_2616_; 
v___x_2615_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__10));
v___x_2616_ = l_Lean_mkAtom(v___x_2615_);
return v___x_2616_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__13(void){
_start:
{
lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; 
v___x_2617_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__12, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__12_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__12);
v___x_2618_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__5));
v___x_2619_ = lean_array_push(v___x_2618_, v___x_2617_);
return v___x_2619_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__18(void){
_start:
{
lean_object* v___x_2628_; lean_object* v___x_2629_; 
v___x_2628_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__17));
v___x_2629_ = l_Lean_mkAtom(v___x_2628_);
return v___x_2629_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__19(void){
_start:
{
lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; 
v___x_2630_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__18, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__18_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__18);
v___x_2631_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__5));
v___x_2632_ = lean_array_push(v___x_2631_, v___x_2630_);
return v___x_2632_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__20(void){
_start:
{
lean_object* v___x_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; 
v___x_2633_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__19, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__19_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__19);
v___x_2634_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__16));
v___x_2635_ = lean_box(2);
v___x_2636_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2636_, 0, v___x_2635_);
lean_ctor_set(v___x_2636_, 1, v___x_2634_);
lean_ctor_set(v___x_2636_, 2, v___x_2633_);
return v___x_2636_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__21(void){
_start:
{
lean_object* v___x_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; 
v___x_2637_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__20, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__20_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__20);
v___x_2638_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__13, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__13_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__13);
v___x_2639_ = lean_array_push(v___x_2638_, v___x_2637_);
return v___x_2639_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__22(void){
_start:
{
lean_object* v___x_2640_; lean_object* v___x_2641_; lean_object* v___x_2642_; lean_object* v___x_2643_; 
v___x_2640_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__21, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__21_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__21);
v___x_2641_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__11));
v___x_2642_ = lean_box(2);
v___x_2643_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2643_, 0, v___x_2642_);
lean_ctor_set(v___x_2643_, 1, v___x_2641_);
lean_ctor_set(v___x_2643_, 2, v___x_2640_);
return v___x_2643_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__23(void){
_start:
{
lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___x_2646_; 
v___x_2644_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__22, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__22_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__22);
v___x_2645_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__5));
v___x_2646_ = lean_array_push(v___x_2645_, v___x_2644_);
return v___x_2646_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__24(void){
_start:
{
lean_object* v___x_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; 
v___x_2647_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__23, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__23_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__23);
v___x_2648_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__9));
v___x_2649_ = lean_box(2);
v___x_2650_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2649_);
lean_ctor_set(v___x_2650_, 1, v___x_2648_);
lean_ctor_set(v___x_2650_, 2, v___x_2647_);
return v___x_2650_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__25(void){
_start:
{
lean_object* v___x_2651_; lean_object* v___x_2652_; lean_object* v___x_2653_; 
v___x_2651_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__24, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__24_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__24);
v___x_2652_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__5));
v___x_2653_ = lean_array_push(v___x_2652_, v___x_2651_);
return v___x_2653_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__26(void){
_start:
{
lean_object* v___x_2654_; lean_object* v___x_2655_; lean_object* v___x_2656_; lean_object* v___x_2657_; 
v___x_2654_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__25, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__25_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__25);
v___x_2655_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__7));
v___x_2656_ = lean_box(2);
v___x_2657_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2657_, 0, v___x_2656_);
lean_ctor_set(v___x_2657_, 1, v___x_2655_);
lean_ctor_set(v___x_2657_, 2, v___x_2654_);
return v___x_2657_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__27(void){
_start:
{
lean_object* v___x_2658_; lean_object* v___x_2659_; lean_object* v___x_2660_; 
v___x_2658_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__26, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__26_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__26);
v___x_2659_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__5));
v___x_2660_ = lean_array_push(v___x_2659_, v___x_2658_);
return v___x_2660_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__28(void){
_start:
{
lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; lean_object* v___x_2664_; 
v___x_2661_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__27, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__27_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__27);
v___x_2662_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___auto__1___closed__4));
v___x_2663_ = lean_box(2);
v___x_2664_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2664_, 0, v___x_2663_);
lean_ctor_set(v___x_2664_, 1, v___x_2662_);
lean_ctor_set(v___x_2664_, 2, v___x_2661_);
return v___x_2664_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___auto__1(void){
_start:
{
lean_object* v___x_2665_; 
v___x_2665_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___auto__1___closed__28, &l_Lean_Meta_Grind_mkExtension___auto__1___closed__28_once, _init_l_Lean_Meta_Grind_mkExtension___auto__1___closed__28);
return v___x_2665_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_mkExtension_spec__0(lean_object* v_msg_2666_){
_start:
{
lean_object* v___x_2667_; lean_object* v___x_2668_; 
v___x_2667_ = lean_box(0);
v___x_2668_ = lean_panic_fn_borrowed(v___x_2667_, v_msg_2666_);
return v___x_2668_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__0(lean_object* v___y_2669_){
_start:
{
lean_inc_ref(v___y_2669_);
return v___y_2669_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__0___boxed(lean_object* v___y_2670_){
_start:
{
lean_object* v_res_2671_; 
v_res_2671_ = l_Lean_Meta_Grind_mkExtension___lam__0(v___y_2670_);
lean_dec_ref(v___y_2670_);
return v_res_2671_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___lam__1___closed__2(void){
_start:
{
lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; lean_object* v___x_2678_; lean_object* v___x_2679_; 
v___x_2674_ = ((lean_object*)(l_Lean_Meta_Grind_Theorems_insert___at___00Lean_Meta_Grind_ExtensionState_addEntry_spec__0___closed__2));
v___x_2675_ = lean_unsigned_to_nat(17u);
v___x_2676_ = lean_unsigned_to_nat(203u);
v___x_2677_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___lam__1___closed__1));
v___x_2678_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___lam__1___closed__0));
v___x_2679_ = l_mkPanicMessageWithDecl(v___x_2678_, v___x_2677_, v___x_2676_, v___x_2675_, v___x_2674_);
return v___x_2679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__1(lean_object* v_x_2680_, lean_object* v_e_2681_){
_start:
{
lean_object* v___y_2683_; 
switch(lean_obj_tag(v_e_2681_))
{
case 3:
{
lean_object* v_thm_2690_; lean_object* v_origin_2691_; 
v_thm_2690_ = lean_ctor_get(v_e_2681_, 0);
v_origin_2691_ = lean_ctor_get(v_thm_2690_, 5);
if (lean_obj_tag(v_origin_2691_) == 0)
{
lean_object* v_declName_2692_; 
v_declName_2692_ = lean_ctor_get(v_origin_2691_, 0);
lean_inc(v_declName_2692_);
v___y_2683_ = v_declName_2692_;
goto v___jp_2682_;
}
else
{
lean_object* v___x_2693_; lean_object* v___x_2694_; 
v___x_2693_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___lam__1___closed__2, &l_Lean_Meta_Grind_mkExtension___lam__1___closed__2_once, _init_l_Lean_Meta_Grind_mkExtension___lam__1___closed__2);
v___x_2694_ = l_panic___at___00Lean_Meta_Grind_mkExtension_spec__0(v___x_2693_);
v___y_2683_ = v___x_2694_;
goto v___jp_2682_;
}
}
case 4:
{
lean_object* v_thm_2695_; lean_object* v_origin_2696_; 
v_thm_2695_ = lean_ctor_get(v_e_2681_, 0);
v_origin_2696_ = lean_ctor_get(v_thm_2695_, 3);
if (lean_obj_tag(v_origin_2696_) == 0)
{
lean_object* v_declName_2697_; 
v_declName_2697_ = lean_ctor_get(v_origin_2696_, 0);
lean_inc(v_declName_2697_);
v___y_2683_ = v_declName_2697_;
goto v___jp_2682_;
}
else
{
lean_object* v___x_2698_; lean_object* v___x_2699_; 
v___x_2698_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___lam__1___closed__2, &l_Lean_Meta_Grind_mkExtension___lam__1___closed__2_once, _init_l_Lean_Meta_Grind_mkExtension___lam__1___closed__2);
v___x_2699_ = l_panic___at___00Lean_Meta_Grind_mkExtension_spec__0(v___x_2698_);
v___y_2683_ = v___x_2699_;
goto v___jp_2682_;
}
}
default: 
{
lean_object* v_declName_2700_; 
v_declName_2700_ = lean_ctor_get(v_e_2681_, 0);
lean_inc(v_declName_2700_);
v___y_2683_ = v_declName_2700_;
goto v___jp_2682_;
}
}
v___jp_2682_:
{
uint8_t v___x_2684_; 
v___x_2684_ = l_Lean_isPrivateName(v___y_2683_);
lean_dec(v___y_2683_);
if (v___x_2684_ == 0)
{
lean_object* v___x_2685_; lean_object* v___x_2686_; 
v___x_2685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2685_, 0, v_e_2681_);
lean_inc_ref_n(v___x_2685_, 2);
v___x_2686_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2686_, 0, v___x_2685_);
lean_ctor_set(v___x_2686_, 1, v___x_2685_);
lean_ctor_set(v___x_2686_, 2, v___x_2685_);
return v___x_2686_;
}
else
{
lean_object* v___x_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; 
v___x_2687_ = lean_box(0);
v___x_2688_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2688_, 0, v_e_2681_);
v___x_2689_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2689_, 0, v___x_2687_);
lean_ctor_set(v___x_2689_, 1, v___x_2687_);
lean_ctor_set(v___x_2689_, 2, v___x_2688_);
return v___x_2689_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__1___boxed(lean_object* v_x_2701_, lean_object* v_e_2702_){
_start:
{
lean_object* v_res_2703_; 
v_res_2703_ = l_Lean_Meta_Grind_mkExtension___lam__1(v_x_2701_, v_e_2702_);
lean_dec_ref(v_x_2701_);
return v_res_2703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__2(lean_object* v_x_2704_, lean_object* v_a_2705_, lean_object* v___y_2706_){
_start:
{
lean_object* v___x_2708_; 
v___x_2708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2708_, 0, v_a_2705_);
return v___x_2708_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__2___boxed(lean_object* v_x_2709_, lean_object* v_a_2710_, lean_object* v___y_2711_, lean_object* v___y_2712_){
_start:
{
lean_object* v_res_2713_; 
v_res_2713_ = l_Lean_Meta_Grind_mkExtension___lam__2(v_x_2709_, v_a_2710_, v___y_2711_);
lean_dec_ref(v___y_2711_);
lean_dec_ref(v_x_2709_);
return v_res_2713_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__3(lean_object* v___x_2714_){
_start:
{
lean_object* v___x_2716_; 
v___x_2716_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2716_, 0, v___x_2714_);
return v___x_2716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___lam__3___boxed(lean_object* v___x_2717_, lean_object* v___y_2718_){
_start:
{
lean_object* v_res_2719_; 
v_res_2719_ = l_Lean_Meta_Grind_mkExtension___lam__3(v___x_2717_);
return v_res_2719_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___closed__4(void){
_start:
{
lean_object* v___x_2724_; lean_object* v___f_2725_; 
v___x_2724_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1, &l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1_once, _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1);
v___f_2725_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_mkExtension___lam__3___boxed), 2, 1);
lean_closure_set(v___f_2725_, 0, v___x_2724_);
return v___f_2725_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_mkExtension___closed__5(void){
_start:
{
lean_object* v___x_2726_; lean_object* v___f_2727_; lean_object* v___f_2728_; lean_object* v___x_2729_; 
v___x_2726_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___closed__3));
v___f_2727_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___closed__2));
v___f_2728_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___closed__4, &l_Lean_Meta_Grind_mkExtension___closed__4_once, _init_l_Lean_Meta_Grind_mkExtension___closed__4);
v___x_2729_ = lean_alloc_closure((void*)(l_Lean_ScopedEnvExtension_addImportedGlobals___boxed), 9, 6);
lean_closure_set(v___x_2729_, 0, lean_box(0));
lean_closure_set(v___x_2729_, 1, lean_box(0));
lean_closure_set(v___x_2729_, 2, lean_box(0));
lean_closure_set(v___x_2729_, 3, v___f_2728_);
lean_closure_set(v___x_2729_, 4, v___f_2727_);
lean_closure_set(v___x_2729_, 5, v___x_2726_);
return v___x_2729_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension(lean_object* v_name_2730_){
_start:
{
lean_object* v___f_2732_; lean_object* v___f_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; uint8_t v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; 
v___f_2732_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___closed__0));
v___f_2733_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___closed__1));
v___x_2734_ = ((lean_object*)(l_Lean_Meta_Grind_mkExtension___closed__3));
v___x_2735_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1, &l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1_once, _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default___closed__1);
v___x_2736_ = 0;
v___x_2737_ = lean_box(0);
v___x_2738_ = lean_obj_once(&l_Lean_Meta_Grind_mkExtension___closed__5, &l_Lean_Meta_Grind_mkExtension___closed__5_once, _init_l_Lean_Meta_Grind_mkExtension___closed__5);
v___x_2739_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_2739_, 0, v_name_2730_);
lean_ctor_set(v___x_2739_, 1, v___x_2734_);
lean_ctor_set(v___x_2739_, 2, v___x_2734_);
lean_ctor_set(v___x_2739_, 3, v___x_2735_);
lean_ctor_set(v___x_2739_, 4, v___f_2732_);
lean_ctor_set(v___x_2739_, 5, v___f_2733_);
lean_ctor_set(v___x_2739_, 6, v___x_2737_);
lean_ctor_set(v___x_2739_, 7, v___x_2738_);
lean_ctor_set_uint8(v___x_2739_, sizeof(void*)*8, v___x_2736_);
lean_ctor_set_uint8(v___x_2739_, sizeof(void*)*8 + 1, v___x_2736_);
v___x_2740_ = l_Lean_registerSimpleScopedEnvExtension___redArg(v___x_2739_);
return v___x_2740_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_mkExtension___boxed(lean_object* v_name_2741_, lean_object* v_a_2742_){
_start:
{
lean_object* v_res_2743_; 
v_res_2743_ = l_Lean_Meta_Grind_mkExtension(v_name_2741_);
return v_res_2743_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_2744_; lean_object* v___x_2745_; 
v___x_2744_ = lean_obj_once(&l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0, &l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0_once, _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default___closed__0);
v___x_2745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2745_, 0, v___x_2744_);
return v___x_2745_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__1(void){
_start:
{
lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; 
v___x_2746_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0);
v___x_2747_ = lean_unsigned_to_nat(0u);
v___x_2748_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_2748_, 0, v___x_2747_);
lean_ctor_set(v___x_2748_, 1, v___x_2747_);
lean_ctor_set(v___x_2748_, 2, v___x_2747_);
lean_ctor_set(v___x_2748_, 3, v___x_2747_);
lean_ctor_set(v___x_2748_, 4, v___x_2746_);
lean_ctor_set(v___x_2748_, 5, v___x_2746_);
lean_ctor_set(v___x_2748_, 6, v___x_2746_);
lean_ctor_set(v___x_2748_, 7, v___x_2746_);
lean_ctor_set(v___x_2748_, 8, v___x_2746_);
lean_ctor_set(v___x_2748_, 9, v___x_2746_);
lean_ctor_set(v___x_2748_, 10, v___x_2746_);
return v___x_2748_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__2(void){
_start:
{
lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; 
v___x_2749_ = lean_unsigned_to_nat(32u);
v___x_2750_ = lean_mk_empty_array_with_capacity(v___x_2749_);
v___x_2751_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2751_, 0, v___x_2750_);
return v___x_2751_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__3(void){
_start:
{
size_t v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; lean_object* v___x_2757_; 
v___x_2752_ = ((size_t)5ULL);
v___x_2753_ = lean_unsigned_to_nat(0u);
v___x_2754_ = lean_unsigned_to_nat(32u);
v___x_2755_ = lean_mk_empty_array_with_capacity(v___x_2754_);
v___x_2756_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__2);
v___x_2757_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2757_, 0, v___x_2756_);
lean_ctor_set(v___x_2757_, 1, v___x_2755_);
lean_ctor_set(v___x_2757_, 2, v___x_2753_);
lean_ctor_set(v___x_2757_, 3, v___x_2753_);
lean_ctor_set_usize(v___x_2757_, 4, v___x_2752_);
return v___x_2757_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__4(void){
_start:
{
lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2758_ = lean_box(1);
v___x_2759_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__3);
v___x_2760_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__0);
v___x_2761_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2761_, 0, v___x_2760_);
lean_ctor_set(v___x_2761_, 1, v___x_2759_);
lean_ctor_set(v___x_2761_, 2, v___x_2758_);
return v___x_2761_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0(lean_object* v_msgData_2762_, lean_object* v___y_2763_, lean_object* v___y_2764_){
_start:
{
lean_object* v___x_2766_; lean_object* v_toCold_2767_; lean_object* v_env_2768_; lean_object* v_options_2769_; uint8_t v___x_2770_; lean_object* v_env_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; 
v___x_2766_ = lean_st_ref_get(v___y_2764_);
v_toCold_2767_ = lean_ctor_get(v___y_2763_, 0);
v_env_2768_ = lean_ctor_get(v___x_2766_, 0);
lean_inc_ref(v_env_2768_);
lean_dec(v___x_2766_);
v_options_2769_ = lean_ctor_get(v_toCold_2767_, 2);
v___x_2770_ = 0;
v_env_2771_ = l_Lean_Environment_setRecordingDeps(v_env_2768_, v___x_2770_);
v___x_2772_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__1);
v___x_2773_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___closed__4);
lean_inc_ref(v_options_2769_);
v___x_2774_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2774_, 0, v_env_2771_);
lean_ctor_set(v___x_2774_, 1, v___x_2772_);
lean_ctor_set(v___x_2774_, 2, v___x_2773_);
lean_ctor_set(v___x_2774_, 3, v_options_2769_);
v___x_2775_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2775_, 0, v___x_2774_);
lean_ctor_set(v___x_2775_, 1, v_msgData_2762_);
v___x_2776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2776_, 0, v___x_2775_);
return v___x_2776_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0___boxed(lean_object* v_msgData_2777_, lean_object* v___y_2778_, lean_object* v___y_2779_, lean_object* v___y_2780_){
_start:
{
lean_object* v_res_2781_; 
v_res_2781_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0(v_msgData_2777_, v___y_2778_, v___y_2779_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
return v_res_2781_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___redArg(lean_object* v_msg_2782_, lean_object* v___y_2783_, lean_object* v___y_2784_){
_start:
{
lean_object* v_ref_2786_; lean_object* v___x_2787_; lean_object* v_a_2788_; lean_object* v___x_2790_; uint8_t v_isShared_2791_; uint8_t v_isSharedCheck_2796_; 
v_ref_2786_ = lean_ctor_get(v___y_2783_, 2);
v___x_2787_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0_spec__0(v_msg_2782_, v___y_2783_, v___y_2784_);
v_a_2788_ = lean_ctor_get(v___x_2787_, 0);
v_isSharedCheck_2796_ = !lean_is_exclusive(v___x_2787_);
if (v_isSharedCheck_2796_ == 0)
{
v___x_2790_ = v___x_2787_;
v_isShared_2791_ = v_isSharedCheck_2796_;
goto v_resetjp_2789_;
}
else
{
lean_inc(v_a_2788_);
lean_dec(v___x_2787_);
v___x_2790_ = lean_box(0);
v_isShared_2791_ = v_isSharedCheck_2796_;
goto v_resetjp_2789_;
}
v_resetjp_2789_:
{
lean_object* v___x_2792_; lean_object* v___x_2794_; 
lean_inc(v_ref_2786_);
v___x_2792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2792_, 0, v_ref_2786_);
lean_ctor_set(v___x_2792_, 1, v_a_2788_);
if (v_isShared_2791_ == 0)
{
lean_ctor_set_tag(v___x_2790_, 1);
lean_ctor_set(v___x_2790_, 0, v___x_2792_);
v___x_2794_ = v___x_2790_;
goto v_reusejp_2793_;
}
else
{
lean_object* v_reuseFailAlloc_2795_; 
v_reuseFailAlloc_2795_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2795_, 0, v___x_2792_);
v___x_2794_ = v_reuseFailAlloc_2795_;
goto v_reusejp_2793_;
}
v_reusejp_2793_:
{
return v___x_2794_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___redArg___boxed(lean_object* v_msg_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_, lean_object* v___y_2800_){
_start:
{
lean_object* v_res_2801_; 
v_res_2801_ = l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___redArg(v_msg_2797_, v___y_2798_, v___y_2799_);
lean_dec(v___y_2799_);
lean_dec_ref(v___y_2798_);
return v_res_2801_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__1(void){
_start:
{
lean_object* v___x_2803_; lean_object* v___x_2804_; 
v___x_2803_ = ((lean_object*)(l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__0));
v___x_2804_ = l_Lean_stringToMessageData(v___x_2803_);
return v___x_2804_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__3(void){
_start:
{
lean_object* v___x_2806_; lean_object* v___x_2807_; 
v___x_2806_ = ((lean_object*)(l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__2));
v___x_2807_ = l_Lean_stringToMessageData(v___x_2806_);
return v___x_2807_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(lean_object* v_declName_2808_, lean_object* v_a_2809_, lean_object* v_a_2810_){
_start:
{
lean_object* v___x_2812_; uint8_t v___x_2813_; lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; 
v___x_2812_ = lean_obj_once(&l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__1, &l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__1_once, _init_l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__1);
v___x_2813_ = 0;
v___x_2814_ = l_Lean_MessageData_ofConstName(v_declName_2808_, v___x_2813_);
v___x_2815_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2815_, 0, v___x_2812_);
lean_ctor_set(v___x_2815_, 1, v___x_2814_);
v___x_2816_ = lean_obj_once(&l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__3, &l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__3_once, _init_l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___closed__3);
v___x_2817_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2817_, 0, v___x_2815_);
lean_ctor_set(v___x_2817_, 1, v___x_2816_);
v___x_2818_ = l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___redArg(v___x_2817_, v_a_2809_, v_a_2810_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg___boxed(lean_object* v_declName_2819_, lean_object* v_a_2820_, lean_object* v_a_2821_, lean_object* v_a_2822_){
_start:
{
lean_object* v_res_2823_; 
v_res_2823_ = l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(v_declName_2819_, v_a_2820_, v_a_2821_);
lean_dec(v_a_2821_);
lean_dec_ref(v_a_2820_);
return v_res_2823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute(lean_object* v_00_u03b1_2824_, lean_object* v_declName_2825_, lean_object* v_a_2826_, lean_object* v_a_2827_){
_start:
{
lean_object* v___x_2829_; 
v___x_2829_ = l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___redArg(v_declName_2825_, v_a_2826_, v_a_2827_);
return v___x_2829_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute___boxed(lean_object* v_00_u03b1_2830_, lean_object* v_declName_2831_, lean_object* v_a_2832_, lean_object* v_a_2833_, lean_object* v_a_2834_){
_start:
{
lean_object* v_res_2835_; 
v_res_2835_ = l_Lean_Meta_Grind_throwNotMarkedWithGrindAttribute(v_00_u03b1_2830_, v_declName_2831_, v_a_2832_, v_a_2833_);
lean_dec(v_a_2833_);
lean_dec_ref(v_a_2832_);
return v_res_2835_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0(lean_object* v_00_u03b1_2836_, lean_object* v_msg_2837_, lean_object* v___y_2838_, lean_object* v___y_2839_){
_start:
{
lean_object* v___x_2841_; 
v___x_2841_ = l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___redArg(v_msg_2837_, v___y_2838_, v___y_2839_);
return v___x_2841_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0___boxed(lean_object* v_00_u03b1_2842_, lean_object* v_msg_2843_, lean_object* v___y_2844_, lean_object* v___y_2845_, lean_object* v___y_2846_){
_start:
{
lean_object* v_res_2847_; 
v_res_2847_ = l_Lean_throwError___at___00Lean_Meta_Grind_throwNotMarkedWithGrindAttribute_spec__0(v_00_u03b1_2842_, v_msg_2843_, v___y_2844_, v___y_2845_);
lean_dec(v___y_2845_);
lean_dec_ref(v___y_2844_);
return v_res_2847_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Theorems(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Extension(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_Grind_instInhabitedCasesTypes_default = _init_l_Lean_Meta_Grind_instInhabitedCasesTypes_default();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedCasesTypes_default);
l_Lean_Meta_Grind_instInhabitedCasesTypes = _init_l_Lean_Meta_Grind_instInhabitedCasesTypes();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedCasesTypes);
l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default = _init_l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedSymbolPriorities_default);
l_Lean_Meta_Grind_instInhabitedSymbolPriorities = _init_l_Lean_Meta_Grind_instInhabitedSymbolPriorities();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedSymbolPriorities);
l_Lean_Meta_Grind_instInhabitedCnstrRHS_default = _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS_default();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedCnstrRHS_default);
l_Lean_Meta_Grind_instInhabitedCnstrRHS = _init_l_Lean_Meta_Grind_instInhabitedCnstrRHS();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedCnstrRHS);
l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default = _init_l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint_default);
l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint = _init_l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedEMatchTheoremConstraint);
l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default = _init_l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedEMatchTheorem_default);
l_Lean_Meta_Grind_instInhabitedEMatchTheorem = _init_l_Lean_Meta_Grind_instInhabitedEMatchTheorem();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedEMatchTheorem);
l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default = _init_l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedInjectiveTheorem_default);
l_Lean_Meta_Grind_instInhabitedInjectiveTheorem = _init_l_Lean_Meta_Grind_instInhabitedInjectiveTheorem();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedInjectiveTheorem);
l_Lean_Meta_Grind_instInhabitedExtensionState_default = _init_l_Lean_Meta_Grind_instInhabitedExtensionState_default();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedExtensionState_default);
l_Lean_Meta_Grind_instInhabitedExtensionState = _init_l_Lean_Meta_Grind_instInhabitedExtensionState();
lean_mark_persistent(l_Lean_Meta_Grind_instInhabitedExtensionState);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Extension(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_Meta_Grind_mkExtension___auto__1 = _init_l_Lean_Meta_Grind_mkExtension___auto__1();
lean_mark_persistent(l_Lean_Meta_Grind_mkExtension___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Theorems(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Extension(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Theorems(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Extension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Extension(builtin);
}
#ifdef __cplusplus
}
#endif
