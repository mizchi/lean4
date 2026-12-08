// Lean compiler output
// Module: Lean.LocalContext
// Imports: public import Init.Data.Nat.Control public import Lean.Data.PersistentArray public import Lean.Expr import Init.Data.ToString.Macro import Init.Omega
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_PersistentArray_forM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_replaceFVarId(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_anyM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_fvarId_x21(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(lean_object*, lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
size_t lean_uint64_to_usize(uint64_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_set___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
uint8_t l_Lean_Name_isImplementationDetail(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_pop___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_findSomeM_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_isUnaryNode___redArg(lean_object*);
lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* lean_expr_abstract_range(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLambda(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t lean_expr_has_loose_bvar(lean_object*, lean_object*);
lean_object* lean_expr_lower_loose_bvars(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instBEqFVarId_beq___boxed(lean_object*, lean_object*);
lean_object* l_Lean_instHashableFVarId_hash___boxed(lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_Node_isEmpty___redArg(lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* lean_expr_abstract(lean_object*, lean_object*);
lean_object* l_Lean_mkForall(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkFVar(lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_sanitizeName(lean_object*, lean_object*);
uint8_t l_Lean_Name_hasMacroScopes(lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_foldRev___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_getSanitizeNames(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedLocalDeclKind_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedLocalDeclKind;
static const lean_string_object l_Lean_instReprLocalDeclKind_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.LocalDeclKind.default"};
static const lean_object* l_Lean_instReprLocalDeclKind_repr___closed__0 = (const lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprLocalDeclKind_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprLocalDeclKind_repr___closed__1 = (const lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__1_value;
static lean_once_cell_t l_Lean_instReprLocalDeclKind_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLocalDeclKind_repr___closed__2;
static lean_once_cell_t l_Lean_instReprLocalDeclKind_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLocalDeclKind_repr___closed__3;
static const lean_string_object l_Lean_instReprLocalDeclKind_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.LocalDeclKind.implDetail"};
static const lean_object* l_Lean_instReprLocalDeclKind_repr___closed__4 = (const lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprLocalDeclKind_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprLocalDeclKind_repr___closed__5 = (const lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__5_value;
static const lean_string_object l_Lean_instReprLocalDeclKind_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.LocalDeclKind.auxDecl"};
static const lean_object* l_Lean_instReprLocalDeclKind_repr___closed__6 = (const lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprLocalDeclKind_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__6_value)}};
static const lean_object* l_Lean_instReprLocalDeclKind_repr___closed__7 = (const lean_object*)&l_Lean_instReprLocalDeclKind_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_instReprLocalDeclKind_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLocalDeclKind_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprLocalDeclKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprLocalDeclKind_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLocalDeclKind___closed__0 = (const lean_object*)&l_Lean_instReprLocalDeclKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLocalDeclKind = (const lean_object*)&l_Lean_instReprLocalDeclKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_LocalDeclKind_ofNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_instDecidableEqLocalDeclKind(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instDecidableEqLocalDeclKind___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_instHashableLocalDeclKind_hash(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instHashableLocalDeclKind_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableLocalDeclKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableLocalDeclKind_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableLocalDeclKind___closed__0 = (const lean_object*)&l_Lean_instHashableLocalDeclKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableLocalDeclKind = (const lean_object*)&l_Lean_instHashableLocalDeclKind___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_LocalDeclKind_ofBinderName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ofBinderName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_cdecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_cdecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ldecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ldecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedLocalDecl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_instInhabitedLocalDecl_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedLocalDecl_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedLocalDecl_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedLocalDecl_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_instInhabitedLocalDecl_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedLocalDecl_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedLocalDecl_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedLocalDecl_default___closed__2;
static lean_once_cell_t l_Lean_instInhabitedLocalDecl_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedLocalDecl_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLocalDecl_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLocalDecl;
LEAN_EXPORT lean_object* lean_mk_local_decl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkLocalDeclEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_mk_let_decl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_local_decl_binder_info(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_binderInfoEx___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isLet(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isLet___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_index(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_index___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setIndex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_fvarId(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_fvarId___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_userName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_userName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_type(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_type___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setType(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_binderInfo(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_binderInfo___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_kind(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_kind___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isAuxDecl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isAuxDecl___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isImplementationDetail___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_LocalDecl_value_spec__0(lean_object*);
static const lean_string_object l_Lean_LocalDecl_value___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.LocalContext"};
static const lean_object* l_Lean_LocalDecl_value___closed__0 = (const lean_object*)&l_Lean_LocalDecl_value___closed__0_value;
static const lean_string_object l_Lean_LocalDecl_value___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.LocalDecl.value"};
static const lean_object* l_Lean_LocalDecl_value___closed__1 = (const lean_object*)&l_Lean_LocalDecl_value___closed__1_value;
static const lean_string_object l_Lean_LocalDecl_value___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "let declaration expected"};
static const lean_object* l_Lean_LocalDecl_value___closed__2 = (const lean_object*)&l_Lean_LocalDecl_value___closed__2_value;
static lean_once_cell_t l_Lean_LocalDecl_value___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_LocalDecl_value___closed__3;
static const lean_string_object l_Lean_LocalDecl_value___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "dependent let declaration expected"};
static const lean_object* l_Lean_LocalDecl_value___closed__4 = (const lean_object*)&l_Lean_LocalDecl_value___closed__4_value;
static lean_once_cell_t l_Lean_LocalDecl_value___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_LocalDecl_value___closed__5;
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_hasValue(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_hasValue___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setValue(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setNondep(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setNondep___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isNondep(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isNondep___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setUserName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_LocalDecl_setBinderInfo_spec__0(lean_object*);
static const lean_string_object l_Lean_LocalDecl_setBinderInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.LocalDecl.setBinderInfo"};
static const lean_object* l_Lean_LocalDecl_setBinderInfo___closed__0 = (const lean_object*)&l_Lean_LocalDecl_setBinderInfo___closed__0_value;
static const lean_string_object l_Lean_LocalDecl_setBinderInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "unexpected let declaration"};
static const lean_object* l_Lean_LocalDecl_setBinderInfo___closed__1 = (const lean_object*)&l_Lean_LocalDecl_setBinderInfo___closed__1_value;
static lean_once_cell_t l_Lean_LocalDecl_setBinderInfo___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_LocalDecl_setBinderInfo___closed__2;
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setBinderInfo(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setBinderInfo___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_toExpr(lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalDecl_hasExprMVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_hasExprMVar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setKind(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setKind___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedLocalContext_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedLocalContext_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedLocalContext_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedLocalContext_default___closed__1;
static lean_once_cell_t l_Lean_instInhabitedLocalContext_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedLocalContext_default___closed__2;
static lean_once_cell_t l_Lean_instInhabitedLocalContext_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedLocalContext_default___closed__3;
static lean_once_cell_t l_Lean_instInhabitedLocalContext_default___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedLocalContext_default___closed__4;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLocalContext_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLocalContext;
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_LocalContext_mkEmpty___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkEmpty___redArg();
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkEmpty___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkEmpty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_LocalContext_mkEmpty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_LocalContext_mkEmpty___closed__0;
LEAN_EXPORT lean_object* lean_mk_empty_local_ctx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_empty;
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLocalDecl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLocalDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_local_ctx_mk_local_decl(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_mkLocalDeclExported___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLetDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLetDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_local_ctx_mk_let_decl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_mkLetDeclExported___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkAuxDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_addDecl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_local_ctx_find(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFVar_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFVar_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_LocalContext_get_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.LocalContext.get!"};
static const lean_object* l_Lean_LocalContext_get_x21___closed__0 = (const lean_object*)&l_Lean_LocalContext_get_x21___closed__0_value;
static const lean_string_object l_Lean_LocalContext_get_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "unknown free variable"};
static const lean_object* l_Lean_LocalContext_get_x21___closed__1 = (const lean_object*)&l_Lean_LocalContext_get_x21___closed__1_value;
static lean_once_cell_t l_Lean_LocalContext_get_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_LocalContext_get_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_LocalContext_get_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVar_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVar_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_containsFVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_containsFVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__2___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_LocalContext_getFVarIds___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_LocalContext_getFVarIds___closed__0 = (const lean_object*)&l_Lean_LocalContext_getFVarIds___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVarIds(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVarIds___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_getFVars_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_getFVars_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVars(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVars___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_popTailNoneAux(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_erase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_erase___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_pop(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserName_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserName_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_LocalContext_getFromUserName_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Lean.LocalContext.getFromUserName!"};
static const lean_object* l_Lean_LocalContext_getFromUserName_x21___closed__0 = (const lean_object*)&l_Lean_LocalContext_getFromUserName_x21___closed__0_value;
static const lean_string_object l_Lean_LocalContext_getFromUserName_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unknown local declaration `"};
static const lean_object* l_Lean_LocalContext_getFromUserName_x21___closed__1 = (const lean_object*)&l_Lean_LocalContext_getFromUserName_x21___closed__1_value;
static const lean_string_object l_Lean_LocalContext_getFromUserName_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_LocalContext_getFromUserName_x21___closed__2 = (const lean_object*)&l_Lean_LocalContext_getFromUserName_x21___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFromUserName_x21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFromUserName_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_usesUserName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_usesUserName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_getUnusedNameAux(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_getUnusedNameAux___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getUnusedName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getUnusedName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_lastDecl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_lastDecl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_setUserName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_renameUserName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_renameUserName___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_LocalContext_modifyLocalDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqFVarId_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_modifyLocalDecl___closed__0 = (const lean_object*)&l_Lean_LocalContext_modifyLocalDecl___closed__0_value;
static const lean_closure_object l_Lean_LocalContext_modifyLocalDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableFVarId_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_modifyLocalDecl___closed__1 = (const lean_object*)&l_Lean_LocalContext_modifyLocalDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_LocalContext_modifyLocalDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_modifyLocalDecls(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_setKind(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_setKind___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_setBinderInfo(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_setBinderInfo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_setType(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_local_ctx_num_indices(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getAt_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getAt_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRevM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_LocalContext_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__0 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__0_value;
static const lean_closure_object l_Lean_LocalContext_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__1 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__1_value;
static const lean_closure_object l_Lean_LocalContext_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__2 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__2_value;
static const lean_closure_object l_Lean_LocalContext_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__3 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__3_value;
static const lean_closure_object l_Lean_LocalContext_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__4 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__4_value;
static const lean_closure_object l_Lean_LocalContext_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__5 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__5_value;
static const lean_closure_object l_Lean_LocalContext_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__6 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Lean_LocalContext_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__0_value),((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__1_value)}};
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__7 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__7_value;
static const lean_ctor_object l_Lean_LocalContext_foldl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__7_value),((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__2_value),((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__3_value),((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__4_value),((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__5_value)}};
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__8 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__8_value;
static const lean_ctor_object l_Lean_LocalContext_foldl___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__8_value),((lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__6_value)}};
static const lean_object* l_Lean_LocalContext_foldl___redArg___closed__9 = (const lean_object*)&l_Lean_LocalContext_foldl___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_size(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_size___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDecl_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDecl_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDecl_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRev_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRev_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_LocalContext_isSubPrefixOfAux_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_LocalContext_isSubPrefixOfAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_isSubPrefixOfAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_isSubPrefixOfAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_isSubPrefixOf(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_isSubPrefixOf___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_LocalContext_mkBinding___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.LocalContext.mkBinding"};
static const lean_object* l_Lean_LocalContext_mkBinding___lam__0___closed__0 = (const lean_object*)&l_Lean_LocalContext_mkBinding___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_LocalContext_mkBinding___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_LocalContext_mkBinding___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding(uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLambda(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLambda___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkForall(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkForall___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_anyM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_anyM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_anyM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_any___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_any___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_any(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_any___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_all___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_all___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_LocalContext_all(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_all___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_sanitizeNames(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_getRoundtrippingUserName_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___usize(size_t, size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_sortFVarsByContextOrder(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_sortFVarsByContextOrder___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_LocalContext_findFromUserNames___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_LocalContext_findFromUserNames___redArg___closed__0 = (const lean_object*)&l_Lean_LocalContext_findFromUserNames___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadLCtxOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadLCtxOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_getLocalHyps___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_getLocalHyps___redArg___closed__0 = (const lean_object*)&l_Lean_getLocalHyps___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getLocalHyps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_replaceFVarId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDecl_replaceFVarId___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_replaceFVarId___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_replaceFVarId___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalContext_replaceFVarId(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_LocalDeclKind_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_LocalDeclKind_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_LocalDeclKind_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim___redArg(lean_object* v_default_22_){
_start:
{
lean_inc(v_default_22_);
return v_default_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim___redArg___boxed(lean_object* v_default_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_LocalDeclKind_default_elim___redArg(v_default_23_);
lean_dec(v_default_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_default_28_){
_start:
{
lean_inc(v_default_28_);
return v_default_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_default_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_default_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_LocalDeclKind_default_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_default_32_);
lean_dec(v_default_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim___redArg(lean_object* v_implDetail_35_){
_start:
{
lean_inc(v_implDetail_35_);
return v_implDetail_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim___redArg___boxed(lean_object* v_implDetail_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_LocalDeclKind_implDetail_elim___redArg(v_implDetail_36_);
lean_dec(v_implDetail_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_implDetail_41_){
_start:
{
lean_inc(v_implDetail_41_);
return v_implDetail_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_implDetail_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_implDetail_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_LocalDeclKind_implDetail_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_implDetail_45_);
lean_dec(v_implDetail_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim___redArg(lean_object* v_auxDecl_48_){
_start:
{
lean_inc(v_auxDecl_48_);
return v_auxDecl_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim___redArg___boxed(lean_object* v_auxDecl_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_LocalDeclKind_auxDecl_elim___redArg(v_auxDecl_49_);
lean_dec(v_auxDecl_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_auxDecl_54_){
_start:
{
lean_inc(v_auxDecl_54_);
return v_auxDecl_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_auxDecl_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_auxDecl_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_LocalDeclKind_auxDecl_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_auxDecl_58_);
lean_dec(v_auxDecl_58_);
return v_res_60_;
}
}
static uint8_t _init_l_Lean_instInhabitedLocalDeclKind_default(void){
_start:
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
static uint8_t _init_l_Lean_instInhabitedLocalDeclKind(void){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
}
static lean_object* _init_l_Lean_instReprLocalDeclKind_repr___closed__2(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(2u);
v___x_67_ = lean_nat_to_int(v___x_66_);
return v___x_67_;
}
}
static lean_object* _init_l_Lean_instReprLocalDeclKind_repr___closed__3(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_68_ = lean_unsigned_to_nat(1u);
v___x_69_ = lean_nat_to_int(v___x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLocalDeclKind_repr(uint8_t v_x_76_, lean_object* v_prec_77_){
_start:
{
switch(v_x_76_)
{
case 0:
{
lean_object* v___y_79_; lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_85_ = lean_unsigned_to_nat(1024u);
v___x_86_ = lean_nat_dec_le(v___x_85_, v_prec_77_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; 
v___x_87_ = lean_obj_once(&l_Lean_instReprLocalDeclKind_repr___closed__2, &l_Lean_instReprLocalDeclKind_repr___closed__2_once, _init_l_Lean_instReprLocalDeclKind_repr___closed__2);
v___y_79_ = v___x_87_;
goto v___jp_78_;
}
else
{
lean_object* v___x_88_; 
v___x_88_ = lean_obj_once(&l_Lean_instReprLocalDeclKind_repr___closed__3, &l_Lean_instReprLocalDeclKind_repr___closed__3_once, _init_l_Lean_instReprLocalDeclKind_repr___closed__3);
v___y_79_ = v___x_88_;
goto v___jp_78_;
}
v___jp_78_:
{
lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_80_ = ((lean_object*)(l_Lean_instReprLocalDeclKind_repr___closed__1));
lean_inc(v___y_79_);
v___x_81_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_81_, 0, v___y_79_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = 0;
v___x_83_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_83_, 0, v___x_81_);
lean_ctor_set_uint8(v___x_83_, sizeof(void*)*1, v___x_82_);
v___x_84_ = l_Repr_addAppParen(v___x_83_, v_prec_77_);
return v___x_84_;
}
}
case 1:
{
lean_object* v___y_90_; lean_object* v___x_96_; uint8_t v___x_97_; 
v___x_96_ = lean_unsigned_to_nat(1024u);
v___x_97_ = lean_nat_dec_le(v___x_96_, v_prec_77_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; 
v___x_98_ = lean_obj_once(&l_Lean_instReprLocalDeclKind_repr___closed__2, &l_Lean_instReprLocalDeclKind_repr___closed__2_once, _init_l_Lean_instReprLocalDeclKind_repr___closed__2);
v___y_90_ = v___x_98_;
goto v___jp_89_;
}
else
{
lean_object* v___x_99_; 
v___x_99_ = lean_obj_once(&l_Lean_instReprLocalDeclKind_repr___closed__3, &l_Lean_instReprLocalDeclKind_repr___closed__3_once, _init_l_Lean_instReprLocalDeclKind_repr___closed__3);
v___y_90_ = v___x_99_;
goto v___jp_89_;
}
v___jp_89_:
{
lean_object* v___x_91_; lean_object* v___x_92_; uint8_t v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_91_ = ((lean_object*)(l_Lean_instReprLocalDeclKind_repr___closed__5));
lean_inc(v___y_90_);
v___x_92_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_92_, 0, v___y_90_);
lean_ctor_set(v___x_92_, 1, v___x_91_);
v___x_93_ = 0;
v___x_94_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_94_, 0, v___x_92_);
lean_ctor_set_uint8(v___x_94_, sizeof(void*)*1, v___x_93_);
v___x_95_ = l_Repr_addAppParen(v___x_94_, v_prec_77_);
return v___x_95_;
}
}
default: 
{
lean_object* v___y_101_; lean_object* v___x_107_; uint8_t v___x_108_; 
v___x_107_ = lean_unsigned_to_nat(1024u);
v___x_108_ = lean_nat_dec_le(v___x_107_, v_prec_77_);
if (v___x_108_ == 0)
{
lean_object* v___x_109_; 
v___x_109_ = lean_obj_once(&l_Lean_instReprLocalDeclKind_repr___closed__2, &l_Lean_instReprLocalDeclKind_repr___closed__2_once, _init_l_Lean_instReprLocalDeclKind_repr___closed__2);
v___y_101_ = v___x_109_;
goto v___jp_100_;
}
else
{
lean_object* v___x_110_; 
v___x_110_ = lean_obj_once(&l_Lean_instReprLocalDeclKind_repr___closed__3, &l_Lean_instReprLocalDeclKind_repr___closed__3_once, _init_l_Lean_instReprLocalDeclKind_repr___closed__3);
v___y_101_ = v___x_110_;
goto v___jp_100_;
}
v___jp_100_:
{
lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_102_ = ((lean_object*)(l_Lean_instReprLocalDeclKind_repr___closed__7));
lean_inc(v___y_101_);
v___x_103_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_103_, 0, v___y_101_);
lean_ctor_set(v___x_103_, 1, v___x_102_);
v___x_104_ = 0;
v___x_105_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_105_, 0, v___x_103_);
lean_ctor_set_uint8(v___x_105_, sizeof(void*)*1, v___x_104_);
v___x_106_ = l_Repr_addAppParen(v___x_105_, v_prec_77_);
return v___x_106_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLocalDeclKind_repr___boxed(lean_object* v_x_111_, lean_object* v_prec_112_){
_start:
{
uint8_t v_x_171__boxed_113_; lean_object* v_res_114_; 
v_x_171__boxed_113_ = lean_unbox(v_x_111_);
v_res_114_ = l_Lean_instReprLocalDeclKind_repr(v_x_171__boxed_113_, v_prec_112_);
lean_dec(v_prec_112_);
return v_res_114_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDeclKind_ofNat(lean_object* v_n_117_){
_start:
{
lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_unsigned_to_nat(0u);
v___x_119_ = lean_nat_dec_le(v_n_117_, v___x_118_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; uint8_t v___x_121_; 
v___x_120_ = lean_unsigned_to_nat(1u);
v___x_121_ = lean_nat_dec_le(v_n_117_, v___x_120_);
if (v___x_121_ == 0)
{
uint8_t v___x_122_; 
v___x_122_ = 2;
return v___x_122_;
}
else
{
uint8_t v___x_123_; 
v___x_123_ = 1;
return v___x_123_;
}
}
else
{
uint8_t v___x_124_; 
v___x_124_ = 0;
return v___x_124_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ofNat___boxed(lean_object* v_n_125_){
_start:
{
uint8_t v_res_126_; lean_object* v_r_127_; 
v_res_126_ = l_Lean_LocalDeclKind_ofNat(v_n_125_);
lean_dec(v_n_125_);
v_r_127_ = lean_box(v_res_126_);
return v_r_127_;
}
}
LEAN_EXPORT uint8_t l_Lean_instDecidableEqLocalDeclKind(uint8_t v_x_128_, uint8_t v_y_129_){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_130_ = lean_box(v_x_128_);
v___x_131_ = lean_obj_tag_nat(v___x_130_);
lean_dec(v___x_130_);
v___x_132_ = lean_box(v_y_129_);
v___x_133_ = lean_obj_tag_nat(v___x_132_);
lean_dec(v___x_132_);
v___x_134_ = lean_nat_dec_eq(v___x_131_, v___x_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_instDecidableEqLocalDeclKind___boxed(lean_object* v_x_135_, lean_object* v_y_136_){
_start:
{
uint8_t v_x_23__boxed_137_; uint8_t v_y_24__boxed_138_; uint8_t v_res_139_; lean_object* v_r_140_; 
v_x_23__boxed_137_ = lean_unbox(v_x_135_);
v_y_24__boxed_138_ = lean_unbox(v_y_136_);
v_res_139_ = l_Lean_instDecidableEqLocalDeclKind(v_x_23__boxed_137_, v_y_24__boxed_138_);
v_r_140_ = lean_box(v_res_139_);
return v_r_140_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableLocalDeclKind_hash(uint8_t v_x_141_){
_start:
{
switch(v_x_141_)
{
case 0:
{
uint64_t v___x_142_; 
v___x_142_ = 0ULL;
return v___x_142_;
}
case 1:
{
uint64_t v___x_143_; 
v___x_143_ = 1ULL;
return v___x_143_;
}
default: 
{
uint64_t v___x_144_; 
v___x_144_ = 2ULL;
return v___x_144_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableLocalDeclKind_hash___boxed(lean_object* v_x_145_){
_start:
{
uint8_t v_x_40__boxed_146_; uint64_t v_res_147_; lean_object* v_r_148_; 
v_x_40__boxed_146_ = lean_unbox(v_x_145_);
v_res_147_ = l_Lean_instHashableLocalDeclKind_hash(v_x_40__boxed_146_);
v_r_148_ = lean_box_uint64(v_res_147_);
return v_r_148_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDeclKind_ofBinderName(lean_object* v_binderName_151_){
_start:
{
uint8_t v___x_152_; 
v___x_152_ = l_Lean_Name_isImplementationDetail(v_binderName_151_);
if (v___x_152_ == 0)
{
uint8_t v___x_153_; 
v___x_153_ = 0;
return v___x_153_;
}
else
{
uint8_t v___x_154_; 
v___x_154_ = 1;
return v___x_154_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDeclKind_ofBinderName___boxed(lean_object* v_binderName_155_){
_start:
{
uint8_t v_res_156_; lean_object* v_r_157_; 
v_res_156_ = l_Lean_LocalDeclKind_ofBinderName(v_binderName_155_);
lean_dec(v_binderName_155_);
v_r_157_ = lean_box(v_res_156_);
return v_r_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorIdx___impl(lean_object* v_x_158_){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = lean_obj_tag_nat(v_x_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorIdx___impl___boxed(lean_object* v_x_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_Lean_LocalDecl_ctorIdx___impl(v_x_160_);
lean_dec_ref(v_x_160_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorElim___redArg(lean_object* v_t_162_, lean_object* v_k_163_){
_start:
{
if (lean_obj_tag(v_t_162_) == 0)
{
lean_object* v_index_164_; lean_object* v_fvarId_165_; lean_object* v_userName_166_; lean_object* v_type_167_; uint8_t v_bi_168_; uint8_t v_kind_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v_index_164_ = lean_ctor_get(v_t_162_, 0);
lean_inc(v_index_164_);
v_fvarId_165_ = lean_ctor_get(v_t_162_, 1);
lean_inc(v_fvarId_165_);
v_userName_166_ = lean_ctor_get(v_t_162_, 2);
lean_inc(v_userName_166_);
v_type_167_ = lean_ctor_get(v_t_162_, 3);
lean_inc_ref(v_type_167_);
v_bi_168_ = lean_ctor_get_uint8(v_t_162_, sizeof(void*)*4);
v_kind_169_ = lean_ctor_get_uint8(v_t_162_, sizeof(void*)*4 + 1);
lean_dec_ref_known(v_t_162_, 4);
v___x_170_ = lean_box(v_bi_168_);
v___x_171_ = lean_box(v_kind_169_);
v___x_172_ = lean_apply_6(v_k_163_, v_index_164_, v_fvarId_165_, v_userName_166_, v_type_167_, v___x_170_, v___x_171_);
return v___x_172_;
}
else
{
lean_object* v_index_173_; lean_object* v_fvarId_174_; lean_object* v_userName_175_; lean_object* v_type_176_; lean_object* v_value_177_; uint8_t v_nondep_178_; uint8_t v_kind_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v_index_173_ = lean_ctor_get(v_t_162_, 0);
lean_inc(v_index_173_);
v_fvarId_174_ = lean_ctor_get(v_t_162_, 1);
lean_inc(v_fvarId_174_);
v_userName_175_ = lean_ctor_get(v_t_162_, 2);
lean_inc(v_userName_175_);
v_type_176_ = lean_ctor_get(v_t_162_, 3);
lean_inc_ref(v_type_176_);
v_value_177_ = lean_ctor_get(v_t_162_, 4);
lean_inc_ref(v_value_177_);
v_nondep_178_ = lean_ctor_get_uint8(v_t_162_, sizeof(void*)*5);
v_kind_179_ = lean_ctor_get_uint8(v_t_162_, sizeof(void*)*5 + 1);
lean_dec_ref_known(v_t_162_, 5);
v___x_180_ = lean_box(v_nondep_178_);
v___x_181_ = lean_box(v_kind_179_);
v___x_182_ = lean_apply_7(v_k_163_, v_index_173_, v_fvarId_174_, v_userName_175_, v_type_176_, v_value_177_, v___x_180_, v___x_181_);
return v___x_182_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorElim(lean_object* v_motive_183_, lean_object* v_ctorIdx_184_, lean_object* v_t_185_, lean_object* v_h_186_, lean_object* v_k_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l_Lean_LocalDecl_ctorElim___redArg(v_t_185_, v_k_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ctorElim___boxed(lean_object* v_motive_189_, lean_object* v_ctorIdx_190_, lean_object* v_t_191_, lean_object* v_h_192_, lean_object* v_k_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = l_Lean_LocalDecl_ctorElim(v_motive_189_, v_ctorIdx_190_, v_t_191_, v_h_192_, v_k_193_);
lean_dec(v_ctorIdx_190_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_cdecl_elim___redArg(lean_object* v_t_195_, lean_object* v_cdecl_196_){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = l_Lean_LocalDecl_ctorElim___redArg(v_t_195_, v_cdecl_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_cdecl_elim(lean_object* v_motive_198_, lean_object* v_t_199_, lean_object* v_h_200_, lean_object* v_cdecl_201_){
_start:
{
lean_object* v___x_202_; 
v___x_202_ = l_Lean_LocalDecl_ctorElim___redArg(v_t_199_, v_cdecl_201_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ldecl_elim___redArg(lean_object* v_t_203_, lean_object* v_ldecl_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Lean_LocalDecl_ctorElim___redArg(v_t_203_, v_ldecl_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_ldecl_elim(lean_object* v_motive_206_, lean_object* v_t_207_, lean_object* v_h_208_, lean_object* v_ldecl_209_){
_start:
{
lean_object* v___x_210_; 
v___x_210_ = l_Lean_LocalDecl_ctorElim___redArg(v_t_207_, v_ldecl_209_);
return v___x_210_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalDecl_default___closed__2(void){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_214_ = lean_box(0);
v___x_215_ = ((lean_object*)(l_Lean_instInhabitedLocalDecl_default___closed__1));
v___x_216_ = l_Lean_Expr_const___override(v___x_215_, v___x_214_);
return v___x_216_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalDecl_default___closed__3(void){
_start:
{
uint8_t v___x_217_; uint8_t v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_217_ = 0;
v___x_218_ = 0;
v___x_219_ = lean_obj_once(&l_Lean_instInhabitedLocalDecl_default___closed__2, &l_Lean_instInhabitedLocalDecl_default___closed__2_once, _init_l_Lean_instInhabitedLocalDecl_default___closed__2);
v___x_220_ = lean_box(0);
v___x_221_ = lean_unsigned_to_nat(0u);
v___x_222_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_222_, 0, v___x_221_);
lean_ctor_set(v___x_222_, 1, v___x_220_);
lean_ctor_set(v___x_222_, 2, v___x_220_);
lean_ctor_set(v___x_222_, 3, v___x_219_);
lean_ctor_set_uint8(v___x_222_, sizeof(void*)*4, v___x_218_);
lean_ctor_set_uint8(v___x_222_, sizeof(void*)*4 + 1, v___x_217_);
return v___x_222_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalDecl_default(void){
_start:
{
lean_object* v___x_223_; 
v___x_223_ = lean_obj_once(&l_Lean_instInhabitedLocalDecl_default___closed__3, &l_Lean_instInhabitedLocalDecl_default___closed__3_once, _init_l_Lean_instInhabitedLocalDecl_default___closed__3);
return v___x_223_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalDecl(void){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = l_Lean_instInhabitedLocalDecl_default;
return v___x_224_;
}
}
LEAN_EXPORT lean_object* lean_mk_local_decl(lean_object* v_index_225_, lean_object* v_fvarId_226_, lean_object* v_userName_227_, lean_object* v_type_228_, uint8_t v_bi_229_){
_start:
{
uint8_t v___x_230_; lean_object* v___x_231_; 
v___x_230_ = 0;
v___x_231_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_231_, 0, v_index_225_);
lean_ctor_set(v___x_231_, 1, v_fvarId_226_);
lean_ctor_set(v___x_231_, 2, v_userName_227_);
lean_ctor_set(v___x_231_, 3, v_type_228_);
lean_ctor_set_uint8(v___x_231_, sizeof(void*)*4, v_bi_229_);
lean_ctor_set_uint8(v___x_231_, sizeof(void*)*4 + 1, v___x_230_);
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkLocalDeclEx___boxed(lean_object* v_index_232_, lean_object* v_fvarId_233_, lean_object* v_userName_234_, lean_object* v_type_235_, lean_object* v_bi_236_){
_start:
{
uint8_t v_bi_boxed_237_; lean_object* v_res_238_; 
v_bi_boxed_237_ = lean_unbox(v_bi_236_);
v_res_238_ = lean_mk_local_decl(v_index_232_, v_fvarId_233_, v_userName_234_, v_type_235_, v_bi_boxed_237_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* lean_mk_let_decl(lean_object* v_index_239_, lean_object* v_fvarId_240_, lean_object* v_userName_241_, lean_object* v_type_242_, lean_object* v_val_243_){
_start:
{
uint8_t v___x_244_; uint8_t v___x_245_; lean_object* v___x_246_; 
v___x_244_ = 0;
v___x_245_ = 0;
v___x_246_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v___x_246_, 0, v_index_239_);
lean_ctor_set(v___x_246_, 1, v_fvarId_240_);
lean_ctor_set(v___x_246_, 2, v_userName_241_);
lean_ctor_set(v___x_246_, 3, v_type_242_);
lean_ctor_set(v___x_246_, 4, v_val_243_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*5, v___x_244_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*5 + 1, v___x_245_);
return v___x_246_;
}
}
LEAN_EXPORT uint8_t lean_local_decl_binder_info(lean_object* v_x_247_){
_start:
{
if (lean_obj_tag(v_x_247_) == 0)
{
uint8_t v_bi_248_; 
v_bi_248_ = lean_ctor_get_uint8(v_x_247_, sizeof(void*)*4);
lean_dec_ref_known(v_x_247_, 4);
return v_bi_248_;
}
else
{
uint8_t v___x_249_; 
lean_dec_ref(v_x_247_);
v___x_249_ = 0;
return v___x_249_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_binderInfoEx___boxed(lean_object* v_x_250_){
_start:
{
uint8_t v_res_251_; lean_object* v_r_252_; 
v_res_251_ = lean_local_decl_binder_info(v_x_250_);
v_r_252_ = lean_box(v_res_251_);
return v_r_252_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isLet(lean_object* v_x_253_, uint8_t v_x_254_){
_start:
{
if (lean_obj_tag(v_x_253_) == 0)
{
uint8_t v___x_255_; 
v___x_255_ = 0;
return v___x_255_;
}
else
{
uint8_t v_nondep_256_; 
v_nondep_256_ = lean_ctor_get_uint8(v_x_253_, sizeof(void*)*5);
if (v_nondep_256_ == 0)
{
uint8_t v___x_257_; 
v___x_257_ = 1;
return v___x_257_;
}
else
{
return v_x_254_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isLet___boxed(lean_object* v_x_258_, lean_object* v_x_259_){
_start:
{
uint8_t v_x_53__boxed_260_; uint8_t v_res_261_; lean_object* v_r_262_; 
v_x_53__boxed_260_ = lean_unbox(v_x_259_);
v_res_261_ = l_Lean_LocalDecl_isLet(v_x_258_, v_x_53__boxed_260_);
lean_dec_ref(v_x_258_);
v_r_262_ = lean_box(v_res_261_);
return v_r_262_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_index(lean_object* v_x_263_){
_start:
{
lean_object* v_index_264_; 
v_index_264_ = lean_ctor_get(v_x_263_, 0);
lean_inc(v_index_264_);
return v_index_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_index___boxed(lean_object* v_x_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = l_Lean_LocalDecl_index(v_x_265_);
lean_dec_ref(v_x_265_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setIndex(lean_object* v_x_267_, lean_object* v_x_268_){
_start:
{
if (lean_obj_tag(v_x_267_) == 0)
{
lean_object* v_fvarId_269_; lean_object* v_userName_270_; lean_object* v_type_271_; uint8_t v_bi_272_; uint8_t v_kind_273_; lean_object* v___x_275_; uint8_t v_isShared_276_; uint8_t v_isSharedCheck_280_; 
v_fvarId_269_ = lean_ctor_get(v_x_267_, 1);
v_userName_270_ = lean_ctor_get(v_x_267_, 2);
v_type_271_ = lean_ctor_get(v_x_267_, 3);
v_bi_272_ = lean_ctor_get_uint8(v_x_267_, sizeof(void*)*4);
v_kind_273_ = lean_ctor_get_uint8(v_x_267_, sizeof(void*)*4 + 1);
v_isSharedCheck_280_ = !lean_is_exclusive(v_x_267_);
if (v_isSharedCheck_280_ == 0)
{
lean_object* v_unused_281_; 
v_unused_281_ = lean_ctor_get(v_x_267_, 0);
lean_dec(v_unused_281_);
v___x_275_ = v_x_267_;
v_isShared_276_ = v_isSharedCheck_280_;
goto v_resetjp_274_;
}
else
{
lean_inc(v_type_271_);
lean_inc(v_userName_270_);
lean_inc(v_fvarId_269_);
lean_dec(v_x_267_);
v___x_275_ = lean_box(0);
v_isShared_276_ = v_isSharedCheck_280_;
goto v_resetjp_274_;
}
v_resetjp_274_:
{
lean_object* v___x_278_; 
if (v_isShared_276_ == 0)
{
lean_ctor_set(v___x_275_, 0, v_x_268_);
v___x_278_ = v___x_275_;
goto v_reusejp_277_;
}
else
{
lean_object* v_reuseFailAlloc_279_; 
v_reuseFailAlloc_279_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_279_, 0, v_x_268_);
lean_ctor_set(v_reuseFailAlloc_279_, 1, v_fvarId_269_);
lean_ctor_set(v_reuseFailAlloc_279_, 2, v_userName_270_);
lean_ctor_set(v_reuseFailAlloc_279_, 3, v_type_271_);
lean_ctor_set_uint8(v_reuseFailAlloc_279_, sizeof(void*)*4, v_bi_272_);
lean_ctor_set_uint8(v_reuseFailAlloc_279_, sizeof(void*)*4 + 1, v_kind_273_);
v___x_278_ = v_reuseFailAlloc_279_;
goto v_reusejp_277_;
}
v_reusejp_277_:
{
return v___x_278_;
}
}
}
else
{
lean_object* v_fvarId_282_; lean_object* v_userName_283_; lean_object* v_type_284_; lean_object* v_value_285_; uint8_t v_nondep_286_; uint8_t v_kind_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_294_; 
v_fvarId_282_ = lean_ctor_get(v_x_267_, 1);
v_userName_283_ = lean_ctor_get(v_x_267_, 2);
v_type_284_ = lean_ctor_get(v_x_267_, 3);
v_value_285_ = lean_ctor_get(v_x_267_, 4);
v_nondep_286_ = lean_ctor_get_uint8(v_x_267_, sizeof(void*)*5);
v_kind_287_ = lean_ctor_get_uint8(v_x_267_, sizeof(void*)*5 + 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v_x_267_);
if (v_isSharedCheck_294_ == 0)
{
lean_object* v_unused_295_; 
v_unused_295_ = lean_ctor_get(v_x_267_, 0);
lean_dec(v_unused_295_);
v___x_289_ = v_x_267_;
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_value_285_);
lean_inc(v_type_284_);
lean_inc(v_userName_283_);
lean_inc(v_fvarId_282_);
lean_dec(v_x_267_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_294_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_292_; 
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 0, v_x_268_);
v___x_292_ = v___x_289_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_293_; 
v_reuseFailAlloc_293_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_293_, 0, v_x_268_);
lean_ctor_set(v_reuseFailAlloc_293_, 1, v_fvarId_282_);
lean_ctor_set(v_reuseFailAlloc_293_, 2, v_userName_283_);
lean_ctor_set(v_reuseFailAlloc_293_, 3, v_type_284_);
lean_ctor_set(v_reuseFailAlloc_293_, 4, v_value_285_);
lean_ctor_set_uint8(v_reuseFailAlloc_293_, sizeof(void*)*5, v_nondep_286_);
lean_ctor_set_uint8(v_reuseFailAlloc_293_, sizeof(void*)*5 + 1, v_kind_287_);
v___x_292_ = v_reuseFailAlloc_293_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
return v___x_292_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_fvarId(lean_object* v_x_296_){
_start:
{
lean_object* v_fvarId_297_; 
v_fvarId_297_ = lean_ctor_get(v_x_296_, 1);
lean_inc(v_fvarId_297_);
return v_fvarId_297_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_fvarId___boxed(lean_object* v_x_298_){
_start:
{
lean_object* v_res_299_; 
v_res_299_ = l_Lean_LocalDecl_fvarId(v_x_298_);
lean_dec_ref(v_x_298_);
return v_res_299_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_userName(lean_object* v_x_300_){
_start:
{
lean_object* v_userName_301_; 
v_userName_301_ = lean_ctor_get(v_x_300_, 2);
lean_inc(v_userName_301_);
return v_userName_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_userName___boxed(lean_object* v_x_302_){
_start:
{
lean_object* v_res_303_; 
v_res_303_ = l_Lean_LocalDecl_userName(v_x_302_);
lean_dec_ref(v_x_302_);
return v_res_303_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_type(lean_object* v_x_304_){
_start:
{
lean_object* v_type_305_; 
v_type_305_ = lean_ctor_get(v_x_304_, 3);
lean_inc_ref(v_type_305_);
return v_type_305_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_type___boxed(lean_object* v_x_306_){
_start:
{
lean_object* v_res_307_; 
v_res_307_ = l_Lean_LocalDecl_type(v_x_306_);
lean_dec_ref(v_x_306_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setType(lean_object* v_x_308_, lean_object* v_x_309_){
_start:
{
if (lean_obj_tag(v_x_308_) == 0)
{
lean_object* v_index_310_; lean_object* v_fvarId_311_; lean_object* v_userName_312_; uint8_t v_bi_313_; uint8_t v_kind_314_; lean_object* v___x_316_; uint8_t v_isShared_317_; uint8_t v_isSharedCheck_321_; 
v_index_310_ = lean_ctor_get(v_x_308_, 0);
v_fvarId_311_ = lean_ctor_get(v_x_308_, 1);
v_userName_312_ = lean_ctor_get(v_x_308_, 2);
v_bi_313_ = lean_ctor_get_uint8(v_x_308_, sizeof(void*)*4);
v_kind_314_ = lean_ctor_get_uint8(v_x_308_, sizeof(void*)*4 + 1);
v_isSharedCheck_321_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_321_ == 0)
{
lean_object* v_unused_322_; 
v_unused_322_ = lean_ctor_get(v_x_308_, 3);
lean_dec(v_unused_322_);
v___x_316_ = v_x_308_;
v_isShared_317_ = v_isSharedCheck_321_;
goto v_resetjp_315_;
}
else
{
lean_inc(v_userName_312_);
lean_inc(v_fvarId_311_);
lean_inc(v_index_310_);
lean_dec(v_x_308_);
v___x_316_ = lean_box(0);
v_isShared_317_ = v_isSharedCheck_321_;
goto v_resetjp_315_;
}
v_resetjp_315_:
{
lean_object* v___x_319_; 
if (v_isShared_317_ == 0)
{
lean_ctor_set(v___x_316_, 3, v_x_309_);
v___x_319_ = v___x_316_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_320_; 
v_reuseFailAlloc_320_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_320_, 0, v_index_310_);
lean_ctor_set(v_reuseFailAlloc_320_, 1, v_fvarId_311_);
lean_ctor_set(v_reuseFailAlloc_320_, 2, v_userName_312_);
lean_ctor_set(v_reuseFailAlloc_320_, 3, v_x_309_);
lean_ctor_set_uint8(v_reuseFailAlloc_320_, sizeof(void*)*4, v_bi_313_);
lean_ctor_set_uint8(v_reuseFailAlloc_320_, sizeof(void*)*4 + 1, v_kind_314_);
v___x_319_ = v_reuseFailAlloc_320_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
return v___x_319_;
}
}
}
else
{
lean_object* v_index_323_; lean_object* v_fvarId_324_; lean_object* v_userName_325_; lean_object* v_value_326_; uint8_t v_nondep_327_; uint8_t v_kind_328_; lean_object* v___x_330_; uint8_t v_isShared_331_; uint8_t v_isSharedCheck_335_; 
v_index_323_ = lean_ctor_get(v_x_308_, 0);
v_fvarId_324_ = lean_ctor_get(v_x_308_, 1);
v_userName_325_ = lean_ctor_get(v_x_308_, 2);
v_value_326_ = lean_ctor_get(v_x_308_, 4);
v_nondep_327_ = lean_ctor_get_uint8(v_x_308_, sizeof(void*)*5);
v_kind_328_ = lean_ctor_get_uint8(v_x_308_, sizeof(void*)*5 + 1);
v_isSharedCheck_335_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_335_ == 0)
{
lean_object* v_unused_336_; 
v_unused_336_ = lean_ctor_get(v_x_308_, 3);
lean_dec(v_unused_336_);
v___x_330_ = v_x_308_;
v_isShared_331_ = v_isSharedCheck_335_;
goto v_resetjp_329_;
}
else
{
lean_inc(v_value_326_);
lean_inc(v_userName_325_);
lean_inc(v_fvarId_324_);
lean_inc(v_index_323_);
lean_dec(v_x_308_);
v___x_330_ = lean_box(0);
v_isShared_331_ = v_isSharedCheck_335_;
goto v_resetjp_329_;
}
v_resetjp_329_:
{
lean_object* v___x_333_; 
if (v_isShared_331_ == 0)
{
lean_ctor_set(v___x_330_, 3, v_x_309_);
v___x_333_ = v___x_330_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v_index_323_);
lean_ctor_set(v_reuseFailAlloc_334_, 1, v_fvarId_324_);
lean_ctor_set(v_reuseFailAlloc_334_, 2, v_userName_325_);
lean_ctor_set(v_reuseFailAlloc_334_, 3, v_x_309_);
lean_ctor_set(v_reuseFailAlloc_334_, 4, v_value_326_);
lean_ctor_set_uint8(v_reuseFailAlloc_334_, sizeof(void*)*5, v_nondep_327_);
lean_ctor_set_uint8(v_reuseFailAlloc_334_, sizeof(void*)*5 + 1, v_kind_328_);
v___x_333_ = v_reuseFailAlloc_334_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
return v___x_333_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_binderInfo(lean_object* v_x_337_){
_start:
{
if (lean_obj_tag(v_x_337_) == 0)
{
uint8_t v_bi_338_; 
v_bi_338_ = lean_ctor_get_uint8(v_x_337_, sizeof(void*)*4);
return v_bi_338_;
}
else
{
uint8_t v___x_339_; 
v___x_339_ = 0;
return v___x_339_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_binderInfo___boxed(lean_object* v_x_340_){
_start:
{
uint8_t v_res_341_; lean_object* v_r_342_; 
v_res_341_ = l_Lean_LocalDecl_binderInfo(v_x_340_);
lean_dec_ref(v_x_340_);
v_r_342_ = lean_box(v_res_341_);
return v_r_342_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_kind(lean_object* v_x_343_){
_start:
{
if (lean_obj_tag(v_x_343_) == 0)
{
uint8_t v_kind_344_; 
v_kind_344_ = lean_ctor_get_uint8(v_x_343_, sizeof(void*)*4 + 1);
return v_kind_344_;
}
else
{
uint8_t v_kind_345_; 
v_kind_345_ = lean_ctor_get_uint8(v_x_343_, sizeof(void*)*5 + 1);
return v_kind_345_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_kind___boxed(lean_object* v_x_346_){
_start:
{
uint8_t v_res_347_; lean_object* v_r_348_; 
v_res_347_ = l_Lean_LocalDecl_kind(v_x_346_);
lean_dec_ref(v_x_346_);
v_r_348_ = lean_box(v_res_347_);
return v_r_348_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isAuxDecl(lean_object* v_d_349_){
_start:
{
uint8_t v___y_351_; 
if (lean_obj_tag(v_d_349_) == 0)
{
uint8_t v_kind_356_; 
v_kind_356_ = lean_ctor_get_uint8(v_d_349_, sizeof(void*)*4 + 1);
v___y_351_ = v_kind_356_;
goto v___jp_350_;
}
else
{
uint8_t v_kind_357_; 
v_kind_357_ = lean_ctor_get_uint8(v_d_349_, sizeof(void*)*5 + 1);
v___y_351_ = v_kind_357_;
goto v___jp_350_;
}
v___jp_350_:
{
lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; uint8_t v___x_355_; 
v___x_352_ = lean_box(v___y_351_);
v___x_353_ = lean_obj_tag_nat(v___x_352_);
lean_dec(v___x_352_);
v___x_354_ = lean_unsigned_to_nat(2u);
v___x_355_ = lean_nat_dec_eq(v___x_353_, v___x_354_);
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isAuxDecl___boxed(lean_object* v_d_358_){
_start:
{
uint8_t v_res_359_; lean_object* v_r_360_; 
v_res_359_ = l_Lean_LocalDecl_isAuxDecl(v_d_358_);
lean_dec_ref(v_d_358_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isImplementationDetail(lean_object* v_d_361_){
_start:
{
uint8_t v___y_363_; 
if (lean_obj_tag(v_d_361_) == 0)
{
uint8_t v_kind_370_; 
v_kind_370_ = lean_ctor_get_uint8(v_d_361_, sizeof(void*)*4 + 1);
v___y_363_ = v_kind_370_;
goto v___jp_362_;
}
else
{
uint8_t v_kind_371_; 
v_kind_371_ = lean_ctor_get_uint8(v_d_361_, sizeof(void*)*5 + 1);
v___y_363_ = v_kind_371_;
goto v___jp_362_;
}
v___jp_362_:
{
lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; uint8_t v___x_367_; 
v___x_364_ = lean_box(v___y_363_);
v___x_365_ = lean_obj_tag_nat(v___x_364_);
lean_dec(v___x_364_);
v___x_366_ = lean_unsigned_to_nat(0u);
v___x_367_ = lean_nat_dec_eq(v___x_365_, v___x_366_);
if (v___x_367_ == 0)
{
uint8_t v___x_368_; 
v___x_368_ = 1;
return v___x_368_;
}
else
{
uint8_t v___x_369_; 
v___x_369_ = 0;
return v___x_369_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isImplementationDetail___boxed(lean_object* v_d_372_){
_start:
{
uint8_t v_res_373_; lean_object* v_r_374_; 
v_res_373_ = l_Lean_LocalDecl_isImplementationDetail(v_d_372_);
lean_dec_ref(v_d_372_);
v_r_374_ = lean_box(v_res_373_);
return v_r_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value_x3f(lean_object* v_x_375_, uint8_t v_x_376_){
_start:
{
if (lean_obj_tag(v_x_375_) == 1)
{
uint8_t v_nondep_377_; 
v_nondep_377_ = lean_ctor_get_uint8(v_x_375_, sizeof(void*)*5);
if (v_nondep_377_ == 0)
{
lean_object* v_value_378_; lean_object* v___x_379_; 
v_value_378_ = lean_ctor_get(v_x_375_, 4);
lean_inc_ref(v_value_378_);
v___x_379_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_379_, 0, v_value_378_);
return v___x_379_;
}
else
{
if (v_x_376_ == 1)
{
lean_object* v_value_380_; lean_object* v___x_381_; 
v_value_380_ = lean_ctor_get(v_x_375_, 4);
lean_inc_ref(v_value_380_);
v___x_381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_381_, 0, v_value_380_);
return v___x_381_;
}
else
{
lean_object* v___x_382_; 
v___x_382_ = lean_box(0);
return v___x_382_;
}
}
}
else
{
lean_object* v___x_383_; 
v___x_383_ = lean_box(0);
return v___x_383_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value_x3f___boxed(lean_object* v_x_384_, lean_object* v_x_385_){
_start:
{
uint8_t v_x_47__boxed_386_; lean_object* v_res_387_; 
v_x_47__boxed_386_ = lean_unbox(v_x_385_);
v_res_387_ = l_Lean_LocalDecl_value_x3f(v_x_384_, v_x_47__boxed_386_);
lean_dec_ref(v_x_384_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_LocalDecl_value_spec__0(lean_object* v_msg_388_){
_start:
{
lean_object* v___x_389_; lean_object* v___x_390_; 
v___x_389_ = l_Lean_instInhabitedExpr;
v___x_390_ = lean_panic_fn_borrowed(v___x_389_, v_msg_388_);
return v___x_390_;
}
}
static lean_object* _init_l_Lean_LocalDecl_value___closed__3(void){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_394_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__2));
v___x_395_ = lean_unsigned_to_nat(54u);
v___x_396_ = lean_unsigned_to_nat(183u);
v___x_397_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__1));
v___x_398_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__0));
v___x_399_ = l_mkPanicMessageWithDecl(v___x_398_, v___x_397_, v___x_396_, v___x_395_, v___x_394_);
return v___x_399_;
}
}
static lean_object* _init_l_Lean_LocalDecl_value___closed__5(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_401_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__4));
v___x_402_ = lean_unsigned_to_nat(54u);
v___x_403_ = lean_unsigned_to_nat(186u);
v___x_404_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__1));
v___x_405_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__0));
v___x_406_ = l_mkPanicMessageWithDecl(v___x_405_, v___x_404_, v___x_403_, v___x_402_, v___x_401_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value(lean_object* v_x_407_, uint8_t v_x_408_){
_start:
{
if (lean_obj_tag(v_x_407_) == 0)
{
lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_409_ = lean_obj_once(&l_Lean_LocalDecl_value___closed__3, &l_Lean_LocalDecl_value___closed__3_once, _init_l_Lean_LocalDecl_value___closed__3);
v___x_410_ = l_panic___at___00Lean_LocalDecl_value_spec__0(v___x_409_);
return v___x_410_;
}
else
{
uint8_t v_nondep_411_; 
v_nondep_411_ = lean_ctor_get_uint8(v_x_407_, sizeof(void*)*5);
if (v_nondep_411_ == 0)
{
lean_object* v_value_412_; 
v_value_412_ = lean_ctor_get(v_x_407_, 4);
lean_inc_ref(v_value_412_);
return v_value_412_;
}
else
{
if (v_x_408_ == 0)
{
lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_413_ = lean_obj_once(&l_Lean_LocalDecl_value___closed__5, &l_Lean_LocalDecl_value___closed__5_once, _init_l_Lean_LocalDecl_value___closed__5);
v___x_414_ = l_panic___at___00Lean_LocalDecl_value_spec__0(v___x_413_);
return v___x_414_;
}
else
{
lean_object* v_value_415_; 
v_value_415_ = lean_ctor_get(v_x_407_, 4);
lean_inc_ref(v_value_415_);
return v_value_415_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_value___boxed(lean_object* v_x_416_, lean_object* v_x_417_){
_start:
{
uint8_t v_x_143__boxed_418_; lean_object* v_res_419_; 
v_x_143__boxed_418_ = lean_unbox(v_x_417_);
v_res_419_ = l_Lean_LocalDecl_value(v_x_416_, v_x_143__boxed_418_);
lean_dec_ref(v_x_416_);
return v_res_419_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_hasValue(lean_object* v_x_420_, uint8_t v_x_421_){
_start:
{
if (lean_obj_tag(v_x_420_) == 0)
{
uint8_t v___x_422_; 
v___x_422_ = 0;
return v___x_422_;
}
else
{
uint8_t v_nondep_423_; 
v_nondep_423_ = lean_ctor_get_uint8(v_x_420_, sizeof(void*)*5);
if (v_nondep_423_ == 0)
{
uint8_t v___x_424_; 
v___x_424_ = 1;
return v___x_424_;
}
else
{
return v_x_421_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_hasValue___boxed(lean_object* v_x_425_, lean_object* v_x_426_){
_start:
{
uint8_t v_x_72__boxed_427_; uint8_t v_res_428_; lean_object* v_r_429_; 
v_x_72__boxed_427_ = lean_unbox(v_x_426_);
v_res_428_ = l_Lean_LocalDecl_hasValue(v_x_425_, v_x_72__boxed_427_);
lean_dec_ref(v_x_425_);
v_r_429_ = lean_box(v_res_428_);
return v_r_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setValue(lean_object* v_x_430_, lean_object* v_x_431_){
_start:
{
if (lean_obj_tag(v_x_430_) == 1)
{
lean_object* v_index_432_; lean_object* v_fvarId_433_; lean_object* v_userName_434_; lean_object* v_type_435_; uint8_t v_nondep_436_; uint8_t v_kind_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_444_; 
v_index_432_ = lean_ctor_get(v_x_430_, 0);
v_fvarId_433_ = lean_ctor_get(v_x_430_, 1);
v_userName_434_ = lean_ctor_get(v_x_430_, 2);
v_type_435_ = lean_ctor_get(v_x_430_, 3);
v_nondep_436_ = lean_ctor_get_uint8(v_x_430_, sizeof(void*)*5);
v_kind_437_ = lean_ctor_get_uint8(v_x_430_, sizeof(void*)*5 + 1);
v_isSharedCheck_444_ = !lean_is_exclusive(v_x_430_);
if (v_isSharedCheck_444_ == 0)
{
lean_object* v_unused_445_; 
v_unused_445_ = lean_ctor_get(v_x_430_, 4);
lean_dec(v_unused_445_);
v___x_439_ = v_x_430_;
v_isShared_440_ = v_isSharedCheck_444_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_type_435_);
lean_inc(v_userName_434_);
lean_inc(v_fvarId_433_);
lean_inc(v_index_432_);
lean_dec(v_x_430_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_444_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_442_; 
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 4, v_x_431_);
v___x_442_ = v___x_439_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_443_; 
v_reuseFailAlloc_443_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_443_, 0, v_index_432_);
lean_ctor_set(v_reuseFailAlloc_443_, 1, v_fvarId_433_);
lean_ctor_set(v_reuseFailAlloc_443_, 2, v_userName_434_);
lean_ctor_set(v_reuseFailAlloc_443_, 3, v_type_435_);
lean_ctor_set(v_reuseFailAlloc_443_, 4, v_x_431_);
lean_ctor_set_uint8(v_reuseFailAlloc_443_, sizeof(void*)*5, v_nondep_436_);
lean_ctor_set_uint8(v_reuseFailAlloc_443_, sizeof(void*)*5 + 1, v_kind_437_);
v___x_442_ = v_reuseFailAlloc_443_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
return v___x_442_;
}
}
}
else
{
lean_dec_ref(v_x_431_);
return v_x_430_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setNondep(lean_object* v_x_446_, uint8_t v_x_447_){
_start:
{
if (lean_obj_tag(v_x_446_) == 1)
{
lean_object* v_index_448_; lean_object* v_fvarId_449_; lean_object* v_userName_450_; lean_object* v_type_451_; lean_object* v_value_452_; uint8_t v_kind_453_; lean_object* v___x_455_; uint8_t v_isShared_456_; uint8_t v_isSharedCheck_460_; 
v_index_448_ = lean_ctor_get(v_x_446_, 0);
v_fvarId_449_ = lean_ctor_get(v_x_446_, 1);
v_userName_450_ = lean_ctor_get(v_x_446_, 2);
v_type_451_ = lean_ctor_get(v_x_446_, 3);
v_value_452_ = lean_ctor_get(v_x_446_, 4);
v_kind_453_ = lean_ctor_get_uint8(v_x_446_, sizeof(void*)*5 + 1);
v_isSharedCheck_460_ = !lean_is_exclusive(v_x_446_);
if (v_isSharedCheck_460_ == 0)
{
v___x_455_ = v_x_446_;
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
else
{
lean_inc(v_value_452_);
lean_inc(v_type_451_);
lean_inc(v_userName_450_);
lean_inc(v_fvarId_449_);
lean_inc(v_index_448_);
lean_dec(v_x_446_);
v___x_455_ = lean_box(0);
v_isShared_456_ = v_isSharedCheck_460_;
goto v_resetjp_454_;
}
v_resetjp_454_:
{
lean_object* v___x_458_; 
if (v_isShared_456_ == 0)
{
v___x_458_ = v___x_455_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_index_448_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v_fvarId_449_);
lean_ctor_set(v_reuseFailAlloc_459_, 2, v_userName_450_);
lean_ctor_set(v_reuseFailAlloc_459_, 3, v_type_451_);
lean_ctor_set(v_reuseFailAlloc_459_, 4, v_value_452_);
lean_ctor_set_uint8(v_reuseFailAlloc_459_, sizeof(void*)*5 + 1, v_kind_453_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
lean_ctor_set_uint8(v___x_458_, sizeof(void*)*5, v_x_447_);
return v___x_458_;
}
}
}
else
{
return v_x_446_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setNondep___boxed(lean_object* v_x_461_, lean_object* v_x_462_){
_start:
{
uint8_t v_x_23__boxed_463_; lean_object* v_res_464_; 
v_x_23__boxed_463_ = lean_unbox(v_x_462_);
v_res_464_ = l_Lean_LocalDecl_setNondep(v_x_461_, v_x_23__boxed_463_);
return v_res_464_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_isNondep(lean_object* v_x_465_){
_start:
{
if (lean_obj_tag(v_x_465_) == 1)
{
uint8_t v_nondep_466_; 
v_nondep_466_ = lean_ctor_get_uint8(v_x_465_, sizeof(void*)*5);
return v_nondep_466_;
}
else
{
uint8_t v___x_467_; 
v___x_467_ = 0;
return v___x_467_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_isNondep___boxed(lean_object* v_x_468_){
_start:
{
uint8_t v_res_469_; lean_object* v_r_470_; 
v_res_469_ = l_Lean_LocalDecl_isNondep(v_x_468_);
lean_dec_ref(v_x_468_);
v_r_470_ = lean_box(v_res_469_);
return v_r_470_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setUserName(lean_object* v_x_471_, lean_object* v_x_472_){
_start:
{
if (lean_obj_tag(v_x_471_) == 0)
{
lean_object* v_index_473_; lean_object* v_fvarId_474_; lean_object* v_type_475_; uint8_t v_bi_476_; uint8_t v_kind_477_; lean_object* v___x_479_; uint8_t v_isShared_480_; uint8_t v_isSharedCheck_484_; 
v_index_473_ = lean_ctor_get(v_x_471_, 0);
v_fvarId_474_ = lean_ctor_get(v_x_471_, 1);
v_type_475_ = lean_ctor_get(v_x_471_, 3);
v_bi_476_ = lean_ctor_get_uint8(v_x_471_, sizeof(void*)*4);
v_kind_477_ = lean_ctor_get_uint8(v_x_471_, sizeof(void*)*4 + 1);
v_isSharedCheck_484_ = !lean_is_exclusive(v_x_471_);
if (v_isSharedCheck_484_ == 0)
{
lean_object* v_unused_485_; 
v_unused_485_ = lean_ctor_get(v_x_471_, 2);
lean_dec(v_unused_485_);
v___x_479_ = v_x_471_;
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
else
{
lean_inc(v_type_475_);
lean_inc(v_fvarId_474_);
lean_inc(v_index_473_);
lean_dec(v_x_471_);
v___x_479_ = lean_box(0);
v_isShared_480_ = v_isSharedCheck_484_;
goto v_resetjp_478_;
}
v_resetjp_478_:
{
lean_object* v___x_482_; 
if (v_isShared_480_ == 0)
{
lean_ctor_set(v___x_479_, 2, v_x_472_);
v___x_482_ = v___x_479_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_483_; 
v_reuseFailAlloc_483_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_483_, 0, v_index_473_);
lean_ctor_set(v_reuseFailAlloc_483_, 1, v_fvarId_474_);
lean_ctor_set(v_reuseFailAlloc_483_, 2, v_x_472_);
lean_ctor_set(v_reuseFailAlloc_483_, 3, v_type_475_);
lean_ctor_set_uint8(v_reuseFailAlloc_483_, sizeof(void*)*4, v_bi_476_);
lean_ctor_set_uint8(v_reuseFailAlloc_483_, sizeof(void*)*4 + 1, v_kind_477_);
v___x_482_ = v_reuseFailAlloc_483_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
return v___x_482_;
}
}
}
else
{
lean_object* v_index_486_; lean_object* v_fvarId_487_; lean_object* v_type_488_; lean_object* v_value_489_; uint8_t v_nondep_490_; uint8_t v_kind_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_498_; 
v_index_486_ = lean_ctor_get(v_x_471_, 0);
v_fvarId_487_ = lean_ctor_get(v_x_471_, 1);
v_type_488_ = lean_ctor_get(v_x_471_, 3);
v_value_489_ = lean_ctor_get(v_x_471_, 4);
v_nondep_490_ = lean_ctor_get_uint8(v_x_471_, sizeof(void*)*5);
v_kind_491_ = lean_ctor_get_uint8(v_x_471_, sizeof(void*)*5 + 1);
v_isSharedCheck_498_ = !lean_is_exclusive(v_x_471_);
if (v_isSharedCheck_498_ == 0)
{
lean_object* v_unused_499_; 
v_unused_499_ = lean_ctor_get(v_x_471_, 2);
lean_dec(v_unused_499_);
v___x_493_ = v_x_471_;
v_isShared_494_ = v_isSharedCheck_498_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_value_489_);
lean_inc(v_type_488_);
lean_inc(v_fvarId_487_);
lean_inc(v_index_486_);
lean_dec(v_x_471_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_498_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_496_; 
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 2, v_x_472_);
v___x_496_ = v___x_493_;
goto v_reusejp_495_;
}
else
{
lean_object* v_reuseFailAlloc_497_; 
v_reuseFailAlloc_497_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_497_, 0, v_index_486_);
lean_ctor_set(v_reuseFailAlloc_497_, 1, v_fvarId_487_);
lean_ctor_set(v_reuseFailAlloc_497_, 2, v_x_472_);
lean_ctor_set(v_reuseFailAlloc_497_, 3, v_type_488_);
lean_ctor_set(v_reuseFailAlloc_497_, 4, v_value_489_);
lean_ctor_set_uint8(v_reuseFailAlloc_497_, sizeof(void*)*5, v_nondep_490_);
lean_ctor_set_uint8(v_reuseFailAlloc_497_, sizeof(void*)*5 + 1, v_kind_491_);
v___x_496_ = v_reuseFailAlloc_497_;
goto v_reusejp_495_;
}
v_reusejp_495_:
{
return v___x_496_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_LocalDecl_setBinderInfo_spec__0(lean_object* v_msg_500_){
_start:
{
lean_object* v___x_501_; lean_object* v___x_502_; 
v___x_501_ = l_Lean_instInhabitedLocalDecl_default;
v___x_502_ = lean_panic_fn_borrowed(v___x_501_, v_msg_500_);
return v___x_502_;
}
}
static lean_object* _init_l_Lean_LocalDecl_setBinderInfo___closed__2(void){
_start:
{
lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; 
v___x_505_ = ((lean_object*)(l_Lean_LocalDecl_setBinderInfo___closed__1));
v___x_506_ = lean_unsigned_to_nat(38u);
v___x_507_ = lean_unsigned_to_nat(248u);
v___x_508_ = ((lean_object*)(l_Lean_LocalDecl_setBinderInfo___closed__0));
v___x_509_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__0));
v___x_510_ = l_mkPanicMessageWithDecl(v___x_509_, v___x_508_, v___x_507_, v___x_506_, v___x_505_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setBinderInfo(lean_object* v_x_511_, uint8_t v_x_512_){
_start:
{
if (lean_obj_tag(v_x_511_) == 0)
{
lean_object* v_index_513_; lean_object* v_fvarId_514_; lean_object* v_userName_515_; lean_object* v_type_516_; uint8_t v_kind_517_; lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_524_; 
v_index_513_ = lean_ctor_get(v_x_511_, 0);
v_fvarId_514_ = lean_ctor_get(v_x_511_, 1);
v_userName_515_ = lean_ctor_get(v_x_511_, 2);
v_type_516_ = lean_ctor_get(v_x_511_, 3);
v_kind_517_ = lean_ctor_get_uint8(v_x_511_, sizeof(void*)*4 + 1);
v_isSharedCheck_524_ = !lean_is_exclusive(v_x_511_);
if (v_isSharedCheck_524_ == 0)
{
v___x_519_ = v_x_511_;
v_isShared_520_ = v_isSharedCheck_524_;
goto v_resetjp_518_;
}
else
{
lean_inc(v_type_516_);
lean_inc(v_userName_515_);
lean_inc(v_fvarId_514_);
lean_inc(v_index_513_);
lean_dec(v_x_511_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_524_;
goto v_resetjp_518_;
}
v_resetjp_518_:
{
lean_object* v___x_522_; 
if (v_isShared_520_ == 0)
{
v___x_522_ = v___x_519_;
goto v_reusejp_521_;
}
else
{
lean_object* v_reuseFailAlloc_523_; 
v_reuseFailAlloc_523_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_523_, 0, v_index_513_);
lean_ctor_set(v_reuseFailAlloc_523_, 1, v_fvarId_514_);
lean_ctor_set(v_reuseFailAlloc_523_, 2, v_userName_515_);
lean_ctor_set(v_reuseFailAlloc_523_, 3, v_type_516_);
lean_ctor_set_uint8(v_reuseFailAlloc_523_, sizeof(void*)*4 + 1, v_kind_517_);
v___x_522_ = v_reuseFailAlloc_523_;
goto v_reusejp_521_;
}
v_reusejp_521_:
{
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*4, v_x_512_);
return v___x_522_;
}
}
}
else
{
lean_object* v___x_525_; lean_object* v___x_526_; 
lean_dec_ref_known(v_x_511_, 5);
v___x_525_ = lean_obj_once(&l_Lean_LocalDecl_setBinderInfo___closed__2, &l_Lean_LocalDecl_setBinderInfo___closed__2_once, _init_l_Lean_LocalDecl_setBinderInfo___closed__2);
v___x_526_ = l_panic___at___00Lean_LocalDecl_setBinderInfo_spec__0(v___x_525_);
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setBinderInfo___boxed(lean_object* v_x_527_, lean_object* v_x_528_){
_start:
{
uint8_t v_x_84__boxed_529_; lean_object* v_res_530_; 
v_x_84__boxed_529_ = lean_unbox(v_x_528_);
v_res_530_ = l_Lean_LocalDecl_setBinderInfo(v_x_527_, v_x_84__boxed_529_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_toExpr(lean_object* v_decl_531_){
_start:
{
lean_object* v_fvarId_532_; lean_object* v___x_533_; 
v_fvarId_532_ = lean_ctor_get(v_decl_531_, 1);
lean_inc(v_fvarId_532_);
lean_dec_ref(v_decl_531_);
v___x_533_ = l_Lean_mkFVar(v_fvarId_532_);
return v___x_533_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalDecl_hasExprMVar(lean_object* v_x_534_){
_start:
{
if (lean_obj_tag(v_x_534_) == 0)
{
lean_object* v_type_535_; uint8_t v___x_536_; 
v_type_535_ = lean_ctor_get(v_x_534_, 3);
v___x_536_ = l_Lean_Expr_hasExprMVar(v_type_535_);
return v___x_536_;
}
else
{
lean_object* v_type_537_; lean_object* v_value_538_; uint8_t v___x_539_; 
v_type_537_ = lean_ctor_get(v_x_534_, 3);
v_value_538_ = lean_ctor_get(v_x_534_, 4);
v___x_539_ = l_Lean_Expr_hasExprMVar(v_type_537_);
if (v___x_539_ == 0)
{
uint8_t v___x_540_; 
v___x_540_ = l_Lean_Expr_hasExprMVar(v_value_538_);
return v___x_540_;
}
else
{
return v___x_539_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_hasExprMVar___boxed(lean_object* v_x_541_){
_start:
{
uint8_t v_res_542_; lean_object* v_r_543_; 
v_res_542_ = l_Lean_LocalDecl_hasExprMVar(v_x_541_);
lean_dec_ref(v_x_541_);
v_r_543_ = lean_box(v_res_542_);
return v_r_543_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setKind(lean_object* v_x_544_, uint8_t v_x_545_){
_start:
{
if (lean_obj_tag(v_x_544_) == 0)
{
lean_object* v_index_546_; lean_object* v_fvarId_547_; lean_object* v_userName_548_; lean_object* v_type_549_; uint8_t v_bi_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_557_; 
v_index_546_ = lean_ctor_get(v_x_544_, 0);
v_fvarId_547_ = lean_ctor_get(v_x_544_, 1);
v_userName_548_ = lean_ctor_get(v_x_544_, 2);
v_type_549_ = lean_ctor_get(v_x_544_, 3);
v_bi_550_ = lean_ctor_get_uint8(v_x_544_, sizeof(void*)*4);
v_isSharedCheck_557_ = !lean_is_exclusive(v_x_544_);
if (v_isSharedCheck_557_ == 0)
{
v___x_552_ = v_x_544_;
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_type_549_);
lean_inc(v_userName_548_);
lean_inc(v_fvarId_547_);
lean_inc(v_index_546_);
lean_dec(v_x_544_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_555_; 
if (v_isShared_553_ == 0)
{
v___x_555_ = v___x_552_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v_index_546_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v_fvarId_547_);
lean_ctor_set(v_reuseFailAlloc_556_, 2, v_userName_548_);
lean_ctor_set(v_reuseFailAlloc_556_, 3, v_type_549_);
lean_ctor_set_uint8(v_reuseFailAlloc_556_, sizeof(void*)*4, v_bi_550_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
lean_ctor_set_uint8(v___x_555_, sizeof(void*)*4 + 1, v_x_545_);
return v___x_555_;
}
}
}
else
{
lean_object* v_index_558_; lean_object* v_fvarId_559_; lean_object* v_userName_560_; lean_object* v_type_561_; lean_object* v_value_562_; uint8_t v_nondep_563_; lean_object* v___x_565_; uint8_t v_isShared_566_; uint8_t v_isSharedCheck_570_; 
v_index_558_ = lean_ctor_get(v_x_544_, 0);
v_fvarId_559_ = lean_ctor_get(v_x_544_, 1);
v_userName_560_ = lean_ctor_get(v_x_544_, 2);
v_type_561_ = lean_ctor_get(v_x_544_, 3);
v_value_562_ = lean_ctor_get(v_x_544_, 4);
v_nondep_563_ = lean_ctor_get_uint8(v_x_544_, sizeof(void*)*5);
v_isSharedCheck_570_ = !lean_is_exclusive(v_x_544_);
if (v_isSharedCheck_570_ == 0)
{
v___x_565_ = v_x_544_;
v_isShared_566_ = v_isSharedCheck_570_;
goto v_resetjp_564_;
}
else
{
lean_inc(v_value_562_);
lean_inc(v_type_561_);
lean_inc(v_userName_560_);
lean_inc(v_fvarId_559_);
lean_inc(v_index_558_);
lean_dec(v_x_544_);
v___x_565_ = lean_box(0);
v_isShared_566_ = v_isSharedCheck_570_;
goto v_resetjp_564_;
}
v_resetjp_564_:
{
lean_object* v___x_568_; 
if (v_isShared_566_ == 0)
{
v___x_568_ = v___x_565_;
goto v_reusejp_567_;
}
else
{
lean_object* v_reuseFailAlloc_569_; 
v_reuseFailAlloc_569_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_569_, 0, v_index_558_);
lean_ctor_set(v_reuseFailAlloc_569_, 1, v_fvarId_559_);
lean_ctor_set(v_reuseFailAlloc_569_, 2, v_userName_560_);
lean_ctor_set(v_reuseFailAlloc_569_, 3, v_type_561_);
lean_ctor_set(v_reuseFailAlloc_569_, 4, v_value_562_);
lean_ctor_set_uint8(v_reuseFailAlloc_569_, sizeof(void*)*5, v_nondep_563_);
v___x_568_ = v_reuseFailAlloc_569_;
goto v_reusejp_567_;
}
v_reusejp_567_:
{
lean_ctor_set_uint8(v___x_568_, sizeof(void*)*5 + 1, v_x_545_);
return v___x_568_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_setKind___boxed(lean_object* v_x_571_, lean_object* v_x_572_){
_start:
{
uint8_t v_x_31__boxed_573_; lean_object* v_res_574_; 
v_x_31__boxed_573_ = lean_unbox(v_x_572_);
v_res_574_ = l_Lean_LocalDecl_setKind(v_x_571_, v_x_31__boxed_573_);
return v_res_574_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalContext_default___closed__0(void){
_start:
{
lean_object* v___x_575_; 
v___x_575_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_575_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalContext_default___closed__1(void){
_start:
{
lean_object* v___x_576_; lean_object* v___x_577_; 
v___x_576_ = lean_obj_once(&l_Lean_instInhabitedLocalContext_default___closed__0, &l_Lean_instInhabitedLocalContext_default___closed__0_once, _init_l_Lean_instInhabitedLocalContext_default___closed__0);
v___x_577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_577_, 0, v___x_576_);
return v___x_577_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalContext_default___closed__2(void){
_start:
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_578_ = lean_unsigned_to_nat(32u);
v___x_579_ = lean_mk_empty_array_with_capacity(v___x_578_);
v___x_580_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_580_, 0, v___x_579_);
return v___x_580_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalContext_default___closed__3(void){
_start:
{
size_t v___x_581_; lean_object* v___x_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_581_ = ((size_t)5ULL);
v___x_582_ = lean_unsigned_to_nat(0u);
v___x_583_ = lean_unsigned_to_nat(32u);
v___x_584_ = lean_mk_empty_array_with_capacity(v___x_583_);
v___x_585_ = lean_obj_once(&l_Lean_instInhabitedLocalContext_default___closed__2, &l_Lean_instInhabitedLocalContext_default___closed__2_once, _init_l_Lean_instInhabitedLocalContext_default___closed__2);
v___x_586_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_586_, 0, v___x_585_);
lean_ctor_set(v___x_586_, 1, v___x_584_);
lean_ctor_set(v___x_586_, 2, v___x_582_);
lean_ctor_set(v___x_586_, 3, v___x_582_);
lean_ctor_set_usize(v___x_586_, 4, v___x_581_);
return v___x_586_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalContext_default___closed__4(void){
_start:
{
lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_587_ = lean_box(1);
v___x_588_ = lean_obj_once(&l_Lean_instInhabitedLocalContext_default___closed__3, &l_Lean_instInhabitedLocalContext_default___closed__3_once, _init_l_Lean_instInhabitedLocalContext_default___closed__3);
v___x_589_ = lean_obj_once(&l_Lean_instInhabitedLocalContext_default___closed__1, &l_Lean_instInhabitedLocalContext_default___closed__1_once, _init_l_Lean_instInhabitedLocalContext_default___closed__1);
v___x_590_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
lean_ctor_set(v___x_590_, 1, v___x_588_);
lean_ctor_set(v___x_590_, 2, v___x_587_);
return v___x_590_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalContext_default(void){
_start:
{
lean_object* v___x_591_; 
v___x_591_ = lean_obj_once(&l_Lean_instInhabitedLocalContext_default___closed__4, &l_Lean_instInhabitedLocalContext_default___closed__4_once, _init_l_Lean_instInhabitedLocalContext_default___closed__4);
return v___x_591_;
}
}
static lean_object* _init_l_Lean_instInhabitedLocalContext(void){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = l_Lean_instInhabitedLocalContext_default;
return v___x_592_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_LocalContext_mkEmpty___redArg___unboxed(){
_start:
{
lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___f_597_; lean_object* v___n_598_; lean_object* v___f_599_; lean_object* v___f_600_; lean_object* v___f_601_; size_t v___f_602_; lean_object* v___f_603_; lean_object* v___f_604_; lean_struct_o_o_o_o_usize_o_o v___s_605_; 
v___x_594_ = lean_unsigned_to_nat(32u);
v___x_595_ = lean_mk_empty_array_with_capacity(v___x_594_);
lean_dec_ref(v___x_595_);
v___x_596_ = lean_obj_once(&l_Lean_instInhabitedLocalContext_default___closed__4, &l_Lean_instInhabitedLocalContext_default___closed__4_once, _init_l_Lean_instInhabitedLocalContext_default___closed__4);
v___f_597_ = lean_ctor_get(v___x_596_, 0);
v___n_598_ = lean_ctor_get(v___x_596_, 1);
v___f_599_ = lean_ctor_get(v___n_598_, 0);
v___f_600_ = lean_ctor_get(v___n_598_, 1);
v___f_601_ = lean_ctor_get(v___n_598_, 2);
v___f_602_ = lean_ctor_get_usize(v___n_598_, 4);
v___f_603_ = lean_ctor_get(v___n_598_, 3);
v___f_604_ = lean_ctor_get(v___x_596_, 2);
lean_inc(v___f_604_);
lean_inc(v___f_603_);
lean_inc(v___f_601_);
lean_inc_ref(v___f_600_);
lean_inc_ref(v___f_599_);
lean_inc_ref(v___f_597_);
v___s_605_.f0 = v___f_597_;
v___s_605_.f1 = v___f_599_;
v___s_605_.f2 = v___f_600_;
v___s_605_.f3 = v___f_601_;
v___s_605_.f4 = v___f_602_;
v___s_605_.f5 = v___f_603_;
v___s_605_.f6 = v___f_604_;
return v___s_605_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkEmpty___redArg(){
_start:
{
lean_struct_o_o_o_o_usize_o_o v___r_607_; lean_object* v___f_608_; lean_object* v___f_609_; lean_object* v___f_610_; lean_object* v___f_611_; lean_object* v___f_612_; size_t v___f_613_; lean_object* v___f_614_; lean_object* v___y_615_; lean_object* v___y_616_; 
v___r_607_ = l_Lean_LocalContext_mkEmpty___redArg___unboxed();
v___f_608_ = v___r_607_.f0;
v___f_609_ = v___r_607_.f6;
v___f_610_ = v___r_607_.f1;
v___f_611_ = v___r_607_.f2;
v___f_612_ = v___r_607_.f3;
v___f_613_ = v___r_607_.f4;
v___f_614_ = v___r_607_.f5;
v___y_615_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_615_, 0, v___f_610_);
lean_ctor_set(v___y_615_, 1, v___f_611_);
lean_ctor_set(v___y_615_, 2, v___f_612_);
lean_ctor_set(v___y_615_, 3, v___f_614_);
lean_ctor_set_usize(v___y_615_, 4, v___f_613_);
v___y_616_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_616_, 0, v___f_608_);
lean_ctor_set(v___y_616_, 1, v___y_615_);
lean_ctor_set(v___y_616_, 2, v___f_609_);
return v___y_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkEmpty___redArg___unboxed___boxed(lean_object* v___dummy_617_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v_res_618_; lean_object* v_r_619_; 
v_res_618_ = l_Lean_LocalContext_mkEmpty___redArg___unboxed();
v_r_619_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_619_, 0, v_res_618_.f0);
lean_ctor_set(v_r_619_, 1, v_res_618_.f1);
lean_ctor_set(v_r_619_, 2, v_res_618_.f2);
lean_ctor_set(v_r_619_, 3, v_res_618_.f3);
lean_ctor_set(v_r_619_, 4, lean_box_usize(v_res_618_.f4));
lean_ctor_set(v_r_619_, 5, v_res_618_.f5);
lean_ctor_set(v_r_619_, 6, v_res_618_.f6);
return v_r_619_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkEmpty___redArg___boxed(lean_object* v___dummy_620_){
_start:
{
lean_object* v_res_621_; 
v_res_621_ = l_Lean_LocalContext_mkEmpty___redArg();
return v_res_621_;
}
}
static lean_object* _init_l_Lean_LocalContext_mkEmpty___closed__0(void){
_start:
{
lean_object* v___x_622_; 
v___x_622_ = l_Lean_LocalContext_mkEmpty___redArg();
return v___x_622_;
}
}
LEAN_EXPORT lean_object* lean_mk_empty_local_ctx(lean_object* v_x_623_){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = lean_obj_once(&l_Lean_LocalContext_mkEmpty___closed__0, &l_Lean_LocalContext_mkEmpty___closed__0_once, _init_l_Lean_LocalContext_mkEmpty___closed__0);
return v___x_624_;
}
}
static lean_object* _init_l_Lean_LocalContext_empty(void){
_start:
{
lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
v___x_625_ = lean_unsigned_to_nat(32u);
v___x_626_ = lean_mk_empty_array_with_capacity(v___x_625_);
lean_dec_ref(v___x_626_);
v___x_627_ = lean_obj_once(&l_Lean_instInhabitedLocalContext_default___closed__4, &l_Lean_instInhabitedLocalContext_default___closed__4_once, _init_l_Lean_instInhabitedLocalContext_default___closed__4);
return v___x_627_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0___redArg(lean_object* v_x_628_){
_start:
{
uint8_t v___x_629_; 
v___x_629_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_628_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0___redArg___boxed(lean_object* v_x_630_){
_start:
{
uint8_t v_res_631_; lean_object* v_r_632_; 
v_res_631_ = l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0___redArg(v_x_630_);
lean_dec_ref(v_x_630_);
v_r_632_ = lean_box(v_res_631_);
return v_r_632_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0(lean_object* v_00_u03b2_633_, lean_object* v_x_634_){
_start:
{
uint8_t v___x_635_; 
v___x_635_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_x_634_);
return v___x_635_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0___boxed(lean_object* v_00_u03b2_636_, lean_object* v_x_637_){
_start:
{
uint8_t v_res_638_; lean_object* v_r_639_; 
v_res_638_ = l_Lean_PersistentHashMap_isEmpty___at___00Lean_LocalContext_isEmpty_spec__0(v_00_u03b2_636_, v_x_637_);
lean_dec_ref(v_x_637_);
v_r_639_ = lean_box(v_res_638_);
return v_r_639_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_isEmpty(lean_object* v_lctx_640_){
_start:
{
lean_object* v_fvarIdToDecl_641_; uint8_t v___x_642_; 
v_fvarIdToDecl_641_ = lean_ctor_get(v_lctx_640_, 0);
v___x_642_ = l_Lean_PersistentHashMap_Node_isEmpty___redArg(v_fvarIdToDecl_641_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_isEmpty___boxed(lean_object* v_lctx_643_){
_start:
{
uint8_t v_res_644_; lean_object* v_r_645_; 
v_res_644_ = l_Lean_LocalContext_isEmpty(v_lctx_643_);
lean_dec_ref(v_lctx_643_);
v_r_645_ = lean_box(v_res_644_);
return v_r_645_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_x_646_, size_t v_x_647_, lean_object* v_x_648_, lean_object* v_x_649_){
_start:
{
lean_object* v_ks_650_; lean_object* v_vs_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_675_; 
v_ks_650_ = lean_ctor_get(v_x_646_, 0);
v_vs_651_ = lean_ctor_get(v_x_646_, 1);
v_isSharedCheck_675_ = !lean_is_exclusive(v_x_646_);
if (v_isSharedCheck_675_ == 0)
{
v___x_653_ = v_x_646_;
v_isShared_654_ = v_isSharedCheck_675_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_vs_651_);
lean_inc(v_ks_650_);
lean_dec(v_x_646_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_675_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
size_t v___x_655_; uint8_t v___x_656_; 
v___x_655_ = lean_array_size(v_ks_650_);
v___x_656_ = lean_usize_dec_lt(v_x_647_, v___x_655_);
if (v___x_656_ == 0)
{
lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_660_; 
v___x_657_ = lean_array_push(v_ks_650_, v_x_648_);
v___x_658_ = lean_array_push(v_vs_651_, v_x_649_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 1, v___x_658_);
lean_ctor_set(v___x_653_, 0, v___x_657_);
v___x_660_ = v___x_653_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v___x_657_);
lean_ctor_set(v_reuseFailAlloc_661_, 1, v___x_658_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
else
{
lean_object* v_k_x27_662_; uint8_t v___x_663_; 
v_k_x27_662_ = lean_array_uget_borrowed(v_ks_650_, v_x_647_);
v___x_663_ = l_Lean_instBEqFVarId_beq(v_x_648_, v_k_x27_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_665_; 
if (v_isShared_654_ == 0)
{
v___x_665_ = v___x_653_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_669_; 
v_reuseFailAlloc_669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_669_, 0, v_ks_650_);
lean_ctor_set(v_reuseFailAlloc_669_, 1, v_vs_651_);
v___x_665_ = v_reuseFailAlloc_669_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
size_t v___x_666_; size_t v___x_667_; 
v___x_666_ = ((size_t)1ULL);
v___x_667_ = lean_usize_add(v_x_647_, v___x_666_);
v_x_646_ = v___x_665_;
v_x_647_ = v___x_667_;
goto _start;
}
}
else
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_673_; 
v___x_670_ = lean_array_uset(v_ks_650_, v_x_647_, v_x_648_);
v___x_671_ = lean_array_uset(v_vs_651_, v_x_647_, v_x_649_);
if (v_isShared_654_ == 0)
{
lean_ctor_set(v___x_653_, 1, v___x_671_);
lean_ctor_set(v___x_653_, 0, v___x_670_);
v___x_673_ = v___x_653_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v___x_670_);
lean_ctor_set(v_reuseFailAlloc_674_, 1, v___x_671_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_676_, lean_object* v_x_677_, lean_object* v_x_678_, lean_object* v_x_679_){
_start:
{
uint8_t v___x_680_; 
v___x_680_ = lean_is_scalar(v_x_677_);
if (v___x_680_ == 0)
{
lean_object* v_ks_681_; lean_object* v_vs_682_; lean_object* v___x_684_; uint8_t v_isShared_685_; uint8_t v_isSharedCheck_706_; 
v_ks_681_ = lean_ctor_get(v_x_676_, 0);
v_vs_682_ = lean_ctor_get(v_x_676_, 1);
v_isSharedCheck_706_ = !lean_is_exclusive(v_x_676_);
if (v_isSharedCheck_706_ == 0)
{
v___x_684_ = v_x_676_;
v_isShared_685_ = v_isSharedCheck_706_;
goto v_resetjp_683_;
}
else
{
lean_inc(v_vs_682_);
lean_inc(v_ks_681_);
lean_dec(v_x_676_);
v___x_684_ = lean_box(0);
v_isShared_685_ = v_isSharedCheck_706_;
goto v_resetjp_683_;
}
v_resetjp_683_:
{
lean_object* v___x_686_; uint8_t v___x_687_; 
v___x_686_ = lean_array_get_size(v_ks_681_);
v___x_687_ = lean_nat_dec_lt(v_x_677_, v___x_686_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_691_; 
lean_dec(v_x_677_);
v___x_688_ = lean_array_push(v_ks_681_, v_x_678_);
v___x_689_ = lean_array_push(v_vs_682_, v_x_679_);
if (v_isShared_685_ == 0)
{
lean_ctor_set(v___x_684_, 1, v___x_689_);
lean_ctor_set(v___x_684_, 0, v___x_688_);
v___x_691_ = v___x_684_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v___x_688_);
lean_ctor_set(v_reuseFailAlloc_692_, 1, v___x_689_);
v___x_691_ = v_reuseFailAlloc_692_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
return v___x_691_;
}
}
else
{
lean_object* v_k_x27_693_; uint8_t v___x_694_; 
v_k_x27_693_ = lean_array_fget_borrowed(v_ks_681_, v_x_677_);
v___x_694_ = l_Lean_instBEqFVarId_beq(v_x_678_, v_k_x27_693_);
if (v___x_694_ == 0)
{
lean_object* v___x_696_; 
if (v_isShared_685_ == 0)
{
v___x_696_ = v___x_684_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_ks_681_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v_vs_682_);
v___x_696_ = v_reuseFailAlloc_700_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
lean_object* v___x_697_; lean_object* v___x_698_; 
v___x_697_ = lean_unsigned_to_nat(1u);
v___x_698_ = lean_nat_add(v_x_677_, v___x_697_);
lean_dec(v_x_677_);
v_x_676_ = v___x_696_;
v_x_677_ = v___x_698_;
goto _start;
}
}
else
{
lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_704_; 
v___x_701_ = lean_array_fset(v_ks_681_, v_x_677_, v_x_678_);
v___x_702_ = lean_array_fset(v_vs_682_, v_x_677_, v_x_679_);
lean_dec(v_x_677_);
if (v_isShared_685_ == 0)
{
lean_ctor_set(v___x_684_, 1, v___x_702_);
lean_ctor_set(v___x_684_, 0, v___x_701_);
v___x_704_ = v___x_684_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_705_; 
v_reuseFailAlloc_705_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_705_, 0, v___x_701_);
lean_ctor_set(v_reuseFailAlloc_705_, 1, v___x_702_);
v___x_704_ = v_reuseFailAlloc_705_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
return v___x_704_;
}
}
}
}
}
else
{
size_t v___x_707_; lean_object* v___x_708_; 
v___x_707_ = lean_usize_of_nat(v_x_677_);
lean_dec(v_x_677_);
v___x_708_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_676_, v___x_707_, v_x_678_, v_x_679_);
return v___x_708_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_x_709_, lean_object* v_x_710_, lean_object* v_x_711_, lean_object* v_x_712_){
_start:
{
size_t v_x_334__boxed_713_; lean_object* v_res_714_; 
v_x_334__boxed_713_ = lean_unbox_usize(v_x_710_);
lean_dec(v_x_710_);
v_res_714_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_709_, v_x_334__boxed_713_, v_x_711_, v_x_712_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1___redArg(lean_object* v_n_715_, lean_object* v_k_716_, lean_object* v_v_717_){
_start:
{
lean_object* v___x_718_; lean_object* v___x_719_; 
v___x_718_ = lean_unsigned_to_nat(0u);
v___x_719_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg(v_n_715_, v___x_718_, v_k_716_, v_v_717_);
return v___x_719_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_720_; 
v___x_720_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg(size_t v_depth_721_, lean_object* v_keys_722_, lean_object* v_vals_723_, lean_object* v_i_724_, lean_object* v_entries_725_){
_start:
{
uint8_t v___x_726_; 
v___x_726_ = lean_is_scalar(v_i_724_);
if (v___x_726_ == 0)
{
lean_object* v___x_727_; uint8_t v___x_728_; 
v___x_727_ = lean_array_get_size(v_keys_722_);
v___x_728_ = lean_nat_dec_lt(v_i_724_, v___x_727_);
if (v___x_728_ == 0)
{
lean_dec(v_i_724_);
return v_entries_725_;
}
else
{
lean_object* v_k_729_; lean_object* v_v_730_; uint64_t v___x_731_; size_t v_h_732_; size_t v___x_733_; lean_object* v___x_734_; size_t v___x_735_; size_t v___x_736_; size_t v___x_737_; size_t v_h_738_; lean_object* v___x_739_; lean_object* v___x_740_; 
v_k_729_ = lean_array_fget_borrowed(v_keys_722_, v_i_724_);
v_v_730_ = lean_array_fget_borrowed(v_vals_723_, v_i_724_);
v___x_731_ = l_Lean_instHashableFVarId_hash(v_k_729_);
v_h_732_ = lean_uint64_to_usize(v___x_731_);
v___x_733_ = ((size_t)5ULL);
v___x_734_ = lean_unsigned_to_nat(1u);
v___x_735_ = ((size_t)1ULL);
v___x_736_ = lean_usize_sub(v_depth_721_, v___x_735_);
v___x_737_ = lean_usize_mul(v___x_733_, v___x_736_);
v_h_738_ = lean_usize_shift_right(v_h_732_, v___x_737_);
v___x_739_ = lean_nat_add(v_i_724_, v___x_734_);
lean_dec(v_i_724_);
lean_inc(v_v_730_);
lean_inc(v_k_729_);
v___x_740_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(v_entries_725_, v_h_738_, v_depth_721_, v_k_729_, v_v_730_);
v_i_724_ = v___x_739_;
v_entries_725_ = v___x_740_;
goto _start;
}
}
else
{
size_t v___x_742_; lean_object* v___x_743_; 
v___x_742_ = lean_usize_of_nat(v_i_724_);
lean_dec(v_i_724_);
v___x_743_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___usize(v_depth_721_, v_keys_722_, v_vals_723_, v___x_742_, v_entries_725_);
return v___x_743_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(lean_object* v_x_744_, size_t v_x_745_, size_t v_x_746_, lean_object* v_x_747_, lean_object* v_x_748_){
_start:
{
if (lean_obj_tag(v_x_744_) == 0)
{
lean_object* v_es_749_; size_t v___x_750_; size_t v___x_751_; lean_object* v_j_752_; lean_object* v___x_753_; uint8_t v___x_754_; 
v_es_749_ = lean_ctor_get(v_x_744_, 0);
v___x_750_ = ((size_t)31ULL);
v___x_751_ = lean_usize_land(v_x_745_, v___x_750_);
v_j_752_ = lean_usize_to_nat(v___x_751_);
v___x_753_ = lean_array_get_size(v_es_749_);
v___x_754_ = lean_nat_dec_lt(v_j_752_, v___x_753_);
lean_dec(v_j_752_);
if (v___x_754_ == 0)
{
lean_dec(v_x_748_);
lean_dec(v_x_747_);
return v_x_744_;
}
else
{
lean_object* v___x_756_; uint8_t v_isShared_757_; uint8_t v_isSharedCheck_793_; 
lean_inc_ref(v_es_749_);
v_isSharedCheck_793_ = !lean_is_exclusive(v_x_744_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; 
v_unused_794_ = lean_ctor_get(v_x_744_, 0);
lean_dec(v_unused_794_);
v___x_756_ = v_x_744_;
v_isShared_757_ = v_isSharedCheck_793_;
goto v_resetjp_755_;
}
else
{
lean_dec(v_x_744_);
v___x_756_ = lean_box(0);
v_isShared_757_ = v_isSharedCheck_793_;
goto v_resetjp_755_;
}
v_resetjp_755_:
{
lean_object* v_v_758_; lean_object* v___x_759_; lean_object* v_xs_x27_760_; lean_object* v___y_762_; 
v_v_758_ = lean_array_uget(v_es_749_, v___x_751_);
v___x_759_ = lean_box(0);
v_xs_x27_760_ = lean_array_uset(v_es_749_, v___x_751_, v___x_759_);
switch(lean_obj_tag(v_v_758_))
{
case 0:
{
lean_object* v_key_767_; lean_object* v_val_768_; lean_object* v___x_770_; uint8_t v_isShared_771_; uint8_t v_isSharedCheck_778_; 
v_key_767_ = lean_ctor_get(v_v_758_, 0);
v_val_768_ = lean_ctor_get(v_v_758_, 1);
v_isSharedCheck_778_ = !lean_is_exclusive(v_v_758_);
if (v_isSharedCheck_778_ == 0)
{
v___x_770_ = v_v_758_;
v_isShared_771_ = v_isSharedCheck_778_;
goto v_resetjp_769_;
}
else
{
lean_inc(v_val_768_);
lean_inc(v_key_767_);
lean_dec(v_v_758_);
v___x_770_ = lean_box(0);
v_isShared_771_ = v_isSharedCheck_778_;
goto v_resetjp_769_;
}
v_resetjp_769_:
{
uint8_t v___x_772_; 
v___x_772_ = l_Lean_instBEqFVarId_beq(v_x_747_, v_key_767_);
if (v___x_772_ == 0)
{
lean_object* v___x_773_; lean_object* v___x_774_; 
lean_del_object(v___x_770_);
v___x_773_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_767_, v_val_768_, v_x_747_, v_x_748_);
v___x_774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_774_, 0, v___x_773_);
v___y_762_ = v___x_774_;
goto v___jp_761_;
}
else
{
lean_object* v___x_776_; 
lean_dec(v_val_768_);
lean_dec(v_key_767_);
if (v_isShared_771_ == 0)
{
lean_ctor_set(v___x_770_, 1, v_x_748_);
lean_ctor_set(v___x_770_, 0, v_x_747_);
v___x_776_ = v___x_770_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v_x_747_);
lean_ctor_set(v_reuseFailAlloc_777_, 1, v_x_748_);
v___x_776_ = v_reuseFailAlloc_777_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
v___y_762_ = v___x_776_;
goto v___jp_761_;
}
}
}
}
case 1:
{
lean_object* v_node_779_; lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_791_; 
v_node_779_ = lean_ctor_get(v_v_758_, 0);
v_isSharedCheck_791_ = !lean_is_exclusive(v_v_758_);
if (v_isSharedCheck_791_ == 0)
{
v___x_781_ = v_v_758_;
v_isShared_782_ = v_isSharedCheck_791_;
goto v_resetjp_780_;
}
else
{
lean_inc(v_node_779_);
lean_dec(v_v_758_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_791_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
size_t v___x_783_; size_t v___x_784_; size_t v___x_785_; size_t v___x_786_; lean_object* v___x_787_; lean_object* v___x_789_; 
v___x_783_ = ((size_t)5ULL);
v___x_784_ = lean_usize_shift_right(v_x_745_, v___x_783_);
v___x_785_ = ((size_t)1ULL);
v___x_786_ = lean_usize_add(v_x_746_, v___x_785_);
v___x_787_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(v_node_779_, v___x_784_, v___x_786_, v_x_747_, v_x_748_);
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 0, v___x_787_);
v___x_789_ = v___x_781_;
goto v_reusejp_788_;
}
else
{
lean_object* v_reuseFailAlloc_790_; 
v_reuseFailAlloc_790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_790_, 0, v___x_787_);
v___x_789_ = v_reuseFailAlloc_790_;
goto v_reusejp_788_;
}
v_reusejp_788_:
{
v___y_762_ = v___x_789_;
goto v___jp_761_;
}
}
}
default: 
{
lean_object* v___x_792_; 
v___x_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_792_, 0, v_x_747_);
lean_ctor_set(v___x_792_, 1, v_x_748_);
v___y_762_ = v___x_792_;
goto v___jp_761_;
}
}
v___jp_761_:
{
lean_object* v___x_763_; lean_object* v___x_765_; 
v___x_763_ = lean_array_uset(v_xs_x27_760_, v___x_751_, v___y_762_);
if (v_isShared_757_ == 0)
{
lean_ctor_set(v___x_756_, 0, v___x_763_);
v___x_765_ = v___x_756_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v___x_763_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
}
}
else
{
lean_object* v_ks_795_; lean_object* v_vs_796_; lean_object* v___x_798_; uint8_t v_isShared_799_; uint8_t v_isSharedCheck_814_; 
v_ks_795_ = lean_ctor_get(v_x_744_, 0);
v_vs_796_ = lean_ctor_get(v_x_744_, 1);
v_isSharedCheck_814_ = !lean_is_exclusive(v_x_744_);
if (v_isSharedCheck_814_ == 0)
{
v___x_798_ = v_x_744_;
v_isShared_799_ = v_isSharedCheck_814_;
goto v_resetjp_797_;
}
else
{
lean_inc(v_vs_796_);
lean_inc(v_ks_795_);
lean_dec(v_x_744_);
v___x_798_ = lean_box(0);
v_isShared_799_ = v_isSharedCheck_814_;
goto v_resetjp_797_;
}
v_resetjp_797_:
{
lean_object* v___x_801_; 
if (v_isShared_799_ == 0)
{
v___x_801_ = v___x_798_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v_ks_795_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v_vs_796_);
v___x_801_ = v_reuseFailAlloc_813_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
lean_object* v_newNode_802_; size_t v___x_803_; uint8_t v___x_804_; 
v_newNode_802_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1___redArg(v___x_801_, v_x_747_, v_x_748_);
v___x_803_ = ((size_t)7ULL);
v___x_804_ = lean_usize_dec_le(v___x_803_, v_x_746_);
if (v___x_804_ == 0)
{
lean_object* v___x_805_; lean_object* v___x_806_; uint8_t v___x_807_; 
v___x_805_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_802_);
v___x_806_ = lean_unsigned_to_nat(4u);
v___x_807_ = lean_nat_dec_lt(v___x_805_, v___x_806_);
lean_dec(v___x_805_);
if (v___x_807_ == 0)
{
lean_object* v_ks_808_; lean_object* v_vs_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; 
v_ks_808_ = lean_ctor_get(v_newNode_802_, 0);
lean_inc_ref(v_ks_808_);
v_vs_809_ = lean_ctor_get(v_newNode_802_, 1);
lean_inc_ref(v_vs_809_);
lean_dec_ref(v_newNode_802_);
v___x_810_ = lean_unsigned_to_nat(0u);
v___x_811_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___closed__0);
v___x_812_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg(v_x_746_, v_ks_808_, v_vs_809_, v___x_810_, v___x_811_);
lean_dec_ref(v_vs_809_);
lean_dec_ref(v_ks_808_);
return v___x_812_;
}
else
{
return v_newNode_802_;
}
}
else
{
return v_newNode_802_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_815_, lean_object* v_keys_816_, lean_object* v_vals_817_, size_t v_i_818_, lean_object* v_entries_819_){
_start:
{
size_t v___x_820_; uint8_t v___x_821_; 
v___x_820_ = lean_array_size(v_keys_816_);
v___x_821_ = lean_usize_dec_lt(v_i_818_, v___x_820_);
if (v___x_821_ == 0)
{
return v_entries_819_;
}
else
{
lean_object* v_k_822_; lean_object* v_v_823_; uint64_t v___x_824_; size_t v_h_825_; size_t v___x_826_; size_t v___x_827_; size_t v___x_828_; size_t v___x_829_; size_t v_h_830_; lean_object* v___x_831_; size_t v___x_832_; 
v_k_822_ = lean_array_uget_borrowed(v_keys_816_, v_i_818_);
v_v_823_ = lean_array_uget_borrowed(v_vals_817_, v_i_818_);
v___x_824_ = l_Lean_instHashableFVarId_hash(v_k_822_);
v_h_825_ = lean_uint64_to_usize(v___x_824_);
v___x_826_ = ((size_t)5ULL);
v___x_827_ = ((size_t)1ULL);
v___x_828_ = lean_usize_sub(v_depth_815_, v___x_827_);
v___x_829_ = lean_usize_mul(v___x_826_, v___x_828_);
v_h_830_ = lean_usize_shift_right(v_h_825_, v___x_829_);
lean_inc(v_v_823_);
lean_inc(v_k_822_);
v___x_831_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(v_entries_819_, v_h_830_, v_depth_815_, v_k_822_, v_v_823_);
v___x_832_ = lean_usize_add(v_i_818_, v___x_827_);
v_i_818_ = v___x_832_;
v_entries_819_ = v___x_831_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_834_, lean_object* v_keys_835_, lean_object* v_vals_836_, lean_object* v_i_837_, lean_object* v_entries_838_){
_start:
{
size_t v_depth_boxed_839_; size_t v_i_boxed_840_; lean_object* v_res_841_; 
v_depth_boxed_839_ = lean_unbox_usize(v_depth_834_);
lean_dec(v_depth_834_);
v_i_boxed_840_ = lean_unbox_usize(v_i_837_);
lean_dec(v_i_837_);
v_res_841_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_839_, v_keys_835_, v_vals_836_, v_i_boxed_840_, v_entries_838_);
lean_dec_ref(v_vals_836_);
lean_dec_ref(v_keys_835_);
return v_res_841_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_842_, lean_object* v_keys_843_, lean_object* v_vals_844_, lean_object* v_i_845_, lean_object* v_entries_846_){
_start:
{
size_t v_depth_boxed_847_; lean_object* v_res_848_; 
v_depth_boxed_847_ = lean_unbox_usize(v_depth_842_);
lean_dec(v_depth_842_);
v_res_848_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg(v_depth_boxed_847_, v_keys_843_, v_vals_844_, v_i_845_, v_entries_846_);
lean_dec_ref(v_vals_844_);
lean_dec_ref(v_keys_843_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg___boxed(lean_object* v_x_849_, lean_object* v_x_850_, lean_object* v_x_851_, lean_object* v_x_852_, lean_object* v_x_853_){
_start:
{
size_t v_x_521__boxed_854_; size_t v_x_522__boxed_855_; lean_object* v_res_856_; 
v_x_521__boxed_854_ = lean_unbox_usize(v_x_850_);
lean_dec(v_x_850_);
v_x_522__boxed_855_ = lean_unbox_usize(v_x_851_);
lean_dec(v_x_851_);
v_res_856_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(v_x_849_, v_x_521__boxed_854_, v_x_522__boxed_855_, v_x_852_, v_x_853_);
return v_res_856_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(lean_object* v_x_857_, lean_object* v_x_858_, lean_object* v_x_859_){
_start:
{
uint64_t v___x_860_; size_t v___x_861_; size_t v___x_862_; lean_object* v___x_863_; 
v___x_860_ = l_Lean_instHashableFVarId_hash(v_x_858_);
v___x_861_ = lean_uint64_to_usize(v___x_860_);
v___x_862_ = ((size_t)1ULL);
v___x_863_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(v_x_857_, v___x_861_, v___x_862_, v_x_858_, v_x_859_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLocalDecl(lean_object* v_lctx_864_, lean_object* v_fvarId_865_, lean_object* v_userName_866_, lean_object* v_type_867_, uint8_t v_bi_868_, uint8_t v_kind_869_){
_start:
{
lean_object* v_decls_870_; lean_object* v_fvarIdToDecl_871_; lean_object* v_auxDeclToFullName_872_; lean_object* v___x_874_; uint8_t v_isShared_875_; uint8_t v_isSharedCheck_884_; 
v_decls_870_ = lean_ctor_get(v_lctx_864_, 1);
v_fvarIdToDecl_871_ = lean_ctor_get(v_lctx_864_, 0);
v_auxDeclToFullName_872_ = lean_ctor_get(v_lctx_864_, 2);
v_isSharedCheck_884_ = !lean_is_exclusive(v_lctx_864_);
if (v_isSharedCheck_884_ == 0)
{
v___x_874_ = v_lctx_864_;
v_isShared_875_ = v_isSharedCheck_884_;
goto v_resetjp_873_;
}
else
{
lean_inc(v_auxDeclToFullName_872_);
lean_inc(v_decls_870_);
lean_inc(v_fvarIdToDecl_871_);
lean_dec(v_lctx_864_);
v___x_874_ = lean_box(0);
v_isShared_875_ = v_isSharedCheck_884_;
goto v_resetjp_873_;
}
v_resetjp_873_:
{
lean_object* v_size_876_; lean_object* v_decl_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_882_; 
v_size_876_ = lean_ctor_get(v_decls_870_, 2);
lean_inc(v_fvarId_865_);
lean_inc(v_size_876_);
v_decl_877_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_decl_877_, 0, v_size_876_);
lean_ctor_set(v_decl_877_, 1, v_fvarId_865_);
lean_ctor_set(v_decl_877_, 2, v_userName_866_);
lean_ctor_set(v_decl_877_, 3, v_type_867_);
lean_ctor_set_uint8(v_decl_877_, sizeof(void*)*4, v_bi_868_);
lean_ctor_set_uint8(v_decl_877_, sizeof(void*)*4 + 1, v_kind_869_);
lean_inc_ref(v_decl_877_);
v___x_878_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_871_, v_fvarId_865_, v_decl_877_);
v___x_879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_879_, 0, v_decl_877_);
v___x_880_ = l_Lean_PersistentArray_push___redArg(v_decls_870_, v___x_879_);
if (v_isShared_875_ == 0)
{
lean_ctor_set(v___x_874_, 1, v___x_880_);
lean_ctor_set(v___x_874_, 0, v___x_878_);
v___x_882_ = v___x_874_;
goto v_reusejp_881_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v___x_878_);
lean_ctor_set(v_reuseFailAlloc_883_, 1, v___x_880_);
lean_ctor_set(v_reuseFailAlloc_883_, 2, v_auxDeclToFullName_872_);
v___x_882_ = v_reuseFailAlloc_883_;
goto v_reusejp_881_;
}
v_reusejp_881_:
{
return v___x_882_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLocalDecl___boxed(lean_object* v_lctx_885_, lean_object* v_fvarId_886_, lean_object* v_userName_887_, lean_object* v_type_888_, lean_object* v_bi_889_, lean_object* v_kind_890_){
_start:
{
uint8_t v_bi_boxed_891_; uint8_t v_kind_boxed_892_; lean_object* v_res_893_; 
v_bi_boxed_891_ = lean_unbox(v_bi_889_);
v_kind_boxed_892_ = lean_unbox(v_kind_890_);
v_res_893_ = l_Lean_LocalContext_mkLocalDecl(v_lctx_885_, v_fvarId_886_, v_userName_887_, v_type_888_, v_bi_boxed_891_, v_kind_boxed_892_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0(lean_object* v_00_u03b2_894_, lean_object* v_x_895_, lean_object* v_x_896_, lean_object* v_x_897_){
_start:
{
lean_object* v___x_898_; 
v___x_898_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_x_895_, v_x_896_, v_x_897_);
return v___x_898_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0(lean_object* v_00_u03b2_899_, lean_object* v_x_900_, size_t v_x_901_, size_t v_x_902_, lean_object* v_x_903_, lean_object* v_x_904_){
_start:
{
lean_object* v___x_905_; 
v___x_905_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___redArg(v_x_900_, v_x_901_, v_x_902_, v_x_903_, v_x_904_);
return v___x_905_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0___boxed(lean_object* v_00_u03b2_906_, lean_object* v_x_907_, lean_object* v_x_908_, lean_object* v_x_909_, lean_object* v_x_910_, lean_object* v_x_911_){
_start:
{
size_t v_x_734__boxed_912_; size_t v_x_735__boxed_913_; lean_object* v_res_914_; 
v_x_734__boxed_912_ = lean_unbox_usize(v_x_908_);
lean_dec(v_x_908_);
v_x_735__boxed_913_ = lean_unbox_usize(v_x_909_);
lean_dec(v_x_909_);
v_res_914_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0(v_00_u03b2_906_, v_x_907_, v_x_734__boxed_912_, v_x_735__boxed_913_, v_x_910_, v_x_911_);
return v_res_914_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_915_, lean_object* v_n_916_, lean_object* v_k_917_, lean_object* v_v_918_){
_start:
{
lean_object* v___x_919_; 
v___x_919_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1___redArg(v_n_916_, v_k_917_, v_v_918_);
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_920_, size_t v_depth_921_, lean_object* v_keys_922_, lean_object* v_vals_923_, lean_object* v_heq_924_, lean_object* v_i_925_, lean_object* v_entries_926_){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___redArg(v_depth_921_, v_keys_922_, v_vals_923_, v_i_925_, v_entries_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_928_, lean_object* v_depth_929_, lean_object* v_keys_930_, lean_object* v_vals_931_, lean_object* v_heq_932_, lean_object* v_i_933_, lean_object* v_entries_934_){
_start:
{
size_t v_depth_boxed_935_; lean_object* v_res_936_; 
v_depth_boxed_935_ = lean_unbox_usize(v_depth_929_);
lean_dec(v_depth_929_);
v_res_936_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__2(v_00_u03b2_928_, v_depth_boxed_935_, v_keys_930_, v_vals_931_, v_heq_932_, v_i_933_, v_entries_934_);
lean_dec_ref(v_vals_931_);
lean_dec_ref(v_keys_930_);
return v_res_936_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_937_, lean_object* v_x_938_, lean_object* v_x_939_, lean_object* v_x_940_, lean_object* v_x_941_){
_start:
{
lean_object* v___x_942_; 
v___x_942_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0_spec__0_spec__1_spec__2___redArg(v_x_938_, v_x_939_, v_x_940_, v_x_941_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* lean_local_ctx_mk_local_decl(lean_object* v_lctx_943_, lean_object* v_fvarId_944_, lean_object* v_userName_945_, lean_object* v_type_946_, uint8_t v_bi_947_){
_start:
{
uint8_t v___x_948_; lean_object* v___x_949_; 
v___x_948_ = 0;
v___x_949_ = l_Lean_LocalContext_mkLocalDecl(v_lctx_943_, v_fvarId_944_, v_userName_945_, v_type_946_, v_bi_947_, v___x_948_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_mkLocalDeclExported___boxed(lean_object* v_lctx_950_, lean_object* v_fvarId_951_, lean_object* v_userName_952_, lean_object* v_type_953_, lean_object* v_bi_954_){
_start:
{
uint8_t v_bi_boxed_955_; lean_object* v_res_956_; 
v_bi_boxed_955_ = lean_unbox(v_bi_954_);
v_res_956_ = lean_local_ctx_mk_local_decl(v_lctx_950_, v_fvarId_951_, v_userName_952_, v_type_953_, v_bi_boxed_955_);
return v_res_956_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLetDecl(lean_object* v_lctx_957_, lean_object* v_fvarId_958_, lean_object* v_userName_959_, lean_object* v_type_960_, lean_object* v_value_961_, uint8_t v_nondep_962_, uint8_t v_kind_963_){
_start:
{
lean_object* v_decls_964_; lean_object* v_fvarIdToDecl_965_; lean_object* v_auxDeclToFullName_966_; lean_object* v___x_968_; uint8_t v_isShared_969_; uint8_t v_isSharedCheck_978_; 
v_decls_964_ = lean_ctor_get(v_lctx_957_, 1);
v_fvarIdToDecl_965_ = lean_ctor_get(v_lctx_957_, 0);
v_auxDeclToFullName_966_ = lean_ctor_get(v_lctx_957_, 2);
v_isSharedCheck_978_ = !lean_is_exclusive(v_lctx_957_);
if (v_isSharedCheck_978_ == 0)
{
v___x_968_ = v_lctx_957_;
v_isShared_969_ = v_isSharedCheck_978_;
goto v_resetjp_967_;
}
else
{
lean_inc(v_auxDeclToFullName_966_);
lean_inc(v_decls_964_);
lean_inc(v_fvarIdToDecl_965_);
lean_dec(v_lctx_957_);
v___x_968_ = lean_box(0);
v_isShared_969_ = v_isSharedCheck_978_;
goto v_resetjp_967_;
}
v_resetjp_967_:
{
lean_object* v_size_970_; lean_object* v_decl_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_976_; 
v_size_970_ = lean_ctor_get(v_decls_964_, 2);
lean_inc(v_fvarId_958_);
lean_inc(v_size_970_);
v_decl_971_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_decl_971_, 0, v_size_970_);
lean_ctor_set(v_decl_971_, 1, v_fvarId_958_);
lean_ctor_set(v_decl_971_, 2, v_userName_959_);
lean_ctor_set(v_decl_971_, 3, v_type_960_);
lean_ctor_set(v_decl_971_, 4, v_value_961_);
lean_ctor_set_uint8(v_decl_971_, sizeof(void*)*5, v_nondep_962_);
lean_ctor_set_uint8(v_decl_971_, sizeof(void*)*5 + 1, v_kind_963_);
lean_inc_ref(v_decl_971_);
v___x_972_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_965_, v_fvarId_958_, v_decl_971_);
v___x_973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_973_, 0, v_decl_971_);
v___x_974_ = l_Lean_PersistentArray_push___redArg(v_decls_964_, v___x_973_);
if (v_isShared_969_ == 0)
{
lean_ctor_set(v___x_968_, 1, v___x_974_);
lean_ctor_set(v___x_968_, 0, v___x_972_);
v___x_976_ = v___x_968_;
goto v_reusejp_975_;
}
else
{
lean_object* v_reuseFailAlloc_977_; 
v_reuseFailAlloc_977_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_977_, 0, v___x_972_);
lean_ctor_set(v_reuseFailAlloc_977_, 1, v___x_974_);
lean_ctor_set(v_reuseFailAlloc_977_, 2, v_auxDeclToFullName_966_);
v___x_976_ = v_reuseFailAlloc_977_;
goto v_reusejp_975_;
}
v_reusejp_975_:
{
return v___x_976_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLetDecl___boxed(lean_object* v_lctx_979_, lean_object* v_fvarId_980_, lean_object* v_userName_981_, lean_object* v_type_982_, lean_object* v_value_983_, lean_object* v_nondep_984_, lean_object* v_kind_985_){
_start:
{
uint8_t v_nondep_boxed_986_; uint8_t v_kind_boxed_987_; lean_object* v_res_988_; 
v_nondep_boxed_986_ = lean_unbox(v_nondep_984_);
v_kind_boxed_987_ = lean_unbox(v_kind_985_);
v_res_988_ = l_Lean_LocalContext_mkLetDecl(v_lctx_979_, v_fvarId_980_, v_userName_981_, v_type_982_, v_value_983_, v_nondep_boxed_986_, v_kind_boxed_987_);
return v_res_988_;
}
}
LEAN_EXPORT lean_object* lean_local_ctx_mk_let_decl(lean_object* v_lctx_989_, lean_object* v_fvarId_990_, lean_object* v_userName_991_, lean_object* v_type_992_, lean_object* v_value_993_, uint8_t v_nondep_994_){
_start:
{
uint8_t v___x_995_; lean_object* v___x_996_; 
v___x_995_ = 0;
v___x_996_ = l_Lean_LocalContext_mkLetDecl(v_lctx_989_, v_fvarId_990_, v_userName_991_, v_type_992_, v_value_993_, v_nondep_994_, v___x_995_);
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_mkLetDeclExported___boxed(lean_object* v_lctx_997_, lean_object* v_fvarId_998_, lean_object* v_userName_999_, lean_object* v_type_1000_, lean_object* v_value_1001_, lean_object* v_nondep_1002_){
_start:
{
uint8_t v_nondep_boxed_1003_; lean_object* v_res_1004_; 
v_nondep_boxed_1003_ = lean_unbox(v_nondep_1002_);
v_res_1004_ = lean_local_ctx_mk_let_decl(v_lctx_997_, v_fvarId_998_, v_userName_999_, v_type_1000_, v_value_1001_, v_nondep_boxed_1003_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkAuxDecl(lean_object* v_lctx_1005_, lean_object* v_fvarId_1006_, lean_object* v_userName_1007_, lean_object* v_type_1008_, lean_object* v_fullName_1009_){
_start:
{
lean_object* v_decls_1010_; lean_object* v_fvarIdToDecl_1011_; lean_object* v_auxDeclToFullName_1012_; lean_object* v___x_1014_; uint8_t v_isShared_1015_; uint8_t v_isSharedCheck_1027_; 
v_decls_1010_ = lean_ctor_get(v_lctx_1005_, 1);
v_fvarIdToDecl_1011_ = lean_ctor_get(v_lctx_1005_, 0);
v_auxDeclToFullName_1012_ = lean_ctor_get(v_lctx_1005_, 2);
v_isSharedCheck_1027_ = !lean_is_exclusive(v_lctx_1005_);
if (v_isSharedCheck_1027_ == 0)
{
v___x_1014_ = v_lctx_1005_;
v_isShared_1015_ = v_isSharedCheck_1027_;
goto v_resetjp_1013_;
}
else
{
lean_inc(v_auxDeclToFullName_1012_);
lean_inc(v_decls_1010_);
lean_inc(v_fvarIdToDecl_1011_);
lean_dec(v_lctx_1005_);
v___x_1014_ = lean_box(0);
v_isShared_1015_ = v_isSharedCheck_1027_;
goto v_resetjp_1013_;
}
v_resetjp_1013_:
{
lean_object* v_size_1016_; uint8_t v___x_1017_; uint8_t v___x_1018_; lean_object* v_decl_1019_; lean_object* v_auxDeclToFullName_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1025_; 
v_size_1016_ = lean_ctor_get(v_decls_1010_, 2);
v___x_1017_ = 0;
v___x_1018_ = 2;
lean_inc_n(v_fvarId_1006_, 2);
lean_inc(v_size_1016_);
v_decl_1019_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_decl_1019_, 0, v_size_1016_);
lean_ctor_set(v_decl_1019_, 1, v_fvarId_1006_);
lean_ctor_set(v_decl_1019_, 2, v_userName_1007_);
lean_ctor_set(v_decl_1019_, 3, v_type_1008_);
lean_ctor_set_uint8(v_decl_1019_, sizeof(void*)*4, v___x_1017_);
lean_ctor_set_uint8(v_decl_1019_, sizeof(void*)*4 + 1, v___x_1018_);
v_auxDeclToFullName_1020_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1006_, v_fullName_1009_, v_auxDeclToFullName_1012_);
lean_inc_ref(v_decl_1019_);
v___x_1021_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_1011_, v_fvarId_1006_, v_decl_1019_);
v___x_1022_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1022_, 0, v_decl_1019_);
v___x_1023_ = l_Lean_PersistentArray_push___redArg(v_decls_1010_, v___x_1022_);
if (v_isShared_1015_ == 0)
{
lean_ctor_set(v___x_1014_, 2, v_auxDeclToFullName_1020_);
lean_ctor_set(v___x_1014_, 1, v___x_1023_);
lean_ctor_set(v___x_1014_, 0, v___x_1021_);
v___x_1025_ = v___x_1014_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v___x_1021_);
lean_ctor_set(v_reuseFailAlloc_1026_, 1, v___x_1023_);
lean_ctor_set(v_reuseFailAlloc_1026_, 2, v_auxDeclToFullName_1020_);
v___x_1025_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
return v___x_1025_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_addDecl(lean_object* v_lctx_1028_, lean_object* v_newDecl_1029_){
_start:
{
lean_object* v_decls_1030_; lean_object* v_fvarIdToDecl_1031_; lean_object* v_auxDeclToFullName_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1047_; 
v_decls_1030_ = lean_ctor_get(v_lctx_1028_, 1);
v_fvarIdToDecl_1031_ = lean_ctor_get(v_lctx_1028_, 0);
v_auxDeclToFullName_1032_ = lean_ctor_get(v_lctx_1028_, 2);
v_isSharedCheck_1047_ = !lean_is_exclusive(v_lctx_1028_);
if (v_isSharedCheck_1047_ == 0)
{
v___x_1034_ = v_lctx_1028_;
v_isShared_1035_ = v_isSharedCheck_1047_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_auxDeclToFullName_1032_);
lean_inc(v_decls_1030_);
lean_inc(v_fvarIdToDecl_1031_);
lean_dec(v_lctx_1028_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1047_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v_size_1036_; lean_object* v_newDecl_1037_; lean_object* v___y_1039_; lean_object* v_fvarId_1046_; 
v_size_1036_ = lean_ctor_get(v_decls_1030_, 2);
lean_inc(v_size_1036_);
v_newDecl_1037_ = l_Lean_LocalDecl_setIndex(v_newDecl_1029_, v_size_1036_);
v_fvarId_1046_ = lean_ctor_get(v_newDecl_1037_, 1);
lean_inc(v_fvarId_1046_);
v___y_1039_ = v_fvarId_1046_;
goto v___jp_1038_;
v___jp_1038_:
{
lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1044_; 
lean_inc_ref(v_newDecl_1037_);
v___x_1040_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_1031_, v___y_1039_, v_newDecl_1037_);
v___x_1041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1041_, 0, v_newDecl_1037_);
v___x_1042_ = l_Lean_PersistentArray_push___redArg(v_decls_1030_, v___x_1041_);
if (v_isShared_1035_ == 0)
{
lean_ctor_set(v___x_1034_, 1, v___x_1042_);
lean_ctor_set(v___x_1034_, 0, v___x_1040_);
v___x_1044_ = v___x_1034_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v___x_1040_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v___x_1042_);
lean_ctor_set(v_reuseFailAlloc_1045_, 2, v_auxDeclToFullName_1032_);
v___x_1044_ = v_reuseFailAlloc_1045_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
return v___x_1044_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_1048_, lean_object* v_vals_1049_, size_t v_i_1050_, lean_object* v_k_1051_){
_start:
{
size_t v___x_1052_; uint8_t v___x_1053_; 
v___x_1052_ = lean_array_size(v_keys_1048_);
v___x_1053_ = lean_usize_dec_lt(v_i_1050_, v___x_1052_);
if (v___x_1053_ == 0)
{
lean_object* v___x_1054_; 
v___x_1054_ = lean_box(0);
return v___x_1054_;
}
else
{
lean_object* v_k_x27_1055_; uint8_t v___x_1056_; 
v_k_x27_1055_ = lean_array_uget_borrowed(v_keys_1048_, v_i_1050_);
v___x_1056_ = l_Lean_instBEqFVarId_beq(v_k_1051_, v_k_x27_1055_);
if (v___x_1056_ == 0)
{
size_t v___x_1057_; size_t v___x_1058_; 
v___x_1057_ = ((size_t)1ULL);
v___x_1058_ = lean_usize_add(v_i_1050_, v___x_1057_);
v_i_1050_ = v___x_1058_;
goto _start;
}
else
{
lean_object* v___x_1060_; lean_object* v___x_1061_; 
v___x_1060_ = lean_array_uget_borrowed(v_vals_1049_, v_i_1050_);
lean_inc(v___x_1060_);
v___x_1061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1061_, 0, v___x_1060_);
return v___x_1061_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1062_, lean_object* v_vals_1063_, lean_object* v_i_1064_, lean_object* v_k_1065_){
_start:
{
uint8_t v___x_1066_; 
v___x_1066_ = lean_is_scalar(v_i_1064_);
if (v___x_1066_ == 0)
{
lean_object* v___x_1067_; uint8_t v___x_1068_; 
v___x_1067_ = lean_array_get_size(v_keys_1062_);
v___x_1068_ = lean_nat_dec_lt(v_i_1064_, v___x_1067_);
if (v___x_1068_ == 0)
{
lean_object* v___x_1069_; 
lean_dec(v_i_1064_);
v___x_1069_ = lean_box(0);
return v___x_1069_;
}
else
{
lean_object* v_k_x27_1070_; uint8_t v___x_1071_; 
v_k_x27_1070_ = lean_array_fget_borrowed(v_keys_1062_, v_i_1064_);
v___x_1071_ = l_Lean_instBEqFVarId_beq(v_k_1065_, v_k_x27_1070_);
if (v___x_1071_ == 0)
{
lean_object* v___x_1072_; lean_object* v___x_1073_; 
v___x_1072_ = lean_unsigned_to_nat(1u);
v___x_1073_ = lean_nat_add(v_i_1064_, v___x_1072_);
lean_dec(v_i_1064_);
v_i_1064_ = v___x_1073_;
goto _start;
}
else
{
lean_object* v___x_1075_; lean_object* v___x_1076_; 
v___x_1075_ = lean_array_fget_borrowed(v_vals_1063_, v_i_1064_);
lean_dec(v_i_1064_);
lean_inc(v___x_1075_);
v___x_1076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1075_);
return v___x_1076_;
}
}
}
else
{
size_t v___x_1077_; lean_object* v___x_1078_; 
v___x_1077_ = lean_usize_of_nat(v_i_1064_);
lean_dec(v_i_1064_);
v___x_1078_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_1062_, v_vals_1063_, v___x_1077_, v_k_1065_);
return v___x_1078_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1079_, lean_object* v_vals_1080_, lean_object* v_i_1081_, lean_object* v_k_1082_){
_start:
{
size_t v_i_boxed_1083_; lean_object* v_res_1084_; 
v_i_boxed_1083_ = lean_unbox_usize(v_i_1081_);
lean_dec(v_i_1081_);
v_res_1084_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_1079_, v_vals_1080_, v_i_boxed_1083_, v_k_1082_);
lean_dec(v_k_1082_);
lean_dec_ref(v_vals_1080_);
lean_dec_ref(v_keys_1079_);
return v_res_1084_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1085_, lean_object* v_vals_1086_, lean_object* v_i_1087_, lean_object* v_k_1088_){
_start:
{
lean_object* v_res_1089_; 
v_res_1089_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1085_, v_vals_1086_, v_i_1087_, v_k_1088_);
lean_dec(v_k_1088_);
lean_dec_ref(v_vals_1086_);
lean_dec_ref(v_keys_1085_);
return v_res_1089_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___redArg(lean_object* v_x_1090_, size_t v_x_1091_, lean_object* v_x_1092_){
_start:
{
if (lean_obj_tag(v_x_1090_) == 0)
{
lean_object* v_es_1093_; lean_object* v___x_1094_; size_t v___x_1095_; size_t v___x_1096_; lean_object* v_j_1097_; lean_object* v___x_1098_; 
v_es_1093_ = lean_ctor_get(v_x_1090_, 0);
v___x_1094_ = lean_box(2);
v___x_1095_ = ((size_t)31ULL);
v___x_1096_ = lean_usize_land(v_x_1091_, v___x_1095_);
v_j_1097_ = lean_usize_to_nat(v___x_1096_);
v___x_1098_ = lean_array_get_borrowed(v___x_1094_, v_es_1093_, v_j_1097_);
lean_dec(v_j_1097_);
switch(lean_obj_tag(v___x_1098_))
{
case 0:
{
lean_object* v_key_1099_; lean_object* v_val_1100_; uint8_t v___x_1101_; 
v_key_1099_ = lean_ctor_get(v___x_1098_, 0);
v_val_1100_ = lean_ctor_get(v___x_1098_, 1);
v___x_1101_ = l_Lean_instBEqFVarId_beq(v_x_1092_, v_key_1099_);
if (v___x_1101_ == 0)
{
lean_object* v___x_1102_; 
v___x_1102_ = lean_box(0);
return v___x_1102_;
}
else
{
lean_object* v___x_1103_; 
lean_inc(v_val_1100_);
v___x_1103_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1103_, 0, v_val_1100_);
return v___x_1103_;
}
}
case 1:
{
lean_object* v_node_1104_; size_t v___x_1105_; size_t v___x_1106_; 
v_node_1104_ = lean_ctor_get(v___x_1098_, 0);
v___x_1105_ = ((size_t)5ULL);
v___x_1106_ = lean_usize_shift_right(v_x_1091_, v___x_1105_);
v_x_1090_ = v_node_1104_;
v_x_1091_ = v___x_1106_;
goto _start;
}
default: 
{
lean_object* v___x_1108_; 
v___x_1108_ = lean_box(0);
return v___x_1108_;
}
}
}
else
{
lean_object* v_ks_1109_; lean_object* v_vs_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v_ks_1109_ = lean_ctor_get(v_x_1090_, 0);
v_vs_1110_ = lean_ctor_get(v_x_1090_, 1);
v___x_1111_ = lean_unsigned_to_nat(0u);
v___x_1112_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg(v_ks_1109_, v_vs_1110_, v___x_1111_, v_x_1092_);
return v___x_1112_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_1113_, lean_object* v_x_1114_, lean_object* v_x_1115_){
_start:
{
size_t v_x_184__boxed_1116_; lean_object* v_res_1117_; 
v_x_184__boxed_1116_ = lean_unbox_usize(v_x_1114_);
lean_dec(v_x_1114_);
v_res_1117_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___redArg(v_x_1113_, v_x_184__boxed_1116_, v_x_1115_);
lean_dec(v_x_1115_);
lean_dec_ref(v_x_1113_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg(lean_object* v_x_1118_, lean_object* v_x_1119_){
_start:
{
uint64_t v___x_1120_; size_t v___x_1121_; lean_object* v___x_1122_; 
v___x_1120_ = l_Lean_instHashableFVarId_hash(v_x_1119_);
v___x_1121_ = lean_uint64_to_usize(v___x_1120_);
v___x_1122_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___redArg(v_x_1118_, v___x_1121_, v_x_1119_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg___boxed(lean_object* v_x_1123_, lean_object* v_x_1124_){
_start:
{
lean_object* v_res_1125_; 
v_res_1125_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg(v_x_1123_, v_x_1124_);
lean_dec(v_x_1124_);
lean_dec_ref(v_x_1123_);
return v_res_1125_;
}
}
LEAN_EXPORT lean_object* lean_local_ctx_find(lean_object* v_lctx_1126_, lean_object* v_fvarId_1127_){
_start:
{
lean_object* v_fvarIdToDecl_1128_; lean_object* v___x_1129_; 
v_fvarIdToDecl_1128_ = lean_ctor_get(v_lctx_1126_, 0);
lean_inc_ref(v_fvarIdToDecl_1128_);
lean_dec_ref(v_lctx_1126_);
v___x_1129_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg(v_fvarIdToDecl_1128_, v_fvarId_1127_);
lean_dec(v_fvarId_1127_);
lean_dec_ref(v_fvarIdToDecl_1128_);
return v___x_1129_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0(lean_object* v_00_u03b2_1130_, lean_object* v_x_1131_, lean_object* v_x_1132_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg(v_x_1131_, v_x_1132_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___boxed(lean_object* v_00_u03b2_1134_, lean_object* v_x_1135_, lean_object* v_x_1136_){
_start:
{
lean_object* v_res_1137_; 
v_res_1137_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0(v_00_u03b2_1134_, v_x_1135_, v_x_1136_);
lean_dec(v_x_1136_);
lean_dec_ref(v_x_1135_);
return v_res_1137_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0(lean_object* v_00_u03b2_1138_, lean_object* v_x_1139_, size_t v_x_1140_, lean_object* v_x_1141_){
_start:
{
lean_object* v___x_1142_; 
v___x_1142_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___redArg(v_x_1139_, v_x_1140_, v_x_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1143_, lean_object* v_x_1144_, lean_object* v_x_1145_, lean_object* v_x_1146_){
_start:
{
size_t v_x_253__boxed_1147_; lean_object* v_res_1148_; 
v_x_253__boxed_1147_ = lean_unbox_usize(v_x_1145_);
lean_dec(v_x_1145_);
v_res_1148_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0(v_00_u03b2_1143_, v_x_1144_, v_x_253__boxed_1147_, v_x_1146_);
lean_dec(v_x_1146_);
lean_dec_ref(v_x_1144_);
return v_res_1148_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1149_, lean_object* v_keys_1150_, lean_object* v_vals_1151_, lean_object* v_heq_1152_, lean_object* v_i_1153_, lean_object* v_k_1154_){
_start:
{
lean_object* v___x_1155_; 
v___x_1155_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1150_, v_vals_1151_, v_i_1153_, v_k_1154_);
return v___x_1155_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1156_, lean_object* v_keys_1157_, lean_object* v_vals_1158_, lean_object* v_heq_1159_, lean_object* v_i_1160_, lean_object* v_k_1161_){
_start:
{
lean_object* v_res_1162_; 
v_res_1162_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0_spec__0_spec__1(v_00_u03b2_1156_, v_keys_1157_, v_vals_1158_, v_heq_1159_, v_i_1160_, v_k_1161_);
lean_dec(v_k_1161_);
lean_dec_ref(v_vals_1158_);
lean_dec_ref(v_keys_1157_);
return v_res_1162_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFVar_x3f(lean_object* v_lctx_1163_, lean_object* v_e_1164_){
_start:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; 
v___x_1165_ = l_Lean_Expr_fvarId_x21(v_e_1164_);
v___x_1166_ = lean_local_ctx_find(v_lctx_1163_, v___x_1165_);
return v___x_1166_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFVar_x3f___boxed(lean_object* v_lctx_1167_, lean_object* v_e_1168_){
_start:
{
lean_object* v_res_1169_; 
v_res_1169_ = l_Lean_LocalContext_findFVar_x3f(v_lctx_1167_, v_e_1168_);
lean_dec_ref(v_e_1168_);
return v_res_1169_;
}
}
static lean_object* _init_l_Lean_LocalContext_get_x21___closed__2(void){
_start:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1172_ = ((lean_object*)(l_Lean_LocalContext_get_x21___closed__1));
v___x_1173_ = lean_unsigned_to_nat(14u);
v___x_1174_ = lean_unsigned_to_nat(350u);
v___x_1175_ = ((lean_object*)(l_Lean_LocalContext_get_x21___closed__0));
v___x_1176_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__0));
v___x_1177_ = l_mkPanicMessageWithDecl(v___x_1176_, v___x_1175_, v___x_1174_, v___x_1173_, v___x_1172_);
return v___x_1177_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_get_x21(lean_object* v_lctx_1178_, lean_object* v_fvarId_1179_){
_start:
{
lean_object* v___x_1180_; 
v___x_1180_ = lean_local_ctx_find(v_lctx_1178_, v_fvarId_1179_);
if (lean_obj_tag(v___x_1180_) == 0)
{
lean_object* v___x_1181_; lean_object* v___x_1182_; 
v___x_1181_ = lean_obj_once(&l_Lean_LocalContext_get_x21___closed__2, &l_Lean_LocalContext_get_x21___closed__2_once, _init_l_Lean_LocalContext_get_x21___closed__2);
v___x_1182_ = l_panic___at___00Lean_LocalDecl_setBinderInfo_spec__0(v___x_1181_);
return v___x_1182_;
}
else
{
lean_object* v_val_1183_; 
v_val_1183_ = lean_ctor_get(v___x_1180_, 0);
lean_inc(v_val_1183_);
lean_dec_ref_known(v___x_1180_, 1);
return v_val_1183_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVar_x21(lean_object* v_lctx_1184_, lean_object* v_e_1185_){
_start:
{
lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1186_ = l_Lean_Expr_fvarId_x21(v_e_1185_);
v___x_1187_ = l_Lean_LocalContext_get_x21(v_lctx_1184_, v___x_1186_);
return v___x_1187_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVar_x21___boxed(lean_object* v_lctx_1188_, lean_object* v_e_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l_Lean_LocalContext_getFVar_x21(v_lctx_1188_, v_e_1189_);
lean_dec_ref(v_e_1189_);
return v_res_1190_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_1191_, size_t v_i_1192_, lean_object* v_k_1193_){
_start:
{
size_t v___x_1194_; uint8_t v___x_1195_; 
v___x_1194_ = lean_array_size(v_keys_1191_);
v___x_1195_ = lean_usize_dec_lt(v_i_1192_, v___x_1194_);
if (v___x_1195_ == 0)
{
return v___x_1195_;
}
else
{
lean_object* v_k_x27_1196_; uint8_t v___x_1197_; 
v_k_x27_1196_ = lean_array_uget_borrowed(v_keys_1191_, v_i_1192_);
v___x_1197_ = l_Lean_instBEqFVarId_beq(v_k_1193_, v_k_x27_1196_);
if (v___x_1197_ == 0)
{
size_t v___x_1198_; size_t v___x_1199_; 
v___x_1198_ = ((size_t)1ULL);
v___x_1199_ = lean_usize_add(v_i_1192_, v___x_1198_);
v_i_1192_ = v___x_1199_;
goto _start;
}
else
{
return v___x_1195_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1201_, lean_object* v_i_1202_, lean_object* v_k_1203_){
_start:
{
uint8_t v___x_1204_; 
v___x_1204_ = lean_is_scalar(v_i_1202_);
if (v___x_1204_ == 0)
{
lean_object* v___x_1205_; uint8_t v___x_1206_; 
v___x_1205_ = lean_array_get_size(v_keys_1201_);
v___x_1206_ = lean_nat_dec_lt(v_i_1202_, v___x_1205_);
if (v___x_1206_ == 0)
{
lean_dec(v_i_1202_);
return v___x_1206_;
}
else
{
lean_object* v_k_x27_1207_; uint8_t v___x_1208_; 
v_k_x27_1207_ = lean_array_fget_borrowed(v_keys_1201_, v_i_1202_);
v___x_1208_ = l_Lean_instBEqFVarId_beq(v_k_1203_, v_k_x27_1207_);
if (v___x_1208_ == 0)
{
lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1209_ = lean_unsigned_to_nat(1u);
v___x_1210_ = lean_nat_add(v_i_1202_, v___x_1209_);
lean_dec(v_i_1202_);
v_i_1202_ = v___x_1210_;
goto _start;
}
else
{
lean_dec(v_i_1202_);
return v___x_1206_;
}
}
}
else
{
size_t v___x_1212_; uint8_t v___x_1213_; 
v___x_1212_ = lean_usize_of_nat(v_i_1202_);
lean_dec(v_i_1202_);
v___x_1213_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___usize(v_keys_1201_, v___x_1212_, v_k_1203_);
return v___x_1213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1214_, lean_object* v_i_1215_, lean_object* v_k_1216_){
_start:
{
size_t v_i_boxed_1217_; uint8_t v_res_1218_; lean_object* v_r_1219_; 
v_i_boxed_1217_ = lean_unbox_usize(v_i_1215_);
lean_dec(v_i_1215_);
v_res_1218_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___usize(v_keys_1214_, v_i_boxed_1217_, v_k_1216_);
lean_dec(v_k_1216_);
lean_dec_ref(v_keys_1214_);
v_r_1219_ = lean_box(v_res_1218_);
return v_r_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1220_, lean_object* v_i_1221_, lean_object* v_k_1222_){
_start:
{
uint8_t v_res_1223_; lean_object* v_r_1224_; 
v_res_1223_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg(v_keys_1220_, v_i_1221_, v_k_1222_);
lean_dec(v_k_1222_);
lean_dec_ref(v_keys_1220_);
v_r_1224_ = lean_box(v_res_1223_);
return v_r_1224_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___redArg(lean_object* v_x_1225_, size_t v_x_1226_, lean_object* v_x_1227_){
_start:
{
if (lean_obj_tag(v_x_1225_) == 0)
{
lean_object* v_es_1228_; lean_object* v___x_1229_; size_t v___x_1230_; size_t v___x_1231_; lean_object* v_j_1232_; lean_object* v___x_1233_; 
v_es_1228_ = lean_ctor_get(v_x_1225_, 0);
v___x_1229_ = lean_box(2);
v___x_1230_ = ((size_t)31ULL);
v___x_1231_ = lean_usize_land(v_x_1226_, v___x_1230_);
v_j_1232_ = lean_usize_to_nat(v___x_1231_);
v___x_1233_ = lean_array_get_borrowed(v___x_1229_, v_es_1228_, v_j_1232_);
lean_dec(v_j_1232_);
switch(lean_obj_tag(v___x_1233_))
{
case 0:
{
lean_object* v_key_1234_; uint8_t v___x_1235_; 
v_key_1234_ = lean_ctor_get(v___x_1233_, 0);
v___x_1235_ = l_Lean_instBEqFVarId_beq(v_x_1227_, v_key_1234_);
return v___x_1235_;
}
case 1:
{
lean_object* v_node_1236_; size_t v___x_1237_; size_t v___x_1238_; 
v_node_1236_ = lean_ctor_get(v___x_1233_, 0);
v___x_1237_ = ((size_t)5ULL);
v___x_1238_ = lean_usize_shift_right(v_x_1226_, v___x_1237_);
v_x_1225_ = v_node_1236_;
v_x_1226_ = v___x_1238_;
goto _start;
}
default: 
{
uint8_t v___x_1240_; 
v___x_1240_ = 0;
return v___x_1240_;
}
}
}
else
{
lean_object* v_ks_1241_; lean_object* v___x_1242_; uint8_t v___x_1243_; 
v_ks_1241_ = lean_ctor_get(v_x_1225_, 0);
v___x_1242_ = lean_unsigned_to_nat(0u);
v___x_1243_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg(v_ks_1241_, v___x_1242_, v_x_1227_);
return v___x_1243_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___redArg___boxed(lean_object* v_x_1244_, lean_object* v_x_1245_, lean_object* v_x_1246_){
_start:
{
size_t v_x_156__boxed_1247_; uint8_t v_res_1248_; lean_object* v_r_1249_; 
v_x_156__boxed_1247_ = lean_unbox_usize(v_x_1245_);
lean_dec(v_x_1245_);
v_res_1248_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___redArg(v_x_1244_, v_x_156__boxed_1247_, v_x_1246_);
lean_dec(v_x_1246_);
lean_dec_ref(v_x_1244_);
v_r_1249_ = lean_box(v_res_1248_);
return v_r_1249_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___redArg(lean_object* v_x_1250_, lean_object* v_x_1251_){
_start:
{
uint64_t v___x_1252_; size_t v___x_1253_; uint8_t v___x_1254_; 
v___x_1252_ = l_Lean_instHashableFVarId_hash(v_x_1251_);
v___x_1253_ = lean_uint64_to_usize(v___x_1252_);
v___x_1254_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___redArg(v_x_1250_, v___x_1253_, v_x_1251_);
return v___x_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___redArg___boxed(lean_object* v_x_1255_, lean_object* v_x_1256_){
_start:
{
uint8_t v_res_1257_; lean_object* v_r_1258_; 
v_res_1257_ = l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___redArg(v_x_1255_, v_x_1256_);
lean_dec(v_x_1256_);
lean_dec_ref(v_x_1255_);
v_r_1258_ = lean_box(v_res_1257_);
return v_r_1258_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_contains(lean_object* v_lctx_1259_, lean_object* v_fvarId_1260_){
_start:
{
lean_object* v_fvarIdToDecl_1261_; uint8_t v___x_1262_; 
v_fvarIdToDecl_1261_ = lean_ctor_get(v_lctx_1259_, 0);
v___x_1262_ = l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___redArg(v_fvarIdToDecl_1261_, v_fvarId_1260_);
return v___x_1262_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_contains___boxed(lean_object* v_lctx_1263_, lean_object* v_fvarId_1264_){
_start:
{
uint8_t v_res_1265_; lean_object* v_r_1266_; 
v_res_1265_ = l_Lean_LocalContext_contains(v_lctx_1263_, v_fvarId_1264_);
lean_dec(v_fvarId_1264_);
lean_dec_ref(v_lctx_1263_);
v_r_1266_ = lean_box(v_res_1265_);
return v_r_1266_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0(lean_object* v_00_u03b2_1267_, lean_object* v_x_1268_, lean_object* v_x_1269_){
_start:
{
uint8_t v___x_1270_; 
v___x_1270_ = l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___redArg(v_x_1268_, v_x_1269_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0___boxed(lean_object* v_00_u03b2_1271_, lean_object* v_x_1272_, lean_object* v_x_1273_){
_start:
{
uint8_t v_res_1274_; lean_object* v_r_1275_; 
v_res_1274_ = l_Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0(v_00_u03b2_1271_, v_x_1272_, v_x_1273_);
lean_dec(v_x_1273_);
lean_dec_ref(v_x_1272_);
v_r_1275_ = lean_box(v_res_1274_);
return v_r_1275_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0(lean_object* v_00_u03b2_1276_, lean_object* v_x_1277_, size_t v_x_1278_, lean_object* v_x_1279_){
_start:
{
uint8_t v___x_1280_; 
v___x_1280_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___redArg(v_x_1277_, v_x_1278_, v_x_1279_);
return v___x_1280_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1281_, lean_object* v_x_1282_, lean_object* v_x_1283_, lean_object* v_x_1284_){
_start:
{
size_t v_x_219__boxed_1285_; uint8_t v_res_1286_; lean_object* v_r_1287_; 
v_x_219__boxed_1285_ = lean_unbox_usize(v_x_1283_);
lean_dec(v_x_1283_);
v_res_1286_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0(v_00_u03b2_1281_, v_x_1282_, v_x_219__boxed_1285_, v_x_1284_);
lean_dec(v_x_1284_);
lean_dec_ref(v_x_1282_);
v_r_1287_ = lean_box(v_res_1286_);
return v_r_1287_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1288_, lean_object* v_keys_1289_, lean_object* v_vals_1290_, lean_object* v_heq_1291_, lean_object* v_i_1292_, lean_object* v_k_1293_){
_start:
{
uint8_t v___x_1294_; 
v___x_1294_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___redArg(v_keys_1289_, v_i_1292_, v_k_1293_);
return v___x_1294_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1295_, lean_object* v_keys_1296_, lean_object* v_vals_1297_, lean_object* v_heq_1298_, lean_object* v_i_1299_, lean_object* v_k_1300_){
_start:
{
uint8_t v_res_1301_; lean_object* v_r_1302_; 
v_res_1301_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_LocalContext_contains_spec__0_spec__0_spec__1(v_00_u03b2_1295_, v_keys_1296_, v_vals_1297_, v_heq_1298_, v_i_1299_, v_k_1300_);
lean_dec(v_k_1300_);
lean_dec_ref(v_vals_1297_);
lean_dec_ref(v_keys_1296_);
v_r_1302_ = lean_box(v_res_1301_);
return v_r_1302_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_containsFVar(lean_object* v_lctx_1303_, lean_object* v_e_1304_){
_start:
{
lean_object* v___x_1305_; uint8_t v___x_1306_; 
v___x_1305_ = l_Lean_Expr_fvarId_x21(v_e_1304_);
v___x_1306_ = l_Lean_LocalContext_contains(v_lctx_1303_, v___x_1305_);
lean_dec(v___x_1305_);
return v___x_1306_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_containsFVar___boxed(lean_object* v_lctx_1307_, lean_object* v_e_1308_){
_start:
{
uint8_t v_res_1309_; lean_object* v_r_1310_; 
v_res_1309_ = l_Lean_LocalContext_containsFVar(v_lctx_1307_, v_e_1308_);
lean_dec_ref(v_e_1308_);
lean_dec_ref(v_lctx_1307_);
v_r_1310_ = lean_box(v_res_1309_);
return v_r_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(lean_object* v_as_1311_, size_t v_i_1312_, size_t v_stop_1313_, lean_object* v_b_1314_){
_start:
{
uint8_t v___x_1315_; 
v___x_1315_ = lean_usize_dec_eq(v_i_1312_, v_stop_1313_);
if (v___x_1315_ == 0)
{
lean_object* v___y_1317_; lean_object* v___x_1321_; 
v___x_1321_ = lean_array_uget_borrowed(v_as_1311_, v_i_1312_);
if (lean_obj_tag(v___x_1321_) == 0)
{
v___y_1317_ = v_b_1314_;
goto v___jp_1316_;
}
else
{
lean_object* v_val_1322_; lean_object* v_fvarId_1323_; lean_object* v___x_1324_; 
v_val_1322_ = lean_ctor_get(v___x_1321_, 0);
v_fvarId_1323_ = lean_ctor_get(v_val_1322_, 1);
lean_inc(v_fvarId_1323_);
v___x_1324_ = lean_array_push(v_b_1314_, v_fvarId_1323_);
v___y_1317_ = v___x_1324_;
goto v___jp_1316_;
}
v___jp_1316_:
{
size_t v___x_1318_; size_t v___x_1319_; 
v___x_1318_ = ((size_t)1ULL);
v___x_1319_ = lean_usize_add(v_i_1312_, v___x_1318_);
v_i_1312_ = v___x_1319_;
v_b_1314_ = v___y_1317_;
goto _start;
}
}
else
{
return v_b_1314_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1___boxed(lean_object* v_as_1325_, lean_object* v_i_1326_, lean_object* v_stop_1327_, lean_object* v_b_1328_){
_start:
{
size_t v_i_boxed_1329_; size_t v_stop_boxed_1330_; lean_object* v_res_1331_; 
v_i_boxed_1329_ = lean_unbox_usize(v_i_1326_);
lean_dec(v_i_1326_);
v_stop_boxed_1330_ = lean_unbox_usize(v_stop_1327_);
lean_dec(v_stop_1327_);
v_res_1331_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(v_as_1325_, v_i_boxed_1329_, v_stop_boxed_1330_, v_b_1328_);
lean_dec_ref(v_as_1325_);
return v_res_1331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__2(lean_object* v_x_1332_, lean_object* v_x_1333_){
_start:
{
if (lean_obj_tag(v_x_1332_) == 0)
{
lean_object* v_cs_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; uint8_t v___x_1337_; 
v_cs_1334_ = lean_ctor_get(v_x_1332_, 0);
v___x_1335_ = lean_unsigned_to_nat(0u);
v___x_1336_ = lean_array_get_size(v_cs_1334_);
v___x_1337_ = lean_nat_dec_lt(v___x_1335_, v___x_1336_);
if (v___x_1337_ == 0)
{
return v_x_1333_;
}
else
{
size_t v___x_1338_; size_t v___x_1339_; lean_object* v___x_1340_; 
v___x_1338_ = ((size_t)0ULL);
v___x_1339_ = lean_usize_of_nat(v___x_1336_);
v___x_1340_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1(v_cs_1334_, v___x_1338_, v___x_1339_, v_x_1333_);
return v___x_1340_;
}
}
else
{
lean_object* v_vs_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; uint8_t v___x_1344_; 
v_vs_1341_ = lean_ctor_get(v_x_1332_, 0);
v___x_1342_ = lean_unsigned_to_nat(0u);
v___x_1343_ = lean_array_get_size(v_vs_1341_);
v___x_1344_ = lean_nat_dec_lt(v___x_1342_, v___x_1343_);
if (v___x_1344_ == 0)
{
return v_x_1333_;
}
else
{
size_t v___x_1345_; size_t v___x_1346_; lean_object* v___x_1347_; 
v___x_1345_ = ((size_t)0ULL);
v___x_1346_ = lean_usize_of_nat(v___x_1343_);
v___x_1347_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(v_vs_1341_, v___x_1345_, v___x_1346_, v_x_1333_);
return v___x_1347_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1(lean_object* v_as_1348_, size_t v_i_1349_, size_t v_stop_1350_, lean_object* v_b_1351_){
_start:
{
uint8_t v___x_1352_; 
v___x_1352_ = lean_usize_dec_eq(v_i_1349_, v_stop_1350_);
if (v___x_1352_ == 0)
{
lean_object* v___x_1353_; lean_object* v___x_1354_; size_t v___x_1355_; size_t v___x_1356_; 
v___x_1353_ = lean_array_uget_borrowed(v_as_1348_, v_i_1349_);
v___x_1354_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__2(v___x_1353_, v_b_1351_);
v___x_1355_ = ((size_t)1ULL);
v___x_1356_ = lean_usize_add(v_i_1349_, v___x_1355_);
v_i_1349_ = v___x_1356_;
v_b_1351_ = v___x_1354_;
goto _start;
}
else
{
return v_b_1351_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1___boxed(lean_object* v_as_1358_, lean_object* v_i_1359_, lean_object* v_stop_1360_, lean_object* v_b_1361_){
_start:
{
size_t v_i_boxed_1362_; size_t v_stop_boxed_1363_; lean_object* v_res_1364_; 
v_i_boxed_1362_ = lean_unbox_usize(v_i_1359_);
lean_dec(v_i_1359_);
v_stop_boxed_1363_ = lean_unbox_usize(v_stop_1360_);
lean_dec(v_stop_1360_);
v_res_1364_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1(v_as_1358_, v_i_boxed_1362_, v_stop_boxed_1363_, v_b_1361_);
lean_dec_ref(v_as_1358_);
return v_res_1364_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__2___boxed(lean_object* v_x_1365_, lean_object* v_x_1366_){
_start:
{
lean_object* v_res_1367_; 
v_res_1367_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__2(v_x_1365_, v_x_1366_);
lean_dec_ref(v_x_1365_);
return v_res_1367_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1368_; 
v___x_1368_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_1368_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0(lean_object* v_x_1369_, size_t v_x_1370_, size_t v_x_1371_, lean_object* v_x_1372_){
_start:
{
if (lean_obj_tag(v_x_1369_) == 0)
{
lean_object* v_cs_1373_; size_t v___x_1374_; lean_object* v_j_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; 
v_cs_1373_ = lean_ctor_get(v_x_1369_, 0);
v___x_1374_ = lean_usize_shift_right(v_x_1370_, v_x_1371_);
v_j_1375_ = lean_usize_to_nat(v___x_1374_);
v___x_1376_ = lean_unsigned_to_nat(1u);
v___x_1377_ = lean_nat_add(v_j_1375_, v___x_1376_);
v___x_1378_ = lean_array_get_size(v_cs_1373_);
v___x_1379_ = lean_nat_dec_lt(v___x_1377_, v___x_1378_);
lean_dec(v___x_1377_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; lean_object* v___x_1381_; size_t v___x_1382_; size_t v___x_1383_; size_t v___x_1384_; size_t v___x_1385_; size_t v___x_1386_; size_t v___x_1387_; lean_object* v___x_1388_; 
v___x_1380_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0);
v___x_1381_ = lean_array_get_borrowed(v___x_1380_, v_cs_1373_, v_j_1375_);
lean_dec(v_j_1375_);
v___x_1382_ = ((size_t)1ULL);
v___x_1383_ = lean_usize_shift_left(v___x_1382_, v_x_1371_);
v___x_1384_ = lean_usize_sub(v___x_1383_, v___x_1382_);
v___x_1385_ = lean_usize_land(v_x_1370_, v___x_1384_);
v___x_1386_ = ((size_t)5ULL);
v___x_1387_ = lean_usize_sub(v_x_1371_, v___x_1386_);
v___x_1388_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0(v___x_1381_, v___x_1385_, v___x_1387_, v_x_1372_);
if (v___x_1379_ == 0)
{
return v___x_1388_;
}
else
{
size_t v___x_1389_; size_t v___x_1390_; lean_object* v___x_1391_; 
v___x_1389_ = lean_usize_add(v___x_1374_, v___x_1382_);
v___x_1390_ = lean_usize_of_nat(v___x_1378_);
v___x_1391_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1(v_cs_1373_, v___x_1389_, v___x_1390_, v___x_1388_);
return v___x_1391_;
}
}
else
{
lean_object* v___x_1392_; size_t v___x_1393_; size_t v___x_1394_; size_t v___x_1395_; size_t v___x_1396_; size_t v___x_1397_; size_t v___x_1398_; lean_object* v___x_1399_; size_t v___x_1400_; size_t v___x_1401_; lean_object* v___x_1402_; 
lean_dec(v_j_1375_);
v___x_1392_ = lean_array_uget_borrowed(v_cs_1373_, v___x_1374_);
v___x_1393_ = ((size_t)1ULL);
v___x_1394_ = lean_usize_shift_left(v___x_1393_, v_x_1371_);
v___x_1395_ = lean_usize_sub(v___x_1394_, v___x_1393_);
v___x_1396_ = lean_usize_land(v_x_1370_, v___x_1395_);
v___x_1397_ = ((size_t)5ULL);
v___x_1398_ = lean_usize_sub(v_x_1371_, v___x_1397_);
v___x_1399_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0(v___x_1392_, v___x_1396_, v___x_1398_, v_x_1372_);
v___x_1400_ = lean_usize_add(v___x_1374_, v___x_1393_);
v___x_1401_ = lean_usize_of_nat(v___x_1378_);
v___x_1402_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0_spec__1(v_cs_1373_, v___x_1400_, v___x_1401_, v___x_1399_);
return v___x_1402_;
}
}
else
{
lean_object* v_vs_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; uint8_t v___x_1406_; 
v_vs_1403_ = lean_ctor_get(v_x_1369_, 0);
v___x_1404_ = lean_usize_to_nat(v_x_1370_);
v___x_1405_ = lean_array_get_size(v_vs_1403_);
v___x_1406_ = lean_nat_dec_lt(v___x_1404_, v___x_1405_);
lean_dec(v___x_1404_);
if (v___x_1406_ == 0)
{
return v_x_1372_;
}
else
{
size_t v___x_1407_; lean_object* v___x_1408_; 
v___x_1407_ = lean_usize_of_nat(v___x_1405_);
v___x_1408_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(v_vs_1403_, v_x_1370_, v___x_1407_, v_x_1372_);
return v___x_1408_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___boxed(lean_object* v_x_1409_, lean_object* v_x_1410_, lean_object* v_x_1411_, lean_object* v_x_1412_){
_start:
{
size_t v_x_1280__boxed_1413_; size_t v_x_1281__boxed_1414_; lean_object* v_res_1415_; 
v_x_1280__boxed_1413_ = lean_unbox_usize(v_x_1410_);
lean_dec(v_x_1410_);
v_x_1281__boxed_1414_ = lean_unbox_usize(v_x_1411_);
lean_dec(v_x_1411_);
v_res_1415_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0(v_x_1409_, v_x_1280__boxed_1413_, v_x_1281__boxed_1414_, v_x_1412_);
lean_dec_ref(v_x_1409_);
return v_res_1415_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0(lean_object* v_t_1416_, lean_object* v_init_1417_, lean_object* v_start_1418_){
_start:
{
lean_object* v___x_1419_; uint8_t v___x_1420_; 
v___x_1419_ = lean_unsigned_to_nat(0u);
v___x_1420_ = lean_nat_dec_eq(v_start_1418_, v___x_1419_);
if (v___x_1420_ == 0)
{
lean_object* v_root_1421_; lean_object* v_tail_1422_; size_t v_shift_1423_; lean_object* v_tailOff_1424_; uint8_t v___x_1425_; 
v_root_1421_ = lean_ctor_get(v_t_1416_, 0);
v_tail_1422_ = lean_ctor_get(v_t_1416_, 1);
v_shift_1423_ = lean_ctor_get_usize(v_t_1416_, 4);
v_tailOff_1424_ = lean_ctor_get(v_t_1416_, 3);
v___x_1425_ = lean_nat_dec_le(v_tailOff_1424_, v_start_1418_);
if (v___x_1425_ == 0)
{
size_t v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; uint8_t v___x_1429_; 
v___x_1426_ = lean_usize_of_nat(v_start_1418_);
v___x_1427_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0(v_root_1421_, v___x_1426_, v_shift_1423_, v_init_1417_);
v___x_1428_ = lean_array_get_size(v_tail_1422_);
v___x_1429_ = lean_nat_dec_lt(v___x_1419_, v___x_1428_);
if (v___x_1429_ == 0)
{
return v___x_1427_;
}
else
{
size_t v___x_1430_; size_t v___x_1431_; lean_object* v___x_1432_; 
v___x_1430_ = ((size_t)0ULL);
v___x_1431_ = lean_usize_of_nat(v___x_1428_);
v___x_1432_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(v_tail_1422_, v___x_1430_, v___x_1431_, v___x_1427_);
return v___x_1432_;
}
}
else
{
lean_object* v___x_1433_; lean_object* v___x_1434_; uint8_t v___x_1435_; 
v___x_1433_ = lean_nat_sub(v_start_1418_, v_tailOff_1424_);
v___x_1434_ = lean_array_get_size(v_tail_1422_);
v___x_1435_ = lean_nat_dec_lt(v___x_1433_, v___x_1434_);
if (v___x_1435_ == 0)
{
lean_dec(v___x_1433_);
return v_init_1417_;
}
else
{
size_t v___x_1436_; size_t v___x_1437_; lean_object* v___x_1438_; 
v___x_1436_ = lean_usize_of_nat(v___x_1433_);
lean_dec(v___x_1433_);
v___x_1437_ = lean_usize_of_nat(v___x_1434_);
v___x_1438_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(v_tail_1422_, v___x_1436_, v___x_1437_, v_init_1417_);
return v___x_1438_;
}
}
}
else
{
lean_object* v_root_1439_; lean_object* v_tail_1440_; lean_object* v___x_1441_; lean_object* v___x_1442_; uint8_t v___x_1443_; 
v_root_1439_ = lean_ctor_get(v_t_1416_, 0);
v_tail_1440_ = lean_ctor_get(v_t_1416_, 1);
v___x_1441_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__2(v_root_1439_, v_init_1417_);
v___x_1442_ = lean_array_get_size(v_tail_1440_);
v___x_1443_ = lean_nat_dec_lt(v___x_1419_, v___x_1442_);
if (v___x_1443_ == 0)
{
return v___x_1441_;
}
else
{
size_t v___x_1444_; size_t v___x_1445_; lean_object* v___x_1446_; 
v___x_1444_ = ((size_t)0ULL);
v___x_1445_ = lean_usize_of_nat(v___x_1442_);
v___x_1446_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__1(v_tail_1440_, v___x_1444_, v___x_1445_, v___x_1441_);
return v___x_1446_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0___boxed(lean_object* v_t_1447_, lean_object* v_init_1448_, lean_object* v_start_1449_){
_start:
{
lean_object* v_res_1450_; 
v_res_1450_ = l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0(v_t_1447_, v_init_1448_, v_start_1449_);
lean_dec(v_start_1449_);
lean_dec_ref(v_t_1447_);
return v_res_1450_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVarIds(lean_object* v_lctx_1453_){
_start:
{
lean_object* v_decls_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___x_1457_; 
v_decls_1454_ = lean_ctor_get(v_lctx_1453_, 1);
v___x_1455_ = lean_unsigned_to_nat(0u);
v___x_1456_ = ((lean_object*)(l_Lean_LocalContext_getFVarIds___closed__0));
v___x_1457_ = l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0(v_decls_1454_, v___x_1456_, v___x_1455_);
return v___x_1457_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVarIds___boxed(lean_object* v_lctx_1458_){
_start:
{
lean_object* v_res_1459_; 
v_res_1459_ = l_Lean_LocalContext_getFVarIds(v_lctx_1458_);
lean_dec_ref(v_lctx_1458_);
return v_res_1459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_getFVars_spec__0(size_t v_sz_1460_, size_t v_i_1461_, lean_object* v_bs_1462_){
_start:
{
uint8_t v___x_1463_; 
v___x_1463_ = lean_usize_dec_lt(v_i_1461_, v_sz_1460_);
if (v___x_1463_ == 0)
{
return v_bs_1462_;
}
else
{
lean_object* v_v_1464_; lean_object* v___x_1465_; lean_object* v_bs_x27_1466_; lean_object* v___x_1467_; size_t v___x_1468_; size_t v___x_1469_; lean_object* v___x_1470_; 
v_v_1464_ = lean_array_uget(v_bs_1462_, v_i_1461_);
v___x_1465_ = lean_unsigned_to_nat(0u);
v_bs_x27_1466_ = lean_array_uset(v_bs_1462_, v_i_1461_, v___x_1465_);
v___x_1467_ = l_Lean_mkFVar(v_v_1464_);
v___x_1468_ = ((size_t)1ULL);
v___x_1469_ = lean_usize_add(v_i_1461_, v___x_1468_);
v___x_1470_ = lean_array_uset(v_bs_x27_1466_, v_i_1461_, v___x_1467_);
v_i_1461_ = v___x_1469_;
v_bs_1462_ = v___x_1470_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_getFVars_spec__0___boxed(lean_object* v_sz_1472_, lean_object* v_i_1473_, lean_object* v_bs_1474_){
_start:
{
size_t v_sz_boxed_1475_; size_t v_i_boxed_1476_; lean_object* v_res_1477_; 
v_sz_boxed_1475_ = lean_unbox_usize(v_sz_1472_);
lean_dec(v_sz_1472_);
v_i_boxed_1476_ = lean_unbox_usize(v_i_1473_);
lean_dec(v_i_1473_);
v_res_1477_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_getFVars_spec__0(v_sz_boxed_1475_, v_i_boxed_1476_, v_bs_1474_);
return v_res_1477_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVars(lean_object* v_lctx_1478_){
_start:
{
lean_object* v___x_1479_; size_t v_sz_1480_; size_t v___x_1481_; lean_object* v___x_1482_; 
v___x_1479_ = l_Lean_LocalContext_getFVarIds(v_lctx_1478_);
v_sz_1480_ = lean_array_size(v___x_1479_);
v___x_1481_ = ((size_t)0ULL);
v___x_1482_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_getFVars_spec__0(v_sz_1480_, v___x_1481_, v___x_1479_);
return v___x_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFVars___boxed(lean_object* v_lctx_1483_){
_start:
{
lean_object* v_res_1484_; 
v_res_1484_ = l_Lean_LocalContext_getFVars(v_lctx_1483_);
lean_dec_ref(v_lctx_1483_);
return v_res_1484_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_popTailNoneAux(lean_object* v_a_1485_){
_start:
{
lean_object* v_size_1486_; lean_object* v___x_1487_; uint8_t v___x_1488_; 
v_size_1486_ = lean_ctor_get(v_a_1485_, 2);
v___x_1487_ = lean_unsigned_to_nat(0u);
v___x_1488_ = lean_nat_dec_eq(v_size_1486_, v___x_1487_);
if (v___x_1488_ == 0)
{
lean_object* v___x_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; 
v___x_1489_ = lean_box(0);
v___x_1490_ = lean_unsigned_to_nat(1u);
v___x_1491_ = lean_nat_sub(v_size_1486_, v___x_1490_);
v___x_1492_ = l_Lean_PersistentArray_get_x21___redArg(v___x_1489_, v_a_1485_, v___x_1491_);
lean_dec(v___x_1491_);
if (lean_obj_tag(v___x_1492_) == 0)
{
lean_object* v___x_1493_; 
v___x_1493_ = l_Lean_PersistentArray_pop___redArg(v_a_1485_);
v_a_1485_ = v___x_1493_;
goto _start;
}
else
{
lean_dec_ref_known(v___x_1492_, 1);
return v_a_1485_;
}
}
else
{
return v_a_1485_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(lean_object* v_k_1495_, lean_object* v_t_1496_){
_start:
{
if (lean_obj_tag(v_t_1496_) == 0)
{
lean_object* v_k_1497_; lean_object* v_v_1498_; lean_object* v_l_1499_; lean_object* v_r_1500_; lean_object* v___x_1502_; uint8_t v_isShared_1503_; uint8_t v_isSharedCheck_2154_; 
v_k_1497_ = lean_ctor_get(v_t_1496_, 1);
v_v_1498_ = lean_ctor_get(v_t_1496_, 2);
v_l_1499_ = lean_ctor_get(v_t_1496_, 3);
v_r_1500_ = lean_ctor_get(v_t_1496_, 4);
v_isSharedCheck_2154_ = !lean_is_exclusive(v_t_1496_);
if (v_isSharedCheck_2154_ == 0)
{
lean_object* v_unused_2155_; 
v_unused_2155_ = lean_ctor_get(v_t_1496_, 0);
lean_dec(v_unused_2155_);
v___x_1502_ = v_t_1496_;
v_isShared_1503_ = v_isSharedCheck_2154_;
goto v_resetjp_1501_;
}
else
{
lean_inc(v_r_1500_);
lean_inc(v_l_1499_);
lean_inc(v_v_1498_);
lean_inc(v_k_1497_);
lean_dec(v_t_1496_);
v___x_1502_ = lean_box(0);
v_isShared_1503_ = v_isSharedCheck_2154_;
goto v_resetjp_1501_;
}
v_resetjp_1501_:
{
uint8_t v___x_1504_; 
v___x_1504_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1495_, v_k_1497_);
switch(v___x_1504_)
{
case 0:
{
lean_object* v_impl_1505_; lean_object* v___x_1506_; 
v_impl_1505_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(v_k_1495_, v_l_1499_);
v___x_1506_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1505_) == 0)
{
if (lean_obj_tag(v_r_1500_) == 0)
{
lean_object* v_size_1507_; lean_object* v_size_1508_; lean_object* v_k_1509_; lean_object* v_v_1510_; lean_object* v_l_1511_; lean_object* v_r_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; uint8_t v___x_1515_; 
v_size_1507_ = lean_ctor_get(v_impl_1505_, 0);
v_size_1508_ = lean_ctor_get(v_r_1500_, 0);
v_k_1509_ = lean_ctor_get(v_r_1500_, 1);
v_v_1510_ = lean_ctor_get(v_r_1500_, 2);
v_l_1511_ = lean_ctor_get(v_r_1500_, 3);
lean_inc(v_l_1511_);
v_r_1512_ = lean_ctor_get(v_r_1500_, 4);
v___x_1513_ = lean_unsigned_to_nat(3u);
v___x_1514_ = lean_nat_mul(v___x_1513_, v_size_1507_);
v___x_1515_ = lean_nat_dec_lt(v___x_1514_, v_size_1508_);
lean_dec(v___x_1514_);
if (v___x_1515_ == 0)
{
lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1519_; 
lean_dec(v_l_1511_);
v___x_1516_ = lean_nat_add(v___x_1506_, v_size_1507_);
v___x_1517_ = lean_nat_add(v___x_1516_, v_size_1508_);
lean_dec(v___x_1516_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 3, v_impl_1505_);
lean_ctor_set(v___x_1502_, 0, v___x_1517_);
v___x_1519_ = v___x_1502_;
goto v_reusejp_1518_;
}
else
{
lean_object* v_reuseFailAlloc_1520_; 
v_reuseFailAlloc_1520_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1520_, 0, v___x_1517_);
lean_ctor_set(v_reuseFailAlloc_1520_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1520_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1520_, 3, v_impl_1505_);
lean_ctor_set(v_reuseFailAlloc_1520_, 4, v_r_1500_);
v___x_1519_ = v_reuseFailAlloc_1520_;
goto v_reusejp_1518_;
}
v_reusejp_1518_:
{
return v___x_1519_;
}
}
else
{
lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1584_; 
lean_inc(v_r_1512_);
lean_inc(v_v_1510_);
lean_inc(v_k_1509_);
lean_inc(v_size_1508_);
v_isSharedCheck_1584_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1584_ == 0)
{
lean_object* v_unused_1585_; lean_object* v_unused_1586_; lean_object* v_unused_1587_; lean_object* v_unused_1588_; lean_object* v_unused_1589_; 
v_unused_1585_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1585_);
v_unused_1586_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1586_);
v_unused_1587_ = lean_ctor_get(v_r_1500_, 2);
lean_dec(v_unused_1587_);
v_unused_1588_ = lean_ctor_get(v_r_1500_, 1);
lean_dec(v_unused_1588_);
v_unused_1589_ = lean_ctor_get(v_r_1500_, 0);
lean_dec(v_unused_1589_);
v___x_1522_ = v_r_1500_;
v_isShared_1523_ = v_isSharedCheck_1584_;
goto v_resetjp_1521_;
}
else
{
lean_dec(v_r_1500_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1584_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v_size_1524_; lean_object* v_k_1525_; lean_object* v_v_1526_; lean_object* v_l_1527_; lean_object* v_r_1528_; lean_object* v_size_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; uint8_t v___x_1532_; 
v_size_1524_ = lean_ctor_get(v_l_1511_, 0);
v_k_1525_ = lean_ctor_get(v_l_1511_, 1);
v_v_1526_ = lean_ctor_get(v_l_1511_, 2);
v_l_1527_ = lean_ctor_get(v_l_1511_, 3);
v_r_1528_ = lean_ctor_get(v_l_1511_, 4);
v_size_1529_ = lean_ctor_get(v_r_1512_, 0);
v___x_1530_ = lean_unsigned_to_nat(2u);
v___x_1531_ = lean_nat_mul(v___x_1530_, v_size_1529_);
v___x_1532_ = lean_nat_dec_lt(v_size_1524_, v___x_1531_);
lean_dec(v___x_1531_);
if (v___x_1532_ == 0)
{
lean_object* v___x_1534_; uint8_t v_isShared_1535_; uint8_t v_isSharedCheck_1560_; 
lean_inc(v_r_1528_);
lean_inc(v_l_1527_);
lean_inc(v_v_1526_);
lean_inc(v_k_1525_);
v_isSharedCheck_1560_ = !lean_is_exclusive(v_l_1511_);
if (v_isSharedCheck_1560_ == 0)
{
lean_object* v_unused_1561_; lean_object* v_unused_1562_; lean_object* v_unused_1563_; lean_object* v_unused_1564_; lean_object* v_unused_1565_; 
v_unused_1561_ = lean_ctor_get(v_l_1511_, 4);
lean_dec(v_unused_1561_);
v_unused_1562_ = lean_ctor_get(v_l_1511_, 3);
lean_dec(v_unused_1562_);
v_unused_1563_ = lean_ctor_get(v_l_1511_, 2);
lean_dec(v_unused_1563_);
v_unused_1564_ = lean_ctor_get(v_l_1511_, 1);
lean_dec(v_unused_1564_);
v_unused_1565_ = lean_ctor_get(v_l_1511_, 0);
lean_dec(v_unused_1565_);
v___x_1534_ = v_l_1511_;
v_isShared_1535_ = v_isSharedCheck_1560_;
goto v_resetjp_1533_;
}
else
{
lean_dec(v_l_1511_);
v___x_1534_ = lean_box(0);
v_isShared_1535_ = v_isSharedCheck_1560_;
goto v_resetjp_1533_;
}
v_resetjp_1533_:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___y_1539_; lean_object* v___y_1540_; lean_object* v___y_1541_; lean_object* v___y_1550_; 
v___x_1536_ = lean_nat_add(v___x_1506_, v_size_1507_);
v___x_1537_ = lean_nat_add(v___x_1536_, v_size_1508_);
lean_dec(v_size_1508_);
if (lean_obj_tag(v_l_1527_) == 0)
{
lean_object* v_size_1558_; 
v_size_1558_ = lean_ctor_get(v_l_1527_, 0);
lean_inc(v_size_1558_);
v___y_1550_ = v_size_1558_;
goto v___jp_1549_;
}
else
{
lean_object* v___x_1559_; 
v___x_1559_ = lean_unsigned_to_nat(0u);
v___y_1550_ = v___x_1559_;
goto v___jp_1549_;
}
v___jp_1538_:
{
lean_object* v___x_1542_; lean_object* v___x_1544_; 
v___x_1542_ = lean_nat_add(v___y_1540_, v___y_1541_);
lean_dec(v___y_1541_);
lean_dec(v___y_1540_);
if (v_isShared_1535_ == 0)
{
lean_ctor_set(v___x_1534_, 4, v_r_1512_);
lean_ctor_set(v___x_1534_, 3, v_r_1528_);
lean_ctor_set(v___x_1534_, 2, v_v_1510_);
lean_ctor_set(v___x_1534_, 1, v_k_1509_);
lean_ctor_set(v___x_1534_, 0, v___x_1542_);
v___x_1544_ = v___x_1534_;
goto v_reusejp_1543_;
}
else
{
lean_object* v_reuseFailAlloc_1548_; 
v_reuseFailAlloc_1548_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1548_, 0, v___x_1542_);
lean_ctor_set(v_reuseFailAlloc_1548_, 1, v_k_1509_);
lean_ctor_set(v_reuseFailAlloc_1548_, 2, v_v_1510_);
lean_ctor_set(v_reuseFailAlloc_1548_, 3, v_r_1528_);
lean_ctor_set(v_reuseFailAlloc_1548_, 4, v_r_1512_);
v___x_1544_ = v_reuseFailAlloc_1548_;
goto v_reusejp_1543_;
}
v_reusejp_1543_:
{
lean_object* v___x_1546_; 
if (v_isShared_1523_ == 0)
{
lean_ctor_set(v___x_1522_, 4, v___x_1544_);
lean_ctor_set(v___x_1522_, 3, v___y_1539_);
lean_ctor_set(v___x_1522_, 2, v_v_1526_);
lean_ctor_set(v___x_1522_, 1, v_k_1525_);
lean_ctor_set(v___x_1522_, 0, v___x_1537_);
v___x_1546_ = v___x_1522_;
goto v_reusejp_1545_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v___x_1537_);
lean_ctor_set(v_reuseFailAlloc_1547_, 1, v_k_1525_);
lean_ctor_set(v_reuseFailAlloc_1547_, 2, v_v_1526_);
lean_ctor_set(v_reuseFailAlloc_1547_, 3, v___y_1539_);
lean_ctor_set(v_reuseFailAlloc_1547_, 4, v___x_1544_);
v___x_1546_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1545_;
}
v_reusejp_1545_:
{
return v___x_1546_;
}
}
}
v___jp_1549_:
{
lean_object* v___x_1551_; lean_object* v___x_1553_; 
v___x_1551_ = lean_nat_add(v___x_1536_, v___y_1550_);
lean_dec(v___y_1550_);
lean_dec(v___x_1536_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_l_1527_);
lean_ctor_set(v___x_1502_, 3, v_impl_1505_);
lean_ctor_set(v___x_1502_, 0, v___x_1551_);
v___x_1553_ = v___x_1502_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1551_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1557_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1557_, 3, v_impl_1505_);
lean_ctor_set(v_reuseFailAlloc_1557_, 4, v_l_1527_);
v___x_1553_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
lean_object* v___x_1554_; 
v___x_1554_ = lean_nat_add(v___x_1506_, v_size_1529_);
if (lean_obj_tag(v_r_1528_) == 0)
{
lean_object* v_size_1555_; 
v_size_1555_ = lean_ctor_get(v_r_1528_, 0);
lean_inc(v_size_1555_);
v___y_1539_ = v___x_1553_;
v___y_1540_ = v___x_1554_;
v___y_1541_ = v_size_1555_;
goto v___jp_1538_;
}
else
{
lean_object* v___x_1556_; 
v___x_1556_ = lean_unsigned_to_nat(0u);
v___y_1539_ = v___x_1553_;
v___y_1540_ = v___x_1554_;
v___y_1541_ = v___x_1556_;
goto v___jp_1538_;
}
}
}
}
}
else
{
lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; lean_object* v___x_1570_; 
lean_del_object(v___x_1502_);
v___x_1566_ = lean_nat_add(v___x_1506_, v_size_1507_);
v___x_1567_ = lean_nat_add(v___x_1566_, v_size_1508_);
lean_dec(v_size_1508_);
v___x_1568_ = lean_nat_add(v___x_1566_, v_size_1524_);
lean_dec(v___x_1566_);
lean_inc_ref(v_impl_1505_);
if (v_isShared_1523_ == 0)
{
lean_ctor_set(v___x_1522_, 4, v_l_1511_);
lean_ctor_set(v___x_1522_, 3, v_impl_1505_);
lean_ctor_set(v___x_1522_, 2, v_v_1498_);
lean_ctor_set(v___x_1522_, 1, v_k_1497_);
lean_ctor_set(v___x_1522_, 0, v___x_1568_);
v___x_1570_ = v___x_1522_;
goto v_reusejp_1569_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v___x_1568_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1583_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1583_, 3, v_impl_1505_);
lean_ctor_set(v_reuseFailAlloc_1583_, 4, v_l_1511_);
v___x_1570_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1569_;
}
v_reusejp_1569_:
{
lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1577_; 
v_isSharedCheck_1577_ = !lean_is_exclusive(v_impl_1505_);
if (v_isSharedCheck_1577_ == 0)
{
lean_object* v_unused_1578_; lean_object* v_unused_1579_; lean_object* v_unused_1580_; lean_object* v_unused_1581_; lean_object* v_unused_1582_; 
v_unused_1578_ = lean_ctor_get(v_impl_1505_, 4);
lean_dec(v_unused_1578_);
v_unused_1579_ = lean_ctor_get(v_impl_1505_, 3);
lean_dec(v_unused_1579_);
v_unused_1580_ = lean_ctor_get(v_impl_1505_, 2);
lean_dec(v_unused_1580_);
v_unused_1581_ = lean_ctor_get(v_impl_1505_, 1);
lean_dec(v_unused_1581_);
v_unused_1582_ = lean_ctor_get(v_impl_1505_, 0);
lean_dec(v_unused_1582_);
v___x_1572_ = v_impl_1505_;
v_isShared_1573_ = v_isSharedCheck_1577_;
goto v_resetjp_1571_;
}
else
{
lean_dec(v_impl_1505_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1577_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v___x_1575_; 
if (v_isShared_1573_ == 0)
{
lean_ctor_set(v___x_1572_, 4, v_r_1512_);
lean_ctor_set(v___x_1572_, 3, v___x_1570_);
lean_ctor_set(v___x_1572_, 2, v_v_1510_);
lean_ctor_set(v___x_1572_, 1, v_k_1509_);
lean_ctor_set(v___x_1572_, 0, v___x_1567_);
v___x_1575_ = v___x_1572_;
goto v_reusejp_1574_;
}
else
{
lean_object* v_reuseFailAlloc_1576_; 
v_reuseFailAlloc_1576_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1576_, 0, v___x_1567_);
lean_ctor_set(v_reuseFailAlloc_1576_, 1, v_k_1509_);
lean_ctor_set(v_reuseFailAlloc_1576_, 2, v_v_1510_);
lean_ctor_set(v_reuseFailAlloc_1576_, 3, v___x_1570_);
lean_ctor_set(v_reuseFailAlloc_1576_, 4, v_r_1512_);
v___x_1575_ = v_reuseFailAlloc_1576_;
goto v_reusejp_1574_;
}
v_reusejp_1574_:
{
return v___x_1575_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_1590_; lean_object* v___x_1591_; lean_object* v___x_1593_; 
v_size_1590_ = lean_ctor_get(v_impl_1505_, 0);
v___x_1591_ = lean_nat_add(v___x_1506_, v_size_1590_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 3, v_impl_1505_);
lean_ctor_set(v___x_1502_, 0, v___x_1591_);
v___x_1593_ = v___x_1502_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v___x_1591_);
lean_ctor_set(v_reuseFailAlloc_1594_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1594_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1594_, 3, v_impl_1505_);
lean_ctor_set(v_reuseFailAlloc_1594_, 4, v_r_1500_);
v___x_1593_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
return v___x_1593_;
}
}
}
else
{
if (lean_obj_tag(v_r_1500_) == 0)
{
lean_object* v_l_1595_; 
v_l_1595_ = lean_ctor_get(v_r_1500_, 3);
lean_inc(v_l_1595_);
if (lean_obj_tag(v_l_1595_) == 0)
{
lean_object* v_r_1596_; 
v_r_1596_ = lean_ctor_get(v_r_1500_, 4);
lean_inc(v_r_1596_);
if (lean_obj_tag(v_r_1596_) == 0)
{
lean_object* v_size_1597_; lean_object* v_k_1598_; lean_object* v_v_1599_; lean_object* v___x_1601_; uint8_t v_isShared_1602_; uint8_t v_isSharedCheck_1612_; 
v_size_1597_ = lean_ctor_get(v_r_1500_, 0);
v_k_1598_ = lean_ctor_get(v_r_1500_, 1);
v_v_1599_ = lean_ctor_get(v_r_1500_, 2);
v_isSharedCheck_1612_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1612_ == 0)
{
lean_object* v_unused_1613_; lean_object* v_unused_1614_; 
v_unused_1613_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1613_);
v_unused_1614_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1614_);
v___x_1601_ = v_r_1500_;
v_isShared_1602_ = v_isSharedCheck_1612_;
goto v_resetjp_1600_;
}
else
{
lean_inc(v_v_1599_);
lean_inc(v_k_1598_);
lean_inc(v_size_1597_);
lean_dec(v_r_1500_);
v___x_1601_ = lean_box(0);
v_isShared_1602_ = v_isSharedCheck_1612_;
goto v_resetjp_1600_;
}
v_resetjp_1600_:
{
lean_object* v_size_1603_; lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1607_; 
v_size_1603_ = lean_ctor_get(v_l_1595_, 0);
v___x_1604_ = lean_nat_add(v___x_1506_, v_size_1597_);
lean_dec(v_size_1597_);
v___x_1605_ = lean_nat_add(v___x_1506_, v_size_1603_);
if (v_isShared_1602_ == 0)
{
lean_ctor_set(v___x_1601_, 4, v_l_1595_);
lean_ctor_set(v___x_1601_, 3, v_impl_1505_);
lean_ctor_set(v___x_1601_, 2, v_v_1498_);
lean_ctor_set(v___x_1601_, 1, v_k_1497_);
lean_ctor_set(v___x_1601_, 0, v___x_1605_);
v___x_1607_ = v___x_1601_;
goto v_reusejp_1606_;
}
else
{
lean_object* v_reuseFailAlloc_1611_; 
v_reuseFailAlloc_1611_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1611_, 0, v___x_1605_);
lean_ctor_set(v_reuseFailAlloc_1611_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1611_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1611_, 3, v_impl_1505_);
lean_ctor_set(v_reuseFailAlloc_1611_, 4, v_l_1595_);
v___x_1607_ = v_reuseFailAlloc_1611_;
goto v_reusejp_1606_;
}
v_reusejp_1606_:
{
lean_object* v___x_1609_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_r_1596_);
lean_ctor_set(v___x_1502_, 3, v___x_1607_);
lean_ctor_set(v___x_1502_, 2, v_v_1599_);
lean_ctor_set(v___x_1502_, 1, v_k_1598_);
lean_ctor_set(v___x_1502_, 0, v___x_1604_);
v___x_1609_ = v___x_1502_;
goto v_reusejp_1608_;
}
else
{
lean_object* v_reuseFailAlloc_1610_; 
v_reuseFailAlloc_1610_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1610_, 0, v___x_1604_);
lean_ctor_set(v_reuseFailAlloc_1610_, 1, v_k_1598_);
lean_ctor_set(v_reuseFailAlloc_1610_, 2, v_v_1599_);
lean_ctor_set(v_reuseFailAlloc_1610_, 3, v___x_1607_);
lean_ctor_set(v_reuseFailAlloc_1610_, 4, v_r_1596_);
v___x_1609_ = v_reuseFailAlloc_1610_;
goto v_reusejp_1608_;
}
v_reusejp_1608_:
{
return v___x_1609_;
}
}
}
}
else
{
lean_object* v_k_1615_; lean_object* v_v_1616_; lean_object* v___x_1618_; uint8_t v_isShared_1619_; uint8_t v_isSharedCheck_1639_; 
v_k_1615_ = lean_ctor_get(v_r_1500_, 1);
v_v_1616_ = lean_ctor_get(v_r_1500_, 2);
v_isSharedCheck_1639_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1639_ == 0)
{
lean_object* v_unused_1640_; lean_object* v_unused_1641_; lean_object* v_unused_1642_; 
v_unused_1640_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1640_);
v_unused_1641_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1641_);
v_unused_1642_ = lean_ctor_get(v_r_1500_, 0);
lean_dec(v_unused_1642_);
v___x_1618_ = v_r_1500_;
v_isShared_1619_ = v_isSharedCheck_1639_;
goto v_resetjp_1617_;
}
else
{
lean_inc(v_v_1616_);
lean_inc(v_k_1615_);
lean_dec(v_r_1500_);
v___x_1618_ = lean_box(0);
v_isShared_1619_ = v_isSharedCheck_1639_;
goto v_resetjp_1617_;
}
v_resetjp_1617_:
{
lean_object* v_k_1620_; lean_object* v_v_1621_; lean_object* v___x_1623_; uint8_t v_isShared_1624_; uint8_t v_isSharedCheck_1635_; 
v_k_1620_ = lean_ctor_get(v_l_1595_, 1);
v_v_1621_ = lean_ctor_get(v_l_1595_, 2);
v_isSharedCheck_1635_ = !lean_is_exclusive(v_l_1595_);
if (v_isSharedCheck_1635_ == 0)
{
lean_object* v_unused_1636_; lean_object* v_unused_1637_; lean_object* v_unused_1638_; 
v_unused_1636_ = lean_ctor_get(v_l_1595_, 4);
lean_dec(v_unused_1636_);
v_unused_1637_ = lean_ctor_get(v_l_1595_, 3);
lean_dec(v_unused_1637_);
v_unused_1638_ = lean_ctor_get(v_l_1595_, 0);
lean_dec(v_unused_1638_);
v___x_1623_ = v_l_1595_;
v_isShared_1624_ = v_isSharedCheck_1635_;
goto v_resetjp_1622_;
}
else
{
lean_inc(v_v_1621_);
lean_inc(v_k_1620_);
lean_dec(v_l_1595_);
v___x_1623_ = lean_box(0);
v_isShared_1624_ = v_isSharedCheck_1635_;
goto v_resetjp_1622_;
}
v_resetjp_1622_:
{
lean_object* v___x_1625_; lean_object* v___x_1627_; 
v___x_1625_ = lean_unsigned_to_nat(3u);
if (v_isShared_1624_ == 0)
{
lean_ctor_set(v___x_1623_, 4, v_r_1596_);
lean_ctor_set(v___x_1623_, 3, v_r_1596_);
lean_ctor_set(v___x_1623_, 2, v_v_1498_);
lean_ctor_set(v___x_1623_, 1, v_k_1497_);
lean_ctor_set(v___x_1623_, 0, v___x_1506_);
v___x_1627_ = v___x_1623_;
goto v_reusejp_1626_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v___x_1506_);
lean_ctor_set(v_reuseFailAlloc_1634_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1634_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1634_, 3, v_r_1596_);
lean_ctor_set(v_reuseFailAlloc_1634_, 4, v_r_1596_);
v___x_1627_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1626_;
}
v_reusejp_1626_:
{
lean_object* v___x_1629_; 
if (v_isShared_1619_ == 0)
{
lean_ctor_set(v___x_1618_, 3, v_r_1596_);
lean_ctor_set(v___x_1618_, 0, v___x_1506_);
v___x_1629_ = v___x_1618_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v___x_1506_);
lean_ctor_set(v_reuseFailAlloc_1633_, 1, v_k_1615_);
lean_ctor_set(v_reuseFailAlloc_1633_, 2, v_v_1616_);
lean_ctor_set(v_reuseFailAlloc_1633_, 3, v_r_1596_);
lean_ctor_set(v_reuseFailAlloc_1633_, 4, v_r_1596_);
v___x_1629_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
lean_object* v___x_1631_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v___x_1629_);
lean_ctor_set(v___x_1502_, 3, v___x_1627_);
lean_ctor_set(v___x_1502_, 2, v_v_1621_);
lean_ctor_set(v___x_1502_, 1, v_k_1620_);
lean_ctor_set(v___x_1502_, 0, v___x_1625_);
v___x_1631_ = v___x_1502_;
goto v_reusejp_1630_;
}
else
{
lean_object* v_reuseFailAlloc_1632_; 
v_reuseFailAlloc_1632_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1632_, 0, v___x_1625_);
lean_ctor_set(v_reuseFailAlloc_1632_, 1, v_k_1620_);
lean_ctor_set(v_reuseFailAlloc_1632_, 2, v_v_1621_);
lean_ctor_set(v_reuseFailAlloc_1632_, 3, v___x_1627_);
lean_ctor_set(v_reuseFailAlloc_1632_, 4, v___x_1629_);
v___x_1631_ = v_reuseFailAlloc_1632_;
goto v_reusejp_1630_;
}
v_reusejp_1630_:
{
return v___x_1631_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_1643_; 
v_r_1643_ = lean_ctor_get(v_r_1500_, 4);
lean_inc(v_r_1643_);
if (lean_obj_tag(v_r_1643_) == 0)
{
lean_object* v_k_1644_; lean_object* v_v_1645_; lean_object* v___x_1647_; uint8_t v_isShared_1648_; uint8_t v_isSharedCheck_1656_; 
v_k_1644_ = lean_ctor_get(v_r_1500_, 1);
v_v_1645_ = lean_ctor_get(v_r_1500_, 2);
v_isSharedCheck_1656_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1656_ == 0)
{
lean_object* v_unused_1657_; lean_object* v_unused_1658_; lean_object* v_unused_1659_; 
v_unused_1657_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1657_);
v_unused_1658_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1658_);
v_unused_1659_ = lean_ctor_get(v_r_1500_, 0);
lean_dec(v_unused_1659_);
v___x_1647_ = v_r_1500_;
v_isShared_1648_ = v_isSharedCheck_1656_;
goto v_resetjp_1646_;
}
else
{
lean_inc(v_v_1645_);
lean_inc(v_k_1644_);
lean_dec(v_r_1500_);
v___x_1647_ = lean_box(0);
v_isShared_1648_ = v_isSharedCheck_1656_;
goto v_resetjp_1646_;
}
v_resetjp_1646_:
{
lean_object* v___x_1649_; lean_object* v___x_1651_; 
v___x_1649_ = lean_unsigned_to_nat(3u);
if (v_isShared_1648_ == 0)
{
lean_ctor_set(v___x_1647_, 4, v_l_1595_);
lean_ctor_set(v___x_1647_, 2, v_v_1498_);
lean_ctor_set(v___x_1647_, 1, v_k_1497_);
lean_ctor_set(v___x_1647_, 0, v___x_1506_);
v___x_1651_ = v___x_1647_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v___x_1506_);
lean_ctor_set(v_reuseFailAlloc_1655_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1655_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1655_, 3, v_l_1595_);
lean_ctor_set(v_reuseFailAlloc_1655_, 4, v_l_1595_);
v___x_1651_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
lean_object* v___x_1653_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_r_1643_);
lean_ctor_set(v___x_1502_, 3, v___x_1651_);
lean_ctor_set(v___x_1502_, 2, v_v_1645_);
lean_ctor_set(v___x_1502_, 1, v_k_1644_);
lean_ctor_set(v___x_1502_, 0, v___x_1649_);
v___x_1653_ = v___x_1502_;
goto v_reusejp_1652_;
}
else
{
lean_object* v_reuseFailAlloc_1654_; 
v_reuseFailAlloc_1654_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1654_, 0, v___x_1649_);
lean_ctor_set(v_reuseFailAlloc_1654_, 1, v_k_1644_);
lean_ctor_set(v_reuseFailAlloc_1654_, 2, v_v_1645_);
lean_ctor_set(v_reuseFailAlloc_1654_, 3, v___x_1651_);
lean_ctor_set(v_reuseFailAlloc_1654_, 4, v_r_1643_);
v___x_1653_ = v_reuseFailAlloc_1654_;
goto v_reusejp_1652_;
}
v_reusejp_1652_:
{
return v___x_1653_;
}
}
}
}
else
{
lean_object* v_size_1660_; lean_object* v_k_1661_; lean_object* v_v_1662_; lean_object* v___x_1664_; uint8_t v_isShared_1665_; uint8_t v_isSharedCheck_1673_; 
v_size_1660_ = lean_ctor_get(v_r_1500_, 0);
v_k_1661_ = lean_ctor_get(v_r_1500_, 1);
v_v_1662_ = lean_ctor_get(v_r_1500_, 2);
v_isSharedCheck_1673_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1673_ == 0)
{
lean_object* v_unused_1674_; lean_object* v_unused_1675_; 
v_unused_1674_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1674_);
v_unused_1675_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1675_);
v___x_1664_ = v_r_1500_;
v_isShared_1665_ = v_isSharedCheck_1673_;
goto v_resetjp_1663_;
}
else
{
lean_inc(v_v_1662_);
lean_inc(v_k_1661_);
lean_inc(v_size_1660_);
lean_dec(v_r_1500_);
v___x_1664_ = lean_box(0);
v_isShared_1665_ = v_isSharedCheck_1673_;
goto v_resetjp_1663_;
}
v_resetjp_1663_:
{
lean_object* v___x_1667_; 
if (v_isShared_1665_ == 0)
{
lean_ctor_set(v___x_1664_, 3, v_r_1643_);
v___x_1667_ = v___x_1664_;
goto v_reusejp_1666_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v_size_1660_);
lean_ctor_set(v_reuseFailAlloc_1672_, 1, v_k_1661_);
lean_ctor_set(v_reuseFailAlloc_1672_, 2, v_v_1662_);
lean_ctor_set(v_reuseFailAlloc_1672_, 3, v_r_1643_);
lean_ctor_set(v_reuseFailAlloc_1672_, 4, v_r_1643_);
v___x_1667_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1666_;
}
v_reusejp_1666_:
{
lean_object* v___x_1668_; lean_object* v___x_1670_; 
v___x_1668_ = lean_unsigned_to_nat(2u);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v___x_1667_);
lean_ctor_set(v___x_1502_, 3, v_r_1643_);
lean_ctor_set(v___x_1502_, 0, v___x_1668_);
v___x_1670_ = v___x_1502_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v___x_1668_);
lean_ctor_set(v_reuseFailAlloc_1671_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1671_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1671_, 3, v_r_1643_);
lean_ctor_set(v_reuseFailAlloc_1671_, 4, v___x_1667_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
}
}
else
{
lean_object* v___x_1677_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 3, v_r_1500_);
lean_ctor_set(v___x_1502_, 0, v___x_1506_);
v___x_1677_ = v___x_1502_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1678_; 
v_reuseFailAlloc_1678_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1678_, 0, v___x_1506_);
lean_ctor_set(v_reuseFailAlloc_1678_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_1678_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_1678_, 3, v_r_1500_);
lean_ctor_set(v_reuseFailAlloc_1678_, 4, v_r_1500_);
v___x_1677_ = v_reuseFailAlloc_1678_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
return v___x_1677_;
}
}
}
}
case 1:
{
lean_del_object(v___x_1502_);
lean_dec(v_v_1498_);
lean_dec(v_k_1497_);
if (lean_obj_tag(v_l_1499_) == 0)
{
if (lean_obj_tag(v_r_1500_) == 0)
{
lean_object* v_size_1679_; lean_object* v_k_1680_; lean_object* v_v_1681_; lean_object* v_l_1682_; lean_object* v_r_1683_; lean_object* v_size_1684_; lean_object* v_k_1685_; lean_object* v_v_1686_; lean_object* v_l_1687_; lean_object* v_r_1688_; lean_object* v___x_1689_; uint8_t v___x_1690_; 
v_size_1679_ = lean_ctor_get(v_l_1499_, 0);
v_k_1680_ = lean_ctor_get(v_l_1499_, 1);
v_v_1681_ = lean_ctor_get(v_l_1499_, 2);
v_l_1682_ = lean_ctor_get(v_l_1499_, 3);
v_r_1683_ = lean_ctor_get(v_l_1499_, 4);
lean_inc(v_r_1683_);
v_size_1684_ = lean_ctor_get(v_r_1500_, 0);
v_k_1685_ = lean_ctor_get(v_r_1500_, 1);
v_v_1686_ = lean_ctor_get(v_r_1500_, 2);
v_l_1687_ = lean_ctor_get(v_r_1500_, 3);
lean_inc(v_l_1687_);
v_r_1688_ = lean_ctor_get(v_r_1500_, 4);
v___x_1689_ = lean_unsigned_to_nat(1u);
v___x_1690_ = lean_nat_dec_lt(v_size_1679_, v_size_1684_);
if (v___x_1690_ == 0)
{
lean_object* v___x_1692_; uint8_t v_isShared_1693_; uint8_t v_isSharedCheck_1826_; 
lean_inc(v_l_1682_);
lean_inc(v_v_1681_);
lean_inc(v_k_1680_);
v_isSharedCheck_1826_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_1826_ == 0)
{
lean_object* v_unused_1827_; lean_object* v_unused_1828_; lean_object* v_unused_1829_; lean_object* v_unused_1830_; lean_object* v_unused_1831_; 
v_unused_1827_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_1827_);
v_unused_1828_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_1828_);
v_unused_1829_ = lean_ctor_get(v_l_1499_, 2);
lean_dec(v_unused_1829_);
v_unused_1830_ = lean_ctor_get(v_l_1499_, 1);
lean_dec(v_unused_1830_);
v_unused_1831_ = lean_ctor_get(v_l_1499_, 0);
lean_dec(v_unused_1831_);
v___x_1692_ = v_l_1499_;
v_isShared_1693_ = v_isSharedCheck_1826_;
goto v_resetjp_1691_;
}
else
{
lean_dec(v_l_1499_);
v___x_1692_ = lean_box(0);
v_isShared_1693_ = v_isSharedCheck_1826_;
goto v_resetjp_1691_;
}
v_resetjp_1691_:
{
lean_object* v___x_1694_; lean_object* v_tree_1695_; 
v___x_1694_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_1680_, v_v_1681_, v_l_1682_, v_r_1683_);
v_tree_1695_ = lean_ctor_get(v___x_1694_, 2);
if (lean_obj_tag(v_tree_1695_) == 0)
{
lean_object* v_k_1696_; lean_object* v_v_1697_; lean_object* v_size_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; uint8_t v___x_1701_; 
lean_inc_ref(v_tree_1695_);
v_k_1696_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_k_1696_);
v_v_1697_ = lean_ctor_get(v___x_1694_, 1);
lean_inc(v_v_1697_);
lean_dec_ref(v___x_1694_);
v_size_1698_ = lean_ctor_get(v_tree_1695_, 0);
v___x_1699_ = lean_unsigned_to_nat(3u);
v___x_1700_ = lean_nat_mul(v___x_1699_, v_size_1698_);
v___x_1701_ = lean_nat_dec_lt(v___x_1700_, v_size_1684_);
lean_dec(v___x_1700_);
if (v___x_1701_ == 0)
{
lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1705_; 
lean_dec(v_l_1687_);
v___x_1702_ = lean_nat_add(v___x_1689_, v_size_1698_);
v___x_1703_ = lean_nat_add(v___x_1702_, v_size_1684_);
lean_dec(v___x_1702_);
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v_r_1500_);
lean_ctor_set(v___x_1692_, 3, v_tree_1695_);
lean_ctor_set(v___x_1692_, 2, v_v_1697_);
lean_ctor_set(v___x_1692_, 1, v_k_1696_);
lean_ctor_set(v___x_1692_, 0, v___x_1703_);
v___x_1705_ = v___x_1692_;
goto v_reusejp_1704_;
}
else
{
lean_object* v_reuseFailAlloc_1706_; 
v_reuseFailAlloc_1706_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1706_, 0, v___x_1703_);
lean_ctor_set(v_reuseFailAlloc_1706_, 1, v_k_1696_);
lean_ctor_set(v_reuseFailAlloc_1706_, 2, v_v_1697_);
lean_ctor_set(v_reuseFailAlloc_1706_, 3, v_tree_1695_);
lean_ctor_set(v_reuseFailAlloc_1706_, 4, v_r_1500_);
v___x_1705_ = v_reuseFailAlloc_1706_;
goto v_reusejp_1704_;
}
v_reusejp_1704_:
{
return v___x_1705_;
}
}
else
{
lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1761_; 
lean_inc(v_r_1688_);
lean_inc(v_v_1686_);
lean_inc(v_k_1685_);
lean_inc(v_size_1684_);
v_isSharedCheck_1761_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1761_ == 0)
{
lean_object* v_unused_1762_; lean_object* v_unused_1763_; lean_object* v_unused_1764_; lean_object* v_unused_1765_; lean_object* v_unused_1766_; 
v_unused_1762_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1762_);
v_unused_1763_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1763_);
v_unused_1764_ = lean_ctor_get(v_r_1500_, 2);
lean_dec(v_unused_1764_);
v_unused_1765_ = lean_ctor_get(v_r_1500_, 1);
lean_dec(v_unused_1765_);
v_unused_1766_ = lean_ctor_get(v_r_1500_, 0);
lean_dec(v_unused_1766_);
v___x_1708_ = v_r_1500_;
v_isShared_1709_ = v_isSharedCheck_1761_;
goto v_resetjp_1707_;
}
else
{
lean_dec(v_r_1500_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1761_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v_size_1710_; lean_object* v_k_1711_; lean_object* v_v_1712_; lean_object* v_l_1713_; lean_object* v_r_1714_; lean_object* v_size_1715_; lean_object* v___x_1716_; lean_object* v___x_1717_; uint8_t v___x_1718_; 
v_size_1710_ = lean_ctor_get(v_l_1687_, 0);
v_k_1711_ = lean_ctor_get(v_l_1687_, 1);
v_v_1712_ = lean_ctor_get(v_l_1687_, 2);
v_l_1713_ = lean_ctor_get(v_l_1687_, 3);
v_r_1714_ = lean_ctor_get(v_l_1687_, 4);
v_size_1715_ = lean_ctor_get(v_r_1688_, 0);
v___x_1716_ = lean_unsigned_to_nat(2u);
v___x_1717_ = lean_nat_mul(v___x_1716_, v_size_1715_);
v___x_1718_ = lean_nat_dec_lt(v_size_1710_, v___x_1717_);
lean_dec(v___x_1717_);
if (v___x_1718_ == 0)
{
lean_object* v___x_1720_; uint8_t v_isShared_1721_; uint8_t v_isSharedCheck_1746_; 
lean_inc(v_r_1714_);
lean_inc(v_l_1713_);
lean_inc(v_v_1712_);
lean_inc(v_k_1711_);
v_isSharedCheck_1746_ = !lean_is_exclusive(v_l_1687_);
if (v_isSharedCheck_1746_ == 0)
{
lean_object* v_unused_1747_; lean_object* v_unused_1748_; lean_object* v_unused_1749_; lean_object* v_unused_1750_; lean_object* v_unused_1751_; 
v_unused_1747_ = lean_ctor_get(v_l_1687_, 4);
lean_dec(v_unused_1747_);
v_unused_1748_ = lean_ctor_get(v_l_1687_, 3);
lean_dec(v_unused_1748_);
v_unused_1749_ = lean_ctor_get(v_l_1687_, 2);
lean_dec(v_unused_1749_);
v_unused_1750_ = lean_ctor_get(v_l_1687_, 1);
lean_dec(v_unused_1750_);
v_unused_1751_ = lean_ctor_get(v_l_1687_, 0);
lean_dec(v_unused_1751_);
v___x_1720_ = v_l_1687_;
v_isShared_1721_ = v_isSharedCheck_1746_;
goto v_resetjp_1719_;
}
else
{
lean_dec(v_l_1687_);
v___x_1720_ = lean_box(0);
v_isShared_1721_ = v_isSharedCheck_1746_;
goto v_resetjp_1719_;
}
v_resetjp_1719_:
{
lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___y_1725_; lean_object* v___y_1726_; lean_object* v___y_1727_; lean_object* v___y_1736_; 
v___x_1722_ = lean_nat_add(v___x_1689_, v_size_1698_);
v___x_1723_ = lean_nat_add(v___x_1722_, v_size_1684_);
lean_dec(v_size_1684_);
if (lean_obj_tag(v_l_1713_) == 0)
{
lean_object* v_size_1744_; 
v_size_1744_ = lean_ctor_get(v_l_1713_, 0);
lean_inc(v_size_1744_);
v___y_1736_ = v_size_1744_;
goto v___jp_1735_;
}
else
{
lean_object* v___x_1745_; 
v___x_1745_ = lean_unsigned_to_nat(0u);
v___y_1736_ = v___x_1745_;
goto v___jp_1735_;
}
v___jp_1724_:
{
lean_object* v___x_1728_; lean_object* v___x_1730_; 
v___x_1728_ = lean_nat_add(v___y_1726_, v___y_1727_);
lean_dec(v___y_1727_);
lean_dec(v___y_1726_);
if (v_isShared_1721_ == 0)
{
lean_ctor_set(v___x_1720_, 4, v_r_1688_);
lean_ctor_set(v___x_1720_, 3, v_r_1714_);
lean_ctor_set(v___x_1720_, 2, v_v_1686_);
lean_ctor_set(v___x_1720_, 1, v_k_1685_);
lean_ctor_set(v___x_1720_, 0, v___x_1728_);
v___x_1730_ = v___x_1720_;
goto v_reusejp_1729_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v___x_1728_);
lean_ctor_set(v_reuseFailAlloc_1734_, 1, v_k_1685_);
lean_ctor_set(v_reuseFailAlloc_1734_, 2, v_v_1686_);
lean_ctor_set(v_reuseFailAlloc_1734_, 3, v_r_1714_);
lean_ctor_set(v_reuseFailAlloc_1734_, 4, v_r_1688_);
v___x_1730_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1729_;
}
v_reusejp_1729_:
{
lean_object* v___x_1732_; 
if (v_isShared_1709_ == 0)
{
lean_ctor_set(v___x_1708_, 4, v___x_1730_);
lean_ctor_set(v___x_1708_, 3, v___y_1725_);
lean_ctor_set(v___x_1708_, 2, v_v_1712_);
lean_ctor_set(v___x_1708_, 1, v_k_1711_);
lean_ctor_set(v___x_1708_, 0, v___x_1723_);
v___x_1732_ = v___x_1708_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v___x_1723_);
lean_ctor_set(v_reuseFailAlloc_1733_, 1, v_k_1711_);
lean_ctor_set(v_reuseFailAlloc_1733_, 2, v_v_1712_);
lean_ctor_set(v_reuseFailAlloc_1733_, 3, v___y_1725_);
lean_ctor_set(v_reuseFailAlloc_1733_, 4, v___x_1730_);
v___x_1732_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
return v___x_1732_;
}
}
}
v___jp_1735_:
{
lean_object* v___x_1737_; lean_object* v___x_1739_; 
v___x_1737_ = lean_nat_add(v___x_1722_, v___y_1736_);
lean_dec(v___y_1736_);
lean_dec(v___x_1722_);
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v_l_1713_);
lean_ctor_set(v___x_1692_, 3, v_tree_1695_);
lean_ctor_set(v___x_1692_, 2, v_v_1697_);
lean_ctor_set(v___x_1692_, 1, v_k_1696_);
lean_ctor_set(v___x_1692_, 0, v___x_1737_);
v___x_1739_ = v___x_1692_;
goto v_reusejp_1738_;
}
else
{
lean_object* v_reuseFailAlloc_1743_; 
v_reuseFailAlloc_1743_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v___x_1737_);
lean_ctor_set(v_reuseFailAlloc_1743_, 1, v_k_1696_);
lean_ctor_set(v_reuseFailAlloc_1743_, 2, v_v_1697_);
lean_ctor_set(v_reuseFailAlloc_1743_, 3, v_tree_1695_);
lean_ctor_set(v_reuseFailAlloc_1743_, 4, v_l_1713_);
v___x_1739_ = v_reuseFailAlloc_1743_;
goto v_reusejp_1738_;
}
v_reusejp_1738_:
{
lean_object* v___x_1740_; 
v___x_1740_ = lean_nat_add(v___x_1689_, v_size_1715_);
if (lean_obj_tag(v_r_1714_) == 0)
{
lean_object* v_size_1741_; 
v_size_1741_ = lean_ctor_get(v_r_1714_, 0);
lean_inc(v_size_1741_);
v___y_1725_ = v___x_1739_;
v___y_1726_ = v___x_1740_;
v___y_1727_ = v_size_1741_;
goto v___jp_1724_;
}
else
{
lean_object* v___x_1742_; 
v___x_1742_ = lean_unsigned_to_nat(0u);
v___y_1725_ = v___x_1739_;
v___y_1726_ = v___x_1740_;
v___y_1727_ = v___x_1742_;
goto v___jp_1724_;
}
}
}
}
}
else
{
lean_object* v___x_1752_; lean_object* v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1756_; 
v___x_1752_ = lean_nat_add(v___x_1689_, v_size_1698_);
v___x_1753_ = lean_nat_add(v___x_1752_, v_size_1684_);
lean_dec(v_size_1684_);
v___x_1754_ = lean_nat_add(v___x_1752_, v_size_1710_);
lean_dec(v___x_1752_);
if (v_isShared_1709_ == 0)
{
lean_ctor_set(v___x_1708_, 4, v_l_1687_);
lean_ctor_set(v___x_1708_, 3, v_tree_1695_);
lean_ctor_set(v___x_1708_, 2, v_v_1697_);
lean_ctor_set(v___x_1708_, 1, v_k_1696_);
lean_ctor_set(v___x_1708_, 0, v___x_1754_);
v___x_1756_ = v___x_1708_;
goto v_reusejp_1755_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v___x_1754_);
lean_ctor_set(v_reuseFailAlloc_1760_, 1, v_k_1696_);
lean_ctor_set(v_reuseFailAlloc_1760_, 2, v_v_1697_);
lean_ctor_set(v_reuseFailAlloc_1760_, 3, v_tree_1695_);
lean_ctor_set(v_reuseFailAlloc_1760_, 4, v_l_1687_);
v___x_1756_ = v_reuseFailAlloc_1760_;
goto v_reusejp_1755_;
}
v_reusejp_1755_:
{
lean_object* v___x_1758_; 
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v_r_1688_);
lean_ctor_set(v___x_1692_, 3, v___x_1756_);
lean_ctor_set(v___x_1692_, 2, v_v_1686_);
lean_ctor_set(v___x_1692_, 1, v_k_1685_);
lean_ctor_set(v___x_1692_, 0, v___x_1753_);
v___x_1758_ = v___x_1692_;
goto v_reusejp_1757_;
}
else
{
lean_object* v_reuseFailAlloc_1759_; 
v_reuseFailAlloc_1759_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1759_, 0, v___x_1753_);
lean_ctor_set(v_reuseFailAlloc_1759_, 1, v_k_1685_);
lean_ctor_set(v_reuseFailAlloc_1759_, 2, v_v_1686_);
lean_ctor_set(v_reuseFailAlloc_1759_, 3, v___x_1756_);
lean_ctor_set(v_reuseFailAlloc_1759_, 4, v_r_1688_);
v___x_1758_ = v_reuseFailAlloc_1759_;
goto v_reusejp_1757_;
}
v_reusejp_1757_:
{
return v___x_1758_;
}
}
}
}
}
}
else
{
lean_object* v___x_1768_; uint8_t v_isShared_1769_; uint8_t v_isSharedCheck_1820_; 
lean_inc(v_r_1688_);
lean_inc(v_v_1686_);
lean_inc(v_k_1685_);
lean_inc(v_size_1684_);
v_isSharedCheck_1820_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1820_ == 0)
{
lean_object* v_unused_1821_; lean_object* v_unused_1822_; lean_object* v_unused_1823_; lean_object* v_unused_1824_; lean_object* v_unused_1825_; 
v_unused_1821_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1821_);
v_unused_1822_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1822_);
v_unused_1823_ = lean_ctor_get(v_r_1500_, 2);
lean_dec(v_unused_1823_);
v_unused_1824_ = lean_ctor_get(v_r_1500_, 1);
lean_dec(v_unused_1824_);
v_unused_1825_ = lean_ctor_get(v_r_1500_, 0);
lean_dec(v_unused_1825_);
v___x_1768_ = v_r_1500_;
v_isShared_1769_ = v_isSharedCheck_1820_;
goto v_resetjp_1767_;
}
else
{
lean_dec(v_r_1500_);
v___x_1768_ = lean_box(0);
v_isShared_1769_ = v_isSharedCheck_1820_;
goto v_resetjp_1767_;
}
v_resetjp_1767_:
{
if (lean_obj_tag(v_l_1687_) == 0)
{
if (lean_obj_tag(v_r_1688_) == 0)
{
lean_object* v_k_1770_; lean_object* v_v_1771_; lean_object* v_size_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1776_; 
lean_inc(v_tree_1695_);
v_k_1770_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_k_1770_);
v_v_1771_ = lean_ctor_get(v___x_1694_, 1);
lean_inc(v_v_1771_);
lean_dec_ref(v___x_1694_);
v_size_1772_ = lean_ctor_get(v_l_1687_, 0);
v___x_1773_ = lean_nat_add(v___x_1689_, v_size_1684_);
lean_dec(v_size_1684_);
v___x_1774_ = lean_nat_add(v___x_1689_, v_size_1772_);
if (v_isShared_1769_ == 0)
{
lean_ctor_set(v___x_1768_, 4, v_l_1687_);
lean_ctor_set(v___x_1768_, 3, v_tree_1695_);
lean_ctor_set(v___x_1768_, 2, v_v_1771_);
lean_ctor_set(v___x_1768_, 1, v_k_1770_);
lean_ctor_set(v___x_1768_, 0, v___x_1774_);
v___x_1776_ = v___x_1768_;
goto v_reusejp_1775_;
}
else
{
lean_object* v_reuseFailAlloc_1780_; 
v_reuseFailAlloc_1780_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1780_, 0, v___x_1774_);
lean_ctor_set(v_reuseFailAlloc_1780_, 1, v_k_1770_);
lean_ctor_set(v_reuseFailAlloc_1780_, 2, v_v_1771_);
lean_ctor_set(v_reuseFailAlloc_1780_, 3, v_tree_1695_);
lean_ctor_set(v_reuseFailAlloc_1780_, 4, v_l_1687_);
v___x_1776_ = v_reuseFailAlloc_1780_;
goto v_reusejp_1775_;
}
v_reusejp_1775_:
{
lean_object* v___x_1778_; 
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v_r_1688_);
lean_ctor_set(v___x_1692_, 3, v___x_1776_);
lean_ctor_set(v___x_1692_, 2, v_v_1686_);
lean_ctor_set(v___x_1692_, 1, v_k_1685_);
lean_ctor_set(v___x_1692_, 0, v___x_1773_);
v___x_1778_ = v___x_1692_;
goto v_reusejp_1777_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v___x_1773_);
lean_ctor_set(v_reuseFailAlloc_1779_, 1, v_k_1685_);
lean_ctor_set(v_reuseFailAlloc_1779_, 2, v_v_1686_);
lean_ctor_set(v_reuseFailAlloc_1779_, 3, v___x_1776_);
lean_ctor_set(v_reuseFailAlloc_1779_, 4, v_r_1688_);
v___x_1778_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1777_;
}
v_reusejp_1777_:
{
return v___x_1778_;
}
}
}
else
{
lean_object* v_k_1781_; lean_object* v_v_1782_; lean_object* v_k_1783_; lean_object* v_v_1784_; lean_object* v___x_1786_; uint8_t v_isShared_1787_; uint8_t v_isSharedCheck_1798_; 
lean_dec(v_size_1684_);
v_k_1781_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_k_1781_);
v_v_1782_ = lean_ctor_get(v___x_1694_, 1);
lean_inc(v_v_1782_);
lean_dec_ref(v___x_1694_);
v_k_1783_ = lean_ctor_get(v_l_1687_, 1);
v_v_1784_ = lean_ctor_get(v_l_1687_, 2);
v_isSharedCheck_1798_ = !lean_is_exclusive(v_l_1687_);
if (v_isSharedCheck_1798_ == 0)
{
lean_object* v_unused_1799_; lean_object* v_unused_1800_; lean_object* v_unused_1801_; 
v_unused_1799_ = lean_ctor_get(v_l_1687_, 4);
lean_dec(v_unused_1799_);
v_unused_1800_ = lean_ctor_get(v_l_1687_, 3);
lean_dec(v_unused_1800_);
v_unused_1801_ = lean_ctor_get(v_l_1687_, 0);
lean_dec(v_unused_1801_);
v___x_1786_ = v_l_1687_;
v_isShared_1787_ = v_isSharedCheck_1798_;
goto v_resetjp_1785_;
}
else
{
lean_inc(v_v_1784_);
lean_inc(v_k_1783_);
lean_dec(v_l_1687_);
v___x_1786_ = lean_box(0);
v_isShared_1787_ = v_isSharedCheck_1798_;
goto v_resetjp_1785_;
}
v_resetjp_1785_:
{
lean_object* v___x_1788_; lean_object* v___x_1790_; 
v___x_1788_ = lean_unsigned_to_nat(3u);
if (v_isShared_1787_ == 0)
{
lean_ctor_set(v___x_1786_, 4, v_r_1688_);
lean_ctor_set(v___x_1786_, 3, v_r_1688_);
lean_ctor_set(v___x_1786_, 2, v_v_1782_);
lean_ctor_set(v___x_1786_, 1, v_k_1781_);
lean_ctor_set(v___x_1786_, 0, v___x_1689_);
v___x_1790_ = v___x_1786_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1797_; 
v_reuseFailAlloc_1797_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1797_, 0, v___x_1689_);
lean_ctor_set(v_reuseFailAlloc_1797_, 1, v_k_1781_);
lean_ctor_set(v_reuseFailAlloc_1797_, 2, v_v_1782_);
lean_ctor_set(v_reuseFailAlloc_1797_, 3, v_r_1688_);
lean_ctor_set(v_reuseFailAlloc_1797_, 4, v_r_1688_);
v___x_1790_ = v_reuseFailAlloc_1797_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
lean_object* v___x_1792_; 
if (v_isShared_1769_ == 0)
{
lean_ctor_set(v___x_1768_, 3, v_r_1688_);
lean_ctor_set(v___x_1768_, 0, v___x_1689_);
v___x_1792_ = v___x_1768_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v___x_1689_);
lean_ctor_set(v_reuseFailAlloc_1796_, 1, v_k_1685_);
lean_ctor_set(v_reuseFailAlloc_1796_, 2, v_v_1686_);
lean_ctor_set(v_reuseFailAlloc_1796_, 3, v_r_1688_);
lean_ctor_set(v_reuseFailAlloc_1796_, 4, v_r_1688_);
v___x_1792_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
lean_object* v___x_1794_; 
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v___x_1792_);
lean_ctor_set(v___x_1692_, 3, v___x_1790_);
lean_ctor_set(v___x_1692_, 2, v_v_1784_);
lean_ctor_set(v___x_1692_, 1, v_k_1783_);
lean_ctor_set(v___x_1692_, 0, v___x_1788_);
v___x_1794_ = v___x_1692_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v___x_1788_);
lean_ctor_set(v_reuseFailAlloc_1795_, 1, v_k_1783_);
lean_ctor_set(v_reuseFailAlloc_1795_, 2, v_v_1784_);
lean_ctor_set(v_reuseFailAlloc_1795_, 3, v___x_1790_);
lean_ctor_set(v_reuseFailAlloc_1795_, 4, v___x_1792_);
v___x_1794_ = v_reuseFailAlloc_1795_;
goto v_reusejp_1793_;
}
v_reusejp_1793_:
{
return v___x_1794_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1688_) == 0)
{
lean_object* v_k_1802_; lean_object* v_v_1803_; lean_object* v___x_1804_; lean_object* v___x_1806_; 
lean_dec(v_size_1684_);
v_k_1802_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_k_1802_);
v_v_1803_ = lean_ctor_get(v___x_1694_, 1);
lean_inc(v_v_1803_);
lean_dec_ref(v___x_1694_);
v___x_1804_ = lean_unsigned_to_nat(3u);
if (v_isShared_1769_ == 0)
{
lean_ctor_set(v___x_1768_, 4, v_l_1687_);
lean_ctor_set(v___x_1768_, 2, v_v_1803_);
lean_ctor_set(v___x_1768_, 1, v_k_1802_);
lean_ctor_set(v___x_1768_, 0, v___x_1689_);
v___x_1806_ = v___x_1768_;
goto v_reusejp_1805_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v___x_1689_);
lean_ctor_set(v_reuseFailAlloc_1810_, 1, v_k_1802_);
lean_ctor_set(v_reuseFailAlloc_1810_, 2, v_v_1803_);
lean_ctor_set(v_reuseFailAlloc_1810_, 3, v_l_1687_);
lean_ctor_set(v_reuseFailAlloc_1810_, 4, v_l_1687_);
v___x_1806_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1805_;
}
v_reusejp_1805_:
{
lean_object* v___x_1808_; 
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v_r_1688_);
lean_ctor_set(v___x_1692_, 3, v___x_1806_);
lean_ctor_set(v___x_1692_, 2, v_v_1686_);
lean_ctor_set(v___x_1692_, 1, v_k_1685_);
lean_ctor_set(v___x_1692_, 0, v___x_1804_);
v___x_1808_ = v___x_1692_;
goto v_reusejp_1807_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v___x_1804_);
lean_ctor_set(v_reuseFailAlloc_1809_, 1, v_k_1685_);
lean_ctor_set(v_reuseFailAlloc_1809_, 2, v_v_1686_);
lean_ctor_set(v_reuseFailAlloc_1809_, 3, v___x_1806_);
lean_ctor_set(v_reuseFailAlloc_1809_, 4, v_r_1688_);
v___x_1808_ = v_reuseFailAlloc_1809_;
goto v_reusejp_1807_;
}
v_reusejp_1807_:
{
return v___x_1808_;
}
}
}
else
{
lean_object* v_k_1811_; lean_object* v_v_1812_; lean_object* v___x_1814_; 
v_k_1811_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_k_1811_);
v_v_1812_ = lean_ctor_get(v___x_1694_, 1);
lean_inc(v_v_1812_);
lean_dec_ref(v___x_1694_);
if (v_isShared_1769_ == 0)
{
lean_ctor_set(v___x_1768_, 3, v_r_1688_);
v___x_1814_ = v___x_1768_;
goto v_reusejp_1813_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v_size_1684_);
lean_ctor_set(v_reuseFailAlloc_1819_, 1, v_k_1685_);
lean_ctor_set(v_reuseFailAlloc_1819_, 2, v_v_1686_);
lean_ctor_set(v_reuseFailAlloc_1819_, 3, v_r_1688_);
lean_ctor_set(v_reuseFailAlloc_1819_, 4, v_r_1688_);
v___x_1814_ = v_reuseFailAlloc_1819_;
goto v_reusejp_1813_;
}
v_reusejp_1813_:
{
lean_object* v___x_1815_; lean_object* v___x_1817_; 
v___x_1815_ = lean_unsigned_to_nat(2u);
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v___x_1814_);
lean_ctor_set(v___x_1692_, 3, v_r_1688_);
lean_ctor_set(v___x_1692_, 2, v_v_1812_);
lean_ctor_set(v___x_1692_, 1, v_k_1811_);
lean_ctor_set(v___x_1692_, 0, v___x_1815_);
v___x_1817_ = v___x_1692_;
goto v_reusejp_1816_;
}
else
{
lean_object* v_reuseFailAlloc_1818_; 
v_reuseFailAlloc_1818_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1818_, 0, v___x_1815_);
lean_ctor_set(v_reuseFailAlloc_1818_, 1, v_k_1811_);
lean_ctor_set(v_reuseFailAlloc_1818_, 2, v_v_1812_);
lean_ctor_set(v_reuseFailAlloc_1818_, 3, v_r_1688_);
lean_ctor_set(v_reuseFailAlloc_1818_, 4, v___x_1814_);
v___x_1817_ = v_reuseFailAlloc_1818_;
goto v_reusejp_1816_;
}
v_reusejp_1816_:
{
return v___x_1817_;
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
lean_object* v___x_1833_; uint8_t v_isShared_1834_; uint8_t v_isSharedCheck_1984_; 
lean_inc(v_r_1688_);
lean_inc(v_v_1686_);
lean_inc(v_k_1685_);
v_isSharedCheck_1984_ = !lean_is_exclusive(v_r_1500_);
if (v_isSharedCheck_1984_ == 0)
{
lean_object* v_unused_1985_; lean_object* v_unused_1986_; lean_object* v_unused_1987_; lean_object* v_unused_1988_; lean_object* v_unused_1989_; 
v_unused_1985_ = lean_ctor_get(v_r_1500_, 4);
lean_dec(v_unused_1985_);
v_unused_1986_ = lean_ctor_get(v_r_1500_, 3);
lean_dec(v_unused_1986_);
v_unused_1987_ = lean_ctor_get(v_r_1500_, 2);
lean_dec(v_unused_1987_);
v_unused_1988_ = lean_ctor_get(v_r_1500_, 1);
lean_dec(v_unused_1988_);
v_unused_1989_ = lean_ctor_get(v_r_1500_, 0);
lean_dec(v_unused_1989_);
v___x_1833_ = v_r_1500_;
v_isShared_1834_ = v_isSharedCheck_1984_;
goto v_resetjp_1832_;
}
else
{
lean_dec(v_r_1500_);
v___x_1833_ = lean_box(0);
v_isShared_1834_ = v_isSharedCheck_1984_;
goto v_resetjp_1832_;
}
v_resetjp_1832_:
{
lean_object* v___x_1835_; lean_object* v_tree_1836_; 
v___x_1835_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_1685_, v_v_1686_, v_l_1687_, v_r_1688_);
v_tree_1836_ = lean_ctor_get(v___x_1835_, 2);
lean_inc(v_tree_1836_);
if (lean_obj_tag(v_tree_1836_) == 0)
{
lean_object* v_k_1837_; lean_object* v_v_1838_; lean_object* v_size_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; uint8_t v___x_1842_; 
v_k_1837_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_k_1837_);
v_v_1838_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_v_1838_);
lean_dec_ref(v___x_1835_);
v_size_1839_ = lean_ctor_get(v_tree_1836_, 0);
v___x_1840_ = lean_unsigned_to_nat(3u);
v___x_1841_ = lean_nat_mul(v___x_1840_, v_size_1839_);
v___x_1842_ = lean_nat_dec_lt(v___x_1841_, v_size_1679_);
lean_dec(v___x_1841_);
if (v___x_1842_ == 0)
{
lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1846_; 
lean_dec(v_r_1683_);
v___x_1843_ = lean_nat_add(v___x_1689_, v_size_1679_);
v___x_1844_ = lean_nat_add(v___x_1843_, v_size_1839_);
lean_dec(v___x_1843_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v_tree_1836_);
lean_ctor_set(v___x_1833_, 3, v_l_1499_);
lean_ctor_set(v___x_1833_, 2, v_v_1838_);
lean_ctor_set(v___x_1833_, 1, v_k_1837_);
lean_ctor_set(v___x_1833_, 0, v___x_1844_);
v___x_1846_ = v___x_1833_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v___x_1844_);
lean_ctor_set(v_reuseFailAlloc_1847_, 1, v_k_1837_);
lean_ctor_set(v_reuseFailAlloc_1847_, 2, v_v_1838_);
lean_ctor_set(v_reuseFailAlloc_1847_, 3, v_l_1499_);
lean_ctor_set(v_reuseFailAlloc_1847_, 4, v_tree_1836_);
v___x_1846_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
return v___x_1846_;
}
}
else
{
lean_object* v___x_1849_; uint8_t v_isShared_1850_; uint8_t v_isSharedCheck_1913_; 
lean_inc(v_l_1682_);
lean_inc(v_v_1681_);
lean_inc(v_k_1680_);
lean_inc(v_size_1679_);
v_isSharedCheck_1913_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_1913_ == 0)
{
lean_object* v_unused_1914_; lean_object* v_unused_1915_; lean_object* v_unused_1916_; lean_object* v_unused_1917_; lean_object* v_unused_1918_; 
v_unused_1914_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_1914_);
v_unused_1915_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_1915_);
v_unused_1916_ = lean_ctor_get(v_l_1499_, 2);
lean_dec(v_unused_1916_);
v_unused_1917_ = lean_ctor_get(v_l_1499_, 1);
lean_dec(v_unused_1917_);
v_unused_1918_ = lean_ctor_get(v_l_1499_, 0);
lean_dec(v_unused_1918_);
v___x_1849_ = v_l_1499_;
v_isShared_1850_ = v_isSharedCheck_1913_;
goto v_resetjp_1848_;
}
else
{
lean_dec(v_l_1499_);
v___x_1849_ = lean_box(0);
v_isShared_1850_ = v_isSharedCheck_1913_;
goto v_resetjp_1848_;
}
v_resetjp_1848_:
{
lean_object* v_size_1851_; lean_object* v_size_1852_; lean_object* v_k_1853_; lean_object* v_v_1854_; lean_object* v_l_1855_; lean_object* v_r_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; uint8_t v___x_1859_; 
v_size_1851_ = lean_ctor_get(v_l_1682_, 0);
v_size_1852_ = lean_ctor_get(v_r_1683_, 0);
v_k_1853_ = lean_ctor_get(v_r_1683_, 1);
v_v_1854_ = lean_ctor_get(v_r_1683_, 2);
v_l_1855_ = lean_ctor_get(v_r_1683_, 3);
v_r_1856_ = lean_ctor_get(v_r_1683_, 4);
v___x_1857_ = lean_unsigned_to_nat(2u);
v___x_1858_ = lean_nat_mul(v___x_1857_, v_size_1851_);
v___x_1859_ = lean_nat_dec_lt(v_size_1852_, v___x_1858_);
lean_dec(v___x_1858_);
if (v___x_1859_ == 0)
{
lean_object* v___x_1861_; uint8_t v_isShared_1862_; uint8_t v_isSharedCheck_1897_; 
lean_inc(v_r_1856_);
lean_inc(v_l_1855_);
lean_inc(v_v_1854_);
lean_inc(v_k_1853_);
lean_del_object(v___x_1849_);
v_isSharedCheck_1897_ = !lean_is_exclusive(v_r_1683_);
if (v_isSharedCheck_1897_ == 0)
{
lean_object* v_unused_1898_; lean_object* v_unused_1899_; lean_object* v_unused_1900_; lean_object* v_unused_1901_; lean_object* v_unused_1902_; 
v_unused_1898_ = lean_ctor_get(v_r_1683_, 4);
lean_dec(v_unused_1898_);
v_unused_1899_ = lean_ctor_get(v_r_1683_, 3);
lean_dec(v_unused_1899_);
v_unused_1900_ = lean_ctor_get(v_r_1683_, 2);
lean_dec(v_unused_1900_);
v_unused_1901_ = lean_ctor_get(v_r_1683_, 1);
lean_dec(v_unused_1901_);
v_unused_1902_ = lean_ctor_get(v_r_1683_, 0);
lean_dec(v_unused_1902_);
v___x_1861_ = v_r_1683_;
v_isShared_1862_ = v_isSharedCheck_1897_;
goto v_resetjp_1860_;
}
else
{
lean_dec(v_r_1683_);
v___x_1861_ = lean_box(0);
v_isShared_1862_ = v_isSharedCheck_1897_;
goto v_resetjp_1860_;
}
v_resetjp_1860_:
{
lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v___y_1866_; lean_object* v___y_1867_; lean_object* v___y_1868_; lean_object* v___x_1885_; lean_object* v___y_1887_; 
v___x_1863_ = lean_nat_add(v___x_1689_, v_size_1679_);
lean_dec(v_size_1679_);
v___x_1864_ = lean_nat_add(v___x_1863_, v_size_1839_);
lean_dec(v___x_1863_);
v___x_1885_ = lean_nat_add(v___x_1689_, v_size_1851_);
if (lean_obj_tag(v_l_1855_) == 0)
{
lean_object* v_size_1895_; 
v_size_1895_ = lean_ctor_get(v_l_1855_, 0);
lean_inc(v_size_1895_);
v___y_1887_ = v_size_1895_;
goto v___jp_1886_;
}
else
{
lean_object* v___x_1896_; 
v___x_1896_ = lean_unsigned_to_nat(0u);
v___y_1887_ = v___x_1896_;
goto v___jp_1886_;
}
v___jp_1865_:
{
lean_object* v___x_1869_; lean_object* v___x_1871_; 
v___x_1869_ = lean_nat_add(v___y_1867_, v___y_1868_);
lean_dec(v___y_1868_);
lean_dec(v___y_1867_);
lean_inc_ref(v_tree_1836_);
if (v_isShared_1862_ == 0)
{
lean_ctor_set(v___x_1861_, 4, v_tree_1836_);
lean_ctor_set(v___x_1861_, 3, v_r_1856_);
lean_ctor_set(v___x_1861_, 2, v_v_1838_);
lean_ctor_set(v___x_1861_, 1, v_k_1837_);
lean_ctor_set(v___x_1861_, 0, v___x_1869_);
v___x_1871_ = v___x_1861_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1884_; 
v_reuseFailAlloc_1884_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1884_, 0, v___x_1869_);
lean_ctor_set(v_reuseFailAlloc_1884_, 1, v_k_1837_);
lean_ctor_set(v_reuseFailAlloc_1884_, 2, v_v_1838_);
lean_ctor_set(v_reuseFailAlloc_1884_, 3, v_r_1856_);
lean_ctor_set(v_reuseFailAlloc_1884_, 4, v_tree_1836_);
v___x_1871_ = v_reuseFailAlloc_1884_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
lean_object* v___x_1873_; uint8_t v_isShared_1874_; uint8_t v_isSharedCheck_1878_; 
v_isSharedCheck_1878_ = !lean_is_exclusive(v_tree_1836_);
if (v_isSharedCheck_1878_ == 0)
{
lean_object* v_unused_1879_; lean_object* v_unused_1880_; lean_object* v_unused_1881_; lean_object* v_unused_1882_; lean_object* v_unused_1883_; 
v_unused_1879_ = lean_ctor_get(v_tree_1836_, 4);
lean_dec(v_unused_1879_);
v_unused_1880_ = lean_ctor_get(v_tree_1836_, 3);
lean_dec(v_unused_1880_);
v_unused_1881_ = lean_ctor_get(v_tree_1836_, 2);
lean_dec(v_unused_1881_);
v_unused_1882_ = lean_ctor_get(v_tree_1836_, 1);
lean_dec(v_unused_1882_);
v_unused_1883_ = lean_ctor_get(v_tree_1836_, 0);
lean_dec(v_unused_1883_);
v___x_1873_ = v_tree_1836_;
v_isShared_1874_ = v_isSharedCheck_1878_;
goto v_resetjp_1872_;
}
else
{
lean_dec(v_tree_1836_);
v___x_1873_ = lean_box(0);
v_isShared_1874_ = v_isSharedCheck_1878_;
goto v_resetjp_1872_;
}
v_resetjp_1872_:
{
lean_object* v___x_1876_; 
if (v_isShared_1874_ == 0)
{
lean_ctor_set(v___x_1873_, 4, v___x_1871_);
lean_ctor_set(v___x_1873_, 3, v___y_1866_);
lean_ctor_set(v___x_1873_, 2, v_v_1854_);
lean_ctor_set(v___x_1873_, 1, v_k_1853_);
lean_ctor_set(v___x_1873_, 0, v___x_1864_);
v___x_1876_ = v___x_1873_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v___x_1864_);
lean_ctor_set(v_reuseFailAlloc_1877_, 1, v_k_1853_);
lean_ctor_set(v_reuseFailAlloc_1877_, 2, v_v_1854_);
lean_ctor_set(v_reuseFailAlloc_1877_, 3, v___y_1866_);
lean_ctor_set(v_reuseFailAlloc_1877_, 4, v___x_1871_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
return v___x_1876_;
}
}
}
}
v___jp_1886_:
{
lean_object* v___x_1888_; lean_object* v___x_1890_; 
v___x_1888_ = lean_nat_add(v___x_1885_, v___y_1887_);
lean_dec(v___y_1887_);
lean_dec(v___x_1885_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v_l_1855_);
lean_ctor_set(v___x_1833_, 3, v_l_1682_);
lean_ctor_set(v___x_1833_, 2, v_v_1681_);
lean_ctor_set(v___x_1833_, 1, v_k_1680_);
lean_ctor_set(v___x_1833_, 0, v___x_1888_);
v___x_1890_ = v___x_1833_;
goto v_reusejp_1889_;
}
else
{
lean_object* v_reuseFailAlloc_1894_; 
v_reuseFailAlloc_1894_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1894_, 0, v___x_1888_);
lean_ctor_set(v_reuseFailAlloc_1894_, 1, v_k_1680_);
lean_ctor_set(v_reuseFailAlloc_1894_, 2, v_v_1681_);
lean_ctor_set(v_reuseFailAlloc_1894_, 3, v_l_1682_);
lean_ctor_set(v_reuseFailAlloc_1894_, 4, v_l_1855_);
v___x_1890_ = v_reuseFailAlloc_1894_;
goto v_reusejp_1889_;
}
v_reusejp_1889_:
{
lean_object* v___x_1891_; 
v___x_1891_ = lean_nat_add(v___x_1689_, v_size_1839_);
if (lean_obj_tag(v_r_1856_) == 0)
{
lean_object* v_size_1892_; 
v_size_1892_ = lean_ctor_get(v_r_1856_, 0);
lean_inc(v_size_1892_);
v___y_1866_ = v___x_1890_;
v___y_1867_ = v___x_1891_;
v___y_1868_ = v_size_1892_;
goto v___jp_1865_;
}
else
{
lean_object* v___x_1893_; 
v___x_1893_ = lean_unsigned_to_nat(0u);
v___y_1866_ = v___x_1890_;
v___y_1867_ = v___x_1891_;
v___y_1868_ = v___x_1893_;
goto v___jp_1865_;
}
}
}
}
}
else
{
lean_object* v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1908_; 
v___x_1903_ = lean_nat_add(v___x_1689_, v_size_1679_);
lean_dec(v_size_1679_);
v___x_1904_ = lean_nat_add(v___x_1903_, v_size_1839_);
lean_dec(v___x_1903_);
v___x_1905_ = lean_nat_add(v___x_1689_, v_size_1839_);
v___x_1906_ = lean_nat_add(v___x_1905_, v_size_1852_);
lean_dec(v___x_1905_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v_tree_1836_);
lean_ctor_set(v___x_1833_, 3, v_r_1683_);
lean_ctor_set(v___x_1833_, 2, v_v_1838_);
lean_ctor_set(v___x_1833_, 1, v_k_1837_);
lean_ctor_set(v___x_1833_, 0, v___x_1906_);
v___x_1908_ = v___x_1833_;
goto v_reusejp_1907_;
}
else
{
lean_object* v_reuseFailAlloc_1912_; 
v_reuseFailAlloc_1912_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1912_, 0, v___x_1906_);
lean_ctor_set(v_reuseFailAlloc_1912_, 1, v_k_1837_);
lean_ctor_set(v_reuseFailAlloc_1912_, 2, v_v_1838_);
lean_ctor_set(v_reuseFailAlloc_1912_, 3, v_r_1683_);
lean_ctor_set(v_reuseFailAlloc_1912_, 4, v_tree_1836_);
v___x_1908_ = v_reuseFailAlloc_1912_;
goto v_reusejp_1907_;
}
v_reusejp_1907_:
{
lean_object* v___x_1910_; 
if (v_isShared_1850_ == 0)
{
lean_ctor_set(v___x_1849_, 4, v___x_1908_);
lean_ctor_set(v___x_1849_, 0, v___x_1904_);
v___x_1910_ = v___x_1849_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v___x_1904_);
lean_ctor_set(v_reuseFailAlloc_1911_, 1, v_k_1680_);
lean_ctor_set(v_reuseFailAlloc_1911_, 2, v_v_1681_);
lean_ctor_set(v_reuseFailAlloc_1911_, 3, v_l_1682_);
lean_ctor_set(v_reuseFailAlloc_1911_, 4, v___x_1908_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
return v___x_1910_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_1682_) == 0)
{
lean_object* v___x_1920_; uint8_t v_isShared_1921_; uint8_t v_isSharedCheck_1942_; 
lean_inc_ref(v_l_1682_);
lean_inc(v_v_1681_);
lean_inc(v_k_1680_);
lean_inc(v_size_1679_);
v_isSharedCheck_1942_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_1942_ == 0)
{
lean_object* v_unused_1943_; lean_object* v_unused_1944_; lean_object* v_unused_1945_; lean_object* v_unused_1946_; lean_object* v_unused_1947_; 
v_unused_1943_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_1943_);
v_unused_1944_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_1944_);
v_unused_1945_ = lean_ctor_get(v_l_1499_, 2);
lean_dec(v_unused_1945_);
v_unused_1946_ = lean_ctor_get(v_l_1499_, 1);
lean_dec(v_unused_1946_);
v_unused_1947_ = lean_ctor_get(v_l_1499_, 0);
lean_dec(v_unused_1947_);
v___x_1920_ = v_l_1499_;
v_isShared_1921_ = v_isSharedCheck_1942_;
goto v_resetjp_1919_;
}
else
{
lean_dec(v_l_1499_);
v___x_1920_ = lean_box(0);
v_isShared_1921_ = v_isSharedCheck_1942_;
goto v_resetjp_1919_;
}
v_resetjp_1919_:
{
if (lean_obj_tag(v_r_1683_) == 0)
{
lean_object* v_k_1922_; lean_object* v_v_1923_; lean_object* v_size_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1928_; 
v_k_1922_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_k_1922_);
v_v_1923_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_v_1923_);
lean_dec_ref(v___x_1835_);
v_size_1924_ = lean_ctor_get(v_r_1683_, 0);
v___x_1925_ = lean_nat_add(v___x_1689_, v_size_1679_);
lean_dec(v_size_1679_);
v___x_1926_ = lean_nat_add(v___x_1689_, v_size_1924_);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v_tree_1836_);
lean_ctor_set(v___x_1833_, 3, v_r_1683_);
lean_ctor_set(v___x_1833_, 2, v_v_1923_);
lean_ctor_set(v___x_1833_, 1, v_k_1922_);
lean_ctor_set(v___x_1833_, 0, v___x_1926_);
v___x_1928_ = v___x_1833_;
goto v_reusejp_1927_;
}
else
{
lean_object* v_reuseFailAlloc_1932_; 
v_reuseFailAlloc_1932_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1932_, 0, v___x_1926_);
lean_ctor_set(v_reuseFailAlloc_1932_, 1, v_k_1922_);
lean_ctor_set(v_reuseFailAlloc_1932_, 2, v_v_1923_);
lean_ctor_set(v_reuseFailAlloc_1932_, 3, v_r_1683_);
lean_ctor_set(v_reuseFailAlloc_1932_, 4, v_tree_1836_);
v___x_1928_ = v_reuseFailAlloc_1932_;
goto v_reusejp_1927_;
}
v_reusejp_1927_:
{
lean_object* v___x_1930_; 
if (v_isShared_1921_ == 0)
{
lean_ctor_set(v___x_1920_, 4, v___x_1928_);
lean_ctor_set(v___x_1920_, 0, v___x_1925_);
v___x_1930_ = v___x_1920_;
goto v_reusejp_1929_;
}
else
{
lean_object* v_reuseFailAlloc_1931_; 
v_reuseFailAlloc_1931_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1931_, 0, v___x_1925_);
lean_ctor_set(v_reuseFailAlloc_1931_, 1, v_k_1680_);
lean_ctor_set(v_reuseFailAlloc_1931_, 2, v_v_1681_);
lean_ctor_set(v_reuseFailAlloc_1931_, 3, v_l_1682_);
lean_ctor_set(v_reuseFailAlloc_1931_, 4, v___x_1928_);
v___x_1930_ = v_reuseFailAlloc_1931_;
goto v_reusejp_1929_;
}
v_reusejp_1929_:
{
return v___x_1930_;
}
}
}
else
{
lean_object* v_k_1933_; lean_object* v_v_1934_; lean_object* v___x_1935_; lean_object* v___x_1937_; 
lean_dec(v_size_1679_);
v_k_1933_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_k_1933_);
v_v_1934_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_v_1934_);
lean_dec_ref(v___x_1835_);
v___x_1935_ = lean_unsigned_to_nat(3u);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v_r_1683_);
lean_ctor_set(v___x_1833_, 3, v_r_1683_);
lean_ctor_set(v___x_1833_, 2, v_v_1934_);
lean_ctor_set(v___x_1833_, 1, v_k_1933_);
lean_ctor_set(v___x_1833_, 0, v___x_1689_);
v___x_1937_ = v___x_1833_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1941_; 
v_reuseFailAlloc_1941_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1941_, 0, v___x_1689_);
lean_ctor_set(v_reuseFailAlloc_1941_, 1, v_k_1933_);
lean_ctor_set(v_reuseFailAlloc_1941_, 2, v_v_1934_);
lean_ctor_set(v_reuseFailAlloc_1941_, 3, v_r_1683_);
lean_ctor_set(v_reuseFailAlloc_1941_, 4, v_r_1683_);
v___x_1937_ = v_reuseFailAlloc_1941_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
lean_object* v___x_1939_; 
if (v_isShared_1921_ == 0)
{
lean_ctor_set(v___x_1920_, 4, v___x_1937_);
lean_ctor_set(v___x_1920_, 0, v___x_1935_);
v___x_1939_ = v___x_1920_;
goto v_reusejp_1938_;
}
else
{
lean_object* v_reuseFailAlloc_1940_; 
v_reuseFailAlloc_1940_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1940_, 0, v___x_1935_);
lean_ctor_set(v_reuseFailAlloc_1940_, 1, v_k_1680_);
lean_ctor_set(v_reuseFailAlloc_1940_, 2, v_v_1681_);
lean_ctor_set(v_reuseFailAlloc_1940_, 3, v_l_1682_);
lean_ctor_set(v_reuseFailAlloc_1940_, 4, v___x_1937_);
v___x_1939_ = v_reuseFailAlloc_1940_;
goto v_reusejp_1938_;
}
v_reusejp_1938_:
{
return v___x_1939_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1683_) == 0)
{
lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1972_; 
lean_inc(v_l_1682_);
lean_inc(v_v_1681_);
lean_inc(v_k_1680_);
v_isSharedCheck_1972_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_1972_ == 0)
{
lean_object* v_unused_1973_; lean_object* v_unused_1974_; lean_object* v_unused_1975_; lean_object* v_unused_1976_; lean_object* v_unused_1977_; 
v_unused_1973_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_1973_);
v_unused_1974_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_1974_);
v_unused_1975_ = lean_ctor_get(v_l_1499_, 2);
lean_dec(v_unused_1975_);
v_unused_1976_ = lean_ctor_get(v_l_1499_, 1);
lean_dec(v_unused_1976_);
v_unused_1977_ = lean_ctor_get(v_l_1499_, 0);
lean_dec(v_unused_1977_);
v___x_1949_ = v_l_1499_;
v_isShared_1950_ = v_isSharedCheck_1972_;
goto v_resetjp_1948_;
}
else
{
lean_dec(v_l_1499_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1972_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v_k_1951_; lean_object* v_v_1952_; lean_object* v_k_1953_; lean_object* v_v_1954_; lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1968_; 
v_k_1951_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_k_1951_);
v_v_1952_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_v_1952_);
lean_dec_ref(v___x_1835_);
v_k_1953_ = lean_ctor_get(v_r_1683_, 1);
v_v_1954_ = lean_ctor_get(v_r_1683_, 2);
v_isSharedCheck_1968_ = !lean_is_exclusive(v_r_1683_);
if (v_isSharedCheck_1968_ == 0)
{
lean_object* v_unused_1969_; lean_object* v_unused_1970_; lean_object* v_unused_1971_; 
v_unused_1969_ = lean_ctor_get(v_r_1683_, 4);
lean_dec(v_unused_1969_);
v_unused_1970_ = lean_ctor_get(v_r_1683_, 3);
lean_dec(v_unused_1970_);
v_unused_1971_ = lean_ctor_get(v_r_1683_, 0);
lean_dec(v_unused_1971_);
v___x_1956_ = v_r_1683_;
v_isShared_1957_ = v_isSharedCheck_1968_;
goto v_resetjp_1955_;
}
else
{
lean_inc(v_v_1954_);
lean_inc(v_k_1953_);
lean_dec(v_r_1683_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1968_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
lean_object* v___x_1958_; lean_object* v___x_1960_; 
v___x_1958_ = lean_unsigned_to_nat(3u);
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 4, v_l_1682_);
lean_ctor_set(v___x_1956_, 3, v_l_1682_);
lean_ctor_set(v___x_1956_, 2, v_v_1681_);
lean_ctor_set(v___x_1956_, 1, v_k_1680_);
lean_ctor_set(v___x_1956_, 0, v___x_1689_);
v___x_1960_ = v___x_1956_;
goto v_reusejp_1959_;
}
else
{
lean_object* v_reuseFailAlloc_1967_; 
v_reuseFailAlloc_1967_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1967_, 0, v___x_1689_);
lean_ctor_set(v_reuseFailAlloc_1967_, 1, v_k_1680_);
lean_ctor_set(v_reuseFailAlloc_1967_, 2, v_v_1681_);
lean_ctor_set(v_reuseFailAlloc_1967_, 3, v_l_1682_);
lean_ctor_set(v_reuseFailAlloc_1967_, 4, v_l_1682_);
v___x_1960_ = v_reuseFailAlloc_1967_;
goto v_reusejp_1959_;
}
v_reusejp_1959_:
{
lean_object* v___x_1962_; 
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v_l_1682_);
lean_ctor_set(v___x_1833_, 3, v_l_1682_);
lean_ctor_set(v___x_1833_, 2, v_v_1952_);
lean_ctor_set(v___x_1833_, 1, v_k_1951_);
lean_ctor_set(v___x_1833_, 0, v___x_1689_);
v___x_1962_ = v___x_1833_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v___x_1689_);
lean_ctor_set(v_reuseFailAlloc_1966_, 1, v_k_1951_);
lean_ctor_set(v_reuseFailAlloc_1966_, 2, v_v_1952_);
lean_ctor_set(v_reuseFailAlloc_1966_, 3, v_l_1682_);
lean_ctor_set(v_reuseFailAlloc_1966_, 4, v_l_1682_);
v___x_1962_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
lean_object* v___x_1964_; 
if (v_isShared_1950_ == 0)
{
lean_ctor_set(v___x_1949_, 4, v___x_1962_);
lean_ctor_set(v___x_1949_, 3, v___x_1960_);
lean_ctor_set(v___x_1949_, 2, v_v_1954_);
lean_ctor_set(v___x_1949_, 1, v_k_1953_);
lean_ctor_set(v___x_1949_, 0, v___x_1958_);
v___x_1964_ = v___x_1949_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v___x_1958_);
lean_ctor_set(v_reuseFailAlloc_1965_, 1, v_k_1953_);
lean_ctor_set(v_reuseFailAlloc_1965_, 2, v_v_1954_);
lean_ctor_set(v_reuseFailAlloc_1965_, 3, v___x_1960_);
lean_ctor_set(v_reuseFailAlloc_1965_, 4, v___x_1962_);
v___x_1964_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
return v___x_1964_;
}
}
}
}
}
}
else
{
lean_object* v_k_1978_; lean_object* v_v_1979_; lean_object* v___x_1980_; lean_object* v___x_1982_; 
v_k_1978_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_k_1978_);
v_v_1979_ = lean_ctor_get(v___x_1835_, 1);
lean_inc(v_v_1979_);
lean_dec_ref(v___x_1835_);
v___x_1980_ = lean_unsigned_to_nat(2u);
if (v_isShared_1834_ == 0)
{
lean_ctor_set(v___x_1833_, 4, v_r_1683_);
lean_ctor_set(v___x_1833_, 3, v_l_1499_);
lean_ctor_set(v___x_1833_, 2, v_v_1979_);
lean_ctor_set(v___x_1833_, 1, v_k_1978_);
lean_ctor_set(v___x_1833_, 0, v___x_1980_);
v___x_1982_ = v___x_1833_;
goto v_reusejp_1981_;
}
else
{
lean_object* v_reuseFailAlloc_1983_; 
v_reuseFailAlloc_1983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1983_, 0, v___x_1980_);
lean_ctor_set(v_reuseFailAlloc_1983_, 1, v_k_1978_);
lean_ctor_set(v_reuseFailAlloc_1983_, 2, v_v_1979_);
lean_ctor_set(v_reuseFailAlloc_1983_, 3, v_l_1499_);
lean_ctor_set(v_reuseFailAlloc_1983_, 4, v_r_1683_);
v___x_1982_ = v_reuseFailAlloc_1983_;
goto v_reusejp_1981_;
}
v_reusejp_1981_:
{
return v___x_1982_;
}
}
}
}
}
}
}
else
{
return v_l_1499_;
}
}
else
{
return v_r_1500_;
}
}
default: 
{
lean_object* v_impl_1990_; lean_object* v___x_1991_; 
v_impl_1990_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(v_k_1495_, v_r_1500_);
v___x_1991_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1990_) == 0)
{
if (lean_obj_tag(v_l_1499_) == 0)
{
lean_object* v_size_1992_; lean_object* v_size_1993_; lean_object* v_k_1994_; lean_object* v_v_1995_; lean_object* v_l_1996_; lean_object* v_r_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; uint8_t v___x_2000_; 
v_size_1992_ = lean_ctor_get(v_impl_1990_, 0);
v_size_1993_ = lean_ctor_get(v_l_1499_, 0);
v_k_1994_ = lean_ctor_get(v_l_1499_, 1);
v_v_1995_ = lean_ctor_get(v_l_1499_, 2);
v_l_1996_ = lean_ctor_get(v_l_1499_, 3);
v_r_1997_ = lean_ctor_get(v_l_1499_, 4);
lean_inc(v_r_1997_);
v___x_1998_ = lean_unsigned_to_nat(3u);
v___x_1999_ = lean_nat_mul(v___x_1998_, v_size_1992_);
v___x_2000_ = lean_nat_dec_lt(v___x_1999_, v_size_1993_);
lean_dec(v___x_1999_);
if (v___x_2000_ == 0)
{
lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2004_; 
lean_dec(v_r_1997_);
v___x_2001_ = lean_nat_add(v___x_1991_, v_size_1993_);
v___x_2002_ = lean_nat_add(v___x_2001_, v_size_1992_);
lean_dec(v___x_2001_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_impl_1990_);
lean_ctor_set(v___x_1502_, 0, v___x_2002_);
v___x_2004_ = v___x_1502_;
goto v_reusejp_2003_;
}
else
{
lean_object* v_reuseFailAlloc_2005_; 
v_reuseFailAlloc_2005_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2005_, 0, v___x_2002_);
lean_ctor_set(v_reuseFailAlloc_2005_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2005_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2005_, 3, v_l_1499_);
lean_ctor_set(v_reuseFailAlloc_2005_, 4, v_impl_1990_);
v___x_2004_ = v_reuseFailAlloc_2005_;
goto v_reusejp_2003_;
}
v_reusejp_2003_:
{
return v___x_2004_;
}
}
else
{
lean_object* v___x_2007_; uint8_t v_isShared_2008_; uint8_t v_isSharedCheck_2071_; 
lean_inc(v_l_1996_);
lean_inc(v_v_1995_);
lean_inc(v_k_1994_);
lean_inc(v_size_1993_);
v_isSharedCheck_2071_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_2071_ == 0)
{
lean_object* v_unused_2072_; lean_object* v_unused_2073_; lean_object* v_unused_2074_; lean_object* v_unused_2075_; lean_object* v_unused_2076_; 
v_unused_2072_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_2072_);
v_unused_2073_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_2073_);
v_unused_2074_ = lean_ctor_get(v_l_1499_, 2);
lean_dec(v_unused_2074_);
v_unused_2075_ = lean_ctor_get(v_l_1499_, 1);
lean_dec(v_unused_2075_);
v_unused_2076_ = lean_ctor_get(v_l_1499_, 0);
lean_dec(v_unused_2076_);
v___x_2007_ = v_l_1499_;
v_isShared_2008_ = v_isSharedCheck_2071_;
goto v_resetjp_2006_;
}
else
{
lean_dec(v_l_1499_);
v___x_2007_ = lean_box(0);
v_isShared_2008_ = v_isSharedCheck_2071_;
goto v_resetjp_2006_;
}
v_resetjp_2006_:
{
lean_object* v_size_2009_; lean_object* v_size_2010_; lean_object* v_k_2011_; lean_object* v_v_2012_; lean_object* v_l_2013_; lean_object* v_r_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; uint8_t v___x_2017_; 
v_size_2009_ = lean_ctor_get(v_l_1996_, 0);
v_size_2010_ = lean_ctor_get(v_r_1997_, 0);
v_k_2011_ = lean_ctor_get(v_r_1997_, 1);
v_v_2012_ = lean_ctor_get(v_r_1997_, 2);
v_l_2013_ = lean_ctor_get(v_r_1997_, 3);
v_r_2014_ = lean_ctor_get(v_r_1997_, 4);
v___x_2015_ = lean_unsigned_to_nat(2u);
v___x_2016_ = lean_nat_mul(v___x_2015_, v_size_2009_);
v___x_2017_ = lean_nat_dec_lt(v_size_2010_, v___x_2016_);
lean_dec(v___x_2016_);
if (v___x_2017_ == 0)
{
lean_object* v___x_2019_; uint8_t v_isShared_2020_; uint8_t v_isSharedCheck_2046_; 
lean_inc(v_r_2014_);
lean_inc(v_l_2013_);
lean_inc(v_v_2012_);
lean_inc(v_k_2011_);
v_isSharedCheck_2046_ = !lean_is_exclusive(v_r_1997_);
if (v_isSharedCheck_2046_ == 0)
{
lean_object* v_unused_2047_; lean_object* v_unused_2048_; lean_object* v_unused_2049_; lean_object* v_unused_2050_; lean_object* v_unused_2051_; 
v_unused_2047_ = lean_ctor_get(v_r_1997_, 4);
lean_dec(v_unused_2047_);
v_unused_2048_ = lean_ctor_get(v_r_1997_, 3);
lean_dec(v_unused_2048_);
v_unused_2049_ = lean_ctor_get(v_r_1997_, 2);
lean_dec(v_unused_2049_);
v_unused_2050_ = lean_ctor_get(v_r_1997_, 1);
lean_dec(v_unused_2050_);
v_unused_2051_ = lean_ctor_get(v_r_1997_, 0);
lean_dec(v_unused_2051_);
v___x_2019_ = v_r_1997_;
v_isShared_2020_ = v_isSharedCheck_2046_;
goto v_resetjp_2018_;
}
else
{
lean_dec(v_r_1997_);
v___x_2019_ = lean_box(0);
v_isShared_2020_ = v_isSharedCheck_2046_;
goto v_resetjp_2018_;
}
v_resetjp_2018_:
{
lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___y_2024_; lean_object* v___y_2025_; lean_object* v___y_2026_; lean_object* v___x_2034_; lean_object* v___y_2036_; 
v___x_2021_ = lean_nat_add(v___x_1991_, v_size_1993_);
lean_dec(v_size_1993_);
v___x_2022_ = lean_nat_add(v___x_2021_, v_size_1992_);
lean_dec(v___x_2021_);
v___x_2034_ = lean_nat_add(v___x_1991_, v_size_2009_);
if (lean_obj_tag(v_l_2013_) == 0)
{
lean_object* v_size_2044_; 
v_size_2044_ = lean_ctor_get(v_l_2013_, 0);
lean_inc(v_size_2044_);
v___y_2036_ = v_size_2044_;
goto v___jp_2035_;
}
else
{
lean_object* v___x_2045_; 
v___x_2045_ = lean_unsigned_to_nat(0u);
v___y_2036_ = v___x_2045_;
goto v___jp_2035_;
}
v___jp_2023_:
{
lean_object* v___x_2027_; lean_object* v___x_2029_; 
v___x_2027_ = lean_nat_add(v___y_2025_, v___y_2026_);
lean_dec(v___y_2026_);
lean_dec(v___y_2025_);
if (v_isShared_2020_ == 0)
{
lean_ctor_set(v___x_2019_, 4, v_impl_1990_);
lean_ctor_set(v___x_2019_, 3, v_r_2014_);
lean_ctor_set(v___x_2019_, 2, v_v_1498_);
lean_ctor_set(v___x_2019_, 1, v_k_1497_);
lean_ctor_set(v___x_2019_, 0, v___x_2027_);
v___x_2029_ = v___x_2019_;
goto v_reusejp_2028_;
}
else
{
lean_object* v_reuseFailAlloc_2033_; 
v_reuseFailAlloc_2033_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2033_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2033_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2033_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2033_, 3, v_r_2014_);
lean_ctor_set(v_reuseFailAlloc_2033_, 4, v_impl_1990_);
v___x_2029_ = v_reuseFailAlloc_2033_;
goto v_reusejp_2028_;
}
v_reusejp_2028_:
{
lean_object* v___x_2031_; 
if (v_isShared_2008_ == 0)
{
lean_ctor_set(v___x_2007_, 4, v___x_2029_);
lean_ctor_set(v___x_2007_, 3, v___y_2024_);
lean_ctor_set(v___x_2007_, 2, v_v_2012_);
lean_ctor_set(v___x_2007_, 1, v_k_2011_);
lean_ctor_set(v___x_2007_, 0, v___x_2022_);
v___x_2031_ = v___x_2007_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v___x_2022_);
lean_ctor_set(v_reuseFailAlloc_2032_, 1, v_k_2011_);
lean_ctor_set(v_reuseFailAlloc_2032_, 2, v_v_2012_);
lean_ctor_set(v_reuseFailAlloc_2032_, 3, v___y_2024_);
lean_ctor_set(v_reuseFailAlloc_2032_, 4, v___x_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
v___jp_2035_:
{
lean_object* v___x_2037_; lean_object* v___x_2039_; 
v___x_2037_ = lean_nat_add(v___x_2034_, v___y_2036_);
lean_dec(v___y_2036_);
lean_dec(v___x_2034_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_l_2013_);
lean_ctor_set(v___x_1502_, 3, v_l_1996_);
lean_ctor_set(v___x_1502_, 2, v_v_1995_);
lean_ctor_set(v___x_1502_, 1, v_k_1994_);
lean_ctor_set(v___x_1502_, 0, v___x_2037_);
v___x_2039_ = v___x_1502_;
goto v_reusejp_2038_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v___x_2037_);
lean_ctor_set(v_reuseFailAlloc_2043_, 1, v_k_1994_);
lean_ctor_set(v_reuseFailAlloc_2043_, 2, v_v_1995_);
lean_ctor_set(v_reuseFailAlloc_2043_, 3, v_l_1996_);
lean_ctor_set(v_reuseFailAlloc_2043_, 4, v_l_2013_);
v___x_2039_ = v_reuseFailAlloc_2043_;
goto v_reusejp_2038_;
}
v_reusejp_2038_:
{
lean_object* v___x_2040_; 
v___x_2040_ = lean_nat_add(v___x_1991_, v_size_1992_);
if (lean_obj_tag(v_r_2014_) == 0)
{
lean_object* v_size_2041_; 
v_size_2041_ = lean_ctor_get(v_r_2014_, 0);
lean_inc(v_size_2041_);
v___y_2024_ = v___x_2039_;
v___y_2025_ = v___x_2040_;
v___y_2026_ = v_size_2041_;
goto v___jp_2023_;
}
else
{
lean_object* v___x_2042_; 
v___x_2042_ = lean_unsigned_to_nat(0u);
v___y_2024_ = v___x_2039_;
v___y_2025_ = v___x_2040_;
v___y_2026_ = v___x_2042_;
goto v___jp_2023_;
}
}
}
}
}
else
{
lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2057_; 
lean_del_object(v___x_1502_);
v___x_2052_ = lean_nat_add(v___x_1991_, v_size_1993_);
lean_dec(v_size_1993_);
v___x_2053_ = lean_nat_add(v___x_2052_, v_size_1992_);
lean_dec(v___x_2052_);
v___x_2054_ = lean_nat_add(v___x_1991_, v_size_1992_);
v___x_2055_ = lean_nat_add(v___x_2054_, v_size_2010_);
lean_dec(v___x_2054_);
lean_inc_ref(v_impl_1990_);
if (v_isShared_2008_ == 0)
{
lean_ctor_set(v___x_2007_, 4, v_impl_1990_);
lean_ctor_set(v___x_2007_, 3, v_r_1997_);
lean_ctor_set(v___x_2007_, 2, v_v_1498_);
lean_ctor_set(v___x_2007_, 1, v_k_1497_);
lean_ctor_set(v___x_2007_, 0, v___x_2055_);
v___x_2057_ = v___x_2007_;
goto v_reusejp_2056_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v___x_2055_);
lean_ctor_set(v_reuseFailAlloc_2070_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2070_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2070_, 3, v_r_1997_);
lean_ctor_set(v_reuseFailAlloc_2070_, 4, v_impl_1990_);
v___x_2057_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2056_;
}
v_reusejp_2056_:
{
lean_object* v___x_2059_; uint8_t v_isShared_2060_; uint8_t v_isSharedCheck_2064_; 
v_isSharedCheck_2064_ = !lean_is_exclusive(v_impl_1990_);
if (v_isSharedCheck_2064_ == 0)
{
lean_object* v_unused_2065_; lean_object* v_unused_2066_; lean_object* v_unused_2067_; lean_object* v_unused_2068_; lean_object* v_unused_2069_; 
v_unused_2065_ = lean_ctor_get(v_impl_1990_, 4);
lean_dec(v_unused_2065_);
v_unused_2066_ = lean_ctor_get(v_impl_1990_, 3);
lean_dec(v_unused_2066_);
v_unused_2067_ = lean_ctor_get(v_impl_1990_, 2);
lean_dec(v_unused_2067_);
v_unused_2068_ = lean_ctor_get(v_impl_1990_, 1);
lean_dec(v_unused_2068_);
v_unused_2069_ = lean_ctor_get(v_impl_1990_, 0);
lean_dec(v_unused_2069_);
v___x_2059_ = v_impl_1990_;
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
else
{
lean_dec(v_impl_1990_);
v___x_2059_ = lean_box(0);
v_isShared_2060_ = v_isSharedCheck_2064_;
goto v_resetjp_2058_;
}
v_resetjp_2058_:
{
lean_object* v___x_2062_; 
if (v_isShared_2060_ == 0)
{
lean_ctor_set(v___x_2059_, 4, v___x_2057_);
lean_ctor_set(v___x_2059_, 3, v_l_1996_);
lean_ctor_set(v___x_2059_, 2, v_v_1995_);
lean_ctor_set(v___x_2059_, 1, v_k_1994_);
lean_ctor_set(v___x_2059_, 0, v___x_2053_);
v___x_2062_ = v___x_2059_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2063_; 
v_reuseFailAlloc_2063_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2063_, 0, v___x_2053_);
lean_ctor_set(v_reuseFailAlloc_2063_, 1, v_k_1994_);
lean_ctor_set(v_reuseFailAlloc_2063_, 2, v_v_1995_);
lean_ctor_set(v_reuseFailAlloc_2063_, 3, v_l_1996_);
lean_ctor_set(v_reuseFailAlloc_2063_, 4, v___x_2057_);
v___x_2062_ = v_reuseFailAlloc_2063_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
return v___x_2062_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2077_; lean_object* v___x_2078_; lean_object* v___x_2080_; 
v_size_2077_ = lean_ctor_get(v_impl_1990_, 0);
v___x_2078_ = lean_nat_add(v___x_1991_, v_size_2077_);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_impl_1990_);
lean_ctor_set(v___x_1502_, 0, v___x_2078_);
v___x_2080_ = v___x_1502_;
goto v_reusejp_2079_;
}
else
{
lean_object* v_reuseFailAlloc_2081_; 
v_reuseFailAlloc_2081_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2081_, 0, v___x_2078_);
lean_ctor_set(v_reuseFailAlloc_2081_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2081_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2081_, 3, v_l_1499_);
lean_ctor_set(v_reuseFailAlloc_2081_, 4, v_impl_1990_);
v___x_2080_ = v_reuseFailAlloc_2081_;
goto v_reusejp_2079_;
}
v_reusejp_2079_:
{
return v___x_2080_;
}
}
}
else
{
if (lean_obj_tag(v_l_1499_) == 0)
{
lean_object* v_l_2082_; 
v_l_2082_ = lean_ctor_get(v_l_1499_, 3);
if (lean_obj_tag(v_l_2082_) == 0)
{
lean_object* v_r_2083_; 
lean_inc_ref(v_l_2082_);
v_r_2083_ = lean_ctor_get(v_l_1499_, 4);
lean_inc(v_r_2083_);
if (lean_obj_tag(v_r_2083_) == 0)
{
lean_object* v_size_2084_; lean_object* v_k_2085_; lean_object* v_v_2086_; lean_object* v___x_2088_; uint8_t v_isShared_2089_; uint8_t v_isSharedCheck_2099_; 
v_size_2084_ = lean_ctor_get(v_l_1499_, 0);
v_k_2085_ = lean_ctor_get(v_l_1499_, 1);
v_v_2086_ = lean_ctor_get(v_l_1499_, 2);
v_isSharedCheck_2099_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_2099_ == 0)
{
lean_object* v_unused_2100_; lean_object* v_unused_2101_; 
v_unused_2100_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_2100_);
v_unused_2101_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_2101_);
v___x_2088_ = v_l_1499_;
v_isShared_2089_ = v_isSharedCheck_2099_;
goto v_resetjp_2087_;
}
else
{
lean_inc(v_v_2086_);
lean_inc(v_k_2085_);
lean_inc(v_size_2084_);
lean_dec(v_l_1499_);
v___x_2088_ = lean_box(0);
v_isShared_2089_ = v_isSharedCheck_2099_;
goto v_resetjp_2087_;
}
v_resetjp_2087_:
{
lean_object* v_size_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2094_; 
v_size_2090_ = lean_ctor_get(v_r_2083_, 0);
v___x_2091_ = lean_nat_add(v___x_1991_, v_size_2084_);
lean_dec(v_size_2084_);
v___x_2092_ = lean_nat_add(v___x_1991_, v_size_2090_);
if (v_isShared_2089_ == 0)
{
lean_ctor_set(v___x_2088_, 4, v_impl_1990_);
lean_ctor_set(v___x_2088_, 3, v_r_2083_);
lean_ctor_set(v___x_2088_, 2, v_v_1498_);
lean_ctor_set(v___x_2088_, 1, v_k_1497_);
lean_ctor_set(v___x_2088_, 0, v___x_2092_);
v___x_2094_ = v___x_2088_;
goto v_reusejp_2093_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v___x_2092_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2098_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2098_, 3, v_r_2083_);
lean_ctor_set(v_reuseFailAlloc_2098_, 4, v_impl_1990_);
v___x_2094_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2093_;
}
v_reusejp_2093_:
{
lean_object* v___x_2096_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v___x_2094_);
lean_ctor_set(v___x_1502_, 3, v_l_2082_);
lean_ctor_set(v___x_1502_, 2, v_v_2086_);
lean_ctor_set(v___x_1502_, 1, v_k_2085_);
lean_ctor_set(v___x_1502_, 0, v___x_2091_);
v___x_2096_ = v___x_1502_;
goto v_reusejp_2095_;
}
else
{
lean_object* v_reuseFailAlloc_2097_; 
v_reuseFailAlloc_2097_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2097_, 0, v___x_2091_);
lean_ctor_set(v_reuseFailAlloc_2097_, 1, v_k_2085_);
lean_ctor_set(v_reuseFailAlloc_2097_, 2, v_v_2086_);
lean_ctor_set(v_reuseFailAlloc_2097_, 3, v_l_2082_);
lean_ctor_set(v_reuseFailAlloc_2097_, 4, v___x_2094_);
v___x_2096_ = v_reuseFailAlloc_2097_;
goto v_reusejp_2095_;
}
v_reusejp_2095_:
{
return v___x_2096_;
}
}
}
}
else
{
lean_object* v_k_2102_; lean_object* v_v_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2114_; 
v_k_2102_ = lean_ctor_get(v_l_1499_, 1);
v_v_2103_ = lean_ctor_get(v_l_1499_, 2);
v_isSharedCheck_2114_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_2114_ == 0)
{
lean_object* v_unused_2115_; lean_object* v_unused_2116_; lean_object* v_unused_2117_; 
v_unused_2115_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_2115_);
v_unused_2116_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_2116_);
v_unused_2117_ = lean_ctor_get(v_l_1499_, 0);
lean_dec(v_unused_2117_);
v___x_2105_ = v_l_1499_;
v_isShared_2106_ = v_isSharedCheck_2114_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_v_2103_);
lean_inc(v_k_2102_);
lean_dec(v_l_1499_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2114_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v___x_2107_; lean_object* v___x_2109_; 
v___x_2107_ = lean_unsigned_to_nat(3u);
if (v_isShared_2106_ == 0)
{
lean_ctor_set(v___x_2105_, 3, v_r_2083_);
lean_ctor_set(v___x_2105_, 2, v_v_1498_);
lean_ctor_set(v___x_2105_, 1, v_k_1497_);
lean_ctor_set(v___x_2105_, 0, v___x_1991_);
v___x_2109_ = v___x_2105_;
goto v_reusejp_2108_;
}
else
{
lean_object* v_reuseFailAlloc_2113_; 
v_reuseFailAlloc_2113_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2113_, 0, v___x_1991_);
lean_ctor_set(v_reuseFailAlloc_2113_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2113_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2113_, 3, v_r_2083_);
lean_ctor_set(v_reuseFailAlloc_2113_, 4, v_r_2083_);
v___x_2109_ = v_reuseFailAlloc_2113_;
goto v_reusejp_2108_;
}
v_reusejp_2108_:
{
lean_object* v___x_2111_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v___x_2109_);
lean_ctor_set(v___x_1502_, 3, v_l_2082_);
lean_ctor_set(v___x_1502_, 2, v_v_2103_);
lean_ctor_set(v___x_1502_, 1, v_k_2102_);
lean_ctor_set(v___x_1502_, 0, v___x_2107_);
v___x_2111_ = v___x_1502_;
goto v_reusejp_2110_;
}
else
{
lean_object* v_reuseFailAlloc_2112_; 
v_reuseFailAlloc_2112_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2112_, 0, v___x_2107_);
lean_ctor_set(v_reuseFailAlloc_2112_, 1, v_k_2102_);
lean_ctor_set(v_reuseFailAlloc_2112_, 2, v_v_2103_);
lean_ctor_set(v_reuseFailAlloc_2112_, 3, v_l_2082_);
lean_ctor_set(v_reuseFailAlloc_2112_, 4, v___x_2109_);
v___x_2111_ = v_reuseFailAlloc_2112_;
goto v_reusejp_2110_;
}
v_reusejp_2110_:
{
return v___x_2111_;
}
}
}
}
}
else
{
lean_object* v_r_2118_; 
v_r_2118_ = lean_ctor_get(v_l_1499_, 4);
lean_inc(v_r_2118_);
if (lean_obj_tag(v_r_2118_) == 0)
{
lean_object* v_k_2119_; lean_object* v_v_2120_; lean_object* v___x_2122_; uint8_t v_isShared_2123_; uint8_t v_isSharedCheck_2143_; 
lean_inc(v_l_2082_);
v_k_2119_ = lean_ctor_get(v_l_1499_, 1);
v_v_2120_ = lean_ctor_get(v_l_1499_, 2);
v_isSharedCheck_2143_ = !lean_is_exclusive(v_l_1499_);
if (v_isSharedCheck_2143_ == 0)
{
lean_object* v_unused_2144_; lean_object* v_unused_2145_; lean_object* v_unused_2146_; 
v_unused_2144_ = lean_ctor_get(v_l_1499_, 4);
lean_dec(v_unused_2144_);
v_unused_2145_ = lean_ctor_get(v_l_1499_, 3);
lean_dec(v_unused_2145_);
v_unused_2146_ = lean_ctor_get(v_l_1499_, 0);
lean_dec(v_unused_2146_);
v___x_2122_ = v_l_1499_;
v_isShared_2123_ = v_isSharedCheck_2143_;
goto v_resetjp_2121_;
}
else
{
lean_inc(v_v_2120_);
lean_inc(v_k_2119_);
lean_dec(v_l_1499_);
v___x_2122_ = lean_box(0);
v_isShared_2123_ = v_isSharedCheck_2143_;
goto v_resetjp_2121_;
}
v_resetjp_2121_:
{
lean_object* v_k_2124_; lean_object* v_v_2125_; lean_object* v___x_2127_; uint8_t v_isShared_2128_; uint8_t v_isSharedCheck_2139_; 
v_k_2124_ = lean_ctor_get(v_r_2118_, 1);
v_v_2125_ = lean_ctor_get(v_r_2118_, 2);
v_isSharedCheck_2139_ = !lean_is_exclusive(v_r_2118_);
if (v_isSharedCheck_2139_ == 0)
{
lean_object* v_unused_2140_; lean_object* v_unused_2141_; lean_object* v_unused_2142_; 
v_unused_2140_ = lean_ctor_get(v_r_2118_, 4);
lean_dec(v_unused_2140_);
v_unused_2141_ = lean_ctor_get(v_r_2118_, 3);
lean_dec(v_unused_2141_);
v_unused_2142_ = lean_ctor_get(v_r_2118_, 0);
lean_dec(v_unused_2142_);
v___x_2127_ = v_r_2118_;
v_isShared_2128_ = v_isSharedCheck_2139_;
goto v_resetjp_2126_;
}
else
{
lean_inc(v_v_2125_);
lean_inc(v_k_2124_);
lean_dec(v_r_2118_);
v___x_2127_ = lean_box(0);
v_isShared_2128_ = v_isSharedCheck_2139_;
goto v_resetjp_2126_;
}
v_resetjp_2126_:
{
lean_object* v___x_2129_; lean_object* v___x_2131_; 
v___x_2129_ = lean_unsigned_to_nat(3u);
if (v_isShared_2128_ == 0)
{
lean_ctor_set(v___x_2127_, 4, v_l_2082_);
lean_ctor_set(v___x_2127_, 3, v_l_2082_);
lean_ctor_set(v___x_2127_, 2, v_v_2120_);
lean_ctor_set(v___x_2127_, 1, v_k_2119_);
lean_ctor_set(v___x_2127_, 0, v___x_1991_);
v___x_2131_ = v___x_2127_;
goto v_reusejp_2130_;
}
else
{
lean_object* v_reuseFailAlloc_2138_; 
v_reuseFailAlloc_2138_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2138_, 0, v___x_1991_);
lean_ctor_set(v_reuseFailAlloc_2138_, 1, v_k_2119_);
lean_ctor_set(v_reuseFailAlloc_2138_, 2, v_v_2120_);
lean_ctor_set(v_reuseFailAlloc_2138_, 3, v_l_2082_);
lean_ctor_set(v_reuseFailAlloc_2138_, 4, v_l_2082_);
v___x_2131_ = v_reuseFailAlloc_2138_;
goto v_reusejp_2130_;
}
v_reusejp_2130_:
{
lean_object* v___x_2133_; 
if (v_isShared_2123_ == 0)
{
lean_ctor_set(v___x_2122_, 4, v_l_2082_);
lean_ctor_set(v___x_2122_, 2, v_v_1498_);
lean_ctor_set(v___x_2122_, 1, v_k_1497_);
lean_ctor_set(v___x_2122_, 0, v___x_1991_);
v___x_2133_ = v___x_2122_;
goto v_reusejp_2132_;
}
else
{
lean_object* v_reuseFailAlloc_2137_; 
v_reuseFailAlloc_2137_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2137_, 0, v___x_1991_);
lean_ctor_set(v_reuseFailAlloc_2137_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2137_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2137_, 3, v_l_2082_);
lean_ctor_set(v_reuseFailAlloc_2137_, 4, v_l_2082_);
v___x_2133_ = v_reuseFailAlloc_2137_;
goto v_reusejp_2132_;
}
v_reusejp_2132_:
{
lean_object* v___x_2135_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v___x_2133_);
lean_ctor_set(v___x_1502_, 3, v___x_2131_);
lean_ctor_set(v___x_1502_, 2, v_v_2125_);
lean_ctor_set(v___x_1502_, 1, v_k_2124_);
lean_ctor_set(v___x_1502_, 0, v___x_2129_);
v___x_2135_ = v___x_1502_;
goto v_reusejp_2134_;
}
else
{
lean_object* v_reuseFailAlloc_2136_; 
v_reuseFailAlloc_2136_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2136_, 0, v___x_2129_);
lean_ctor_set(v_reuseFailAlloc_2136_, 1, v_k_2124_);
lean_ctor_set(v_reuseFailAlloc_2136_, 2, v_v_2125_);
lean_ctor_set(v_reuseFailAlloc_2136_, 3, v___x_2131_);
lean_ctor_set(v_reuseFailAlloc_2136_, 4, v___x_2133_);
v___x_2135_ = v_reuseFailAlloc_2136_;
goto v_reusejp_2134_;
}
v_reusejp_2134_:
{
return v___x_2135_;
}
}
}
}
}
}
else
{
lean_object* v___x_2147_; lean_object* v___x_2149_; 
v___x_2147_ = lean_unsigned_to_nat(2u);
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_r_2118_);
lean_ctor_set(v___x_1502_, 0, v___x_2147_);
v___x_2149_ = v___x_1502_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2150_; 
v_reuseFailAlloc_2150_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2150_, 0, v___x_2147_);
lean_ctor_set(v_reuseFailAlloc_2150_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2150_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2150_, 3, v_l_1499_);
lean_ctor_set(v_reuseFailAlloc_2150_, 4, v_r_2118_);
v___x_2149_ = v_reuseFailAlloc_2150_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
return v___x_2149_;
}
}
}
}
else
{
lean_object* v___x_2152_; 
if (v_isShared_1503_ == 0)
{
lean_ctor_set(v___x_1502_, 4, v_l_1499_);
lean_ctor_set(v___x_1502_, 0, v___x_1991_);
v___x_2152_ = v___x_1502_;
goto v_reusejp_2151_;
}
else
{
lean_object* v_reuseFailAlloc_2153_; 
v_reuseFailAlloc_2153_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2153_, 0, v___x_1991_);
lean_ctor_set(v_reuseFailAlloc_2153_, 1, v_k_1497_);
lean_ctor_set(v_reuseFailAlloc_2153_, 2, v_v_1498_);
lean_ctor_set(v_reuseFailAlloc_2153_, 3, v_l_1499_);
lean_ctor_set(v_reuseFailAlloc_2153_, 4, v_l_1499_);
v___x_2152_ = v_reuseFailAlloc_2153_;
goto v_reusejp_2151_;
}
v_reusejp_2151_:
{
return v___x_2152_;
}
}
}
}
}
}
}
else
{
return v_t_1496_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg___boxed(lean_object* v_k_2156_, lean_object* v_t_2157_){
_start:
{
lean_object* v_res_2158_; 
v_res_2158_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(v_k_2156_, v_t_2157_);
lean_dec(v_k_2156_);
return v_res_2158_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___usize(lean_object* v_xs_2159_, lean_object* v_v_2160_, size_t v_i_2161_){
_start:
{
lean_object* v_i_2162_; size_t v___x_2163_; uint8_t v___x_2164_; 
v_i_2162_ = lean_usize_to_nat(v_i_2161_);
v___x_2163_ = lean_array_size(v_xs_2159_);
v___x_2164_ = lean_usize_dec_lt(v_i_2161_, v___x_2163_);
if (v___x_2164_ == 0)
{
lean_object* v___x_2165_; 
lean_dec(v_i_2162_);
v___x_2165_ = lean_box(0);
return v___x_2165_;
}
else
{
lean_object* v___x_2166_; uint8_t v___x_2167_; 
v___x_2166_ = lean_array_uget_borrowed(v_xs_2159_, v_i_2161_);
v___x_2167_ = l_Lean_instBEqFVarId_beq(v___x_2166_, v_v_2160_);
if (v___x_2167_ == 0)
{
size_t v___x_2168_; size_t v___x_2169_; 
lean_dec(v_i_2162_);
v___x_2168_ = ((size_t)1ULL);
v___x_2169_ = lean_usize_add(v_i_2161_, v___x_2168_);
v_i_2161_ = v___x_2169_;
goto _start;
}
else
{
lean_object* v___x_2171_; 
v___x_2171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2171_, 0, v_i_2162_);
return v___x_2171_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3(lean_object* v_xs_2172_, lean_object* v_v_2173_, lean_object* v_i_2174_){
_start:
{
uint8_t v___x_2175_; 
v___x_2175_ = lean_is_scalar(v_i_2174_);
if (v___x_2175_ == 0)
{
lean_object* v___x_2176_; uint8_t v___x_2177_; 
v___x_2176_ = lean_array_get_size(v_xs_2172_);
v___x_2177_ = lean_nat_dec_lt(v_i_2174_, v___x_2176_);
if (v___x_2177_ == 0)
{
lean_object* v___x_2178_; 
lean_dec(v_i_2174_);
v___x_2178_ = lean_box(0);
return v___x_2178_;
}
else
{
lean_object* v___x_2179_; uint8_t v___x_2180_; 
v___x_2179_ = lean_array_fget_borrowed(v_xs_2172_, v_i_2174_);
v___x_2180_ = l_Lean_instBEqFVarId_beq(v___x_2179_, v_v_2173_);
if (v___x_2180_ == 0)
{
lean_object* v___x_2181_; lean_object* v___x_2182_; 
v___x_2181_ = lean_unsigned_to_nat(1u);
v___x_2182_ = lean_nat_add(v_i_2174_, v___x_2181_);
lean_dec(v_i_2174_);
v_i_2174_ = v___x_2182_;
goto _start;
}
else
{
lean_object* v___x_2184_; 
v___x_2184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2184_, 0, v_i_2174_);
return v___x_2184_;
}
}
}
else
{
size_t v___x_2185_; lean_object* v___x_2186_; 
v___x_2185_ = lean_usize_of_nat(v_i_2174_);
lean_dec(v_i_2174_);
v___x_2186_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___usize(v_xs_2172_, v_v_2173_, v___x_2185_);
return v___x_2186_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___usize___boxed(lean_object* v_xs_2187_, lean_object* v_v_2188_, lean_object* v_i_2189_){
_start:
{
size_t v_i_boxed_2190_; lean_object* v_res_2191_; 
v_i_boxed_2190_ = lean_unbox_usize(v_i_2189_);
lean_dec(v_i_2189_);
v_res_2191_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___usize(v_xs_2187_, v_v_2188_, v_i_boxed_2190_);
lean_dec(v_v_2188_);
lean_dec_ref(v_xs_2187_);
return v_res_2191_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_xs_2192_, lean_object* v_v_2193_, lean_object* v_i_2194_){
_start:
{
lean_object* v_res_2195_; 
v_res_2195_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3(v_xs_2192_, v_v_2193_, v_i_2194_);
lean_dec(v_v_2193_);
lean_dec_ref(v_xs_2192_);
return v_res_2195_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1(lean_object* v_xs_2196_, lean_object* v_v_2197_){
_start:
{
lean_object* v___x_2198_; lean_object* v___x_2199_; 
v___x_2198_ = lean_unsigned_to_nat(0u);
v___x_2199_ = l_Array_idxOfAux___at___00Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1_spec__3(v_xs_2196_, v_v_2197_, v___x_2198_);
return v___x_2199_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1___boxed(lean_object* v_xs_2200_, lean_object* v_v_2201_){
_start:
{
lean_object* v_res_2202_; 
v_res_2202_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1(v_xs_2200_, v_v_2201_);
lean_dec(v_v_2201_);
lean_dec_ref(v_xs_2200_);
return v_res_2202_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg(lean_object* v_x_2203_, size_t v_x_2204_, lean_object* v_x_2205_){
_start:
{
if (lean_obj_tag(v_x_2203_) == 0)
{
lean_object* v_es_2206_; lean_object* v___x_2207_; size_t v___x_2208_; size_t v___x_2209_; lean_object* v_j_2210_; lean_object* v_entry_2211_; 
v_es_2206_ = lean_ctor_get(v_x_2203_, 0);
v___x_2207_ = lean_box(2);
v___x_2208_ = ((size_t)31ULL);
v___x_2209_ = lean_usize_land(v_x_2204_, v___x_2208_);
v_j_2210_ = lean_usize_to_nat(v___x_2209_);
v_entry_2211_ = lean_array_get(v___x_2207_, v_es_2206_, v_j_2210_);
switch(lean_obj_tag(v_entry_2211_))
{
case 0:
{
lean_object* v_key_2212_; uint8_t v___x_2213_; 
v_key_2212_ = lean_ctor_get(v_entry_2211_, 0);
lean_inc(v_key_2212_);
lean_dec_ref_known(v_entry_2211_, 2);
v___x_2213_ = l_Lean_instBEqFVarId_beq(v_x_2205_, v_key_2212_);
lean_dec(v_key_2212_);
if (v___x_2213_ == 0)
{
lean_dec(v_j_2210_);
return v_x_2203_;
}
else
{
lean_object* v___x_2215_; uint8_t v_isShared_2216_; uint8_t v_isSharedCheck_2221_; 
lean_inc_ref(v_es_2206_);
v_isSharedCheck_2221_ = !lean_is_exclusive(v_x_2203_);
if (v_isSharedCheck_2221_ == 0)
{
lean_object* v_unused_2222_; 
v_unused_2222_ = lean_ctor_get(v_x_2203_, 0);
lean_dec(v_unused_2222_);
v___x_2215_ = v_x_2203_;
v_isShared_2216_ = v_isSharedCheck_2221_;
goto v_resetjp_2214_;
}
else
{
lean_dec(v_x_2203_);
v___x_2215_ = lean_box(0);
v_isShared_2216_ = v_isSharedCheck_2221_;
goto v_resetjp_2214_;
}
v_resetjp_2214_:
{
lean_object* v___x_2217_; lean_object* v___x_2219_; 
v___x_2217_ = lean_array_set(v_es_2206_, v_j_2210_, v___x_2207_);
lean_dec(v_j_2210_);
if (v_isShared_2216_ == 0)
{
lean_ctor_set(v___x_2215_, 0, v___x_2217_);
v___x_2219_ = v___x_2215_;
goto v_reusejp_2218_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v___x_2217_);
v___x_2219_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2218_;
}
v_reusejp_2218_:
{
return v___x_2219_;
}
}
}
}
case 1:
{
lean_object* v___x_2224_; uint8_t v_isShared_2225_; uint8_t v_isSharedCheck_2257_; 
lean_inc_ref(v_es_2206_);
v_isSharedCheck_2257_ = !lean_is_exclusive(v_x_2203_);
if (v_isSharedCheck_2257_ == 0)
{
lean_object* v_unused_2258_; 
v_unused_2258_ = lean_ctor_get(v_x_2203_, 0);
lean_dec(v_unused_2258_);
v___x_2224_ = v_x_2203_;
v_isShared_2225_ = v_isSharedCheck_2257_;
goto v_resetjp_2223_;
}
else
{
lean_dec(v_x_2203_);
v___x_2224_ = lean_box(0);
v_isShared_2225_ = v_isSharedCheck_2257_;
goto v_resetjp_2223_;
}
v_resetjp_2223_:
{
lean_object* v_node_2226_; lean_object* v___x_2228_; uint8_t v_isShared_2229_; uint8_t v_isSharedCheck_2256_; 
v_node_2226_ = lean_ctor_get(v_entry_2211_, 0);
v_isSharedCheck_2256_ = !lean_is_exclusive(v_entry_2211_);
if (v_isSharedCheck_2256_ == 0)
{
v___x_2228_ = v_entry_2211_;
v_isShared_2229_ = v_isSharedCheck_2256_;
goto v_resetjp_2227_;
}
else
{
lean_inc(v_node_2226_);
lean_dec(v_entry_2211_);
v___x_2228_ = lean_box(0);
v_isShared_2229_ = v_isSharedCheck_2256_;
goto v_resetjp_2227_;
}
v_resetjp_2227_:
{
size_t v___x_2230_; lean_object* v_entries_2231_; size_t v___x_2232_; lean_object* v_newNode_2233_; lean_object* v___x_2234_; 
v___x_2230_ = ((size_t)5ULL);
v_entries_2231_ = lean_array_set(v_es_2206_, v_j_2210_, v___x_2207_);
v___x_2232_ = lean_usize_shift_right(v_x_2204_, v___x_2230_);
v_newNode_2233_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg(v_node_2226_, v___x_2232_, v_x_2205_);
lean_inc_ref(v_newNode_2233_);
v___x_2234_ = l_Lean_PersistentHashMap_isUnaryNode___redArg(v_newNode_2233_);
if (lean_obj_tag(v___x_2234_) == 0)
{
lean_object* v___x_2236_; 
if (v_isShared_2229_ == 0)
{
lean_ctor_set(v___x_2228_, 0, v_newNode_2233_);
v___x_2236_ = v___x_2228_;
goto v_reusejp_2235_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_newNode_2233_);
v___x_2236_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2235_;
}
v_reusejp_2235_:
{
lean_object* v___x_2237_; lean_object* v___x_2239_; 
v___x_2237_ = lean_array_set(v_entries_2231_, v_j_2210_, v___x_2236_);
lean_dec(v_j_2210_);
if (v_isShared_2225_ == 0)
{
lean_ctor_set(v___x_2224_, 0, v___x_2237_);
v___x_2239_ = v___x_2224_;
goto v_reusejp_2238_;
}
else
{
lean_object* v_reuseFailAlloc_2240_; 
v_reuseFailAlloc_2240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2240_, 0, v___x_2237_);
v___x_2239_ = v_reuseFailAlloc_2240_;
goto v_reusejp_2238_;
}
v_reusejp_2238_:
{
return v___x_2239_;
}
}
}
else
{
lean_object* v_val_2242_; lean_object* v_fst_2243_; lean_object* v_snd_2244_; lean_object* v___x_2246_; uint8_t v_isShared_2247_; uint8_t v_isSharedCheck_2255_; 
lean_dec_ref(v_newNode_2233_);
lean_del_object(v___x_2228_);
v_val_2242_ = lean_ctor_get(v___x_2234_, 0);
lean_inc(v_val_2242_);
lean_dec_ref_known(v___x_2234_, 1);
v_fst_2243_ = lean_ctor_get(v_val_2242_, 0);
v_snd_2244_ = lean_ctor_get(v_val_2242_, 1);
v_isSharedCheck_2255_ = !lean_is_exclusive(v_val_2242_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2246_ = v_val_2242_;
v_isShared_2247_ = v_isSharedCheck_2255_;
goto v_resetjp_2245_;
}
else
{
lean_inc(v_snd_2244_);
lean_inc(v_fst_2243_);
lean_dec(v_val_2242_);
v___x_2246_ = lean_box(0);
v_isShared_2247_ = v_isSharedCheck_2255_;
goto v_resetjp_2245_;
}
v_resetjp_2245_:
{
lean_object* v___x_2249_; 
if (v_isShared_2247_ == 0)
{
v___x_2249_ = v___x_2246_;
goto v_reusejp_2248_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v_fst_2243_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v_snd_2244_);
v___x_2249_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2248_;
}
v_reusejp_2248_:
{
lean_object* v___x_2250_; lean_object* v___x_2252_; 
v___x_2250_ = lean_array_set(v_entries_2231_, v_j_2210_, v___x_2249_);
lean_dec(v_j_2210_);
if (v_isShared_2225_ == 0)
{
lean_ctor_set(v___x_2224_, 0, v___x_2250_);
v___x_2252_ = v___x_2224_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v___x_2250_);
v___x_2252_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
return v___x_2252_;
}
}
}
}
}
}
}
default: 
{
lean_dec(v_j_2210_);
return v_x_2203_;
}
}
}
else
{
lean_object* v_ks_2259_; lean_object* v_vs_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2274_; 
v_ks_2259_ = lean_ctor_get(v_x_2203_, 0);
v_vs_2260_ = lean_ctor_get(v_x_2203_, 1);
v_isSharedCheck_2274_ = !lean_is_exclusive(v_x_2203_);
if (v_isSharedCheck_2274_ == 0)
{
v___x_2262_ = v_x_2203_;
v_isShared_2263_ = v_isSharedCheck_2274_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_vs_2260_);
lean_inc(v_ks_2259_);
lean_dec(v_x_2203_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2274_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
lean_object* v___x_2264_; 
v___x_2264_ = l_Array_finIdxOf_x3f___at___00Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0_spec__1(v_ks_2259_, v_x_2205_);
if (lean_obj_tag(v___x_2264_) == 0)
{
lean_object* v___x_2266_; 
if (v_isShared_2263_ == 0)
{
v___x_2266_ = v___x_2262_;
goto v_reusejp_2265_;
}
else
{
lean_object* v_reuseFailAlloc_2267_; 
v_reuseFailAlloc_2267_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2267_, 0, v_ks_2259_);
lean_ctor_set(v_reuseFailAlloc_2267_, 1, v_vs_2260_);
v___x_2266_ = v_reuseFailAlloc_2267_;
goto v_reusejp_2265_;
}
v_reusejp_2265_:
{
return v___x_2266_;
}
}
else
{
lean_object* v_val_2268_; lean_object* v_keys_x27_2269_; lean_object* v_vals_x27_2270_; lean_object* v___x_2272_; 
v_val_2268_ = lean_ctor_get(v___x_2264_, 0);
lean_inc_n(v_val_2268_, 2);
lean_dec_ref_known(v___x_2264_, 1);
v_keys_x27_2269_ = l_Array_eraseIdx___redArg(v_ks_2259_, v_val_2268_);
v_vals_x27_2270_ = l_Array_eraseIdx___redArg(v_vs_2260_, v_val_2268_);
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 1, v_vals_x27_2270_);
lean_ctor_set(v___x_2262_, 0, v_keys_x27_2269_);
v___x_2272_ = v___x_2262_;
goto v_reusejp_2271_;
}
else
{
lean_object* v_reuseFailAlloc_2273_; 
v_reuseFailAlloc_2273_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2273_, 0, v_keys_x27_2269_);
lean_ctor_set(v_reuseFailAlloc_2273_, 1, v_vals_x27_2270_);
v___x_2272_ = v_reuseFailAlloc_2273_;
goto v_reusejp_2271_;
}
v_reusejp_2271_:
{
return v___x_2272_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg___boxed(lean_object* v_x_2275_, lean_object* v_x_2276_, lean_object* v_x_2277_){
_start:
{
size_t v_x_2689__boxed_2278_; lean_object* v_res_2279_; 
v_x_2689__boxed_2278_ = lean_unbox_usize(v_x_2276_);
lean_dec(v_x_2276_);
v_res_2279_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg(v_x_2275_, v_x_2689__boxed_2278_, v_x_2277_);
lean_dec(v_x_2277_);
return v_res_2279_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg(lean_object* v_x_2280_, lean_object* v_x_2281_){
_start:
{
uint64_t v___x_2282_; size_t v_h_2283_; lean_object* v___x_2284_; 
v___x_2282_ = l_Lean_instHashableFVarId_hash(v_x_2281_);
v_h_2283_ = lean_uint64_to_usize(v___x_2282_);
v___x_2284_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg(v_x_2280_, v_h_2283_, v_x_2281_);
return v___x_2284_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg___boxed(lean_object* v_x_2285_, lean_object* v_x_2286_){
_start:
{
lean_object* v_res_2287_; 
v_res_2287_ = l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg(v_x_2285_, v_x_2286_);
lean_dec(v_x_2286_);
return v_res_2287_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_erase(lean_object* v_lctx_2288_, lean_object* v_fvarId_2289_){
_start:
{
lean_object* v_fvarIdToDecl_2290_; lean_object* v_decls_2291_; lean_object* v_auxDeclToFullName_2292_; lean_object* v___x_2293_; 
v_fvarIdToDecl_2290_ = lean_ctor_get(v_lctx_2288_, 0);
v_decls_2291_ = lean_ctor_get(v_lctx_2288_, 1);
v_auxDeclToFullName_2292_ = lean_ctor_get(v_lctx_2288_, 2);
v___x_2293_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg(v_fvarIdToDecl_2290_, v_fvarId_2289_);
if (lean_obj_tag(v___x_2293_) == 0)
{
return v_lctx_2288_;
}
else
{
lean_object* v___x_2295_; uint8_t v_isShared_2296_; uint8_t v_isSharedCheck_2313_; 
lean_inc(v_auxDeclToFullName_2292_);
lean_inc_ref(v_decls_2291_);
lean_inc_ref(v_fvarIdToDecl_2290_);
v_isSharedCheck_2313_ = !lean_is_exclusive(v_lctx_2288_);
if (v_isSharedCheck_2313_ == 0)
{
lean_object* v_unused_2314_; lean_object* v_unused_2315_; lean_object* v_unused_2316_; 
v_unused_2314_ = lean_ctor_get(v_lctx_2288_, 2);
lean_dec(v_unused_2314_);
v_unused_2315_ = lean_ctor_get(v_lctx_2288_, 1);
lean_dec(v_unused_2315_);
v_unused_2316_ = lean_ctor_get(v_lctx_2288_, 0);
lean_dec(v_unused_2316_);
v___x_2295_ = v_lctx_2288_;
v_isShared_2296_ = v_isSharedCheck_2313_;
goto v_resetjp_2294_;
}
else
{
lean_dec(v_lctx_2288_);
v___x_2295_ = lean_box(0);
v_isShared_2296_ = v_isSharedCheck_2313_;
goto v_resetjp_2294_;
}
v_resetjp_2294_:
{
lean_object* v_val_2297_; lean_object* v___x_2298_; lean_object* v___y_2300_; lean_object* v_index_2312_; 
v_val_2297_ = lean_ctor_get(v___x_2293_, 0);
lean_inc(v_val_2297_);
lean_dec_ref_known(v___x_2293_, 1);
v___x_2298_ = l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg(v_fvarIdToDecl_2290_, v_fvarId_2289_);
v_index_2312_ = lean_ctor_get(v_val_2297_, 0);
lean_inc(v_index_2312_);
v___y_2300_ = v_index_2312_;
goto v___jp_2299_;
v___jp_2299_:
{
lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; uint8_t v___x_2304_; 
v___x_2301_ = lean_box(0);
v___x_2302_ = l_Lean_PersistentArray_set___redArg(v_decls_2291_, v___y_2300_, v___x_2301_);
lean_dec(v___y_2300_);
v___x_2303_ = l___private_Lean_LocalContext_0__Lean_LocalContext_popTailNoneAux(v___x_2302_);
v___x_2304_ = l_Lean_LocalDecl_isAuxDecl(v_val_2297_);
lean_dec(v_val_2297_);
if (v___x_2304_ == 0)
{
lean_object* v___x_2306_; 
if (v_isShared_2296_ == 0)
{
lean_ctor_set(v___x_2295_, 1, v___x_2303_);
lean_ctor_set(v___x_2295_, 0, v___x_2298_);
v___x_2306_ = v___x_2295_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v___x_2298_);
lean_ctor_set(v_reuseFailAlloc_2307_, 1, v___x_2303_);
lean_ctor_set(v_reuseFailAlloc_2307_, 2, v_auxDeclToFullName_2292_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
else
{
lean_object* v___x_2308_; lean_object* v___x_2310_; 
v___x_2308_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(v_fvarId_2289_, v_auxDeclToFullName_2292_);
if (v_isShared_2296_ == 0)
{
lean_ctor_set(v___x_2295_, 2, v___x_2308_);
lean_ctor_set(v___x_2295_, 1, v___x_2303_);
lean_ctor_set(v___x_2295_, 0, v___x_2298_);
v___x_2310_ = v___x_2295_;
goto v_reusejp_2309_;
}
else
{
lean_object* v_reuseFailAlloc_2311_; 
v_reuseFailAlloc_2311_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2311_, 0, v___x_2298_);
lean_ctor_set(v_reuseFailAlloc_2311_, 1, v___x_2303_);
lean_ctor_set(v_reuseFailAlloc_2311_, 2, v___x_2308_);
v___x_2310_ = v_reuseFailAlloc_2311_;
goto v_reusejp_2309_;
}
v_reusejp_2309_:
{
return v___x_2310_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_erase___boxed(lean_object* v_lctx_2317_, lean_object* v_fvarId_2318_){
_start:
{
lean_object* v_res_2319_; 
v_res_2319_ = l_Lean_LocalContext_erase(v_lctx_2317_, v_fvarId_2318_);
lean_dec(v_fvarId_2318_);
return v_res_2319_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0(lean_object* v_00_u03b2_2320_, lean_object* v_x_2321_, lean_object* v_x_2322_){
_start:
{
lean_object* v___x_2323_; 
v___x_2323_ = l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg(v_x_2321_, v_x_2322_);
return v___x_2323_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___boxed(lean_object* v_00_u03b2_2324_, lean_object* v_x_2325_, lean_object* v_x_2326_){
_start:
{
lean_object* v_res_2327_; 
v_res_2327_ = l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0(v_00_u03b2_2324_, v_x_2325_, v_x_2326_);
lean_dec(v_x_2326_);
return v_res_2327_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1(lean_object* v_00_u03b2_2328_, lean_object* v_k_2329_, lean_object* v_t_2330_, lean_object* v_h_2331_){
_start:
{
lean_object* v___x_2332_; 
v___x_2332_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(v_k_2329_, v_t_2330_);
return v___x_2332_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___boxed(lean_object* v_00_u03b2_2333_, lean_object* v_k_2334_, lean_object* v_t_2335_, lean_object* v_h_2336_){
_start:
{
lean_object* v_res_2337_; 
v_res_2337_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1(v_00_u03b2_2333_, v_k_2334_, v_t_2335_, v_h_2336_);
lean_dec(v_k_2334_);
return v_res_2337_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0(lean_object* v_00_u03b2_2338_, lean_object* v_x_2339_, size_t v_x_2340_, lean_object* v_x_2341_){
_start:
{
lean_object* v___x_2342_; 
v___x_2342_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___redArg(v_x_2339_, v_x_2340_, v_x_2341_);
return v___x_2342_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2343_, lean_object* v_x_2344_, lean_object* v_x_2345_, lean_object* v_x_2346_){
_start:
{
size_t v_x_2911__boxed_2347_; lean_object* v_res_2348_; 
v_x_2911__boxed_2347_ = lean_unbox_usize(v_x_2345_);
lean_dec(v_x_2345_);
v_res_2348_ = l_Lean_PersistentHashMap_eraseAux___at___00Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0_spec__0(v_00_u03b2_2343_, v_x_2344_, v_x_2911__boxed_2347_, v_x_2346_);
lean_dec(v_x_2346_);
return v_res_2348_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_pop(lean_object* v_lctx_2349_){
_start:
{
lean_object* v_decls_2350_; lean_object* v_fvarIdToDecl_2351_; lean_object* v_auxDeclToFullName_2352_; lean_object* v_size_2353_; lean_object* v___x_2354_; uint8_t v___x_2355_; 
v_decls_2350_ = lean_ctor_get(v_lctx_2349_, 1);
v_fvarIdToDecl_2351_ = lean_ctor_get(v_lctx_2349_, 0);
v_auxDeclToFullName_2352_ = lean_ctor_get(v_lctx_2349_, 2);
v_size_2353_ = lean_ctor_get(v_decls_2350_, 2);
v___x_2354_ = lean_unsigned_to_nat(0u);
v___x_2355_ = lean_nat_dec_eq(v_size_2353_, v___x_2354_);
if (v___x_2355_ == 0)
{
lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; 
v___x_2356_ = lean_box(0);
v___x_2357_ = lean_unsigned_to_nat(1u);
v___x_2358_ = lean_nat_sub(v_size_2353_, v___x_2357_);
v___x_2359_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2356_, v_decls_2350_, v___x_2358_);
lean_dec(v___x_2358_);
if (lean_obj_tag(v___x_2359_) == 0)
{
return v_lctx_2349_;
}
else
{
lean_object* v___x_2361_; uint8_t v_isShared_2362_; uint8_t v_isSharedCheck_2378_; 
lean_inc(v_auxDeclToFullName_2352_);
lean_inc_ref(v_fvarIdToDecl_2351_);
lean_inc_ref(v_decls_2350_);
v_isSharedCheck_2378_ = !lean_is_exclusive(v_lctx_2349_);
if (v_isSharedCheck_2378_ == 0)
{
lean_object* v_unused_2379_; lean_object* v_unused_2380_; lean_object* v_unused_2381_; 
v_unused_2379_ = lean_ctor_get(v_lctx_2349_, 2);
lean_dec(v_unused_2379_);
v_unused_2380_ = lean_ctor_get(v_lctx_2349_, 1);
lean_dec(v_unused_2380_);
v_unused_2381_ = lean_ctor_get(v_lctx_2349_, 0);
lean_dec(v_unused_2381_);
v___x_2361_ = v_lctx_2349_;
v_isShared_2362_ = v_isSharedCheck_2378_;
goto v_resetjp_2360_;
}
else
{
lean_dec(v_lctx_2349_);
v___x_2361_ = lean_box(0);
v_isShared_2362_ = v_isSharedCheck_2378_;
goto v_resetjp_2360_;
}
v_resetjp_2360_:
{
lean_object* v_val_2363_; lean_object* v___y_2365_; lean_object* v_fvarId_2377_; 
v_val_2363_ = lean_ctor_get(v___x_2359_, 0);
lean_inc(v_val_2363_);
lean_dec_ref_known(v___x_2359_, 1);
v_fvarId_2377_ = lean_ctor_get(v_val_2363_, 1);
lean_inc(v_fvarId_2377_);
v___y_2365_ = v_fvarId_2377_;
goto v___jp_2364_;
v___jp_2364_:
{
lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; uint8_t v___x_2369_; 
v___x_2366_ = l_Lean_PersistentHashMap_erase___at___00Lean_LocalContext_erase_spec__0___redArg(v_fvarIdToDecl_2351_, v___y_2365_);
v___x_2367_ = l_Lean_PersistentArray_pop___redArg(v_decls_2350_);
v___x_2368_ = l___private_Lean_LocalContext_0__Lean_LocalContext_popTailNoneAux(v___x_2367_);
v___x_2369_ = l_Lean_LocalDecl_isAuxDecl(v_val_2363_);
lean_dec(v_val_2363_);
if (v___x_2369_ == 0)
{
lean_object* v___x_2371_; 
lean_dec(v___y_2365_);
if (v_isShared_2362_ == 0)
{
lean_ctor_set(v___x_2361_, 1, v___x_2368_);
lean_ctor_set(v___x_2361_, 0, v___x_2366_);
v___x_2371_ = v___x_2361_;
goto v_reusejp_2370_;
}
else
{
lean_object* v_reuseFailAlloc_2372_; 
v_reuseFailAlloc_2372_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2372_, 0, v___x_2366_);
lean_ctor_set(v_reuseFailAlloc_2372_, 1, v___x_2368_);
lean_ctor_set(v_reuseFailAlloc_2372_, 2, v_auxDeclToFullName_2352_);
v___x_2371_ = v_reuseFailAlloc_2372_;
goto v_reusejp_2370_;
}
v_reusejp_2370_:
{
return v___x_2371_;
}
}
else
{
lean_object* v___x_2373_; lean_object* v___x_2375_; 
v___x_2373_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_LocalContext_erase_spec__1___redArg(v___y_2365_, v_auxDeclToFullName_2352_);
lean_dec(v___y_2365_);
if (v_isShared_2362_ == 0)
{
lean_ctor_set(v___x_2361_, 2, v___x_2373_);
lean_ctor_set(v___x_2361_, 1, v___x_2368_);
lean_ctor_set(v___x_2361_, 0, v___x_2366_);
v___x_2375_ = v___x_2361_;
goto v_reusejp_2374_;
}
else
{
lean_object* v_reuseFailAlloc_2376_; 
v_reuseFailAlloc_2376_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2376_, 0, v___x_2366_);
lean_ctor_set(v_reuseFailAlloc_2376_, 1, v___x_2368_);
lean_ctor_set(v_reuseFailAlloc_2376_, 2, v___x_2373_);
v___x_2375_ = v_reuseFailAlloc_2376_;
goto v_reusejp_2374_;
}
v_reusejp_2374_:
{
return v___x_2375_;
}
}
}
}
}
}
else
{
return v_lctx_2349_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg(lean_object* v_userName_2382_, lean_object* v_as_2383_, lean_object* v_i_2384_){
_start:
{
lean_object* v_zero_2385_; uint8_t v_isZero_2386_; 
v_zero_2385_ = lean_unsigned_to_nat(0u);
v_isZero_2386_ = lean_nat_dec_eq(v_i_2384_, v_zero_2385_);
if (v_isZero_2386_ == 1)
{
lean_object* v___x_2387_; 
lean_dec(v_i_2384_);
v___x_2387_ = lean_box(0);
return v___x_2387_;
}
else
{
lean_object* v_one_2388_; lean_object* v_n_2389_; lean_object* v___x_2390_; 
v_one_2388_ = lean_unsigned_to_nat(1u);
v_n_2389_ = lean_nat_sub(v_i_2384_, v_one_2388_);
lean_dec(v_i_2384_);
v___x_2390_ = lean_array_fget_borrowed(v_as_2383_, v_n_2389_);
if (lean_obj_tag(v___x_2390_) == 0)
{
v_i_2384_ = v_n_2389_;
goto _start;
}
else
{
lean_object* v_val_2392_; lean_object* v___y_2394_; lean_object* v_userName_2397_; 
v_val_2392_ = lean_ctor_get(v___x_2390_, 0);
v_userName_2397_ = lean_ctor_get(v_val_2392_, 2);
v___y_2394_ = v_userName_2397_;
goto v___jp_2393_;
v___jp_2393_:
{
uint8_t v___x_2395_; 
v___x_2395_ = lean_name_eq(v___y_2394_, v_userName_2382_);
if (v___x_2395_ == 0)
{
v_i_2384_ = v_n_2389_;
goto _start;
}
else
{
lean_dec(v_n_2389_);
lean_inc_ref(v___x_2390_);
return v___x_2390_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_userName_2398_, lean_object* v_as_2399_, lean_object* v_i_2400_){
_start:
{
lean_object* v_res_2401_; 
v_res_2401_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg(v_userName_2398_, v_as_2399_, v_i_2400_);
lean_dec_ref(v_as_2399_);
lean_dec(v_userName_2398_);
return v_res_2401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___redArg(lean_object* v_userName_2402_, lean_object* v_as_2403_, lean_object* v_i_2404_){
_start:
{
lean_object* v_zero_2405_; uint8_t v_isZero_2406_; 
v_zero_2405_ = lean_unsigned_to_nat(0u);
v_isZero_2406_ = lean_nat_dec_eq(v_i_2404_, v_zero_2405_);
if (v_isZero_2406_ == 1)
{
lean_object* v___x_2407_; 
lean_dec(v_i_2404_);
v___x_2407_ = lean_box(0);
return v___x_2407_;
}
else
{
lean_object* v_one_2408_; lean_object* v_n_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; 
v_one_2408_ = lean_unsigned_to_nat(1u);
v_n_2409_ = lean_nat_sub(v_i_2404_, v_one_2408_);
lean_dec(v_i_2404_);
v___x_2410_ = lean_array_fget_borrowed(v_as_2403_, v_n_2409_);
v___x_2411_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1(v_userName_2402_, v___x_2410_);
if (lean_obj_tag(v___x_2411_) == 0)
{
v_i_2404_ = v_n_2409_;
goto _start;
}
else
{
lean_dec(v_n_2409_);
return v___x_2411_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1(lean_object* v_userName_2413_, lean_object* v_x_2414_){
_start:
{
if (lean_obj_tag(v_x_2414_) == 0)
{
lean_object* v_cs_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; 
v_cs_2415_ = lean_ctor_get(v_x_2414_, 0);
v___x_2416_ = lean_array_get_size(v_cs_2415_);
v___x_2417_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___redArg(v_userName_2413_, v_cs_2415_, v___x_2416_);
return v___x_2417_;
}
else
{
lean_object* v_vs_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; 
v_vs_2418_ = lean_ctor_get(v_x_2414_, 0);
v___x_2419_ = lean_array_get_size(v_vs_2418_);
v___x_2420_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg(v_userName_2413_, v_vs_2418_, v___x_2419_);
return v___x_2420_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1___boxed(lean_object* v_userName_2421_, lean_object* v_x_2422_){
_start:
{
lean_object* v_res_2423_; 
v_res_2423_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1(v_userName_2421_, v_x_2422_);
lean_dec_ref(v_x_2422_);
lean_dec(v_userName_2421_);
return v_res_2423_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_userName_2424_, lean_object* v_as_2425_, lean_object* v_i_2426_){
_start:
{
lean_object* v_res_2427_; 
v_res_2427_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___redArg(v_userName_2424_, v_as_2425_, v_i_2426_);
lean_dec_ref(v_as_2425_);
lean_dec(v_userName_2424_);
return v_res_2427_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0(lean_object* v_userName_2428_, lean_object* v_t_2429_){
_start:
{
lean_object* v_root_2430_; lean_object* v_tail_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; 
v_root_2430_ = lean_ctor_get(v_t_2429_, 0);
v_tail_2431_ = lean_ctor_get(v_t_2429_, 1);
v___x_2432_ = lean_array_get_size(v_tail_2431_);
v___x_2433_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg(v_userName_2428_, v_tail_2431_, v___x_2432_);
if (lean_obj_tag(v___x_2433_) == 0)
{
lean_object* v___x_2434_; 
v___x_2434_ = l_Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1(v_userName_2428_, v_root_2430_);
return v___x_2434_;
}
else
{
return v___x_2433_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0___boxed(lean_object* v_userName_2435_, lean_object* v_t_2436_){
_start:
{
lean_object* v_res_2437_; 
v_res_2437_ = l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0(v_userName_2435_, v_t_2436_);
lean_dec_ref(v_t_2436_);
lean_dec(v_userName_2435_);
return v_res_2437_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserName_x3f(lean_object* v_lctx_2438_, lean_object* v_userName_2439_){
_start:
{
lean_object* v_decls_2440_; lean_object* v___x_2441_; 
v_decls_2440_ = lean_ctor_get(v_lctx_2438_, 1);
v___x_2441_ = l_Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0(v_userName_2439_, v_decls_2440_);
return v___x_2441_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserName_x3f___boxed(lean_object* v_lctx_2442_, lean_object* v_userName_2443_){
_start:
{
lean_object* v_res_2444_; 
v_res_2444_ = l_Lean_LocalContext_findFromUserName_x3f(v_lctx_2442_, v_userName_2443_);
lean_dec(v_userName_2443_);
lean_dec_ref(v_lctx_2442_);
return v_res_2444_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0(lean_object* v_userName_2445_, lean_object* v_as_2446_, lean_object* v_i_2447_, lean_object* v_a_2448_){
_start:
{
lean_object* v___x_2449_; 
v___x_2449_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___redArg(v_userName_2445_, v_as_2446_, v_i_2447_);
return v___x_2449_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0___boxed(lean_object* v_userName_2450_, lean_object* v_as_2451_, lean_object* v_i_2452_, lean_object* v_a_2453_){
_start:
{
lean_object* v_res_2454_; 
v_res_2454_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__0(v_userName_2450_, v_as_2451_, v_i_2452_, v_a_2453_);
lean_dec_ref(v_as_2451_);
lean_dec(v_userName_2450_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2(lean_object* v_userName_2455_, lean_object* v_as_2456_, lean_object* v_i_2457_, lean_object* v_a_2458_){
_start:
{
lean_object* v___x_2459_; 
v___x_2459_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___redArg(v_userName_2455_, v_as_2456_, v_i_2457_);
return v___x_2459_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2___boxed(lean_object* v_userName_2460_, lean_object* v_as_2461_, lean_object* v_i_2462_, lean_object* v_a_2463_){
_start:
{
lean_object* v_res_2464_; 
v_res_2464_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lean_PersistentArray_findSomeRevMAux___at___00Lean_PersistentArray_findSomeRevM_x3f___at___00Lean_LocalContext_findFromUserName_x3f_spec__0_spec__1_spec__2(v_userName_2460_, v_as_2461_, v_i_2462_, v_a_2463_);
lean_dec_ref(v_as_2461_);
lean_dec(v_userName_2460_);
return v_res_2464_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFromUserName_x21(lean_object* v_lctx_2468_, lean_object* v_userName_2469_){
_start:
{
lean_object* v___x_2470_; 
v___x_2470_ = l_Lean_LocalContext_findFromUserName_x3f(v_lctx_2468_, v_userName_2469_);
if (lean_obj_tag(v___x_2470_) == 0)
{
lean_object* v___x_2471_; lean_object* v___x_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; uint8_t v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; 
v___x_2471_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__0));
v___x_2472_ = ((lean_object*)(l_Lean_LocalContext_getFromUserName_x21___closed__0));
v___x_2473_ = lean_unsigned_to_nat(412u);
v___x_2474_ = lean_unsigned_to_nat(17u);
v___x_2475_ = ((lean_object*)(l_Lean_LocalContext_getFromUserName_x21___closed__1));
v___x_2476_ = 1;
v___x_2477_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_userName_2469_, v___x_2476_);
v___x_2478_ = lean_string_append(v___x_2475_, v___x_2477_);
lean_dec_ref(v___x_2477_);
v___x_2479_ = ((lean_object*)(l_Lean_LocalContext_getFromUserName_x21___closed__2));
v___x_2480_ = lean_string_append(v___x_2478_, v___x_2479_);
v___x_2481_ = l_mkPanicMessageWithDecl(v___x_2471_, v___x_2472_, v___x_2473_, v___x_2474_, v___x_2480_);
lean_dec_ref(v___x_2480_);
v___x_2482_ = l_panic___at___00Lean_LocalDecl_setBinderInfo_spec__0(v___x_2481_);
return v___x_2482_;
}
else
{
lean_object* v_val_2483_; 
lean_dec(v_userName_2469_);
v_val_2483_ = lean_ctor_get(v___x_2470_, 0);
lean_inc(v_val_2483_);
lean_dec_ref_known(v___x_2470_, 1);
return v_val_2483_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getFromUserName_x21___boxed(lean_object* v_lctx_2484_, lean_object* v_userName_2485_){
_start:
{
lean_object* v_res_2486_; 
v_res_2486_ = l_Lean_LocalContext_getFromUserName_x21(v_lctx_2484_, v_userName_2485_);
lean_dec_ref(v_lctx_2484_);
return v_res_2486_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_usesUserName(lean_object* v_lctx_2487_, lean_object* v_userName_2488_){
_start:
{
lean_object* v___x_2489_; 
v___x_2489_ = l_Lean_LocalContext_findFromUserName_x3f(v_lctx_2487_, v_userName_2488_);
if (lean_obj_tag(v___x_2489_) == 0)
{
uint8_t v___x_2490_; 
v___x_2490_ = 0;
return v___x_2490_;
}
else
{
uint8_t v___x_2491_; 
lean_dec_ref_known(v___x_2489_, 1);
v___x_2491_ = 1;
return v___x_2491_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_usesUserName___boxed(lean_object* v_lctx_2492_, lean_object* v_userName_2493_){
_start:
{
uint8_t v_res_2494_; lean_object* v_r_2495_; 
v_res_2494_ = l_Lean_LocalContext_usesUserName(v_lctx_2492_, v_userName_2493_);
lean_dec(v_userName_2493_);
lean_dec_ref(v_lctx_2492_);
v_r_2495_ = lean_box(v_res_2494_);
return v_r_2495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_getUnusedNameAux(lean_object* v_lctx_2496_, lean_object* v_suggestion_2497_, lean_object* v_i_2498_){
_start:
{
lean_object* v_curr_2499_; uint8_t v___x_2500_; 
lean_inc(v_i_2498_);
lean_inc(v_suggestion_2497_);
v_curr_2499_ = lean_name_append_index_after(v_suggestion_2497_, v_i_2498_);
v___x_2500_ = l_Lean_LocalContext_usesUserName(v_lctx_2496_, v_curr_2499_);
if (v___x_2500_ == 0)
{
lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2503_; 
lean_dec(v_suggestion_2497_);
v___x_2501_ = lean_unsigned_to_nat(1u);
v___x_2502_ = lean_nat_add(v_i_2498_, v___x_2501_);
lean_dec(v_i_2498_);
v___x_2503_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2503_, 0, v_curr_2499_);
lean_ctor_set(v___x_2503_, 1, v___x_2502_);
return v___x_2503_;
}
else
{
lean_object* v___x_2504_; lean_object* v___x_2505_; 
lean_dec(v_curr_2499_);
v___x_2504_ = lean_unsigned_to_nat(1u);
v___x_2505_ = lean_nat_add(v_i_2498_, v___x_2504_);
lean_dec(v_i_2498_);
v_i_2498_ = v___x_2505_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_LocalContext_0__Lean_LocalContext_getUnusedNameAux___boxed(lean_object* v_lctx_2507_, lean_object* v_suggestion_2508_, lean_object* v_i_2509_){
_start:
{
lean_object* v_res_2510_; 
v_res_2510_ = l___private_Lean_LocalContext_0__Lean_LocalContext_getUnusedNameAux(v_lctx_2507_, v_suggestion_2508_, v_i_2509_);
lean_dec_ref(v_lctx_2507_);
return v_res_2510_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getUnusedName(lean_object* v_lctx_2511_, lean_object* v_suggestion_2512_){
_start:
{
lean_object* v_suggestion_2513_; uint8_t v___x_2514_; 
v_suggestion_2513_ = l_Lean_Name_eraseMacroScopes(v_suggestion_2512_);
v___x_2514_ = l_Lean_LocalContext_usesUserName(v_lctx_2511_, v_suggestion_2513_);
if (v___x_2514_ == 0)
{
return v_suggestion_2513_;
}
else
{
lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v_fst_2517_; 
v___x_2515_ = lean_unsigned_to_nat(1u);
v___x_2516_ = l___private_Lean_LocalContext_0__Lean_LocalContext_getUnusedNameAux(v_lctx_2511_, v_suggestion_2513_, v___x_2515_);
v_fst_2517_ = lean_ctor_get(v___x_2516_, 0);
lean_inc(v_fst_2517_);
lean_dec_ref(v___x_2516_);
return v_fst_2517_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getUnusedName___boxed(lean_object* v_lctx_2518_, lean_object* v_suggestion_2519_){
_start:
{
lean_object* v_res_2520_; 
v_res_2520_ = l_Lean_LocalContext_getUnusedName(v_lctx_2518_, v_suggestion_2519_);
lean_dec(v_suggestion_2519_);
lean_dec_ref(v_lctx_2518_);
return v_res_2520_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_lastDecl(lean_object* v_lctx_2521_){
_start:
{
lean_object* v_decls_2522_; lean_object* v_size_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; uint8_t v___x_2527_; 
v_decls_2522_ = lean_ctor_get(v_lctx_2521_, 1);
v_size_2523_ = lean_ctor_get(v_decls_2522_, 2);
v___x_2524_ = lean_box(0);
v___x_2525_ = lean_unsigned_to_nat(1u);
v___x_2526_ = lean_nat_sub(v_size_2523_, v___x_2525_);
v___x_2527_ = lean_nat_dec_lt(v___x_2526_, v_size_2523_);
if (v___x_2527_ == 0)
{
lean_object* v___x_2528_; 
lean_dec(v___x_2526_);
v___x_2528_ = l_outOfBounds___redArg(v___x_2524_);
return v___x_2528_;
}
else
{
lean_object* v___x_2529_; 
v___x_2529_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2524_, v_decls_2522_, v___x_2526_);
lean_dec(v___x_2526_);
return v___x_2529_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_lastDecl___boxed(lean_object* v_lctx_2530_){
_start:
{
lean_object* v_res_2531_; 
v_res_2531_ = l_Lean_LocalContext_lastDecl(v_lctx_2530_);
lean_dec_ref(v_lctx_2530_);
return v_res_2531_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_setUserName(lean_object* v_lctx_2532_, lean_object* v_fvarId_2533_, lean_object* v_userName_2534_){
_start:
{
lean_object* v_fvarIdToDecl_2535_; lean_object* v_decls_2536_; lean_object* v_auxDeclToFullName_2537_; lean_object* v_decl_2538_; lean_object* v_decl_2539_; lean_object* v___y_2541_; lean_object* v___y_2542_; lean_object* v___y_2547_; lean_object* v_fvarId_2550_; 
v_fvarIdToDecl_2535_ = lean_ctor_get(v_lctx_2532_, 0);
lean_inc_ref(v_fvarIdToDecl_2535_);
v_decls_2536_ = lean_ctor_get(v_lctx_2532_, 1);
lean_inc_ref(v_decls_2536_);
v_auxDeclToFullName_2537_ = lean_ctor_get(v_lctx_2532_, 2);
lean_inc(v_auxDeclToFullName_2537_);
v_decl_2538_ = l_Lean_LocalContext_get_x21(v_lctx_2532_, v_fvarId_2533_);
v_decl_2539_ = l_Lean_LocalDecl_setUserName(v_decl_2538_, v_userName_2534_);
v_fvarId_2550_ = lean_ctor_get(v_decl_2539_, 1);
lean_inc(v_fvarId_2550_);
v___y_2547_ = v_fvarId_2550_;
goto v___jp_2546_;
v___jp_2540_:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; 
v___x_2543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2543_, 0, v_decl_2539_);
v___x_2544_ = l_Lean_PersistentArray_set___redArg(v_decls_2536_, v___y_2542_, v___x_2543_);
lean_dec(v___y_2542_);
v___x_2545_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2545_, 0, v___y_2541_);
lean_ctor_set(v___x_2545_, 1, v___x_2544_);
lean_ctor_set(v___x_2545_, 2, v_auxDeclToFullName_2537_);
return v___x_2545_;
}
v___jp_2546_:
{
lean_object* v___x_2548_; lean_object* v_index_2549_; 
lean_inc_ref(v_decl_2539_);
v___x_2548_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_2535_, v___y_2547_, v_decl_2539_);
v_index_2549_ = lean_ctor_get(v_decl_2539_, 0);
lean_inc(v_index_2549_);
v___y_2541_ = v___x_2548_;
v___y_2542_ = v_index_2549_;
goto v___jp_2540_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_renameUserName(lean_object* v_lctx_2551_, lean_object* v_fromName_2552_, lean_object* v_toName_2553_){
_start:
{
lean_object* v_fvarIdToDecl_2554_; lean_object* v_decls_2555_; lean_object* v_auxDeclToFullName_2556_; lean_object* v___x_2557_; 
v_fvarIdToDecl_2554_ = lean_ctor_get(v_lctx_2551_, 0);
v_decls_2555_ = lean_ctor_get(v_lctx_2551_, 1);
v_auxDeclToFullName_2556_ = lean_ctor_get(v_lctx_2551_, 2);
v___x_2557_ = l_Lean_LocalContext_findFromUserName_x3f(v_lctx_2551_, v_fromName_2552_);
if (lean_obj_tag(v___x_2557_) == 0)
{
lean_dec(v_toName_2553_);
return v_lctx_2551_;
}
else
{
lean_object* v___x_2559_; uint8_t v_isShared_2560_; uint8_t v_isSharedCheck_2582_; 
lean_inc(v_auxDeclToFullName_2556_);
lean_inc_ref(v_decls_2555_);
lean_inc_ref(v_fvarIdToDecl_2554_);
v_isSharedCheck_2582_ = !lean_is_exclusive(v_lctx_2551_);
if (v_isSharedCheck_2582_ == 0)
{
lean_object* v_unused_2583_; lean_object* v_unused_2584_; lean_object* v_unused_2585_; 
v_unused_2583_ = lean_ctor_get(v_lctx_2551_, 2);
lean_dec(v_unused_2583_);
v_unused_2584_ = lean_ctor_get(v_lctx_2551_, 1);
lean_dec(v_unused_2584_);
v_unused_2585_ = lean_ctor_get(v_lctx_2551_, 0);
lean_dec(v_unused_2585_);
v___x_2559_ = v_lctx_2551_;
v_isShared_2560_ = v_isSharedCheck_2582_;
goto v_resetjp_2558_;
}
else
{
lean_dec(v_lctx_2551_);
v___x_2559_ = lean_box(0);
v_isShared_2560_ = v_isSharedCheck_2582_;
goto v_resetjp_2558_;
}
v_resetjp_2558_:
{
lean_object* v_val_2561_; lean_object* v___x_2563_; uint8_t v_isShared_2564_; uint8_t v_isSharedCheck_2581_; 
v_val_2561_ = lean_ctor_get(v___x_2557_, 0);
v_isSharedCheck_2581_ = !lean_is_exclusive(v___x_2557_);
if (v_isSharedCheck_2581_ == 0)
{
v___x_2563_ = v___x_2557_;
v_isShared_2564_ = v_isSharedCheck_2581_;
goto v_resetjp_2562_;
}
else
{
lean_inc(v_val_2561_);
lean_dec(v___x_2557_);
v___x_2563_ = lean_box(0);
v_isShared_2564_ = v_isSharedCheck_2581_;
goto v_resetjp_2562_;
}
v_resetjp_2562_:
{
lean_object* v_decl_2565_; lean_object* v___y_2567_; lean_object* v___y_2568_; lean_object* v___y_2577_; lean_object* v_fvarId_2580_; 
v_decl_2565_ = l_Lean_LocalDecl_setUserName(v_val_2561_, v_toName_2553_);
v_fvarId_2580_ = lean_ctor_get(v_decl_2565_, 1);
lean_inc(v_fvarId_2580_);
v___y_2577_ = v_fvarId_2580_;
goto v___jp_2576_;
v___jp_2566_:
{
lean_object* v___x_2570_; 
if (v_isShared_2564_ == 0)
{
lean_ctor_set(v___x_2563_, 0, v_decl_2565_);
v___x_2570_ = v___x_2563_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2575_; 
v_reuseFailAlloc_2575_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2575_, 0, v_decl_2565_);
v___x_2570_ = v_reuseFailAlloc_2575_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
lean_object* v___x_2571_; lean_object* v___x_2573_; 
v___x_2571_ = l_Lean_PersistentArray_set___redArg(v_decls_2555_, v___y_2568_, v___x_2570_);
lean_dec(v___y_2568_);
if (v_isShared_2560_ == 0)
{
lean_ctor_set(v___x_2559_, 1, v___x_2571_);
lean_ctor_set(v___x_2559_, 0, v___y_2567_);
v___x_2573_ = v___x_2559_;
goto v_reusejp_2572_;
}
else
{
lean_object* v_reuseFailAlloc_2574_; 
v_reuseFailAlloc_2574_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2574_, 0, v___y_2567_);
lean_ctor_set(v_reuseFailAlloc_2574_, 1, v___x_2571_);
lean_ctor_set(v_reuseFailAlloc_2574_, 2, v_auxDeclToFullName_2556_);
v___x_2573_ = v_reuseFailAlloc_2574_;
goto v_reusejp_2572_;
}
v_reusejp_2572_:
{
return v___x_2573_;
}
}
}
v___jp_2576_:
{
lean_object* v___x_2578_; lean_object* v_index_2579_; 
lean_inc_ref(v_decl_2565_);
v___x_2578_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_2554_, v___y_2577_, v_decl_2565_);
v_index_2579_ = lean_ctor_get(v_decl_2565_, 0);
lean_inc(v_index_2579_);
v___y_2567_ = v___x_2578_;
v___y_2568_ = v_index_2579_;
goto v___jp_2566_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_renameUserName___boxed(lean_object* v_lctx_2586_, lean_object* v_fromName_2587_, lean_object* v_toName_2588_){
_start:
{
lean_object* v_res_2589_; 
v_res_2589_ = l_Lean_LocalContext_renameUserName(v_lctx_2586_, v_fromName_2587_, v_toName_2588_);
lean_dec(v_fromName_2587_);
return v_res_2589_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_modifyLocalDecl(lean_object* v_lctx_2592_, lean_object* v_fvarId_2593_, lean_object* v_f_2594_){
_start:
{
lean_object* v_fvarIdToDecl_2595_; lean_object* v_decls_2596_; lean_object* v_auxDeclToFullName_2597_; lean_object* v___x_2598_; 
v_fvarIdToDecl_2595_ = lean_ctor_get(v_lctx_2592_, 0);
v_decls_2596_ = lean_ctor_get(v_lctx_2592_, 1);
v_auxDeclToFullName_2597_ = lean_ctor_get(v_lctx_2592_, 2);
lean_inc_ref(v_lctx_2592_);
v___x_2598_ = lean_local_ctx_find(v_lctx_2592_, v_fvarId_2593_);
if (lean_obj_tag(v___x_2598_) == 0)
{
lean_dec_ref(v_f_2594_);
return v_lctx_2592_;
}
else
{
lean_object* v___x_2600_; uint8_t v_isShared_2601_; uint8_t v_isSharedCheck_2625_; 
lean_inc(v_auxDeclToFullName_2597_);
lean_inc_ref(v_decls_2596_);
lean_inc_ref(v_fvarIdToDecl_2595_);
v_isSharedCheck_2625_ = !lean_is_exclusive(v_lctx_2592_);
if (v_isSharedCheck_2625_ == 0)
{
lean_object* v_unused_2626_; lean_object* v_unused_2627_; lean_object* v_unused_2628_; 
v_unused_2626_ = lean_ctor_get(v_lctx_2592_, 2);
lean_dec(v_unused_2626_);
v_unused_2627_ = lean_ctor_get(v_lctx_2592_, 1);
lean_dec(v_unused_2627_);
v_unused_2628_ = lean_ctor_get(v_lctx_2592_, 0);
lean_dec(v_unused_2628_);
v___x_2600_ = v_lctx_2592_;
v_isShared_2601_ = v_isSharedCheck_2625_;
goto v_resetjp_2599_;
}
else
{
lean_dec(v_lctx_2592_);
v___x_2600_ = lean_box(0);
v_isShared_2601_ = v_isSharedCheck_2625_;
goto v_resetjp_2599_;
}
v_resetjp_2599_:
{
lean_object* v_val_2602_; lean_object* v___x_2604_; uint8_t v_isShared_2605_; uint8_t v_isSharedCheck_2624_; 
v_val_2602_ = lean_ctor_get(v___x_2598_, 0);
v_isSharedCheck_2624_ = !lean_is_exclusive(v___x_2598_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2604_ = v___x_2598_;
v_isShared_2605_ = v_isSharedCheck_2624_;
goto v_resetjp_2603_;
}
else
{
lean_inc(v_val_2602_);
lean_dec(v___x_2598_);
v___x_2604_ = lean_box(0);
v_isShared_2605_ = v_isSharedCheck_2624_;
goto v_resetjp_2603_;
}
v_resetjp_2603_:
{
lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v_decl_2608_; lean_object* v___y_2610_; lean_object* v___y_2611_; lean_object* v___y_2620_; lean_object* v_fvarId_2623_; 
v___x_2606_ = ((lean_object*)(l_Lean_LocalContext_modifyLocalDecl___closed__0));
v___x_2607_ = ((lean_object*)(l_Lean_LocalContext_modifyLocalDecl___closed__1));
v_decl_2608_ = lean_apply_1(v_f_2594_, v_val_2602_);
v_fvarId_2623_ = lean_ctor_get(v_decl_2608_, 1);
lean_inc(v_fvarId_2623_);
v___y_2620_ = v_fvarId_2623_;
goto v___jp_2619_;
v___jp_2609_:
{
lean_object* v___x_2613_; 
if (v_isShared_2605_ == 0)
{
lean_ctor_set(v___x_2604_, 0, v_decl_2608_);
v___x_2613_ = v___x_2604_;
goto v_reusejp_2612_;
}
else
{
lean_object* v_reuseFailAlloc_2618_; 
v_reuseFailAlloc_2618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2618_, 0, v_decl_2608_);
v___x_2613_ = v_reuseFailAlloc_2618_;
goto v_reusejp_2612_;
}
v_reusejp_2612_:
{
lean_object* v___x_2614_; lean_object* v___x_2616_; 
v___x_2614_ = l_Lean_PersistentArray_set___redArg(v_decls_2596_, v___y_2611_, v___x_2613_);
lean_dec(v___y_2611_);
if (v_isShared_2601_ == 0)
{
lean_ctor_set(v___x_2600_, 1, v___x_2614_);
lean_ctor_set(v___x_2600_, 0, v___y_2610_);
v___x_2616_ = v___x_2600_;
goto v_reusejp_2615_;
}
else
{
lean_object* v_reuseFailAlloc_2617_; 
v_reuseFailAlloc_2617_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2617_, 0, v___y_2610_);
lean_ctor_set(v_reuseFailAlloc_2617_, 1, v___x_2614_);
lean_ctor_set(v_reuseFailAlloc_2617_, 2, v_auxDeclToFullName_2597_);
v___x_2616_ = v_reuseFailAlloc_2617_;
goto v_reusejp_2615_;
}
v_reusejp_2615_:
{
return v___x_2616_;
}
}
}
v___jp_2619_:
{
lean_object* v___x_2621_; lean_object* v_index_2622_; 
lean_inc_ref(v_decl_2608_);
v___x_2621_ = l_Lean_PersistentHashMap_insert___redArg(v___x_2606_, v___x_2607_, v_fvarIdToDecl_2595_, v___y_2620_, v_decl_2608_);
v_index_2622_ = lean_ctor_get(v_decl_2608_, 0);
lean_inc(v_index_2622_);
v___y_2610_ = v___x_2621_;
v___y_2611_ = v_index_2622_;
goto v___jp_2609_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(lean_object* v_f_2629_, lean_object* v_as_2630_, size_t v_i_2631_, size_t v_stop_2632_, lean_object* v_b_2633_){
_start:
{
uint8_t v___x_2634_; 
v___x_2634_ = lean_usize_dec_eq(v_i_2631_, v_stop_2632_);
if (v___x_2634_ == 0)
{
lean_object* v___y_2636_; lean_object* v___x_2640_; 
v___x_2640_ = lean_array_uget(v_as_2630_, v_i_2631_);
if (lean_obj_tag(v___x_2640_) == 0)
{
v___y_2636_ = v_b_2633_;
goto v___jp_2635_;
}
else
{
lean_object* v_val_2641_; lean_object* v___x_2643_; uint8_t v_isShared_2644_; uint8_t v_isSharedCheck_2668_; 
v_val_2641_ = lean_ctor_get(v___x_2640_, 0);
v_isSharedCheck_2668_ = !lean_is_exclusive(v___x_2640_);
if (v_isSharedCheck_2668_ == 0)
{
v___x_2643_ = v___x_2640_;
v_isShared_2644_ = v_isSharedCheck_2668_;
goto v_resetjp_2642_;
}
else
{
lean_inc(v_val_2641_);
lean_dec(v___x_2640_);
v___x_2643_ = lean_box(0);
v_isShared_2644_ = v_isSharedCheck_2668_;
goto v_resetjp_2642_;
}
v_resetjp_2642_:
{
lean_object* v_fvarIdToDecl_2645_; lean_object* v_decls_2646_; lean_object* v_auxDeclToFullName_2647_; lean_object* v___x_2649_; uint8_t v_isShared_2650_; uint8_t v_isSharedCheck_2667_; 
v_fvarIdToDecl_2645_ = lean_ctor_get(v_b_2633_, 0);
v_decls_2646_ = lean_ctor_get(v_b_2633_, 1);
v_auxDeclToFullName_2647_ = lean_ctor_get(v_b_2633_, 2);
v_isSharedCheck_2667_ = !lean_is_exclusive(v_b_2633_);
if (v_isSharedCheck_2667_ == 0)
{
v___x_2649_ = v_b_2633_;
v_isShared_2650_ = v_isSharedCheck_2667_;
goto v_resetjp_2648_;
}
else
{
lean_inc(v_auxDeclToFullName_2647_);
lean_inc(v_decls_2646_);
lean_inc(v_fvarIdToDecl_2645_);
lean_dec(v_b_2633_);
v___x_2649_ = lean_box(0);
v_isShared_2650_ = v_isSharedCheck_2667_;
goto v_resetjp_2648_;
}
v_resetjp_2648_:
{
lean_object* v_decl_2651_; lean_object* v___y_2653_; lean_object* v___y_2654_; lean_object* v___y_2663_; lean_object* v_fvarId_2666_; 
lean_inc_ref(v_f_2629_);
v_decl_2651_ = lean_apply_1(v_f_2629_, v_val_2641_);
v_fvarId_2666_ = lean_ctor_get(v_decl_2651_, 1);
lean_inc(v_fvarId_2666_);
v___y_2663_ = v_fvarId_2666_;
goto v___jp_2662_;
v___jp_2652_:
{
lean_object* v___x_2656_; 
if (v_isShared_2644_ == 0)
{
lean_ctor_set(v___x_2643_, 0, v_decl_2651_);
v___x_2656_ = v___x_2643_;
goto v_reusejp_2655_;
}
else
{
lean_object* v_reuseFailAlloc_2661_; 
v_reuseFailAlloc_2661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2661_, 0, v_decl_2651_);
v___x_2656_ = v_reuseFailAlloc_2661_;
goto v_reusejp_2655_;
}
v_reusejp_2655_:
{
lean_object* v___x_2657_; lean_object* v___x_2659_; 
v___x_2657_ = l_Lean_PersistentArray_set___redArg(v_decls_2646_, v___y_2654_, v___x_2656_);
lean_dec(v___y_2654_);
if (v_isShared_2650_ == 0)
{
lean_ctor_set(v___x_2649_, 1, v___x_2657_);
lean_ctor_set(v___x_2649_, 0, v___y_2653_);
v___x_2659_ = v___x_2649_;
goto v_reusejp_2658_;
}
else
{
lean_object* v_reuseFailAlloc_2660_; 
v_reuseFailAlloc_2660_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2660_, 0, v___y_2653_);
lean_ctor_set(v_reuseFailAlloc_2660_, 1, v___x_2657_);
lean_ctor_set(v_reuseFailAlloc_2660_, 2, v_auxDeclToFullName_2647_);
v___x_2659_ = v_reuseFailAlloc_2660_;
goto v_reusejp_2658_;
}
v_reusejp_2658_:
{
v___y_2636_ = v___x_2659_;
goto v___jp_2635_;
}
}
}
v___jp_2662_:
{
lean_object* v___x_2664_; lean_object* v_index_2665_; 
lean_inc_ref(v_decl_2651_);
v___x_2664_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_2645_, v___y_2663_, v_decl_2651_);
v_index_2665_ = lean_ctor_get(v_decl_2651_, 0);
lean_inc(v_index_2665_);
v___y_2653_ = v___x_2664_;
v___y_2654_ = v_index_2665_;
goto v___jp_2652_;
}
}
}
}
v___jp_2635_:
{
size_t v___x_2637_; size_t v___x_2638_; 
v___x_2637_ = ((size_t)1ULL);
v___x_2638_ = lean_usize_add(v_i_2631_, v___x_2637_);
v_i_2631_ = v___x_2638_;
v_b_2633_ = v___y_2636_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_2629_);
return v_b_2633_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1___boxed(lean_object* v_f_2669_, lean_object* v_as_2670_, lean_object* v_i_2671_, lean_object* v_stop_2672_, lean_object* v_b_2673_){
_start:
{
size_t v_i_boxed_2674_; size_t v_stop_boxed_2675_; lean_object* v_res_2676_; 
v_i_boxed_2674_ = lean_unbox_usize(v_i_2671_);
lean_dec(v_i_2671_);
v_stop_boxed_2675_ = lean_unbox_usize(v_stop_2672_);
lean_dec(v_stop_2672_);
v_res_2676_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(v_f_2669_, v_as_2670_, v_i_boxed_2674_, v_stop_boxed_2675_, v_b_2673_);
lean_dec_ref(v_as_2670_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__2(lean_object* v_f_2677_, lean_object* v_x_2678_, lean_object* v_x_2679_){
_start:
{
if (lean_obj_tag(v_x_2678_) == 0)
{
lean_object* v_cs_2680_; lean_object* v___x_2681_; lean_object* v___x_2682_; uint8_t v___x_2683_; 
v_cs_2680_ = lean_ctor_get(v_x_2678_, 0);
v___x_2681_ = lean_unsigned_to_nat(0u);
v___x_2682_ = lean_array_get_size(v_cs_2680_);
v___x_2683_ = lean_nat_dec_lt(v___x_2681_, v___x_2682_);
if (v___x_2683_ == 0)
{
lean_dec_ref(v_f_2677_);
return v_x_2679_;
}
else
{
size_t v___x_2684_; size_t v___x_2685_; lean_object* v___x_2686_; 
v___x_2684_ = ((size_t)0ULL);
v___x_2685_ = lean_usize_of_nat(v___x_2682_);
v___x_2686_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1(v_f_2677_, v_cs_2680_, v___x_2684_, v___x_2685_, v_x_2679_);
return v___x_2686_;
}
}
else
{
lean_object* v_vs_2687_; lean_object* v___x_2688_; lean_object* v___x_2689_; uint8_t v___x_2690_; 
v_vs_2687_ = lean_ctor_get(v_x_2678_, 0);
v___x_2688_ = lean_unsigned_to_nat(0u);
v___x_2689_ = lean_array_get_size(v_vs_2687_);
v___x_2690_ = lean_nat_dec_lt(v___x_2688_, v___x_2689_);
if (v___x_2690_ == 0)
{
lean_dec_ref(v_f_2677_);
return v_x_2679_;
}
else
{
size_t v___x_2691_; size_t v___x_2692_; lean_object* v___x_2693_; 
v___x_2691_ = ((size_t)0ULL);
v___x_2692_ = lean_usize_of_nat(v___x_2689_);
v___x_2693_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(v_f_2677_, v_vs_2687_, v___x_2691_, v___x_2692_, v_x_2679_);
return v___x_2693_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1(lean_object* v_f_2694_, lean_object* v_as_2695_, size_t v_i_2696_, size_t v_stop_2697_, lean_object* v_b_2698_){
_start:
{
uint8_t v___x_2699_; 
v___x_2699_ = lean_usize_dec_eq(v_i_2696_, v_stop_2697_);
if (v___x_2699_ == 0)
{
lean_object* v___x_2700_; lean_object* v___x_2701_; size_t v___x_2702_; size_t v___x_2703_; 
v___x_2700_ = lean_array_uget_borrowed(v_as_2695_, v_i_2696_);
lean_inc_ref(v_f_2694_);
v___x_2701_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__2(v_f_2694_, v___x_2700_, v_b_2698_);
v___x_2702_ = ((size_t)1ULL);
v___x_2703_ = lean_usize_add(v_i_2696_, v___x_2702_);
v_i_2696_ = v___x_2703_;
v_b_2698_ = v___x_2701_;
goto _start;
}
else
{
lean_dec_ref(v_f_2694_);
return v_b_2698_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1___boxed(lean_object* v_f_2705_, lean_object* v_as_2706_, lean_object* v_i_2707_, lean_object* v_stop_2708_, lean_object* v_b_2709_){
_start:
{
size_t v_i_boxed_2710_; size_t v_stop_boxed_2711_; lean_object* v_res_2712_; 
v_i_boxed_2710_ = lean_unbox_usize(v_i_2707_);
lean_dec(v_i_2707_);
v_stop_boxed_2711_ = lean_unbox_usize(v_stop_2708_);
lean_dec(v_stop_2708_);
v_res_2712_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1(v_f_2705_, v_as_2706_, v_i_boxed_2710_, v_stop_boxed_2711_, v_b_2709_);
lean_dec_ref(v_as_2706_);
return v_res_2712_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__2___boxed(lean_object* v_f_2713_, lean_object* v_x_2714_, lean_object* v_x_2715_){
_start:
{
lean_object* v_res_2716_; 
v_res_2716_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__2(v_f_2713_, v_x_2714_, v_x_2715_);
lean_dec_ref(v_x_2714_);
return v_res_2716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0(lean_object* v_f_2717_, lean_object* v_x_2718_, size_t v_x_2719_, size_t v_x_2720_, lean_object* v_x_2721_){
_start:
{
if (lean_obj_tag(v_x_2718_) == 0)
{
lean_object* v_cs_2722_; size_t v___x_2723_; lean_object* v_j_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___x_2727_; uint8_t v___x_2728_; 
v_cs_2722_ = lean_ctor_get(v_x_2718_, 0);
v___x_2723_ = lean_usize_shift_right(v_x_2719_, v_x_2720_);
v_j_2724_ = lean_usize_to_nat(v___x_2723_);
v___x_2725_ = lean_unsigned_to_nat(1u);
v___x_2726_ = lean_nat_add(v_j_2724_, v___x_2725_);
v___x_2727_ = lean_array_get_size(v_cs_2722_);
v___x_2728_ = lean_nat_dec_lt(v___x_2726_, v___x_2727_);
lean_dec(v___x_2726_);
if (v___x_2728_ == 0)
{
lean_object* v___x_2729_; lean_object* v___x_2730_; size_t v___x_2731_; size_t v___x_2732_; size_t v___x_2733_; size_t v___x_2734_; size_t v___x_2735_; size_t v___x_2736_; lean_object* v___x_2737_; 
v___x_2729_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0);
v___x_2730_ = lean_array_get_borrowed(v___x_2729_, v_cs_2722_, v_j_2724_);
lean_dec(v_j_2724_);
v___x_2731_ = ((size_t)1ULL);
v___x_2732_ = lean_usize_shift_left(v___x_2731_, v_x_2720_);
v___x_2733_ = lean_usize_sub(v___x_2732_, v___x_2731_);
v___x_2734_ = lean_usize_land(v_x_2719_, v___x_2733_);
v___x_2735_ = ((size_t)5ULL);
v___x_2736_ = lean_usize_sub(v_x_2720_, v___x_2735_);
lean_inc_ref(v_f_2717_);
v___x_2737_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0(v_f_2717_, v___x_2730_, v___x_2734_, v___x_2736_, v_x_2721_);
if (v___x_2728_ == 0)
{
lean_dec_ref(v_f_2717_);
return v___x_2737_;
}
else
{
size_t v___x_2738_; size_t v___x_2739_; lean_object* v___x_2740_; 
v___x_2738_ = lean_usize_add(v___x_2723_, v___x_2731_);
v___x_2739_ = lean_usize_of_nat(v___x_2727_);
v___x_2740_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1(v_f_2717_, v_cs_2722_, v___x_2738_, v___x_2739_, v___x_2737_);
return v___x_2740_;
}
}
else
{
lean_object* v___x_2741_; size_t v___x_2742_; size_t v___x_2743_; size_t v___x_2744_; size_t v___x_2745_; size_t v___x_2746_; size_t v___x_2747_; lean_object* v___x_2748_; size_t v___x_2749_; size_t v___x_2750_; lean_object* v___x_2751_; 
lean_dec(v_j_2724_);
v___x_2741_ = lean_array_uget_borrowed(v_cs_2722_, v___x_2723_);
v___x_2742_ = ((size_t)1ULL);
v___x_2743_ = lean_usize_shift_left(v___x_2742_, v_x_2720_);
v___x_2744_ = lean_usize_sub(v___x_2743_, v___x_2742_);
v___x_2745_ = lean_usize_land(v_x_2719_, v___x_2744_);
v___x_2746_ = ((size_t)5ULL);
v___x_2747_ = lean_usize_sub(v_x_2720_, v___x_2746_);
lean_inc_ref(v_f_2717_);
v___x_2748_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0(v_f_2717_, v___x_2741_, v___x_2745_, v___x_2747_, v_x_2721_);
v___x_2749_ = lean_usize_add(v___x_2723_, v___x_2742_);
v___x_2750_ = lean_usize_of_nat(v___x_2727_);
v___x_2751_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0_spec__1(v_f_2717_, v_cs_2722_, v___x_2749_, v___x_2750_, v___x_2748_);
return v___x_2751_;
}
}
else
{
lean_object* v_vs_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; uint8_t v___x_2755_; 
v_vs_2752_ = lean_ctor_get(v_x_2718_, 0);
v___x_2753_ = lean_usize_to_nat(v_x_2719_);
v___x_2754_ = lean_array_get_size(v_vs_2752_);
v___x_2755_ = lean_nat_dec_lt(v___x_2753_, v___x_2754_);
lean_dec(v___x_2753_);
if (v___x_2755_ == 0)
{
lean_dec_ref(v_f_2717_);
return v_x_2721_;
}
else
{
size_t v___x_2756_; lean_object* v___x_2757_; 
v___x_2756_ = lean_usize_of_nat(v___x_2754_);
v___x_2757_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(v_f_2717_, v_vs_2752_, v_x_2719_, v___x_2756_, v_x_2721_);
return v___x_2757_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0___boxed(lean_object* v_f_2758_, lean_object* v_x_2759_, lean_object* v_x_2760_, lean_object* v_x_2761_, lean_object* v_x_2762_){
_start:
{
size_t v_x_1509__boxed_2763_; size_t v_x_1510__boxed_2764_; lean_object* v_res_2765_; 
v_x_1509__boxed_2763_ = lean_unbox_usize(v_x_2760_);
lean_dec(v_x_2760_);
v_x_1510__boxed_2764_ = lean_unbox_usize(v_x_2761_);
lean_dec(v_x_2761_);
v_res_2765_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0(v_f_2758_, v_x_2759_, v_x_1509__boxed_2763_, v_x_1510__boxed_2764_, v_x_2762_);
lean_dec_ref(v_x_2759_);
return v_res_2765_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0(lean_object* v_f_2766_, lean_object* v_t_2767_, lean_object* v_init_2768_, lean_object* v_start_2769_){
_start:
{
lean_object* v___x_2770_; uint8_t v___x_2771_; 
v___x_2770_ = lean_unsigned_to_nat(0u);
v___x_2771_ = lean_nat_dec_eq(v_start_2769_, v___x_2770_);
if (v___x_2771_ == 0)
{
lean_object* v_root_2772_; lean_object* v_tail_2773_; size_t v_shift_2774_; lean_object* v_tailOff_2775_; uint8_t v___x_2776_; 
v_root_2772_ = lean_ctor_get(v_t_2767_, 0);
v_tail_2773_ = lean_ctor_get(v_t_2767_, 1);
v_shift_2774_ = lean_ctor_get_usize(v_t_2767_, 4);
v_tailOff_2775_ = lean_ctor_get(v_t_2767_, 3);
v___x_2776_ = lean_nat_dec_le(v_tailOff_2775_, v_start_2769_);
if (v___x_2776_ == 0)
{
size_t v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; uint8_t v___x_2780_; 
v___x_2777_ = lean_usize_of_nat(v_start_2769_);
lean_inc_ref(v_f_2766_);
v___x_2778_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__0(v_f_2766_, v_root_2772_, v___x_2777_, v_shift_2774_, v_init_2768_);
v___x_2779_ = lean_array_get_size(v_tail_2773_);
v___x_2780_ = lean_nat_dec_lt(v___x_2770_, v___x_2779_);
if (v___x_2780_ == 0)
{
lean_dec_ref(v_f_2766_);
return v___x_2778_;
}
else
{
size_t v___x_2781_; size_t v___x_2782_; lean_object* v___x_2783_; 
v___x_2781_ = ((size_t)0ULL);
v___x_2782_ = lean_usize_of_nat(v___x_2779_);
v___x_2783_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(v_f_2766_, v_tail_2773_, v___x_2781_, v___x_2782_, v___x_2778_);
return v___x_2783_;
}
}
else
{
lean_object* v___x_2784_; lean_object* v___x_2785_; uint8_t v___x_2786_; 
v___x_2784_ = lean_nat_sub(v_start_2769_, v_tailOff_2775_);
v___x_2785_ = lean_array_get_size(v_tail_2773_);
v___x_2786_ = lean_nat_dec_lt(v___x_2784_, v___x_2785_);
if (v___x_2786_ == 0)
{
lean_dec(v___x_2784_);
lean_dec_ref(v_f_2766_);
return v_init_2768_;
}
else
{
size_t v___x_2787_; size_t v___x_2788_; lean_object* v___x_2789_; 
v___x_2787_ = lean_usize_of_nat(v___x_2784_);
lean_dec(v___x_2784_);
v___x_2788_ = lean_usize_of_nat(v___x_2785_);
v___x_2789_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(v_f_2766_, v_tail_2773_, v___x_2787_, v___x_2788_, v_init_2768_);
return v___x_2789_;
}
}
}
else
{
lean_object* v_root_2790_; lean_object* v_tail_2791_; lean_object* v___x_2792_; lean_object* v___x_2793_; uint8_t v___x_2794_; 
v_root_2790_ = lean_ctor_get(v_t_2767_, 0);
v_tail_2791_ = lean_ctor_get(v_t_2767_, 1);
lean_inc_ref(v_f_2766_);
v___x_2792_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__2(v_f_2766_, v_root_2790_, v_init_2768_);
v___x_2793_ = lean_array_get_size(v_tail_2791_);
v___x_2794_ = lean_nat_dec_lt(v___x_2770_, v___x_2793_);
if (v___x_2794_ == 0)
{
lean_dec_ref(v_f_2766_);
return v___x_2792_;
}
else
{
size_t v___x_2795_; size_t v___x_2796_; lean_object* v___x_2797_; 
v___x_2795_ = ((size_t)0ULL);
v___x_2796_ = lean_usize_of_nat(v___x_2793_);
v___x_2797_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0_spec__1(v_f_2766_, v_tail_2791_, v___x_2795_, v___x_2796_, v___x_2792_);
return v___x_2797_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0___boxed(lean_object* v_f_2798_, lean_object* v_t_2799_, lean_object* v_init_2800_, lean_object* v_start_2801_){
_start:
{
lean_object* v_res_2802_; 
v_res_2802_ = l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0(v_f_2798_, v_t_2799_, v_init_2800_, v_start_2801_);
lean_dec(v_start_2801_);
lean_dec_ref(v_t_2799_);
return v_res_2802_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_modifyLocalDecls(lean_object* v_lctx_2803_, lean_object* v_f_2804_){
_start:
{
lean_object* v_decls_2805_; lean_object* v___x_2806_; lean_object* v___x_2807_; 
v_decls_2805_ = lean_ctor_get(v_lctx_2803_, 1);
lean_inc_ref(v_decls_2805_);
v___x_2806_ = lean_unsigned_to_nat(0u);
v___x_2807_ = l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_modifyLocalDecls_spec__0(v_f_2804_, v_decls_2805_, v_lctx_2803_, v___x_2806_);
lean_dec_ref(v_decls_2805_);
return v___x_2807_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_setKind(lean_object* v_lctx_2808_, lean_object* v_fvarId_2809_, uint8_t v_kind_2810_){
_start:
{
lean_object* v_fvarIdToDecl_2811_; lean_object* v_decls_2812_; lean_object* v_auxDeclToFullName_2813_; lean_object* v___x_2814_; 
v_fvarIdToDecl_2811_ = lean_ctor_get(v_lctx_2808_, 0);
v_decls_2812_ = lean_ctor_get(v_lctx_2808_, 1);
v_auxDeclToFullName_2813_ = lean_ctor_get(v_lctx_2808_, 2);
lean_inc_ref(v_lctx_2808_);
v___x_2814_ = lean_local_ctx_find(v_lctx_2808_, v_fvarId_2809_);
if (lean_obj_tag(v___x_2814_) == 0)
{
return v_lctx_2808_;
}
else
{
lean_object* v___x_2816_; uint8_t v_isShared_2817_; uint8_t v_isSharedCheck_2839_; 
lean_inc(v_auxDeclToFullName_2813_);
lean_inc_ref(v_decls_2812_);
lean_inc_ref(v_fvarIdToDecl_2811_);
v_isSharedCheck_2839_ = !lean_is_exclusive(v_lctx_2808_);
if (v_isSharedCheck_2839_ == 0)
{
lean_object* v_unused_2840_; lean_object* v_unused_2841_; lean_object* v_unused_2842_; 
v_unused_2840_ = lean_ctor_get(v_lctx_2808_, 2);
lean_dec(v_unused_2840_);
v_unused_2841_ = lean_ctor_get(v_lctx_2808_, 1);
lean_dec(v_unused_2841_);
v_unused_2842_ = lean_ctor_get(v_lctx_2808_, 0);
lean_dec(v_unused_2842_);
v___x_2816_ = v_lctx_2808_;
v_isShared_2817_ = v_isSharedCheck_2839_;
goto v_resetjp_2815_;
}
else
{
lean_dec(v_lctx_2808_);
v___x_2816_ = lean_box(0);
v_isShared_2817_ = v_isSharedCheck_2839_;
goto v_resetjp_2815_;
}
v_resetjp_2815_:
{
lean_object* v_val_2818_; lean_object* v___x_2820_; uint8_t v_isShared_2821_; uint8_t v_isSharedCheck_2838_; 
v_val_2818_ = lean_ctor_get(v___x_2814_, 0);
v_isSharedCheck_2838_ = !lean_is_exclusive(v___x_2814_);
if (v_isSharedCheck_2838_ == 0)
{
v___x_2820_ = v___x_2814_;
v_isShared_2821_ = v_isSharedCheck_2838_;
goto v_resetjp_2819_;
}
else
{
lean_inc(v_val_2818_);
lean_dec(v___x_2814_);
v___x_2820_ = lean_box(0);
v_isShared_2821_ = v_isSharedCheck_2838_;
goto v_resetjp_2819_;
}
v_resetjp_2819_:
{
lean_object* v_decl_2822_; lean_object* v___y_2824_; lean_object* v___y_2825_; lean_object* v___y_2834_; lean_object* v_fvarId_2837_; 
v_decl_2822_ = l_Lean_LocalDecl_setKind(v_val_2818_, v_kind_2810_);
v_fvarId_2837_ = lean_ctor_get(v_decl_2822_, 1);
lean_inc(v_fvarId_2837_);
v___y_2834_ = v_fvarId_2837_;
goto v___jp_2833_;
v___jp_2823_:
{
lean_object* v___x_2827_; 
if (v_isShared_2821_ == 0)
{
lean_ctor_set(v___x_2820_, 0, v_decl_2822_);
v___x_2827_ = v___x_2820_;
goto v_reusejp_2826_;
}
else
{
lean_object* v_reuseFailAlloc_2832_; 
v_reuseFailAlloc_2832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2832_, 0, v_decl_2822_);
v___x_2827_ = v_reuseFailAlloc_2832_;
goto v_reusejp_2826_;
}
v_reusejp_2826_:
{
lean_object* v___x_2828_; lean_object* v___x_2830_; 
v___x_2828_ = l_Lean_PersistentArray_set___redArg(v_decls_2812_, v___y_2825_, v___x_2827_);
lean_dec(v___y_2825_);
if (v_isShared_2817_ == 0)
{
lean_ctor_set(v___x_2816_, 1, v___x_2828_);
lean_ctor_set(v___x_2816_, 0, v___y_2824_);
v___x_2830_ = v___x_2816_;
goto v_reusejp_2829_;
}
else
{
lean_object* v_reuseFailAlloc_2831_; 
v_reuseFailAlloc_2831_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2831_, 0, v___y_2824_);
lean_ctor_set(v_reuseFailAlloc_2831_, 1, v___x_2828_);
lean_ctor_set(v_reuseFailAlloc_2831_, 2, v_auxDeclToFullName_2813_);
v___x_2830_ = v_reuseFailAlloc_2831_;
goto v_reusejp_2829_;
}
v_reusejp_2829_:
{
return v___x_2830_;
}
}
}
v___jp_2833_:
{
lean_object* v___x_2835_; lean_object* v_index_2836_; 
lean_inc_ref(v_decl_2822_);
v___x_2835_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_2811_, v___y_2834_, v_decl_2822_);
v_index_2836_ = lean_ctor_get(v_decl_2822_, 0);
lean_inc(v_index_2836_);
v___y_2824_ = v___x_2835_;
v___y_2825_ = v_index_2836_;
goto v___jp_2823_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_setKind___boxed(lean_object* v_lctx_2843_, lean_object* v_fvarId_2844_, lean_object* v_kind_2845_){
_start:
{
uint8_t v_kind_boxed_2846_; lean_object* v_res_2847_; 
v_kind_boxed_2846_ = lean_unbox(v_kind_2845_);
v_res_2847_ = l_Lean_LocalContext_setKind(v_lctx_2843_, v_fvarId_2844_, v_kind_boxed_2846_);
return v_res_2847_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_setBinderInfo(lean_object* v_lctx_2848_, lean_object* v_fvarId_2849_, uint8_t v_bi_2850_){
_start:
{
lean_object* v_fvarIdToDecl_2851_; lean_object* v_decls_2852_; lean_object* v_auxDeclToFullName_2853_; lean_object* v___x_2854_; 
v_fvarIdToDecl_2851_ = lean_ctor_get(v_lctx_2848_, 0);
v_decls_2852_ = lean_ctor_get(v_lctx_2848_, 1);
v_auxDeclToFullName_2853_ = lean_ctor_get(v_lctx_2848_, 2);
lean_inc_ref(v_lctx_2848_);
v___x_2854_ = lean_local_ctx_find(v_lctx_2848_, v_fvarId_2849_);
if (lean_obj_tag(v___x_2854_) == 0)
{
return v_lctx_2848_;
}
else
{
lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2879_; 
lean_inc(v_auxDeclToFullName_2853_);
lean_inc_ref(v_decls_2852_);
lean_inc_ref(v_fvarIdToDecl_2851_);
v_isSharedCheck_2879_ = !lean_is_exclusive(v_lctx_2848_);
if (v_isSharedCheck_2879_ == 0)
{
lean_object* v_unused_2880_; lean_object* v_unused_2881_; lean_object* v_unused_2882_; 
v_unused_2880_ = lean_ctor_get(v_lctx_2848_, 2);
lean_dec(v_unused_2880_);
v_unused_2881_ = lean_ctor_get(v_lctx_2848_, 1);
lean_dec(v_unused_2881_);
v_unused_2882_ = lean_ctor_get(v_lctx_2848_, 0);
lean_dec(v_unused_2882_);
v___x_2856_ = v_lctx_2848_;
v_isShared_2857_ = v_isSharedCheck_2879_;
goto v_resetjp_2855_;
}
else
{
lean_dec(v_lctx_2848_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2879_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
lean_object* v_val_2858_; lean_object* v___x_2860_; uint8_t v_isShared_2861_; uint8_t v_isSharedCheck_2878_; 
v_val_2858_ = lean_ctor_get(v___x_2854_, 0);
v_isSharedCheck_2878_ = !lean_is_exclusive(v___x_2854_);
if (v_isSharedCheck_2878_ == 0)
{
v___x_2860_ = v___x_2854_;
v_isShared_2861_ = v_isSharedCheck_2878_;
goto v_resetjp_2859_;
}
else
{
lean_inc(v_val_2858_);
lean_dec(v___x_2854_);
v___x_2860_ = lean_box(0);
v_isShared_2861_ = v_isSharedCheck_2878_;
goto v_resetjp_2859_;
}
v_resetjp_2859_:
{
lean_object* v_decl_2862_; lean_object* v___y_2864_; lean_object* v___y_2865_; lean_object* v___y_2874_; lean_object* v_fvarId_2877_; 
v_decl_2862_ = l_Lean_LocalDecl_setBinderInfo(v_val_2858_, v_bi_2850_);
v_fvarId_2877_ = lean_ctor_get(v_decl_2862_, 1);
lean_inc(v_fvarId_2877_);
v___y_2874_ = v_fvarId_2877_;
goto v___jp_2873_;
v___jp_2863_:
{
lean_object* v___x_2867_; 
if (v_isShared_2861_ == 0)
{
lean_ctor_set(v___x_2860_, 0, v_decl_2862_);
v___x_2867_ = v___x_2860_;
goto v_reusejp_2866_;
}
else
{
lean_object* v_reuseFailAlloc_2872_; 
v_reuseFailAlloc_2872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2872_, 0, v_decl_2862_);
v___x_2867_ = v_reuseFailAlloc_2872_;
goto v_reusejp_2866_;
}
v_reusejp_2866_:
{
lean_object* v___x_2868_; lean_object* v___x_2870_; 
v___x_2868_ = l_Lean_PersistentArray_set___redArg(v_decls_2852_, v___y_2865_, v___x_2867_);
lean_dec(v___y_2865_);
if (v_isShared_2857_ == 0)
{
lean_ctor_set(v___x_2856_, 1, v___x_2868_);
lean_ctor_set(v___x_2856_, 0, v___y_2864_);
v___x_2870_ = v___x_2856_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_2871_; 
v_reuseFailAlloc_2871_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2871_, 0, v___y_2864_);
lean_ctor_set(v_reuseFailAlloc_2871_, 1, v___x_2868_);
lean_ctor_set(v_reuseFailAlloc_2871_, 2, v_auxDeclToFullName_2853_);
v___x_2870_ = v_reuseFailAlloc_2871_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
return v___x_2870_;
}
}
}
v___jp_2873_:
{
lean_object* v___x_2875_; lean_object* v_index_2876_; 
lean_inc_ref(v_decl_2862_);
v___x_2875_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_2851_, v___y_2874_, v_decl_2862_);
v_index_2876_ = lean_ctor_get(v_decl_2862_, 0);
lean_inc(v_index_2876_);
v___y_2864_ = v___x_2875_;
v___y_2865_ = v_index_2876_;
goto v___jp_2863_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_setBinderInfo___boxed(lean_object* v_lctx_2883_, lean_object* v_fvarId_2884_, lean_object* v_bi_2885_){
_start:
{
uint8_t v_bi_boxed_2886_; lean_object* v_res_2887_; 
v_bi_boxed_2886_ = lean_unbox(v_bi_2885_);
v_res_2887_ = l_Lean_LocalContext_setBinderInfo(v_lctx_2883_, v_fvarId_2884_, v_bi_boxed_2886_);
return v_res_2887_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_setType(lean_object* v_lctx_2888_, lean_object* v_fvarId_2889_, lean_object* v_type_2890_){
_start:
{
lean_object* v_fvarIdToDecl_2891_; lean_object* v_decls_2892_; lean_object* v_auxDeclToFullName_2893_; lean_object* v___x_2894_; 
v_fvarIdToDecl_2891_ = lean_ctor_get(v_lctx_2888_, 0);
v_decls_2892_ = lean_ctor_get(v_lctx_2888_, 1);
v_auxDeclToFullName_2893_ = lean_ctor_get(v_lctx_2888_, 2);
lean_inc_ref(v_lctx_2888_);
v___x_2894_ = lean_local_ctx_find(v_lctx_2888_, v_fvarId_2889_);
if (lean_obj_tag(v___x_2894_) == 0)
{
lean_dec_ref(v_type_2890_);
return v_lctx_2888_;
}
else
{
lean_object* v___x_2896_; uint8_t v_isShared_2897_; uint8_t v_isSharedCheck_2919_; 
lean_inc(v_auxDeclToFullName_2893_);
lean_inc_ref(v_decls_2892_);
lean_inc_ref(v_fvarIdToDecl_2891_);
v_isSharedCheck_2919_ = !lean_is_exclusive(v_lctx_2888_);
if (v_isSharedCheck_2919_ == 0)
{
lean_object* v_unused_2920_; lean_object* v_unused_2921_; lean_object* v_unused_2922_; 
v_unused_2920_ = lean_ctor_get(v_lctx_2888_, 2);
lean_dec(v_unused_2920_);
v_unused_2921_ = lean_ctor_get(v_lctx_2888_, 1);
lean_dec(v_unused_2921_);
v_unused_2922_ = lean_ctor_get(v_lctx_2888_, 0);
lean_dec(v_unused_2922_);
v___x_2896_ = v_lctx_2888_;
v_isShared_2897_ = v_isSharedCheck_2919_;
goto v_resetjp_2895_;
}
else
{
lean_dec(v_lctx_2888_);
v___x_2896_ = lean_box(0);
v_isShared_2897_ = v_isSharedCheck_2919_;
goto v_resetjp_2895_;
}
v_resetjp_2895_:
{
lean_object* v_val_2898_; lean_object* v___x_2900_; uint8_t v_isShared_2901_; uint8_t v_isSharedCheck_2918_; 
v_val_2898_ = lean_ctor_get(v___x_2894_, 0);
v_isSharedCheck_2918_ = !lean_is_exclusive(v___x_2894_);
if (v_isSharedCheck_2918_ == 0)
{
v___x_2900_ = v___x_2894_;
v_isShared_2901_ = v_isSharedCheck_2918_;
goto v_resetjp_2899_;
}
else
{
lean_inc(v_val_2898_);
lean_dec(v___x_2894_);
v___x_2900_ = lean_box(0);
v_isShared_2901_ = v_isSharedCheck_2918_;
goto v_resetjp_2899_;
}
v_resetjp_2899_:
{
lean_object* v_decl_2902_; lean_object* v___y_2904_; lean_object* v___y_2905_; lean_object* v___y_2914_; lean_object* v_fvarId_2917_; 
v_decl_2902_ = l_Lean_LocalDecl_setType(v_val_2898_, v_type_2890_);
v_fvarId_2917_ = lean_ctor_get(v_decl_2902_, 1);
lean_inc(v_fvarId_2917_);
v___y_2914_ = v_fvarId_2917_;
goto v___jp_2913_;
v___jp_2903_:
{
lean_object* v___x_2907_; 
if (v_isShared_2901_ == 0)
{
lean_ctor_set(v___x_2900_, 0, v_decl_2902_);
v___x_2907_ = v___x_2900_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2912_; 
v_reuseFailAlloc_2912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2912_, 0, v_decl_2902_);
v___x_2907_ = v_reuseFailAlloc_2912_;
goto v_reusejp_2906_;
}
v_reusejp_2906_:
{
lean_object* v___x_2908_; lean_object* v___x_2910_; 
v___x_2908_ = l_Lean_PersistentArray_set___redArg(v_decls_2892_, v___y_2905_, v___x_2907_);
lean_dec(v___y_2905_);
if (v_isShared_2897_ == 0)
{
lean_ctor_set(v___x_2896_, 1, v___x_2908_);
lean_ctor_set(v___x_2896_, 0, v___y_2904_);
v___x_2910_ = v___x_2896_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2911_; 
v_reuseFailAlloc_2911_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2911_, 0, v___y_2904_);
lean_ctor_set(v_reuseFailAlloc_2911_, 1, v___x_2908_);
lean_ctor_set(v_reuseFailAlloc_2911_, 2, v_auxDeclToFullName_2893_);
v___x_2910_ = v_reuseFailAlloc_2911_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
return v___x_2910_;
}
}
}
v___jp_2913_:
{
lean_object* v___x_2915_; lean_object* v_index_2916_; 
lean_inc_ref(v_decl_2902_);
v___x_2915_ = l_Lean_PersistentHashMap_insert___at___00Lean_LocalContext_mkLocalDecl_spec__0___redArg(v_fvarIdToDecl_2891_, v___y_2914_, v_decl_2902_);
v_index_2916_ = lean_ctor_get(v_decl_2902_, 0);
lean_inc(v_index_2916_);
v___y_2904_ = v___x_2915_;
v___y_2905_ = v_index_2916_;
goto v___jp_2903_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* lean_local_ctx_num_indices(lean_object* v_lctx_2923_){
_start:
{
lean_object* v_decls_2924_; lean_object* v_size_2925_; 
v_decls_2924_ = lean_ctor_get(v_lctx_2923_, 1);
lean_inc_ref(v_decls_2924_);
lean_dec_ref(v_lctx_2923_);
v_size_2925_ = lean_ctor_get(v_decls_2924_, 2);
lean_inc(v_size_2925_);
lean_dec_ref(v_decls_2924_);
return v_size_2925_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getAt_x3f(lean_object* v_lctx_2926_, lean_object* v_i_2927_){
_start:
{
lean_object* v_decls_2928_; lean_object* v_size_2929_; lean_object* v___x_2930_; uint8_t v___x_2931_; 
v_decls_2928_ = lean_ctor_get(v_lctx_2926_, 1);
v_size_2929_ = lean_ctor_get(v_decls_2928_, 2);
v___x_2930_ = lean_box(0);
v___x_2931_ = lean_nat_dec_lt(v_i_2927_, v_size_2929_);
if (v___x_2931_ == 0)
{
lean_object* v___x_2932_; 
v___x_2932_ = l_outOfBounds___redArg(v___x_2930_);
return v___x_2932_;
}
else
{
lean_object* v___x_2933_; 
v___x_2933_ = l_Lean_PersistentArray_get_x21___redArg(v___x_2930_, v_decls_2928_, v_i_2927_);
return v___x_2933_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getAt_x3f___boxed(lean_object* v_lctx_2934_, lean_object* v_i_2935_){
_start:
{
lean_object* v_res_2936_; 
v_res_2936_ = l_Lean_LocalContext_getAt_x3f(v_lctx_2934_, v_i_2935_);
lean_dec(v_i_2935_);
lean_dec_ref(v_lctx_2934_);
return v_res_2936_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___redArg___lam__0(lean_object* v_toPure_2937_, lean_object* v_f_2938_, lean_object* v_b_2939_, lean_object* v_decl_2940_){
_start:
{
if (lean_obj_tag(v_decl_2940_) == 0)
{
lean_object* v___x_2941_; 
lean_dec(v_f_2938_);
v___x_2941_ = lean_apply_2(v_toPure_2937_, lean_box(0), v_b_2939_);
return v___x_2941_;
}
else
{
lean_object* v_val_2942_; lean_object* v___x_2943_; 
lean_dec(v_toPure_2937_);
v_val_2942_ = lean_ctor_get(v_decl_2940_, 0);
lean_inc(v_val_2942_);
lean_dec_ref_known(v_decl_2940_, 1);
v___x_2943_ = lean_apply_2(v_f_2938_, v_b_2939_, v_val_2942_);
return v___x_2943_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___redArg(lean_object* v_inst_2944_, lean_object* v_lctx_2945_, lean_object* v_f_2946_, lean_object* v_init_2947_, lean_object* v_start_2948_){
_start:
{
lean_object* v_toApplicative_2949_; lean_object* v_decls_2950_; lean_object* v_toPure_2951_; lean_object* v___f_2952_; lean_object* v___x_2953_; 
v_toApplicative_2949_ = lean_ctor_get(v_inst_2944_, 0);
v_decls_2950_ = lean_ctor_get(v_lctx_2945_, 1);
lean_inc_ref(v_decls_2950_);
lean_dec_ref(v_lctx_2945_);
v_toPure_2951_ = lean_ctor_get(v_toApplicative_2949_, 1);
lean_inc(v_toPure_2951_);
v___f_2952_ = lean_alloc_closure((void*)(l_Lean_LocalContext_foldlM___redArg___lam__0), 4, 2);
lean_closure_set(v___f_2952_, 0, v_toPure_2951_);
lean_closure_set(v___f_2952_, 1, v_f_2946_);
v___x_2953_ = l_Lean_PersistentArray_foldlM___redArg(v_inst_2944_, v_decls_2950_, v___f_2952_, v_init_2947_, v_start_2948_);
return v___x_2953_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___redArg___boxed(lean_object* v_inst_2954_, lean_object* v_lctx_2955_, lean_object* v_f_2956_, lean_object* v_init_2957_, lean_object* v_start_2958_){
_start:
{
lean_object* v_res_2959_; 
v_res_2959_ = l_Lean_LocalContext_foldlM___redArg(v_inst_2954_, v_lctx_2955_, v_f_2956_, v_init_2957_, v_start_2958_);
lean_dec(v_start_2958_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM(lean_object* v_m_2960_, lean_object* v_00_u03b2_2961_, lean_object* v_inst_2962_, lean_object* v_lctx_2963_, lean_object* v_f_2964_, lean_object* v_init_2965_, lean_object* v_start_2966_){
_start:
{
lean_object* v___x_2967_; 
v___x_2967_ = l_Lean_LocalContext_foldlM___redArg(v_inst_2962_, v_lctx_2963_, v_f_2964_, v_init_2965_, v_start_2966_);
return v___x_2967_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___boxed(lean_object* v_m_2968_, lean_object* v_00_u03b2_2969_, lean_object* v_inst_2970_, lean_object* v_lctx_2971_, lean_object* v_f_2972_, lean_object* v_init_2973_, lean_object* v_start_2974_){
_start:
{
lean_object* v_res_2975_; 
v_res_2975_ = l_Lean_LocalContext_foldlM(v_m_2968_, v_00_u03b2_2969_, v_inst_2970_, v_lctx_2971_, v_f_2972_, v_init_2973_, v_start_2974_);
lean_dec(v_start_2974_);
return v_res_2975_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___redArg___lam__0(lean_object* v_toPure_2976_, lean_object* v_f_2977_, lean_object* v_decl_2978_, lean_object* v_b_2979_){
_start:
{
if (lean_obj_tag(v_decl_2978_) == 0)
{
lean_object* v___x_2980_; 
lean_dec(v_f_2977_);
v___x_2980_ = lean_apply_2(v_toPure_2976_, lean_box(0), v_b_2979_);
return v___x_2980_;
}
else
{
lean_object* v_val_2981_; lean_object* v___x_2982_; 
lean_dec(v_toPure_2976_);
v_val_2981_ = lean_ctor_get(v_decl_2978_, 0);
lean_inc(v_val_2981_);
lean_dec_ref_known(v_decl_2978_, 1);
v___x_2982_ = lean_apply_2(v_f_2977_, v_val_2981_, v_b_2979_);
return v___x_2982_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___redArg(lean_object* v_inst_2983_, lean_object* v_lctx_2984_, lean_object* v_f_2985_, lean_object* v_init_2986_){
_start:
{
lean_object* v_toApplicative_2987_; lean_object* v_decls_2988_; lean_object* v_toPure_2989_; lean_object* v___f_2990_; lean_object* v___x_2991_; 
v_toApplicative_2987_ = lean_ctor_get(v_inst_2983_, 0);
v_decls_2988_ = lean_ctor_get(v_lctx_2984_, 1);
lean_inc_ref(v_decls_2988_);
lean_dec_ref(v_lctx_2984_);
v_toPure_2989_ = lean_ctor_get(v_toApplicative_2987_, 1);
lean_inc(v_toPure_2989_);
v___f_2990_ = lean_alloc_closure((void*)(l_Lean_LocalContext_foldrM___redArg___lam__0), 4, 2);
lean_closure_set(v___f_2990_, 0, v_toPure_2989_);
lean_closure_set(v___f_2990_, 1, v_f_2985_);
v___x_2991_ = l_Lean_PersistentArray_foldrM___redArg(v_inst_2983_, v_decls_2988_, v___f_2990_, v_init_2986_);
return v___x_2991_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM(lean_object* v_m_2992_, lean_object* v_00_u03b2_2993_, lean_object* v_inst_2994_, lean_object* v_lctx_2995_, lean_object* v_f_2996_, lean_object* v_init_2997_){
_start:
{
lean_object* v___x_2998_; 
v___x_2998_ = l_Lean_LocalContext_foldrM___redArg(v_inst_2994_, v_lctx_2995_, v_f_2996_, v_init_2997_);
return v___x_2998_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___redArg___lam__0(lean_object* v_toPure_2999_, lean_object* v_f_3000_, lean_object* v_decl_3001_){
_start:
{
if (lean_obj_tag(v_decl_3001_) == 0)
{
lean_object* v___x_3002_; lean_object* v___x_3003_; 
lean_dec(v_f_3000_);
v___x_3002_ = lean_box(0);
v___x_3003_ = lean_apply_2(v_toPure_2999_, lean_box(0), v___x_3002_);
return v___x_3003_;
}
else
{
lean_object* v_val_3004_; lean_object* v___x_3005_; 
lean_dec(v_toPure_2999_);
v_val_3004_ = lean_ctor_get(v_decl_3001_, 0);
lean_inc(v_val_3004_);
lean_dec_ref_known(v_decl_3001_, 1);
v___x_3005_ = lean_apply_1(v_f_3000_, v_val_3004_);
return v___x_3005_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___redArg(lean_object* v_inst_3006_, lean_object* v_lctx_3007_, lean_object* v_f_3008_, lean_object* v_start_3009_){
_start:
{
lean_object* v_toApplicative_3010_; lean_object* v_decls_3011_; lean_object* v_toPure_3012_; lean_object* v___f_3013_; lean_object* v___x_3014_; 
v_toApplicative_3010_ = lean_ctor_get(v_inst_3006_, 0);
v_decls_3011_ = lean_ctor_get(v_lctx_3007_, 1);
lean_inc_ref(v_decls_3011_);
lean_dec_ref(v_lctx_3007_);
v_toPure_3012_ = lean_ctor_get(v_toApplicative_3010_, 1);
lean_inc(v_toPure_3012_);
v___f_3013_ = lean_alloc_closure((void*)(l_Lean_LocalContext_forM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3013_, 0, v_toPure_3012_);
lean_closure_set(v___f_3013_, 1, v_f_3008_);
v___x_3014_ = l_Lean_PersistentArray_forM___redArg(v_inst_3006_, v_decls_3011_, v___f_3013_, v_start_3009_);
return v___x_3014_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___redArg___boxed(lean_object* v_inst_3015_, lean_object* v_lctx_3016_, lean_object* v_f_3017_, lean_object* v_start_3018_){
_start:
{
lean_object* v_res_3019_; 
v_res_3019_ = l_Lean_LocalContext_forM___redArg(v_inst_3015_, v_lctx_3016_, v_f_3017_, v_start_3018_);
lean_dec(v_start_3018_);
return v_res_3019_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM(lean_object* v_m_3020_, lean_object* v_inst_3021_, lean_object* v_lctx_3022_, lean_object* v_f_3023_, lean_object* v_start_3024_){
_start:
{
lean_object* v___x_3025_; 
v___x_3025_ = l_Lean_LocalContext_forM___redArg(v_inst_3021_, v_lctx_3022_, v_f_3023_, v_start_3024_);
return v___x_3025_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_forM___boxed(lean_object* v_m_3026_, lean_object* v_inst_3027_, lean_object* v_lctx_3028_, lean_object* v_f_3029_, lean_object* v_start_3030_){
_start:
{
lean_object* v_res_3031_; 
v_res_3031_ = l_Lean_LocalContext_forM(v_m_3026_, v_inst_3027_, v_lctx_3028_, v_f_3029_, v_start_3030_);
lean_dec(v_start_3030_);
return v_res_3031_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclM_x3f___redArg___lam__0(lean_object* v_toPure_3032_, lean_object* v_f_3033_, lean_object* v_decl_3034_){
_start:
{
if (lean_obj_tag(v_decl_3034_) == 0)
{
lean_object* v___x_3035_; lean_object* v___x_3036_; 
lean_dec(v_f_3033_);
v___x_3035_ = lean_box(0);
v___x_3036_ = lean_apply_2(v_toPure_3032_, lean_box(0), v___x_3035_);
return v___x_3036_;
}
else
{
lean_object* v_val_3037_; lean_object* v___x_3038_; 
lean_dec(v_toPure_3032_);
v_val_3037_ = lean_ctor_get(v_decl_3034_, 0);
lean_inc(v_val_3037_);
lean_dec_ref_known(v_decl_3034_, 1);
v___x_3038_ = lean_apply_1(v_f_3033_, v_val_3037_);
return v___x_3038_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclM_x3f___redArg(lean_object* v_inst_3039_, lean_object* v_lctx_3040_, lean_object* v_f_3041_){
_start:
{
lean_object* v_toApplicative_3042_; lean_object* v_decls_3043_; lean_object* v_toPure_3044_; lean_object* v___f_3045_; lean_object* v___x_3046_; 
v_toApplicative_3042_ = lean_ctor_get(v_inst_3039_, 0);
v_decls_3043_ = lean_ctor_get(v_lctx_3040_, 1);
lean_inc_ref(v_decls_3043_);
lean_dec_ref(v_lctx_3040_);
v_toPure_3044_ = lean_ctor_get(v_toApplicative_3042_, 1);
lean_inc(v_toPure_3044_);
v___f_3045_ = lean_alloc_closure((void*)(l_Lean_LocalContext_findDeclM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3045_, 0, v_toPure_3044_);
lean_closure_set(v___f_3045_, 1, v_f_3041_);
v___x_3046_ = l_Lean_PersistentArray_findSomeM_x3f___redArg(v_inst_3039_, v_decls_3043_, v___f_3045_);
return v___x_3046_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclM_x3f(lean_object* v_m_3047_, lean_object* v_00_u03b2_3048_, lean_object* v_inst_3049_, lean_object* v_lctx_3050_, lean_object* v_f_3051_){
_start:
{
lean_object* v___x_3052_; 
v___x_3052_ = l_Lean_LocalContext_findDeclM_x3f___redArg(v_inst_3049_, v_lctx_3050_, v_f_3051_);
return v___x_3052_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRevM_x3f___redArg(lean_object* v_inst_3053_, lean_object* v_lctx_3054_, lean_object* v_f_3055_){
_start:
{
lean_object* v_toApplicative_3056_; lean_object* v_decls_3057_; lean_object* v_toPure_3058_; lean_object* v___f_3059_; lean_object* v___x_3060_; 
v_toApplicative_3056_ = lean_ctor_get(v_inst_3053_, 0);
v_decls_3057_ = lean_ctor_get(v_lctx_3054_, 1);
lean_inc_ref(v_decls_3057_);
lean_dec_ref(v_lctx_3054_);
v_toPure_3058_ = lean_ctor_get(v_toApplicative_3056_, 1);
lean_inc(v_toPure_3058_);
v___f_3059_ = lean_alloc_closure((void*)(l_Lean_LocalContext_findDeclM_x3f___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3059_, 0, v_toPure_3058_);
lean_closure_set(v___f_3059_, 1, v_f_3055_);
v___x_3060_ = l_Lean_PersistentArray_findSomeRevM_x3f___redArg(v_inst_3053_, v_decls_3057_, v___f_3059_);
return v___x_3060_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRevM_x3f(lean_object* v_m_3061_, lean_object* v_00_u03b2_3062_, lean_object* v_inst_3063_, lean_object* v_lctx_3064_, lean_object* v_f_3065_){
_start:
{
lean_object* v___x_3066_; 
v___x_3066_ = l_Lean_LocalContext_findDeclRevM_x3f___redArg(v_inst_3063_, v_lctx_3064_, v_f_3065_);
return v___x_3066_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__0(lean_object* v_toPure_3067_, lean_object* v_f_3068_, lean_object* v_d_x3f_3069_, lean_object* v_b_3070_){
_start:
{
if (lean_obj_tag(v_d_x3f_3069_) == 0)
{
lean_object* v___x_3071_; lean_object* v___x_3072_; 
lean_dec(v_f_3068_);
v___x_3071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3071_, 0, v_b_3070_);
v___x_3072_ = lean_apply_2(v_toPure_3067_, lean_box(0), v___x_3071_);
return v___x_3072_;
}
else
{
lean_object* v_val_3073_; lean_object* v___x_3074_; 
lean_dec(v_toPure_3067_);
v_val_3073_ = lean_ctor_get(v_d_x3f_3069_, 0);
lean_inc(v_val_3073_);
lean_dec_ref_known(v_d_x3f_3069_, 1);
v___x_3074_ = lean_apply_2(v_f_3068_, v_val_3073_, v_b_3070_);
return v___x_3074_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__1(lean_object* v_toPure_3075_, lean_object* v_inst_3076_, lean_object* v_00_u03b2_3077_, lean_object* v_lctx_3078_, lean_object* v_init_3079_, lean_object* v_f_3080_){
_start:
{
lean_object* v_decls_3081_; lean_object* v___f_3082_; lean_object* v___x_3083_; 
v_decls_3081_ = lean_ctor_get(v_lctx_3078_, 1);
v___f_3082_ = lean_alloc_closure((void*)(l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__0), 4, 2);
lean_closure_set(v___f_3082_, 0, v_toPure_3075_);
lean_closure_set(v___f_3082_, 1, v_f_3080_);
v___x_3083_ = l_Lean_PersistentArray_forIn___redArg(v_inst_3076_, v_decls_3081_, v_init_3079_, v___f_3082_);
return v___x_3083_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__1___boxed(lean_object* v_toPure_3084_, lean_object* v_inst_3085_, lean_object* v_00_u03b2_3086_, lean_object* v_lctx_3087_, lean_object* v_init_3088_, lean_object* v_f_3089_){
_start:
{
lean_object* v_res_3090_; 
v_res_3090_ = l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__1(v_toPure_3084_, v_inst_3085_, v_00_u03b2_3086_, v_lctx_3087_, v_init_3088_, v_f_3089_);
lean_dec_ref(v_lctx_3087_);
return v_res_3090_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg(lean_object* v_inst_3091_){
_start:
{
lean_object* v_toApplicative_3092_; lean_object* v_toPure_3093_; lean_object* v___f_3094_; 
v_toApplicative_3092_ = lean_ctor_get(v_inst_3091_, 0);
v_toPure_3093_ = lean_ctor_get(v_toApplicative_3092_, 1);
lean_inc(v_toPure_3093_);
v___f_3094_ = lean_alloc_closure((void*)(l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg___lam__1___boxed), 6, 2);
lean_closure_set(v___f_3094_, 0, v_toPure_3093_);
lean_closure_set(v___f_3094_, 1, v_inst_3091_);
return v___f_3094_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_instForInLocalDeclOfMonad(lean_object* v_m_3095_, lean_object* v_inst_3096_){
_start:
{
lean_object* v___x_3097_; 
v___x_3097_ = l_Lean_LocalContext_instForInLocalDeclOfMonad___redArg(v_inst_3096_);
return v___x_3097_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___redArg___lam__0(lean_object* v_f_3098_, lean_object* v_x1_3099_, lean_object* v_x2_3100_){
_start:
{
lean_object* v___x_3101_; 
v___x_3101_ = lean_apply_2(v_f_3098_, v_x1_3099_, v_x2_3100_);
return v___x_3101_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___redArg(lean_object* v_lctx_3121_, lean_object* v_f_3122_, lean_object* v_init_3123_, lean_object* v_start_3124_){
_start:
{
lean_object* v___f_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; 
v___f_3125_ = lean_alloc_closure((void*)(l_Lean_LocalContext_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3125_, 0, v_f_3122_);
v___x_3126_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3127_ = l_Lean_LocalContext_foldlM___redArg(v___x_3126_, v_lctx_3121_, v___f_3125_, v_init_3123_, v_start_3124_);
return v___x_3127_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___redArg___boxed(lean_object* v_lctx_3128_, lean_object* v_f_3129_, lean_object* v_init_3130_, lean_object* v_start_3131_){
_start:
{
lean_object* v_res_3132_; 
v_res_3132_ = l_Lean_LocalContext_foldl___redArg(v_lctx_3128_, v_f_3129_, v_init_3130_, v_start_3131_);
lean_dec(v_start_3131_);
return v_res_3132_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl(lean_object* v_00_u03b2_3133_, lean_object* v_lctx_3134_, lean_object* v_f_3135_, lean_object* v_init_3136_, lean_object* v_start_3137_){
_start:
{
lean_object* v___f_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; 
v___f_3138_ = lean_alloc_closure((void*)(l_Lean_LocalContext_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3138_, 0, v_f_3135_);
v___x_3139_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3140_ = l_Lean_LocalContext_foldlM___redArg(v___x_3139_, v_lctx_3134_, v___f_3138_, v_init_3136_, v_start_3137_);
return v___x_3140_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldl___boxed(lean_object* v_00_u03b2_3141_, lean_object* v_lctx_3142_, lean_object* v_f_3143_, lean_object* v_init_3144_, lean_object* v_start_3145_){
_start:
{
lean_object* v_res_3146_; 
v_res_3146_ = l_Lean_LocalContext_foldl(v_00_u03b2_3141_, v_lctx_3142_, v_f_3143_, v_init_3144_, v_start_3145_);
lean_dec(v_start_3145_);
return v_res_3146_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldr___redArg___lam__0(lean_object* v_f_3147_, lean_object* v_x1_3148_, lean_object* v_x2_3149_){
_start:
{
lean_object* v___x_3150_; 
v___x_3150_ = lean_apply_2(v_f_3147_, v_x1_3148_, v_x2_3149_);
return v___x_3150_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldr___redArg(lean_object* v_lctx_3151_, lean_object* v_f_3152_, lean_object* v_init_3153_){
_start:
{
lean_object* v___f_3154_; lean_object* v___x_3155_; lean_object* v___x_3156_; 
v___f_3154_ = lean_alloc_closure((void*)(l_Lean_LocalContext_foldr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3154_, 0, v_f_3152_);
v___x_3155_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3156_ = l_Lean_LocalContext_foldrM___redArg(v___x_3155_, v_lctx_3151_, v___f_3154_, v_init_3153_);
return v___x_3156_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldr(lean_object* v_00_u03b2_3157_, lean_object* v_lctx_3158_, lean_object* v_f_3159_, lean_object* v_init_3160_){
_start:
{
lean_object* v___f_3161_; lean_object* v___x_3162_; lean_object* v___x_3163_; 
v___f_3161_ = lean_alloc_closure((void*)(l_Lean_LocalContext_foldr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3161_, 0, v_f_3159_);
v___x_3162_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3163_ = l_Lean_LocalContext_foldrM___redArg(v___x_3162_, v_lctx_3158_, v___f_3161_, v_init_3160_);
return v___x_3163_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(lean_object* v_as_3164_, size_t v_i_3165_, size_t v_stop_3166_, lean_object* v_b_3167_){
_start:
{
uint8_t v___x_3168_; 
v___x_3168_ = lean_usize_dec_eq(v_i_3165_, v_stop_3166_);
if (v___x_3168_ == 0)
{
lean_object* v___y_3170_; lean_object* v___x_3174_; 
v___x_3174_ = lean_array_uget_borrowed(v_as_3164_, v_i_3165_);
if (lean_obj_tag(v___x_3174_) == 0)
{
v___y_3170_ = v_b_3167_;
goto v___jp_3169_;
}
else
{
lean_object* v___x_3175_; lean_object* v___x_3176_; 
v___x_3175_ = lean_unsigned_to_nat(1u);
v___x_3176_ = lean_nat_add(v_b_3167_, v___x_3175_);
lean_dec(v_b_3167_);
v___y_3170_ = v___x_3176_;
goto v___jp_3169_;
}
v___jp_3169_:
{
size_t v___x_3171_; size_t v___x_3172_; 
v___x_3171_ = ((size_t)1ULL);
v___x_3172_ = lean_usize_add(v_i_3165_, v___x_3171_);
v_i_3165_ = v___x_3172_;
v_b_3167_ = v___y_3170_;
goto _start;
}
}
else
{
return v_b_3167_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2___boxed(lean_object* v_as_3177_, lean_object* v_i_3178_, lean_object* v_stop_3179_, lean_object* v_b_3180_){
_start:
{
size_t v_i_boxed_3181_; size_t v_stop_boxed_3182_; lean_object* v_res_3183_; 
v_i_boxed_3181_ = lean_unbox_usize(v_i_3178_);
lean_dec(v_i_3178_);
v_stop_boxed_3182_ = lean_unbox_usize(v_stop_3179_);
lean_dec(v_stop_3179_);
v_res_3183_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(v_as_3177_, v_i_boxed_3181_, v_stop_boxed_3182_, v_b_3180_);
lean_dec_ref(v_as_3177_);
return v_res_3183_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__3(lean_object* v_x_3184_, lean_object* v_x_3185_){
_start:
{
if (lean_obj_tag(v_x_3184_) == 0)
{
lean_object* v_cs_3186_; lean_object* v___x_3187_; lean_object* v___x_3188_; uint8_t v___x_3189_; 
v_cs_3186_ = lean_ctor_get(v_x_3184_, 0);
v___x_3187_ = lean_unsigned_to_nat(0u);
v___x_3188_ = lean_array_get_size(v_cs_3186_);
v___x_3189_ = lean_nat_dec_lt(v___x_3187_, v___x_3188_);
if (v___x_3189_ == 0)
{
return v_x_3185_;
}
else
{
size_t v___x_3190_; size_t v___x_3191_; lean_object* v___x_3192_; 
v___x_3190_ = ((size_t)0ULL);
v___x_3191_ = lean_usize_of_nat(v___x_3188_);
v___x_3192_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2(v_cs_3186_, v___x_3190_, v___x_3191_, v_x_3185_);
return v___x_3192_;
}
}
else
{
lean_object* v_vs_3193_; lean_object* v___x_3194_; lean_object* v___x_3195_; uint8_t v___x_3196_; 
v_vs_3193_ = lean_ctor_get(v_x_3184_, 0);
v___x_3194_ = lean_unsigned_to_nat(0u);
v___x_3195_ = lean_array_get_size(v_vs_3193_);
v___x_3196_ = lean_nat_dec_lt(v___x_3194_, v___x_3195_);
if (v___x_3196_ == 0)
{
return v_x_3185_;
}
else
{
size_t v___x_3197_; size_t v___x_3198_; lean_object* v___x_3199_; 
v___x_3197_ = ((size_t)0ULL);
v___x_3198_ = lean_usize_of_nat(v___x_3195_);
v___x_3199_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(v_vs_3193_, v___x_3197_, v___x_3198_, v_x_3185_);
return v___x_3199_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2(lean_object* v_as_3200_, size_t v_i_3201_, size_t v_stop_3202_, lean_object* v_b_3203_){
_start:
{
uint8_t v___x_3204_; 
v___x_3204_ = lean_usize_dec_eq(v_i_3201_, v_stop_3202_);
if (v___x_3204_ == 0)
{
lean_object* v___x_3205_; lean_object* v___x_3206_; size_t v___x_3207_; size_t v___x_3208_; 
v___x_3205_ = lean_array_uget_borrowed(v_as_3200_, v_i_3201_);
v___x_3206_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__3(v___x_3205_, v_b_3203_);
v___x_3207_ = ((size_t)1ULL);
v___x_3208_ = lean_usize_add(v_i_3201_, v___x_3207_);
v_i_3201_ = v___x_3208_;
v_b_3203_ = v___x_3206_;
goto _start;
}
else
{
return v_b_3203_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_as_3210_, lean_object* v_i_3211_, lean_object* v_stop_3212_, lean_object* v_b_3213_){
_start:
{
size_t v_i_boxed_3214_; size_t v_stop_boxed_3215_; lean_object* v_res_3216_; 
v_i_boxed_3214_ = lean_unbox_usize(v_i_3211_);
lean_dec(v_i_3211_);
v_stop_boxed_3215_ = lean_unbox_usize(v_stop_3212_);
lean_dec(v_stop_3212_);
v_res_3216_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2(v_as_3210_, v_i_boxed_3214_, v_stop_boxed_3215_, v_b_3213_);
lean_dec_ref(v_as_3210_);
return v_res_3216_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__3___boxed(lean_object* v_x_3217_, lean_object* v_x_3218_){
_start:
{
lean_object* v_res_3219_; 
v_res_3219_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__3(v_x_3217_, v_x_3218_);
lean_dec_ref(v_x_3217_);
return v_res_3219_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1(lean_object* v_x_3220_, size_t v_x_3221_, size_t v_x_3222_, lean_object* v_x_3223_){
_start:
{
if (lean_obj_tag(v_x_3220_) == 0)
{
lean_object* v_cs_3224_; size_t v___x_3225_; lean_object* v_j_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; uint8_t v___x_3230_; 
v_cs_3224_ = lean_ctor_get(v_x_3220_, 0);
v___x_3225_ = lean_usize_shift_right(v_x_3221_, v_x_3222_);
v_j_3226_ = lean_usize_to_nat(v___x_3225_);
v___x_3227_ = lean_unsigned_to_nat(1u);
v___x_3228_ = lean_nat_add(v_j_3226_, v___x_3227_);
v___x_3229_ = lean_array_get_size(v_cs_3224_);
v___x_3230_ = lean_nat_dec_lt(v___x_3228_, v___x_3229_);
lean_dec(v___x_3228_);
if (v___x_3230_ == 0)
{
lean_object* v___x_3231_; lean_object* v___x_3232_; size_t v___x_3233_; size_t v___x_3234_; size_t v___x_3235_; size_t v___x_3236_; size_t v___x_3237_; size_t v___x_3238_; lean_object* v___x_3239_; 
v___x_3231_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_getFVarIds_spec__0_spec__0___closed__0);
v___x_3232_ = lean_array_get_borrowed(v___x_3231_, v_cs_3224_, v_j_3226_);
lean_dec(v_j_3226_);
v___x_3233_ = ((size_t)1ULL);
v___x_3234_ = lean_usize_shift_left(v___x_3233_, v_x_3222_);
v___x_3235_ = lean_usize_sub(v___x_3234_, v___x_3233_);
v___x_3236_ = lean_usize_land(v_x_3221_, v___x_3235_);
v___x_3237_ = ((size_t)5ULL);
v___x_3238_ = lean_usize_sub(v_x_3222_, v___x_3237_);
v___x_3239_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1(v___x_3232_, v___x_3236_, v___x_3238_, v_x_3223_);
if (v___x_3230_ == 0)
{
return v___x_3239_;
}
else
{
size_t v___x_3240_; size_t v___x_3241_; lean_object* v___x_3242_; 
v___x_3240_ = lean_usize_add(v___x_3225_, v___x_3233_);
v___x_3241_ = lean_usize_of_nat(v___x_3229_);
v___x_3242_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2(v_cs_3224_, v___x_3240_, v___x_3241_, v___x_3239_);
return v___x_3242_;
}
}
else
{
lean_object* v___x_3243_; size_t v___x_3244_; size_t v___x_3245_; size_t v___x_3246_; size_t v___x_3247_; size_t v___x_3248_; size_t v___x_3249_; lean_object* v___x_3250_; size_t v___x_3251_; size_t v___x_3252_; lean_object* v___x_3253_; 
lean_dec(v_j_3226_);
v___x_3243_ = lean_array_uget_borrowed(v_cs_3224_, v___x_3225_);
v___x_3244_ = ((size_t)1ULL);
v___x_3245_ = lean_usize_shift_left(v___x_3244_, v_x_3222_);
v___x_3246_ = lean_usize_sub(v___x_3245_, v___x_3244_);
v___x_3247_ = lean_usize_land(v_x_3221_, v___x_3246_);
v___x_3248_ = ((size_t)5ULL);
v___x_3249_ = lean_usize_sub(v_x_3222_, v___x_3248_);
v___x_3250_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1(v___x_3243_, v___x_3247_, v___x_3249_, v_x_3223_);
v___x_3251_ = lean_usize_add(v___x_3225_, v___x_3244_);
v___x_3252_ = lean_usize_of_nat(v___x_3229_);
v___x_3253_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1_spec__2(v_cs_3224_, v___x_3251_, v___x_3252_, v___x_3250_);
return v___x_3253_;
}
}
else
{
lean_object* v_vs_3254_; lean_object* v___x_3255_; lean_object* v___x_3256_; uint8_t v___x_3257_; 
v_vs_3254_ = lean_ctor_get(v_x_3220_, 0);
v___x_3255_ = lean_usize_to_nat(v_x_3221_);
v___x_3256_ = lean_array_get_size(v_vs_3254_);
v___x_3257_ = lean_nat_dec_lt(v___x_3255_, v___x_3256_);
lean_dec(v___x_3255_);
if (v___x_3257_ == 0)
{
return v_x_3223_;
}
else
{
size_t v___x_3258_; lean_object* v___x_3259_; 
v___x_3258_ = lean_usize_of_nat(v___x_3256_);
v___x_3259_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(v_vs_3254_, v_x_3221_, v___x_3258_, v_x_3223_);
return v___x_3259_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1___boxed(lean_object* v_x_3260_, lean_object* v_x_3261_, lean_object* v_x_3262_, lean_object* v_x_3263_){
_start:
{
size_t v_x_1205__boxed_3264_; size_t v_x_1206__boxed_3265_; lean_object* v_res_3266_; 
v_x_1205__boxed_3264_ = lean_unbox_usize(v_x_3261_);
lean_dec(v_x_3261_);
v_x_1206__boxed_3265_ = lean_unbox_usize(v_x_3262_);
lean_dec(v_x_3262_);
v_res_3266_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1(v_x_3260_, v_x_1205__boxed_3264_, v_x_1206__boxed_3265_, v_x_3263_);
lean_dec_ref(v_x_3260_);
return v_res_3266_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0(lean_object* v_t_3267_, lean_object* v_init_3268_, lean_object* v_start_3269_){
_start:
{
lean_object* v___x_3270_; uint8_t v___x_3271_; 
v___x_3270_ = lean_unsigned_to_nat(0u);
v___x_3271_ = lean_nat_dec_eq(v_start_3269_, v___x_3270_);
if (v___x_3271_ == 0)
{
lean_object* v_root_3272_; lean_object* v_tail_3273_; size_t v_shift_3274_; lean_object* v_tailOff_3275_; uint8_t v___x_3276_; 
v_root_3272_ = lean_ctor_get(v_t_3267_, 0);
v_tail_3273_ = lean_ctor_get(v_t_3267_, 1);
v_shift_3274_ = lean_ctor_get_usize(v_t_3267_, 4);
v_tailOff_3275_ = lean_ctor_get(v_t_3267_, 3);
v___x_3276_ = lean_nat_dec_le(v_tailOff_3275_, v_start_3269_);
if (v___x_3276_ == 0)
{
size_t v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; uint8_t v___x_3280_; 
v___x_3277_ = lean_usize_of_nat(v_start_3269_);
v___x_3278_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlFromMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__1(v_root_3272_, v___x_3277_, v_shift_3274_, v_init_3268_);
v___x_3279_ = lean_array_get_size(v_tail_3273_);
v___x_3280_ = lean_nat_dec_lt(v___x_3270_, v___x_3279_);
if (v___x_3280_ == 0)
{
return v___x_3278_;
}
else
{
size_t v___x_3281_; size_t v___x_3282_; lean_object* v___x_3283_; 
v___x_3281_ = ((size_t)0ULL);
v___x_3282_ = lean_usize_of_nat(v___x_3279_);
v___x_3283_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(v_tail_3273_, v___x_3281_, v___x_3282_, v___x_3278_);
return v___x_3283_;
}
}
else
{
lean_object* v___x_3284_; lean_object* v___x_3285_; uint8_t v___x_3286_; 
v___x_3284_ = lean_nat_sub(v_start_3269_, v_tailOff_3275_);
v___x_3285_ = lean_array_get_size(v_tail_3273_);
v___x_3286_ = lean_nat_dec_lt(v___x_3284_, v___x_3285_);
if (v___x_3286_ == 0)
{
lean_dec(v___x_3284_);
return v_init_3268_;
}
else
{
size_t v___x_3287_; size_t v___x_3288_; lean_object* v___x_3289_; 
v___x_3287_ = lean_usize_of_nat(v___x_3284_);
lean_dec(v___x_3284_);
v___x_3288_ = lean_usize_of_nat(v___x_3285_);
v___x_3289_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(v_tail_3273_, v___x_3287_, v___x_3288_, v_init_3268_);
return v___x_3289_;
}
}
}
else
{
lean_object* v_root_3290_; lean_object* v_tail_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; uint8_t v___x_3294_; 
v_root_3290_ = lean_ctor_get(v_t_3267_, 0);
v_tail_3291_ = lean_ctor_get(v_t_3267_, 1);
v___x_3292_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldlMAux___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__3(v_root_3290_, v_init_3268_);
v___x_3293_ = lean_array_get_size(v_tail_3291_);
v___x_3294_ = lean_nat_dec_lt(v___x_3270_, v___x_3293_);
if (v___x_3294_ == 0)
{
return v___x_3292_;
}
else
{
size_t v___x_3295_; size_t v___x_3296_; lean_object* v___x_3297_; 
v___x_3295_ = ((size_t)0ULL);
v___x_3296_ = lean_usize_of_nat(v___x_3293_);
v___x_3297_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0_spec__2(v_tail_3291_, v___x_3295_, v___x_3296_, v___x_3292_);
return v___x_3297_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0___boxed(lean_object* v_t_3298_, lean_object* v_init_3299_, lean_object* v_start_3300_){
_start:
{
lean_object* v_res_3301_; 
v_res_3301_ = l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0(v_t_3298_, v_init_3299_, v_start_3300_);
lean_dec(v_start_3300_);
lean_dec_ref(v_t_3298_);
return v_res_3301_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0(lean_object* v_lctx_3302_, lean_object* v_init_3303_, lean_object* v_start_3304_){
_start:
{
lean_object* v_decls_3305_; lean_object* v___x_3306_; 
v_decls_3305_ = lean_ctor_get(v_lctx_3302_, 1);
v___x_3306_ = l_Lean_PersistentArray_foldlM___at___00Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0_spec__0(v_decls_3305_, v_init_3303_, v_start_3304_);
return v___x_3306_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0___boxed(lean_object* v_lctx_3307_, lean_object* v_init_3308_, lean_object* v_start_3309_){
_start:
{
lean_object* v_res_3310_; 
v_res_3310_ = l_Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0(v_lctx_3307_, v_init_3308_, v_start_3309_);
lean_dec(v_start_3309_);
lean_dec_ref(v_lctx_3307_);
return v_res_3310_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_size(lean_object* v_lctx_3311_){
_start:
{
lean_object* v___x_3312_; lean_object* v___x_3313_; 
v___x_3312_ = lean_unsigned_to_nat(0u);
v___x_3313_ = l_Lean_LocalContext_foldlM___at___00Lean_LocalContext_size_spec__0(v_lctx_3311_, v___x_3312_, v___x_3312_);
return v___x_3313_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_size___boxed(lean_object* v_lctx_3314_){
_start:
{
lean_object* v_res_3315_; 
v_res_3315_ = l_Lean_LocalContext_size(v_lctx_3314_);
lean_dec_ref(v_lctx_3314_);
return v_res_3315_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDecl_x3f___redArg___lam__0(lean_object* v_f_3316_, lean_object* v_x_3317_){
_start:
{
lean_object* v___x_3318_; 
v___x_3318_ = lean_apply_1(v_f_3316_, v_x_3317_);
return v___x_3318_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDecl_x3f___redArg(lean_object* v_lctx_3319_, lean_object* v_f_3320_){
_start:
{
lean_object* v___f_3321_; lean_object* v___x_3322_; lean_object* v___x_3323_; 
v___f_3321_ = lean_alloc_closure((void*)(l_Lean_LocalContext_findDecl_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3321_, 0, v_f_3320_);
v___x_3322_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3323_ = l_Lean_LocalContext_findDeclM_x3f___redArg(v___x_3322_, v_lctx_3319_, v___f_3321_);
return v___x_3323_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDecl_x3f(lean_object* v_00_u03b2_3324_, lean_object* v_lctx_3325_, lean_object* v_f_3326_){
_start:
{
lean_object* v___f_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; 
v___f_3327_ = lean_alloc_closure((void*)(l_Lean_LocalContext_findDecl_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3327_, 0, v_f_3326_);
v___x_3328_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3329_ = l_Lean_LocalContext_findDeclM_x3f___redArg(v___x_3328_, v_lctx_3325_, v___f_3327_);
return v___x_3329_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRev_x3f___redArg(lean_object* v_lctx_3330_, lean_object* v_f_3331_){
_start:
{
lean_object* v___f_3332_; lean_object* v___x_3333_; lean_object* v___x_3334_; 
v___f_3332_ = lean_alloc_closure((void*)(l_Lean_LocalContext_findDecl_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3332_, 0, v_f_3331_);
v___x_3333_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3334_ = l_Lean_LocalContext_findDeclRevM_x3f___redArg(v___x_3333_, v_lctx_3330_, v___f_3332_);
return v___x_3334_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findDeclRev_x3f(lean_object* v_00_u03b2_3335_, lean_object* v_lctx_3336_, lean_object* v_f_3337_){
_start:
{
lean_object* v___f_3338_; lean_object* v___x_3339_; lean_object* v___x_3340_; 
v___f_3338_ = lean_alloc_closure((void*)(l_Lean_LocalContext_findDecl_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3338_, 0, v_f_3337_);
v___x_3339_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v___x_3340_ = l_Lean_LocalContext_findDeclRevM_x3f___redArg(v___x_3339_, v_lctx_3336_, v___f_3338_);
return v___x_3340_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_LocalContext_isSubPrefixOfAux_spec__0(lean_object* v_val_3341_, lean_object* v_as_3342_, size_t v_i_3343_, size_t v_stop_3344_){
_start:
{
uint8_t v___x_3345_; 
v___x_3345_ = lean_usize_dec_eq(v_i_3343_, v_stop_3344_);
if (v___x_3345_ == 0)
{
uint8_t v___x_3346_; uint8_t v___y_3348_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v_fvarId_3354_; uint8_t v___x_3355_; 
v___x_3346_ = 1;
v___x_3352_ = lean_array_uget_borrowed(v_as_3342_, v_i_3343_);
v___x_3353_ = l_Lean_Expr_fvarId_x21(v___x_3352_);
v_fvarId_3354_ = lean_ctor_get(v_val_3341_, 1);
v___x_3355_ = l_Lean_instBEqFVarId_beq(v___x_3353_, v_fvarId_3354_);
lean_dec(v___x_3353_);
v___y_3348_ = v___x_3355_;
goto v___jp_3347_;
v___jp_3347_:
{
if (v___y_3348_ == 0)
{
size_t v___x_3349_; size_t v___x_3350_; 
v___x_3349_ = ((size_t)1ULL);
v___x_3350_ = lean_usize_add(v_i_3343_, v___x_3349_);
v_i_3343_ = v___x_3350_;
goto _start;
}
else
{
return v___x_3346_;
}
}
}
else
{
uint8_t v___x_3356_; 
v___x_3356_ = 0;
return v___x_3356_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_LocalContext_isSubPrefixOfAux_spec__0___boxed(lean_object* v_val_3357_, lean_object* v_as_3358_, lean_object* v_i_3359_, lean_object* v_stop_3360_){
_start:
{
size_t v_i_boxed_3361_; size_t v_stop_boxed_3362_; uint8_t v_res_3363_; lean_object* v_r_3364_; 
v_i_boxed_3361_ = lean_unbox_usize(v_i_3359_);
lean_dec(v_i_3359_);
v_stop_boxed_3362_ = lean_unbox_usize(v_stop_3360_);
lean_dec(v_stop_3360_);
v_res_3363_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_LocalContext_isSubPrefixOfAux_spec__0(v_val_3357_, v_as_3358_, v_i_boxed_3361_, v_stop_boxed_3362_);
lean_dec_ref(v_as_3358_);
lean_dec_ref(v_val_3357_);
v_r_3364_ = lean_box(v_res_3363_);
return v_r_3364_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_isSubPrefixOfAux(lean_object* v_a_u2081_3365_, lean_object* v_a_u2082_3366_, lean_object* v_exceptFVars_3367_, lean_object* v_i_3368_, lean_object* v_j_3369_){
_start:
{
lean_object* v_size_3370_; uint8_t v___x_3371_; 
v_size_3370_ = lean_ctor_get(v_a_u2081_3365_, 2);
v___x_3371_ = lean_nat_dec_lt(v_i_3368_, v_size_3370_);
if (v___x_3371_ == 0)
{
uint8_t v___x_3372_; 
lean_dec(v_j_3369_);
lean_dec(v_i_3368_);
v___x_3372_ = 1;
return v___x_3372_;
}
else
{
lean_object* v___x_3373_; lean_object* v___x_3374_; 
v___x_3373_ = lean_box(0);
v___x_3374_ = l_Lean_PersistentArray_get_x21___redArg(v___x_3373_, v_a_u2081_3365_, v_i_3368_);
if (lean_obj_tag(v___x_3374_) == 0)
{
lean_object* v___x_3375_; lean_object* v___x_3376_; 
v___x_3375_ = lean_unsigned_to_nat(1u);
v___x_3376_ = lean_nat_add(v_i_3368_, v___x_3375_);
lean_dec(v_i_3368_);
v_i_3368_ = v___x_3376_;
goto _start;
}
else
{
lean_object* v_val_3378_; lean_object* v___y_3380_; lean_object* v___y_3381_; lean_object* v___y_3391_; lean_object* v___y_3392_; lean_object* v___x_3403_; lean_object* v___x_3404_; uint8_t v___x_3405_; 
v_val_3378_ = lean_ctor_get(v___x_3374_, 0);
lean_inc(v_val_3378_);
lean_dec_ref_known(v___x_3374_, 1);
v___x_3403_ = lean_unsigned_to_nat(0u);
v___x_3404_ = lean_array_get_size(v_exceptFVars_3367_);
v___x_3405_ = lean_nat_dec_lt(v___x_3403_, v___x_3404_);
if (v___x_3405_ == 0)
{
if (v___x_3405_ == 0)
{
goto v___jp_3394_;
}
else
{
if (v___x_3405_ == 0)
{
goto v___jp_3394_;
}
else
{
size_t v___x_3406_; size_t v___x_3407_; uint8_t v___x_3408_; 
v___x_3406_ = ((size_t)0ULL);
v___x_3407_ = lean_usize_of_nat(v___x_3404_);
v___x_3408_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_LocalContext_isSubPrefixOfAux_spec__0(v_val_3378_, v_exceptFVars_3367_, v___x_3406_, v___x_3407_);
if (v___x_3408_ == 0)
{
goto v___jp_3394_;
}
else
{
lean_object* v___x_3409_; lean_object* v___x_3410_; 
lean_dec(v_val_3378_);
v___x_3409_ = lean_unsigned_to_nat(1u);
v___x_3410_ = lean_nat_add(v_i_3368_, v___x_3409_);
lean_dec(v_i_3368_);
v_i_3368_ = v___x_3410_;
goto _start;
}
}
}
}
else
{
size_t v___x_3412_; size_t v___x_3413_; uint8_t v___x_3414_; 
v___x_3412_ = ((size_t)0ULL);
v___x_3413_ = lean_usize_of_nat(v___x_3404_);
v___x_3414_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_LocalContext_isSubPrefixOfAux_spec__0(v_val_3378_, v_exceptFVars_3367_, v___x_3412_, v___x_3413_);
if (v___x_3414_ == 0)
{
goto v___jp_3394_;
}
else
{
lean_object* v___x_3415_; lean_object* v___x_3416_; 
lean_dec(v_val_3378_);
v___x_3415_ = lean_unsigned_to_nat(1u);
v___x_3416_ = lean_nat_add(v_i_3368_, v___x_3415_);
lean_dec(v_i_3368_);
v_i_3368_ = v___x_3416_;
goto _start;
}
}
v___jp_3379_:
{
uint8_t v___x_3382_; 
v___x_3382_ = l_Lean_instBEqFVarId_beq(v___y_3380_, v___y_3381_);
lean_dec(v___y_3381_);
lean_dec(v___y_3380_);
if (v___x_3382_ == 0)
{
lean_object* v___x_3383_; lean_object* v___x_3384_; 
v___x_3383_ = lean_unsigned_to_nat(1u);
v___x_3384_ = lean_nat_add(v_j_3369_, v___x_3383_);
lean_dec(v_j_3369_);
v_j_3369_ = v___x_3384_;
goto _start;
}
else
{
lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; 
v___x_3386_ = lean_unsigned_to_nat(1u);
v___x_3387_ = lean_nat_add(v_i_3368_, v___x_3386_);
lean_dec(v_i_3368_);
v___x_3388_ = lean_nat_add(v_j_3369_, v___x_3386_);
lean_dec(v_j_3369_);
v_i_3368_ = v___x_3387_;
v_j_3369_ = v___x_3388_;
goto _start;
}
}
v___jp_3390_:
{
lean_object* v_fvarId_3393_; 
v_fvarId_3393_ = lean_ctor_get(v___y_3391_, 1);
lean_inc(v_fvarId_3393_);
lean_dec_ref(v___y_3391_);
v___y_3380_ = v___y_3392_;
v___y_3381_ = v_fvarId_3393_;
goto v___jp_3379_;
}
v___jp_3394_:
{
lean_object* v_size_3395_; uint8_t v___x_3396_; 
v_size_3395_ = lean_ctor_get(v_a_u2082_3366_, 2);
v___x_3396_ = lean_nat_dec_lt(v_j_3369_, v_size_3395_);
if (v___x_3396_ == 0)
{
lean_dec(v_val_3378_);
lean_dec(v_j_3369_);
lean_dec(v_i_3368_);
return v___x_3396_;
}
else
{
lean_object* v___x_3397_; 
v___x_3397_ = l_Lean_PersistentArray_get_x21___redArg(v___x_3373_, v_a_u2082_3366_, v_j_3369_);
if (lean_obj_tag(v___x_3397_) == 0)
{
lean_object* v___x_3398_; lean_object* v___x_3399_; 
lean_dec(v_val_3378_);
v___x_3398_ = lean_unsigned_to_nat(1u);
v___x_3399_ = lean_nat_add(v_j_3369_, v___x_3398_);
lean_dec(v_j_3369_);
v_j_3369_ = v___x_3399_;
goto _start;
}
else
{
lean_object* v_val_3401_; lean_object* v_fvarId_3402_; 
v_val_3401_ = lean_ctor_get(v___x_3397_, 0);
lean_inc(v_val_3401_);
lean_dec_ref_known(v___x_3397_, 1);
v_fvarId_3402_ = lean_ctor_get(v_val_3378_, 1);
lean_inc(v_fvarId_3402_);
lean_dec(v_val_3378_);
v___y_3391_ = v_val_3401_;
v___y_3392_ = v_fvarId_3402_;
goto v___jp_3390_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_isSubPrefixOfAux___boxed(lean_object* v_a_u2081_3418_, lean_object* v_a_u2082_3419_, lean_object* v_exceptFVars_3420_, lean_object* v_i_3421_, lean_object* v_j_3422_){
_start:
{
uint8_t v_res_3423_; lean_object* v_r_3424_; 
v_res_3423_ = l_Lean_LocalContext_isSubPrefixOfAux(v_a_u2081_3418_, v_a_u2082_3419_, v_exceptFVars_3420_, v_i_3421_, v_j_3422_);
lean_dec_ref(v_exceptFVars_3420_);
lean_dec_ref(v_a_u2082_3419_);
lean_dec_ref(v_a_u2081_3418_);
v_r_3424_ = lean_box(v_res_3423_);
return v_r_3424_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_isSubPrefixOf(lean_object* v_lctx_u2081_3425_, lean_object* v_lctx_u2082_3426_, lean_object* v_exceptFVars_3427_){
_start:
{
lean_object* v_decls_3428_; lean_object* v_decls_3429_; lean_object* v___x_3430_; uint8_t v___x_3431_; 
v_decls_3428_ = lean_ctor_get(v_lctx_u2081_3425_, 1);
v_decls_3429_ = lean_ctor_get(v_lctx_u2082_3426_, 1);
v___x_3430_ = lean_unsigned_to_nat(0u);
v___x_3431_ = l_Lean_LocalContext_isSubPrefixOfAux(v_decls_3428_, v_decls_3429_, v_exceptFVars_3427_, v___x_3430_, v___x_3430_);
return v___x_3431_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_isSubPrefixOf___boxed(lean_object* v_lctx_u2081_3432_, lean_object* v_lctx_u2082_3433_, lean_object* v_exceptFVars_3434_){
_start:
{
uint8_t v_res_3435_; lean_object* v_r_3436_; 
v_res_3435_ = l_Lean_LocalContext_isSubPrefixOf(v_lctx_u2081_3432_, v_lctx_u2082_3433_, v_exceptFVars_3434_);
lean_dec_ref(v_exceptFVars_3434_);
lean_dec_ref(v_lctx_u2082_3433_);
lean_dec_ref(v_lctx_u2081_3432_);
v_r_3436_ = lean_box(v_res_3435_);
return v_r_3436_;
}
}
static lean_object* _init_l_Lean_LocalContext_mkBinding___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3438_; lean_object* v___x_3439_; lean_object* v___x_3440_; lean_object* v___x_3441_; lean_object* v___x_3442_; lean_object* v___x_3443_; 
v___x_3438_ = ((lean_object*)(l_Lean_LocalContext_get_x21___closed__1));
v___x_3439_ = lean_unsigned_to_nat(14u);
v___x_3440_ = lean_unsigned_to_nat(585u);
v___x_3441_ = ((lean_object*)(l_Lean_LocalContext_mkBinding___lam__0___closed__0));
v___x_3442_ = ((lean_object*)(l_Lean_LocalDecl_value___closed__0));
v___x_3443_ = l_mkPanicMessageWithDecl(v___x_3442_, v___x_3441_, v___x_3440_, v___x_3439_, v___x_3438_);
return v___x_3443_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding___lam__0(lean_object* v_xs_3444_, lean_object* v_lctx_3445_, lean_object* v___x_3446_, uint8_t v_isLambda_3447_, uint8_t v_usedLetOnly_3448_, uint8_t v_generalizeNondepLet_3449_, lean_object* v_i_3450_, lean_object* v_x_3451_, lean_object* v_b_3452_){
_start:
{
lean_object* v_x_3453_; lean_object* v___x_3454_; 
v_x_3453_ = lean_array_fget_borrowed(v_xs_3444_, v_i_3450_);
v___x_3454_ = l_Lean_LocalContext_findFVar_x3f(v_lctx_3445_, v_x_3453_);
if (lean_obj_tag(v___x_3454_) == 0)
{
lean_object* v___x_3455_; lean_object* v___x_3456_; 
lean_dec_ref(v_b_3452_);
v___x_3455_ = lean_obj_once(&l_Lean_LocalContext_mkBinding___lam__0___closed__1, &l_Lean_LocalContext_mkBinding___lam__0___closed__1_once, _init_l_Lean_LocalContext_mkBinding___lam__0___closed__1);
v___x_3456_ = l_panic___redArg(v___x_3446_, v___x_3455_);
return v___x_3456_;
}
else
{
lean_object* v_val_3457_; lean_object* v_n_3459_; lean_object* v_ty_3460_; uint8_t v_bi_3461_; 
v_val_3457_ = lean_ctor_get(v___x_3454_, 0);
lean_inc(v_val_3457_);
lean_dec_ref_known(v___x_3454_, 1);
if (lean_obj_tag(v_val_3457_) == 0)
{
lean_object* v_userName_3465_; lean_object* v_type_3466_; uint8_t v_bi_3467_; 
v_userName_3465_ = lean_ctor_get(v_val_3457_, 2);
lean_inc(v_userName_3465_);
v_type_3466_ = lean_ctor_get(v_val_3457_, 3);
lean_inc_ref(v_type_3466_);
v_bi_3467_ = lean_ctor_get_uint8(v_val_3457_, sizeof(void*)*4);
lean_dec_ref_known(v_val_3457_, 4);
v_n_3459_ = v_userName_3465_;
v_ty_3460_ = v_type_3466_;
v_bi_3461_ = v_bi_3467_;
goto v___jp_3458_;
}
else
{
lean_object* v_userName_3468_; lean_object* v_type_3469_; lean_object* v_value_3470_; uint8_t v_nondep_3471_; uint8_t v___y_3477_; 
v_userName_3468_ = lean_ctor_get(v_val_3457_, 2);
lean_inc(v_userName_3468_);
v_type_3469_ = lean_ctor_get(v_val_3457_, 3);
lean_inc_ref(v_type_3469_);
v_value_3470_ = lean_ctor_get(v_val_3457_, 4);
lean_inc_ref(v_value_3470_);
v_nondep_3471_ = lean_ctor_get_uint8(v_val_3457_, sizeof(void*)*5);
lean_dec_ref_known(v_val_3457_, 5);
if (v_nondep_3471_ == 0)
{
v___y_3477_ = v_nondep_3471_;
goto v___jp_3476_;
}
else
{
if (v_generalizeNondepLet_3449_ == 0)
{
v___y_3477_ = v_generalizeNondepLet_3449_;
goto v___jp_3476_;
}
else
{
uint8_t v___x_3482_; 
lean_dec_ref(v_value_3470_);
v___x_3482_ = 0;
v_n_3459_ = v_userName_3468_;
v_ty_3460_ = v_type_3469_;
v_bi_3461_ = v___x_3482_;
goto v___jp_3458_;
}
}
v___jp_3472_:
{
lean_object* v_ty_3473_; lean_object* v_val_3474_; lean_object* v___x_3475_; 
v_ty_3473_ = lean_expr_abstract_range(v_type_3469_, v_i_3450_, v_xs_3444_);
lean_dec_ref(v_type_3469_);
v_val_3474_ = lean_expr_abstract_range(v_value_3470_, v_i_3450_, v_xs_3444_);
lean_dec_ref(v_value_3470_);
v___x_3475_ = l_Lean_Expr_letE___override(v_userName_3468_, v_ty_3473_, v_val_3474_, v_b_3452_, v_nondep_3471_);
return v___x_3475_;
}
v___jp_3476_:
{
if (v_usedLetOnly_3448_ == 0)
{
goto v___jp_3472_;
}
else
{
if (v___y_3477_ == 0)
{
lean_object* v___x_3478_; uint8_t v___x_3479_; 
v___x_3478_ = lean_unsigned_to_nat(0u);
v___x_3479_ = lean_expr_has_loose_bvar(v_b_3452_, v___x_3478_);
if (v___x_3479_ == 0)
{
lean_object* v___x_3480_; lean_object* v___x_3481_; 
lean_dec_ref(v_value_3470_);
lean_dec_ref(v_type_3469_);
lean_dec(v_userName_3468_);
v___x_3480_ = lean_unsigned_to_nat(1u);
v___x_3481_ = lean_expr_lower_loose_bvars(v_b_3452_, v___x_3480_, v___x_3480_);
lean_dec_ref(v_b_3452_);
return v___x_3481_;
}
else
{
goto v___jp_3472_;
}
}
else
{
goto v___jp_3472_;
}
}
}
}
v___jp_3458_:
{
lean_object* v_ty_3462_; 
v_ty_3462_ = lean_expr_abstract_range(v_ty_3460_, v_i_3450_, v_xs_3444_);
lean_dec_ref(v_ty_3460_);
if (v_isLambda_3447_ == 0)
{
lean_object* v___x_3463_; 
v___x_3463_ = l_Lean_mkForall(v_n_3459_, v_bi_3461_, v_ty_3462_, v_b_3452_);
return v___x_3463_;
}
else
{
lean_object* v___x_3464_; 
v___x_3464_ = l_Lean_mkLambda(v_n_3459_, v_bi_3461_, v_ty_3462_, v_b_3452_);
return v___x_3464_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding___lam__0___boxed(lean_object* v_xs_3483_, lean_object* v_lctx_3484_, lean_object* v___x_3485_, lean_object* v_isLambda_3486_, lean_object* v_usedLetOnly_3487_, lean_object* v_generalizeNondepLet_3488_, lean_object* v_i_3489_, lean_object* v_x_3490_, lean_object* v_b_3491_){
_start:
{
uint8_t v_isLambda_boxed_3492_; uint8_t v_usedLetOnly_boxed_3493_; uint8_t v_generalizeNondepLet_boxed_3494_; lean_object* v_res_3495_; 
v_isLambda_boxed_3492_ = lean_unbox(v_isLambda_3486_);
v_usedLetOnly_boxed_3493_ = lean_unbox(v_usedLetOnly_3487_);
v_generalizeNondepLet_boxed_3494_ = lean_unbox(v_generalizeNondepLet_3488_);
v_res_3495_ = l_Lean_LocalContext_mkBinding___lam__0(v_xs_3483_, v_lctx_3484_, v___x_3485_, v_isLambda_boxed_3492_, v_usedLetOnly_boxed_3493_, v_generalizeNondepLet_boxed_3494_, v_i_3489_, v_x_3490_, v_b_3491_);
lean_dec(v_i_3489_);
lean_dec_ref(v___x_3485_);
lean_dec_ref(v_xs_3483_);
return v_res_3495_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding(uint8_t v_isLambda_3496_, lean_object* v_lctx_3497_, lean_object* v_xs_3498_, lean_object* v_b_3499_, uint8_t v_usedLetOnly_3500_, uint8_t v_generalizeNondepLet_3501_){
_start:
{
lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3504_; lean_object* v___x_3505_; lean_object* v___f_3506_; lean_object* v_b_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; 
v___x_3502_ = l_Lean_instInhabitedExpr;
v___x_3503_ = lean_box(v_isLambda_3496_);
v___x_3504_ = lean_box(v_usedLetOnly_3500_);
v___x_3505_ = lean_box(v_generalizeNondepLet_3501_);
lean_inc_ref(v_xs_3498_);
v___f_3506_ = lean_alloc_closure((void*)(l_Lean_LocalContext_mkBinding___lam__0___boxed), 9, 6);
lean_closure_set(v___f_3506_, 0, v_xs_3498_);
lean_closure_set(v___f_3506_, 1, v_lctx_3497_);
lean_closure_set(v___f_3506_, 2, v___x_3502_);
lean_closure_set(v___f_3506_, 3, v___x_3503_);
lean_closure_set(v___f_3506_, 4, v___x_3504_);
lean_closure_set(v___f_3506_, 5, v___x_3505_);
v_b_3507_ = lean_expr_abstract(v_b_3499_, v_xs_3498_);
v___x_3508_ = lean_array_get_size(v_xs_3498_);
lean_dec_ref(v_xs_3498_);
v___x_3509_ = l_Nat_foldRev___redArg(v___x_3508_, v___f_3506_, v_b_3507_);
return v___x_3509_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkBinding___boxed(lean_object* v_isLambda_3510_, lean_object* v_lctx_3511_, lean_object* v_xs_3512_, lean_object* v_b_3513_, lean_object* v_usedLetOnly_3514_, lean_object* v_generalizeNondepLet_3515_){
_start:
{
uint8_t v_isLambda_boxed_3516_; uint8_t v_usedLetOnly_boxed_3517_; uint8_t v_generalizeNondepLet_boxed_3518_; lean_object* v_res_3519_; 
v_isLambda_boxed_3516_ = lean_unbox(v_isLambda_3510_);
v_usedLetOnly_boxed_3517_ = lean_unbox(v_usedLetOnly_3514_);
v_generalizeNondepLet_boxed_3518_ = lean_unbox(v_generalizeNondepLet_3515_);
v_res_3519_ = l_Lean_LocalContext_mkBinding(v_isLambda_boxed_3516_, v_lctx_3511_, v_xs_3512_, v_b_3513_, v_usedLetOnly_boxed_3517_, v_generalizeNondepLet_boxed_3518_);
lean_dec_ref(v_b_3513_);
return v_res_3519_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0(lean_object* v_xs_3520_, lean_object* v_lctx_3521_, uint8_t v_usedLetOnly_3522_, uint8_t v_generalizeNondepLet_3523_, lean_object* v_x_3524_, lean_object* v_x_3525_){
_start:
{
lean_object* v_zero_3526_; uint8_t v_isZero_3527_; 
v_zero_3526_ = lean_unsigned_to_nat(0u);
v_isZero_3527_ = lean_nat_dec_eq(v_x_3524_, v_zero_3526_);
if (v_isZero_3527_ == 1)
{
lean_dec(v_x_3524_);
lean_dec_ref(v_lctx_3521_);
return v_x_3525_;
}
else
{
lean_object* v_one_3528_; lean_object* v_n_3529_; lean_object* v_x_3530_; lean_object* v___x_3531_; 
v_one_3528_ = lean_unsigned_to_nat(1u);
v_n_3529_ = lean_nat_sub(v_x_3524_, v_one_3528_);
lean_dec(v_x_3524_);
v_x_3530_ = lean_array_fget_borrowed(v_xs_3520_, v_n_3529_);
lean_inc_ref(v_lctx_3521_);
v___x_3531_ = l_Lean_LocalContext_findFVar_x3f(v_lctx_3521_, v_x_3530_);
if (lean_obj_tag(v___x_3531_) == 0)
{
lean_object* v___x_3532_; lean_object* v___x_3533_; 
lean_dec_ref(v_x_3525_);
v___x_3532_ = lean_obj_once(&l_Lean_LocalContext_mkBinding___lam__0___closed__1, &l_Lean_LocalContext_mkBinding___lam__0___closed__1_once, _init_l_Lean_LocalContext_mkBinding___lam__0___closed__1);
v___x_3533_ = l_panic___at___00Lean_LocalDecl_value_spec__0(v___x_3532_);
v_x_3524_ = v_n_3529_;
v_x_3525_ = v___x_3533_;
goto _start;
}
else
{
lean_object* v_val_3535_; lean_object* v_n_3537_; lean_object* v_ty_3538_; uint8_t v_bi_3539_; 
v_val_3535_ = lean_ctor_get(v___x_3531_, 0);
lean_inc(v_val_3535_);
lean_dec_ref_known(v___x_3531_, 1);
if (lean_obj_tag(v_val_3535_) == 0)
{
lean_object* v_userName_3543_; lean_object* v_type_3544_; uint8_t v_bi_3545_; 
v_userName_3543_ = lean_ctor_get(v_val_3535_, 2);
lean_inc(v_userName_3543_);
v_type_3544_ = lean_ctor_get(v_val_3535_, 3);
lean_inc_ref(v_type_3544_);
v_bi_3545_ = lean_ctor_get_uint8(v_val_3535_, sizeof(void*)*4);
lean_dec_ref_known(v_val_3535_, 4);
v_n_3537_ = v_userName_3543_;
v_ty_3538_ = v_type_3544_;
v_bi_3539_ = v_bi_3545_;
goto v___jp_3536_;
}
else
{
lean_object* v_userName_3546_; lean_object* v_type_3547_; lean_object* v_value_3548_; uint8_t v_nondep_3549_; uint8_t v___y_3556_; 
v_userName_3546_ = lean_ctor_get(v_val_3535_, 2);
lean_inc(v_userName_3546_);
v_type_3547_ = lean_ctor_get(v_val_3535_, 3);
lean_inc_ref(v_type_3547_);
v_value_3548_ = lean_ctor_get(v_val_3535_, 4);
lean_inc_ref(v_value_3548_);
v_nondep_3549_ = lean_ctor_get_uint8(v_val_3535_, sizeof(void*)*5);
lean_dec_ref_known(v_val_3535_, 5);
if (v_nondep_3549_ == 0)
{
v___y_3556_ = v_nondep_3549_;
goto v___jp_3555_;
}
else
{
if (v_generalizeNondepLet_3523_ == 0)
{
v___y_3556_ = v_generalizeNondepLet_3523_;
goto v___jp_3555_;
}
else
{
uint8_t v___x_3560_; 
lean_dec_ref(v_value_3548_);
v___x_3560_ = 0;
v_n_3537_ = v_userName_3546_;
v_ty_3538_ = v_type_3547_;
v_bi_3539_ = v___x_3560_;
goto v___jp_3536_;
}
}
v___jp_3550_:
{
lean_object* v_ty_3551_; lean_object* v_val_3552_; lean_object* v___x_3553_; 
v_ty_3551_ = lean_expr_abstract_range(v_type_3547_, v_n_3529_, v_xs_3520_);
lean_dec_ref(v_type_3547_);
v_val_3552_ = lean_expr_abstract_range(v_value_3548_, v_n_3529_, v_xs_3520_);
lean_dec_ref(v_value_3548_);
v___x_3553_ = l_Lean_Expr_letE___override(v_userName_3546_, v_ty_3551_, v_val_3552_, v_x_3525_, v_nondep_3549_);
v_x_3524_ = v_n_3529_;
v_x_3525_ = v___x_3553_;
goto _start;
}
v___jp_3555_:
{
if (v_usedLetOnly_3522_ == 0)
{
goto v___jp_3550_;
}
else
{
if (v___y_3556_ == 0)
{
uint8_t v___x_3557_; 
v___x_3557_ = lean_expr_has_loose_bvar(v_x_3525_, v_zero_3526_);
if (v___x_3557_ == 0)
{
lean_object* v___x_3558_; 
lean_dec_ref(v_value_3548_);
lean_dec_ref(v_type_3547_);
lean_dec(v_userName_3546_);
v___x_3558_ = lean_expr_lower_loose_bvars(v_x_3525_, v_one_3528_, v_one_3528_);
lean_dec_ref(v_x_3525_);
v_x_3524_ = v_n_3529_;
v_x_3525_ = v___x_3558_;
goto _start;
}
else
{
goto v___jp_3550_;
}
}
else
{
goto v___jp_3550_;
}
}
}
}
v___jp_3536_:
{
lean_object* v_ty_3540_; lean_object* v___x_3541_; 
v_ty_3540_ = lean_expr_abstract_range(v_ty_3538_, v_n_3529_, v_xs_3520_);
lean_dec_ref(v_ty_3538_);
v___x_3541_ = l_Lean_mkLambda(v_n_3537_, v_bi_3539_, v_ty_3540_, v_x_3525_);
v_x_3524_ = v_n_3529_;
v_x_3525_ = v___x_3541_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0___boxed(lean_object* v_xs_3561_, lean_object* v_lctx_3562_, lean_object* v_usedLetOnly_3563_, lean_object* v_generalizeNondepLet_3564_, lean_object* v_x_3565_, lean_object* v_x_3566_){
_start:
{
uint8_t v_usedLetOnly_boxed_3567_; uint8_t v_generalizeNondepLet_boxed_3568_; lean_object* v_res_3569_; 
v_usedLetOnly_boxed_3567_ = lean_unbox(v_usedLetOnly_3563_);
v_generalizeNondepLet_boxed_3568_ = lean_unbox(v_generalizeNondepLet_3564_);
v_res_3569_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0(v_xs_3561_, v_lctx_3562_, v_usedLetOnly_boxed_3567_, v_generalizeNondepLet_boxed_3568_, v_x_3565_, v_x_3566_);
lean_dec_ref(v_xs_3561_);
return v_res_3569_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0(lean_object* v_xs_3570_, lean_object* v_lctx_3571_, uint8_t v_usedLetOnly_3572_, uint8_t v_generalizeNondepLet_3573_, lean_object* v_x_3574_, lean_object* v_x_3575_){
_start:
{
lean_object* v_zero_3576_; uint8_t v_isZero_3577_; 
v_zero_3576_ = lean_unsigned_to_nat(0u);
v_isZero_3577_ = lean_nat_dec_eq(v_x_3574_, v_zero_3576_);
if (v_isZero_3577_ == 1)
{
lean_dec_ref(v_lctx_3571_);
return v_x_3575_;
}
else
{
lean_object* v_one_3578_; lean_object* v_n_3579_; lean_object* v_x_3580_; lean_object* v___x_3581_; 
v_one_3578_ = lean_unsigned_to_nat(1u);
v_n_3579_ = lean_nat_sub(v_x_3574_, v_one_3578_);
v_x_3580_ = lean_array_fget_borrowed(v_xs_3570_, v_n_3579_);
lean_inc_ref(v_lctx_3571_);
v___x_3581_ = l_Lean_LocalContext_findFVar_x3f(v_lctx_3571_, v_x_3580_);
if (lean_obj_tag(v___x_3581_) == 0)
{
lean_object* v___x_3582_; lean_object* v___x_3583_; lean_object* v___x_3584_; 
lean_dec_ref(v_x_3575_);
v___x_3582_ = lean_obj_once(&l_Lean_LocalContext_mkBinding___lam__0___closed__1, &l_Lean_LocalContext_mkBinding___lam__0___closed__1_once, _init_l_Lean_LocalContext_mkBinding___lam__0___closed__1);
v___x_3583_ = l_panic___at___00Lean_LocalDecl_value_spec__0(v___x_3582_);
v___x_3584_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0(v_xs_3570_, v_lctx_3571_, v_usedLetOnly_3572_, v_generalizeNondepLet_3573_, v_n_3579_, v___x_3583_);
return v___x_3584_;
}
else
{
lean_object* v_val_3585_; lean_object* v_n_3587_; lean_object* v_ty_3588_; uint8_t v_bi_3589_; 
v_val_3585_ = lean_ctor_get(v___x_3581_, 0);
lean_inc(v_val_3585_);
lean_dec_ref_known(v___x_3581_, 1);
if (lean_obj_tag(v_val_3585_) == 0)
{
lean_object* v_userName_3593_; lean_object* v_type_3594_; uint8_t v_bi_3595_; 
v_userName_3593_ = lean_ctor_get(v_val_3585_, 2);
lean_inc(v_userName_3593_);
v_type_3594_ = lean_ctor_get(v_val_3585_, 3);
lean_inc_ref(v_type_3594_);
v_bi_3595_ = lean_ctor_get_uint8(v_val_3585_, sizeof(void*)*4);
lean_dec_ref_known(v_val_3585_, 4);
v_n_3587_ = v_userName_3593_;
v_ty_3588_ = v_type_3594_;
v_bi_3589_ = v_bi_3595_;
goto v___jp_3586_;
}
else
{
lean_object* v_userName_3596_; lean_object* v_type_3597_; lean_object* v_value_3598_; uint8_t v_nondep_3599_; uint8_t v___y_3606_; 
v_userName_3596_ = lean_ctor_get(v_val_3585_, 2);
lean_inc(v_userName_3596_);
v_type_3597_ = lean_ctor_get(v_val_3585_, 3);
lean_inc_ref(v_type_3597_);
v_value_3598_ = lean_ctor_get(v_val_3585_, 4);
lean_inc_ref(v_value_3598_);
v_nondep_3599_ = lean_ctor_get_uint8(v_val_3585_, sizeof(void*)*5);
lean_dec_ref_known(v_val_3585_, 5);
if (v_nondep_3599_ == 0)
{
v___y_3606_ = v_nondep_3599_;
goto v___jp_3605_;
}
else
{
if (v_generalizeNondepLet_3573_ == 0)
{
v___y_3606_ = v_generalizeNondepLet_3573_;
goto v___jp_3605_;
}
else
{
uint8_t v___x_3610_; 
lean_dec_ref(v_value_3598_);
v___x_3610_ = 0;
v_n_3587_ = v_userName_3596_;
v_ty_3588_ = v_type_3597_;
v_bi_3589_ = v___x_3610_;
goto v___jp_3586_;
}
}
v___jp_3600_:
{
lean_object* v_ty_3601_; lean_object* v_val_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; 
v_ty_3601_ = lean_expr_abstract_range(v_type_3597_, v_n_3579_, v_xs_3570_);
lean_dec_ref(v_type_3597_);
v_val_3602_ = lean_expr_abstract_range(v_value_3598_, v_n_3579_, v_xs_3570_);
lean_dec_ref(v_value_3598_);
v___x_3603_ = l_Lean_Expr_letE___override(v_userName_3596_, v_ty_3601_, v_val_3602_, v_x_3575_, v_nondep_3599_);
v___x_3604_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0(v_xs_3570_, v_lctx_3571_, v_usedLetOnly_3572_, v_generalizeNondepLet_3573_, v_n_3579_, v___x_3603_);
return v___x_3604_;
}
v___jp_3605_:
{
if (v_usedLetOnly_3572_ == 0)
{
goto v___jp_3600_;
}
else
{
if (v___y_3606_ == 0)
{
uint8_t v___x_3607_; 
v___x_3607_ = lean_expr_has_loose_bvar(v_x_3575_, v_zero_3576_);
if (v___x_3607_ == 0)
{
lean_object* v___x_3608_; lean_object* v___x_3609_; 
lean_dec_ref(v_value_3598_);
lean_dec_ref(v_type_3597_);
lean_dec(v_userName_3596_);
v___x_3608_ = lean_expr_lower_loose_bvars(v_x_3575_, v_one_3578_, v_one_3578_);
lean_dec_ref(v_x_3575_);
v___x_3609_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0(v_xs_3570_, v_lctx_3571_, v_usedLetOnly_3572_, v_generalizeNondepLet_3573_, v_n_3579_, v___x_3608_);
return v___x_3609_;
}
else
{
goto v___jp_3600_;
}
}
else
{
goto v___jp_3600_;
}
}
}
}
v___jp_3586_:
{
lean_object* v_ty_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; 
v_ty_3590_ = lean_expr_abstract_range(v_ty_3588_, v_n_3579_, v_xs_3570_);
lean_dec_ref(v_ty_3588_);
v___x_3591_ = l_Lean_mkLambda(v_n_3587_, v_bi_3589_, v_ty_3590_, v_x_3575_);
v___x_3592_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0_spec__0(v_xs_3570_, v_lctx_3571_, v_usedLetOnly_3572_, v_generalizeNondepLet_3573_, v_n_3579_, v___x_3591_);
return v___x_3592_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0___boxed(lean_object* v_xs_3611_, lean_object* v_lctx_3612_, lean_object* v_usedLetOnly_3613_, lean_object* v_generalizeNondepLet_3614_, lean_object* v_x_3615_, lean_object* v_x_3616_){
_start:
{
uint8_t v_usedLetOnly_boxed_3617_; uint8_t v_generalizeNondepLet_boxed_3618_; lean_object* v_res_3619_; 
v_usedLetOnly_boxed_3617_ = lean_unbox(v_usedLetOnly_3613_);
v_generalizeNondepLet_boxed_3618_ = lean_unbox(v_generalizeNondepLet_3614_);
v_res_3619_ = l_Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0(v_xs_3611_, v_lctx_3612_, v_usedLetOnly_boxed_3617_, v_generalizeNondepLet_boxed_3618_, v_x_3615_, v_x_3616_);
lean_dec(v_x_3615_);
lean_dec_ref(v_xs_3611_);
return v_res_3619_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLambda(lean_object* v_lctx_3620_, lean_object* v_xs_3621_, lean_object* v_b_3622_, uint8_t v_usedLetOnly_3623_, uint8_t v_generalizeNondepLet_3624_){
_start:
{
lean_object* v_b_3625_; lean_object* v___x_3626_; lean_object* v___x_3627_; 
v_b_3625_ = lean_expr_abstract(v_b_3622_, v_xs_3621_);
v___x_3626_ = lean_array_get_size(v_xs_3621_);
v___x_3627_ = l_Nat_foldRev___at___00Lean_LocalContext_mkLambda_spec__0(v_xs_3621_, v_lctx_3620_, v_usedLetOnly_3623_, v_generalizeNondepLet_3624_, v___x_3626_, v_b_3625_);
return v___x_3627_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkLambda___boxed(lean_object* v_lctx_3628_, lean_object* v_xs_3629_, lean_object* v_b_3630_, lean_object* v_usedLetOnly_3631_, lean_object* v_generalizeNondepLet_3632_){
_start:
{
uint8_t v_usedLetOnly_boxed_3633_; uint8_t v_generalizeNondepLet_boxed_3634_; lean_object* v_res_3635_; 
v_usedLetOnly_boxed_3633_ = lean_unbox(v_usedLetOnly_3631_);
v_generalizeNondepLet_boxed_3634_ = lean_unbox(v_generalizeNondepLet_3632_);
v_res_3635_ = l_Lean_LocalContext_mkLambda(v_lctx_3628_, v_xs_3629_, v_b_3630_, v_usedLetOnly_boxed_3633_, v_generalizeNondepLet_boxed_3634_);
lean_dec_ref(v_b_3630_);
lean_dec_ref(v_xs_3629_);
return v_res_3635_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0(lean_object* v_xs_3636_, lean_object* v_lctx_3637_, uint8_t v_usedLetOnly_3638_, uint8_t v_generalizeNondepLet_3639_, lean_object* v_x_3640_, lean_object* v_x_3641_){
_start:
{
lean_object* v_zero_3642_; uint8_t v_isZero_3643_; 
v_zero_3642_ = lean_unsigned_to_nat(0u);
v_isZero_3643_ = lean_nat_dec_eq(v_x_3640_, v_zero_3642_);
if (v_isZero_3643_ == 1)
{
lean_dec(v_x_3640_);
lean_dec_ref(v_lctx_3637_);
return v_x_3641_;
}
else
{
lean_object* v_one_3644_; lean_object* v_n_3645_; lean_object* v_x_3646_; lean_object* v___x_3647_; 
v_one_3644_ = lean_unsigned_to_nat(1u);
v_n_3645_ = lean_nat_sub(v_x_3640_, v_one_3644_);
lean_dec(v_x_3640_);
v_x_3646_ = lean_array_fget_borrowed(v_xs_3636_, v_n_3645_);
lean_inc_ref(v_lctx_3637_);
v___x_3647_ = l_Lean_LocalContext_findFVar_x3f(v_lctx_3637_, v_x_3646_);
if (lean_obj_tag(v___x_3647_) == 0)
{
lean_object* v___x_3648_; lean_object* v___x_3649_; 
lean_dec_ref(v_x_3641_);
v___x_3648_ = lean_obj_once(&l_Lean_LocalContext_mkBinding___lam__0___closed__1, &l_Lean_LocalContext_mkBinding___lam__0___closed__1_once, _init_l_Lean_LocalContext_mkBinding___lam__0___closed__1);
v___x_3649_ = l_panic___at___00Lean_LocalDecl_value_spec__0(v___x_3648_);
v_x_3640_ = v_n_3645_;
v_x_3641_ = v___x_3649_;
goto _start;
}
else
{
lean_object* v_val_3651_; lean_object* v_n_3653_; lean_object* v_ty_3654_; uint8_t v_bi_3655_; 
v_val_3651_ = lean_ctor_get(v___x_3647_, 0);
lean_inc(v_val_3651_);
lean_dec_ref_known(v___x_3647_, 1);
if (lean_obj_tag(v_val_3651_) == 0)
{
lean_object* v_userName_3659_; lean_object* v_type_3660_; uint8_t v_bi_3661_; 
v_userName_3659_ = lean_ctor_get(v_val_3651_, 2);
lean_inc(v_userName_3659_);
v_type_3660_ = lean_ctor_get(v_val_3651_, 3);
lean_inc_ref(v_type_3660_);
v_bi_3661_ = lean_ctor_get_uint8(v_val_3651_, sizeof(void*)*4);
lean_dec_ref_known(v_val_3651_, 4);
v_n_3653_ = v_userName_3659_;
v_ty_3654_ = v_type_3660_;
v_bi_3655_ = v_bi_3661_;
goto v___jp_3652_;
}
else
{
lean_object* v_userName_3662_; lean_object* v_type_3663_; lean_object* v_value_3664_; uint8_t v_nondep_3665_; uint8_t v___y_3672_; 
v_userName_3662_ = lean_ctor_get(v_val_3651_, 2);
lean_inc(v_userName_3662_);
v_type_3663_ = lean_ctor_get(v_val_3651_, 3);
lean_inc_ref(v_type_3663_);
v_value_3664_ = lean_ctor_get(v_val_3651_, 4);
lean_inc_ref(v_value_3664_);
v_nondep_3665_ = lean_ctor_get_uint8(v_val_3651_, sizeof(void*)*5);
lean_dec_ref_known(v_val_3651_, 5);
if (v_nondep_3665_ == 0)
{
v___y_3672_ = v_nondep_3665_;
goto v___jp_3671_;
}
else
{
if (v_generalizeNondepLet_3639_ == 0)
{
v___y_3672_ = v_generalizeNondepLet_3639_;
goto v___jp_3671_;
}
else
{
uint8_t v___x_3676_; 
lean_dec_ref(v_value_3664_);
v___x_3676_ = 0;
v_n_3653_ = v_userName_3662_;
v_ty_3654_ = v_type_3663_;
v_bi_3655_ = v___x_3676_;
goto v___jp_3652_;
}
}
v___jp_3666_:
{
lean_object* v_ty_3667_; lean_object* v_val_3668_; lean_object* v___x_3669_; 
v_ty_3667_ = lean_expr_abstract_range(v_type_3663_, v_n_3645_, v_xs_3636_);
lean_dec_ref(v_type_3663_);
v_val_3668_ = lean_expr_abstract_range(v_value_3664_, v_n_3645_, v_xs_3636_);
lean_dec_ref(v_value_3664_);
v___x_3669_ = l_Lean_Expr_letE___override(v_userName_3662_, v_ty_3667_, v_val_3668_, v_x_3641_, v_nondep_3665_);
v_x_3640_ = v_n_3645_;
v_x_3641_ = v___x_3669_;
goto _start;
}
v___jp_3671_:
{
if (v_usedLetOnly_3638_ == 0)
{
goto v___jp_3666_;
}
else
{
if (v___y_3672_ == 0)
{
uint8_t v___x_3673_; 
v___x_3673_ = lean_expr_has_loose_bvar(v_x_3641_, v_zero_3642_);
if (v___x_3673_ == 0)
{
lean_object* v___x_3674_; 
lean_dec_ref(v_value_3664_);
lean_dec_ref(v_type_3663_);
lean_dec(v_userName_3662_);
v___x_3674_ = lean_expr_lower_loose_bvars(v_x_3641_, v_one_3644_, v_one_3644_);
lean_dec_ref(v_x_3641_);
v_x_3640_ = v_n_3645_;
v_x_3641_ = v___x_3674_;
goto _start;
}
else
{
goto v___jp_3666_;
}
}
else
{
goto v___jp_3666_;
}
}
}
}
v___jp_3652_:
{
lean_object* v_ty_3656_; lean_object* v___x_3657_; 
v_ty_3656_ = lean_expr_abstract_range(v_ty_3654_, v_n_3645_, v_xs_3636_);
lean_dec_ref(v_ty_3654_);
v___x_3657_ = l_Lean_mkForall(v_n_3653_, v_bi_3655_, v_ty_3656_, v_x_3641_);
v_x_3640_ = v_n_3645_;
v_x_3641_ = v___x_3657_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0___boxed(lean_object* v_xs_3677_, lean_object* v_lctx_3678_, lean_object* v_usedLetOnly_3679_, lean_object* v_generalizeNondepLet_3680_, lean_object* v_x_3681_, lean_object* v_x_3682_){
_start:
{
uint8_t v_usedLetOnly_boxed_3683_; uint8_t v_generalizeNondepLet_boxed_3684_; lean_object* v_res_3685_; 
v_usedLetOnly_boxed_3683_ = lean_unbox(v_usedLetOnly_3679_);
v_generalizeNondepLet_boxed_3684_ = lean_unbox(v_generalizeNondepLet_3680_);
v_res_3685_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0(v_xs_3677_, v_lctx_3678_, v_usedLetOnly_boxed_3683_, v_generalizeNondepLet_boxed_3684_, v_x_3681_, v_x_3682_);
lean_dec_ref(v_xs_3677_);
return v_res_3685_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0(lean_object* v_xs_3686_, lean_object* v_lctx_3687_, uint8_t v_usedLetOnly_3688_, uint8_t v_generalizeNondepLet_3689_, lean_object* v_x_3690_, lean_object* v_x_3691_){
_start:
{
lean_object* v_zero_3692_; uint8_t v_isZero_3693_; 
v_zero_3692_ = lean_unsigned_to_nat(0u);
v_isZero_3693_ = lean_nat_dec_eq(v_x_3690_, v_zero_3692_);
if (v_isZero_3693_ == 1)
{
lean_dec_ref(v_lctx_3687_);
return v_x_3691_;
}
else
{
lean_object* v_one_3694_; lean_object* v_n_3695_; lean_object* v_x_3696_; lean_object* v___x_3697_; 
v_one_3694_ = lean_unsigned_to_nat(1u);
v_n_3695_ = lean_nat_sub(v_x_3690_, v_one_3694_);
v_x_3696_ = lean_array_fget_borrowed(v_xs_3686_, v_n_3695_);
lean_inc_ref(v_lctx_3687_);
v___x_3697_ = l_Lean_LocalContext_findFVar_x3f(v_lctx_3687_, v_x_3696_);
if (lean_obj_tag(v___x_3697_) == 0)
{
lean_object* v___x_3698_; lean_object* v___x_3699_; lean_object* v___x_3700_; 
lean_dec_ref(v_x_3691_);
v___x_3698_ = lean_obj_once(&l_Lean_LocalContext_mkBinding___lam__0___closed__1, &l_Lean_LocalContext_mkBinding___lam__0___closed__1_once, _init_l_Lean_LocalContext_mkBinding___lam__0___closed__1);
v___x_3699_ = l_panic___at___00Lean_LocalDecl_value_spec__0(v___x_3698_);
v___x_3700_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0(v_xs_3686_, v_lctx_3687_, v_usedLetOnly_3688_, v_generalizeNondepLet_3689_, v_n_3695_, v___x_3699_);
return v___x_3700_;
}
else
{
lean_object* v_val_3701_; lean_object* v_n_3703_; lean_object* v_ty_3704_; uint8_t v_bi_3705_; 
v_val_3701_ = lean_ctor_get(v___x_3697_, 0);
lean_inc(v_val_3701_);
lean_dec_ref_known(v___x_3697_, 1);
if (lean_obj_tag(v_val_3701_) == 0)
{
lean_object* v_userName_3709_; lean_object* v_type_3710_; uint8_t v_bi_3711_; 
v_userName_3709_ = lean_ctor_get(v_val_3701_, 2);
lean_inc(v_userName_3709_);
v_type_3710_ = lean_ctor_get(v_val_3701_, 3);
lean_inc_ref(v_type_3710_);
v_bi_3711_ = lean_ctor_get_uint8(v_val_3701_, sizeof(void*)*4);
lean_dec_ref_known(v_val_3701_, 4);
v_n_3703_ = v_userName_3709_;
v_ty_3704_ = v_type_3710_;
v_bi_3705_ = v_bi_3711_;
goto v___jp_3702_;
}
else
{
lean_object* v_userName_3712_; lean_object* v_type_3713_; lean_object* v_value_3714_; uint8_t v_nondep_3715_; uint8_t v___y_3722_; 
v_userName_3712_ = lean_ctor_get(v_val_3701_, 2);
lean_inc(v_userName_3712_);
v_type_3713_ = lean_ctor_get(v_val_3701_, 3);
lean_inc_ref(v_type_3713_);
v_value_3714_ = lean_ctor_get(v_val_3701_, 4);
lean_inc_ref(v_value_3714_);
v_nondep_3715_ = lean_ctor_get_uint8(v_val_3701_, sizeof(void*)*5);
lean_dec_ref_known(v_val_3701_, 5);
if (v_nondep_3715_ == 0)
{
v___y_3722_ = v_nondep_3715_;
goto v___jp_3721_;
}
else
{
if (v_generalizeNondepLet_3689_ == 0)
{
v___y_3722_ = v_generalizeNondepLet_3689_;
goto v___jp_3721_;
}
else
{
uint8_t v___x_3726_; 
lean_dec_ref(v_value_3714_);
v___x_3726_ = 0;
v_n_3703_ = v_userName_3712_;
v_ty_3704_ = v_type_3713_;
v_bi_3705_ = v___x_3726_;
goto v___jp_3702_;
}
}
v___jp_3716_:
{
lean_object* v_ty_3717_; lean_object* v_val_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; 
v_ty_3717_ = lean_expr_abstract_range(v_type_3713_, v_n_3695_, v_xs_3686_);
lean_dec_ref(v_type_3713_);
v_val_3718_ = lean_expr_abstract_range(v_value_3714_, v_n_3695_, v_xs_3686_);
lean_dec_ref(v_value_3714_);
v___x_3719_ = l_Lean_Expr_letE___override(v_userName_3712_, v_ty_3717_, v_val_3718_, v_x_3691_, v_nondep_3715_);
v___x_3720_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0(v_xs_3686_, v_lctx_3687_, v_usedLetOnly_3688_, v_generalizeNondepLet_3689_, v_n_3695_, v___x_3719_);
return v___x_3720_;
}
v___jp_3721_:
{
if (v_usedLetOnly_3688_ == 0)
{
goto v___jp_3716_;
}
else
{
if (v___y_3722_ == 0)
{
uint8_t v___x_3723_; 
v___x_3723_ = lean_expr_has_loose_bvar(v_x_3691_, v_zero_3692_);
if (v___x_3723_ == 0)
{
lean_object* v___x_3724_; lean_object* v___x_3725_; 
lean_dec_ref(v_value_3714_);
lean_dec_ref(v_type_3713_);
lean_dec(v_userName_3712_);
v___x_3724_ = lean_expr_lower_loose_bvars(v_x_3691_, v_one_3694_, v_one_3694_);
lean_dec_ref(v_x_3691_);
v___x_3725_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0(v_xs_3686_, v_lctx_3687_, v_usedLetOnly_3688_, v_generalizeNondepLet_3689_, v_n_3695_, v___x_3724_);
return v___x_3725_;
}
else
{
goto v___jp_3716_;
}
}
else
{
goto v___jp_3716_;
}
}
}
}
v___jp_3702_:
{
lean_object* v_ty_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; 
v_ty_3706_ = lean_expr_abstract_range(v_ty_3704_, v_n_3695_, v_xs_3686_);
lean_dec_ref(v_ty_3704_);
v___x_3707_ = l_Lean_mkForall(v_n_3703_, v_bi_3705_, v_ty_3706_, v_x_3691_);
v___x_3708_ = l_Nat_foldRev___at___00Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0_spec__0(v_xs_3686_, v_lctx_3687_, v_usedLetOnly_3688_, v_generalizeNondepLet_3689_, v_n_3695_, v___x_3707_);
return v___x_3708_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0___boxed(lean_object* v_xs_3727_, lean_object* v_lctx_3728_, lean_object* v_usedLetOnly_3729_, lean_object* v_generalizeNondepLet_3730_, lean_object* v_x_3731_, lean_object* v_x_3732_){
_start:
{
uint8_t v_usedLetOnly_boxed_3733_; uint8_t v_generalizeNondepLet_boxed_3734_; lean_object* v_res_3735_; 
v_usedLetOnly_boxed_3733_ = lean_unbox(v_usedLetOnly_3729_);
v_generalizeNondepLet_boxed_3734_ = lean_unbox(v_generalizeNondepLet_3730_);
v_res_3735_ = l_Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0(v_xs_3727_, v_lctx_3728_, v_usedLetOnly_boxed_3733_, v_generalizeNondepLet_boxed_3734_, v_x_3731_, v_x_3732_);
lean_dec(v_x_3731_);
lean_dec_ref(v_xs_3727_);
return v_res_3735_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkForall(lean_object* v_lctx_3736_, lean_object* v_xs_3737_, lean_object* v_b_3738_, uint8_t v_usedLetOnly_3739_, uint8_t v_generalizeNondepLet_3740_){
_start:
{
lean_object* v_b_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; 
v_b_3741_ = lean_expr_abstract(v_b_3738_, v_xs_3737_);
v___x_3742_ = lean_array_get_size(v_xs_3737_);
v___x_3743_ = l_Nat_foldRev___at___00Lean_LocalContext_mkForall_spec__0(v_xs_3737_, v_lctx_3736_, v_usedLetOnly_3739_, v_generalizeNondepLet_3740_, v___x_3742_, v_b_3741_);
return v___x_3743_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_mkForall___boxed(lean_object* v_lctx_3744_, lean_object* v_xs_3745_, lean_object* v_b_3746_, lean_object* v_usedLetOnly_3747_, lean_object* v_generalizeNondepLet_3748_){
_start:
{
uint8_t v_usedLetOnly_boxed_3749_; uint8_t v_generalizeNondepLet_boxed_3750_; lean_object* v_res_3751_; 
v_usedLetOnly_boxed_3749_ = lean_unbox(v_usedLetOnly_3747_);
v_generalizeNondepLet_boxed_3750_ = lean_unbox(v_generalizeNondepLet_3748_);
v_res_3751_ = l_Lean_LocalContext_mkForall(v_lctx_3744_, v_xs_3745_, v_b_3746_, v_usedLetOnly_boxed_3749_, v_generalizeNondepLet_boxed_3750_);
lean_dec_ref(v_b_3746_);
lean_dec_ref(v_xs_3745_);
return v_res_3751_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_anyM___redArg___lam__0(lean_object* v_toPure_3752_, lean_object* v_p_3753_, lean_object* v_d_3754_){
_start:
{
if (lean_obj_tag(v_d_3754_) == 0)
{
uint8_t v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; 
lean_dec(v_p_3753_);
v___x_3755_ = 0;
v___x_3756_ = lean_box(v___x_3755_);
v___x_3757_ = lean_apply_2(v_toPure_3752_, lean_box(0), v___x_3756_);
return v___x_3757_;
}
else
{
lean_object* v_val_3758_; lean_object* v___x_3759_; 
lean_dec(v_toPure_3752_);
v_val_3758_ = lean_ctor_get(v_d_3754_, 0);
lean_inc(v_val_3758_);
lean_dec_ref_known(v_d_3754_, 1);
v___x_3759_ = lean_apply_1(v_p_3753_, v_val_3758_);
return v___x_3759_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_anyM___redArg(lean_object* v_inst_3760_, lean_object* v_lctx_3761_, lean_object* v_p_3762_){
_start:
{
lean_object* v_toApplicative_3763_; lean_object* v_decls_3764_; lean_object* v_toPure_3765_; lean_object* v___f_3766_; lean_object* v___x_3767_; 
v_toApplicative_3763_ = lean_ctor_get(v_inst_3760_, 0);
v_decls_3764_ = lean_ctor_get(v_lctx_3761_, 1);
lean_inc_ref(v_decls_3764_);
lean_dec_ref(v_lctx_3761_);
v_toPure_3765_ = lean_ctor_get(v_toApplicative_3763_, 1);
lean_inc(v_toPure_3765_);
v___f_3766_ = lean_alloc_closure((void*)(l_Lean_LocalContext_anyM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3766_, 0, v_toPure_3765_);
lean_closure_set(v___f_3766_, 1, v_p_3762_);
v___x_3767_ = l_Lean_PersistentArray_anyM___redArg(v_inst_3760_, v_decls_3764_, v___f_3766_);
return v___x_3767_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_anyM(lean_object* v_m_3768_, lean_object* v_inst_3769_, lean_object* v_lctx_3770_, lean_object* v_p_3771_){
_start:
{
lean_object* v_toApplicative_3772_; lean_object* v_decls_3773_; lean_object* v_toPure_3774_; lean_object* v___f_3775_; lean_object* v___x_3776_; 
v_toApplicative_3772_ = lean_ctor_get(v_inst_3769_, 0);
v_decls_3773_ = lean_ctor_get(v_lctx_3770_, 1);
lean_inc_ref(v_decls_3773_);
lean_dec_ref(v_lctx_3770_);
v_toPure_3774_ = lean_ctor_get(v_toApplicative_3772_, 1);
lean_inc(v_toPure_3774_);
v___f_3775_ = lean_alloc_closure((void*)(l_Lean_LocalContext_anyM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3775_, 0, v_toPure_3774_);
lean_closure_set(v___f_3775_, 1, v_p_3771_);
v___x_3776_ = l_Lean_PersistentArray_anyM___redArg(v_inst_3769_, v_decls_3773_, v___f_3775_);
return v___x_3776_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg___lam__0(lean_object* v_toPure_3777_, uint8_t v_b_3778_){
_start:
{
if (v_b_3778_ == 0)
{
uint8_t v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; 
v___x_3779_ = 1;
v___x_3780_ = lean_box(v___x_3779_);
v___x_3781_ = lean_apply_2(v_toPure_3777_, lean_box(0), v___x_3780_);
return v___x_3781_;
}
else
{
uint8_t v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; 
v___x_3782_ = 0;
v___x_3783_ = lean_box(v___x_3782_);
v___x_3784_ = lean_apply_2(v_toPure_3777_, lean_box(0), v___x_3783_);
return v___x_3784_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg___lam__0___boxed(lean_object* v_toPure_3785_, lean_object* v_b_3786_){
_start:
{
uint8_t v_b_boxed_3787_; lean_object* v_res_3788_; 
v_b_boxed_3787_ = lean_unbox(v_b_3786_);
v_res_3788_ = l_Lean_LocalContext_allM___redArg___lam__0(v_toPure_3785_, v_b_boxed_3787_);
return v_res_3788_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg___lam__2(lean_object* v_toPure_3789_, lean_object* v_toBind_3790_, lean_object* v___f_3791_, lean_object* v_p_3792_, lean_object* v_v_3793_){
_start:
{
if (lean_obj_tag(v_v_3793_) == 0)
{
uint8_t v___x_3794_; lean_object* v___x_3795_; lean_object* v___x_3796_; lean_object* v___x_3797_; 
lean_dec(v_p_3792_);
v___x_3794_ = 1;
v___x_3795_ = lean_box(v___x_3794_);
v___x_3796_ = lean_apply_2(v_toPure_3789_, lean_box(0), v___x_3795_);
v___x_3797_ = lean_apply_4(v_toBind_3790_, lean_box(0), lean_box(0), v___x_3796_, v___f_3791_);
return v___x_3797_;
}
else
{
lean_object* v_val_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; 
lean_dec(v_toPure_3789_);
v_val_3798_ = lean_ctor_get(v_v_3793_, 0);
lean_inc(v_val_3798_);
lean_dec_ref_known(v_v_3793_, 1);
v___x_3799_ = lean_apply_1(v_p_3792_, v_val_3798_);
v___x_3800_ = lean_apply_4(v_toBind_3790_, lean_box(0), lean_box(0), v___x_3799_, v___f_3791_);
return v___x_3800_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM___redArg(lean_object* v_inst_3801_, lean_object* v_lctx_3802_, lean_object* v_p_3803_){
_start:
{
lean_object* v_toApplicative_3804_; lean_object* v_decls_3805_; lean_object* v_toBind_3806_; lean_object* v_toPure_3807_; lean_object* v___f_3808_; lean_object* v___f_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; 
v_toApplicative_3804_ = lean_ctor_get(v_inst_3801_, 0);
v_decls_3805_ = lean_ctor_get(v_lctx_3802_, 1);
lean_inc_ref(v_decls_3805_);
lean_dec_ref(v_lctx_3802_);
v_toBind_3806_ = lean_ctor_get(v_inst_3801_, 1);
lean_inc_n(v_toBind_3806_, 2);
v_toPure_3807_ = lean_ctor_get(v_toApplicative_3804_, 1);
lean_inc_n(v_toPure_3807_, 2);
v___f_3808_ = lean_alloc_closure((void*)(l_Lean_LocalContext_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3808_, 0, v_toPure_3807_);
lean_inc_ref(v___f_3808_);
v___f_3809_ = lean_alloc_closure((void*)(l_Lean_LocalContext_allM___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3809_, 0, v_toPure_3807_);
lean_closure_set(v___f_3809_, 1, v_toBind_3806_);
lean_closure_set(v___f_3809_, 2, v___f_3808_);
lean_closure_set(v___f_3809_, 3, v_p_3803_);
v___x_3810_ = l_Lean_PersistentArray_anyM___redArg(v_inst_3801_, v_decls_3805_, v___f_3809_);
v___x_3811_ = lean_apply_4(v_toBind_3806_, lean_box(0), lean_box(0), v___x_3810_, v___f_3808_);
return v___x_3811_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_allM(lean_object* v_m_3812_, lean_object* v_inst_3813_, lean_object* v_lctx_3814_, lean_object* v_p_3815_){
_start:
{
lean_object* v_toApplicative_3816_; lean_object* v_decls_3817_; lean_object* v_toBind_3818_; lean_object* v_toPure_3819_; lean_object* v___f_3820_; lean_object* v___f_3821_; lean_object* v___x_3822_; lean_object* v___x_3823_; 
v_toApplicative_3816_ = lean_ctor_get(v_inst_3813_, 0);
v_decls_3817_ = lean_ctor_get(v_lctx_3814_, 1);
lean_inc_ref(v_decls_3817_);
lean_dec_ref(v_lctx_3814_);
v_toBind_3818_ = lean_ctor_get(v_inst_3813_, 1);
lean_inc_n(v_toBind_3818_, 2);
v_toPure_3819_ = lean_ctor_get(v_toApplicative_3816_, 1);
lean_inc_n(v_toPure_3819_, 2);
v___f_3820_ = lean_alloc_closure((void*)(l_Lean_LocalContext_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3820_, 0, v_toPure_3819_);
lean_inc_ref(v___f_3820_);
v___f_3821_ = lean_alloc_closure((void*)(l_Lean_LocalContext_allM___redArg___lam__2), 5, 4);
lean_closure_set(v___f_3821_, 0, v_toPure_3819_);
lean_closure_set(v___f_3821_, 1, v_toBind_3818_);
lean_closure_set(v___f_3821_, 2, v___f_3820_);
lean_closure_set(v___f_3821_, 3, v_p_3815_);
v___x_3822_ = l_Lean_PersistentArray_anyM___redArg(v_inst_3813_, v_decls_3817_, v___f_3821_);
v___x_3823_ = lean_apply_4(v_toBind_3818_, lean_box(0), lean_box(0), v___x_3822_, v___f_3820_);
return v___x_3823_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_any___lam__0(lean_object* v_p_3824_, lean_object* v_d_3825_){
_start:
{
if (lean_obj_tag(v_d_3825_) == 0)
{
uint8_t v___x_3826_; 
lean_dec_ref(v_p_3824_);
v___x_3826_ = 0;
return v___x_3826_;
}
else
{
lean_object* v_val_3827_; lean_object* v___x_3828_; uint8_t v___x_3829_; 
v_val_3827_ = lean_ctor_get(v_d_3825_, 0);
lean_inc(v_val_3827_);
lean_dec_ref_known(v_d_3825_, 1);
v___x_3828_ = lean_apply_1(v_p_3824_, v_val_3827_);
v___x_3829_ = lean_unbox(v___x_3828_);
return v___x_3829_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_any___lam__0___boxed(lean_object* v_p_3830_, lean_object* v_d_3831_){
_start:
{
uint8_t v_res_3832_; lean_object* v_r_3833_; 
v_res_3832_ = l_Lean_LocalContext_any___lam__0(v_p_3830_, v_d_3831_);
v_r_3833_ = lean_box(v_res_3832_);
return v_r_3833_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_any(lean_object* v_lctx_3834_, lean_object* v_p_3835_){
_start:
{
lean_object* v___x_3836_; lean_object* v_decls_3837_; lean_object* v___f_3838_; lean_object* v___x_3839_; uint8_t v___x_3840_; 
v___x_3836_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v_decls_3837_ = lean_ctor_get(v_lctx_3834_, 1);
lean_inc_ref(v_decls_3837_);
lean_dec_ref(v_lctx_3834_);
v___f_3838_ = lean_alloc_closure((void*)(l_Lean_LocalContext_any___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3838_, 0, v_p_3835_);
v___x_3839_ = l_Lean_PersistentArray_anyM___redArg(v___x_3836_, v_decls_3837_, v___f_3838_);
v___x_3840_ = lean_unbox(v___x_3839_);
lean_dec(v___x_3839_);
return v___x_3840_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_any___boxed(lean_object* v_lctx_3841_, lean_object* v_p_3842_){
_start:
{
uint8_t v_res_3843_; lean_object* v_r_3844_; 
v_res_3843_ = l_Lean_LocalContext_any(v_lctx_3841_, v_p_3842_);
v_r_3844_ = lean_box(v_res_3843_);
return v_r_3844_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_all___lam__0(lean_object* v_p_3845_, lean_object* v_v_3846_){
_start:
{
if (lean_obj_tag(v_v_3846_) == 0)
{
uint8_t v___x_3847_; 
lean_dec_ref(v_p_3845_);
v___x_3847_ = 0;
return v___x_3847_;
}
else
{
lean_object* v_val_3848_; lean_object* v___x_3849_; uint8_t v___x_3850_; 
v_val_3848_ = lean_ctor_get(v_v_3846_, 0);
lean_inc(v_val_3848_);
lean_dec_ref_known(v_v_3846_, 1);
v___x_3849_ = lean_apply_1(v_p_3845_, v_val_3848_);
v___x_3850_ = lean_unbox(v___x_3849_);
if (v___x_3850_ == 0)
{
uint8_t v___x_3851_; 
v___x_3851_ = 1;
return v___x_3851_;
}
else
{
uint8_t v___x_3852_; 
v___x_3852_ = 0;
return v___x_3852_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_all___lam__0___boxed(lean_object* v_p_3853_, lean_object* v_v_3854_){
_start:
{
uint8_t v_res_3855_; lean_object* v_r_3856_; 
v_res_3855_ = l_Lean_LocalContext_all___lam__0(v_p_3853_, v_v_3854_);
v_r_3856_ = lean_box(v_res_3855_);
return v_r_3856_;
}
}
LEAN_EXPORT uint8_t l_Lean_LocalContext_all(lean_object* v_lctx_3857_, lean_object* v_p_3858_){
_start:
{
lean_object* v___x_3859_; lean_object* v_decls_3860_; lean_object* v___f_3861_; lean_object* v___x_3862_; uint8_t v___x_3863_; 
v___x_3859_ = ((lean_object*)(l_Lean_LocalContext_foldl___redArg___closed__9));
v_decls_3860_ = lean_ctor_get(v_lctx_3857_, 1);
lean_inc_ref(v_decls_3860_);
lean_dec_ref(v_lctx_3857_);
v___f_3861_ = lean_alloc_closure((void*)(l_Lean_LocalContext_all___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3861_, 0, v_p_3858_);
v___x_3862_ = l_Lean_PersistentArray_anyM___redArg(v___x_3859_, v_decls_3860_, v___f_3861_);
v___x_3863_ = lean_unbox(v___x_3862_);
lean_dec(v___x_3862_);
if (v___x_3863_ == 0)
{
uint8_t v___x_3864_; 
v___x_3864_ = 1;
return v___x_3864_;
}
else
{
uint8_t v___x_3865_; 
v___x_3865_ = 0;
return v___x_3865_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_all___boxed(lean_object* v_lctx_3866_, lean_object* v_p_3867_){
_start:
{
uint8_t v_res_3868_; lean_object* v_r_3869_; 
v_res_3868_ = l_Lean_LocalContext_all(v_lctx_3866_, v_p_3867_);
v_r_3869_ = lean_box(v_res_3868_);
return v_r_3869_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0___redArg(lean_object* v_i_3870_, lean_object* v_a_3871_, lean_object* v___y_3872_, lean_object* v___y_3873_){
_start:
{
lean_object* v_zero_3874_; uint8_t v_isZero_3875_; 
v_zero_3874_ = lean_unsigned_to_nat(0u);
v_isZero_3875_ = lean_nat_dec_eq(v_i_3870_, v_zero_3874_);
if (v_isZero_3875_ == 1)
{
lean_object* v___x_3876_; lean_object* v___x_3877_; 
lean_dec(v_i_3870_);
v___x_3876_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3876_, 0, v_a_3871_);
lean_ctor_set(v___x_3876_, 1, v___y_3872_);
v___x_3877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3877_, 0, v___x_3876_);
lean_ctor_set(v___x_3877_, 1, v___y_3873_);
return v___x_3877_;
}
else
{
lean_object* v_decls_3878_; lean_object* v_size_3879_; lean_object* v___x_3880_; lean_object* v_one_3881_; lean_object* v_n_3882_; lean_object* v___y_3884_; lean_object* v___y_3885_; lean_object* v___y_3886_; lean_object* v___y_3887_; lean_object* v___y_3891_; lean_object* v___y_3892_; lean_object* v___y_3899_; lean_object* v___y_3900_; uint8_t v___y_3901_; lean_object* v___y_3905_; lean_object* v___y_3906_; lean_object* v___y_3911_; uint8_t v___x_3915_; 
v_decls_3878_ = lean_ctor_get(v_a_3871_, 1);
v_size_3879_ = lean_ctor_get(v_decls_3878_, 2);
v___x_3880_ = lean_box(0);
v_one_3881_ = lean_unsigned_to_nat(1u);
v_n_3882_ = lean_nat_sub(v_i_3870_, v_one_3881_);
lean_dec(v_i_3870_);
v___x_3915_ = lean_nat_dec_lt(v_n_3882_, v_size_3879_);
if (v___x_3915_ == 0)
{
lean_object* v___x_3916_; 
v___x_3916_ = l_outOfBounds___redArg(v___x_3880_);
v___y_3911_ = v___x_3916_;
goto v___jp_3910_;
}
else
{
lean_object* v___x_3917_; 
v___x_3917_ = l_Lean_PersistentArray_get_x21___redArg(v___x_3880_, v_decls_3878_, v_n_3882_);
v___y_3911_ = v___x_3917_;
goto v___jp_3910_;
}
v___jp_3883_:
{
lean_object* v___x_3888_; 
v___x_3888_ = l_Lean_LocalContext_setUserName(v_a_3871_, v___y_3887_, v___y_3884_);
v_i_3870_ = v_n_3882_;
v_a_3871_ = v___x_3888_;
v___y_3872_ = v___y_3885_;
v___y_3873_ = v___y_3886_;
goto _start;
}
v___jp_3890_:
{
lean_object* v___x_3893_; lean_object* v___x_3894_; lean_object* v_fst_3895_; lean_object* v_snd_3896_; lean_object* v_fvarId_3897_; 
lean_inc(v___y_3892_);
v___x_3893_ = l_Lean_NameSet_insert(v___y_3872_, v___y_3892_);
v___x_3894_ = l_Lean_sanitizeName(v___y_3892_, v___y_3873_);
v_fst_3895_ = lean_ctor_get(v___x_3894_, 0);
lean_inc(v_fst_3895_);
v_snd_3896_ = lean_ctor_get(v___x_3894_, 1);
lean_inc(v_snd_3896_);
lean_dec_ref(v___x_3894_);
v_fvarId_3897_ = lean_ctor_get(v___y_3891_, 1);
lean_inc(v_fvarId_3897_);
lean_dec_ref(v___y_3891_);
v___y_3884_ = v_fst_3895_;
v___y_3885_ = v___x_3893_;
v___y_3886_ = v_snd_3896_;
v___y_3887_ = v_fvarId_3897_;
goto v___jp_3883_;
}
v___jp_3898_:
{
if (v___y_3901_ == 0)
{
lean_object* v___x_3902_; 
lean_dec_ref(v___y_3899_);
v___x_3902_ = l_Lean_NameSet_insert(v___y_3872_, v___y_3900_);
v_i_3870_ = v_n_3882_;
v___y_3872_ = v___x_3902_;
goto _start;
}
else
{
v___y_3891_ = v___y_3899_;
v___y_3892_ = v___y_3900_;
goto v___jp_3890_;
}
}
v___jp_3904_:
{
uint8_t v___x_3907_; 
v___x_3907_ = l_Lean_Name_hasMacroScopes(v___y_3906_);
if (v___x_3907_ == 0)
{
lean_object* v_userName_3908_; uint8_t v___x_3909_; 
v_userName_3908_ = lean_ctor_get(v___y_3905_, 2);
v___x_3909_ = l_Lean_NameSet_contains(v___y_3872_, v_userName_3908_);
v___y_3899_ = v___y_3905_;
v___y_3900_ = v___y_3906_;
v___y_3901_ = v___x_3909_;
goto v___jp_3898_;
}
else
{
v___y_3891_ = v___y_3905_;
v___y_3892_ = v___y_3906_;
goto v___jp_3890_;
}
}
v___jp_3910_:
{
if (lean_obj_tag(v___y_3911_) == 0)
{
v_i_3870_ = v_n_3882_;
goto _start;
}
else
{
lean_object* v_val_3913_; lean_object* v_userName_3914_; 
v_val_3913_ = lean_ctor_get(v___y_3911_, 0);
lean_inc(v_val_3913_);
lean_dec_ref_known(v___y_3911_, 1);
v_userName_3914_ = lean_ctor_get(v_val_3913_, 2);
lean_inc(v_userName_3914_);
v___y_3905_ = v_val_3913_;
v___y_3906_ = v_userName_3914_;
goto v___jp_3904_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_sanitizeNames(lean_object* v_lctx_3918_, lean_object* v_a_3919_){
_start:
{
lean_object* v_options_3920_; uint8_t v___x_3921_; 
v_options_3920_ = lean_ctor_get(v_a_3919_, 0);
v___x_3921_ = l_Lean_getSanitizeNames(v_options_3920_);
if (v___x_3921_ == 0)
{
lean_object* v___x_3922_; 
v___x_3922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3922_, 0, v_lctx_3918_);
lean_ctor_set(v___x_3922_, 1, v_a_3919_);
return v___x_3922_;
}
else
{
lean_object* v_decls_3923_; lean_object* v_size_3924_; lean_object* v___x_3925_; lean_object* v___x_3926_; lean_object* v_fst_3927_; lean_object* v_snd_3928_; lean_object* v_fst_3929_; lean_object* v___x_3931_; uint8_t v_isShared_3932_; uint8_t v_isSharedCheck_3936_; 
v_decls_3923_ = lean_ctor_get(v_lctx_3918_, 1);
v_size_3924_ = lean_ctor_get(v_decls_3923_, 2);
lean_inc(v_size_3924_);
v___x_3925_ = l_Lean_NameSet_empty;
v___x_3926_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0___redArg(v_size_3924_, v_lctx_3918_, v___x_3925_, v_a_3919_);
v_fst_3927_ = lean_ctor_get(v___x_3926_, 0);
lean_inc(v_fst_3927_);
v_snd_3928_ = lean_ctor_get(v___x_3926_, 1);
lean_inc(v_snd_3928_);
lean_dec_ref(v___x_3926_);
v_fst_3929_ = lean_ctor_get(v_fst_3927_, 0);
v_isSharedCheck_3936_ = !lean_is_exclusive(v_fst_3927_);
if (v_isSharedCheck_3936_ == 0)
{
lean_object* v_unused_3937_; 
v_unused_3937_ = lean_ctor_get(v_fst_3927_, 1);
lean_dec(v_unused_3937_);
v___x_3931_ = v_fst_3927_;
v_isShared_3932_ = v_isSharedCheck_3936_;
goto v_resetjp_3930_;
}
else
{
lean_inc(v_fst_3929_);
lean_dec(v_fst_3927_);
v___x_3931_ = lean_box(0);
v_isShared_3932_ = v_isSharedCheck_3936_;
goto v_resetjp_3930_;
}
v_resetjp_3930_:
{
lean_object* v___x_3934_; 
if (v_isShared_3932_ == 0)
{
lean_ctor_set(v___x_3931_, 1, v_snd_3928_);
v___x_3934_ = v___x_3931_;
goto v_reusejp_3933_;
}
else
{
lean_object* v_reuseFailAlloc_3935_; 
v_reuseFailAlloc_3935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3935_, 0, v_fst_3929_);
lean_ctor_set(v_reuseFailAlloc_3935_, 1, v_snd_3928_);
v___x_3934_ = v_reuseFailAlloc_3935_;
goto v_reusejp_3933_;
}
v_reusejp_3933_:
{
return v___x_3934_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0(lean_object* v_n_3938_, lean_object* v_i_3939_, lean_object* v_a_3940_, lean_object* v_a_3941_, lean_object* v___y_3942_, lean_object* v___y_3943_){
_start:
{
lean_object* v___x_3944_; 
v___x_3944_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0___redArg(v_i_3939_, v_a_3941_, v___y_3942_, v___y_3943_);
return v___x_3944_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0___boxed(lean_object* v_n_3945_, lean_object* v_i_3946_, lean_object* v_a_3947_, lean_object* v_a_3948_, lean_object* v___y_3949_, lean_object* v___y_3950_){
_start:
{
lean_object* v_res_3951_; 
v_res_3951_ = l___private_Init_Data_Nat_Control_0__Nat_foldRevM_loop___at___00Lean_LocalContext_sanitizeNames_spec__0(v_n_3945_, v_i_3946_, v_a_3947_, v_a_3948_, v___y_3949_, v___y_3950_);
lean_dec(v_n_3945_);
return v_res_3951_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_getRoundtrippingUserName_x3f(lean_object* v_lctx_3952_, lean_object* v_fvarId_3953_){
_start:
{
lean_object* v___x_3954_; 
lean_inc_ref(v_lctx_3952_);
v___x_3954_ = lean_local_ctx_find(v_lctx_3952_, v_fvarId_3953_);
if (lean_obj_tag(v___x_3954_) == 0)
{
lean_object* v___x_3955_; 
lean_dec_ref(v_lctx_3952_);
v___x_3955_ = lean_box(0);
return v___x_3955_;
}
else
{
lean_object* v_val_3956_; lean_object* v___x_3958_; uint8_t v_isShared_3959_; uint8_t v_isSharedCheck_3981_; 
v_val_3956_ = lean_ctor_get(v___x_3954_, 0);
v_isSharedCheck_3981_ = !lean_is_exclusive(v___x_3954_);
if (v_isSharedCheck_3981_ == 0)
{
v___x_3958_ = v___x_3954_;
v_isShared_3959_ = v_isSharedCheck_3981_;
goto v_resetjp_3957_;
}
else
{
lean_inc(v_val_3956_);
lean_dec(v___x_3954_);
v___x_3958_ = lean_box(0);
v_isShared_3959_ = v_isSharedCheck_3981_;
goto v_resetjp_3957_;
}
v_resetjp_3957_:
{
lean_object* v___y_3961_; lean_object* v___y_3962_; lean_object* v___y_3963_; lean_object* v___y_3970_; lean_object* v___y_3971_; lean_object* v___y_3972_; lean_object* v___y_3975_; lean_object* v_userName_3980_; 
v_userName_3980_ = lean_ctor_get(v_val_3956_, 2);
lean_inc(v_userName_3980_);
v___y_3975_ = v_userName_3980_;
goto v___jp_3974_;
v___jp_3960_:
{
uint8_t v___x_3964_; 
v___x_3964_ = l_Lean_instBEqFVarId_beq(v___y_3961_, v___y_3963_);
lean_dec(v___y_3963_);
lean_dec(v___y_3961_);
if (v___x_3964_ == 0)
{
lean_object* v___x_3965_; 
lean_dec(v___y_3962_);
lean_del_object(v___x_3958_);
v___x_3965_ = lean_box(0);
return v___x_3965_;
}
else
{
lean_object* v___x_3967_; 
if (v_isShared_3959_ == 0)
{
lean_ctor_set(v___x_3958_, 0, v___y_3962_);
v___x_3967_ = v___x_3958_;
goto v_reusejp_3966_;
}
else
{
lean_object* v_reuseFailAlloc_3968_; 
v_reuseFailAlloc_3968_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3968_, 0, v___y_3962_);
v___x_3967_ = v_reuseFailAlloc_3968_;
goto v_reusejp_3966_;
}
v_reusejp_3966_:
{
return v___x_3967_;
}
}
}
v___jp_3969_:
{
lean_object* v_fvarId_3973_; 
v_fvarId_3973_ = lean_ctor_get(v___y_3970_, 1);
lean_inc(v_fvarId_3973_);
lean_dec_ref(v___y_3970_);
v___y_3961_ = v___y_3972_;
v___y_3962_ = v___y_3971_;
v___y_3963_ = v_fvarId_3973_;
goto v___jp_3960_;
}
v___jp_3974_:
{
lean_object* v___x_3976_; 
v___x_3976_ = l_Lean_LocalContext_findFromUserName_x3f(v_lctx_3952_, v___y_3975_);
lean_dec_ref(v_lctx_3952_);
if (lean_obj_tag(v___x_3976_) == 0)
{
lean_object* v___x_3977_; 
lean_dec(v___y_3975_);
lean_del_object(v___x_3958_);
lean_dec(v_val_3956_);
v___x_3977_ = lean_box(0);
return v___x_3977_;
}
else
{
lean_object* v_val_3978_; lean_object* v_fvarId_3979_; 
v_val_3978_ = lean_ctor_get(v___x_3976_, 0);
lean_inc(v_val_3978_);
lean_dec_ref_known(v___x_3976_, 1);
v_fvarId_3979_ = lean_ctor_get(v_val_3956_, 1);
lean_inc(v_fvarId_3979_);
lean_dec(v_val_3956_);
v___y_3970_ = v_val_3978_;
v___y_3971_ = v___y_3975_;
v___y_3972_ = v_fvarId_3979_;
goto v___jp_3969_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__0(size_t v_sz_3982_, size_t v_i_3983_, lean_object* v_bs_3984_){
_start:
{
uint8_t v___x_3985_; 
v___x_3985_ = lean_usize_dec_lt(v_i_3983_, v_sz_3982_);
if (v___x_3985_ == 0)
{
return v_bs_3984_;
}
else
{
lean_object* v_v_3986_; lean_object* v_snd_3987_; lean_object* v___x_3988_; lean_object* v_bs_x27_3989_; size_t v___x_3990_; size_t v___x_3991_; lean_object* v___x_3992_; 
v_v_3986_ = lean_array_uget_borrowed(v_bs_3984_, v_i_3983_);
v_snd_3987_ = lean_ctor_get(v_v_3986_, 1);
lean_inc(v_snd_3987_);
v___x_3988_ = lean_unsigned_to_nat(0u);
v_bs_x27_3989_ = lean_array_uset(v_bs_3984_, v_i_3983_, v___x_3988_);
v___x_3990_ = ((size_t)1ULL);
v___x_3991_ = lean_usize_add(v_i_3983_, v___x_3990_);
v___x_3992_ = lean_array_uset(v_bs_x27_3989_, v_i_3983_, v_snd_3987_);
v_i_3983_ = v___x_3991_;
v_bs_3984_ = v___x_3992_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__0___boxed(lean_object* v_sz_3994_, lean_object* v_i_3995_, lean_object* v_bs_3996_){
_start:
{
size_t v_sz_boxed_3997_; size_t v_i_boxed_3998_; lean_object* v_res_3999_; 
v_sz_boxed_3997_ = lean_unbox_usize(v_sz_3994_);
lean_dec(v_sz_3994_);
v_i_boxed_3998_ = lean_unbox_usize(v_i_3995_);
lean_dec(v_i_3995_);
v_res_3999_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__0(v_sz_boxed_3997_, v_i_boxed_3998_, v_bs_3996_);
return v_res_3999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___flat(lean_object* v_fvarIdToDecl_4000_, lean_object* v_decls_4001_, lean_object* v_auxDeclToFullName_4002_, size_t v_sz_4003_, size_t v_i_4004_, lean_object* v_bs_4005_){
_start:
{
uint8_t v___x_4006_; 
v___x_4006_ = lean_usize_dec_lt(v_i_4004_, v_sz_4003_);
if (v___x_4006_ == 0)
{
return v_bs_4005_;
}
else
{
lean_object* v_v_4007_; lean_object* v___x_4008_; lean_object* v_bs_x27_4009_; lean_object* v___y_4011_; lean_object* v___x_4016_; 
v_v_4007_ = lean_array_uget(v_bs_4005_, v_i_4004_);
v___x_4008_ = lean_unsigned_to_nat(0u);
v_bs_x27_4009_ = lean_array_uset(v_bs_4005_, v_i_4004_, v___x_4008_);
v___x_4016_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_LocalContext_find_x3f_spec__0___redArg(v_fvarIdToDecl_4000_, v_v_4007_);
if (lean_obj_tag(v___x_4016_) == 0)
{
lean_object* v___x_4017_; 
v___x_4017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4017_, 0, v___x_4008_);
lean_ctor_set(v___x_4017_, 1, v_v_4007_);
v___y_4011_ = v___x_4017_;
goto v___jp_4010_;
}
else
{
lean_object* v_val_4018_; lean_object* v_index_4019_; lean_object* v___x_4020_; 
v_val_4018_ = lean_ctor_get(v___x_4016_, 0);
lean_inc(v_val_4018_);
lean_dec_ref_known(v___x_4016_, 1);
v_index_4019_ = lean_ctor_get(v_val_4018_, 0);
lean_inc(v_index_4019_);
lean_dec(v_val_4018_);
v___x_4020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4020_, 0, v_index_4019_);
lean_ctor_set(v___x_4020_, 1, v_v_4007_);
v___y_4011_ = v___x_4020_;
goto v___jp_4010_;
}
v___jp_4010_:
{
size_t v___x_4012_; size_t v___x_4013_; lean_object* v___x_4014_; 
v___x_4012_ = ((size_t)1ULL);
v___x_4013_ = lean_usize_add(v_i_4004_, v___x_4012_);
v___x_4014_ = lean_array_uset(v_bs_x27_4009_, v_i_4004_, v___y_4011_);
v_i_4004_ = v___x_4013_;
v_bs_4005_ = v___x_4014_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___flat___boxed(lean_object* v_fvarIdToDecl_4021_, lean_object* v_decls_4022_, lean_object* v_auxDeclToFullName_4023_, lean_object* v_sz_4024_, lean_object* v_i_4025_, lean_object* v_bs_4026_){
_start:
{
size_t v_sz_boxed_4027_; size_t v_i_boxed_4028_; lean_object* v_res_4029_; 
v_sz_boxed_4027_ = lean_unbox_usize(v_sz_4024_);
lean_dec(v_sz_4024_);
v_i_boxed_4028_ = lean_unbox_usize(v_i_4025_);
lean_dec(v_i_4025_);
v_res_4029_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___flat(v_fvarIdToDecl_4021_, v_decls_4022_, v_auxDeclToFullName_4023_, v_sz_boxed_4027_, v_i_boxed_4028_, v_bs_4026_);
lean_dec(v_auxDeclToFullName_4023_);
lean_dec_ref(v_decls_4022_);
lean_dec_ref(v_fvarIdToDecl_4021_);
return v_res_4029_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0(lean_object* v_h_4030_, lean_object* v_i_4031_){
_start:
{
lean_object* v_fst_4032_; lean_object* v_fst_4033_; uint8_t v___x_4034_; 
v_fst_4032_ = lean_ctor_get(v_h_4030_, 0);
v_fst_4033_ = lean_ctor_get(v_i_4031_, 0);
v___x_4034_ = lean_nat_dec_lt(v_fst_4032_, v_fst_4033_);
return v___x_4034_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0___boxed(lean_object* v_h_4035_, lean_object* v_i_4036_){
_start:
{
uint8_t v_res_4037_; lean_object* v_r_4038_; 
v_res_4037_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0(v_h_4035_, v_i_4036_);
lean_dec_ref(v_i_4036_);
lean_dec_ref(v_h_4035_);
v_r_4038_ = lean_box(v_res_4037_);
return v_r_4038_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___usize(size_t v_n_4039_, size_t v_lo_4040_, size_t v_hi_4041_, size_t v_fst_4042_, lean_object* v_snd_4043_, lean_object* v_as_4044_, lean_object* v_i_4045_, size_t v_k_4046_){
_start:
{
lean_object* v_hi_4047_; lean_object* v_k_4048_; uint8_t v___x_4049_; 
v_hi_4047_ = lean_usize_to_nat(v_hi_4041_);
v_k_4048_ = lean_usize_to_nat(v_k_4046_);
v___x_4049_ = lean_usize_dec_lt(v_k_4046_, v_hi_4041_);
if (v___x_4049_ == 0)
{
lean_object* v___x_4050_; lean_object* v___x_4051_; 
lean_dec(v_k_4048_);
v___x_4050_ = lean_array_fswap(v_as_4044_, v_i_4045_, v_hi_4047_);
lean_dec(v_hi_4047_);
v___x_4051_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4051_, 0, v_i_4045_);
lean_ctor_set(v___x_4051_, 1, v___x_4050_);
return v___x_4051_;
}
else
{
lean_object* v___x_4052_; lean_object* v_fst_4053_; lean_object* v_fst_4054_; uint8_t v___x_4055_; 
lean_dec(v_hi_4047_);
v___x_4052_ = lean_array_uget_borrowed(v_as_4044_, v_k_4046_);
v_fst_4053_ = lean_ctor_get(v___x_4052_, 0);
v_fst_4054_ = lean_usize_to_nat(v_fst_4042_);
v___x_4055_ = lean_nat_dec_lt(v_fst_4053_, v_fst_4054_);
lean_dec(v_fst_4054_);
if (v___x_4055_ == 0)
{
size_t v___x_4056_; size_t v___x_4057_; 
lean_dec(v_k_4048_);
v___x_4056_ = ((size_t)1ULL);
v___x_4057_ = lean_usize_add(v_k_4046_, v___x_4056_);
v_k_4046_ = v___x_4057_;
goto _start;
}
else
{
lean_object* v___x_4059_; lean_object* v___x_4060_; lean_object* v___x_4061_; size_t v___x_4062_; size_t v___x_4063_; 
v___x_4059_ = lean_array_fswap(v_as_4044_, v_i_4045_, v_k_4048_);
lean_dec(v_k_4048_);
v___x_4060_ = lean_unsigned_to_nat(1u);
v___x_4061_ = lean_nat_add(v_i_4045_, v___x_4060_);
lean_dec(v_i_4045_);
v___x_4062_ = ((size_t)1ULL);
v___x_4063_ = lean_usize_add(v_k_4046_, v___x_4062_);
v_as_4044_ = v___x_4059_;
v_i_4045_ = v___x_4061_;
v_k_4046_ = v___x_4063_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg(lean_object* v_n_4065_, lean_object* v_lo_4066_, lean_object* v_hi_4067_, lean_object* v_fst_4068_, lean_object* v_snd_4069_, lean_object* v_as_4070_, lean_object* v_i_4071_, lean_object* v_k_4072_){
_start:
{
uint8_t v___x_4088_; 
v___x_4088_ = lean_is_scalar(v_n_4065_);
if (v___x_4088_ == 0)
{
goto v___jp_4073_;
}
else
{
uint8_t v___x_4089_; 
v___x_4089_ = lean_is_scalar(v_lo_4066_);
if (v___x_4089_ == 0)
{
goto v___jp_4073_;
}
else
{
uint8_t v___x_4090_; 
v___x_4090_ = lean_is_scalar(v_hi_4067_);
if (v___x_4090_ == 0)
{
goto v___jp_4073_;
}
else
{
uint8_t v___x_4091_; 
v___x_4091_ = lean_is_scalar(v_fst_4068_);
if (v___x_4091_ == 0)
{
goto v___jp_4073_;
}
else
{
uint8_t v___x_4092_; 
v___x_4092_ = lean_is_scalar(v_k_4072_);
if (v___x_4092_ == 0)
{
goto v___jp_4073_;
}
else
{
size_t v___x_4093_; size_t v___x_4094_; size_t v___x_4095_; size_t v___x_4096_; size_t v___x_4097_; lean_object* v___x_4098_; 
v___x_4093_ = lean_usize_of_nat(v_n_4065_);
v___x_4094_ = lean_usize_of_nat(v_lo_4066_);
v___x_4095_ = lean_usize_of_nat(v_hi_4067_);
v___x_4096_ = lean_usize_of_nat(v_fst_4068_);
v___x_4097_ = lean_usize_of_nat(v_k_4072_);
lean_dec(v_k_4072_);
v___x_4098_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___usize(v___x_4093_, v___x_4094_, v___x_4095_, v___x_4096_, v_snd_4069_, v_as_4070_, v_i_4071_, v___x_4097_);
return v___x_4098_;
}
}
}
}
}
v___jp_4073_:
{
uint8_t v___x_4074_; 
v___x_4074_ = lean_nat_dec_lt(v_k_4072_, v_hi_4067_);
if (v___x_4074_ == 0)
{
lean_object* v___x_4075_; lean_object* v___x_4076_; 
lean_dec(v_k_4072_);
v___x_4075_ = lean_array_fswap(v_as_4070_, v_i_4071_, v_hi_4067_);
v___x_4076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4076_, 0, v_i_4071_);
lean_ctor_set(v___x_4076_, 1, v___x_4075_);
return v___x_4076_;
}
else
{
lean_object* v___x_4077_; lean_object* v_fst_4078_; uint8_t v___x_4079_; 
v___x_4077_ = lean_array_fget_borrowed(v_as_4070_, v_k_4072_);
v_fst_4078_ = lean_ctor_get(v___x_4077_, 0);
v___x_4079_ = lean_nat_dec_lt(v_fst_4078_, v_fst_4068_);
if (v___x_4079_ == 0)
{
lean_object* v___x_4080_; lean_object* v___x_4081_; 
v___x_4080_ = lean_unsigned_to_nat(1u);
v___x_4081_ = lean_nat_add(v_k_4072_, v___x_4080_);
lean_dec(v_k_4072_);
v_k_4072_ = v___x_4081_;
goto _start;
}
else
{
lean_object* v___x_4083_; lean_object* v___x_4084_; lean_object* v___x_4085_; lean_object* v___x_4086_; 
v___x_4083_ = lean_array_fswap(v_as_4070_, v_i_4071_, v_k_4072_);
v___x_4084_ = lean_unsigned_to_nat(1u);
v___x_4085_ = lean_nat_add(v_i_4071_, v___x_4084_);
lean_dec(v_i_4071_);
v___x_4086_ = lean_nat_add(v_k_4072_, v___x_4084_);
lean_dec(v_k_4072_);
v_as_4070_ = v___x_4083_;
v_i_4071_ = v___x_4085_;
v_k_4072_ = v___x_4086_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___usize___boxed(lean_object* v_n_4099_, lean_object* v_lo_4100_, lean_object* v_hi_4101_, lean_object* v_fst_4102_, lean_object* v_snd_4103_, lean_object* v_as_4104_, lean_object* v_i_4105_, lean_object* v_k_4106_){
_start:
{
size_t v_n_boxed_4107_; size_t v_lo_boxed_4108_; size_t v_hi_boxed_4109_; size_t v_fst_boxed_4110_; size_t v_k_boxed_4111_; lean_object* v_res_4112_; 
v_n_boxed_4107_ = lean_unbox_usize(v_n_4099_);
lean_dec(v_n_4099_);
v_lo_boxed_4108_ = lean_unbox_usize(v_lo_4100_);
lean_dec(v_lo_4100_);
v_hi_boxed_4109_ = lean_unbox_usize(v_hi_4101_);
lean_dec(v_hi_4101_);
v_fst_boxed_4110_ = lean_unbox_usize(v_fst_4102_);
lean_dec(v_fst_4102_);
v_k_boxed_4111_ = lean_unbox_usize(v_k_4106_);
lean_dec(v_k_4106_);
v_res_4112_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___usize(v_n_boxed_4107_, v_lo_boxed_4108_, v_hi_boxed_4109_, v_fst_boxed_4110_, v_snd_4103_, v_as_4104_, v_i_4105_, v_k_boxed_4111_);
lean_dec(v_snd_4103_);
return v_res_4112_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg___boxed(lean_object* v_n_4113_, lean_object* v_lo_4114_, lean_object* v_hi_4115_, lean_object* v_fst_4116_, lean_object* v_snd_4117_, lean_object* v_as_4118_, lean_object* v_i_4119_, lean_object* v_k_4120_){
_start:
{
lean_object* v_res_4121_; 
v_res_4121_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg(v_n_4113_, v_lo_4114_, v_hi_4115_, v_fst_4116_, v_snd_4117_, v_as_4118_, v_i_4119_, v_k_4120_);
lean_dec(v_snd_4117_);
lean_dec(v_fst_4116_);
lean_dec(v_hi_4115_);
lean_dec(v_lo_4114_);
lean_dec(v_n_4113_);
return v_res_4121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg(lean_object* v_n_4122_, lean_object* v_as_4123_, lean_object* v_lo_4124_, lean_object* v_hi_4125_){
_start:
{
uint8_t v___x_4126_; 
v___x_4126_ = lean_nat_dec_lt(v_lo_4124_, v_hi_4125_);
if (v___x_4126_ == 0)
{
lean_dec(v_lo_4124_);
return v_as_4123_;
}
else
{
lean_object* v___y_4128_; lean_object* v___x_4140_; lean_object* v___x_4141_; lean_object* v_mid_4142_; lean_object* v___y_4144_; lean_object* v___y_4150_; lean_object* v___x_4155_; lean_object* v___x_4156_; uint8_t v___x_4157_; 
v___x_4140_ = lean_nat_add(v_lo_4124_, v_hi_4125_);
v___x_4141_ = lean_unsigned_to_nat(1u);
v_mid_4142_ = lean_nat_shiftr(v___x_4140_, v___x_4141_);
lean_dec(v___x_4140_);
v___x_4155_ = lean_array_fget_borrowed(v_as_4123_, v_mid_4142_);
v___x_4156_ = lean_array_fget_borrowed(v_as_4123_, v_lo_4124_);
v___x_4157_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0(v___x_4155_, v___x_4156_);
if (v___x_4157_ == 0)
{
v___y_4150_ = v_as_4123_;
goto v___jp_4149_;
}
else
{
lean_object* v___x_4158_; 
v___x_4158_ = lean_array_fswap(v_as_4123_, v_lo_4124_, v_mid_4142_);
v___y_4150_ = v___x_4158_;
goto v___jp_4149_;
}
v___jp_4127_:
{
lean_object* v_pivot_4129_; lean_object* v___f_4130_; lean_object* v___f_4131_; lean_object* v___x_4132_; lean_object* v_fst_4133_; lean_object* v_snd_4134_; uint8_t v___x_4135_; 
v_pivot_4129_ = lean_array_fget_borrowed(v___y_4128_, v_hi_4125_);
v___f_4130_ = lean_ctor_get(v_pivot_4129_, 0);
lean_inc(v___f_4130_);
v___f_4131_ = lean_ctor_get(v_pivot_4129_, 1);
lean_inc(v___f_4131_);
lean_inc_n(v_lo_4124_, 2);
v___x_4132_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg(v_n_4122_, v_lo_4124_, v_hi_4125_, v___f_4130_, v___f_4131_, v___y_4128_, v_lo_4124_, v_lo_4124_);
lean_dec(v___f_4131_);
lean_dec(v___f_4130_);
v_fst_4133_ = lean_ctor_get(v___x_4132_, 0);
lean_inc(v_fst_4133_);
v_snd_4134_ = lean_ctor_get(v___x_4132_, 1);
lean_inc(v_snd_4134_);
lean_dec_ref(v___x_4132_);
v___x_4135_ = lean_nat_dec_le(v_hi_4125_, v_fst_4133_);
if (v___x_4135_ == 0)
{
lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; 
v___x_4136_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg(v_n_4122_, v_snd_4134_, v_lo_4124_, v_fst_4133_);
v___x_4137_ = lean_unsigned_to_nat(1u);
v___x_4138_ = lean_nat_add(v_fst_4133_, v___x_4137_);
lean_dec(v_fst_4133_);
v_as_4123_ = v___x_4136_;
v_lo_4124_ = v___x_4138_;
goto _start;
}
else
{
lean_dec(v_fst_4133_);
lean_dec(v_lo_4124_);
return v_snd_4134_;
}
}
v___jp_4143_:
{
lean_object* v___x_4145_; lean_object* v___x_4146_; uint8_t v___x_4147_; 
v___x_4145_ = lean_array_fget_borrowed(v___y_4144_, v_mid_4142_);
v___x_4146_ = lean_array_fget_borrowed(v___y_4144_, v_hi_4125_);
v___x_4147_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0(v___x_4145_, v___x_4146_);
if (v___x_4147_ == 0)
{
lean_dec(v_mid_4142_);
v___y_4128_ = v___y_4144_;
goto v___jp_4127_;
}
else
{
lean_object* v___x_4148_; 
v___x_4148_ = lean_array_fswap(v___y_4144_, v_mid_4142_, v_hi_4125_);
lean_dec(v_mid_4142_);
v___y_4128_ = v___x_4148_;
goto v___jp_4127_;
}
}
v___jp_4149_:
{
lean_object* v___x_4151_; lean_object* v___x_4152_; uint8_t v___x_4153_; 
v___x_4151_ = lean_array_fget_borrowed(v___y_4150_, v_hi_4125_);
v___x_4152_ = lean_array_fget_borrowed(v___y_4150_, v_lo_4124_);
v___x_4153_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___lam__0(v___x_4151_, v___x_4152_);
if (v___x_4153_ == 0)
{
v___y_4144_ = v___y_4150_;
goto v___jp_4143_;
}
else
{
lean_object* v___x_4154_; 
v___x_4154_ = lean_array_fswap(v___y_4150_, v_lo_4124_, v_hi_4125_);
v___y_4144_ = v___x_4154_;
goto v___jp_4143_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg___boxed(lean_object* v_n_4159_, lean_object* v_as_4160_, lean_object* v_lo_4161_, lean_object* v_hi_4162_){
_start:
{
lean_object* v_res_4163_; 
v_res_4163_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg(v_n_4159_, v_as_4160_, v_lo_4161_, v_hi_4162_);
lean_dec(v_hi_4162_);
lean_dec(v_n_4159_);
return v_res_4163_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_sortFVarsByContextOrder(lean_object* v_lctx_4164_, lean_object* v_hyps_4165_){
_start:
{
lean_object* v___f_4166_; lean_object* v___f_4167_; lean_object* v___f_4168_; lean_object* v___y_4170_; size_t v_sz_4174_; size_t v___x_4175_; lean_object* v_hyps_4176_; lean_object* v___x_4177_; lean_object* v___x_4178_; uint8_t v___x_4179_; 
v___f_4166_ = lean_ctor_get(v_lctx_4164_, 0);
v___f_4167_ = lean_ctor_get(v_lctx_4164_, 1);
v___f_4168_ = lean_ctor_get(v_lctx_4164_, 2);
v_sz_4174_ = lean_array_size(v_hyps_4165_);
v___x_4175_ = ((size_t)0ULL);
v_hyps_4176_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___flat(v___f_4166_, v___f_4167_, v___f_4168_, v_sz_4174_, v___x_4175_, v_hyps_4165_);
v___x_4177_ = lean_array_get_size(v_hyps_4176_);
v___x_4178_ = lean_unsigned_to_nat(0u);
v___x_4179_ = lean_nat_dec_eq(v___x_4177_, v___x_4178_);
if (v___x_4179_ == 0)
{
lean_object* v___y_4181_; lean_object* v___y_4182_; lean_object* v___x_4184_; lean_object* v___x_4185_; lean_object* v___y_4187_; uint8_t v___x_4189_; 
v___x_4184_ = lean_unsigned_to_nat(1u);
v___x_4185_ = lean_nat_sub(v___x_4177_, v___x_4184_);
v___x_4189_ = lean_nat_dec_le(v___x_4178_, v___x_4185_);
if (v___x_4189_ == 0)
{
lean_inc(v___x_4185_);
v___y_4187_ = v___x_4185_;
goto v___jp_4186_;
}
else
{
v___y_4187_ = v___x_4178_;
goto v___jp_4186_;
}
v___jp_4180_:
{
lean_object* v___x_4183_; 
v___x_4183_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg(v___x_4177_, v_hyps_4176_, v___y_4181_, v___y_4182_);
lean_dec(v___y_4182_);
v___y_4170_ = v___x_4183_;
goto v___jp_4169_;
}
v___jp_4186_:
{
uint8_t v___x_4188_; 
v___x_4188_ = lean_nat_dec_le(v___y_4187_, v___x_4185_);
if (v___x_4188_ == 0)
{
lean_dec(v___x_4185_);
lean_inc(v___y_4187_);
v___y_4181_ = v___y_4187_;
v___y_4182_ = v___y_4187_;
goto v___jp_4180_;
}
else
{
v___y_4181_ = v___y_4187_;
v___y_4182_ = v___x_4185_;
goto v___jp_4180_;
}
}
}
else
{
v___y_4170_ = v_hyps_4176_;
goto v___jp_4169_;
}
v___jp_4169_:
{
size_t v_sz_4171_; size_t v___x_4172_; lean_object* v___x_4173_; 
v_sz_4171_ = lean_array_size(v___y_4170_);
v___x_4172_ = ((size_t)0ULL);
v___x_4173_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__0(v_sz_4171_, v___x_4172_, v___y_4170_);
return v___x_4173_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_sortFVarsByContextOrder___boxed(lean_object* v_lctx_4190_, lean_object* v_hyps_4191_){
_start:
{
lean_object* v_res_4192_; 
v_res_4192_ = l_Lean_LocalContext_sortFVarsByContextOrder(v_lctx_4190_, v_hyps_4191_);
lean_dec_ref(v_lctx_4190_);
return v_res_4192_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1(lean_object* v_lctx_4193_, size_t v_sz_4194_, size_t v_i_4195_, lean_object* v_bs_4196_){
_start:
{
lean_object* v___f_4197_; lean_object* v___f_4198_; lean_object* v___f_4199_; lean_object* v___x_4200_; 
v___f_4197_ = lean_ctor_get(v_lctx_4193_, 0);
v___f_4198_ = lean_ctor_get(v_lctx_4193_, 1);
v___f_4199_ = lean_ctor_get(v_lctx_4193_, 2);
v___x_4200_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___flat(v___f_4197_, v___f_4198_, v___f_4199_, v_sz_4194_, v_i_4195_, v_bs_4196_);
return v___x_4200_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1___boxed(lean_object* v_lctx_4201_, lean_object* v_sz_4202_, lean_object* v_i_4203_, lean_object* v_bs_4204_){
_start:
{
size_t v_sz_boxed_4205_; size_t v_i_boxed_4206_; lean_object* v_res_4207_; 
v_sz_boxed_4205_ = lean_unbox_usize(v_sz_4202_);
lean_dec(v_sz_4202_);
v_i_boxed_4206_ = lean_unbox_usize(v_i_4203_);
lean_dec(v_i_4203_);
v_res_4207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__1(v_lctx_4201_, v_sz_boxed_4205_, v_i_boxed_4206_, v_bs_4204_);
lean_dec_ref(v_lctx_4201_);
return v_res_4207_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2(lean_object* v_n_4208_, lean_object* v_as_4209_, lean_object* v_lo_4210_, lean_object* v_hi_4211_, lean_object* v_w_4212_, lean_object* v_hlo_4213_, lean_object* v_hhi_4214_){
_start:
{
lean_object* v___x_4215_; 
v___x_4215_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___redArg(v_n_4208_, v_as_4209_, v_lo_4210_, v_hi_4211_);
return v___x_4215_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2___boxed(lean_object* v_n_4216_, lean_object* v_as_4217_, lean_object* v_lo_4218_, lean_object* v_hi_4219_, lean_object* v_w_4220_, lean_object* v_hlo_4221_, lean_object* v_hhi_4222_){
_start:
{
lean_object* v_res_4223_; 
v_res_4223_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2(v_n_4216_, v_as_4217_, v_lo_4218_, v_hi_4219_, v_w_4220_, v_hlo_4221_, v_hhi_4222_);
lean_dec(v_hi_4219_);
lean_dec(v_n_4216_);
return v_res_4223_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat(lean_object* v_n_4224_, lean_object* v_lo_4225_, lean_object* v_hi_4226_, lean_object* v_hhi_4227_, lean_object* v_fst_4228_, lean_object* v_snd_4229_, lean_object* v_as_4230_, lean_object* v_i_4231_, lean_object* v_k_4232_, lean_object* v_ilo_4233_, lean_object* v_ik_4234_, lean_object* v_w_4235_){
_start:
{
lean_object* v___x_4236_; 
v___x_4236_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg(v_n_4224_, v_lo_4225_, v_hi_4226_, v_fst_4228_, v_snd_4229_, v_as_4230_, v_i_4231_, v_k_4232_);
return v___x_4236_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___boxed(lean_object* v_n_4237_, lean_object* v_lo_4238_, lean_object* v_hi_4239_, lean_object* v_hhi_4240_, lean_object* v_fst_4241_, lean_object* v_snd_4242_, lean_object* v_as_4243_, lean_object* v_i_4244_, lean_object* v_k_4245_, lean_object* v_ilo_4246_, lean_object* v_ik_4247_, lean_object* v_w_4248_){
_start:
{
lean_object* v_res_4249_; 
v_res_4249_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat(v_n_4237_, v_lo_4238_, v_hi_4239_, v_hhi_4240_, v_fst_4241_, v_snd_4242_, v_as_4243_, v_i_4244_, v_k_4245_, v_ilo_4246_, v_ik_4247_, v_w_4248_);
lean_dec(v_snd_4242_);
lean_dec(v_fst_4241_);
lean_dec(v_hi_4239_);
lean_dec(v_lo_4238_);
lean_dec(v_n_4237_);
return v_res_4249_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2(lean_object* v_n_4250_, lean_object* v_lo_4251_, lean_object* v_hi_4252_, lean_object* v_hhi_4253_, lean_object* v_pivot_4254_, lean_object* v_as_4255_, lean_object* v_i_4256_, lean_object* v_k_4257_, lean_object* v_ilo_4258_, lean_object* v_ik_4259_, lean_object* v_w_4260_){
_start:
{
lean_object* v___f_4261_; lean_object* v___f_4262_; lean_object* v___x_4263_; 
v___f_4261_ = lean_ctor_get(v_pivot_4254_, 0);
v___f_4262_ = lean_ctor_get(v_pivot_4254_, 1);
v___x_4263_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___flat___redArg(v_n_4250_, v_lo_4251_, v_hi_4252_, v___f_4261_, v___f_4262_, v_as_4255_, v_i_4256_, v_k_4257_);
return v___x_4263_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2___boxed(lean_object* v_n_4264_, lean_object* v_lo_4265_, lean_object* v_hi_4266_, lean_object* v_hhi_4267_, lean_object* v_pivot_4268_, lean_object* v_as_4269_, lean_object* v_i_4270_, lean_object* v_k_4271_, lean_object* v_ilo_4272_, lean_object* v_ik_4273_, lean_object* v_w_4274_){
_start:
{
lean_object* v_res_4275_; 
v_res_4275_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_LocalContext_sortFVarsByContextOrder_spec__2_spec__2(v_n_4264_, v_lo_4265_, v_hi_4266_, v_hhi_4267_, v_pivot_4268_, v_as_4269_, v_i_4270_, v_k_4271_, v_ilo_4272_, v_ik_4273_, v_w_4274_);
lean_dec_ref(v_pivot_4268_);
lean_dec(v_hi_4266_);
lean_dec(v_lo_4265_);
lean_dec(v_n_4264_);
return v_res_4275_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg(lean_object* v_a_4276_, lean_object* v_x_4277_){
_start:
{
if (lean_obj_tag(v_x_4277_) == 0)
{
uint8_t v___x_4278_; 
v___x_4278_ = 0;
return v___x_4278_;
}
else
{
lean_object* v_key_4279_; lean_object* v_tail_4280_; uint8_t v___x_4281_; 
v_key_4279_ = lean_ctor_get(v_x_4277_, 0);
v_tail_4280_ = lean_ctor_get(v_x_4277_, 2);
v___x_4281_ = lean_name_eq(v_key_4279_, v_a_4276_);
if (v___x_4281_ == 0)
{
v_x_4277_ = v_tail_4280_;
goto _start;
}
else
{
return v___x_4281_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg___boxed(lean_object* v_a_4283_, lean_object* v_x_4284_){
_start:
{
uint8_t v_res_4285_; lean_object* v_r_4286_; 
v_res_4285_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg(v_a_4283_, v_x_4284_);
lean_dec(v_x_4284_);
lean_dec(v_a_4283_);
v_r_4286_ = lean_box(v_res_4285_);
return v_r_4286_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg(lean_object* v_a_4287_, lean_object* v_x_4288_){
_start:
{
if (lean_obj_tag(v_x_4288_) == 0)
{
return v_x_4288_;
}
else
{
lean_object* v_key_4289_; lean_object* v_value_4290_; lean_object* v_tail_4291_; lean_object* v___x_4293_; uint8_t v_isShared_4294_; uint8_t v_isSharedCheck_4300_; 
v_key_4289_ = lean_ctor_get(v_x_4288_, 0);
v_value_4290_ = lean_ctor_get(v_x_4288_, 1);
v_tail_4291_ = lean_ctor_get(v_x_4288_, 2);
v_isSharedCheck_4300_ = !lean_is_exclusive(v_x_4288_);
if (v_isSharedCheck_4300_ == 0)
{
v___x_4293_ = v_x_4288_;
v_isShared_4294_ = v_isSharedCheck_4300_;
goto v_resetjp_4292_;
}
else
{
lean_inc(v_tail_4291_);
lean_inc(v_value_4290_);
lean_inc(v_key_4289_);
lean_dec(v_x_4288_);
v___x_4293_ = lean_box(0);
v_isShared_4294_ = v_isSharedCheck_4300_;
goto v_resetjp_4292_;
}
v_resetjp_4292_:
{
uint8_t v___x_4295_; 
v___x_4295_ = lean_name_eq(v_key_4289_, v_a_4287_);
if (v___x_4295_ == 0)
{
lean_object* v___x_4296_; lean_object* v___x_4298_; 
v___x_4296_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg(v_a_4287_, v_tail_4291_);
if (v_isShared_4294_ == 0)
{
lean_ctor_set(v___x_4293_, 2, v___x_4296_);
v___x_4298_ = v___x_4293_;
goto v_reusejp_4297_;
}
else
{
lean_object* v_reuseFailAlloc_4299_; 
v_reuseFailAlloc_4299_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4299_, 0, v_key_4289_);
lean_ctor_set(v_reuseFailAlloc_4299_, 1, v_value_4290_);
lean_ctor_set(v_reuseFailAlloc_4299_, 2, v___x_4296_);
v___x_4298_ = v_reuseFailAlloc_4299_;
goto v_reusejp_4297_;
}
v_reusejp_4297_:
{
return v___x_4298_;
}
}
else
{
lean_del_object(v___x_4293_);
lean_dec(v_value_4290_);
lean_dec(v_key_4289_);
return v_tail_4291_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg___boxed(lean_object* v_a_4301_, lean_object* v_x_4302_){
_start:
{
lean_object* v_res_4303_; 
v_res_4303_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg(v_a_4301_, v_x_4302_);
lean_dec(v_a_4301_);
return v_res_4303_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___redArg(lean_object* v_m_4304_, lean_object* v_a_4305_){
_start:
{
lean_object* v_size_4306_; lean_object* v_buckets_4307_; lean_object* v___x_4308_; uint64_t v___y_4310_; 
v_size_4306_ = lean_ctor_get(v_m_4304_, 0);
v_buckets_4307_ = lean_ctor_get(v_m_4304_, 1);
v___x_4308_ = lean_array_get_size(v_buckets_4307_);
if (lean_obj_tag(v_a_4305_) == 0)
{
uint64_t v___x_4339_; 
v___x_4339_ = 1723ULL;
v___y_4310_ = v___x_4339_;
goto v___jp_4309_;
}
else
{
uint64_t v_hash_4340_; 
v_hash_4340_ = lean_ctor_get_uint64(v_a_4305_, sizeof(void*)*2);
v___y_4310_ = v_hash_4340_;
goto v___jp_4309_;
}
v___jp_4309_:
{
uint64_t v___x_4311_; uint64_t v___x_4312_; uint64_t v_fold_4313_; uint64_t v___x_4314_; uint64_t v___x_4315_; uint64_t v___x_4316_; size_t v___x_4317_; size_t v___x_4318_; size_t v___x_4319_; size_t v___x_4320_; size_t v___x_4321_; lean_object* v_bkt_4322_; uint8_t v___x_4323_; 
v___x_4311_ = 32ULL;
v___x_4312_ = lean_uint64_shift_right(v___y_4310_, v___x_4311_);
v_fold_4313_ = lean_uint64_xor(v___y_4310_, v___x_4312_);
v___x_4314_ = 16ULL;
v___x_4315_ = lean_uint64_shift_right(v_fold_4313_, v___x_4314_);
v___x_4316_ = lean_uint64_xor(v_fold_4313_, v___x_4315_);
v___x_4317_ = lean_uint64_to_usize(v___x_4316_);
v___x_4318_ = lean_usize_of_nat(v___x_4308_);
v___x_4319_ = ((size_t)1ULL);
v___x_4320_ = lean_usize_sub(v___x_4318_, v___x_4319_);
v___x_4321_ = lean_usize_land(v___x_4317_, v___x_4320_);
v_bkt_4322_ = lean_array_uget_borrowed(v_buckets_4307_, v___x_4321_);
v___x_4323_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg(v_a_4305_, v_bkt_4322_);
if (v___x_4323_ == 0)
{
return v_m_4304_;
}
else
{
lean_object* v___x_4325_; uint8_t v_isShared_4326_; uint8_t v_isSharedCheck_4336_; 
lean_inc(v_bkt_4322_);
lean_inc_ref(v_buckets_4307_);
lean_inc(v_size_4306_);
v_isSharedCheck_4336_ = !lean_is_exclusive(v_m_4304_);
if (v_isSharedCheck_4336_ == 0)
{
lean_object* v_unused_4337_; lean_object* v_unused_4338_; 
v_unused_4337_ = lean_ctor_get(v_m_4304_, 1);
lean_dec(v_unused_4337_);
v_unused_4338_ = lean_ctor_get(v_m_4304_, 0);
lean_dec(v_unused_4338_);
v___x_4325_ = v_m_4304_;
v_isShared_4326_ = v_isSharedCheck_4336_;
goto v_resetjp_4324_;
}
else
{
lean_dec(v_m_4304_);
v___x_4325_ = lean_box(0);
v_isShared_4326_ = v_isSharedCheck_4336_;
goto v_resetjp_4324_;
}
v_resetjp_4324_:
{
lean_object* v___x_4327_; lean_object* v_buckets_x27_4328_; lean_object* v___x_4329_; lean_object* v___x_4330_; lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4334_; 
v___x_4327_ = lean_box(0);
v_buckets_x27_4328_ = lean_array_uset(v_buckets_4307_, v___x_4321_, v___x_4327_);
v___x_4329_ = lean_unsigned_to_nat(1u);
v___x_4330_ = lean_nat_sub(v_size_4306_, v___x_4329_);
lean_dec(v_size_4306_);
v___x_4331_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg(v_a_4305_, v_bkt_4322_);
v___x_4332_ = lean_array_uset(v_buckets_x27_4328_, v___x_4321_, v___x_4331_);
if (v_isShared_4326_ == 0)
{
lean_ctor_set(v___x_4325_, 1, v___x_4332_);
lean_ctor_set(v___x_4325_, 0, v___x_4330_);
v___x_4334_ = v___x_4325_;
goto v_reusejp_4333_;
}
else
{
lean_object* v_reuseFailAlloc_4335_; 
v_reuseFailAlloc_4335_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4335_, 0, v___x_4330_);
lean_ctor_set(v_reuseFailAlloc_4335_, 1, v___x_4332_);
v___x_4334_ = v_reuseFailAlloc_4335_;
goto v_reusejp_4333_;
}
v_reusejp_4333_:
{
return v___x_4334_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___redArg___boxed(lean_object* v_m_4341_, lean_object* v_a_4342_){
_start:
{
lean_object* v_res_4343_; 
v_res_4343_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___redArg(v_m_4341_, v_a_4342_);
lean_dec(v_a_4342_);
return v_res_4343_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___redArg(lean_object* v_m_4344_, lean_object* v_a_4345_){
_start:
{
lean_object* v_buckets_4346_; lean_object* v___x_4347_; uint64_t v___y_4349_; 
v_buckets_4346_ = lean_ctor_get(v_m_4344_, 1);
v___x_4347_ = lean_array_get_size(v_buckets_4346_);
if (lean_obj_tag(v_a_4345_) == 0)
{
uint64_t v___x_4363_; 
v___x_4363_ = 1723ULL;
v___y_4349_ = v___x_4363_;
goto v___jp_4348_;
}
else
{
uint64_t v_hash_4364_; 
v_hash_4364_ = lean_ctor_get_uint64(v_a_4345_, sizeof(void*)*2);
v___y_4349_ = v_hash_4364_;
goto v___jp_4348_;
}
v___jp_4348_:
{
uint64_t v___x_4350_; uint64_t v___x_4351_; uint64_t v_fold_4352_; uint64_t v___x_4353_; uint64_t v___x_4354_; uint64_t v___x_4355_; size_t v___x_4356_; size_t v___x_4357_; size_t v___x_4358_; size_t v___x_4359_; size_t v___x_4360_; lean_object* v___x_4361_; uint8_t v___x_4362_; 
v___x_4350_ = 32ULL;
v___x_4351_ = lean_uint64_shift_right(v___y_4349_, v___x_4350_);
v_fold_4352_ = lean_uint64_xor(v___y_4349_, v___x_4351_);
v___x_4353_ = 16ULL;
v___x_4354_ = lean_uint64_shift_right(v_fold_4352_, v___x_4353_);
v___x_4355_ = lean_uint64_xor(v_fold_4352_, v___x_4354_);
v___x_4356_ = lean_uint64_to_usize(v___x_4355_);
v___x_4357_ = lean_usize_of_nat(v___x_4347_);
v___x_4358_ = ((size_t)1ULL);
v___x_4359_ = lean_usize_sub(v___x_4357_, v___x_4358_);
v___x_4360_ = lean_usize_land(v___x_4356_, v___x_4359_);
v___x_4361_ = lean_array_uget_borrowed(v_buckets_4346_, v___x_4360_);
v___x_4362_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg(v_a_4345_, v___x_4361_);
return v___x_4362_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___redArg___boxed(lean_object* v_m_4365_, lean_object* v_a_4366_){
_start:
{
uint8_t v_res_4367_; lean_object* v_r_4368_; 
v_res_4367_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___redArg(v_m_4365_, v_a_4366_);
lean_dec(v_a_4366_);
lean_dec_ref(v_m_4365_);
v_r_4368_ = lean_box(v_res_4367_);
return v_r_4368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg(lean_object* v_start_4369_, lean_object* v_as_4370_, size_t v_i_4371_, size_t v_stop_4372_, lean_object* v_b_4373_){
_start:
{
uint8_t v___x_4374_; 
v___x_4374_ = lean_usize_dec_eq(v_i_4371_, v_stop_4372_);
if (v___x_4374_ == 0)
{
size_t v___x_4375_; size_t v___x_4376_; lean_object* v___x_4377_; 
v___x_4375_ = ((size_t)1ULL);
v___x_4376_ = lean_usize_sub(v_i_4371_, v___x_4375_);
v___x_4377_ = lean_array_uget(v_as_4370_, v___x_4376_);
if (lean_obj_tag(v___x_4377_) == 0)
{
v_i_4371_ = v___x_4376_;
goto _start;
}
else
{
lean_object* v_fst_4379_; lean_object* v_val_4380_; lean_object* v___x_4382_; uint8_t v_isShared_4383_; uint8_t v_isSharedCheck_4415_; 
v_fst_4379_ = lean_ctor_get(v_b_4373_, 0);
v_val_4380_ = lean_ctor_get(v___x_4377_, 0);
v_isSharedCheck_4415_ = !lean_is_exclusive(v___x_4377_);
if (v_isSharedCheck_4415_ == 0)
{
v___x_4382_ = v___x_4377_;
v_isShared_4383_ = v_isSharedCheck_4415_;
goto v_resetjp_4381_;
}
else
{
lean_inc(v_val_4380_);
lean_dec(v___x_4377_);
v___x_4382_ = lean_box(0);
v_isShared_4383_ = v_isSharedCheck_4415_;
goto v_resetjp_4381_;
}
v_resetjp_4381_:
{
lean_object* v_snd_4384_; lean_object* v_size_4385_; lean_object* v___x_4386_; uint8_t v___x_4387_; 
v_snd_4384_ = lean_ctor_get(v_b_4373_, 1);
v_size_4385_ = lean_ctor_get(v_fst_4379_, 0);
v___x_4386_ = lean_unsigned_to_nat(0u);
v___x_4387_ = lean_nat_dec_eq(v_size_4385_, v___x_4386_);
if (v___x_4387_ == 0)
{
lean_object* v___y_4389_; lean_object* v___y_4405_; lean_object* v_index_4411_; 
v_index_4411_ = lean_ctor_get(v_val_4380_, 0);
lean_inc(v_index_4411_);
v___y_4405_ = v_index_4411_;
goto v___jp_4404_;
v___jp_4388_:
{
uint8_t v___x_4390_; 
v___x_4390_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___redArg(v_fst_4379_, v___y_4389_);
if (v___x_4390_ == 0)
{
lean_dec(v___y_4389_);
lean_dec(v_val_4380_);
v_i_4371_ = v___x_4376_;
goto _start;
}
else
{
lean_object* v___x_4393_; uint8_t v_isShared_4394_; uint8_t v_isSharedCheck_4401_; 
lean_inc(v_snd_4384_);
lean_inc(v_fst_4379_);
v_isSharedCheck_4401_ = !lean_is_exclusive(v_b_4373_);
if (v_isSharedCheck_4401_ == 0)
{
lean_object* v_unused_4402_; lean_object* v_unused_4403_; 
v_unused_4402_ = lean_ctor_get(v_b_4373_, 1);
lean_dec(v_unused_4402_);
v_unused_4403_ = lean_ctor_get(v_b_4373_, 0);
lean_dec(v_unused_4403_);
v___x_4393_ = v_b_4373_;
v_isShared_4394_ = v_isSharedCheck_4401_;
goto v_resetjp_4392_;
}
else
{
lean_dec(v_b_4373_);
v___x_4393_ = lean_box(0);
v_isShared_4394_ = v_isSharedCheck_4401_;
goto v_resetjp_4392_;
}
v_resetjp_4392_:
{
lean_object* v___x_4395_; lean_object* v___x_4396_; lean_object* v___x_4398_; 
v___x_4395_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___redArg(v_fst_4379_, v___y_4389_);
lean_dec(v___y_4389_);
v___x_4396_ = lean_array_push(v_snd_4384_, v_val_4380_);
if (v_isShared_4394_ == 0)
{
lean_ctor_set(v___x_4393_, 1, v___x_4396_);
lean_ctor_set(v___x_4393_, 0, v___x_4395_);
v___x_4398_ = v___x_4393_;
goto v_reusejp_4397_;
}
else
{
lean_object* v_reuseFailAlloc_4400_; 
v_reuseFailAlloc_4400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4400_, 0, v___x_4395_);
lean_ctor_set(v_reuseFailAlloc_4400_, 1, v___x_4396_);
v___x_4398_ = v_reuseFailAlloc_4400_;
goto v_reusejp_4397_;
}
v_reusejp_4397_:
{
v_i_4371_ = v___x_4376_;
v_b_4373_ = v___x_4398_;
goto _start;
}
}
}
}
v___jp_4404_:
{
uint8_t v___x_4406_; 
v___x_4406_ = lean_nat_dec_lt(v___y_4405_, v_start_4369_);
lean_dec(v___y_4405_);
if (v___x_4406_ == 0)
{
lean_object* v_userName_4407_; 
lean_del_object(v___x_4382_);
v_userName_4407_ = lean_ctor_get(v_val_4380_, 2);
lean_inc(v_userName_4407_);
v___y_4389_ = v_userName_4407_;
goto v___jp_4388_;
}
else
{
lean_object* v___x_4409_; 
lean_inc(v_snd_4384_);
lean_dec(v_val_4380_);
lean_dec_ref(v_b_4373_);
if (v_isShared_4383_ == 0)
{
lean_ctor_set_tag(v___x_4382_, 0);
lean_ctor_set(v___x_4382_, 0, v_snd_4384_);
v___x_4409_ = v___x_4382_;
goto v_reusejp_4408_;
}
else
{
lean_object* v_reuseFailAlloc_4410_; 
v_reuseFailAlloc_4410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4410_, 0, v_snd_4384_);
v___x_4409_ = v_reuseFailAlloc_4410_;
goto v_reusejp_4408_;
}
v_reusejp_4408_:
{
return v___x_4409_;
}
}
}
}
else
{
lean_object* v___x_4413_; 
lean_inc(v_snd_4384_);
lean_dec(v_val_4380_);
lean_dec_ref(v_b_4373_);
if (v_isShared_4383_ == 0)
{
lean_ctor_set_tag(v___x_4382_, 0);
lean_ctor_set(v___x_4382_, 0, v_snd_4384_);
v___x_4413_ = v___x_4382_;
goto v_reusejp_4412_;
}
else
{
lean_object* v_reuseFailAlloc_4414_; 
v_reuseFailAlloc_4414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4414_, 0, v_snd_4384_);
v___x_4413_ = v_reuseFailAlloc_4414_;
goto v_reusejp_4412_;
}
v_reusejp_4412_:
{
return v___x_4413_;
}
}
}
}
}
else
{
lean_object* v___x_4416_; 
v___x_4416_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4416_, 0, v_b_4373_);
return v___x_4416_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg___boxed(lean_object* v_start_4417_, lean_object* v_as_4418_, lean_object* v_i_4419_, lean_object* v_stop_4420_, lean_object* v_b_4421_){
_start:
{
size_t v_i_boxed_4422_; size_t v_stop_boxed_4423_; lean_object* v_res_4424_; 
v_i_boxed_4422_ = lean_unbox_usize(v_i_4419_);
lean_dec(v_i_4419_);
v_stop_boxed_4423_ = lean_unbox_usize(v_stop_4420_);
lean_dec(v_stop_4420_);
v_res_4424_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg(v_start_4417_, v_as_4418_, v_i_boxed_4422_, v_stop_boxed_4423_, v_b_4421_);
lean_dec_ref(v_as_4418_);
lean_dec(v_start_4417_);
return v_res_4424_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg(lean_object* v_start_4425_, lean_object* v_x_4426_, lean_object* v_x_4427_){
_start:
{
if (lean_obj_tag(v_x_4426_) == 0)
{
lean_object* v_cs_4428_; lean_object* v___x_4430_; uint8_t v_isShared_4431_; uint8_t v_isSharedCheck_4441_; 
v_cs_4428_ = lean_ctor_get(v_x_4426_, 0);
v_isSharedCheck_4441_ = !lean_is_exclusive(v_x_4426_);
if (v_isSharedCheck_4441_ == 0)
{
v___x_4430_ = v_x_4426_;
v_isShared_4431_ = v_isSharedCheck_4441_;
goto v_resetjp_4429_;
}
else
{
lean_inc(v_cs_4428_);
lean_dec(v_x_4426_);
v___x_4430_ = lean_box(0);
v_isShared_4431_ = v_isSharedCheck_4441_;
goto v_resetjp_4429_;
}
v_resetjp_4429_:
{
lean_object* v___x_4432_; lean_object* v___x_4433_; uint8_t v___x_4434_; 
v___x_4432_ = lean_array_get_size(v_cs_4428_);
v___x_4433_ = lean_unsigned_to_nat(0u);
v___x_4434_ = lean_nat_dec_lt(v___x_4433_, v___x_4432_);
if (v___x_4434_ == 0)
{
lean_object* v___x_4436_; 
lean_dec_ref(v_cs_4428_);
if (v_isShared_4431_ == 0)
{
lean_ctor_set_tag(v___x_4430_, 1);
lean_ctor_set(v___x_4430_, 0, v_x_4427_);
v___x_4436_ = v___x_4430_;
goto v_reusejp_4435_;
}
else
{
lean_object* v_reuseFailAlloc_4437_; 
v_reuseFailAlloc_4437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4437_, 0, v_x_4427_);
v___x_4436_ = v_reuseFailAlloc_4437_;
goto v_reusejp_4435_;
}
v_reusejp_4435_:
{
return v___x_4436_;
}
}
else
{
size_t v___x_4438_; size_t v___x_4439_; lean_object* v___x_4440_; 
lean_del_object(v___x_4430_);
v___x_4438_ = lean_usize_of_nat(v___x_4432_);
v___x_4439_ = ((size_t)0ULL);
v___x_4440_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___redArg(v_start_4425_, v_cs_4428_, v___x_4438_, v___x_4439_, v_x_4427_);
lean_dec_ref(v_cs_4428_);
return v___x_4440_;
}
}
}
else
{
lean_object* v_vs_4442_; lean_object* v___x_4444_; uint8_t v_isShared_4445_; uint8_t v_isSharedCheck_4455_; 
v_vs_4442_ = lean_ctor_get(v_x_4426_, 0);
v_isSharedCheck_4455_ = !lean_is_exclusive(v_x_4426_);
if (v_isSharedCheck_4455_ == 0)
{
v___x_4444_ = v_x_4426_;
v_isShared_4445_ = v_isSharedCheck_4455_;
goto v_resetjp_4443_;
}
else
{
lean_inc(v_vs_4442_);
lean_dec(v_x_4426_);
v___x_4444_ = lean_box(0);
v_isShared_4445_ = v_isSharedCheck_4455_;
goto v_resetjp_4443_;
}
v_resetjp_4443_:
{
lean_object* v___x_4446_; lean_object* v___x_4447_; uint8_t v___x_4448_; 
v___x_4446_ = lean_array_get_size(v_vs_4442_);
v___x_4447_ = lean_unsigned_to_nat(0u);
v___x_4448_ = lean_nat_dec_lt(v___x_4447_, v___x_4446_);
if (v___x_4448_ == 0)
{
lean_object* v___x_4450_; 
lean_dec_ref(v_vs_4442_);
if (v_isShared_4445_ == 0)
{
lean_ctor_set(v___x_4444_, 0, v_x_4427_);
v___x_4450_ = v___x_4444_;
goto v_reusejp_4449_;
}
else
{
lean_object* v_reuseFailAlloc_4451_; 
v_reuseFailAlloc_4451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4451_, 0, v_x_4427_);
v___x_4450_ = v_reuseFailAlloc_4451_;
goto v_reusejp_4449_;
}
v_reusejp_4449_:
{
return v___x_4450_;
}
}
else
{
size_t v___x_4452_; size_t v___x_4453_; lean_object* v___x_4454_; 
lean_del_object(v___x_4444_);
v___x_4452_ = lean_usize_of_nat(v___x_4446_);
v___x_4453_ = ((size_t)0ULL);
v___x_4454_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg(v_start_4425_, v_vs_4442_, v___x_4452_, v___x_4453_, v_x_4427_);
lean_dec_ref(v_vs_4442_);
return v___x_4454_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___redArg(lean_object* v_start_4456_, lean_object* v_as_4457_, size_t v_i_4458_, size_t v_stop_4459_, lean_object* v_b_4460_){
_start:
{
uint8_t v___x_4461_; 
v___x_4461_ = lean_usize_dec_eq(v_i_4458_, v_stop_4459_);
if (v___x_4461_ == 0)
{
size_t v___x_4462_; size_t v___x_4463_; lean_object* v___x_4464_; lean_object* v___x_4465_; 
v___x_4462_ = ((size_t)1ULL);
v___x_4463_ = lean_usize_sub(v_i_4458_, v___x_4462_);
v___x_4464_ = lean_array_uget_borrowed(v_as_4457_, v___x_4463_);
lean_inc(v___x_4464_);
v___x_4465_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg(v_start_4456_, v___x_4464_, v_b_4460_);
if (lean_obj_tag(v___x_4465_) == 0)
{
return v___x_4465_;
}
else
{
lean_object* v_a_4466_; 
v_a_4466_ = lean_ctor_get(v___x_4465_, 0);
lean_inc(v_a_4466_);
lean_dec_ref_known(v___x_4465_, 1);
v_i_4458_ = v___x_4463_;
v_b_4460_ = v_a_4466_;
goto _start;
}
}
else
{
lean_object* v___x_4468_; 
v___x_4468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4468_, 0, v_b_4460_);
return v___x_4468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___redArg___boxed(lean_object* v_start_4469_, lean_object* v_as_4470_, lean_object* v_i_4471_, lean_object* v_stop_4472_, lean_object* v_b_4473_){
_start:
{
size_t v_i_boxed_4474_; size_t v_stop_boxed_4475_; lean_object* v_res_4476_; 
v_i_boxed_4474_ = lean_unbox_usize(v_i_4471_);
lean_dec(v_i_4471_);
v_stop_boxed_4475_ = lean_unbox_usize(v_stop_4472_);
lean_dec(v_stop_4472_);
v_res_4476_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___redArg(v_start_4469_, v_as_4470_, v_i_boxed_4474_, v_stop_boxed_4475_, v_b_4473_);
lean_dec_ref(v_as_4470_);
lean_dec(v_start_4469_);
return v_res_4476_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg___boxed(lean_object* v_start_4477_, lean_object* v_x_4478_, lean_object* v_x_4479_){
_start:
{
lean_object* v_res_4480_; 
v_res_4480_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg(v_start_4477_, v_x_4478_, v_x_4479_);
lean_dec(v_start_4477_);
return v_res_4480_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___redArg(lean_object* v_start_4481_, lean_object* v_t_4482_, lean_object* v_init_4483_){
_start:
{
lean_object* v_root_4484_; lean_object* v_tail_4485_; lean_object* v___x_4486_; lean_object* v___x_4487_; uint8_t v___x_4488_; 
v_root_4484_ = lean_ctor_get(v_t_4482_, 0);
lean_inc_ref(v_root_4484_);
v_tail_4485_ = lean_ctor_get(v_t_4482_, 1);
lean_inc_ref(v_tail_4485_);
lean_dec_ref(v_t_4482_);
v___x_4486_ = lean_array_get_size(v_tail_4485_);
v___x_4487_ = lean_unsigned_to_nat(0u);
v___x_4488_ = lean_nat_dec_lt(v___x_4487_, v___x_4486_);
if (v___x_4488_ == 0)
{
lean_object* v___x_4489_; 
lean_dec_ref(v_tail_4485_);
v___x_4489_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg(v_start_4481_, v_root_4484_, v_init_4483_);
return v___x_4489_;
}
else
{
size_t v___x_4490_; size_t v___x_4491_; lean_object* v___x_4492_; 
v___x_4490_ = lean_usize_of_nat(v___x_4486_);
v___x_4491_ = ((size_t)0ULL);
v___x_4492_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg(v_start_4481_, v_tail_4485_, v___x_4490_, v___x_4491_, v_init_4483_);
lean_dec_ref(v_tail_4485_);
if (lean_obj_tag(v___x_4492_) == 0)
{
lean_dec_ref(v_root_4484_);
return v___x_4492_;
}
else
{
lean_object* v_a_4493_; lean_object* v___x_4494_; 
v_a_4493_ = lean_ctor_get(v___x_4492_, 0);
lean_inc(v_a_4493_);
lean_dec_ref_known(v___x_4492_, 1);
v___x_4494_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg(v_start_4481_, v_root_4484_, v_a_4493_);
return v___x_4494_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___redArg___boxed(lean_object* v_start_4495_, lean_object* v_t_4496_, lean_object* v_init_4497_){
_start:
{
lean_object* v_res_4498_; 
v_res_4498_ = l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___redArg(v_start_4495_, v_t_4496_, v_init_4497_);
lean_dec(v_start_4495_);
return v_res_4498_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___redArg(lean_object* v_start_4499_, lean_object* v_lctx_4500_, lean_object* v_init_4501_){
_start:
{
lean_object* v_decls_4502_; lean_object* v___x_4503_; 
v_decls_4502_ = lean_ctor_get(v_lctx_4500_, 1);
lean_inc_ref(v_decls_4502_);
lean_dec_ref(v_lctx_4500_);
v___x_4503_ = l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___redArg(v_start_4499_, v_decls_4502_, v_init_4501_);
return v___x_4503_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___redArg___boxed(lean_object* v_start_4504_, lean_object* v_lctx_4505_, lean_object* v_init_4506_){
_start:
{
lean_object* v_res_4507_; 
v_res_4507_ = l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___redArg(v_start_4504_, v_lctx_4505_, v_init_4506_);
lean_dec(v_start_4504_);
return v_res_4507_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames___redArg(lean_object* v_lctx_4510_, lean_object* v_userNames_4511_, lean_object* v_start_4512_){
_start:
{
lean_object* v___x_4513_; lean_object* v___x_4514_; lean_object* v___x_4515_; 
v___x_4513_ = ((lean_object*)(l_Lean_LocalContext_findFromUserNames___redArg___closed__0));
v___x_4514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4514_, 0, v_userNames_4511_);
lean_ctor_set(v___x_4514_, 1, v___x_4513_);
v___x_4515_ = l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___redArg(v_start_4512_, v_lctx_4510_, v___x_4514_);
if (lean_obj_tag(v___x_4515_) == 0)
{
lean_object* v_a_4516_; lean_object* v___x_4517_; 
v_a_4516_ = lean_ctor_get(v___x_4515_, 0);
lean_inc(v_a_4516_);
lean_dec_ref_known(v___x_4515_, 1);
v___x_4517_ = l_Array_reverse___redArg(v_a_4516_);
return v___x_4517_;
}
else
{
lean_object* v_a_4518_; lean_object* v_snd_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; 
v_a_4518_ = lean_ctor_get(v___x_4515_, 0);
lean_inc(v_a_4518_);
lean_dec_ref_known(v___x_4515_, 1);
v_snd_4519_ = lean_ctor_get(v_a_4518_, 1);
lean_inc(v_snd_4519_);
lean_dec(v_a_4518_);
v___x_4520_ = l_Array_reverse___redArg(v_snd_4519_);
v___x_4521_ = l_Array_reverse___redArg(v___x_4520_);
return v___x_4521_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames___redArg___boxed(lean_object* v_lctx_4522_, lean_object* v_userNames_4523_, lean_object* v_start_4524_){
_start:
{
lean_object* v_res_4525_; 
v_res_4525_ = l_Lean_LocalContext_findFromUserNames___redArg(v_lctx_4522_, v_userNames_4523_, v_start_4524_);
lean_dec(v_start_4524_);
return v_res_4525_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames(lean_object* v_00_u03b1_4526_, lean_object* v_lctx_4527_, lean_object* v_userNames_4528_, lean_object* v_start_4529_){
_start:
{
lean_object* v___x_4530_; 
v___x_4530_ = l_Lean_LocalContext_findFromUserNames___redArg(v_lctx_4527_, v_userNames_4528_, v_start_4529_);
return v___x_4530_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_findFromUserNames___boxed(lean_object* v_00_u03b1_4531_, lean_object* v_lctx_4532_, lean_object* v_userNames_4533_, lean_object* v_start_4534_){
_start:
{
lean_object* v_res_4535_; 
v_res_4535_ = l_Lean_LocalContext_findFromUserNames(v_00_u03b1_4531_, v_lctx_4532_, v_userNames_4533_, v_start_4534_);
lean_dec(v_start_4534_);
return v_res_4535_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0(lean_object* v_00_u03b2_4536_, lean_object* v_m_4537_, lean_object* v_a_4538_){
_start:
{
uint8_t v___x_4539_; 
v___x_4539_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___redArg(v_m_4537_, v_a_4538_);
return v___x_4539_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0___boxed(lean_object* v_00_u03b2_4540_, lean_object* v_m_4541_, lean_object* v_a_4542_){
_start:
{
uint8_t v_res_4543_; lean_object* v_r_4544_; 
v_res_4543_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0(v_00_u03b2_4540_, v_m_4541_, v_a_4542_);
lean_dec(v_a_4542_);
lean_dec_ref(v_m_4541_);
v_r_4544_ = lean_box(v_res_4543_);
return v_r_4544_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1(lean_object* v_00_u03b2_4545_, lean_object* v_m_4546_, lean_object* v_a_4547_){
_start:
{
lean_object* v___x_4548_; 
v___x_4548_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___redArg(v_m_4546_, v_a_4547_);
return v___x_4548_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1___boxed(lean_object* v_00_u03b2_4549_, lean_object* v_m_4550_, lean_object* v_a_4551_){
_start:
{
lean_object* v_res_4552_; 
v_res_4552_ = l_Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1(v_00_u03b2_4549_, v_m_4550_, v_a_4551_);
lean_dec(v_a_4551_);
return v_res_4552_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2(lean_object* v_00_u03b1_4553_, lean_object* v_start_4554_, lean_object* v_lctx_4555_, lean_object* v_init_4556_){
_start:
{
lean_object* v___x_4557_; 
v___x_4557_ = l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___redArg(v_start_4554_, v_lctx_4555_, v_init_4556_);
return v___x_4557_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2___boxed(lean_object* v_00_u03b1_4558_, lean_object* v_start_4559_, lean_object* v_lctx_4560_, lean_object* v_init_4561_){
_start:
{
lean_object* v_res_4562_; 
v_res_4562_ = l_Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2(v_00_u03b1_4558_, v_start_4559_, v_lctx_4560_, v_init_4561_);
lean_dec(v_start_4559_);
return v_res_4562_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0(lean_object* v_00_u03b2_4563_, lean_object* v_a_4564_, lean_object* v_x_4565_){
_start:
{
uint8_t v___x_4566_; 
v___x_4566_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___redArg(v_a_4564_, v_x_4565_);
return v___x_4566_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0___boxed(lean_object* v_00_u03b2_4567_, lean_object* v_a_4568_, lean_object* v_x_4569_){
_start:
{
uint8_t v_res_4570_; lean_object* v_r_4571_; 
v_res_4570_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_LocalContext_findFromUserNames_spec__0_spec__0(v_00_u03b2_4567_, v_a_4568_, v_x_4569_);
lean_dec(v_x_4569_);
lean_dec(v_a_4568_);
v_r_4571_ = lean_box(v_res_4570_);
return v_r_4571_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2(lean_object* v_00_u03b2_4572_, lean_object* v_a_4573_, lean_object* v_x_4574_){
_start:
{
lean_object* v___x_4575_; 
v___x_4575_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___redArg(v_a_4573_, v_x_4574_);
return v___x_4575_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2___boxed(lean_object* v_00_u03b2_4576_, lean_object* v_a_4577_, lean_object* v_x_4578_){
_start:
{
lean_object* v_res_4579_; 
v_res_4579_ = l_Std_DHashMap_Internal_AssocList_erase___at___00Std_DHashMap_Internal_Raw_u2080_erase___at___00Lean_LocalContext_findFromUserNames_spec__1_spec__2(v_00_u03b2_4576_, v_a_4577_, v_x_4578_);
lean_dec(v_a_4577_);
return v_res_4579_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4(lean_object* v_00_u03b1_4580_, lean_object* v_start_4581_, lean_object* v_t_4582_, lean_object* v_init_4583_){
_start:
{
lean_object* v___x_4584_; 
v___x_4584_ = l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___redArg(v_start_4581_, v_t_4582_, v_init_4583_);
return v___x_4584_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4___boxed(lean_object* v_00_u03b1_4585_, lean_object* v_start_4586_, lean_object* v_t_4587_, lean_object* v_init_4588_){
_start:
{
lean_object* v_res_4589_; 
v_res_4589_ = l_Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4(v_00_u03b1_4585_, v_start_4586_, v_t_4587_, v_init_4588_);
lean_dec(v_start_4586_);
return v_res_4589_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5(lean_object* v_00_u03b1_4590_, lean_object* v_start_4591_, lean_object* v_x_4592_, lean_object* v_x_4593_){
_start:
{
lean_object* v___x_4594_; 
v___x_4594_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___redArg(v_start_4591_, v_x_4592_, v_x_4593_);
return v___x_4594_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5___boxed(lean_object* v_00_u03b1_4595_, lean_object* v_start_4596_, lean_object* v_x_4597_, lean_object* v_x_4598_){
_start:
{
lean_object* v_res_4599_; 
v_res_4599_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5(v_00_u03b1_4595_, v_start_4596_, v_x_4597_, v_x_4598_);
lean_dec(v_start_4596_);
return v_res_4599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6(lean_object* v_00_u03b1_4600_, lean_object* v_start_4601_, lean_object* v_as_4602_, size_t v_i_4603_, size_t v_stop_4604_, lean_object* v_b_4605_){
_start:
{
lean_object* v___x_4606_; 
v___x_4606_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___redArg(v_start_4601_, v_as_4602_, v_i_4603_, v_stop_4604_, v_b_4605_);
return v___x_4606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6___boxed(lean_object* v_00_u03b1_4607_, lean_object* v_start_4608_, lean_object* v_as_4609_, lean_object* v_i_4610_, lean_object* v_stop_4611_, lean_object* v_b_4612_){
_start:
{
size_t v_i_boxed_4613_; size_t v_stop_boxed_4614_; lean_object* v_res_4615_; 
v_i_boxed_4613_ = lean_unbox_usize(v_i_4610_);
lean_dec(v_i_4610_);
v_stop_boxed_4614_ = lean_unbox_usize(v_stop_4611_);
lean_dec(v_stop_4611_);
v_res_4615_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__6(v_00_u03b1_4607_, v_start_4608_, v_as_4609_, v_i_boxed_4613_, v_stop_boxed_4614_, v_b_4612_);
lean_dec_ref(v_as_4609_);
lean_dec(v_start_4608_);
return v_res_4615_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6(lean_object* v_00_u03b1_4616_, lean_object* v_start_4617_, lean_object* v_as_4618_, size_t v_i_4619_, size_t v_stop_4620_, lean_object* v_b_4621_){
_start:
{
lean_object* v___x_4622_; 
v___x_4622_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___redArg(v_start_4617_, v_as_4618_, v_i_4619_, v_stop_4620_, v_b_4621_);
return v___x_4622_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6___boxed(lean_object* v_00_u03b1_4623_, lean_object* v_start_4624_, lean_object* v_as_4625_, lean_object* v_i_4626_, lean_object* v_stop_4627_, lean_object* v_b_4628_){
_start:
{
size_t v_i_boxed_4629_; size_t v_stop_boxed_4630_; lean_object* v_res_4631_; 
v_i_boxed_4629_ = lean_unbox_usize(v_i_4626_);
lean_dec(v_i_4626_);
v_stop_boxed_4630_ = lean_unbox_usize(v_stop_4627_);
lean_dec(v_stop_4627_);
v_res_4631_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_foldrMAux___at___00Lean_PersistentArray_foldrM___at___00Lean_LocalContext_foldrM___at___00Lean_LocalContext_findFromUserNames_spec__2_spec__4_spec__5_spec__6(v_00_u03b1_4623_, v_start_4624_, v_as_4625_, v_i_boxed_4629_, v_stop_boxed_4630_, v_b_4628_);
lean_dec_ref(v_as_4625_);
lean_dec(v_start_4624_);
return v_res_4631_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadLCtxOfMonadLift___redArg(lean_object* v_inst_4632_, lean_object* v_inst_4633_){
_start:
{
lean_object* v___x_4634_; 
v___x_4634_ = lean_apply_2(v_inst_4632_, lean_box(0), v_inst_4633_);
return v___x_4634_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadLCtxOfMonadLift(lean_object* v_m_4635_, lean_object* v_n_4636_, lean_object* v_inst_4637_, lean_object* v_inst_4638_){
_start:
{
lean_object* v___x_4639_; 
v___x_4639_ = lean_apply_2(v_inst_4637_, lean_box(0), v_inst_4638_);
return v___x_4639_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__0(lean_object* v_toPure_4640_, lean_object* v_d_x3f_4641_, lean_object* v_b_4642_){
_start:
{
if (lean_obj_tag(v_d_x3f_4641_) == 0)
{
lean_object* v___x_4643_; lean_object* v___x_4644_; 
v___x_4643_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4643_, 0, v_b_4642_);
v___x_4644_ = lean_apply_2(v_toPure_4640_, lean_box(0), v___x_4643_);
return v___x_4644_;
}
else
{
lean_object* v_val_4645_; lean_object* v___x_4647_; uint8_t v_isShared_4648_; uint8_t v_isSharedCheck_4660_; 
v_val_4645_ = lean_ctor_get(v_d_x3f_4641_, 0);
v_isSharedCheck_4660_ = !lean_is_exclusive(v_d_x3f_4641_);
if (v_isSharedCheck_4660_ == 0)
{
v___x_4647_ = v_d_x3f_4641_;
v_isShared_4648_ = v_isSharedCheck_4660_;
goto v_resetjp_4646_;
}
else
{
lean_inc(v_val_4645_);
lean_dec(v_d_x3f_4641_);
v___x_4647_ = lean_box(0);
v_isShared_4648_ = v_isSharedCheck_4660_;
goto v_resetjp_4646_;
}
v_resetjp_4646_:
{
uint8_t v___x_4649_; 
v___x_4649_ = l_Lean_LocalDecl_isImplementationDetail(v_val_4645_);
if (v___x_4649_ == 0)
{
lean_object* v___x_4650_; lean_object* v___x_4651_; lean_object* v___x_4653_; 
v___x_4650_ = l_Lean_LocalDecl_toExpr(v_val_4645_);
v___x_4651_ = lean_array_push(v_b_4642_, v___x_4650_);
if (v_isShared_4648_ == 0)
{
lean_ctor_set(v___x_4647_, 0, v___x_4651_);
v___x_4653_ = v___x_4647_;
goto v_reusejp_4652_;
}
else
{
lean_object* v_reuseFailAlloc_4655_; 
v_reuseFailAlloc_4655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4655_, 0, v___x_4651_);
v___x_4653_ = v_reuseFailAlloc_4655_;
goto v_reusejp_4652_;
}
v_reusejp_4652_:
{
lean_object* v___x_4654_; 
v___x_4654_ = lean_apply_2(v_toPure_4640_, lean_box(0), v___x_4653_);
return v___x_4654_;
}
}
else
{
lean_object* v___x_4657_; 
lean_dec(v_val_4645_);
if (v_isShared_4648_ == 0)
{
lean_ctor_set(v___x_4647_, 0, v_b_4642_);
v___x_4657_ = v___x_4647_;
goto v_reusejp_4656_;
}
else
{
lean_object* v_reuseFailAlloc_4659_; 
v_reuseFailAlloc_4659_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4659_, 0, v_b_4642_);
v___x_4657_ = v_reuseFailAlloc_4659_;
goto v_reusejp_4656_;
}
v_reusejp_4656_:
{
lean_object* v___x_4658_; 
v___x_4658_ = lean_apply_2(v_toPure_4640_, lean_box(0), v___x_4657_);
return v___x_4658_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__1(lean_object* v_toPure_4661_, lean_object* v_____s_4662_){
_start:
{
lean_object* v___x_4663_; 
v___x_4663_ = lean_apply_2(v_toPure_4661_, lean_box(0), v_____s_4662_);
return v___x_4663_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__2(lean_object* v_inst_4664_, lean_object* v_hs_4665_, lean_object* v___f_4666_, lean_object* v_toBind_4667_, lean_object* v___f_4668_, lean_object* v_____do__lift_4669_){
_start:
{
lean_object* v_decls_4670_; lean_object* v___x_4671_; lean_object* v___x_4672_; 
v_decls_4670_ = lean_ctor_get(v_____do__lift_4669_, 1);
v___x_4671_ = l_Lean_PersistentArray_forIn___redArg(v_inst_4664_, v_decls_4670_, v_hs_4665_, v___f_4666_);
v___x_4672_ = lean_apply_4(v_toBind_4667_, lean_box(0), lean_box(0), v___x_4671_, v___f_4668_);
return v___x_4672_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg___lam__2___boxed(lean_object* v_inst_4673_, lean_object* v_hs_4674_, lean_object* v___f_4675_, lean_object* v_toBind_4676_, lean_object* v___f_4677_, lean_object* v_____do__lift_4678_){
_start:
{
lean_object* v_res_4679_; 
v_res_4679_ = l_Lean_getLocalHyps___redArg___lam__2(v_inst_4673_, v_hs_4674_, v___f_4675_, v_toBind_4676_, v___f_4677_, v_____do__lift_4678_);
lean_dec_ref(v_____do__lift_4678_);
return v_res_4679_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps___redArg(lean_object* v_inst_4682_, lean_object* v_inst_4683_){
_start:
{
lean_object* v_toApplicative_4684_; lean_object* v_toBind_4685_; lean_object* v_toPure_4686_; lean_object* v_hs_4687_; lean_object* v___f_4688_; lean_object* v___f_4689_; lean_object* v___f_4690_; lean_object* v___x_4691_; 
v_toApplicative_4684_ = lean_ctor_get(v_inst_4682_, 0);
v_toBind_4685_ = lean_ctor_get(v_inst_4682_, 1);
lean_inc_n(v_toBind_4685_, 2);
v_toPure_4686_ = lean_ctor_get(v_toApplicative_4684_, 1);
v_hs_4687_ = ((lean_object*)(l_Lean_getLocalHyps___redArg___closed__0));
lean_inc_n(v_toPure_4686_, 2);
v___f_4688_ = lean_alloc_closure((void*)(l_Lean_getLocalHyps___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4688_, 0, v_toPure_4686_);
v___f_4689_ = lean_alloc_closure((void*)(l_Lean_getLocalHyps___redArg___lam__1), 2, 1);
lean_closure_set(v___f_4689_, 0, v_toPure_4686_);
v___f_4690_ = lean_alloc_closure((void*)(l_Lean_getLocalHyps___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_4690_, 0, v_inst_4682_);
lean_closure_set(v___f_4690_, 1, v_hs_4687_);
lean_closure_set(v___f_4690_, 2, v___f_4688_);
lean_closure_set(v___f_4690_, 3, v_toBind_4685_);
lean_closure_set(v___f_4690_, 4, v___f_4689_);
v___x_4691_ = lean_apply_4(v_toBind_4685_, lean_box(0), lean_box(0), v_inst_4683_, v___f_4690_);
return v___x_4691_;
}
}
LEAN_EXPORT lean_object* l_Lean_getLocalHyps(lean_object* v_m_4692_, lean_object* v_inst_4693_, lean_object* v_inst_4694_){
_start:
{
lean_object* v___x_4695_; 
v___x_4695_ = l_Lean_getLocalHyps___redArg(v_inst_4693_, v_inst_4694_);
return v___x_4695_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_replaceFVarId(lean_object* v_fvarId_4696_, lean_object* v_e_4697_, lean_object* v_d_4698_){
_start:
{
lean_object* v___y_4700_; lean_object* v_fvarId_4732_; 
v_fvarId_4732_ = lean_ctor_get(v_d_4698_, 1);
lean_inc(v_fvarId_4732_);
v___y_4700_ = v_fvarId_4732_;
goto v___jp_4699_;
v___jp_4699_:
{
uint8_t v___x_4701_; 
v___x_4701_ = l_Lean_instBEqFVarId_beq(v___y_4700_, v_fvarId_4696_);
lean_dec(v___y_4700_);
if (v___x_4701_ == 0)
{
if (lean_obj_tag(v_d_4698_) == 0)
{
lean_object* v_index_4702_; lean_object* v_fvarId_4703_; lean_object* v_userName_4704_; lean_object* v_type_4705_; uint8_t v_bi_4706_; uint8_t v_kind_4707_; lean_object* v___x_4709_; uint8_t v_isShared_4710_; uint8_t v_isSharedCheck_4715_; 
v_index_4702_ = lean_ctor_get(v_d_4698_, 0);
v_fvarId_4703_ = lean_ctor_get(v_d_4698_, 1);
v_userName_4704_ = lean_ctor_get(v_d_4698_, 2);
v_type_4705_ = lean_ctor_get(v_d_4698_, 3);
v_bi_4706_ = lean_ctor_get_uint8(v_d_4698_, sizeof(void*)*4);
v_kind_4707_ = lean_ctor_get_uint8(v_d_4698_, sizeof(void*)*4 + 1);
v_isSharedCheck_4715_ = !lean_is_exclusive(v_d_4698_);
if (v_isSharedCheck_4715_ == 0)
{
v___x_4709_ = v_d_4698_;
v_isShared_4710_ = v_isSharedCheck_4715_;
goto v_resetjp_4708_;
}
else
{
lean_inc(v_type_4705_);
lean_inc(v_userName_4704_);
lean_inc(v_fvarId_4703_);
lean_inc(v_index_4702_);
lean_dec(v_d_4698_);
v___x_4709_ = lean_box(0);
v_isShared_4710_ = v_isSharedCheck_4715_;
goto v_resetjp_4708_;
}
v_resetjp_4708_:
{
lean_object* v___x_4711_; lean_object* v___x_4713_; 
v___x_4711_ = l_Lean_Expr_replaceFVarId(v_type_4705_, v_fvarId_4696_, v_e_4697_);
lean_dec_ref(v_type_4705_);
if (v_isShared_4710_ == 0)
{
lean_ctor_set(v___x_4709_, 3, v___x_4711_);
v___x_4713_ = v___x_4709_;
goto v_reusejp_4712_;
}
else
{
lean_object* v_reuseFailAlloc_4714_; 
v_reuseFailAlloc_4714_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v_reuseFailAlloc_4714_, 0, v_index_4702_);
lean_ctor_set(v_reuseFailAlloc_4714_, 1, v_fvarId_4703_);
lean_ctor_set(v_reuseFailAlloc_4714_, 2, v_userName_4704_);
lean_ctor_set(v_reuseFailAlloc_4714_, 3, v___x_4711_);
lean_ctor_set_uint8(v_reuseFailAlloc_4714_, sizeof(void*)*4, v_bi_4706_);
lean_ctor_set_uint8(v_reuseFailAlloc_4714_, sizeof(void*)*4 + 1, v_kind_4707_);
v___x_4713_ = v_reuseFailAlloc_4714_;
goto v_reusejp_4712_;
}
v_reusejp_4712_:
{
return v___x_4713_;
}
}
}
else
{
lean_object* v_index_4716_; lean_object* v_fvarId_4717_; lean_object* v_userName_4718_; lean_object* v_type_4719_; lean_object* v_value_4720_; uint8_t v_nondep_4721_; uint8_t v_kind_4722_; lean_object* v___x_4724_; uint8_t v_isShared_4725_; uint8_t v_isSharedCheck_4731_; 
v_index_4716_ = lean_ctor_get(v_d_4698_, 0);
v_fvarId_4717_ = lean_ctor_get(v_d_4698_, 1);
v_userName_4718_ = lean_ctor_get(v_d_4698_, 2);
v_type_4719_ = lean_ctor_get(v_d_4698_, 3);
v_value_4720_ = lean_ctor_get(v_d_4698_, 4);
v_nondep_4721_ = lean_ctor_get_uint8(v_d_4698_, sizeof(void*)*5);
v_kind_4722_ = lean_ctor_get_uint8(v_d_4698_, sizeof(void*)*5 + 1);
v_isSharedCheck_4731_ = !lean_is_exclusive(v_d_4698_);
if (v_isSharedCheck_4731_ == 0)
{
v___x_4724_ = v_d_4698_;
v_isShared_4725_ = v_isSharedCheck_4731_;
goto v_resetjp_4723_;
}
else
{
lean_inc(v_value_4720_);
lean_inc(v_type_4719_);
lean_inc(v_userName_4718_);
lean_inc(v_fvarId_4717_);
lean_inc(v_index_4716_);
lean_dec(v_d_4698_);
v___x_4724_ = lean_box(0);
v_isShared_4725_ = v_isSharedCheck_4731_;
goto v_resetjp_4723_;
}
v_resetjp_4723_:
{
lean_object* v___x_4726_; lean_object* v___x_4727_; lean_object* v___x_4729_; 
lean_inc(v_fvarId_4696_);
v___x_4726_ = l_Lean_Expr_replaceFVarId(v_type_4719_, v_fvarId_4696_, v_e_4697_);
lean_dec_ref(v_type_4719_);
v___x_4727_ = l_Lean_Expr_replaceFVarId(v_value_4720_, v_fvarId_4696_, v_e_4697_);
lean_dec_ref(v_value_4720_);
if (v_isShared_4725_ == 0)
{
lean_ctor_set(v___x_4724_, 4, v___x_4727_);
lean_ctor_set(v___x_4724_, 3, v___x_4726_);
v___x_4729_ = v___x_4724_;
goto v_reusejp_4728_;
}
else
{
lean_object* v_reuseFailAlloc_4730_; 
v_reuseFailAlloc_4730_ = lean_alloc_ctor(1, 5, 2);
lean_ctor_set(v_reuseFailAlloc_4730_, 0, v_index_4716_);
lean_ctor_set(v_reuseFailAlloc_4730_, 1, v_fvarId_4717_);
lean_ctor_set(v_reuseFailAlloc_4730_, 2, v_userName_4718_);
lean_ctor_set(v_reuseFailAlloc_4730_, 3, v___x_4726_);
lean_ctor_set(v_reuseFailAlloc_4730_, 4, v___x_4727_);
lean_ctor_set_uint8(v_reuseFailAlloc_4730_, sizeof(void*)*5, v_nondep_4721_);
lean_ctor_set_uint8(v_reuseFailAlloc_4730_, sizeof(void*)*5 + 1, v_kind_4722_);
v___x_4729_ = v_reuseFailAlloc_4730_;
goto v_reusejp_4728_;
}
v_reusejp_4728_:
{
return v___x_4729_;
}
}
}
}
else
{
lean_dec(v_fvarId_4696_);
return v_d_4698_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LocalDecl_replaceFVarId___boxed(lean_object* v_fvarId_4733_, lean_object* v_e_4734_, lean_object* v_d_4735_){
_start:
{
lean_object* v_res_4736_; 
v_res_4736_ = l_Lean_LocalDecl_replaceFVarId(v_fvarId_4733_, v_e_4734_, v_d_4735_);
lean_dec_ref(v_e_4734_);
return v_res_4736_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_replaceFVarId___lam__0(lean_object* v_fvarId_4737_, lean_object* v_e_4738_, lean_object* v_x_4739_){
_start:
{
lean_object* v___x_4740_; 
v___x_4740_ = l_Lean_LocalDecl_replaceFVarId(v_fvarId_4737_, v_e_4738_, v_x_4739_);
return v___x_4740_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_replaceFVarId___lam__0___boxed(lean_object* v_fvarId_4741_, lean_object* v_e_4742_, lean_object* v_x_4743_){
_start:
{
lean_object* v_res_4744_; 
v_res_4744_ = l_Lean_LocalContext_replaceFVarId___lam__0(v_fvarId_4741_, v_e_4742_, v_x_4743_);
lean_dec_ref(v_e_4742_);
return v_res_4744_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__3(lean_object* v_fvarId_4745_, lean_object* v_e_4746_, size_t v_sz_4747_, size_t v_i_4748_, lean_object* v_bs_4749_){
_start:
{
uint8_t v___x_4750_; 
v___x_4750_ = lean_usize_dec_lt(v_i_4748_, v_sz_4747_);
if (v___x_4750_ == 0)
{
lean_dec(v_fvarId_4745_);
return v_bs_4749_;
}
else
{
lean_object* v_v_4751_; lean_object* v___x_4752_; lean_object* v_bs_x27_4753_; lean_object* v___y_4755_; 
v_v_4751_ = lean_array_uget(v_bs_4749_, v_i_4748_);
v___x_4752_ = lean_unsigned_to_nat(0u);
v_bs_x27_4753_ = lean_array_uset(v_bs_4749_, v_i_4748_, v___x_4752_);
if (lean_obj_tag(v_v_4751_) == 0)
{
v___y_4755_ = v_v_4751_;
goto v___jp_4754_;
}
else
{
lean_object* v_val_4760_; lean_object* v___x_4762_; uint8_t v_isShared_4763_; uint8_t v_isSharedCheck_4768_; 
v_val_4760_ = lean_ctor_get(v_v_4751_, 0);
v_isSharedCheck_4768_ = !lean_is_exclusive(v_v_4751_);
if (v_isSharedCheck_4768_ == 0)
{
v___x_4762_ = v_v_4751_;
v_isShared_4763_ = v_isSharedCheck_4768_;
goto v_resetjp_4761_;
}
else
{
lean_inc(v_val_4760_);
lean_dec(v_v_4751_);
v___x_4762_ = lean_box(0);
v_isShared_4763_ = v_isSharedCheck_4768_;
goto v_resetjp_4761_;
}
v_resetjp_4761_:
{
lean_object* v___x_4764_; lean_object* v___x_4766_; 
lean_inc(v_fvarId_4745_);
v___x_4764_ = l_Lean_LocalDecl_replaceFVarId(v_fvarId_4745_, v_e_4746_, v_val_4760_);
if (v_isShared_4763_ == 0)
{
lean_ctor_set(v___x_4762_, 0, v___x_4764_);
v___x_4766_ = v___x_4762_;
goto v_reusejp_4765_;
}
else
{
lean_object* v_reuseFailAlloc_4767_; 
v_reuseFailAlloc_4767_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4767_, 0, v___x_4764_);
v___x_4766_ = v_reuseFailAlloc_4767_;
goto v_reusejp_4765_;
}
v_reusejp_4765_:
{
v___y_4755_ = v___x_4766_;
goto v___jp_4754_;
}
}
}
v___jp_4754_:
{
size_t v___x_4756_; size_t v___x_4757_; lean_object* v___x_4758_; 
v___x_4756_ = ((size_t)1ULL);
v___x_4757_ = lean_usize_add(v_i_4748_, v___x_4756_);
v___x_4758_ = lean_array_uset(v_bs_x27_4753_, v_i_4748_, v___y_4755_);
v_i_4748_ = v___x_4757_;
v_bs_4749_ = v___x_4758_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__3___boxed(lean_object* v_fvarId_4769_, lean_object* v_e_4770_, lean_object* v_sz_4771_, lean_object* v_i_4772_, lean_object* v_bs_4773_){
_start:
{
size_t v_sz_boxed_4774_; size_t v_i_boxed_4775_; lean_object* v_res_4776_; 
v_sz_boxed_4774_ = lean_unbox_usize(v_sz_4771_);
lean_dec(v_sz_4771_);
v_i_boxed_4775_ = lean_unbox_usize(v_i_4772_);
lean_dec(v_i_4772_);
v_res_4776_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__3(v_fvarId_4769_, v_e_4770_, v_sz_boxed_4774_, v_i_boxed_4775_, v_bs_4773_);
lean_dec_ref(v_e_4770_);
return v_res_4776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2_spec__4(lean_object* v_fvarId_4777_, lean_object* v_e_4778_, size_t v_sz_4779_, size_t v_i_4780_, lean_object* v_bs_4781_){
_start:
{
uint8_t v___x_4782_; 
v___x_4782_ = lean_usize_dec_lt(v_i_4780_, v_sz_4779_);
if (v___x_4782_ == 0)
{
lean_dec(v_fvarId_4777_);
return v_bs_4781_;
}
else
{
lean_object* v_v_4783_; lean_object* v___x_4784_; lean_object* v_bs_x27_4785_; lean_object* v___x_4786_; size_t v___x_4787_; size_t v___x_4788_; lean_object* v___x_4789_; 
v_v_4783_ = lean_array_uget(v_bs_4781_, v_i_4780_);
v___x_4784_ = lean_unsigned_to_nat(0u);
v_bs_x27_4785_ = lean_array_uset(v_bs_4781_, v_i_4780_, v___x_4784_);
lean_inc(v_fvarId_4777_);
v___x_4786_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2(v_fvarId_4777_, v_e_4778_, v_v_4783_);
v___x_4787_ = ((size_t)1ULL);
v___x_4788_ = lean_usize_add(v_i_4780_, v___x_4787_);
v___x_4789_ = lean_array_uset(v_bs_x27_4785_, v_i_4780_, v___x_4786_);
v_i_4780_ = v___x_4788_;
v_bs_4781_ = v___x_4789_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2(lean_object* v_fvarId_4791_, lean_object* v_e_4792_, lean_object* v_x_4793_){
_start:
{
if (lean_obj_tag(v_x_4793_) == 0)
{
lean_object* v_cs_4794_; lean_object* v___x_4796_; uint8_t v_isShared_4797_; uint8_t v_isSharedCheck_4804_; 
v_cs_4794_ = lean_ctor_get(v_x_4793_, 0);
v_isSharedCheck_4804_ = !lean_is_exclusive(v_x_4793_);
if (v_isSharedCheck_4804_ == 0)
{
v___x_4796_ = v_x_4793_;
v_isShared_4797_ = v_isSharedCheck_4804_;
goto v_resetjp_4795_;
}
else
{
lean_inc(v_cs_4794_);
lean_dec(v_x_4793_);
v___x_4796_ = lean_box(0);
v_isShared_4797_ = v_isSharedCheck_4804_;
goto v_resetjp_4795_;
}
v_resetjp_4795_:
{
size_t v_sz_4798_; size_t v___x_4799_; lean_object* v___x_4800_; lean_object* v___x_4802_; 
v_sz_4798_ = lean_array_size(v_cs_4794_);
v___x_4799_ = ((size_t)0ULL);
v___x_4800_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2_spec__4(v_fvarId_4791_, v_e_4792_, v_sz_4798_, v___x_4799_, v_cs_4794_);
if (v_isShared_4797_ == 0)
{
lean_ctor_set(v___x_4796_, 0, v___x_4800_);
v___x_4802_ = v___x_4796_;
goto v_reusejp_4801_;
}
else
{
lean_object* v_reuseFailAlloc_4803_; 
v_reuseFailAlloc_4803_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4803_, 0, v___x_4800_);
v___x_4802_ = v_reuseFailAlloc_4803_;
goto v_reusejp_4801_;
}
v_reusejp_4801_:
{
return v___x_4802_;
}
}
}
else
{
lean_object* v_vs_4805_; lean_object* v___x_4807_; uint8_t v_isShared_4808_; uint8_t v_isSharedCheck_4815_; 
v_vs_4805_ = lean_ctor_get(v_x_4793_, 0);
v_isSharedCheck_4815_ = !lean_is_exclusive(v_x_4793_);
if (v_isSharedCheck_4815_ == 0)
{
v___x_4807_ = v_x_4793_;
v_isShared_4808_ = v_isSharedCheck_4815_;
goto v_resetjp_4806_;
}
else
{
lean_inc(v_vs_4805_);
lean_dec(v_x_4793_);
v___x_4807_ = lean_box(0);
v_isShared_4808_ = v_isSharedCheck_4815_;
goto v_resetjp_4806_;
}
v_resetjp_4806_:
{
size_t v_sz_4809_; size_t v___x_4810_; lean_object* v___x_4811_; lean_object* v___x_4813_; 
v_sz_4809_ = lean_array_size(v_vs_4805_);
v___x_4810_ = ((size_t)0ULL);
v___x_4811_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__3(v_fvarId_4791_, v_e_4792_, v_sz_4809_, v___x_4810_, v_vs_4805_);
if (v_isShared_4808_ == 0)
{
lean_ctor_set(v___x_4807_, 0, v___x_4811_);
v___x_4813_ = v___x_4807_;
goto v_reusejp_4812_;
}
else
{
lean_object* v_reuseFailAlloc_4814_; 
v_reuseFailAlloc_4814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4814_, 0, v___x_4811_);
v___x_4813_ = v_reuseFailAlloc_4814_;
goto v_reusejp_4812_;
}
v_reusejp_4812_:
{
return v___x_4813_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2___boxed(lean_object* v_fvarId_4816_, lean_object* v_e_4817_, lean_object* v_x_4818_){
_start:
{
lean_object* v_res_4819_; 
v_res_4819_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2(v_fvarId_4816_, v_e_4817_, v_x_4818_);
lean_dec_ref(v_e_4817_);
return v_res_4819_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2_spec__4___boxed(lean_object* v_fvarId_4820_, lean_object* v_e_4821_, lean_object* v_sz_4822_, lean_object* v_i_4823_, lean_object* v_bs_4824_){
_start:
{
size_t v_sz_boxed_4825_; size_t v_i_boxed_4826_; lean_object* v_res_4827_; 
v_sz_boxed_4825_ = lean_unbox_usize(v_sz_4822_);
lean_dec(v_sz_4822_);
v_i_boxed_4826_ = lean_unbox_usize(v_i_4823_);
lean_dec(v_i_4823_);
v_res_4827_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2_spec__4(v_fvarId_4820_, v_e_4821_, v_sz_boxed_4825_, v_i_boxed_4826_, v_bs_4824_);
lean_dec_ref(v_e_4821_);
return v_res_4827_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1(lean_object* v_fvarId_4828_, lean_object* v_e_4829_, lean_object* v_t_4830_){
_start:
{
lean_object* v_root_4831_; lean_object* v_tail_4832_; lean_object* v_size_4833_; size_t v_shift_4834_; lean_object* v_tailOff_4835_; lean_object* v___x_4837_; uint8_t v_isShared_4838_; uint8_t v_isSharedCheck_4846_; 
v_root_4831_ = lean_ctor_get(v_t_4830_, 0);
v_tail_4832_ = lean_ctor_get(v_t_4830_, 1);
v_size_4833_ = lean_ctor_get(v_t_4830_, 2);
v_shift_4834_ = lean_ctor_get_usize(v_t_4830_, 4);
v_tailOff_4835_ = lean_ctor_get(v_t_4830_, 3);
v_isSharedCheck_4846_ = !lean_is_exclusive(v_t_4830_);
if (v_isSharedCheck_4846_ == 0)
{
v___x_4837_ = v_t_4830_;
v_isShared_4838_ = v_isSharedCheck_4846_;
goto v_resetjp_4836_;
}
else
{
lean_inc(v_tailOff_4835_);
lean_inc(v_size_4833_);
lean_inc(v_tail_4832_);
lean_inc(v_root_4831_);
lean_dec(v_t_4830_);
v___x_4837_ = lean_box(0);
v_isShared_4838_ = v_isSharedCheck_4846_;
goto v_resetjp_4836_;
}
v_resetjp_4836_:
{
lean_object* v___x_4839_; size_t v_sz_4840_; size_t v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4844_; 
lean_inc(v_fvarId_4828_);
v___x_4839_ = l_Lean_PersistentArray_mapMAux___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__2(v_fvarId_4828_, v_e_4829_, v_root_4831_);
v_sz_4840_ = lean_array_size(v_tail_4832_);
v___x_4841_ = ((size_t)0ULL);
v___x_4842_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1_spec__3(v_fvarId_4828_, v_e_4829_, v_sz_4840_, v___x_4841_, v_tail_4832_);
if (v_isShared_4838_ == 0)
{
lean_ctor_set(v___x_4837_, 1, v___x_4842_);
lean_ctor_set(v___x_4837_, 0, v___x_4839_);
v___x_4844_ = v___x_4837_;
goto v_reusejp_4843_;
}
else
{
lean_object* v_reuseFailAlloc_4845_; 
v_reuseFailAlloc_4845_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_4845_, 0, v___x_4839_);
lean_ctor_set(v_reuseFailAlloc_4845_, 1, v___x_4842_);
lean_ctor_set(v_reuseFailAlloc_4845_, 2, v_size_4833_);
lean_ctor_set(v_reuseFailAlloc_4845_, 3, v_tailOff_4835_);
lean_ctor_set_usize(v_reuseFailAlloc_4845_, 4, v_shift_4834_);
v___x_4844_ = v_reuseFailAlloc_4845_;
goto v_reusejp_4843_;
}
v_reusejp_4843_:
{
return v___x_4844_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1___boxed(lean_object* v_fvarId_4847_, lean_object* v_e_4848_, lean_object* v_t_4849_){
_start:
{
lean_object* v_res_4850_; 
v_res_4850_ = l_Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1(v_fvarId_4847_, v_e_4848_, v_t_4849_);
lean_dec_ref(v_e_4848_);
return v_res_4850_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0___redArg___lam__0(lean_object* v_f_4851_, lean_object* v_x_4852_){
_start:
{
lean_object* v___x_4853_; 
v___x_4853_ = lean_apply_1(v_f_4851_, v_x_4852_);
return v___x_4853_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___redArg(lean_object* v_f_4854_, lean_object* v_as_4855_, lean_object* v_i_4856_, lean_object* v_acc_4857_){
_start:
{
lean_object* v___x_4858_; uint8_t v___x_4859_; 
v___x_4858_ = lean_array_get_size(v_as_4855_);
v___x_4859_ = lean_nat_dec_eq(v_i_4856_, v___x_4858_);
if (v___x_4859_ == 0)
{
lean_object* v___x_4860_; lean_object* v___x_4861_; lean_object* v___x_4862_; lean_object* v___x_4863_; lean_object* v___x_4864_; 
v___x_4860_ = lean_array_fget_borrowed(v_as_4855_, v_i_4856_);
lean_inc(v_f_4854_);
lean_inc(v___x_4860_);
v___x_4861_ = lean_apply_1(v_f_4854_, v___x_4860_);
v___x_4862_ = lean_unsigned_to_nat(1u);
v___x_4863_ = lean_nat_add(v_i_4856_, v___x_4862_);
lean_dec(v_i_4856_);
v___x_4864_ = lean_array_push(v_acc_4857_, v___x_4861_);
v_i_4856_ = v___x_4863_;
v_acc_4857_ = v___x_4864_;
goto _start;
}
else
{
lean_dec(v_i_4856_);
lean_dec(v_f_4854_);
return v_acc_4857_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___redArg___boxed(lean_object* v_f_4866_, lean_object* v_as_4867_, lean_object* v_i_4868_, lean_object* v_acc_4869_){
_start:
{
lean_object* v_res_4870_; 
v_res_4870_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___redArg(v_f_4866_, v_as_4867_, v_i_4868_, v_acc_4869_);
lean_dec_ref(v_as_4867_);
return v_res_4870_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_f_4871_, lean_object* v_as_4872_){
_start:
{
lean_object* v___x_4873_; lean_object* v___x_4874_; lean_object* v___x_4875_; lean_object* v___x_4876_; 
v___x_4873_ = lean_unsigned_to_nat(0u);
v___x_4874_ = lean_array_get_size(v_as_4872_);
v___x_4875_ = lean_mk_empty_array_with_capacity(v___x_4874_);
v___x_4876_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___redArg(v_f_4871_, v_as_4872_, v___x_4873_, v___x_4875_);
return v___x_4876_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___redArg___boxed(lean_object* v_f_4877_, lean_object* v_as_4878_){
_start:
{
lean_object* v_res_4879_; 
v_res_4879_ = l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___redArg(v_f_4877_, v_as_4878_);
lean_dec_ref(v_as_4878_);
return v_res_4879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_f_4880_, size_t v_sz_4881_, size_t v_i_4882_, lean_object* v_bs_4883_){
_start:
{
uint8_t v___x_4884_; 
v___x_4884_ = lean_usize_dec_lt(v_i_4882_, v_sz_4881_);
if (v___x_4884_ == 0)
{
lean_dec(v_f_4880_);
return v_bs_4883_;
}
else
{
lean_object* v_v_4885_; lean_object* v___x_4886_; lean_object* v_bs_x27_4887_; lean_object* v___y_4889_; 
v_v_4885_ = lean_array_uget(v_bs_4883_, v_i_4882_);
v___x_4886_ = lean_unsigned_to_nat(0u);
v_bs_x27_4887_ = lean_array_uset(v_bs_4883_, v_i_4882_, v___x_4886_);
switch(lean_obj_tag(v_v_4885_))
{
case 0:
{
lean_object* v_key_4894_; lean_object* v_val_4895_; lean_object* v___x_4897_; uint8_t v_isShared_4898_; uint8_t v_isSharedCheck_4903_; 
v_key_4894_ = lean_ctor_get(v_v_4885_, 0);
v_val_4895_ = lean_ctor_get(v_v_4885_, 1);
v_isSharedCheck_4903_ = !lean_is_exclusive(v_v_4885_);
if (v_isSharedCheck_4903_ == 0)
{
v___x_4897_ = v_v_4885_;
v_isShared_4898_ = v_isSharedCheck_4903_;
goto v_resetjp_4896_;
}
else
{
lean_inc(v_val_4895_);
lean_inc(v_key_4894_);
lean_dec(v_v_4885_);
v___x_4897_ = lean_box(0);
v_isShared_4898_ = v_isSharedCheck_4903_;
goto v_resetjp_4896_;
}
v_resetjp_4896_:
{
lean_object* v___x_4899_; lean_object* v___x_4901_; 
lean_inc(v_f_4880_);
v___x_4899_ = lean_apply_1(v_f_4880_, v_val_4895_);
if (v_isShared_4898_ == 0)
{
lean_ctor_set(v___x_4897_, 1, v___x_4899_);
v___x_4901_ = v___x_4897_;
goto v_reusejp_4900_;
}
else
{
lean_object* v_reuseFailAlloc_4902_; 
v_reuseFailAlloc_4902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4902_, 0, v_key_4894_);
lean_ctor_set(v_reuseFailAlloc_4902_, 1, v___x_4899_);
v___x_4901_ = v_reuseFailAlloc_4902_;
goto v_reusejp_4900_;
}
v_reusejp_4900_:
{
v___y_4889_ = v___x_4901_;
goto v___jp_4888_;
}
}
}
case 1:
{
lean_object* v_node_4904_; lean_object* v___x_4906_; uint8_t v_isShared_4907_; uint8_t v_isSharedCheck_4912_; 
v_node_4904_ = lean_ctor_get(v_v_4885_, 0);
v_isSharedCheck_4912_ = !lean_is_exclusive(v_v_4885_);
if (v_isSharedCheck_4912_ == 0)
{
v___x_4906_ = v_v_4885_;
v_isShared_4907_ = v_isSharedCheck_4912_;
goto v_resetjp_4905_;
}
else
{
lean_inc(v_node_4904_);
lean_dec(v_v_4885_);
v___x_4906_ = lean_box(0);
v_isShared_4907_ = v_isSharedCheck_4912_;
goto v_resetjp_4905_;
}
v_resetjp_4905_:
{
lean_object* v___x_4908_; lean_object* v___x_4910_; 
lean_inc(v_f_4880_);
v___x_4908_ = l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1___redArg(v_f_4880_, v_node_4904_);
if (v_isShared_4907_ == 0)
{
lean_ctor_set(v___x_4906_, 0, v___x_4908_);
v___x_4910_ = v___x_4906_;
goto v_reusejp_4909_;
}
else
{
lean_object* v_reuseFailAlloc_4911_; 
v_reuseFailAlloc_4911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4911_, 0, v___x_4908_);
v___x_4910_ = v_reuseFailAlloc_4911_;
goto v_reusejp_4909_;
}
v_reusejp_4909_:
{
v___y_4889_ = v___x_4910_;
goto v___jp_4888_;
}
}
}
default: 
{
lean_object* v___x_4913_; 
v___x_4913_ = lean_box(2);
v___y_4889_ = v___x_4913_;
goto v___jp_4888_;
}
}
v___jp_4888_:
{
size_t v___x_4890_; size_t v___x_4891_; lean_object* v___x_4892_; 
v___x_4890_ = ((size_t)1ULL);
v___x_4891_ = lean_usize_add(v_i_4882_, v___x_4890_);
v___x_4892_ = lean_array_uset(v_bs_x27_4887_, v_i_4882_, v___y_4889_);
v_i_4882_ = v___x_4891_;
v_bs_4883_ = v___x_4892_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1___redArg(lean_object* v_f_4914_, lean_object* v_n_4915_){
_start:
{
if (lean_obj_tag(v_n_4915_) == 0)
{
lean_object* v_es_4916_; lean_object* v___x_4918_; uint8_t v_isShared_4919_; uint8_t v_isSharedCheck_4926_; 
v_es_4916_ = lean_ctor_get(v_n_4915_, 0);
v_isSharedCheck_4926_ = !lean_is_exclusive(v_n_4915_);
if (v_isSharedCheck_4926_ == 0)
{
v___x_4918_ = v_n_4915_;
v_isShared_4919_ = v_isSharedCheck_4926_;
goto v_resetjp_4917_;
}
else
{
lean_inc(v_es_4916_);
lean_dec(v_n_4915_);
v___x_4918_ = lean_box(0);
v_isShared_4919_ = v_isSharedCheck_4926_;
goto v_resetjp_4917_;
}
v_resetjp_4917_:
{
size_t v_sz_4920_; size_t v___x_4921_; lean_object* v___x_4922_; lean_object* v___x_4924_; 
v_sz_4920_ = lean_array_size(v_es_4916_);
v___x_4921_ = ((size_t)0ULL);
v___x_4922_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___redArg(v_f_4914_, v_sz_4920_, v___x_4921_, v_es_4916_);
if (v_isShared_4919_ == 0)
{
lean_ctor_set(v___x_4918_, 0, v___x_4922_);
v___x_4924_ = v___x_4918_;
goto v_reusejp_4923_;
}
else
{
lean_object* v_reuseFailAlloc_4925_; 
v_reuseFailAlloc_4925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4925_, 0, v___x_4922_);
v___x_4924_ = v_reuseFailAlloc_4925_;
goto v_reusejp_4923_;
}
v_reusejp_4923_:
{
return v___x_4924_;
}
}
}
else
{
lean_object* v_ks_4927_; lean_object* v_vs_4928_; lean_object* v___x_4930_; uint8_t v_isShared_4931_; uint8_t v_isSharedCheck_4936_; 
v_ks_4927_ = lean_ctor_get(v_n_4915_, 0);
v_vs_4928_ = lean_ctor_get(v_n_4915_, 1);
v_isSharedCheck_4936_ = !lean_is_exclusive(v_n_4915_);
if (v_isSharedCheck_4936_ == 0)
{
v___x_4930_ = v_n_4915_;
v_isShared_4931_ = v_isSharedCheck_4936_;
goto v_resetjp_4929_;
}
else
{
lean_inc(v_vs_4928_);
lean_inc(v_ks_4927_);
lean_dec(v_n_4915_);
v___x_4930_ = lean_box(0);
v_isShared_4931_ = v_isSharedCheck_4936_;
goto v_resetjp_4929_;
}
v_resetjp_4929_:
{
lean_object* v_val_4932_; lean_object* v___x_4934_; 
v_val_4932_ = l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___redArg(v_f_4914_, v_vs_4928_);
lean_dec_ref(v_vs_4928_);
if (v_isShared_4931_ == 0)
{
lean_ctor_set(v___x_4930_, 1, v_val_4932_);
v___x_4934_ = v___x_4930_;
goto v_reusejp_4933_;
}
else
{
lean_object* v_reuseFailAlloc_4935_; 
v_reuseFailAlloc_4935_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4935_, 0, v_ks_4927_);
lean_ctor_set(v_reuseFailAlloc_4935_, 1, v_val_4932_);
v___x_4934_ = v_reuseFailAlloc_4935_;
goto v_reusejp_4933_;
}
v_reusejp_4933_:
{
return v___x_4934_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_f_4937_, lean_object* v_sz_4938_, lean_object* v_i_4939_, lean_object* v_bs_4940_){
_start:
{
size_t v_sz_boxed_4941_; size_t v_i_boxed_4942_; lean_object* v_res_4943_; 
v_sz_boxed_4941_ = lean_unbox_usize(v_sz_4938_);
lean_dec(v_sz_4938_);
v_i_boxed_4942_ = lean_unbox_usize(v_i_4939_);
lean_dec(v_i_4939_);
v_res_4943_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___redArg(v_f_4937_, v_sz_boxed_4941_, v_i_boxed_4942_, v_bs_4940_);
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0___redArg(lean_object* v_pm_4944_, lean_object* v_f_4945_){
_start:
{
lean_object* v___f_4946_; lean_object* v___x_4947_; 
v___f_4946_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0___redArg___lam__0), 2, 1);
lean_closure_set(v___f_4946_, 0, v_f_4945_);
v___x_4947_ = l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1___redArg(v___f_4946_, v_pm_4944_);
return v___x_4947_;
}
}
LEAN_EXPORT lean_object* l_Lean_LocalContext_replaceFVarId(lean_object* v_fvarId_4948_, lean_object* v_e_4949_, lean_object* v_lctx_4950_){
_start:
{
lean_object* v_lctx_4951_; lean_object* v_fvarIdToDecl_4952_; lean_object* v_decls_4953_; lean_object* v_auxDeclToFullName_4954_; lean_object* v___x_4956_; uint8_t v_isShared_4957_; uint8_t v_isSharedCheck_4964_; 
v_lctx_4951_ = l_Lean_LocalContext_erase(v_lctx_4950_, v_fvarId_4948_);
v_fvarIdToDecl_4952_ = lean_ctor_get(v_lctx_4951_, 0);
v_decls_4953_ = lean_ctor_get(v_lctx_4951_, 1);
v_auxDeclToFullName_4954_ = lean_ctor_get(v_lctx_4951_, 2);
v_isSharedCheck_4964_ = !lean_is_exclusive(v_lctx_4951_);
if (v_isSharedCheck_4964_ == 0)
{
v___x_4956_ = v_lctx_4951_;
v_isShared_4957_ = v_isSharedCheck_4964_;
goto v_resetjp_4955_;
}
else
{
lean_inc(v_auxDeclToFullName_4954_);
lean_inc(v_decls_4953_);
lean_inc(v_fvarIdToDecl_4952_);
lean_dec(v_lctx_4951_);
v___x_4956_ = lean_box(0);
v_isShared_4957_ = v_isSharedCheck_4964_;
goto v_resetjp_4955_;
}
v_resetjp_4955_:
{
lean_object* v___f_4958_; lean_object* v___x_4959_; lean_object* v___x_4960_; lean_object* v___x_4962_; 
lean_inc_ref(v_e_4949_);
lean_inc(v_fvarId_4948_);
v___f_4958_ = lean_alloc_closure((void*)(l_Lean_LocalContext_replaceFVarId___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4958_, 0, v_fvarId_4948_);
lean_closure_set(v___f_4958_, 1, v_e_4949_);
v___x_4959_ = l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0___redArg(v_fvarIdToDecl_4952_, v___f_4958_);
v___x_4960_ = l_Lean_PersistentArray_mapM___at___00Lean_LocalContext_replaceFVarId_spec__1(v_fvarId_4948_, v_e_4949_, v_decls_4953_);
lean_dec_ref(v_e_4949_);
if (v_isShared_4957_ == 0)
{
lean_ctor_set(v___x_4956_, 1, v___x_4960_);
lean_ctor_set(v___x_4956_, 0, v___x_4959_);
v___x_4962_ = v___x_4956_;
goto v_reusejp_4961_;
}
else
{
lean_object* v_reuseFailAlloc_4963_; 
v_reuseFailAlloc_4963_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4963_, 0, v___x_4959_);
lean_ctor_set(v_reuseFailAlloc_4963_, 1, v___x_4960_);
lean_ctor_set(v_reuseFailAlloc_4963_, 2, v_auxDeclToFullName_4954_);
v___x_4962_ = v_reuseFailAlloc_4963_;
goto v_reusejp_4961_;
}
v_reusejp_4961_:
{
return v___x_4962_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0(lean_object* v_00_u03b2_4965_, lean_object* v_00_u03c3_4966_, lean_object* v_pm_4967_, lean_object* v_f_4968_){
_start:
{
lean_object* v___x_4969_; 
v___x_4969_ = l_Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0___redArg(v_pm_4967_, v_f_4968_);
return v___x_4969_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0___redArg(lean_object* v_pm_4970_, lean_object* v_f_4971_){
_start:
{
lean_object* v___x_4972_; 
v___x_4972_ = l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1___redArg(v_f_4971_, v_pm_4970_);
return v___x_4972_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0(lean_object* v_00_u03b2_4973_, lean_object* v_00_u03c3_4974_, lean_object* v_pm_4975_, lean_object* v_f_4976_){
_start:
{
lean_object* v___x_4977_; 
v___x_4977_ = l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1___redArg(v_f_4976_, v_pm_4975_);
return v___x_4977_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4978_, lean_object* v_00_u03b2_4979_, lean_object* v_00_u03c3_4980_, lean_object* v_f_4981_, lean_object* v_n_4982_){
_start:
{
lean_object* v___x_4983_; 
v___x_4983_ = l_Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1___redArg(v_f_4981_, v_n_4982_);
return v___x_4983_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b1_4984_, lean_object* v_00_u03b2_4985_, lean_object* v_00_u03c3_4986_, lean_object* v_f_4987_, size_t v_sz_4988_, size_t v_i_4989_, lean_object* v_bs_4990_){
_start:
{
lean_object* v___x_4991_; 
v___x_4991_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___redArg(v_f_4987_, v_sz_4988_, v_i_4989_, v_bs_4990_);
return v___x_4991_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03b1_4992_, lean_object* v_00_u03b2_4993_, lean_object* v_00_u03c3_4994_, lean_object* v_f_4995_, lean_object* v_sz_4996_, lean_object* v_i_4997_, lean_object* v_bs_4998_){
_start:
{
size_t v_sz_boxed_4999_; size_t v_i_boxed_5000_; lean_object* v_res_5001_; 
v_sz_boxed_4999_ = lean_unbox_usize(v_sz_4996_);
lean_dec(v_sz_4996_);
v_i_boxed_5000_ = lean_unbox_usize(v_i_4997_);
lean_dec(v_i_4997_);
v_res_5001_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__3(v_00_u03b1_4992_, v_00_u03b2_4993_, v_00_u03c3_4994_, v_f_4995_, v_sz_boxed_4999_, v_i_boxed_5000_, v_bs_4998_);
return v_res_5001_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b1_5002_, lean_object* v_00_u03b2_5003_, lean_object* v_f_5004_, lean_object* v_as_5005_){
_start:
{
lean_object* v___x_5006_; 
v___x_5006_ = l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___redArg(v_f_5004_, v_as_5005_);
return v___x_5006_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4___boxed(lean_object* v_00_u03b1_5007_, lean_object* v_00_u03b2_5008_, lean_object* v_f_5009_, lean_object* v_as_5010_){
_start:
{
lean_object* v_res_5011_; 
v_res_5011_ = l_Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4(v_00_u03b1_5007_, v_00_u03b2_5008_, v_f_5009_, v_as_5010_);
lean_dec_ref(v_as_5010_);
return v_res_5011_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7(lean_object* v_00_u03b1_5012_, lean_object* v_00_u03b2_5013_, lean_object* v_f_5014_, lean_object* v_as_5015_, lean_object* v_i_5016_, lean_object* v_acc_5017_, lean_object* v_hle_5018_){
_start:
{
lean_object* v___x_5019_; 
v___x_5019_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___redArg(v_f_5014_, v_as_5015_, v_i_5016_, v_acc_5017_);
return v___x_5019_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7___boxed(lean_object* v_00_u03b1_5020_, lean_object* v_00_u03b2_5021_, lean_object* v_f_5022_, lean_object* v_as_5023_, lean_object* v_i_5024_, lean_object* v_acc_5025_, lean_object* v_hle_5026_){
_start:
{
lean_object* v_res_5027_; 
v_res_5027_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___at___00Array_mapM_x27___at___00Lean_PersistentHashMap_mapMAux___at___00Lean_PersistentHashMap_mapM___at___00Lean_PersistentHashMap_map___at___00Lean_LocalContext_replaceFVarId_spec__0_spec__0_spec__1_spec__4_spec__7(v_00_u03b1_5020_, v_00_u03b2_5021_, v_f_5022_, v_as_5023_, v_i_5024_, v_acc_5025_, v_hle_5026_);
lean_dec_ref(v_as_5023_);
return v_res_5027_;
}
}
lean_object* runtime_initialize_Init_Data_Nat_Control(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentArray(uint8_t builtin);
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_LocalContext(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Nat_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedLocalDeclKind_default = _init_l_Lean_instInhabitedLocalDeclKind_default();
l_Lean_instInhabitedLocalDeclKind = _init_l_Lean_instInhabitedLocalDeclKind();
l_Lean_instInhabitedLocalDecl_default = _init_l_Lean_instInhabitedLocalDecl_default();
lean_mark_persistent(l_Lean_instInhabitedLocalDecl_default);
l_Lean_instInhabitedLocalDecl = _init_l_Lean_instInhabitedLocalDecl();
lean_mark_persistent(l_Lean_instInhabitedLocalDecl);
l_Lean_instInhabitedLocalContext_default = _init_l_Lean_instInhabitedLocalContext_default();
lean_mark_persistent(l_Lean_instInhabitedLocalContext_default);
l_Lean_instInhabitedLocalContext = _init_l_Lean_instInhabitedLocalContext();
lean_mark_persistent(l_Lean_instInhabitedLocalContext);
l_Lean_LocalContext_empty = _init_l_Lean_LocalContext_empty();
lean_mark_persistent(l_Lean_LocalContext_empty);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_LocalContext(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Nat_Control(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentArray(uint8_t builtin);
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_LocalContext(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Nat_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_LocalContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_LocalContext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_LocalContext(builtin);
}
#ifdef __cplusplus
}
#endif
