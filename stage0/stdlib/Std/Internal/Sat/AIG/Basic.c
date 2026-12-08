// Lean compiler output
// Module: Std.Internal.Sat.AIG.Basic
// Imports: public import Std.Data.HashSet public import Init.Data.Vector.Basic public import Init.Data.Hashable public import Init.Data.String.Defs public import Init.Data.ToString.Macro import Init.Omega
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_instDecidableEqFin___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Bool_toNat(uint8_t);
lean_object* lean_nat_lxor(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_lor(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesIdent(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Std_Internal_Sat_AIG_instHashableFanin_hash(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableFanin_hash___boxed(lean_object*);
static const lean_closure_object l_Std_Internal_Sat_AIG_instHashableFanin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Sat_AIG_instHashableFanin_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_instHashableFanin___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_instHashableFanin___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Sat_AIG_instHashableFanin = (const lean_object*)&l_Std_Internal_Sat_AIG_instHashableFanin___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Internal_Sat_AIG_instReprFanin_repr_spec__0(lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "val"};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__2_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__3_value),((lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__7;
static const lean_string_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__8_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__9;
static lean_once_cell_t l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__10;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__11 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__11_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__12 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Sat_AIG_instReprFanin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Sat_AIG_instReprFanin_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_instReprFanin___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Sat_AIG_instReprFanin = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprFanin___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqFanin_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqFanin_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqFanin(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqFanin___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedFanin_default;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedFanin;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_mk(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_mk___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_gate(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_gate___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_Fanin_invert(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_invert___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_flip(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_flip___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_false_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_false_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_atom_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_atom_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_gate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_gate_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Std_Internal_Sat_AIG_instHashableDecl_hash___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl_hash___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Std_Internal_Sat_AIG_instHashableDecl_hash(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.Internal.Sat.AIG.Decl.false"};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__1_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2;
static lean_once_cell_t l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3;
static const lean_string_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Std.Internal.Sat.AIG.Decl.atom"};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__6_value;
static const lean_string_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Std.Internal.Sat.AIG.Decl.gate"};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__7 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__7_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__7_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__8_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__9 = (const lean_object*)&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl_default___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl_default___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl_default(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl(lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__3_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4_value;
static const lean_array_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5_value;
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__6_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7_value;
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__8_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9_value;
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "simp"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__10 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__10_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__10_value),LEAN_SCALAR_PTR_LITERAL(50, 13, 241, 145, 67, 153, 105, 177)}};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__12;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__13;
static const lean_string_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "optConfig"};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__14 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__14_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(137, 208, 10, 74, 108, 50, 106, 48)}};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9_value),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16 = (const lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__17;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__18;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__19;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__20;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__21;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__22;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__23;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__24;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__25;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__26;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__27;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__28;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__29;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__30;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty___auto__1;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__0;
static lean_once_cell_t l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_get_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_get_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_ofAtoms_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_ofAtoms_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Internal_Sat_AIG_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 246}, .m_size = 1, .m_capacity = 1, .m_data = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG_empty___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_empty___redArg___closed__0_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_empty___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Internal_Sat_AIG_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_empty___closed__0;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_cast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_not___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_not(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_not___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_cast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert___redArg(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_TernaryInput_cast___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_TernaryInput_cast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_TernaryInput_cast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " [color=blue]"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " [color=red]"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___boxed(lean_object*);
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " -> "};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "; "};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ";"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_toGraphviz_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_toGraphviz_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " [label=\""};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "\", shape=box];"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "\", shape=doublecircle];"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__3_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 21, .m_data = " ∧\",shape=trapezium];"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__4_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__0_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__1;
static lean_once_cell_t l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__2;
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__3_value;
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__4_value;
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__5_value;
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__6_value;
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__7 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__7_value;
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__8_value;
static const lean_closure_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__9 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__9_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__3_value),((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__4_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__10 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__10_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__10_value),((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__5_value),((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__6_value),((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__8_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__11 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__11_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__11_value),((lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__9_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__12 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__12_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Digraph AIG {"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__13 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__13_value;
static const lean_string_object l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__14 = (const lean_object*)&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__14_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote_go___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Internal"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Sat"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "AIG"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 9, .m_data = "term⟦_,_⟧"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__4_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 148, 172, 135, 227, 248, 47, 24)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2_value),LEAN_SCALAR_PTR_LITERAL(134, 83, 5, 231, 227, 168, 124, 84)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3_value),LEAN_SCALAR_PTR_LITERAL(102, 208, 173, 190, 196, 161, 76, 101)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value_aux_3),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__4_value),LEAN_SCALAR_PTR_LITERAL(81, 87, 7, 109, 128, 60, 20, 114)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__6_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__6_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟦"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__9 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__9_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__10 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__10_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__10_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__11 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__11_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__12 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__12_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__9_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__12_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__13 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__13_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__14 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__14_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__14_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__15 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__15_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__13_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__15_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__16 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__16_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__16_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__12_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__17 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__17_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟧"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__19 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__19_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__17_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__19_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__20 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__20_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__20_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__21 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__21_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__21_value;
static const lean_string_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 11, .m_data = "term⟦_,_,_⟧"};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__0_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 148, 172, 135, 227, 248, 47, 24)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2_value),LEAN_SCALAR_PTR_LITERAL(134, 83, 5, 231, 227, 168, 124, 84)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3_value),LEAN_SCALAR_PTR_LITERAL(102, 208, 173, 190, 196, 161, 76, 101)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value_aux_3),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(222, 165, 230, 118, 234, 172, 239, 43)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__17_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__15_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__2_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__2_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__12_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__3_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__3_value),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__19_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__4_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__4_value)}};
static const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__5_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7 = (const lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__5_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__1_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "denote"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__3_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(104, 157, 36, 77, 177, 136, 111, 163)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__5_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 148, 172, 135, 227, 248, 47, 24)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2_value),LEAN_SCALAR_PTR_LITERAL(134, 83, 5, 231, 227, 168, 124, 84)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3_value),LEAN_SCALAR_PTR_LITERAL(102, 208, 173, 190, 196, 161, 76, 101)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value_aux_3),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(57, 16, 230, 239, 203, 197, 64, 206)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__7 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__7_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__6_value)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__8_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__9 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__9_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__7_value),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__9_value)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__10 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__10_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__0_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__2_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__4_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__5_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__6_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__7;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 148, 172, 135, 227, 248, 47, 24)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2_value),LEAN_SCALAR_PTR_LITERAL(134, 83, 5, 231, 227, 168, 124, 84)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3_value),LEAN_SCALAR_PTR_LITERAL(102, 208, 173, 190, 196, 161, 76, 101)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__8_value)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__9 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__9_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__10 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__10_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Entrypoint.mk"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__11 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__11_value;
static lean_once_cell_t l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__12;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "Entrypoint"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__13 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__13_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__14 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__14_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(32, 62, 221, 40, 56, 94, 198, 41)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__15_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(152, 61, 134, 182, 121, 216, 110, 135)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__15 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__15_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__1_value),LEAN_SCALAR_PTR_LITERAL(225, 148, 172, 135, 227, 248, 47, 24)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__2_value),LEAN_SCALAR_PTR_LITERAL(134, 83, 5, 231, 227, 168, 124, 84)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__3_value),LEAN_SCALAR_PTR_LITERAL(102, 208, 173, 190, 196, 161, 76, 101)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_4 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_3),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(193, 20, 109, 208, 200, 167, 3, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value_aux_4),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(77, 150, 12, 47, 192, 203, 105, 138)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__17 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__17_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__16_value)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__18 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__18_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__19 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__19_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__17_value),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__19_value)}};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__20 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__20_value;
static const lean_string_object l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__21 = (const lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__21_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "structInst"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__0 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__0_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__0_value),LEAN_SCALAR_PTR_LITERAL(50, 43, 73, 62, 118, 124, 31, 28)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__1 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__1_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__2 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__2_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "structInstFields"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__3 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__3_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__3_value),LEAN_SCALAR_PTR_LITERAL(0, 82, 141, 43, 62, 171, 163, 69)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__4 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__4_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "structInstField"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__5 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__5_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__5_value),LEAN_SCALAR_PTR_LITERAL(50, 77, 20, 88, 28, 210, 230, 84)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__6 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__6_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "structInstLVal"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__7 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__7_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__7_value),LEAN_SCALAR_PTR_LITERAL(185, 133, 6, 147, 6, 183, 100, 198)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__8 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__8_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "aig"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__9 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__9_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__9_value),LEAN_SCALAR_PTR_LITERAL(115, 31, 37, 57, 248, 230, 152, 117)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__10 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__10_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structInstFieldDef"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__11 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__11_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__11_value),LEAN_SCALAR_PTR_LITERAL(81, 102, 39, 227, 176, 252, 65, 103)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__12 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__12_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "start"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__13 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__13_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__13_value),LEAN_SCALAR_PTR_LITERAL(169, 129, 58, 248, 205, 160, 234, 176)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__14 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__14_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "inv"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__15 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__15_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__15_value),LEAN_SCALAR_PTR_LITERAL(238, 17, 139, 80, 143, 212, 32, 86)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__16 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__16_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "optEllipsis"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__17 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__17_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__17_value),LEAN_SCALAR_PTR_LITERAL(13, 1, 242, 203, 207, 188, 181, 160)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__18 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__18_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "anonymousCtor"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__19 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__19_value;
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value_aux_0),((lean_object*)&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value_aux_1),((lean_object*)&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value_aux_2),((lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__19_value),LEAN_SCALAR_PTR_LITERAL(56, 53, 154, 97, 179, 232, 94, 186)}};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__20 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__20_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟨"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__21 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__21_value;
static const lean_string_object l_Std_Internal_Sat_AIG_unexpandDenote___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟩"};
static const lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___closed__22 = (const lean_object*)&l_Std_Internal_Sat_AIG_unexpandDenote___closed__22_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_unexpandDenote(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_isConstant___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_isConstant___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_isConstant(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_isConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Std_Internal_Sat_AIG_instHashableFanin_hash(lean_object* v_x_1_){
_start:
{
uint64_t v___x_2_; uint64_t v___x_3_; uint64_t v___x_4_; 
v___x_2_ = 0ULL;
v___x_3_ = lean_uint64_of_nat(v_x_1_);
v___x_4_ = lean_uint64_mix_hash(v___x_2_, v___x_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableFanin_hash___boxed(lean_object* v_x_5_){
_start:
{
uint64_t v_res_6_; lean_object* v_r_7_; 
v_res_6_ = l_Std_Internal_Sat_AIG_instHashableFanin_hash(v_x_5_);
lean_dec(v_x_5_);
v_r_7_ = lean_box_uint64(v_res_6_);
return v_r_7_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Internal_Sat_AIG_instReprFanin_repr_spec__0(lean_object* v_a_10_){
_start:
{
lean_object* v___x_11_; 
v___x_11_ = lean_nat_to_int(v_a_10_);
return v___x_11_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_25_; lean_object* v___x_26_; 
v___x_25_ = lean_unsigned_to_nat(7u);
v___x_26_ = lean_nat_to_int(v___x_25_);
return v___x_26_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_28_ = ((lean_object*)(l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__0));
v___x_29_ = lean_string_length(v___x_28_);
return v___x_29_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_30_; lean_object* v___x_31_; 
v___x_30_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__9, &l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__9_once, _init_l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__9);
v___x_31_ = lean_nat_to_int(v___x_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg(lean_object* v_x_36_){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; uint8_t v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_37_ = ((lean_object*)(l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__6));
v___x_38_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__7, &l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__7_once, _init_l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__7);
v___x_39_ = l_Nat_reprFast(v_x_36_);
v___x_40_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_40_, 0, v___x_39_);
v___x_41_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_41_, 0, v___x_38_);
lean_ctor_set(v___x_41_, 1, v___x_40_);
v___x_42_ = 0;
v___x_43_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_43_, 0, v___x_41_);
lean_ctor_set_uint8(v___x_43_, sizeof(void*)*1, v___x_42_);
v___x_44_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_44_, 0, v___x_37_);
lean_ctor_set(v___x_44_, 1, v___x_43_);
v___x_45_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__10, &l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__10_once, _init_l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__10);
v___x_46_ = ((lean_object*)(l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__11));
v___x_47_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_47_, 0, v___x_46_);
lean_ctor_set(v___x_47_, 1, v___x_44_);
v___x_48_ = ((lean_object*)(l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg___closed__12));
v___x_49_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_49_, 0, v___x_47_);
lean_ctor_set(v___x_49_, 1, v___x_48_);
v___x_50_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_45_);
lean_ctor_set(v___x_50_, 1, v___x_49_);
v___x_51_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_51_, 0, v___x_50_);
lean_ctor_set_uint8(v___x_51_, sizeof(void*)*1, v___x_42_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr(lean_object* v_x_52_, lean_object* v_prec_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg(v_x_52_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprFanin_repr___boxed(lean_object* v_x_55_, lean_object* v_prec_56_){
_start:
{
lean_object* v_res_57_; 
v_res_57_ = l_Std_Internal_Sat_AIG_instReprFanin_repr(v_x_55_, v_prec_56_);
lean_dec(v_prec_56_);
return v_res_57_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqFanin_decEq(lean_object* v_x_60_, lean_object* v_x_61_){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = lean_nat_dec_eq(v_x_60_, v_x_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqFanin_decEq___boxed(lean_object* v_x_63_, lean_object* v_x_64_){
_start:
{
uint8_t v_res_65_; lean_object* v_r_66_; 
v_res_65_ = l_Std_Internal_Sat_AIG_instDecidableEqFanin_decEq(v_x_63_, v_x_64_);
lean_dec(v_x_64_);
lean_dec(v_x_63_);
v_r_66_ = lean_box(v_res_65_);
return v_r_66_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqFanin(lean_object* v_x_67_, lean_object* v_x_68_){
_start:
{
uint8_t v___x_69_; 
v___x_69_ = lean_nat_dec_eq(v_x_67_, v_x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqFanin___boxed(lean_object* v_x_70_, lean_object* v_x_71_){
_start:
{
uint8_t v_res_72_; lean_object* v_r_73_; 
v_res_72_ = l_Std_Internal_Sat_AIG_instDecidableEqFanin(v_x_70_, v_x_71_);
lean_dec(v_x_71_);
lean_dec(v_x_70_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_instInhabitedFanin_default(void){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_unsigned_to_nat(0u);
return v___x_74_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_instInhabitedFanin(void){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = lean_unsigned_to_nat(0u);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_mk(lean_object* v_gate_76_, uint8_t v_invert_77_){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_78_ = lean_unsigned_to_nat(2u);
v___x_79_ = lean_nat_mul(v_gate_76_, v___x_78_);
v___x_80_ = l_Bool_toNat(v_invert_77_);
v___x_81_ = lean_nat_lor(v___x_79_, v___x_80_);
lean_dec(v___x_80_);
lean_dec(v___x_79_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_mk___boxed(lean_object* v_gate_82_, lean_object* v_invert_83_){
_start:
{
uint8_t v_invert_boxed_84_; lean_object* v_res_85_; 
v_invert_boxed_84_ = lean_unbox(v_invert_83_);
v_res_85_ = l_Std_Internal_Sat_AIG_Fanin_mk(v_gate_82_, v_invert_boxed_84_);
lean_dec(v_gate_82_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_gate(lean_object* v_f_86_){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_unsigned_to_nat(1u);
v___x_88_ = lean_nat_shiftr(v_f_86_, v___x_87_);
return v___x_88_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_gate___boxed(lean_object* v_f_89_){
_start:
{
lean_object* v_res_90_; 
v_res_90_ = l_Std_Internal_Sat_AIG_Fanin_gate(v_f_89_);
lean_dec(v_f_89_);
return v_res_90_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_Fanin_invert(lean_object* v_f_91_){
_start:
{
lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_92_ = lean_unsigned_to_nat(1u);
v___x_93_ = lean_nat_land(v___x_92_, v_f_91_);
v___x_94_ = lean_unsigned_to_nat(0u);
v___x_95_ = lean_nat_dec_eq(v___x_93_, v___x_94_);
lean_dec(v___x_93_);
if (v___x_95_ == 0)
{
uint8_t v___x_96_; 
v___x_96_ = 1;
return v___x_96_;
}
else
{
uint8_t v___x_97_; 
v___x_97_ = 0;
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_invert___boxed(lean_object* v_f_98_){
_start:
{
uint8_t v_res_99_; lean_object* v_r_100_; 
v_res_99_ = l_Std_Internal_Sat_AIG_Fanin_invert(v_f_98_);
lean_dec(v_f_98_);
v_r_100_ = lean_box(v_res_99_);
return v_r_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_flip(lean_object* v_f_101_, uint8_t v_val_102_){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; 
v___x_103_ = l_Bool_toNat(v_val_102_);
v___x_104_ = lean_nat_lxor(v_f_101_, v___x_103_);
lean_dec(v___x_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Fanin_flip___boxed(lean_object* v_f_105_, lean_object* v_val_106_){
_start:
{
uint8_t v_val_boxed_107_; lean_object* v_res_108_; 
v_val_boxed_107_ = lean_unbox(v_val_106_);
v_res_108_ = l_Std_Internal_Sat_AIG_Fanin_flip(v_f_105_, v_val_boxed_107_);
lean_dec(v_f_105_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl___redArg(lean_object* v_x_109_){
_start:
{
lean_object* v___x_110_; 
v___x_110_ = lean_obj_tag_nat(v_x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl___redArg___boxed(lean_object* v_x_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl___redArg(v_x_111_);
lean_dec(v_x_111_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl(lean_object* v_00_u03b1_113_, lean_object* v_x_114_){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = lean_obj_tag_nat(v_x_114_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl___boxed(lean_object* v_00_u03b1_116_, lean_object* v_x_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l_Std_Internal_Sat_AIG_Decl_ctorIdx___impl(v_00_u03b1_116_, v_x_117_);
lean_dec(v_x_117_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(lean_object* v_t_119_, lean_object* v_k_120_){
_start:
{
switch(lean_obj_tag(v_t_119_))
{
case 0:
{
return v_k_120_;
}
case 1:
{
lean_object* v_idx_121_; lean_object* v___x_122_; 
v_idx_121_ = lean_ctor_get(v_t_119_, 0);
lean_inc(v_idx_121_);
lean_dec_ref_known(v_t_119_, 1);
v___x_122_ = lean_apply_1(v_k_120_, v_idx_121_);
return v___x_122_;
}
default: 
{
lean_object* v_l_123_; lean_object* v_r_124_; lean_object* v___x_125_; 
v_l_123_ = lean_ctor_get(v_t_119_, 0);
lean_inc(v_l_123_);
v_r_124_ = lean_ctor_get(v_t_119_, 1);
lean_inc(v_r_124_);
lean_dec_ref_known(v_t_119_, 2);
v___x_125_ = lean_apply_2(v_k_120_, v_l_123_, v_r_124_);
return v___x_125_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorElim(lean_object* v_00_u03b1_126_, lean_object* v_motive_127_, lean_object* v_ctorIdx_128_, lean_object* v_t_129_, lean_object* v_h_130_, lean_object* v_k_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(v_t_129_, v_k_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_ctorElim___boxed(lean_object* v_00_u03b1_133_, lean_object* v_motive_134_, lean_object* v_ctorIdx_135_, lean_object* v_t_136_, lean_object* v_h_137_, lean_object* v_k_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Std_Internal_Sat_AIG_Decl_ctorElim(v_00_u03b1_133_, v_motive_134_, v_ctorIdx_135_, v_t_136_, v_h_137_, v_k_138_);
lean_dec(v_ctorIdx_135_);
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_false_elim___redArg(lean_object* v_t_140_, lean_object* v_false_141_){
_start:
{
lean_object* v___x_142_; 
v___x_142_ = l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(v_t_140_, v_false_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_false_elim(lean_object* v_00_u03b1_143_, lean_object* v_motive_144_, lean_object* v_t_145_, lean_object* v_h_146_, lean_object* v_false_147_){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(v_t_145_, v_false_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_atom_elim___redArg(lean_object* v_t_149_, lean_object* v_atom_150_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(v_t_149_, v_atom_150_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_atom_elim(lean_object* v_00_u03b1_152_, lean_object* v_motive_153_, lean_object* v_t_154_, lean_object* v_h_155_, lean_object* v_atom_156_){
_start:
{
lean_object* v___x_157_; 
v___x_157_ = l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(v_t_154_, v_atom_156_);
return v___x_157_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_gate_elim___redArg(lean_object* v_t_158_, lean_object* v_gate_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(v_t_158_, v_gate_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Decl_gate_elim(lean_object* v_00_u03b1_161_, lean_object* v_motive_162_, lean_object* v_t_163_, lean_object* v_h_164_, lean_object* v_gate_165_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = l_Std_Internal_Sat_AIG_Decl_ctorElim___redArg(v_t_163_, v_gate_165_);
return v___x_166_;
}
}
LEAN_EXPORT uint64_t l_Std_Internal_Sat_AIG_instHashableDecl_hash___redArg(lean_object* v_inst_167_, lean_object* v_x_168_){
_start:
{
switch(lean_obj_tag(v_x_168_))
{
case 0:
{
uint64_t v___x_169_; 
lean_dec_ref(v_inst_167_);
v___x_169_ = 0ULL;
return v___x_169_;
}
case 1:
{
lean_object* v_idx_170_; uint64_t v___x_171_; lean_object* v___x_172_; uint64_t v___x_173_; uint64_t v___x_174_; 
v_idx_170_ = lean_ctor_get(v_x_168_, 0);
lean_inc(v_idx_170_);
lean_dec_ref_known(v_x_168_, 1);
v___x_171_ = 1ULL;
v___x_172_ = lean_apply_1(v_inst_167_, v_idx_170_);
v___x_173_ = lean_unbox_uint64(v___x_172_);
lean_dec_ref(v___x_172_);
v___x_174_ = lean_uint64_mix_hash(v___x_171_, v___x_173_);
return v___x_174_;
}
default: 
{
lean_object* v_l_175_; lean_object* v_r_176_; uint64_t v___x_177_; uint64_t v___x_178_; uint64_t v___x_179_; uint64_t v___x_180_; uint64_t v___x_181_; 
lean_dec_ref(v_inst_167_);
v_l_175_ = lean_ctor_get(v_x_168_, 0);
lean_inc(v_l_175_);
v_r_176_ = lean_ctor_get(v_x_168_, 1);
lean_inc(v_r_176_);
lean_dec_ref_known(v_x_168_, 2);
v___x_177_ = 2ULL;
v___x_178_ = l_Std_Internal_Sat_AIG_instHashableFanin_hash(v_l_175_);
lean_dec(v_l_175_);
v___x_179_ = lean_uint64_mix_hash(v___x_177_, v___x_178_);
v___x_180_ = l_Std_Internal_Sat_AIG_instHashableFanin_hash(v_r_176_);
lean_dec(v_r_176_);
v___x_181_ = lean_uint64_mix_hash(v___x_179_, v___x_180_);
return v___x_181_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl_hash___redArg___boxed(lean_object* v_inst_182_, lean_object* v_x_183_){
_start:
{
uint64_t v_res_184_; lean_object* v_r_185_; 
v_res_184_ = l_Std_Internal_Sat_AIG_instHashableDecl_hash___redArg(v_inst_182_, v_x_183_);
v_r_185_ = lean_box_uint64(v_res_184_);
return v_r_185_;
}
}
LEAN_EXPORT uint64_t l_Std_Internal_Sat_AIG_instHashableDecl_hash(lean_object* v_00_u03b1_186_, lean_object* v_inst_187_, lean_object* v_x_188_){
_start:
{
uint64_t v___x_189_; 
v___x_189_ = l_Std_Internal_Sat_AIG_instHashableDecl_hash___redArg(v_inst_187_, v_x_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed(lean_object* v_00_u03b1_190_, lean_object* v_inst_191_, lean_object* v_x_192_){
_start:
{
uint64_t v_res_193_; lean_object* v_r_194_; 
v_res_193_ = l_Std_Internal_Sat_AIG_instHashableDecl_hash(v_00_u03b1_190_, v_inst_191_, v_x_192_);
v_r_194_ = lean_box_uint64(v_res_193_);
return v_r_194_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl___redArg(lean_object* v_inst_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_196_, 0, lean_box(0));
lean_closure_set(v___x_196_, 1, v_inst_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instHashableDecl(lean_object* v_00_u03b1_197_, lean_object* v_inst_198_){
_start:
{
lean_object* v___x_199_; 
v___x_199_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_199_, 0, lean_box(0));
lean_closure_set(v___x_199_, 1, v_inst_198_);
return v___x_199_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_203_ = lean_unsigned_to_nat(2u);
v___x_204_ = lean_nat_to_int(v___x_203_);
return v___x_204_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3(void){
_start:
{
lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_205_ = lean_unsigned_to_nat(1u);
v___x_206_ = lean_nat_to_int(v___x_205_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg(lean_object* v_inst_219_, lean_object* v_x_220_, lean_object* v_prec_221_){
_start:
{
switch(lean_obj_tag(v_x_220_))
{
case 0:
{
lean_object* v___y_223_; lean_object* v___x_229_; uint8_t v___x_230_; 
lean_dec_ref(v_inst_219_);
v___x_229_ = lean_unsigned_to_nat(1024u);
v___x_230_ = lean_nat_dec_le(v___x_229_, v_prec_221_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; 
v___x_231_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2, &l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2_once, _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2);
v___y_223_ = v___x_231_;
goto v___jp_222_;
}
else
{
lean_object* v___x_232_; 
v___x_232_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3, &l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3_once, _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3);
v___y_223_ = v___x_232_;
goto v___jp_222_;
}
v___jp_222_:
{
lean_object* v___x_224_; lean_object* v___x_225_; uint8_t v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v___x_224_ = ((lean_object*)(l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__1));
lean_inc(v___y_223_);
v___x_225_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_225_, 0, v___y_223_);
lean_ctor_set(v___x_225_, 1, v___x_224_);
v___x_226_ = 0;
v___x_227_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_227_, 0, v___x_225_);
lean_ctor_set_uint8(v___x_227_, sizeof(void*)*1, v___x_226_);
v___x_228_ = l_Repr_addAppParen(v___x_227_, v_prec_221_);
return v___x_228_;
}
}
case 1:
{
lean_object* v_idx_233_; lean_object* v___y_235_; lean_object* v___x_244_; uint8_t v___x_245_; 
v_idx_233_ = lean_ctor_get(v_x_220_, 0);
lean_inc(v_idx_233_);
lean_dec_ref_known(v_x_220_, 1);
v___x_244_ = lean_unsigned_to_nat(1024u);
v___x_245_ = lean_nat_dec_le(v___x_244_, v_prec_221_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; 
v___x_246_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2, &l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2_once, _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2);
v___y_235_ = v___x_246_;
goto v___jp_234_;
}
else
{
lean_object* v___x_247_; 
v___x_247_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3, &l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3_once, _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3);
v___y_235_ = v___x_247_;
goto v___jp_234_;
}
v___jp_234_:
{
lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; uint8_t v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_236_ = ((lean_object*)(l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__6));
v___x_237_ = lean_unsigned_to_nat(1024u);
v___x_238_ = lean_apply_2(v_inst_219_, v_idx_233_, v___x_237_);
v___x_239_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_236_);
lean_ctor_set(v___x_239_, 1, v___x_238_);
lean_inc(v___y_235_);
v___x_240_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_240_, 0, v___y_235_);
lean_ctor_set(v___x_240_, 1, v___x_239_);
v___x_241_ = 0;
v___x_242_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_242_, 0, v___x_240_);
lean_ctor_set_uint8(v___x_242_, sizeof(void*)*1, v___x_241_);
v___x_243_ = l_Repr_addAppParen(v___x_242_, v_prec_221_);
return v___x_243_;
}
}
default: 
{
lean_object* v_l_248_; lean_object* v_r_249_; lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_272_; 
lean_dec_ref(v_inst_219_);
v_l_248_ = lean_ctor_get(v_x_220_, 0);
v_r_249_ = lean_ctor_get(v_x_220_, 1);
v_isSharedCheck_272_ = !lean_is_exclusive(v_x_220_);
if (v_isSharedCheck_272_ == 0)
{
v___x_251_ = v_x_220_;
v_isShared_252_ = v_isSharedCheck_272_;
goto v_resetjp_250_;
}
else
{
lean_inc(v_r_249_);
lean_inc(v_l_248_);
lean_dec(v_x_220_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_272_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v___y_254_; lean_object* v___x_268_; uint8_t v___x_269_; 
v___x_268_ = lean_unsigned_to_nat(1024u);
v___x_269_ = lean_nat_dec_le(v___x_268_, v_prec_221_);
if (v___x_269_ == 0)
{
lean_object* v___x_270_; 
v___x_270_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2, &l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2_once, _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__2);
v___y_254_ = v___x_270_;
goto v___jp_253_;
}
else
{
lean_object* v___x_271_; 
v___x_271_ = lean_obj_once(&l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3, &l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3_once, _init_l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__3);
v___y_254_ = v___x_271_;
goto v___jp_253_;
}
v___jp_253_:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_259_; 
v___x_255_ = lean_box(1);
v___x_256_ = ((lean_object*)(l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___closed__9));
v___x_257_ = l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg(v_l_248_);
if (v_isShared_252_ == 0)
{
lean_ctor_set_tag(v___x_251_, 5);
lean_ctor_set(v___x_251_, 1, v___x_257_);
lean_ctor_set(v___x_251_, 0, v___x_256_);
v___x_259_ = v___x_251_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_267_; 
v_reuseFailAlloc_267_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_267_, 0, v___x_256_);
lean_ctor_set(v_reuseFailAlloc_267_, 1, v___x_257_);
v___x_259_ = v_reuseFailAlloc_267_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; uint8_t v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_260_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_259_);
lean_ctor_set(v___x_260_, 1, v___x_255_);
v___x_261_ = l_Std_Internal_Sat_AIG_instReprFanin_repr___redArg(v_r_249_);
v___x_262_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_260_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
lean_inc(v___y_254_);
v___x_263_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_263_, 0, v___y_254_);
lean_ctor_set(v___x_263_, 1, v___x_262_);
v___x_264_ = 0;
v___x_265_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_265_, 0, v___x_263_);
lean_ctor_set_uint8(v___x_265_, sizeof(void*)*1, v___x_264_);
v___x_266_ = l_Repr_addAppParen(v___x_265_, v_prec_221_);
return v___x_266_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg___boxed(lean_object* v_inst_273_, lean_object* v_x_274_, lean_object* v_prec_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg(v_inst_273_, v_x_274_, v_prec_275_);
lean_dec(v_prec_275_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr(lean_object* v_00_u03b1_277_, lean_object* v_inst_278_, lean_object* v_x_279_, lean_object* v_prec_280_){
_start:
{
lean_object* v___x_281_; 
v___x_281_ = l_Std_Internal_Sat_AIG_instReprDecl_repr___redArg(v_inst_278_, v_x_279_, v_prec_280_);
return v___x_281_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl_repr___boxed(lean_object* v_00_u03b1_282_, lean_object* v_inst_283_, lean_object* v_x_284_, lean_object* v_prec_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = l_Std_Internal_Sat_AIG_instReprDecl_repr(v_00_u03b1_282_, v_inst_283_, v_x_284_, v_prec_285_);
lean_dec(v_prec_285_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl___redArg(lean_object* v_inst_287_){
_start:
{
lean_object* v___x_288_; 
v___x_288_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instReprDecl_repr___boxed), 4, 2);
lean_closure_set(v___x_288_, 0, lean_box(0));
lean_closure_set(v___x_288_, 1, v_inst_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instReprDecl(lean_object* v_00_u03b1_289_, lean_object* v_inst_290_){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instReprDecl_repr___boxed), 4, 2);
lean_closure_set(v___x_291_, 0, lean_box(0));
lean_closure_set(v___x_291_, 1, v_inst_290_);
return v___x_291_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(lean_object* v_inst_292_, lean_object* v_x_293_, lean_object* v_x_294_){
_start:
{
switch(lean_obj_tag(v_x_293_))
{
case 0:
{
lean_dec_ref(v_inst_292_);
if (lean_obj_tag(v_x_294_) == 0)
{
uint8_t v___x_295_; 
v___x_295_ = 1;
return v___x_295_;
}
else
{
uint8_t v___x_296_; 
lean_dec(v_x_294_);
v___x_296_ = 0;
return v___x_296_;
}
}
case 1:
{
if (lean_obj_tag(v_x_294_) == 1)
{
lean_object* v_idx_297_; lean_object* v_idx_298_; lean_object* v___x_299_; uint8_t v___x_300_; 
v_idx_297_ = lean_ctor_get(v_x_293_, 0);
lean_inc(v_idx_297_);
lean_dec_ref_known(v_x_293_, 1);
v_idx_298_ = lean_ctor_get(v_x_294_, 0);
lean_inc(v_idx_298_);
lean_dec_ref_known(v_x_294_, 1);
v___x_299_ = lean_apply_2(v_inst_292_, v_idx_297_, v_idx_298_);
v___x_300_ = lean_unbox(v___x_299_);
return v___x_300_;
}
else
{
uint8_t v___x_301_; 
lean_dec_ref_known(v_x_293_, 1);
lean_dec(v_x_294_);
lean_dec_ref(v_inst_292_);
v___x_301_ = 0;
return v___x_301_;
}
}
default: 
{
lean_dec_ref(v_inst_292_);
if (lean_obj_tag(v_x_294_) == 2)
{
lean_object* v_l_302_; lean_object* v_r_303_; lean_object* v_l_304_; lean_object* v_r_305_; uint8_t v___x_306_; 
v_l_302_ = lean_ctor_get(v_x_293_, 0);
lean_inc(v_l_302_);
v_r_303_ = lean_ctor_get(v_x_293_, 1);
lean_inc(v_r_303_);
lean_dec_ref_known(v_x_293_, 2);
v_l_304_ = lean_ctor_get(v_x_294_, 0);
lean_inc(v_l_304_);
v_r_305_ = lean_ctor_get(v_x_294_, 1);
lean_inc(v_r_305_);
lean_dec_ref_known(v_x_294_, 2);
v___x_306_ = lean_nat_dec_eq(v_l_302_, v_l_304_);
lean_dec(v_l_304_);
lean_dec(v_l_302_);
if (v___x_306_ == 0)
{
lean_dec(v_r_305_);
lean_dec(v_r_303_);
return v___x_306_;
}
else
{
uint8_t v___x_307_; 
v___x_307_ = lean_nat_dec_eq(v_r_303_, v_r_305_);
lean_dec(v_r_305_);
lean_dec(v_r_303_);
return v___x_307_;
}
}
else
{
uint8_t v___x_308_; 
lean_dec_ref_known(v_x_293_, 2);
lean_dec(v_x_294_);
v___x_308_ = 0;
return v___x_308_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg___boxed(lean_object* v_inst_309_, lean_object* v_x_310_, lean_object* v_x_311_){
_start:
{
uint8_t v_res_312_; lean_object* v_r_313_; 
v_res_312_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(v_inst_309_, v_x_310_, v_x_311_);
v_r_313_ = lean_box(v_res_312_);
return v_r_313_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq(lean_object* v_00_u03b1_314_, lean_object* v_inst_315_, lean_object* v_x_316_, lean_object* v_x_317_){
_start:
{
uint8_t v___x_318_; 
v___x_318_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(v_inst_315_, v_x_316_, v_x_317_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___boxed(lean_object* v_00_u03b1_319_, lean_object* v_inst_320_, lean_object* v_x_321_, lean_object* v_x_322_){
_start:
{
uint8_t v_res_323_; lean_object* v_r_324_; 
v_res_323_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq(v_00_u03b1_319_, v_inst_320_, v_x_321_, v_x_322_);
v_r_324_ = lean_box(v_res_323_);
return v_r_324_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl___redArg(lean_object* v_inst_325_, lean_object* v_x_326_, lean_object* v_x_327_){
_start:
{
uint8_t v___x_328_; 
v___x_328_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(v_inst_325_, v_x_326_, v_x_327_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl___redArg___boxed(lean_object* v_inst_329_, lean_object* v_x_330_, lean_object* v_x_331_){
_start:
{
uint8_t v_res_332_; lean_object* v_r_333_; 
v_res_332_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl___redArg(v_inst_329_, v_x_330_, v_x_331_);
v_r_333_ = lean_box(v_res_332_);
return v_r_333_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_instDecidableEqDecl(lean_object* v_00_u03b1_334_, lean_object* v_inst_335_, lean_object* v_x_336_, lean_object* v_x_337_){
_start:
{
uint8_t v___x_338_; 
v___x_338_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(v_inst_335_, v_x_336_, v_x_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instDecidableEqDecl___boxed(lean_object* v_00_u03b1_339_, lean_object* v_inst_340_, lean_object* v_x_341_, lean_object* v_x_342_){
_start:
{
uint8_t v_res_343_; lean_object* v_r_344_; 
v_res_343_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl(v_00_u03b1_339_, v_inst_340_, v_x_341_, v_x_342_);
v_r_344_ = lean_box(v_res_343_);
return v_r_344_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl_default___redArg(){
_start:
{
lean_object* v___x_346_; 
v___x_346_ = lean_box(0);
return v___x_346_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl_default___redArg___boxed(lean_object* v___dummy_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l_Std_Internal_Sat_AIG_instInhabitedDecl_default___redArg();
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl_default(lean_object* v_00_u03b1_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = lean_box(0);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl___redArg(){
_start:
{
lean_object* v___x_352_; 
v___x_352_ = lean_box(0);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl___redArg___boxed(lean_object* v___dummy_353_){
_start:
{
lean_object* v_res_354_; 
v_res_354_ = l_Std_Internal_Sat_AIG_instInhabitedDecl___redArg();
return v_res_354_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instInhabitedDecl(lean_object* v_a_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = lean_box(0);
return v___x_356_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__12(void){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_383_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__10));
v___x_384_ = l_Lean_mkAtom(v___x_383_);
return v___x_384_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__13(void){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v___x_385_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__12, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__12_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__12);
v___x_386_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5));
v___x_387_ = lean_array_push(v___x_386_, v___x_385_);
return v___x_387_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__17(void){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_398_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16));
v___x_399_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5));
v___x_400_ = lean_array_push(v___x_399_, v___x_398_);
return v___x_400_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__18(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_401_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__17, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__17_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__17);
v___x_402_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__15));
v___x_403_ = lean_box(2);
v___x_404_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_404_, 0, v___x_403_);
lean_ctor_set(v___x_404_, 1, v___x_402_);
lean_ctor_set(v___x_404_, 2, v___x_401_);
return v___x_404_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__19(void){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_405_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__18, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__18_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__18);
v___x_406_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__13, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__13_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__13);
v___x_407_ = lean_array_push(v___x_406_, v___x_405_);
return v___x_407_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__20(void){
_start:
{
lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; 
v___x_408_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16));
v___x_409_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__19, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__19_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__19);
v___x_410_ = lean_array_push(v___x_409_, v___x_408_);
return v___x_410_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__21(void){
_start:
{
lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_411_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16));
v___x_412_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__20, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__20_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__20);
v___x_413_ = lean_array_push(v___x_412_, v___x_411_);
return v___x_413_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__22(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; 
v___x_414_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16));
v___x_415_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__21, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__21_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__21);
v___x_416_ = lean_array_push(v___x_415_, v___x_414_);
return v___x_416_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__23(void){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_417_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__16));
v___x_418_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__22, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__22_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__22);
v___x_419_ = lean_array_push(v___x_418_, v___x_417_);
return v___x_419_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__24(void){
_start:
{
lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v___x_420_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__23, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__23_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__23);
v___x_421_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__11));
v___x_422_ = lean_box(2);
v___x_423_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_423_, 0, v___x_422_);
lean_ctor_set(v___x_423_, 1, v___x_421_);
lean_ctor_set(v___x_423_, 2, v___x_420_);
return v___x_423_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__25(void){
_start:
{
lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_424_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__24, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__24_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__24);
v___x_425_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5));
v___x_426_ = lean_array_push(v___x_425_, v___x_424_);
return v___x_426_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__26(void){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_427_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__25, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__25_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__25);
v___x_428_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9));
v___x_429_ = lean_box(2);
v___x_430_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
lean_ctor_set(v___x_430_, 1, v___x_428_);
lean_ctor_set(v___x_430_, 2, v___x_427_);
return v___x_430_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__27(void){
_start:
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; 
v___x_431_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__26, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__26_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__26);
v___x_432_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5));
v___x_433_ = lean_array_push(v___x_432_, v___x_431_);
return v___x_433_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__28(void){
_start:
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
v___x_434_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__27, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__27_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__27);
v___x_435_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__7));
v___x_436_ = lean_box(2);
v___x_437_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_437_, 0, v___x_436_);
lean_ctor_set(v___x_437_, 1, v___x_435_);
lean_ctor_set(v___x_437_, 2, v___x_434_);
return v___x_437_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__29(void){
_start:
{
lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_438_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__28, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__28_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__28);
v___x_439_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__5));
v___x_440_ = lean_array_push(v___x_439_, v___x_438_);
return v___x_440_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__30(void){
_start:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; 
v___x_441_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__29, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__29_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__29);
v___x_442_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__4));
v___x_443_ = lean_box(2);
v___x_444_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_444_, 0, v___x_443_);
lean_ctor_set(v___x_444_, 1, v___x_442_);
lean_ctor_set(v___x_444_, 2, v___x_441_);
return v___x_444_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1(void){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__30, &l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__30_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__30);
return v___x_445_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__0(void){
_start:
{
lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; 
v___x_446_ = lean_box(0);
v___x_447_ = lean_unsigned_to_nat(16u);
v___x_448_ = lean_mk_array(v___x_447_, v___x_446_);
return v___x_448_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v___x_449_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__0, &l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__0_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__0);
v___x_450_ = lean_unsigned_to_nat(0u);
v___x_451_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_451_, 0, v___x_450_);
lean_ctor_set(v___x_451_, 1, v___x_449_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty___redArg(){
_start:
{
lean_object* v___x_453_; 
v___x_453_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1, &l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1);
return v___x_453_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty___redArg___boxed(lean_object* v___dummy_454_){
_start:
{
lean_object* v_res_455_; 
v_res_455_ = l_Std_Internal_Sat_AIG_Cache_empty___redArg();
return v_res_455_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty(lean_object* v_00_u03b1_456_, lean_object* v_inst_457_, lean_object* v_inst_458_, lean_object* v_decls_459_, lean_object* v_hatoms_460_){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1, &l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_empty___boxed(lean_object* v_00_u03b1_462_, lean_object* v_inst_463_, lean_object* v_inst_464_, lean_object* v_decls_465_, lean_object* v_hatoms_466_){
_start:
{
lean_object* v_res_467_; 
v_res_467_ = l_Std_Internal_Sat_AIG_Cache_empty(v_00_u03b1_462_, v_inst_463_, v_inst_464_, v_decls_465_, v_hatoms_466_);
lean_dec_ref(v_decls_465_);
lean_dec_ref(v_inst_464_);
lean_dec_ref(v_inst_463_);
return v_res_467_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0(lean_object* v_inst_468_, lean_object* v_a_469_, lean_object* v_b_470_){
_start:
{
uint8_t v___x_471_; 
v___x_471_ = l_Std_Internal_Sat_AIG_instDecidableEqDecl_decEq___redArg(v_inst_468_, v_a_469_, v_b_470_);
return v___x_471_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed(lean_object* v_inst_472_, lean_object* v_a_473_, lean_object* v_b_474_){
_start:
{
uint8_t v_res_475_; lean_object* v_r_476_; 
v_res_475_ = l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0(v_inst_472_, v_a_473_, v_b_474_);
v_r_476_ = lean_box(v_res_475_);
return v_r_476_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___redArg(lean_object* v_inst_477_, lean_object* v_inst_478_, lean_object* v_decls_479_, lean_object* v_cache_480_, lean_object* v_decl_481_){
_start:
{
lean_object* v___f_482_; lean_object* v___x_483_; lean_object* v___f_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
v___f_482_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_482_, 0, v_inst_478_);
v___x_483_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_483_, 0, lean_box(0));
lean_closure_set(v___x_483_, 1, v_inst_477_);
v___f_484_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_484_, 0, v___f_482_);
v___x_485_ = lean_array_get_size(v_decls_479_);
v___x_486_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_484_, v___x_483_, v_cache_480_, v_decl_481_, v___x_485_);
return v___x_486_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___redArg___boxed(lean_object* v_inst_487_, lean_object* v_inst_488_, lean_object* v_decls_489_, lean_object* v_cache_490_, lean_object* v_decl_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Std_Internal_Sat_AIG_Cache_insert___redArg(v_inst_487_, v_inst_488_, v_decls_489_, v_cache_490_, v_decl_491_);
lean_dec_ref(v_decls_489_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert(lean_object* v_00_u03b1_493_, lean_object* v_inst_494_, lean_object* v_inst_495_, lean_object* v_decls_496_, lean_object* v_cache_497_, lean_object* v_decl_498_, lean_object* v_hmiss_499_){
_start:
{
lean_object* v___f_500_; lean_object* v___x_501_; lean_object* v___f_502_; lean_object* v___x_503_; lean_object* v___x_504_; 
v___f_500_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_500_, 0, v_inst_495_);
v___x_501_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_501_, 0, lean_box(0));
lean_closure_set(v___x_501_, 1, v_inst_494_);
v___f_502_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_502_, 0, v___f_500_);
v___x_503_ = lean_array_get_size(v_decls_496_);
v___x_504_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_502_, v___x_501_, v_cache_497_, v_decl_498_, v___x_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_insert___boxed(lean_object* v_00_u03b1_505_, lean_object* v_inst_506_, lean_object* v_inst_507_, lean_object* v_decls_508_, lean_object* v_cache_509_, lean_object* v_decl_510_, lean_object* v_hmiss_511_){
_start:
{
lean_object* v_res_512_; 
v_res_512_ = l_Std_Internal_Sat_AIG_Cache_insert(v_00_u03b1_505_, v_inst_506_, v_inst_507_, v_decls_508_, v_cache_509_, v_decl_510_, v_hmiss_511_);
lean_dec_ref(v_decls_508_);
return v_res_512_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f___redArg(lean_object* v_inst_513_, lean_object* v_inst_514_, lean_object* v_cache_515_, lean_object* v_decl_516_){
_start:
{
lean_object* v___f_517_; lean_object* v___x_518_; lean_object* v___f_519_; lean_object* v___x_520_; 
v___f_517_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_517_, 0, v_inst_514_);
v___x_518_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_518_, 0, lean_box(0));
lean_closure_set(v___x_518_, 1, v_inst_513_);
v___f_519_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_519_, 0, v___f_517_);
v___x_520_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_519_, v___x_518_, v_cache_515_, v_decl_516_);
if (lean_obj_tag(v___x_520_) == 0)
{
lean_object* v___x_521_; 
v___x_521_ = lean_box(0);
return v___x_521_;
}
else
{
lean_object* v_val_522_; lean_object* v___x_524_; uint8_t v_isShared_525_; uint8_t v_isSharedCheck_529_; 
v_val_522_ = lean_ctor_get(v___x_520_, 0);
v_isSharedCheck_529_ = !lean_is_exclusive(v___x_520_);
if (v_isSharedCheck_529_ == 0)
{
v___x_524_ = v___x_520_;
v_isShared_525_ = v_isSharedCheck_529_;
goto v_resetjp_523_;
}
else
{
lean_inc(v_val_522_);
lean_dec(v___x_520_);
v___x_524_ = lean_box(0);
v_isShared_525_ = v_isSharedCheck_529_;
goto v_resetjp_523_;
}
v_resetjp_523_:
{
lean_object* v___x_527_; 
if (v_isShared_525_ == 0)
{
v___x_527_ = v___x_524_;
goto v_reusejp_526_;
}
else
{
lean_object* v_reuseFailAlloc_528_; 
v_reuseFailAlloc_528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_528_, 0, v_val_522_);
v___x_527_ = v_reuseFailAlloc_528_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
return v___x_527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f___redArg___boxed(lean_object* v_inst_530_, lean_object* v_inst_531_, lean_object* v_cache_532_, lean_object* v_decl_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l_Std_Internal_Sat_AIG_Cache_get_x3f___redArg(v_inst_530_, v_inst_531_, v_cache_532_, v_decl_533_);
lean_dec_ref(v_cache_532_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f(lean_object* v_00_u03b1_535_, lean_object* v_inst_536_, lean_object* v_inst_537_, lean_object* v_decls_538_, lean_object* v_cache_539_, lean_object* v_decl_540_){
_start:
{
lean_object* v___f_541_; lean_object* v___x_542_; lean_object* v___f_543_; lean_object* v___x_544_; 
v___f_541_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_541_, 0, v_inst_537_);
v___x_542_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_542_, 0, lean_box(0));
lean_closure_set(v___x_542_, 1, v_inst_536_);
v___f_543_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_543_, 0, v___f_541_);
v___x_544_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_543_, v___x_542_, v_cache_539_, v_decl_540_);
if (lean_obj_tag(v___x_544_) == 0)
{
lean_object* v___x_545_; 
v___x_545_ = lean_box(0);
return v___x_545_;
}
else
{
lean_object* v_val_546_; lean_object* v___x_548_; uint8_t v_isShared_549_; uint8_t v_isSharedCheck_553_; 
v_val_546_ = lean_ctor_get(v___x_544_, 0);
v_isSharedCheck_553_ = !lean_is_exclusive(v___x_544_);
if (v_isSharedCheck_553_ == 0)
{
v___x_548_ = v___x_544_;
v_isShared_549_ = v_isSharedCheck_553_;
goto v_resetjp_547_;
}
else
{
lean_inc(v_val_546_);
lean_dec(v___x_544_);
v___x_548_ = lean_box(0);
v_isShared_549_ = v_isSharedCheck_553_;
goto v_resetjp_547_;
}
v_resetjp_547_:
{
lean_object* v___x_551_; 
if (v_isShared_549_ == 0)
{
v___x_551_ = v___x_548_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v_val_546_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_get_x3f___boxed(lean_object* v_00_u03b1_554_, lean_object* v_inst_555_, lean_object* v_inst_556_, lean_object* v_decls_557_, lean_object* v_cache_558_, lean_object* v_decl_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l_Std_Internal_Sat_AIG_Cache_get_x3f(v_00_u03b1_554_, v_inst_555_, v_inst_556_, v_decls_557_, v_cache_558_, v_decl_559_);
lean_dec_ref(v_cache_558_);
lean_dec_ref(v_decls_557_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_get_x3f_match__1_splitter___redArg(lean_object* v_x_561_, lean_object* v_h__1_562_, lean_object* v_h__2_563_){
_start:
{
if (lean_obj_tag(v_x_561_) == 0)
{
lean_object* v___x_564_; 
lean_dec(v_h__1_562_);
v___x_564_ = lean_apply_1(v_h__2_563_, lean_box(0));
return v___x_564_;
}
else
{
lean_object* v_val_565_; lean_object* v___x_566_; 
lean_dec(v_h__2_563_);
v_val_565_ = lean_ctor_get(v_x_561_, 0);
lean_inc(v_val_565_);
lean_dec_ref_known(v_x_561_, 1);
v___x_566_ = lean_apply_2(v_h__1_562_, v_val_565_, lean_box(0));
return v___x_566_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_get_x3f_match__1_splitter(lean_object* v_motive_567_, lean_object* v_x_568_, lean_object* v_h__1_569_, lean_object* v_h__2_570_){
_start:
{
if (lean_obj_tag(v_x_568_) == 0)
{
lean_object* v___x_571_; 
lean_dec(v_h__1_569_);
v___x_571_ = lean_apply_1(v_h__2_570_, lean_box(0));
return v___x_571_;
}
else
{
lean_object* v_val_572_; lean_object* v___x_573_; 
lean_dec(v_h__2_570_);
v_val_572_ = lean_ctor_get(v_x_568_, 0);
lean_inc(v_val_572_);
lean_dec_ref_known(v_x_568_, 1);
v___x_573_ = lean_apply_2(v_h__1_569_, v_val_572_, lean_box(0));
return v___x_573_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___usize(lean_object* v_inst_574_, lean_object* v_inst_575_, lean_object* v_decls_576_, size_t v_idx_577_, lean_object* v_map_578_){
_start:
{
lean_object* v_idx_579_; size_t v___x_580_; uint8_t v___x_581_; 
v_idx_579_ = lean_usize_to_nat(v_idx_577_);
v___x_580_ = lean_array_size(v_decls_576_);
v___x_581_ = lean_usize_dec_lt(v_idx_577_, v___x_580_);
if (v___x_581_ == 0)
{
lean_dec(v_idx_579_);
lean_dec_ref(v_inst_575_);
lean_dec_ref(v_inst_574_);
return v_map_578_;
}
else
{
lean_object* v___x_582_; 
v___x_582_ = lean_array_uget_borrowed(v_decls_576_, v_idx_577_);
if (lean_obj_tag(v___x_582_) == 1)
{
lean_object* v___f_583_; lean_object* v___x_584_; lean_object* v___f_585_; lean_object* v___x_586_; size_t v___x_587_; size_t v___x_588_; 
lean_inc_ref(v_inst_575_);
v___f_583_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_583_, 0, v_inst_575_);
lean_inc_ref(v_inst_574_);
v___x_584_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_584_, 0, lean_box(0));
lean_closure_set(v___x_584_, 1, v_inst_574_);
v___f_585_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_585_, 0, v___f_583_);
lean_inc_ref(v___x_582_);
v___x_586_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_585_, v___x_584_, v_map_578_, v___x_582_, v_idx_579_);
v___x_587_ = ((size_t)1ULL);
v___x_588_ = lean_usize_add(v_idx_577_, v___x_587_);
v_idx_577_ = v___x_588_;
v_map_578_ = v___x_586_;
goto _start;
}
else
{
size_t v___x_590_; size_t v___x_591_; 
lean_dec(v_idx_579_);
v___x_590_ = ((size_t)1ULL);
v___x_591_ = lean_usize_add(v_idx_577_, v___x_590_);
v_idx_577_ = v___x_591_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg(lean_object* v_inst_593_, lean_object* v_inst_594_, lean_object* v_decls_595_, lean_object* v_idx_596_, lean_object* v_map_597_){
_start:
{
uint8_t v___x_598_; 
v___x_598_ = lean_is_scalar(v_idx_596_);
if (v___x_598_ == 0)
{
lean_object* v___x_599_; uint8_t v___x_600_; 
v___x_599_ = lean_array_get_size(v_decls_595_);
v___x_600_ = lean_nat_dec_lt(v_idx_596_, v___x_599_);
if (v___x_600_ == 0)
{
lean_dec(v_idx_596_);
lean_dec_ref(v_inst_594_);
lean_dec_ref(v_inst_593_);
return v_map_597_;
}
else
{
lean_object* v___x_601_; 
v___x_601_ = lean_array_fget_borrowed(v_decls_595_, v_idx_596_);
if (lean_obj_tag(v___x_601_) == 1)
{
lean_object* v___f_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___f_606_; lean_object* v___x_607_; 
lean_inc_ref(v_inst_594_);
v___f_602_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_Cache_insert___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_602_, 0, v_inst_594_);
lean_inc_ref(v_inst_593_);
v___x_603_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_instHashableDecl_hash___boxed), 3, 2);
lean_closure_set(v___x_603_, 0, lean_box(0));
lean_closure_set(v___x_603_, 1, v_inst_593_);
v___x_604_ = lean_unsigned_to_nat(1u);
v___x_605_ = lean_nat_add(v_idx_596_, v___x_604_);
v___f_606_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_606_, 0, v___f_602_);
lean_inc_ref(v___x_601_);
v___x_607_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_606_, v___x_603_, v_map_597_, v___x_601_, v_idx_596_);
v_idx_596_ = v___x_605_;
v_map_597_ = v___x_607_;
goto _start;
}
else
{
lean_object* v___x_609_; lean_object* v___x_610_; 
v___x_609_ = lean_unsigned_to_nat(1u);
v___x_610_ = lean_nat_add(v_idx_596_, v___x_609_);
lean_dec(v_idx_596_);
v_idx_596_ = v___x_610_;
goto _start;
}
}
}
else
{
size_t v___x_612_; lean_object* v___x_613_; 
v___x_612_ = lean_usize_of_nat(v_idx_596_);
lean_dec(v_idx_596_);
v___x_613_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___usize(v_inst_593_, v_inst_594_, v_decls_595_, v___x_612_, v_map_597_);
return v___x_613_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___usize___boxed(lean_object* v_inst_614_, lean_object* v_inst_615_, lean_object* v_decls_616_, lean_object* v_idx_617_, lean_object* v_map_618_){
_start:
{
size_t v_idx_boxed_619_; lean_object* v_res_620_; 
v_idx_boxed_619_ = lean_unbox_usize(v_idx_617_);
lean_dec(v_idx_617_);
v_res_620_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___usize(v_inst_614_, v_inst_615_, v_decls_616_, v_idx_boxed_619_, v_map_618_);
lean_dec_ref(v_decls_616_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg___boxed(lean_object* v_inst_621_, lean_object* v_inst_622_, lean_object* v_decls_623_, lean_object* v_idx_624_, lean_object* v_map_625_){
_start:
{
lean_object* v_res_626_; 
v_res_626_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg(v_inst_621_, v_inst_622_, v_decls_623_, v_idx_624_, v_map_625_);
lean_dec_ref(v_decls_623_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go(lean_object* v_00_u03b1_627_, lean_object* v_inst_628_, lean_object* v_inst_629_, lean_object* v_decls_630_, lean_object* v_huniq_631_, lean_object* v_idx_632_, lean_object* v_map_633_, lean_object* v_hsound_634_, lean_object* v_hcomp_635_){
_start:
{
lean_object* v___x_636_; 
v___x_636_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg(v_inst_628_, v_inst_629_, v_decls_630_, v_idx_632_, v_map_633_);
return v___x_636_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___boxed(lean_object* v_00_u03b1_637_, lean_object* v_inst_638_, lean_object* v_inst_639_, lean_object* v_decls_640_, lean_object* v_huniq_641_, lean_object* v_idx_642_, lean_object* v_map_643_, lean_object* v_hsound_644_, lean_object* v_hcomp_645_){
_start:
{
lean_object* v_res_646_; 
v_res_646_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms_go(v_00_u03b1_637_, v_inst_638_, v_inst_639_, v_decls_640_, v_huniq_641_, v_idx_642_, v_map_643_, v_hsound_644_, v_hcomp_645_);
lean_dec_ref(v_decls_640_);
return v_res_646_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_ofAtoms_go_match__1_splitter___redArg(lean_object* v_x_647_, lean_object* v_h__1_648_, lean_object* v_h__2_649_, lean_object* v_h__3_650_){
_start:
{
switch(lean_obj_tag(v_x_647_))
{
case 0:
{
lean_object* v___x_651_; 
lean_dec(v_h__3_650_);
lean_dec(v_h__1_648_);
v___x_651_ = lean_apply_1(v_h__2_649_, lean_box(0));
return v___x_651_;
}
case 1:
{
lean_object* v_idx_652_; lean_object* v___x_653_; 
lean_dec(v_h__3_650_);
lean_dec(v_h__2_649_);
v_idx_652_ = lean_ctor_get(v_x_647_, 0);
lean_inc(v_idx_652_);
lean_dec_ref_known(v_x_647_, 1);
v___x_653_ = lean_apply_2(v_h__1_648_, v_idx_652_, lean_box(0));
return v___x_653_;
}
default: 
{
lean_object* v_l_654_; lean_object* v_r_655_; lean_object* v___x_656_; 
lean_dec(v_h__2_649_);
lean_dec(v_h__1_648_);
v_l_654_ = lean_ctor_get(v_x_647_, 0);
lean_inc(v_l_654_);
v_r_655_ = lean_ctor_get(v_x_647_, 1);
lean_inc(v_r_655_);
lean_dec_ref_known(v_x_647_, 2);
v___x_656_ = lean_apply_3(v_h__3_650_, v_l_654_, v_r_655_, lean_box(0));
return v___x_656_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_Cache_ofAtoms_go_match__1_splitter(lean_object* v_00_u03b1_657_, lean_object* v_motive_658_, lean_object* v_x_659_, lean_object* v_h__1_660_, lean_object* v_h__2_661_, lean_object* v_h__3_662_){
_start:
{
switch(lean_obj_tag(v_x_659_))
{
case 0:
{
lean_object* v___x_663_; 
lean_dec(v_h__3_662_);
lean_dec(v_h__1_660_);
v___x_663_ = lean_apply_1(v_h__2_661_, lean_box(0));
return v___x_663_;
}
case 1:
{
lean_object* v_idx_664_; lean_object* v___x_665_; 
lean_dec(v_h__3_662_);
lean_dec(v_h__2_661_);
v_idx_664_ = lean_ctor_get(v_x_659_, 0);
lean_inc(v_idx_664_);
lean_dec_ref_known(v_x_659_, 1);
v___x_665_ = lean_apply_2(v_h__1_660_, v_idx_664_, lean_box(0));
return v___x_665_;
}
default: 
{
lean_object* v_l_666_; lean_object* v_r_667_; lean_object* v___x_668_; 
lean_dec(v_h__2_661_);
lean_dec(v_h__1_660_);
v_l_666_ = lean_ctor_get(v_x_659_, 0);
lean_inc(v_l_666_);
v_r_667_ = lean_ctor_get(v_x_659_, 1);
lean_inc(v_r_667_);
lean_dec_ref_known(v_x_659_, 2);
v___x_668_ = lean_apply_3(v_h__3_662_, v_l_666_, v_r_667_, lean_box(0));
return v___x_668_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms___redArg(lean_object* v_inst_669_, lean_object* v_inst_670_, lean_object* v_decls_671_){
_start:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; 
v___x_672_ = lean_unsigned_to_nat(0u);
v___x_673_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1, &l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1);
v___x_674_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms_go___redArg(v_inst_669_, v_inst_670_, v_decls_671_, v___x_672_, v___x_673_);
return v___x_674_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms___redArg___boxed(lean_object* v_inst_675_, lean_object* v_inst_676_, lean_object* v_decls_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms___redArg(v_inst_675_, v_inst_676_, v_decls_677_);
lean_dec_ref(v_decls_677_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms(lean_object* v_00_u03b1_679_, lean_object* v_inst_680_, lean_object* v_inst_681_, lean_object* v_decls_682_, lean_object* v_huniq_683_){
_start:
{
lean_object* v___x_684_; 
v___x_684_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms___redArg(v_inst_680_, v_inst_681_, v_decls_682_);
return v___x_684_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Cache_ofAtoms___boxed(lean_object* v_00_u03b1_685_, lean_object* v_inst_686_, lean_object* v_inst_687_, lean_object* v_decls_688_, lean_object* v_huniq_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Std_Internal_Sat_AIG_Cache_ofAtoms(v_00_u03b1_685_, v_inst_686_, v_inst_687_, v_decls_688_, v_huniq_689_);
lean_dec_ref(v_decls_688_);
return v_res_690_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; 
v___x_695_ = lean_obj_once(&l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1, &l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_AIG_Cache_empty___redArg___closed__1);
v___x_696_ = ((lean_object*)(l_Std_Internal_Sat_AIG_empty___redArg___closed__0));
v___x_697_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_697_, 0, v___x_696_);
lean_ctor_set(v___x_697_, 1, v___x_695_);
return v___x_697_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty___redArg(){
_start:
{
lean_object* v___x_699_; 
v___x_699_ = lean_obj_once(&l_Std_Internal_Sat_AIG_empty___redArg___closed__1, &l_Std_Internal_Sat_AIG_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_AIG_empty___redArg___closed__1);
return v___x_699_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty___redArg___boxed(lean_object* v___dummy_700_){
_start:
{
lean_object* v_res_701_; 
v_res_701_ = l_Std_Internal_Sat_AIG_empty___redArg();
return v_res_701_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_empty___closed__0(void){
_start:
{
lean_object* v___x_702_; 
v___x_702_ = l_Std_Internal_Sat_AIG_empty___redArg();
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty(lean_object* v_00_u03b1_703_, lean_object* v_inst_704_, lean_object* v_inst_705_){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = lean_obj_once(&l_Std_Internal_Sat_AIG_empty___closed__0, &l_Std_Internal_Sat_AIG_empty___closed__0_once, _init_l_Std_Internal_Sat_AIG_empty___closed__0);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_empty___boxed(lean_object* v_00_u03b1_707_, lean_object* v_inst_708_, lean_object* v_inst_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Std_Internal_Sat_AIG_empty(v_00_u03b1_707_, v_inst_708_, v_inst_709_);
lean_dec_ref(v_inst_709_);
lean_dec_ref(v_inst_708_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership___redArg(){
_start:
{
lean_object* v___x_712_; 
v___x_712_ = lean_box(0);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership___redArg___boxed(lean_object* v___dummy_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l_Std_Internal_Sat_AIG_instMembership___redArg();
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership(lean_object* v_00_u03b1_715_, lean_object* v_inst_716_, lean_object* v_inst_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = lean_box(0);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_instMembership___boxed(lean_object* v_00_u03b1_719_, lean_object* v_inst_720_, lean_object* v_inst_721_){
_start:
{
lean_object* v_res_722_; 
v_res_722_ = l_Std_Internal_Sat_AIG_instMembership(v_00_u03b1_719_, v_inst_720_, v_inst_721_);
lean_dec_ref(v_inst_721_);
lean_dec_ref(v_inst_720_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_cast___redArg(lean_object* v_ref_723_){
_start:
{
lean_object* v_gate_724_; uint8_t v_invert_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_732_; 
v_gate_724_ = lean_ctor_get(v_ref_723_, 0);
v_invert_725_ = lean_ctor_get_uint8(v_ref_723_, sizeof(void*)*1);
v_isSharedCheck_732_ = !lean_is_exclusive(v_ref_723_);
if (v_isSharedCheck_732_ == 0)
{
v___x_727_ = v_ref_723_;
v_isShared_728_ = v_isSharedCheck_732_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_gate_724_);
lean_dec(v_ref_723_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_732_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v___x_730_; 
if (v_isShared_728_ == 0)
{
v___x_730_ = v___x_727_;
goto v_reusejp_729_;
}
else
{
lean_object* v_reuseFailAlloc_731_; 
v_reuseFailAlloc_731_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_731_, 0, v_gate_724_);
lean_ctor_set_uint8(v_reuseFailAlloc_731_, sizeof(void*)*1, v_invert_725_);
v___x_730_ = v_reuseFailAlloc_731_;
goto v_reusejp_729_;
}
v_reusejp_729_:
{
return v___x_730_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_cast(lean_object* v_00_u03b1_733_, lean_object* v_inst_734_, lean_object* v_inst_735_, lean_object* v_aig1_736_, lean_object* v_aig2_737_, lean_object* v_ref_738_, lean_object* v_h_739_){
_start:
{
lean_object* v_gate_740_; uint8_t v_invert_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_748_; 
v_gate_740_ = lean_ctor_get(v_ref_738_, 0);
v_invert_741_ = lean_ctor_get_uint8(v_ref_738_, sizeof(void*)*1);
v_isSharedCheck_748_ = !lean_is_exclusive(v_ref_738_);
if (v_isSharedCheck_748_ == 0)
{
v___x_743_ = v_ref_738_;
v_isShared_744_ = v_isSharedCheck_748_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_gate_740_);
lean_dec(v_ref_738_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_748_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_746_; 
if (v_isShared_744_ == 0)
{
v___x_746_ = v___x_743_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v_gate_740_);
lean_ctor_set_uint8(v_reuseFailAlloc_747_, sizeof(void*)*1, v_invert_741_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_cast___boxed(lean_object* v_00_u03b1_749_, lean_object* v_inst_750_, lean_object* v_inst_751_, lean_object* v_aig1_752_, lean_object* v_aig2_753_, lean_object* v_ref_754_, lean_object* v_h_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Std_Internal_Sat_AIG_Ref_cast(v_00_u03b1_749_, v_inst_750_, v_inst_751_, v_aig1_752_, v_aig2_753_, v_ref_754_, v_h_755_);
lean_dec_ref(v_aig2_753_);
lean_dec_ref(v_aig1_752_);
lean_dec_ref(v_inst_751_);
lean_dec_ref(v_inst_750_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip___redArg(lean_object* v_ref_757_, uint8_t v_inv_758_){
_start:
{
lean_object* v_gate_759_; uint8_t v_invert_760_; lean_object* v___x_762_; uint8_t v_isShared_763_; uint8_t v_isSharedCheck_772_; 
v_gate_759_ = lean_ctor_get(v_ref_757_, 0);
v_invert_760_ = lean_ctor_get_uint8(v_ref_757_, sizeof(void*)*1);
v_isSharedCheck_772_ = !lean_is_exclusive(v_ref_757_);
if (v_isSharedCheck_772_ == 0)
{
v___x_762_ = v_ref_757_;
v_isShared_763_ = v_isSharedCheck_772_;
goto v_resetjp_761_;
}
else
{
lean_inc(v_gate_759_);
lean_dec(v_ref_757_);
v___x_762_ = lean_box(0);
v_isShared_763_ = v_isSharedCheck_772_;
goto v_resetjp_761_;
}
v_resetjp_761_:
{
if (v_invert_760_ == 0)
{
if (v_inv_758_ == 0)
{
lean_del_object(v___x_762_);
goto v___jp_769_;
}
else
{
goto v___jp_764_;
}
}
else
{
if (v_inv_758_ == 0)
{
goto v___jp_764_;
}
else
{
lean_del_object(v___x_762_);
goto v___jp_769_;
}
}
v___jp_764_:
{
uint8_t v___x_765_; lean_object* v___x_767_; 
v___x_765_ = 1;
if (v_isShared_763_ == 0)
{
v___x_767_ = v___x_762_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_gate_759_);
v___x_767_ = v_reuseFailAlloc_768_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
lean_ctor_set_uint8(v___x_767_, sizeof(void*)*1, v___x_765_);
return v___x_767_;
}
}
v___jp_769_:
{
uint8_t v___x_770_; lean_object* v___x_771_; 
v___x_770_ = 0;
v___x_771_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_771_, 0, v_gate_759_);
lean_ctor_set_uint8(v___x_771_, sizeof(void*)*1, v___x_770_);
return v___x_771_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip___redArg___boxed(lean_object* v_ref_773_, lean_object* v_inv_774_){
_start:
{
uint8_t v_inv_boxed_775_; lean_object* v_res_776_; 
v_inv_boxed_775_ = lean_unbox(v_inv_774_);
v_res_776_ = l_Std_Internal_Sat_AIG_Ref_flip___redArg(v_ref_773_, v_inv_boxed_775_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip(lean_object* v_00_u03b1_777_, lean_object* v_inst_778_, lean_object* v_inst_779_, lean_object* v_aig_780_, lean_object* v_ref_781_, uint8_t v_inv_782_){
_start:
{
lean_object* v_gate_783_; uint8_t v_invert_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_796_; 
v_gate_783_ = lean_ctor_get(v_ref_781_, 0);
v_invert_784_ = lean_ctor_get_uint8(v_ref_781_, sizeof(void*)*1);
v_isSharedCheck_796_ = !lean_is_exclusive(v_ref_781_);
if (v_isSharedCheck_796_ == 0)
{
v___x_786_ = v_ref_781_;
v_isShared_787_ = v_isSharedCheck_796_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_gate_783_);
lean_dec(v_ref_781_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_796_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
if (v_invert_784_ == 0)
{
if (v_inv_782_ == 0)
{
lean_del_object(v___x_786_);
goto v___jp_793_;
}
else
{
goto v___jp_788_;
}
}
else
{
if (v_inv_782_ == 0)
{
goto v___jp_788_;
}
else
{
lean_del_object(v___x_786_);
goto v___jp_793_;
}
}
v___jp_788_:
{
uint8_t v___x_789_; lean_object* v___x_791_; 
v___x_789_ = 1;
if (v_isShared_787_ == 0)
{
v___x_791_ = v___x_786_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_gate_783_);
v___x_791_ = v_reuseFailAlloc_792_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
lean_ctor_set_uint8(v___x_791_, sizeof(void*)*1, v___x_789_);
return v___x_791_;
}
}
v___jp_793_:
{
uint8_t v___x_794_; lean_object* v___x_795_; 
v___x_794_ = 0;
v___x_795_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_795_, 0, v_gate_783_);
lean_ctor_set_uint8(v___x_795_, sizeof(void*)*1, v___x_794_);
return v___x_795_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_flip___boxed(lean_object* v_00_u03b1_797_, lean_object* v_inst_798_, lean_object* v_inst_799_, lean_object* v_aig_800_, lean_object* v_ref_801_, lean_object* v_inv_802_){
_start:
{
uint8_t v_inv_boxed_803_; lean_object* v_res_804_; 
v_inv_boxed_803_ = lean_unbox(v_inv_802_);
v_res_804_ = l_Std_Internal_Sat_AIG_Ref_flip(v_00_u03b1_797_, v_inst_798_, v_inst_799_, v_aig_800_, v_ref_801_, v_inv_boxed_803_);
lean_dec_ref(v_aig_800_);
lean_dec_ref(v_inst_799_);
lean_dec_ref(v_inst_798_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_not___redArg(lean_object* v_ref_805_){
_start:
{
uint8_t v_invert_806_; 
v_invert_806_ = lean_ctor_get_uint8(v_ref_805_, sizeof(void*)*1);
if (v_invert_806_ == 0)
{
lean_object* v_gate_807_; lean_object* v___x_809_; uint8_t v_isShared_810_; uint8_t v_isSharedCheck_815_; 
v_gate_807_ = lean_ctor_get(v_ref_805_, 0);
v_isSharedCheck_815_ = !lean_is_exclusive(v_ref_805_);
if (v_isSharedCheck_815_ == 0)
{
v___x_809_ = v_ref_805_;
v_isShared_810_ = v_isSharedCheck_815_;
goto v_resetjp_808_;
}
else
{
lean_inc(v_gate_807_);
lean_dec(v_ref_805_);
v___x_809_ = lean_box(0);
v_isShared_810_ = v_isSharedCheck_815_;
goto v_resetjp_808_;
}
v_resetjp_808_:
{
uint8_t v___x_811_; lean_object* v___x_813_; 
v___x_811_ = 1;
if (v_isShared_810_ == 0)
{
v___x_813_ = v___x_809_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_gate_807_);
v___x_813_ = v_reuseFailAlloc_814_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
lean_ctor_set_uint8(v___x_813_, sizeof(void*)*1, v___x_811_);
return v___x_813_;
}
}
}
else
{
lean_object* v_gate_816_; lean_object* v___x_818_; uint8_t v_isShared_819_; uint8_t v_isSharedCheck_824_; 
v_gate_816_ = lean_ctor_get(v_ref_805_, 0);
v_isSharedCheck_824_ = !lean_is_exclusive(v_ref_805_);
if (v_isSharedCheck_824_ == 0)
{
v___x_818_ = v_ref_805_;
v_isShared_819_ = v_isSharedCheck_824_;
goto v_resetjp_817_;
}
else
{
lean_inc(v_gate_816_);
lean_dec(v_ref_805_);
v___x_818_ = lean_box(0);
v_isShared_819_ = v_isSharedCheck_824_;
goto v_resetjp_817_;
}
v_resetjp_817_:
{
uint8_t v___x_820_; lean_object* v___x_822_; 
v___x_820_ = 0;
if (v_isShared_819_ == 0)
{
v___x_822_ = v___x_818_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_gate_816_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
lean_ctor_set_uint8(v___x_822_, sizeof(void*)*1, v___x_820_);
return v___x_822_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_not(lean_object* v_00_u03b1_825_, lean_object* v_inst_826_, lean_object* v_inst_827_, lean_object* v_aig_828_, lean_object* v_ref_829_){
_start:
{
uint8_t v_invert_830_; 
v_invert_830_ = lean_ctor_get_uint8(v_ref_829_, sizeof(void*)*1);
if (v_invert_830_ == 0)
{
lean_object* v_gate_831_; lean_object* v___x_833_; uint8_t v_isShared_834_; uint8_t v_isSharedCheck_839_; 
v_gate_831_ = lean_ctor_get(v_ref_829_, 0);
v_isSharedCheck_839_ = !lean_is_exclusive(v_ref_829_);
if (v_isSharedCheck_839_ == 0)
{
v___x_833_ = v_ref_829_;
v_isShared_834_ = v_isSharedCheck_839_;
goto v_resetjp_832_;
}
else
{
lean_inc(v_gate_831_);
lean_dec(v_ref_829_);
v___x_833_ = lean_box(0);
v_isShared_834_ = v_isSharedCheck_839_;
goto v_resetjp_832_;
}
v_resetjp_832_:
{
uint8_t v___x_835_; lean_object* v___x_837_; 
v___x_835_ = 1;
if (v_isShared_834_ == 0)
{
v___x_837_ = v___x_833_;
goto v_reusejp_836_;
}
else
{
lean_object* v_reuseFailAlloc_838_; 
v_reuseFailAlloc_838_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_838_, 0, v_gate_831_);
v___x_837_ = v_reuseFailAlloc_838_;
goto v_reusejp_836_;
}
v_reusejp_836_:
{
lean_ctor_set_uint8(v___x_837_, sizeof(void*)*1, v___x_835_);
return v___x_837_;
}
}
}
else
{
lean_object* v_gate_840_; lean_object* v___x_842_; uint8_t v_isShared_843_; uint8_t v_isSharedCheck_848_; 
v_gate_840_ = lean_ctor_get(v_ref_829_, 0);
v_isSharedCheck_848_ = !lean_is_exclusive(v_ref_829_);
if (v_isSharedCheck_848_ == 0)
{
v___x_842_ = v_ref_829_;
v_isShared_843_ = v_isSharedCheck_848_;
goto v_resetjp_841_;
}
else
{
lean_inc(v_gate_840_);
lean_dec(v_ref_829_);
v___x_842_ = lean_box(0);
v_isShared_843_ = v_isSharedCheck_848_;
goto v_resetjp_841_;
}
v_resetjp_841_:
{
uint8_t v___x_844_; lean_object* v___x_846_; 
v___x_844_ = 0;
if (v_isShared_843_ == 0)
{
v___x_846_ = v___x_842_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v_gate_840_);
v___x_846_ = v_reuseFailAlloc_847_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
lean_ctor_set_uint8(v___x_846_, sizeof(void*)*1, v___x_844_);
return v___x_846_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_Ref_not___boxed(lean_object* v_00_u03b1_849_, lean_object* v_inst_850_, lean_object* v_inst_851_, lean_object* v_aig_852_, lean_object* v_ref_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Std_Internal_Sat_AIG_Ref_not(v_00_u03b1_849_, v_inst_850_, v_inst_851_, v_aig_852_, v_ref_853_);
lean_dec_ref(v_aig_852_);
lean_dec_ref(v_inst_851_);
lean_dec_ref(v_inst_850_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_cast___redArg(lean_object* v_input_855_){
_start:
{
lean_object* v_lhs_856_; lean_object* v_rhs_857_; lean_object* v___x_859_; uint8_t v_isShared_860_; uint8_t v_isSharedCheck_882_; 
v_lhs_856_ = lean_ctor_get(v_input_855_, 0);
v_rhs_857_ = lean_ctor_get(v_input_855_, 1);
v_isSharedCheck_882_ = !lean_is_exclusive(v_input_855_);
if (v_isSharedCheck_882_ == 0)
{
v___x_859_ = v_input_855_;
v_isShared_860_ = v_isSharedCheck_882_;
goto v_resetjp_858_;
}
else
{
lean_inc(v_rhs_857_);
lean_inc(v_lhs_856_);
lean_dec(v_input_855_);
v___x_859_ = lean_box(0);
v_isShared_860_ = v_isSharedCheck_882_;
goto v_resetjp_858_;
}
v_resetjp_858_:
{
lean_object* v_gate_861_; uint8_t v_invert_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_881_; 
v_gate_861_ = lean_ctor_get(v_lhs_856_, 0);
v_invert_862_ = lean_ctor_get_uint8(v_lhs_856_, sizeof(void*)*1);
v_isSharedCheck_881_ = !lean_is_exclusive(v_lhs_856_);
if (v_isSharedCheck_881_ == 0)
{
v___x_864_ = v_lhs_856_;
v_isShared_865_ = v_isSharedCheck_881_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_gate_861_);
lean_dec(v_lhs_856_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_881_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v_gate_866_; uint8_t v_invert_867_; lean_object* v___x_869_; uint8_t v_isShared_870_; uint8_t v_isSharedCheck_880_; 
v_gate_866_ = lean_ctor_get(v_rhs_857_, 0);
v_invert_867_ = lean_ctor_get_uint8(v_rhs_857_, sizeof(void*)*1);
v_isSharedCheck_880_ = !lean_is_exclusive(v_rhs_857_);
if (v_isSharedCheck_880_ == 0)
{
v___x_869_ = v_rhs_857_;
v_isShared_870_ = v_isSharedCheck_880_;
goto v_resetjp_868_;
}
else
{
lean_inc(v_gate_866_);
lean_dec(v_rhs_857_);
v___x_869_ = lean_box(0);
v_isShared_870_ = v_isSharedCheck_880_;
goto v_resetjp_868_;
}
v_resetjp_868_:
{
lean_object* v___x_872_; 
if (v_isShared_870_ == 0)
{
lean_ctor_set(v___x_869_, 0, v_gate_861_);
v___x_872_ = v___x_869_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v_gate_861_);
v___x_872_ = v_reuseFailAlloc_879_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
lean_object* v___x_874_; 
lean_ctor_set_uint8(v___x_872_, sizeof(void*)*1, v_invert_862_);
if (v_isShared_865_ == 0)
{
lean_ctor_set(v___x_864_, 0, v_gate_866_);
v___x_874_ = v___x_864_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v_gate_866_);
v___x_874_ = v_reuseFailAlloc_878_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
lean_object* v___x_876_; 
lean_ctor_set_uint8(v___x_874_, sizeof(void*)*1, v_invert_867_);
if (v_isShared_860_ == 0)
{
lean_ctor_set(v___x_859_, 1, v___x_874_);
lean_ctor_set(v___x_859_, 0, v___x_872_);
v___x_876_ = v___x_859_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_877_; 
v_reuseFailAlloc_877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_877_, 0, v___x_872_);
lean_ctor_set(v_reuseFailAlloc_877_, 1, v___x_874_);
v___x_876_ = v_reuseFailAlloc_877_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
return v___x_876_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_cast(lean_object* v_00_u03b1_883_, lean_object* v_inst_884_, lean_object* v_inst_885_, lean_object* v_aig1_886_, lean_object* v_aig2_887_, lean_object* v_input_888_, lean_object* v_h_889_){
_start:
{
lean_object* v_lhs_890_; lean_object* v_rhs_891_; lean_object* v___x_893_; uint8_t v_isShared_894_; uint8_t v_isSharedCheck_916_; 
v_lhs_890_ = lean_ctor_get(v_input_888_, 0);
v_rhs_891_ = lean_ctor_get(v_input_888_, 1);
v_isSharedCheck_916_ = !lean_is_exclusive(v_input_888_);
if (v_isSharedCheck_916_ == 0)
{
v___x_893_ = v_input_888_;
v_isShared_894_ = v_isSharedCheck_916_;
goto v_resetjp_892_;
}
else
{
lean_inc(v_rhs_891_);
lean_inc(v_lhs_890_);
lean_dec(v_input_888_);
v___x_893_ = lean_box(0);
v_isShared_894_ = v_isSharedCheck_916_;
goto v_resetjp_892_;
}
v_resetjp_892_:
{
lean_object* v_gate_895_; uint8_t v_invert_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_915_; 
v_gate_895_ = lean_ctor_get(v_lhs_890_, 0);
v_invert_896_ = lean_ctor_get_uint8(v_lhs_890_, sizeof(void*)*1);
v_isSharedCheck_915_ = !lean_is_exclusive(v_lhs_890_);
if (v_isSharedCheck_915_ == 0)
{
v___x_898_ = v_lhs_890_;
v_isShared_899_ = v_isSharedCheck_915_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_gate_895_);
lean_dec(v_lhs_890_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_915_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
lean_object* v_gate_900_; uint8_t v_invert_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_914_; 
v_gate_900_ = lean_ctor_get(v_rhs_891_, 0);
v_invert_901_ = lean_ctor_get_uint8(v_rhs_891_, sizeof(void*)*1);
v_isSharedCheck_914_ = !lean_is_exclusive(v_rhs_891_);
if (v_isSharedCheck_914_ == 0)
{
v___x_903_ = v_rhs_891_;
v_isShared_904_ = v_isSharedCheck_914_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_gate_900_);
lean_dec(v_rhs_891_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_914_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
lean_object* v___x_906_; 
if (v_isShared_904_ == 0)
{
lean_ctor_set(v___x_903_, 0, v_gate_895_);
v___x_906_ = v___x_903_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v_gate_895_);
v___x_906_ = v_reuseFailAlloc_913_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
lean_object* v___x_908_; 
lean_ctor_set_uint8(v___x_906_, sizeof(void*)*1, v_invert_896_);
if (v_isShared_899_ == 0)
{
lean_ctor_set(v___x_898_, 0, v_gate_900_);
v___x_908_ = v___x_898_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_912_; 
v_reuseFailAlloc_912_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_912_, 0, v_gate_900_);
v___x_908_ = v_reuseFailAlloc_912_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
lean_object* v___x_910_; 
lean_ctor_set_uint8(v___x_908_, sizeof(void*)*1, v_invert_901_);
if (v_isShared_894_ == 0)
{
lean_ctor_set(v___x_893_, 1, v___x_908_);
lean_ctor_set(v___x_893_, 0, v___x_906_);
v___x_910_ = v___x_893_;
goto v_reusejp_909_;
}
else
{
lean_object* v_reuseFailAlloc_911_; 
v_reuseFailAlloc_911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_911_, 0, v___x_906_);
lean_ctor_set(v_reuseFailAlloc_911_, 1, v___x_908_);
v___x_910_ = v_reuseFailAlloc_911_;
goto v_reusejp_909_;
}
v_reusejp_909_:
{
return v___x_910_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_cast___boxed(lean_object* v_00_u03b1_917_, lean_object* v_inst_918_, lean_object* v_inst_919_, lean_object* v_aig1_920_, lean_object* v_aig2_921_, lean_object* v_input_922_, lean_object* v_h_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Std_Internal_Sat_AIG_BinaryInput_cast(v_00_u03b1_917_, v_inst_918_, v_inst_919_, v_aig1_920_, v_aig2_921_, v_input_922_, v_h_923_);
lean_dec_ref(v_aig2_921_);
lean_dec_ref(v_aig1_920_);
lean_dec_ref(v_inst_919_);
lean_dec_ref(v_inst_918_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert___redArg(lean_object* v_input_925_, uint8_t v_linv_926_, uint8_t v_rinv_927_){
_start:
{
lean_object* v_lhs_928_; lean_object* v_rhs_929_; lean_object* v___x_931_; uint8_t v_isShared_932_; uint8_t v_isSharedCheck_968_; 
v_lhs_928_ = lean_ctor_get(v_input_925_, 0);
v_rhs_929_ = lean_ctor_get(v_input_925_, 1);
v_isSharedCheck_968_ = !lean_is_exclusive(v_input_925_);
if (v_isSharedCheck_968_ == 0)
{
v___x_931_ = v_input_925_;
v_isShared_932_ = v_isSharedCheck_968_;
goto v_resetjp_930_;
}
else
{
lean_inc(v_rhs_929_);
lean_inc(v_lhs_928_);
lean_dec(v_input_925_);
v___x_931_ = lean_box(0);
v_isShared_932_ = v_isSharedCheck_968_;
goto v_resetjp_930_;
}
v_resetjp_930_:
{
lean_object* v_gate_933_; uint8_t v_invert_934_; lean_object* v___x_936_; uint8_t v_isShared_937_; uint8_t v_isSharedCheck_967_; 
v_gate_933_ = lean_ctor_get(v_lhs_928_, 0);
v_invert_934_ = lean_ctor_get_uint8(v_lhs_928_, sizeof(void*)*1);
v_isSharedCheck_967_ = !lean_is_exclusive(v_lhs_928_);
if (v_isSharedCheck_967_ == 0)
{
v___x_936_ = v_lhs_928_;
v_isShared_937_ = v_isSharedCheck_967_;
goto v_resetjp_935_;
}
else
{
lean_inc(v_gate_933_);
lean_dec(v_lhs_928_);
v___x_936_ = lean_box(0);
v_isShared_937_ = v_isSharedCheck_967_;
goto v_resetjp_935_;
}
v_resetjp_935_:
{
lean_object* v___y_939_; lean_object* v___y_940_; lean_object* v___y_949_; lean_object* v___y_950_; lean_object* v___y_955_; 
if (v_invert_934_ == 0)
{
if (v_linv_926_ == 0)
{
goto v___jp_964_;
}
else
{
goto v___jp_961_;
}
}
else
{
if (v_linv_926_ == 0)
{
goto v___jp_961_;
}
else
{
goto v___jp_964_;
}
}
v___jp_938_:
{
uint8_t v___x_941_; lean_object* v___x_943_; 
v___x_941_ = 0;
if (v_isShared_937_ == 0)
{
lean_ctor_set(v___x_936_, 0, v___y_939_);
v___x_943_ = v___x_936_;
goto v_reusejp_942_;
}
else
{
lean_object* v_reuseFailAlloc_947_; 
v_reuseFailAlloc_947_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_947_, 0, v___y_939_);
v___x_943_ = v_reuseFailAlloc_947_;
goto v_reusejp_942_;
}
v_reusejp_942_:
{
lean_object* v___x_945_; 
lean_ctor_set_uint8(v___x_943_, sizeof(void*)*1, v___x_941_);
if (v_isShared_932_ == 0)
{
lean_ctor_set(v___x_931_, 1, v___x_943_);
lean_ctor_set(v___x_931_, 0, v___y_940_);
v___x_945_ = v___x_931_;
goto v_reusejp_944_;
}
else
{
lean_object* v_reuseFailAlloc_946_; 
v_reuseFailAlloc_946_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_946_, 0, v___y_940_);
lean_ctor_set(v_reuseFailAlloc_946_, 1, v___x_943_);
v___x_945_ = v_reuseFailAlloc_946_;
goto v_reusejp_944_;
}
v_reusejp_944_:
{
return v___x_945_;
}
}
}
v___jp_948_:
{
uint8_t v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; 
v___x_951_ = 1;
v___x_952_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_952_, 0, v___y_949_);
lean_ctor_set_uint8(v___x_952_, sizeof(void*)*1, v___x_951_);
v___x_953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_953_, 0, v___y_950_);
lean_ctor_set(v___x_953_, 1, v___x_952_);
return v___x_953_;
}
v___jp_954_:
{
uint8_t v_invert_956_; 
v_invert_956_ = lean_ctor_get_uint8(v_rhs_929_, sizeof(void*)*1);
if (v_invert_956_ == 0)
{
if (v_rinv_927_ == 0)
{
lean_object* v_gate_957_; 
v_gate_957_ = lean_ctor_get(v_rhs_929_, 0);
lean_inc(v_gate_957_);
lean_dec_ref(v_rhs_929_);
v___y_939_ = v_gate_957_;
v___y_940_ = v___y_955_;
goto v___jp_938_;
}
else
{
lean_object* v_gate_958_; 
lean_del_object(v___x_936_);
lean_del_object(v___x_931_);
v_gate_958_ = lean_ctor_get(v_rhs_929_, 0);
lean_inc(v_gate_958_);
lean_dec_ref(v_rhs_929_);
v___y_949_ = v_gate_958_;
v___y_950_ = v___y_955_;
goto v___jp_948_;
}
}
else
{
if (v_rinv_927_ == 0)
{
lean_object* v_gate_959_; 
lean_del_object(v___x_936_);
lean_del_object(v___x_931_);
v_gate_959_ = lean_ctor_get(v_rhs_929_, 0);
lean_inc(v_gate_959_);
lean_dec_ref(v_rhs_929_);
v___y_949_ = v_gate_959_;
v___y_950_ = v___y_955_;
goto v___jp_948_;
}
else
{
lean_object* v_gate_960_; 
v_gate_960_ = lean_ctor_get(v_rhs_929_, 0);
lean_inc(v_gate_960_);
lean_dec_ref(v_rhs_929_);
v___y_939_ = v_gate_960_;
v___y_940_ = v___y_955_;
goto v___jp_938_;
}
}
}
v___jp_961_:
{
uint8_t v___x_962_; lean_object* v___x_963_; 
v___x_962_ = 1;
v___x_963_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_963_, 0, v_gate_933_);
lean_ctor_set_uint8(v___x_963_, sizeof(void*)*1, v___x_962_);
v___y_955_ = v___x_963_;
goto v___jp_954_;
}
v___jp_964_:
{
uint8_t v___x_965_; lean_object* v___x_966_; 
v___x_965_ = 0;
v___x_966_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_966_, 0, v_gate_933_);
lean_ctor_set_uint8(v___x_966_, sizeof(void*)*1, v___x_965_);
v___y_955_ = v___x_966_;
goto v___jp_954_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert___redArg___boxed(lean_object* v_input_969_, lean_object* v_linv_970_, lean_object* v_rinv_971_){
_start:
{
uint8_t v_linv_boxed_972_; uint8_t v_rinv_boxed_973_; lean_object* v_res_974_; 
v_linv_boxed_972_ = lean_unbox(v_linv_970_);
v_rinv_boxed_973_ = lean_unbox(v_rinv_971_);
v_res_974_ = l_Std_Internal_Sat_AIG_BinaryInput_invert___redArg(v_input_969_, v_linv_boxed_972_, v_rinv_boxed_973_);
return v_res_974_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert(lean_object* v_00_u03b1_975_, lean_object* v_inst_976_, lean_object* v_inst_977_, lean_object* v_aig_978_, lean_object* v_input_979_, uint8_t v_linv_980_, uint8_t v_rinv_981_){
_start:
{
lean_object* v_lhs_982_; lean_object* v_rhs_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_1022_; 
v_lhs_982_ = lean_ctor_get(v_input_979_, 0);
v_rhs_983_ = lean_ctor_get(v_input_979_, 1);
v_isSharedCheck_1022_ = !lean_is_exclusive(v_input_979_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_985_ = v_input_979_;
v_isShared_986_ = v_isSharedCheck_1022_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_rhs_983_);
lean_inc(v_lhs_982_);
lean_dec(v_input_979_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_1022_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v_gate_987_; uint8_t v_invert_988_; lean_object* v___x_990_; uint8_t v_isShared_991_; uint8_t v_isSharedCheck_1021_; 
v_gate_987_ = lean_ctor_get(v_lhs_982_, 0);
v_invert_988_ = lean_ctor_get_uint8(v_lhs_982_, sizeof(void*)*1);
v_isSharedCheck_1021_ = !lean_is_exclusive(v_lhs_982_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_990_ = v_lhs_982_;
v_isShared_991_ = v_isSharedCheck_1021_;
goto v_resetjp_989_;
}
else
{
lean_inc(v_gate_987_);
lean_dec(v_lhs_982_);
v___x_990_ = lean_box(0);
v_isShared_991_ = v_isSharedCheck_1021_;
goto v_resetjp_989_;
}
v_resetjp_989_:
{
lean_object* v___y_993_; lean_object* v___y_994_; lean_object* v___y_1003_; lean_object* v___y_1004_; lean_object* v___y_1009_; 
if (v_invert_988_ == 0)
{
if (v_linv_980_ == 0)
{
goto v___jp_1018_;
}
else
{
goto v___jp_1015_;
}
}
else
{
if (v_linv_980_ == 0)
{
goto v___jp_1015_;
}
else
{
goto v___jp_1018_;
}
}
v___jp_992_:
{
uint8_t v___x_995_; lean_object* v___x_997_; 
v___x_995_ = 0;
if (v_isShared_991_ == 0)
{
lean_ctor_set(v___x_990_, 0, v___y_993_);
v___x_997_ = v___x_990_;
goto v_reusejp_996_;
}
else
{
lean_object* v_reuseFailAlloc_1001_; 
v_reuseFailAlloc_1001_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1001_, 0, v___y_993_);
v___x_997_ = v_reuseFailAlloc_1001_;
goto v_reusejp_996_;
}
v_reusejp_996_:
{
lean_object* v___x_999_; 
lean_ctor_set_uint8(v___x_997_, sizeof(void*)*1, v___x_995_);
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 1, v___x_997_);
lean_ctor_set(v___x_985_, 0, v___y_994_);
v___x_999_ = v___x_985_;
goto v_reusejp_998_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___y_994_);
lean_ctor_set(v_reuseFailAlloc_1000_, 1, v___x_997_);
v___x_999_ = v_reuseFailAlloc_1000_;
goto v_reusejp_998_;
}
v_reusejp_998_:
{
return v___x_999_;
}
}
}
v___jp_1002_:
{
uint8_t v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1005_ = 1;
v___x_1006_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1006_, 0, v___y_1003_);
lean_ctor_set_uint8(v___x_1006_, sizeof(void*)*1, v___x_1005_);
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v___y_1004_);
lean_ctor_set(v___x_1007_, 1, v___x_1006_);
return v___x_1007_;
}
v___jp_1008_:
{
uint8_t v_invert_1010_; 
v_invert_1010_ = lean_ctor_get_uint8(v_rhs_983_, sizeof(void*)*1);
if (v_invert_1010_ == 0)
{
if (v_rinv_981_ == 0)
{
lean_object* v_gate_1011_; 
v_gate_1011_ = lean_ctor_get(v_rhs_983_, 0);
lean_inc(v_gate_1011_);
lean_dec_ref(v_rhs_983_);
v___y_993_ = v_gate_1011_;
v___y_994_ = v___y_1009_;
goto v___jp_992_;
}
else
{
lean_object* v_gate_1012_; 
lean_del_object(v___x_990_);
lean_del_object(v___x_985_);
v_gate_1012_ = lean_ctor_get(v_rhs_983_, 0);
lean_inc(v_gate_1012_);
lean_dec_ref(v_rhs_983_);
v___y_1003_ = v_gate_1012_;
v___y_1004_ = v___y_1009_;
goto v___jp_1002_;
}
}
else
{
if (v_rinv_981_ == 0)
{
lean_object* v_gate_1013_; 
lean_del_object(v___x_990_);
lean_del_object(v___x_985_);
v_gate_1013_ = lean_ctor_get(v_rhs_983_, 0);
lean_inc(v_gate_1013_);
lean_dec_ref(v_rhs_983_);
v___y_1003_ = v_gate_1013_;
v___y_1004_ = v___y_1009_;
goto v___jp_1002_;
}
else
{
lean_object* v_gate_1014_; 
v_gate_1014_ = lean_ctor_get(v_rhs_983_, 0);
lean_inc(v_gate_1014_);
lean_dec_ref(v_rhs_983_);
v___y_993_ = v_gate_1014_;
v___y_994_ = v___y_1009_;
goto v___jp_992_;
}
}
}
v___jp_1015_:
{
uint8_t v___x_1016_; lean_object* v___x_1017_; 
v___x_1016_ = 1;
v___x_1017_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1017_, 0, v_gate_987_);
lean_ctor_set_uint8(v___x_1017_, sizeof(void*)*1, v___x_1016_);
v___y_1009_ = v___x_1017_;
goto v___jp_1008_;
}
v___jp_1018_:
{
uint8_t v___x_1019_; lean_object* v___x_1020_; 
v___x_1019_ = 0;
v___x_1020_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1020_, 0, v_gate_987_);
lean_ctor_set_uint8(v___x_1020_, sizeof(void*)*1, v___x_1019_);
v___y_1009_ = v___x_1020_;
goto v___jp_1008_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_BinaryInput_invert___boxed(lean_object* v_00_u03b1_1023_, lean_object* v_inst_1024_, lean_object* v_inst_1025_, lean_object* v_aig_1026_, lean_object* v_input_1027_, lean_object* v_linv_1028_, lean_object* v_rinv_1029_){
_start:
{
uint8_t v_linv_boxed_1030_; uint8_t v_rinv_boxed_1031_; lean_object* v_res_1032_; 
v_linv_boxed_1030_ = lean_unbox(v_linv_1028_);
v_rinv_boxed_1031_ = lean_unbox(v_rinv_1029_);
v_res_1032_ = l_Std_Internal_Sat_AIG_BinaryInput_invert(v_00_u03b1_1023_, v_inst_1024_, v_inst_1025_, v_aig_1026_, v_input_1027_, v_linv_boxed_1030_, v_rinv_boxed_1031_);
lean_dec_ref(v_aig_1026_);
lean_dec_ref(v_inst_1025_);
lean_dec_ref(v_inst_1024_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_TernaryInput_cast___redArg(lean_object* v_input_1033_){
_start:
{
lean_object* v_discr_1034_; lean_object* v_lhs_1035_; lean_object* v_rhs_1036_; lean_object* v___x_1038_; uint8_t v_isShared_1039_; uint8_t v_isSharedCheck_1070_; 
v_discr_1034_ = lean_ctor_get(v_input_1033_, 0);
v_lhs_1035_ = lean_ctor_get(v_input_1033_, 1);
v_rhs_1036_ = lean_ctor_get(v_input_1033_, 2);
v_isSharedCheck_1070_ = !lean_is_exclusive(v_input_1033_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1038_ = v_input_1033_;
v_isShared_1039_ = v_isSharedCheck_1070_;
goto v_resetjp_1037_;
}
else
{
lean_inc(v_rhs_1036_);
lean_inc(v_lhs_1035_);
lean_inc(v_discr_1034_);
lean_dec(v_input_1033_);
v___x_1038_ = lean_box(0);
v_isShared_1039_ = v_isSharedCheck_1070_;
goto v_resetjp_1037_;
}
v_resetjp_1037_:
{
lean_object* v_gate_1040_; uint8_t v_invert_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1069_; 
v_gate_1040_ = lean_ctor_get(v_discr_1034_, 0);
v_invert_1041_ = lean_ctor_get_uint8(v_discr_1034_, sizeof(void*)*1);
v_isSharedCheck_1069_ = !lean_is_exclusive(v_discr_1034_);
if (v_isSharedCheck_1069_ == 0)
{
v___x_1043_ = v_discr_1034_;
v_isShared_1044_ = v_isSharedCheck_1069_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_gate_1040_);
lean_dec(v_discr_1034_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1069_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v_gate_1045_; uint8_t v_invert_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1068_; 
v_gate_1045_ = lean_ctor_get(v_lhs_1035_, 0);
v_invert_1046_ = lean_ctor_get_uint8(v_lhs_1035_, sizeof(void*)*1);
v_isSharedCheck_1068_ = !lean_is_exclusive(v_lhs_1035_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1048_ = v_lhs_1035_;
v_isShared_1049_ = v_isSharedCheck_1068_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_gate_1045_);
lean_dec(v_lhs_1035_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1068_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v_gate_1050_; uint8_t v_invert_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1067_; 
v_gate_1050_ = lean_ctor_get(v_rhs_1036_, 0);
v_invert_1051_ = lean_ctor_get_uint8(v_rhs_1036_, sizeof(void*)*1);
v_isSharedCheck_1067_ = !lean_is_exclusive(v_rhs_1036_);
if (v_isSharedCheck_1067_ == 0)
{
v___x_1053_ = v_rhs_1036_;
v_isShared_1054_ = v_isSharedCheck_1067_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_gate_1050_);
lean_dec(v_rhs_1036_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1067_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1056_; 
if (v_isShared_1054_ == 0)
{
lean_ctor_set(v___x_1053_, 0, v_gate_1040_);
v___x_1056_ = v___x_1053_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1066_; 
v_reuseFailAlloc_1066_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1066_, 0, v_gate_1040_);
v___x_1056_ = v_reuseFailAlloc_1066_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
lean_object* v___x_1058_; 
lean_ctor_set_uint8(v___x_1056_, sizeof(void*)*1, v_invert_1041_);
if (v_isShared_1049_ == 0)
{
v___x_1058_ = v___x_1048_;
goto v_reusejp_1057_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v_gate_1045_);
lean_ctor_set_uint8(v_reuseFailAlloc_1065_, sizeof(void*)*1, v_invert_1046_);
v___x_1058_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1057_;
}
v_reusejp_1057_:
{
lean_object* v___x_1060_; 
if (v_isShared_1044_ == 0)
{
lean_ctor_set(v___x_1043_, 0, v_gate_1050_);
v___x_1060_ = v___x_1043_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v_gate_1050_);
v___x_1060_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
lean_object* v___x_1062_; 
lean_ctor_set_uint8(v___x_1060_, sizeof(void*)*1, v_invert_1051_);
if (v_isShared_1039_ == 0)
{
lean_ctor_set(v___x_1038_, 2, v___x_1060_);
lean_ctor_set(v___x_1038_, 1, v___x_1058_);
lean_ctor_set(v___x_1038_, 0, v___x_1056_);
v___x_1062_ = v___x_1038_;
goto v_reusejp_1061_;
}
else
{
lean_object* v_reuseFailAlloc_1063_; 
v_reuseFailAlloc_1063_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1063_, 0, v___x_1056_);
lean_ctor_set(v_reuseFailAlloc_1063_, 1, v___x_1058_);
lean_ctor_set(v_reuseFailAlloc_1063_, 2, v___x_1060_);
v___x_1062_ = v_reuseFailAlloc_1063_;
goto v_reusejp_1061_;
}
v_reusejp_1061_:
{
return v___x_1062_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_TernaryInput_cast(lean_object* v_00_u03b1_1071_, lean_object* v_inst_1072_, lean_object* v_inst_1073_, lean_object* v_aig1_1074_, lean_object* v_aig2_1075_, lean_object* v_input_1076_, lean_object* v_h_1077_){
_start:
{
lean_object* v_discr_1078_; lean_object* v_lhs_1079_; lean_object* v_rhs_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1114_; 
v_discr_1078_ = lean_ctor_get(v_input_1076_, 0);
v_lhs_1079_ = lean_ctor_get(v_input_1076_, 1);
v_rhs_1080_ = lean_ctor_get(v_input_1076_, 2);
v_isSharedCheck_1114_ = !lean_is_exclusive(v_input_1076_);
if (v_isSharedCheck_1114_ == 0)
{
v___x_1082_ = v_input_1076_;
v_isShared_1083_ = v_isSharedCheck_1114_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_rhs_1080_);
lean_inc(v_lhs_1079_);
lean_inc(v_discr_1078_);
lean_dec(v_input_1076_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1114_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v_gate_1084_; uint8_t v_invert_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1113_; 
v_gate_1084_ = lean_ctor_get(v_discr_1078_, 0);
v_invert_1085_ = lean_ctor_get_uint8(v_discr_1078_, sizeof(void*)*1);
v_isSharedCheck_1113_ = !lean_is_exclusive(v_discr_1078_);
if (v_isSharedCheck_1113_ == 0)
{
v___x_1087_ = v_discr_1078_;
v_isShared_1088_ = v_isSharedCheck_1113_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_gate_1084_);
lean_dec(v_discr_1078_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1113_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
lean_object* v_gate_1089_; uint8_t v_invert_1090_; lean_object* v___x_1092_; uint8_t v_isShared_1093_; uint8_t v_isSharedCheck_1112_; 
v_gate_1089_ = lean_ctor_get(v_lhs_1079_, 0);
v_invert_1090_ = lean_ctor_get_uint8(v_lhs_1079_, sizeof(void*)*1);
v_isSharedCheck_1112_ = !lean_is_exclusive(v_lhs_1079_);
if (v_isSharedCheck_1112_ == 0)
{
v___x_1092_ = v_lhs_1079_;
v_isShared_1093_ = v_isSharedCheck_1112_;
goto v_resetjp_1091_;
}
else
{
lean_inc(v_gate_1089_);
lean_dec(v_lhs_1079_);
v___x_1092_ = lean_box(0);
v_isShared_1093_ = v_isSharedCheck_1112_;
goto v_resetjp_1091_;
}
v_resetjp_1091_:
{
lean_object* v_gate_1094_; uint8_t v_invert_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1111_; 
v_gate_1094_ = lean_ctor_get(v_rhs_1080_, 0);
v_invert_1095_ = lean_ctor_get_uint8(v_rhs_1080_, sizeof(void*)*1);
v_isSharedCheck_1111_ = !lean_is_exclusive(v_rhs_1080_);
if (v_isSharedCheck_1111_ == 0)
{
v___x_1097_ = v_rhs_1080_;
v_isShared_1098_ = v_isSharedCheck_1111_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_gate_1094_);
lean_dec(v_rhs_1080_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1111_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v___x_1100_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 0, v_gate_1084_);
v___x_1100_ = v___x_1097_;
goto v_reusejp_1099_;
}
else
{
lean_object* v_reuseFailAlloc_1110_; 
v_reuseFailAlloc_1110_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1110_, 0, v_gate_1084_);
v___x_1100_ = v_reuseFailAlloc_1110_;
goto v_reusejp_1099_;
}
v_reusejp_1099_:
{
lean_object* v___x_1102_; 
lean_ctor_set_uint8(v___x_1100_, sizeof(void*)*1, v_invert_1085_);
if (v_isShared_1093_ == 0)
{
v___x_1102_ = v___x_1092_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_gate_1089_);
lean_ctor_set_uint8(v_reuseFailAlloc_1109_, sizeof(void*)*1, v_invert_1090_);
v___x_1102_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
lean_object* v___x_1104_; 
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 0, v_gate_1094_);
v___x_1104_ = v___x_1087_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1108_; 
v_reuseFailAlloc_1108_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1108_, 0, v_gate_1094_);
v___x_1104_ = v_reuseFailAlloc_1108_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
lean_object* v___x_1106_; 
lean_ctor_set_uint8(v___x_1104_, sizeof(void*)*1, v_invert_1095_);
if (v_isShared_1083_ == 0)
{
lean_ctor_set(v___x_1082_, 2, v___x_1104_);
lean_ctor_set(v___x_1082_, 1, v___x_1102_);
lean_ctor_set(v___x_1082_, 0, v___x_1100_);
v___x_1106_ = v___x_1082_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1107_; 
v_reuseFailAlloc_1107_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1107_, 0, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1107_, 1, v___x_1102_);
lean_ctor_set(v_reuseFailAlloc_1107_, 2, v___x_1104_);
v___x_1106_ = v_reuseFailAlloc_1107_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
return v___x_1106_;
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_TernaryInput_cast___boxed(lean_object* v_00_u03b1_1115_, lean_object* v_inst_1116_, lean_object* v_inst_1117_, lean_object* v_aig1_1118_, lean_object* v_aig2_1119_, lean_object* v_input_1120_, lean_object* v_h_1121_){
_start:
{
lean_object* v_res_1122_; 
v_res_1122_ = l_Std_Internal_Sat_AIG_TernaryInput_cast(v_00_u03b1_1115_, v_inst_1116_, v_inst_1117_, v_aig1_1118_, v_aig2_1119_, v_input_1120_, v_h_1121_);
lean_dec_ref(v_aig2_1119_);
lean_dec_ref(v_aig1_1118_);
lean_dec_ref(v_inst_1117_);
lean_dec_ref(v_inst_1116_);
return v_res_1122_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(uint8_t v_isInv_1125_){
_start:
{
if (v_isInv_1125_ == 0)
{
lean_object* v___x_1126_; 
v___x_1126_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__0));
return v___x_1126_;
}
else
{
lean_object* v___x_1127_; 
v___x_1127_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___closed__1));
return v___x_1127_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle___boxed(lean_object* v_isInv_1128_){
_start:
{
uint8_t v_isInv_boxed_1129_; lean_object* v_res_1130_; 
v_isInv_boxed_1129_ = lean_unbox(v_isInv_1128_);
v_res_1130_ = l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(v_isInv_boxed_1129_);
return v_res_1130_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg(lean_object* v_acc_1135_, lean_object* v_decls_1136_, lean_object* v_idx_1137_, lean_object* v_a_1138_){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___f_1141_; lean_object* v___f_1142_; uint8_t v___x_1143_; 
v___x_1139_ = lean_array_get_size(v_decls_1136_);
v___x_1140_ = lean_alloc_closure((void*)(l_instDecidableEqFin___boxed), 3, 1);
lean_closure_set(v___x_1140_, 0, v___x_1139_);
v___f_1141_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_1141_, 0, v___x_1140_);
v___f_1142_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__0));
lean_inc(v_idx_1137_);
lean_inc_ref(v___f_1141_);
v___x_1143_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___f_1141_, v___f_1142_, v_a_1138_, v_idx_1137_);
if (v___x_1143_ == 0)
{
lean_object* v___x_1144_; lean_object* v___x_1145_; lean_object* v___x_1146_; 
v___x_1144_ = lean_box(0);
lean_inc(v_idx_1137_);
v___x_1145_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v___f_1141_, v___f_1142_, v_a_1138_, v_idx_1137_, v___x_1144_);
v___x_1146_ = lean_array_fget_borrowed(v_decls_1136_, v_idx_1137_);
if (lean_obj_tag(v___x_1146_) == 2)
{
lean_object* v_l_1147_; lean_object* v_r_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; uint8_t v___y_1152_; lean_object* v___y_1153_; uint8_t v___y_1154_; uint8_t v___y_1178_; lean_object* v___x_1184_; lean_object* v___x_1185_; uint8_t v___x_1186_; 
v_l_1147_ = lean_ctor_get(v___x_1146_, 0);
v_r_1148_ = lean_ctor_get(v___x_1146_, 1);
v___x_1149_ = lean_unsigned_to_nat(1u);
v___x_1150_ = lean_nat_shiftr(v_l_1147_, v___x_1149_);
v___x_1184_ = lean_nat_land(v___x_1149_, v_l_1147_);
v___x_1185_ = lean_unsigned_to_nat(0u);
v___x_1186_ = lean_nat_dec_eq(v___x_1184_, v___x_1185_);
lean_dec(v___x_1184_);
if (v___x_1186_ == 0)
{
uint8_t v___x_1187_; 
v___x_1187_ = 1;
v___y_1178_ = v___x_1187_;
goto v___jp_1177_;
}
else
{
v___y_1178_ = v___x_1143_;
goto v___jp_1177_;
}
v___jp_1151_:
{
lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v_fst_1174_; lean_object* v_snd_1175_; 
v___x_1155_ = l_Nat_reprFast(v_idx_1137_);
v___x_1156_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__1));
lean_inc_ref(v___x_1155_);
v___x_1157_ = lean_string_append(v___x_1155_, v___x_1156_);
lean_inc(v___x_1150_);
v___x_1158_ = l_Nat_reprFast(v___x_1150_);
v___x_1159_ = lean_string_append(v___x_1157_, v___x_1158_);
lean_dec_ref(v___x_1158_);
v___x_1160_ = l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(v___y_1152_);
v___x_1161_ = lean_string_append(v___x_1159_, v___x_1160_);
lean_dec_ref(v___x_1160_);
v___x_1162_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__2));
v___x_1163_ = lean_string_append(v___x_1161_, v___x_1162_);
v___x_1164_ = lean_string_append(v___x_1163_, v___x_1155_);
lean_dec_ref(v___x_1155_);
v___x_1165_ = lean_string_append(v___x_1164_, v___x_1156_);
lean_inc(v___y_1153_);
v___x_1166_ = l_Nat_reprFast(v___y_1153_);
v___x_1167_ = lean_string_append(v___x_1165_, v___x_1166_);
lean_dec_ref(v___x_1166_);
v___x_1168_ = l_Std_Internal_Sat_AIG_toGraphviz_invEdgeStyle(v___y_1154_);
v___x_1169_ = lean_string_append(v___x_1167_, v___x_1168_);
lean_dec_ref(v___x_1168_);
v___x_1170_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___closed__3));
v___x_1171_ = lean_string_append(v___x_1169_, v___x_1170_);
v___x_1172_ = lean_string_append(v_acc_1135_, v___x_1171_);
lean_dec_ref(v___x_1171_);
v___x_1173_ = l_Std_Internal_Sat_AIG_toGraphviz_go___redArg(v___x_1172_, v_decls_1136_, v___x_1150_, v___x_1145_);
v_fst_1174_ = lean_ctor_get(v___x_1173_, 0);
lean_inc(v_fst_1174_);
v_snd_1175_ = lean_ctor_get(v___x_1173_, 1);
lean_inc(v_snd_1175_);
lean_dec_ref(v___x_1173_);
v_acc_1135_ = v_fst_1174_;
v_idx_1137_ = v___y_1153_;
v_a_1138_ = v_snd_1175_;
goto _start;
}
v___jp_1177_:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; uint8_t v___x_1182_; 
v___x_1179_ = lean_nat_shiftr(v_r_1148_, v___x_1149_);
v___x_1180_ = lean_nat_land(v___x_1149_, v_r_1148_);
v___x_1181_ = lean_unsigned_to_nat(0u);
v___x_1182_ = lean_nat_dec_eq(v___x_1180_, v___x_1181_);
lean_dec(v___x_1180_);
if (v___x_1182_ == 0)
{
uint8_t v___x_1183_; 
v___x_1183_ = 1;
v___y_1152_ = v___y_1178_;
v___y_1153_ = v___x_1179_;
v___y_1154_ = v___x_1183_;
goto v___jp_1151_;
}
else
{
v___y_1152_ = v___y_1178_;
v___y_1153_ = v___x_1179_;
v___y_1154_ = v___x_1143_;
goto v___jp_1151_;
}
}
}
else
{
lean_object* v___x_1188_; 
lean_dec(v_idx_1137_);
v___x_1188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1188_, 0, v_acc_1135_);
lean_ctor_set(v___x_1188_, 1, v___x_1145_);
return v___x_1188_;
}
}
else
{
lean_object* v___x_1189_; 
lean_dec_ref(v___f_1141_);
lean_dec(v_idx_1137_);
v___x_1189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1189_, 0, v_acc_1135_);
lean_ctor_set(v___x_1189_, 1, v_a_1138_);
return v___x_1189_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___redArg___boxed(lean_object* v_acc_1190_, lean_object* v_decls_1191_, lean_object* v_idx_1192_, lean_object* v_a_1193_){
_start:
{
lean_object* v_res_1194_; 
v_res_1194_ = l_Std_Internal_Sat_AIG_toGraphviz_go___redArg(v_acc_1190_, v_decls_1191_, v_idx_1192_, v_a_1193_);
lean_dec_ref(v_decls_1191_);
return v_res_1194_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go(lean_object* v_00_u03b1_1195_, lean_object* v_inst_1196_, lean_object* v_inst_1197_, lean_object* v_inst_1198_, lean_object* v_acc_1199_, lean_object* v_decls_1200_, lean_object* v_hinv_1201_, lean_object* v_idx_1202_, lean_object* v_hidx_1203_, lean_object* v_a_1204_){
_start:
{
lean_object* v___x_1205_; 
v___x_1205_ = l_Std_Internal_Sat_AIG_toGraphviz_go___redArg(v_acc_1199_, v_decls_1200_, v_idx_1202_, v_a_1204_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_go___boxed(lean_object* v_00_u03b1_1206_, lean_object* v_inst_1207_, lean_object* v_inst_1208_, lean_object* v_inst_1209_, lean_object* v_acc_1210_, lean_object* v_decls_1211_, lean_object* v_hinv_1212_, lean_object* v_idx_1213_, lean_object* v_hidx_1214_, lean_object* v_a_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_Std_Internal_Sat_AIG_toGraphviz_go(v_00_u03b1_1206_, v_inst_1207_, v_inst_1208_, v_inst_1209_, v_acc_1210_, v_decls_1211_, v_hinv_1212_, v_idx_1213_, v_hidx_1214_, v_a_1215_);
lean_dec_ref(v_decls_1211_);
lean_dec_ref(v_inst_1209_);
lean_dec_ref(v_inst_1208_);
lean_dec_ref(v_inst_1207_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_toGraphviz_go_match__1_splitter___redArg(lean_object* v_x_1217_, lean_object* v_h__1_1218_, lean_object* v_h__2_1219_, lean_object* v_h__3_1220_){
_start:
{
switch(lean_obj_tag(v_x_1217_))
{
case 0:
{
lean_object* v___x_1221_; 
lean_dec(v_h__3_1220_);
lean_dec(v_h__2_1219_);
v___x_1221_ = lean_apply_1(v_h__1_1218_, lean_box(0));
return v___x_1221_;
}
case 1:
{
lean_object* v_idx_1222_; lean_object* v___x_1223_; 
lean_dec(v_h__3_1220_);
lean_dec(v_h__1_1218_);
v_idx_1222_ = lean_ctor_get(v_x_1217_, 0);
lean_inc(v_idx_1222_);
lean_dec_ref_known(v_x_1217_, 1);
v___x_1223_ = lean_apply_2(v_h__2_1219_, v_idx_1222_, lean_box(0));
return v___x_1223_;
}
default: 
{
lean_object* v_l_1224_; lean_object* v_r_1225_; lean_object* v___x_1226_; 
lean_dec(v_h__2_1219_);
lean_dec(v_h__1_1218_);
v_l_1224_ = lean_ctor_get(v_x_1217_, 0);
lean_inc(v_l_1224_);
v_r_1225_ = lean_ctor_get(v_x_1217_, 1);
lean_inc(v_r_1225_);
lean_dec_ref_known(v_x_1217_, 2);
v___x_1226_ = lean_apply_3(v_h__3_1220_, v_l_1224_, v_r_1225_, lean_box(0));
return v___x_1226_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_AIG_Basic_0__Std_Internal_Sat_AIG_toGraphviz_go_match__1_splitter(lean_object* v_00_u03b1_1227_, lean_object* v_motive_1228_, lean_object* v_x_1229_, lean_object* v_h__1_1230_, lean_object* v_h__2_1231_, lean_object* v_h__3_1232_){
_start:
{
switch(lean_obj_tag(v_x_1229_))
{
case 0:
{
lean_object* v___x_1233_; 
lean_dec(v_h__3_1232_);
lean_dec(v_h__2_1231_);
v___x_1233_ = lean_apply_1(v_h__1_1230_, lean_box(0));
return v___x_1233_;
}
case 1:
{
lean_object* v_idx_1234_; lean_object* v___x_1235_; 
lean_dec(v_h__3_1232_);
lean_dec(v_h__1_1230_);
v_idx_1234_ = lean_ctor_get(v_x_1229_, 0);
lean_inc(v_idx_1234_);
lean_dec_ref_known(v_x_1229_, 1);
v___x_1235_ = lean_apply_2(v_h__2_1231_, v_idx_1234_, lean_box(0));
return v___x_1235_;
}
default: 
{
lean_object* v_l_1236_; lean_object* v_r_1237_; lean_object* v___x_1238_; 
lean_dec(v_h__2_1231_);
lean_dec(v_h__1_1230_);
v_l_1236_ = lean_ctor_get(v_x_1229_, 0);
lean_inc(v_l_1236_);
v_r_1237_ = lean_ctor_get(v_x_1229_, 1);
lean_inc(v_r_1237_);
lean_dec_ref_known(v_x_1229_, 2);
v___x_1238_ = lean_apply_3(v_h__3_1232_, v_l_1236_, v_r_1237_, lean_box(0));
return v___x_1238_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg(lean_object* v_inst_1244_, lean_object* v_decls_1245_, lean_object* v_idx_1246_){
_start:
{
lean_object* v___x_1247_; 
v___x_1247_ = lean_array_fget_borrowed(v_decls_1245_, v_idx_1246_);
switch(lean_obj_tag(v___x_1247_))
{
case 0:
{
lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; 
lean_dec_ref(v_inst_1244_);
v___x_1248_ = l_Nat_reprFast(v_idx_1246_);
v___x_1249_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__0));
v___x_1250_ = lean_string_append(v___x_1248_, v___x_1249_);
v___x_1251_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__1));
v___x_1252_ = lean_string_append(v___x_1250_, v___x_1251_);
v___x_1253_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__2));
v___x_1254_ = lean_string_append(v___x_1252_, v___x_1253_);
return v___x_1254_;
}
case 1:
{
lean_object* v_idx_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
v_idx_1255_ = lean_ctor_get(v___x_1247_, 0);
v___x_1256_ = l_Nat_reprFast(v_idx_1246_);
v___x_1257_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__0));
v___x_1258_ = lean_string_append(v___x_1256_, v___x_1257_);
lean_inc(v_idx_1255_);
v___x_1259_ = lean_apply_1(v_inst_1244_, v_idx_1255_);
v___x_1260_ = lean_string_append(v___x_1258_, v___x_1259_);
lean_dec_ref(v___x_1259_);
v___x_1261_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__3));
v___x_1262_ = lean_string_append(v___x_1260_, v___x_1261_);
return v___x_1262_;
}
default: 
{
lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
lean_dec_ref(v_inst_1244_);
v___x_1263_ = l_Nat_reprFast(v_idx_1246_);
v___x_1264_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__0));
lean_inc_ref(v___x_1263_);
v___x_1265_ = lean_string_append(v___x_1263_, v___x_1264_);
v___x_1266_ = lean_string_append(v___x_1265_, v___x_1263_);
lean_dec_ref(v___x_1263_);
v___x_1267_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___closed__4));
v___x_1268_ = lean_string_append(v___x_1266_, v___x_1267_);
return v___x_1268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg___boxed(lean_object* v_inst_1269_, lean_object* v_decls_1270_, lean_object* v_idx_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg(v_inst_1269_, v_decls_1270_, v_idx_1271_);
lean_dec_ref(v_decls_1270_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString(lean_object* v_00_u03b1_1273_, lean_object* v_inst_1274_, lean_object* v_inst_1275_, lean_object* v_inst_1276_, lean_object* v_decls_1277_, lean_object* v_idx_1278_){
_start:
{
lean_object* v___x_1279_; 
v___x_1279_ = l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg(v_inst_1275_, v_decls_1277_, v_idx_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___boxed(lean_object* v_00_u03b1_1280_, lean_object* v_inst_1281_, lean_object* v_inst_1282_, lean_object* v_inst_1283_, lean_object* v_decls_1284_, lean_object* v_idx_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString(v_00_u03b1_1280_, v_inst_1281_, v_inst_1282_, v_inst_1283_, v_decls_1284_, v_idx_1285_);
lean_dec_ref(v_decls_1284_);
lean_dec_ref(v_inst_1283_);
lean_dec_ref(v_inst_1281_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__0(lean_object* v_inst_1287_, lean_object* v_decls_1288_, lean_object* v_x1_1289_, lean_object* v_x2_1290_, lean_object* v_x3_1291_){
_start:
{
lean_object* v___x_1292_; lean_object* v___x_1293_; 
v___x_1292_ = l_Std_Internal_Sat_AIG_toGraphviz_toGraphvizString___redArg(v_inst_1287_, v_decls_1288_, v_x2_1290_);
v___x_1293_ = lean_string_append(v_x1_1289_, v___x_1292_);
lean_dec_ref(v___x_1292_);
return v___x_1293_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__0___boxed(lean_object* v_inst_1294_, lean_object* v_decls_1295_, lean_object* v_x1_1296_, lean_object* v_x2_1297_, lean_object* v_x3_1298_){
_start:
{
lean_object* v_res_1299_; 
v_res_1299_ = l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__0(v_inst_1294_, v_decls_1295_, v_x1_1296_, v_x2_1297_, v_x3_1298_);
lean_dec_ref(v_decls_1295_);
return v_res_1299_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__1(lean_object* v___x_1300_, lean_object* v___f_1301_, lean_object* v___f_1302_, lean_object* v___f_1303_, lean_object* v___f_1304_, lean_object* v___f_1305_, lean_object* v___f_1306_, lean_object* v_acc_1307_, lean_object* v_l_1308_){
_start:
{
lean_object* v___x_1309_; 
v___x_1309_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1300_, v___f_1301_, v___f_1302_, v___f_1303_, v___f_1304_, v___f_1305_, v___f_1306_, v_acc_1307_, v_l_1308_);
return v___x_1309_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__1(void){
_start:
{
lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1311_ = lean_box(0);
v___x_1312_ = lean_unsigned_to_nat(16u);
v___x_1313_ = lean_mk_array(v___x_1312_, v___x_1311_);
return v___x_1313_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__2(void){
_start:
{
lean_object* v___x_1314_; lean_object* v___x_1315_; lean_object* v___x_1316_; 
v___x_1314_ = lean_obj_once(&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__1, &l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__1_once, _init_l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__1);
v___x_1315_ = lean_unsigned_to_nat(0u);
v___x_1316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1316_, 0, v___x_1315_);
lean_ctor_set(v___x_1316_, 1, v___x_1314_);
return v___x_1316_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___redArg(lean_object* v_inst_1338_, lean_object* v_entry_1339_){
_start:
{
lean_object* v_aig_1340_; lean_object* v_ref_1341_; lean_object* v_decls_1342_; lean_object* v_gate_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v_fst_1348_; lean_object* v_snd_1349_; lean_object* v___f_1350_; lean_object* v___f_1351_; lean_object* v___f_1352_; lean_object* v___f_1353_; lean_object* v___f_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v_buckets_1357_; lean_object* v___y_1359_; lean_object* v___x_1365_; uint8_t v___x_1366_; 
v_aig_1340_ = lean_ctor_get(v_entry_1339_, 0);
lean_inc_ref(v_aig_1340_);
v_ref_1341_ = lean_ctor_get(v_entry_1339_, 1);
lean_inc_ref(v_ref_1341_);
lean_dec_ref(v_entry_1339_);
v_decls_1342_ = lean_ctor_get(v_aig_1340_, 0);
lean_inc_ref(v_decls_1342_);
lean_dec_ref(v_aig_1340_);
v_gate_1343_ = lean_ctor_get(v_ref_1341_, 0);
lean_inc(v_gate_1343_);
lean_dec_ref(v_ref_1341_);
v___x_1344_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__0));
v___x_1345_ = lean_unsigned_to_nat(0u);
v___x_1346_ = lean_obj_once(&l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__2, &l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__2_once, _init_l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__2);
v___x_1347_ = l_Std_Internal_Sat_AIG_toGraphviz_go___redArg(v___x_1344_, v_decls_1342_, v_gate_1343_, v___x_1346_);
v_fst_1348_ = lean_ctor_get(v___x_1347_, 0);
lean_inc(v_fst_1348_);
v_snd_1349_ = lean_ctor_get(v___x_1347_, 1);
lean_inc(v_snd_1349_);
lean_dec_ref(v___x_1347_);
v___f_1350_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__5));
v___f_1351_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__6));
v___f_1352_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__7));
v___f_1353_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__8));
v___f_1354_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__9));
v___x_1355_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__10));
v___x_1356_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__12));
v_buckets_1357_ = lean_ctor_get(v_snd_1349_, 1);
lean_inc_ref(v_buckets_1357_);
lean_dec(v_snd_1349_);
v___x_1365_ = lean_array_get_size(v_buckets_1357_);
v___x_1366_ = lean_nat_dec_lt(v___x_1345_, v___x_1365_);
if (v___x_1366_ == 0)
{
lean_dec_ref(v_buckets_1357_);
lean_dec_ref(v_decls_1342_);
lean_dec_ref(v_inst_1338_);
v___y_1359_ = v___x_1344_;
goto v___jp_1358_;
}
else
{
lean_object* v___f_1367_; lean_object* v___f_1368_; size_t v___x_1369_; size_t v___x_1370_; lean_object* v___x_1371_; 
v___f_1367_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1367_, 0, v_inst_1338_);
lean_closure_set(v___f_1367_, 1, v_decls_1342_);
v___f_1368_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1368_, 0, v___x_1355_);
lean_closure_set(v___f_1368_, 1, v___f_1350_);
lean_closure_set(v___f_1368_, 2, v___f_1351_);
lean_closure_set(v___f_1368_, 3, v___f_1352_);
lean_closure_set(v___f_1368_, 4, v___f_1353_);
lean_closure_set(v___f_1368_, 5, v___f_1354_);
lean_closure_set(v___f_1368_, 6, v___f_1367_);
v___x_1369_ = ((size_t)0ULL);
v___x_1370_ = lean_usize_of_nat(v___x_1365_);
v___x_1371_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1356_, v___f_1368_, v_buckets_1357_, v___x_1369_, v___x_1370_, v___x_1344_);
v___y_1359_ = v___x_1371_;
goto v___jp_1358_;
}
v___jp_1358_:
{
lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; 
v___x_1360_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__13));
v___x_1361_ = lean_string_append(v___x_1360_, v___y_1359_);
lean_dec_ref(v___y_1359_);
v___x_1362_ = lean_string_append(v___x_1361_, v_fst_1348_);
lean_dec(v_fst_1348_);
v___x_1363_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__14));
v___x_1364_ = lean_string_append(v___x_1362_, v___x_1363_);
return v___x_1364_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz(lean_object* v_00_u03b1_1372_, lean_object* v_inst_1373_, lean_object* v_inst_1374_, lean_object* v_inst_1375_, lean_object* v_entry_1376_){
_start:
{
lean_object* v___x_1377_; 
v___x_1377_ = l_Std_Internal_Sat_AIG_toGraphviz___redArg(v_inst_1374_, v_entry_1376_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_toGraphviz___boxed(lean_object* v_00_u03b1_1378_, lean_object* v_inst_1379_, lean_object* v_inst_1380_, lean_object* v_inst_1381_, lean_object* v_entry_1382_){
_start:
{
lean_object* v_res_1383_; 
v_res_1383_ = l_Std_Internal_Sat_AIG_toGraphviz(v_00_u03b1_1378_, v_inst_1379_, v_inst_1380_, v_inst_1381_, v_entry_1382_);
lean_dec_ref(v_inst_1381_);
lean_dec_ref(v_inst_1379_);
return v_res_1383_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote_go___redArg(lean_object* v_x_1384_, lean_object* v_decls_1385_, lean_object* v_assign_1386_){
_start:
{
lean_object* v___x_1387_; 
v___x_1387_ = lean_array_fget_borrowed(v_decls_1385_, v_x_1384_);
switch(lean_obj_tag(v___x_1387_))
{
case 0:
{
uint8_t v___x_1388_; 
lean_dec_ref(v_assign_1386_);
v___x_1388_ = 0;
return v___x_1388_;
}
case 1:
{
lean_object* v_idx_1389_; lean_object* v___x_1390_; uint8_t v___x_1391_; 
v_idx_1389_ = lean_ctor_get(v___x_1387_, 0);
lean_inc(v_idx_1389_);
v___x_1390_ = lean_apply_1(v_assign_1386_, v_idx_1389_);
v___x_1391_ = lean_unbox(v___x_1390_);
return v___x_1391_;
}
default: 
{
lean_object* v_l_1392_; lean_object* v_r_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; uint8_t v_lval_1396_; lean_object* v___x_1397_; uint8_t v_rval_1398_; uint8_t v___y_1400_; lean_object* v___x_1405_; lean_object* v___x_1406_; uint8_t v___x_1407_; 
v_l_1392_ = lean_ctor_get(v___x_1387_, 0);
v_r_1393_ = lean_ctor_get(v___x_1387_, 1);
v___x_1394_ = lean_unsigned_to_nat(1u);
v___x_1395_ = lean_nat_shiftr(v_l_1392_, v___x_1394_);
lean_inc_ref(v_assign_1386_);
v_lval_1396_ = l_Std_Internal_Sat_AIG_denote_go___redArg(v___x_1395_, v_decls_1385_, v_assign_1386_);
lean_dec(v___x_1395_);
v___x_1397_ = lean_nat_shiftr(v_r_1393_, v___x_1394_);
v_rval_1398_ = l_Std_Internal_Sat_AIG_denote_go___redArg(v___x_1397_, v_decls_1385_, v_assign_1386_);
lean_dec(v___x_1397_);
v___x_1405_ = lean_nat_land(v___x_1394_, v_l_1392_);
v___x_1406_ = lean_unsigned_to_nat(0u);
v___x_1407_ = lean_nat_dec_eq(v___x_1405_, v___x_1406_);
lean_dec(v___x_1405_);
if (v___x_1407_ == 0)
{
if (v_lval_1396_ == 0)
{
v___y_1400_ = v_lval_1396_;
goto v___jp_1399_;
}
else
{
return v___x_1407_;
}
}
else
{
if (v_lval_1396_ == 0)
{
return v_lval_1396_;
}
else
{
uint8_t v___x_1408_; 
v___x_1408_ = 0;
v___y_1400_ = v___x_1408_;
goto v___jp_1399_;
}
}
v___jp_1399_:
{
lean_object* v___x_1401_; lean_object* v___x_1402_; uint8_t v___x_1403_; 
v___x_1401_ = lean_nat_land(v___x_1394_, v_r_1393_);
v___x_1402_ = lean_unsigned_to_nat(0u);
v___x_1403_ = lean_nat_dec_eq(v___x_1401_, v___x_1402_);
lean_dec(v___x_1401_);
if (v___x_1403_ == 0)
{
if (v_rval_1398_ == 0)
{
uint8_t v___x_1404_; 
v___x_1404_ = 1;
return v___x_1404_;
}
else
{
return v___y_1400_;
}
}
else
{
if (v_rval_1398_ == 0)
{
return v___y_1400_;
}
else
{
return v_rval_1398_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote_go___redArg___boxed(lean_object* v_x_1409_, lean_object* v_decls_1410_, lean_object* v_assign_1411_){
_start:
{
uint8_t v_res_1412_; lean_object* v_r_1413_; 
v_res_1412_ = l_Std_Internal_Sat_AIG_denote_go___redArg(v_x_1409_, v_decls_1410_, v_assign_1411_);
lean_dec_ref(v_decls_1410_);
lean_dec(v_x_1409_);
v_r_1413_ = lean_box(v_res_1412_);
return v_r_1413_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote_go(lean_object* v_00_u03b1_1414_, lean_object* v_x_1415_, lean_object* v_decls_1416_, lean_object* v_assign_1417_, lean_object* v_h1_1418_, lean_object* v_h2_1419_){
_start:
{
uint8_t v___x_1420_; 
v___x_1420_ = l_Std_Internal_Sat_AIG_denote_go___redArg(v_x_1415_, v_decls_1416_, v_assign_1417_);
return v___x_1420_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote_go___boxed(lean_object* v_00_u03b1_1421_, lean_object* v_x_1422_, lean_object* v_decls_1423_, lean_object* v_assign_1424_, lean_object* v_h1_1425_, lean_object* v_h2_1426_){
_start:
{
uint8_t v_res_1427_; lean_object* v_r_1428_; 
v_res_1427_ = l_Std_Internal_Sat_AIG_denote_go(v_00_u03b1_1421_, v_x_1422_, v_decls_1423_, v_assign_1424_, v_h1_1425_, v_h2_1426_);
lean_dec_ref(v_decls_1423_);
lean_dec(v_x_1422_);
v_r_1428_ = lean_box(v_res_1427_);
return v_r_1428_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote___redArg(lean_object* v_assign_1429_, lean_object* v_entry_1430_){
_start:
{
lean_object* v_ref_1431_; lean_object* v_aig_1432_; lean_object* v_gate_1433_; uint8_t v_invert_1434_; lean_object* v_decls_1435_; uint8_t v___x_1436_; 
v_ref_1431_ = lean_ctor_get(v_entry_1430_, 1);
v_aig_1432_ = lean_ctor_get(v_entry_1430_, 0);
v_gate_1433_ = lean_ctor_get(v_ref_1431_, 0);
v_invert_1434_ = lean_ctor_get_uint8(v_ref_1431_, sizeof(void*)*1);
v_decls_1435_ = lean_ctor_get(v_aig_1432_, 0);
v___x_1436_ = l_Std_Internal_Sat_AIG_denote_go___redArg(v_gate_1433_, v_decls_1435_, v_assign_1429_);
if (v_invert_1434_ == 0)
{
return v___x_1436_;
}
else
{
if (v___x_1436_ == 0)
{
return v_invert_1434_;
}
else
{
uint8_t v___x_1437_; 
v___x_1437_ = 0;
return v___x_1437_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote___redArg___boxed(lean_object* v_assign_1438_, lean_object* v_entry_1439_){
_start:
{
uint8_t v_res_1440_; lean_object* v_r_1441_; 
v_res_1440_ = l_Std_Internal_Sat_AIG_denote___redArg(v_assign_1438_, v_entry_1439_);
lean_dec_ref(v_entry_1439_);
v_r_1441_ = lean_box(v_res_1440_);
return v_r_1441_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_denote(lean_object* v_00_u03b1_1442_, lean_object* v_inst_1443_, lean_object* v_inst_1444_, lean_object* v_assign_1445_, lean_object* v_entry_1446_){
_start:
{
uint8_t v___x_1447_; 
v___x_1447_ = l_Std_Internal_Sat_AIG_denote___redArg(v_assign_1445_, v_entry_1446_);
return v___x_1447_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_denote___boxed(lean_object* v_00_u03b1_1448_, lean_object* v_inst_1449_, lean_object* v_inst_1450_, lean_object* v_assign_1451_, lean_object* v_entry_1452_){
_start:
{
uint8_t v_res_1453_; lean_object* v_r_1454_; 
v_res_1453_ = l_Std_Internal_Sat_AIG_denote(v_00_u03b1_1448_, v_inst_1449_, v_inst_1450_, v_assign_1451_, v_entry_1452_);
lean_dec_ref(v_entry_1452_);
lean_dec_ref(v_inst_1450_);
lean_dec_ref(v_inst_1449_);
v_r_1454_ = lean_box(v_res_1453_);
return v_r_1454_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4(void){
_start:
{
lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1537_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__3));
v___x_1538_ = l_String_toRawSubstring_x27(v___x_1537_);
return v___x_1538_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1(lean_object* v_x_1558_, lean_object* v_a_1559_, lean_object* v_a_1560_){
_start:
{
lean_object* v___x_1561_; uint8_t v___x_1562_; 
v___x_1561_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
lean_inc(v_x_1558_);
v___x_1562_ = l_Lean_Syntax_isOfKind(v_x_1558_, v___x_1561_);
if (v___x_1562_ == 0)
{
lean_object* v___x_1563_; lean_object* v___x_1564_; 
lean_dec(v_x_1558_);
v___x_1563_ = lean_box(1);
v___x_1564_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1564_, 0, v___x_1563_);
lean_ctor_set(v___x_1564_, 1, v_a_1560_);
return v___x_1564_;
}
else
{
lean_object* v_quotContext_1565_; lean_object* v_currMacroScope_1566_; lean_object* v_ref_1567_; lean_object* v___x_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; uint8_t v___x_1572_; lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; 
v_quotContext_1565_ = lean_ctor_get(v_a_1559_, 1);
v_currMacroScope_1566_ = lean_ctor_get(v_a_1559_, 2);
v_ref_1567_ = lean_ctor_get(v_a_1559_, 5);
v___x_1568_ = lean_unsigned_to_nat(1u);
v___x_1569_ = l_Lean_Syntax_getArg(v_x_1558_, v___x_1568_);
v___x_1570_ = lean_unsigned_to_nat(3u);
v___x_1571_ = l_Lean_Syntax_getArg(v_x_1558_, v___x_1570_);
lean_dec(v_x_1558_);
v___x_1572_ = 0;
v___x_1573_ = l_Lean_SourceInfo_fromRef(v_ref_1567_, v___x_1572_);
v___x_1574_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2));
v___x_1575_ = lean_obj_once(&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4, &l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4_once, _init_l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4);
v___x_1576_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__5));
lean_inc(v_currMacroScope_1566_);
lean_inc(v_quotContext_1565_);
v___x_1577_ = l_Lean_addMacroScope(v_quotContext_1565_, v___x_1576_, v_currMacroScope_1566_);
v___x_1578_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__10));
lean_inc_n(v___x_1573_, 2);
v___x_1579_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1579_, 0, v___x_1573_);
lean_ctor_set(v___x_1579_, 1, v___x_1575_);
lean_ctor_set(v___x_1579_, 2, v___x_1577_);
lean_ctor_set(v___x_1579_, 3, v___x_1578_);
v___x_1580_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9));
v___x_1581_ = l_Lean_Syntax_node2(v___x_1573_, v___x_1580_, v___x_1571_, v___x_1569_);
v___x_1582_ = l_Lean_Syntax_node2(v___x_1573_, v___x_1574_, v___x_1579_, v___x_1581_);
v___x_1583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1583_, 0, v___x_1582_);
lean_ctor_set(v___x_1583_, 1, v_a_1560_);
return v___x_1583_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___boxed(lean_object* v_x_1584_, lean_object* v_a_1585_, lean_object* v_a_1586_){
_start:
{
lean_object* v_res_1587_; 
v_res_1587_ = l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1(v_x_1584_, v_a_1585_, v_a_1586_);
lean_dec_ref(v_a_1585_);
return v_res_1587_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__7(void){
_start:
{
lean_object* v___x_1604_; lean_object* v___x_1605_; 
v___x_1604_ = ((lean_object*)(l_Std_Internal_Sat_AIG_toGraphviz___redArg___closed__0));
v___x_1605_ = l_String_toRawSubstring_x27(v___x_1604_);
return v___x_1605_;
}
}
static lean_object* _init_l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__12(void){
_start:
{
lean_object* v___x_1617_; lean_object* v___x_1618_; 
v___x_1617_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__11));
v___x_1618_ = l_String_toRawSubstring_x27(v___x_1617_);
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1(lean_object* v_x_1643_, lean_object* v_a_1644_, lean_object* v_a_1645_){
_start:
{
lean_object* v___x_1646_; uint8_t v___x_1647_; 
v___x_1646_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1));
lean_inc(v_x_1643_);
v___x_1647_ = l_Lean_Syntax_isOfKind(v_x_1643_, v___x_1646_);
if (v___x_1647_ == 0)
{
lean_object* v___x_1648_; lean_object* v___x_1649_; 
lean_dec(v_x_1643_);
v___x_1648_ = lean_box(1);
v___x_1649_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1648_);
lean_ctor_set(v___x_1649_, 1, v_a_1645_);
return v___x_1649_;
}
else
{
lean_object* v_quotContext_1650_; lean_object* v_currMacroScope_1651_; lean_object* v_ref_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; uint8_t v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; 
v_quotContext_1650_ = lean_ctor_get(v_a_1644_, 1);
v_currMacroScope_1651_ = lean_ctor_get(v_a_1644_, 2);
v_ref_1652_ = lean_ctor_get(v_a_1644_, 5);
v___x_1653_ = lean_unsigned_to_nat(1u);
v___x_1654_ = l_Lean_Syntax_getArg(v_x_1643_, v___x_1653_);
v___x_1655_ = lean_unsigned_to_nat(3u);
v___x_1656_ = l_Lean_Syntax_getArg(v_x_1643_, v___x_1655_);
v___x_1657_ = lean_unsigned_to_nat(5u);
v___x_1658_ = l_Lean_Syntax_getArg(v_x_1643_, v___x_1657_);
lean_dec(v_x_1643_);
v___x_1659_ = 0;
v___x_1660_ = l_Lean_SourceInfo_fromRef(v_ref_1652_, v___x_1659_);
v___x_1661_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2));
v___x_1662_ = lean_obj_once(&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4, &l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4_once, _init_l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__4);
v___x_1663_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__5));
lean_inc_n(v_currMacroScope_1651_, 3);
lean_inc_n(v_quotContext_1650_, 3);
v___x_1664_ = l_Lean_addMacroScope(v_quotContext_1650_, v___x_1663_, v_currMacroScope_1651_);
v___x_1665_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__10));
lean_inc_n(v___x_1660_, 11);
v___x_1666_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1660_);
lean_ctor_set(v___x_1666_, 1, v___x_1662_);
lean_ctor_set(v___x_1666_, 2, v___x_1664_);
lean_ctor_set(v___x_1666_, 3, v___x_1665_);
v___x_1667_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9));
v___x_1668_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__1));
v___x_1669_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__3));
v___x_1670_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__4));
v___x_1671_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1671_, 0, v___x_1660_);
lean_ctor_set(v___x_1671_, 1, v___x_1670_);
v___x_1672_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__6));
v___x_1673_ = lean_obj_once(&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__7, &l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__7_once, _init_l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__7);
v___x_1674_ = lean_box(0);
v___x_1675_ = l_Lean_addMacroScope(v_quotContext_1650_, v___x_1674_, v_currMacroScope_1651_);
v___x_1676_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__10));
v___x_1677_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1660_);
lean_ctor_set(v___x_1677_, 1, v___x_1673_);
lean_ctor_set(v___x_1677_, 2, v___x_1675_);
lean_ctor_set(v___x_1677_, 3, v___x_1676_);
v___x_1678_ = l_Lean_Syntax_node1(v___x_1660_, v___x_1672_, v___x_1677_);
v___x_1679_ = l_Lean_Syntax_node2(v___x_1660_, v___x_1669_, v___x_1671_, v___x_1678_);
v___x_1680_ = lean_obj_once(&l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__12, &l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__12_once, _init_l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__12);
v___x_1681_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__15));
v___x_1682_ = l_Lean_addMacroScope(v_quotContext_1650_, v___x_1681_, v_currMacroScope_1651_);
v___x_1683_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__20));
v___x_1684_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1660_);
lean_ctor_set(v___x_1684_, 1, v___x_1680_);
lean_ctor_set(v___x_1684_, 2, v___x_1682_);
lean_ctor_set(v___x_1684_, 3, v___x_1683_);
v___x_1685_ = l_Lean_Syntax_node2(v___x_1660_, v___x_1667_, v___x_1654_, v___x_1656_);
v___x_1686_ = l_Lean_Syntax_node2(v___x_1660_, v___x_1661_, v___x_1684_, v___x_1685_);
v___x_1687_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___closed__21));
v___x_1688_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1688_, 0, v___x_1660_);
lean_ctor_set(v___x_1688_, 1, v___x_1687_);
v___x_1689_ = l_Lean_Syntax_node3(v___x_1660_, v___x_1668_, v___x_1679_, v___x_1686_, v___x_1688_);
v___x_1690_ = l_Lean_Syntax_node2(v___x_1660_, v___x_1667_, v___x_1658_, v___x_1689_);
v___x_1691_ = l_Lean_Syntax_node2(v___x_1660_, v___x_1661_, v___x_1666_, v___x_1690_);
v___x_1692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1692_, 0, v___x_1691_);
lean_ctor_set(v___x_1692_, 1, v_a_1645_);
return v___x_1692_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1___boxed(lean_object* v_x_1693_, lean_object* v_a_1694_, lean_object* v_a_1695_){
_start:
{
lean_object* v_res_1696_; 
v_res_1696_ = l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___x2c___u27e7__1(v_x_1693_, v_a_1694_, v_a_1695_);
lean_dec_ref(v_a_1694_);
return v_res_1696_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_unexpandDenote(lean_object* v_x_1751_, lean_object* v_a_1752_, lean_object* v_a_1753_){
_start:
{
lean_object* v___x_1754_; uint8_t v___x_1755_; 
v___x_1754_ = ((lean_object*)(l_Std_Internal_Sat_AIG___aux__Std__Internal__Sat__AIG__Basic______macroRules__Std__Internal__Sat__AIG__term_u27e6___x2c___u27e7__1___closed__2));
lean_inc(v_x_1751_);
v___x_1755_ = l_Lean_Syntax_isOfKind(v_x_1751_, v___x_1754_);
if (v___x_1755_ == 0)
{
lean_object* v___x_1756_; lean_object* v___x_1757_; 
lean_dec(v_x_1751_);
v___x_1756_ = lean_box(0);
v___x_1757_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1757_, 0, v___x_1756_);
lean_ctor_set(v___x_1757_, 1, v_a_1753_);
return v___x_1757_;
}
else
{
lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1760_; uint8_t v___x_1761_; 
v___x_1758_ = lean_unsigned_to_nat(1u);
v___x_1759_ = l_Lean_Syntax_getArg(v_x_1751_, v___x_1758_);
lean_dec(v_x_1751_);
v___x_1760_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_1759_);
v___x_1761_ = l_Lean_Syntax_matchesNull(v___x_1759_, v___x_1760_);
if (v___x_1761_ == 0)
{
lean_object* v___x_1762_; lean_object* v___x_1763_; 
lean_dec(v___x_1759_);
v___x_1762_ = lean_box(0);
v___x_1763_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1763_, 0, v___x_1762_);
lean_ctor_set(v___x_1763_, 1, v_a_1753_);
return v___x_1763_;
}
else
{
lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; uint8_t v___x_1767_; 
v___x_1764_ = lean_unsigned_to_nat(0u);
v___x_1765_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1764_);
v___x_1766_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__1));
lean_inc(v___x_1765_);
v___x_1767_ = l_Lean_Syntax_isOfKind(v___x_1765_, v___x_1766_);
if (v___x_1767_ == 0)
{
lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___x_1768_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1769_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1767_);
v___x_1770_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1771_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1769_, 3);
v___x_1772_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1772_, 0, v___x_1769_);
lean_ctor_set(v___x_1772_, 1, v___x_1771_);
v___x_1773_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1774_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1774_, 0, v___x_1769_);
lean_ctor_set(v___x_1774_, 1, v___x_1773_);
v___x_1775_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1776_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1776_, 0, v___x_1769_);
lean_ctor_set(v___x_1776_, 1, v___x_1775_);
v___x_1777_ = l_Lean_Syntax_node5(v___x_1769_, v___x_1770_, v___x_1772_, v___x_1765_, v___x_1774_, v___x_1768_, v___x_1776_);
v___x_1778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1778_, 0, v___x_1777_);
lean_ctor_set(v___x_1778_, 1, v_a_1753_);
return v___x_1778_;
}
else
{
lean_object* v___x_1779_; uint8_t v___x_1780_; 
v___x_1779_ = l_Lean_Syntax_getArg(v___x_1765_, v___x_1758_);
v___x_1780_ = l_Lean_Syntax_matchesNull(v___x_1779_, v___x_1764_);
if (v___x_1780_ == 0)
{
lean_object* v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; lean_object* v___x_1784_; lean_object* v___x_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1791_; 
v___x_1781_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1782_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1780_);
v___x_1783_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1784_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1782_, 3);
v___x_1785_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1785_, 0, v___x_1782_);
lean_ctor_set(v___x_1785_, 1, v___x_1784_);
v___x_1786_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1787_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1787_, 0, v___x_1782_);
lean_ctor_set(v___x_1787_, 1, v___x_1786_);
v___x_1788_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1789_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1789_, 0, v___x_1782_);
lean_ctor_set(v___x_1789_, 1, v___x_1788_);
v___x_1790_ = l_Lean_Syntax_node5(v___x_1782_, v___x_1783_, v___x_1785_, v___x_1765_, v___x_1787_, v___x_1781_, v___x_1789_);
v___x_1791_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1791_, 0, v___x_1790_);
lean_ctor_set(v___x_1791_, 1, v_a_1753_);
return v___x_1791_;
}
else
{
lean_object* v___x_1792_; lean_object* v___x_1793_; uint8_t v___x_1794_; 
v___x_1792_ = l_Lean_Syntax_getArg(v___x_1765_, v___x_1760_);
v___x_1793_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__4));
lean_inc(v___x_1792_);
v___x_1794_ = l_Lean_Syntax_isOfKind(v___x_1792_, v___x_1793_);
if (v___x_1794_ == 0)
{
lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; 
lean_dec(v___x_1792_);
v___x_1795_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1796_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1794_);
v___x_1797_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1798_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1796_, 3);
v___x_1799_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1799_, 0, v___x_1796_);
lean_ctor_set(v___x_1799_, 1, v___x_1798_);
v___x_1800_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1801_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1801_, 0, v___x_1796_);
lean_ctor_set(v___x_1801_, 1, v___x_1800_);
v___x_1802_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1803_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1803_, 0, v___x_1796_);
lean_ctor_set(v___x_1803_, 1, v___x_1802_);
v___x_1804_ = l_Lean_Syntax_node5(v___x_1796_, v___x_1797_, v___x_1799_, v___x_1765_, v___x_1801_, v___x_1795_, v___x_1803_);
v___x_1805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1805_, 0, v___x_1804_);
lean_ctor_set(v___x_1805_, 1, v_a_1753_);
return v___x_1805_;
}
else
{
lean_object* v___x_1806_; lean_object* v___x_1807_; uint8_t v___x_1808_; 
v___x_1806_ = l_Lean_Syntax_getArg(v___x_1792_, v___x_1764_);
lean_dec(v___x_1792_);
v___x_1807_ = lean_unsigned_to_nat(5u);
lean_inc(v___x_1806_);
v___x_1808_ = l_Lean_Syntax_matchesNull(v___x_1806_, v___x_1807_);
if (v___x_1808_ == 0)
{
lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; lean_object* v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; 
lean_dec(v___x_1806_);
v___x_1809_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1810_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1808_);
v___x_1811_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1812_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1810_, 3);
v___x_1813_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1813_, 0, v___x_1810_);
lean_ctor_set(v___x_1813_, 1, v___x_1812_);
v___x_1814_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1815_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1815_, 0, v___x_1810_);
lean_ctor_set(v___x_1815_, 1, v___x_1814_);
v___x_1816_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1817_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1817_, 0, v___x_1810_);
lean_ctor_set(v___x_1817_, 1, v___x_1816_);
v___x_1818_ = l_Lean_Syntax_node5(v___x_1810_, v___x_1811_, v___x_1813_, v___x_1765_, v___x_1815_, v___x_1809_, v___x_1817_);
v___x_1819_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1819_, 0, v___x_1818_);
lean_ctor_set(v___x_1819_, 1, v_a_1753_);
return v___x_1819_;
}
else
{
lean_object* v___x_1820_; lean_object* v___x_1821_; uint8_t v___x_1822_; 
v___x_1820_ = l_Lean_Syntax_getArg(v___x_1806_, v___x_1764_);
v___x_1821_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__6));
lean_inc(v___x_1820_);
v___x_1822_ = l_Lean_Syntax_isOfKind(v___x_1820_, v___x_1821_);
if (v___x_1822_ == 0)
{
lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; 
lean_dec(v___x_1820_);
lean_dec(v___x_1806_);
v___x_1823_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1824_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1822_);
v___x_1825_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1826_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1824_, 3);
v___x_1827_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1827_, 0, v___x_1824_);
lean_ctor_set(v___x_1827_, 1, v___x_1826_);
v___x_1828_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1829_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1829_, 0, v___x_1824_);
lean_ctor_set(v___x_1829_, 1, v___x_1828_);
v___x_1830_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1831_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1831_, 0, v___x_1824_);
lean_ctor_set(v___x_1831_, 1, v___x_1830_);
v___x_1832_ = l_Lean_Syntax_node5(v___x_1824_, v___x_1825_, v___x_1827_, v___x_1765_, v___x_1829_, v___x_1823_, v___x_1831_);
v___x_1833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1833_, 0, v___x_1832_);
lean_ctor_set(v___x_1833_, 1, v_a_1753_);
return v___x_1833_;
}
else
{
lean_object* v___x_1834_; lean_object* v___x_1835_; uint8_t v___x_1836_; 
v___x_1834_ = l_Lean_Syntax_getArg(v___x_1820_, v___x_1764_);
v___x_1835_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__8));
lean_inc(v___x_1834_);
v___x_1836_ = l_Lean_Syntax_isOfKind(v___x_1834_, v___x_1835_);
if (v___x_1836_ == 0)
{
lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; 
lean_dec(v___x_1834_);
lean_dec(v___x_1820_);
lean_dec(v___x_1806_);
v___x_1837_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1838_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1836_);
v___x_1839_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1840_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1838_, 3);
v___x_1841_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1841_, 0, v___x_1838_);
lean_ctor_set(v___x_1841_, 1, v___x_1840_);
v___x_1842_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1843_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1843_, 0, v___x_1838_);
lean_ctor_set(v___x_1843_, 1, v___x_1842_);
v___x_1844_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1845_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1845_, 0, v___x_1838_);
lean_ctor_set(v___x_1845_, 1, v___x_1844_);
v___x_1846_ = l_Lean_Syntax_node5(v___x_1838_, v___x_1839_, v___x_1841_, v___x_1765_, v___x_1843_, v___x_1837_, v___x_1845_);
v___x_1847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1847_, 0, v___x_1846_);
lean_ctor_set(v___x_1847_, 1, v_a_1753_);
return v___x_1847_;
}
else
{
lean_object* v___x_1848_; lean_object* v___x_1849_; uint8_t v___x_1850_; 
v___x_1848_ = l_Lean_Syntax_getArg(v___x_1834_, v___x_1764_);
v___x_1849_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__10));
v___x_1850_ = l_Lean_Syntax_matchesIdent(v___x_1848_, v___x_1849_);
lean_dec(v___x_1848_);
if (v___x_1850_ == 0)
{
lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; lean_object* v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
lean_dec(v___x_1834_);
lean_dec(v___x_1820_);
lean_dec(v___x_1806_);
v___x_1851_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1852_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1850_);
v___x_1853_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1854_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1852_, 3);
v___x_1855_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1855_, 0, v___x_1852_);
lean_ctor_set(v___x_1855_, 1, v___x_1854_);
v___x_1856_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1857_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1857_, 0, v___x_1852_);
lean_ctor_set(v___x_1857_, 1, v___x_1856_);
v___x_1858_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1859_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1859_, 0, v___x_1852_);
lean_ctor_set(v___x_1859_, 1, v___x_1858_);
v___x_1860_ = l_Lean_Syntax_node5(v___x_1852_, v___x_1853_, v___x_1855_, v___x_1765_, v___x_1857_, v___x_1851_, v___x_1859_);
v___x_1861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1861_, 0, v___x_1860_);
lean_ctor_set(v___x_1861_, 1, v_a_1753_);
return v___x_1861_;
}
else
{
lean_object* v___x_1862_; uint8_t v___x_1863_; 
v___x_1862_ = l_Lean_Syntax_getArg(v___x_1834_, v___x_1758_);
lean_dec(v___x_1834_);
v___x_1863_ = l_Lean_Syntax_matchesNull(v___x_1862_, v___x_1764_);
if (v___x_1863_ == 0)
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; 
lean_dec(v___x_1820_);
lean_dec(v___x_1806_);
v___x_1864_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1865_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1863_);
v___x_1866_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1867_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1865_, 3);
v___x_1868_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1868_, 0, v___x_1865_);
lean_ctor_set(v___x_1868_, 1, v___x_1867_);
v___x_1869_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1870_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1870_, 0, v___x_1865_);
lean_ctor_set(v___x_1870_, 1, v___x_1869_);
v___x_1871_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1872_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1865_);
lean_ctor_set(v___x_1872_, 1, v___x_1871_);
v___x_1873_ = l_Lean_Syntax_node5(v___x_1865_, v___x_1866_, v___x_1868_, v___x_1765_, v___x_1870_, v___x_1864_, v___x_1872_);
v___x_1874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1874_, 0, v___x_1873_);
lean_ctor_set(v___x_1874_, 1, v_a_1753_);
return v___x_1874_;
}
else
{
lean_object* v___x_1875_; lean_object* v___x_1876_; uint8_t v___x_1877_; 
v___x_1875_ = l_Lean_Syntax_getArg(v___x_1820_, v___x_1758_);
lean_dec(v___x_1820_);
v___x_1876_ = lean_unsigned_to_nat(3u);
lean_inc(v___x_1875_);
v___x_1877_ = l_Lean_Syntax_matchesNull(v___x_1875_, v___x_1876_);
if (v___x_1877_ == 0)
{
lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; 
lean_dec(v___x_1875_);
lean_dec(v___x_1806_);
v___x_1878_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1879_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1877_);
v___x_1880_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1881_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1879_, 3);
v___x_1882_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1882_, 0, v___x_1879_);
lean_ctor_set(v___x_1882_, 1, v___x_1881_);
v___x_1883_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1884_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1884_, 0, v___x_1879_);
lean_ctor_set(v___x_1884_, 1, v___x_1883_);
v___x_1885_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1886_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1886_, 0, v___x_1879_);
lean_ctor_set(v___x_1886_, 1, v___x_1885_);
v___x_1887_ = l_Lean_Syntax_node5(v___x_1879_, v___x_1880_, v___x_1882_, v___x_1765_, v___x_1884_, v___x_1878_, v___x_1886_);
v___x_1888_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1888_, 0, v___x_1887_);
lean_ctor_set(v___x_1888_, 1, v_a_1753_);
return v___x_1888_;
}
else
{
lean_object* v___x_1889_; uint8_t v___x_1890_; 
v___x_1889_ = l_Lean_Syntax_getArg(v___x_1875_, v___x_1764_);
v___x_1890_ = l_Lean_Syntax_matchesNull(v___x_1889_, v___x_1764_);
if (v___x_1890_ == 0)
{
lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1896_; lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; 
lean_dec(v___x_1875_);
lean_dec(v___x_1806_);
v___x_1891_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1892_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1890_);
v___x_1893_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1894_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1892_, 3);
v___x_1895_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1895_, 0, v___x_1892_);
lean_ctor_set(v___x_1895_, 1, v___x_1894_);
v___x_1896_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1897_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1892_);
lean_ctor_set(v___x_1897_, 1, v___x_1896_);
v___x_1898_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1899_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1899_, 0, v___x_1892_);
lean_ctor_set(v___x_1899_, 1, v___x_1898_);
v___x_1900_ = l_Lean_Syntax_node5(v___x_1892_, v___x_1893_, v___x_1895_, v___x_1765_, v___x_1897_, v___x_1891_, v___x_1899_);
v___x_1901_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1901_, 0, v___x_1900_);
lean_ctor_set(v___x_1901_, 1, v_a_1753_);
return v___x_1901_;
}
else
{
lean_object* v___x_1902_; uint8_t v___x_1903_; 
v___x_1902_ = l_Lean_Syntax_getArg(v___x_1875_, v___x_1758_);
v___x_1903_ = l_Lean_Syntax_matchesNull(v___x_1902_, v___x_1764_);
if (v___x_1903_ == 0)
{
lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; 
lean_dec(v___x_1875_);
lean_dec(v___x_1806_);
v___x_1904_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1905_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1903_);
v___x_1906_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1907_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1905_, 3);
v___x_1908_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1908_, 0, v___x_1905_);
lean_ctor_set(v___x_1908_, 1, v___x_1907_);
v___x_1909_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1910_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1910_, 0, v___x_1905_);
lean_ctor_set(v___x_1910_, 1, v___x_1909_);
v___x_1911_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1912_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1912_, 0, v___x_1905_);
lean_ctor_set(v___x_1912_, 1, v___x_1911_);
v___x_1913_ = l_Lean_Syntax_node5(v___x_1905_, v___x_1906_, v___x_1908_, v___x_1765_, v___x_1910_, v___x_1904_, v___x_1912_);
v___x_1914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1914_, 0, v___x_1913_);
lean_ctor_set(v___x_1914_, 1, v_a_1753_);
return v___x_1914_;
}
else
{
lean_object* v___x_1915_; lean_object* v___x_1916_; uint8_t v___x_1917_; 
v___x_1915_ = l_Lean_Syntax_getArg(v___x_1875_, v___x_1760_);
lean_dec(v___x_1875_);
v___x_1916_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__12));
lean_inc(v___x_1915_);
v___x_1917_ = l_Lean_Syntax_isOfKind(v___x_1915_, v___x_1916_);
if (v___x_1917_ == 0)
{
lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; 
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_1918_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1919_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1917_);
v___x_1920_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1921_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1919_, 3);
v___x_1922_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1922_, 0, v___x_1919_);
lean_ctor_set(v___x_1922_, 1, v___x_1921_);
v___x_1923_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1924_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1919_);
lean_ctor_set(v___x_1924_, 1, v___x_1923_);
v___x_1925_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1926_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1926_, 0, v___x_1919_);
lean_ctor_set(v___x_1926_, 1, v___x_1925_);
v___x_1927_ = l_Lean_Syntax_node5(v___x_1919_, v___x_1920_, v___x_1922_, v___x_1765_, v___x_1924_, v___x_1918_, v___x_1926_);
v___x_1928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1928_, 0, v___x_1927_);
lean_ctor_set(v___x_1928_, 1, v_a_1753_);
return v___x_1928_;
}
else
{
lean_object* v___x_1929_; uint8_t v___x_1930_; 
v___x_1929_ = l_Lean_Syntax_getArg(v___x_1915_, v___x_1758_);
v___x_1930_ = l_Lean_Syntax_matchesNull(v___x_1929_, v___x_1764_);
if (v___x_1930_ == 0)
{
lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; 
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_1931_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1932_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1930_);
v___x_1933_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1934_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1932_, 3);
v___x_1935_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1935_, 0, v___x_1932_);
lean_ctor_set(v___x_1935_, 1, v___x_1934_);
v___x_1936_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1937_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1937_, 0, v___x_1932_);
lean_ctor_set(v___x_1937_, 1, v___x_1936_);
v___x_1938_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1939_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1939_, 0, v___x_1932_);
lean_ctor_set(v___x_1939_, 1, v___x_1938_);
v___x_1940_ = l_Lean_Syntax_node5(v___x_1932_, v___x_1933_, v___x_1935_, v___x_1765_, v___x_1937_, v___x_1931_, v___x_1939_);
v___x_1941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1941_, 0, v___x_1940_);
lean_ctor_set(v___x_1941_, 1, v_a_1753_);
return v___x_1941_;
}
else
{
lean_object* v___x_1942_; uint8_t v___x_1943_; 
v___x_1942_ = l_Lean_Syntax_getArg(v___x_1806_, v___x_1760_);
lean_inc(v___x_1942_);
v___x_1943_ = l_Lean_Syntax_isOfKind(v___x_1942_, v___x_1821_);
if (v___x_1943_ == 0)
{
lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; 
lean_dec(v___x_1942_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_1944_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1945_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1943_);
v___x_1946_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1947_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1945_, 3);
v___x_1948_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1948_, 0, v___x_1945_);
lean_ctor_set(v___x_1948_, 1, v___x_1947_);
v___x_1949_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1950_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1950_, 0, v___x_1945_);
lean_ctor_set(v___x_1950_, 1, v___x_1949_);
v___x_1951_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1952_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1952_, 0, v___x_1945_);
lean_ctor_set(v___x_1952_, 1, v___x_1951_);
v___x_1953_ = l_Lean_Syntax_node5(v___x_1945_, v___x_1946_, v___x_1948_, v___x_1765_, v___x_1950_, v___x_1944_, v___x_1952_);
v___x_1954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1954_, 0, v___x_1953_);
lean_ctor_set(v___x_1954_, 1, v_a_1753_);
return v___x_1954_;
}
else
{
lean_object* v___x_1955_; uint8_t v___x_1956_; 
v___x_1955_ = l_Lean_Syntax_getArg(v___x_1942_, v___x_1764_);
lean_inc(v___x_1955_);
v___x_1956_ = l_Lean_Syntax_isOfKind(v___x_1955_, v___x_1835_);
if (v___x_1956_ == 0)
{
lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; 
lean_dec(v___x_1955_);
lean_dec(v___x_1942_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_1957_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1958_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1956_);
v___x_1959_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1960_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1958_, 3);
v___x_1961_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1961_, 0, v___x_1958_);
lean_ctor_set(v___x_1961_, 1, v___x_1960_);
v___x_1962_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1963_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1963_, 0, v___x_1958_);
lean_ctor_set(v___x_1963_, 1, v___x_1962_);
v___x_1964_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1965_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1965_, 0, v___x_1958_);
lean_ctor_set(v___x_1965_, 1, v___x_1964_);
v___x_1966_ = l_Lean_Syntax_node5(v___x_1958_, v___x_1959_, v___x_1961_, v___x_1765_, v___x_1963_, v___x_1957_, v___x_1965_);
v___x_1967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1967_, 0, v___x_1966_);
lean_ctor_set(v___x_1967_, 1, v_a_1753_);
return v___x_1967_;
}
else
{
lean_object* v___x_1968_; lean_object* v___x_1969_; uint8_t v___x_1970_; 
v___x_1968_ = l_Lean_Syntax_getArg(v___x_1955_, v___x_1764_);
v___x_1969_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__14));
v___x_1970_ = l_Lean_Syntax_matchesIdent(v___x_1968_, v___x_1969_);
lean_dec(v___x_1968_);
if (v___x_1970_ == 0)
{
lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; lean_object* v___x_1981_; 
lean_dec(v___x_1955_);
lean_dec(v___x_1942_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_1971_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1972_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1970_);
v___x_1973_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1974_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1972_, 3);
v___x_1975_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1975_, 0, v___x_1972_);
lean_ctor_set(v___x_1975_, 1, v___x_1974_);
v___x_1976_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1977_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1977_, 0, v___x_1972_);
lean_ctor_set(v___x_1977_, 1, v___x_1976_);
v___x_1978_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1979_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1979_, 0, v___x_1972_);
lean_ctor_set(v___x_1979_, 1, v___x_1978_);
v___x_1980_ = l_Lean_Syntax_node5(v___x_1972_, v___x_1973_, v___x_1975_, v___x_1765_, v___x_1977_, v___x_1971_, v___x_1979_);
v___x_1981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1981_, 0, v___x_1980_);
lean_ctor_set(v___x_1981_, 1, v_a_1753_);
return v___x_1981_;
}
else
{
lean_object* v___x_1982_; uint8_t v___x_1983_; 
v___x_1982_ = l_Lean_Syntax_getArg(v___x_1955_, v___x_1758_);
lean_dec(v___x_1955_);
v___x_1983_ = l_Lean_Syntax_matchesNull(v___x_1982_, v___x_1764_);
if (v___x_1983_ == 0)
{
lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; 
lean_dec(v___x_1942_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_1984_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1985_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1983_);
v___x_1986_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_1987_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1985_, 3);
v___x_1988_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1988_, 0, v___x_1985_);
lean_ctor_set(v___x_1988_, 1, v___x_1987_);
v___x_1989_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_1990_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1990_, 0, v___x_1985_);
lean_ctor_set(v___x_1990_, 1, v___x_1989_);
v___x_1991_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_1992_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1992_, 0, v___x_1985_);
lean_ctor_set(v___x_1992_, 1, v___x_1991_);
v___x_1993_ = l_Lean_Syntax_node5(v___x_1985_, v___x_1986_, v___x_1988_, v___x_1765_, v___x_1990_, v___x_1984_, v___x_1992_);
v___x_1994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1994_, 0, v___x_1993_);
lean_ctor_set(v___x_1994_, 1, v_a_1753_);
return v___x_1994_;
}
else
{
lean_object* v___x_1995_; uint8_t v___x_1996_; 
v___x_1995_ = l_Lean_Syntax_getArg(v___x_1942_, v___x_1758_);
lean_dec(v___x_1942_);
lean_inc(v___x_1995_);
v___x_1996_ = l_Lean_Syntax_matchesNull(v___x_1995_, v___x_1876_);
if (v___x_1996_ == 0)
{
lean_object* v___x_1997_; lean_object* v___x_1998_; lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; 
lean_dec(v___x_1995_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_1997_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_1998_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_1996_);
v___x_1999_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2000_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_1998_, 3);
v___x_2001_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2001_, 0, v___x_1998_);
lean_ctor_set(v___x_2001_, 1, v___x_2000_);
v___x_2002_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2003_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2003_, 0, v___x_1998_);
lean_ctor_set(v___x_2003_, 1, v___x_2002_);
v___x_2004_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2005_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2005_, 0, v___x_1998_);
lean_ctor_set(v___x_2005_, 1, v___x_2004_);
v___x_2006_ = l_Lean_Syntax_node5(v___x_1998_, v___x_1999_, v___x_2001_, v___x_1765_, v___x_2003_, v___x_1997_, v___x_2005_);
v___x_2007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2007_, 0, v___x_2006_);
lean_ctor_set(v___x_2007_, 1, v_a_1753_);
return v___x_2007_;
}
else
{
lean_object* v___x_2008_; uint8_t v___x_2009_; 
v___x_2008_ = l_Lean_Syntax_getArg(v___x_1995_, v___x_1764_);
v___x_2009_ = l_Lean_Syntax_matchesNull(v___x_2008_, v___x_1764_);
if (v___x_2009_ == 0)
{
lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; 
lean_dec(v___x_1995_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_2010_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2011_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2009_);
v___x_2012_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2013_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2011_, 3);
v___x_2014_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2014_, 0, v___x_2011_);
lean_ctor_set(v___x_2014_, 1, v___x_2013_);
v___x_2015_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2016_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2016_, 0, v___x_2011_);
lean_ctor_set(v___x_2016_, 1, v___x_2015_);
v___x_2017_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2018_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2018_, 0, v___x_2011_);
lean_ctor_set(v___x_2018_, 1, v___x_2017_);
v___x_2019_ = l_Lean_Syntax_node5(v___x_2011_, v___x_2012_, v___x_2014_, v___x_1765_, v___x_2016_, v___x_2010_, v___x_2018_);
v___x_2020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2020_, 0, v___x_2019_);
lean_ctor_set(v___x_2020_, 1, v_a_1753_);
return v___x_2020_;
}
else
{
lean_object* v___x_2021_; uint8_t v___x_2022_; 
v___x_2021_ = l_Lean_Syntax_getArg(v___x_1995_, v___x_1758_);
v___x_2022_ = l_Lean_Syntax_matchesNull(v___x_2021_, v___x_1764_);
if (v___x_2022_ == 0)
{
lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; 
lean_dec(v___x_1995_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_2023_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2024_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2022_);
v___x_2025_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2026_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2024_, 3);
v___x_2027_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2027_, 0, v___x_2024_);
lean_ctor_set(v___x_2027_, 1, v___x_2026_);
v___x_2028_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2029_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2029_, 0, v___x_2024_);
lean_ctor_set(v___x_2029_, 1, v___x_2028_);
v___x_2030_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2031_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2031_, 0, v___x_2024_);
lean_ctor_set(v___x_2031_, 1, v___x_2030_);
v___x_2032_ = l_Lean_Syntax_node5(v___x_2024_, v___x_2025_, v___x_2027_, v___x_1765_, v___x_2029_, v___x_2023_, v___x_2031_);
v___x_2033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2033_, 0, v___x_2032_);
lean_ctor_set(v___x_2033_, 1, v_a_1753_);
return v___x_2033_;
}
else
{
lean_object* v___x_2034_; uint8_t v___x_2035_; 
v___x_2034_ = l_Lean_Syntax_getArg(v___x_1995_, v___x_1760_);
lean_dec(v___x_1995_);
lean_inc(v___x_2034_);
v___x_2035_ = l_Lean_Syntax_isOfKind(v___x_2034_, v___x_1916_);
if (v___x_2035_ == 0)
{
lean_object* v___x_2036_; lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2039_; lean_object* v___x_2040_; lean_object* v___x_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; lean_object* v___x_2044_; lean_object* v___x_2045_; lean_object* v___x_2046_; 
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_2036_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2037_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2035_);
v___x_2038_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2039_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2037_, 3);
v___x_2040_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2040_, 0, v___x_2037_);
lean_ctor_set(v___x_2040_, 1, v___x_2039_);
v___x_2041_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2042_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2042_, 0, v___x_2037_);
lean_ctor_set(v___x_2042_, 1, v___x_2041_);
v___x_2043_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2044_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2044_, 0, v___x_2037_);
lean_ctor_set(v___x_2044_, 1, v___x_2043_);
v___x_2045_ = l_Lean_Syntax_node5(v___x_2037_, v___x_2038_, v___x_2040_, v___x_1765_, v___x_2042_, v___x_2036_, v___x_2044_);
v___x_2046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2046_, 0, v___x_2045_);
lean_ctor_set(v___x_2046_, 1, v_a_1753_);
return v___x_2046_;
}
else
{
lean_object* v___x_2047_; uint8_t v___x_2048_; 
v___x_2047_ = l_Lean_Syntax_getArg(v___x_2034_, v___x_1758_);
v___x_2048_ = l_Lean_Syntax_matchesNull(v___x_2047_, v___x_1764_);
if (v___x_2048_ == 0)
{
lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; lean_object* v___x_2055_; lean_object* v___x_2056_; lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; 
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
lean_dec(v___x_1806_);
v___x_2049_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2050_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2048_);
v___x_2051_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2052_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2050_, 3);
v___x_2053_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2053_, 0, v___x_2050_);
lean_ctor_set(v___x_2053_, 1, v___x_2052_);
v___x_2054_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2055_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2055_, 0, v___x_2050_);
lean_ctor_set(v___x_2055_, 1, v___x_2054_);
v___x_2056_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2057_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2057_, 0, v___x_2050_);
lean_ctor_set(v___x_2057_, 1, v___x_2056_);
v___x_2058_ = l_Lean_Syntax_node5(v___x_2050_, v___x_2051_, v___x_2053_, v___x_1765_, v___x_2055_, v___x_2049_, v___x_2057_);
v___x_2059_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2059_, 0, v___x_2058_);
lean_ctor_set(v___x_2059_, 1, v_a_1753_);
return v___x_2059_;
}
else
{
lean_object* v___x_2060_; lean_object* v___x_2061_; uint8_t v___x_2062_; 
v___x_2060_ = lean_unsigned_to_nat(4u);
v___x_2061_ = l_Lean_Syntax_getArg(v___x_1806_, v___x_2060_);
lean_dec(v___x_1806_);
lean_inc(v___x_2061_);
v___x_2062_ = l_Lean_Syntax_isOfKind(v___x_2061_, v___x_1821_);
if (v___x_2062_ == 0)
{
lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; 
lean_dec(v___x_2061_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2063_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2064_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2062_);
v___x_2065_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2066_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2064_, 3);
v___x_2067_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2067_, 0, v___x_2064_);
lean_ctor_set(v___x_2067_, 1, v___x_2066_);
v___x_2068_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2069_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2069_, 0, v___x_2064_);
lean_ctor_set(v___x_2069_, 1, v___x_2068_);
v___x_2070_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2071_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2071_, 0, v___x_2064_);
lean_ctor_set(v___x_2071_, 1, v___x_2070_);
v___x_2072_ = l_Lean_Syntax_node5(v___x_2064_, v___x_2065_, v___x_2067_, v___x_1765_, v___x_2069_, v___x_2063_, v___x_2071_);
v___x_2073_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2073_, 0, v___x_2072_);
lean_ctor_set(v___x_2073_, 1, v_a_1753_);
return v___x_2073_;
}
else
{
lean_object* v___x_2074_; uint8_t v___x_2075_; 
v___x_2074_ = l_Lean_Syntax_getArg(v___x_2061_, v___x_1764_);
lean_inc(v___x_2074_);
v___x_2075_ = l_Lean_Syntax_isOfKind(v___x_2074_, v___x_1835_);
if (v___x_2075_ == 0)
{
lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; lean_object* v___x_2079_; lean_object* v___x_2080_; lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2086_; 
lean_dec(v___x_2074_);
lean_dec(v___x_2061_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2076_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2077_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2075_);
v___x_2078_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2079_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2077_, 3);
v___x_2080_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2080_, 0, v___x_2077_);
lean_ctor_set(v___x_2080_, 1, v___x_2079_);
v___x_2081_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2082_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2082_, 0, v___x_2077_);
lean_ctor_set(v___x_2082_, 1, v___x_2081_);
v___x_2083_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2084_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2077_);
lean_ctor_set(v___x_2084_, 1, v___x_2083_);
v___x_2085_ = l_Lean_Syntax_node5(v___x_2077_, v___x_2078_, v___x_2080_, v___x_1765_, v___x_2082_, v___x_2076_, v___x_2084_);
v___x_2086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2086_, 0, v___x_2085_);
lean_ctor_set(v___x_2086_, 1, v_a_1753_);
return v___x_2086_;
}
else
{
lean_object* v___x_2087_; lean_object* v___x_2088_; uint8_t v___x_2089_; 
v___x_2087_ = l_Lean_Syntax_getArg(v___x_2074_, v___x_1764_);
v___x_2088_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__16));
v___x_2089_ = l_Lean_Syntax_matchesIdent(v___x_2087_, v___x_2088_);
lean_dec(v___x_2087_);
if (v___x_2089_ == 0)
{
lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
lean_dec(v___x_2074_);
lean_dec(v___x_2061_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2090_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2091_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2089_);
v___x_2092_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2093_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2091_, 3);
v___x_2094_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2094_, 0, v___x_2091_);
lean_ctor_set(v___x_2094_, 1, v___x_2093_);
v___x_2095_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2096_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2096_, 0, v___x_2091_);
lean_ctor_set(v___x_2096_, 1, v___x_2095_);
v___x_2097_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2098_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2098_, 0, v___x_2091_);
lean_ctor_set(v___x_2098_, 1, v___x_2097_);
v___x_2099_ = l_Lean_Syntax_node5(v___x_2091_, v___x_2092_, v___x_2094_, v___x_1765_, v___x_2096_, v___x_2090_, v___x_2098_);
v___x_2100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2100_, 0, v___x_2099_);
lean_ctor_set(v___x_2100_, 1, v_a_1753_);
return v___x_2100_;
}
else
{
lean_object* v___x_2101_; uint8_t v___x_2102_; 
v___x_2101_ = l_Lean_Syntax_getArg(v___x_2074_, v___x_1758_);
lean_dec(v___x_2074_);
v___x_2102_ = l_Lean_Syntax_matchesNull(v___x_2101_, v___x_1764_);
if (v___x_2102_ == 0)
{
lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; lean_object* v___x_2109_; lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
lean_dec(v___x_2061_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2103_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2104_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2102_);
v___x_2105_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2106_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2104_, 3);
v___x_2107_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2107_, 0, v___x_2104_);
lean_ctor_set(v___x_2107_, 1, v___x_2106_);
v___x_2108_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2109_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2109_, 0, v___x_2104_);
lean_ctor_set(v___x_2109_, 1, v___x_2108_);
v___x_2110_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2111_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2111_, 0, v___x_2104_);
lean_ctor_set(v___x_2111_, 1, v___x_2110_);
v___x_2112_ = l_Lean_Syntax_node5(v___x_2104_, v___x_2105_, v___x_2107_, v___x_1765_, v___x_2109_, v___x_2103_, v___x_2111_);
v___x_2113_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2113_, 0, v___x_2112_);
lean_ctor_set(v___x_2113_, 1, v_a_1753_);
return v___x_2113_;
}
else
{
lean_object* v___x_2114_; uint8_t v___x_2115_; 
v___x_2114_ = l_Lean_Syntax_getArg(v___x_2061_, v___x_1758_);
lean_dec(v___x_2061_);
lean_inc(v___x_2114_);
v___x_2115_ = l_Lean_Syntax_matchesNull(v___x_2114_, v___x_1876_);
if (v___x_2115_ == 0)
{
lean_object* v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2126_; 
lean_dec(v___x_2114_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2116_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2117_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2115_);
v___x_2118_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2119_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2117_, 3);
v___x_2120_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2120_, 0, v___x_2117_);
lean_ctor_set(v___x_2120_, 1, v___x_2119_);
v___x_2121_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2122_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2122_, 0, v___x_2117_);
lean_ctor_set(v___x_2122_, 1, v___x_2121_);
v___x_2123_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2124_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2124_, 0, v___x_2117_);
lean_ctor_set(v___x_2124_, 1, v___x_2123_);
v___x_2125_ = l_Lean_Syntax_node5(v___x_2117_, v___x_2118_, v___x_2120_, v___x_1765_, v___x_2122_, v___x_2116_, v___x_2124_);
v___x_2126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2126_, 0, v___x_2125_);
lean_ctor_set(v___x_2126_, 1, v_a_1753_);
return v___x_2126_;
}
else
{
lean_object* v___x_2127_; uint8_t v___x_2128_; 
v___x_2127_ = l_Lean_Syntax_getArg(v___x_2114_, v___x_1764_);
v___x_2128_ = l_Lean_Syntax_matchesNull(v___x_2127_, v___x_1764_);
if (v___x_2128_ == 0)
{
lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; 
lean_dec(v___x_2114_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2129_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2130_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2128_);
v___x_2131_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2132_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2130_, 3);
v___x_2133_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2133_, 0, v___x_2130_);
lean_ctor_set(v___x_2133_, 1, v___x_2132_);
v___x_2134_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2135_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2135_, 0, v___x_2130_);
lean_ctor_set(v___x_2135_, 1, v___x_2134_);
v___x_2136_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2137_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2137_, 0, v___x_2130_);
lean_ctor_set(v___x_2137_, 1, v___x_2136_);
v___x_2138_ = l_Lean_Syntax_node5(v___x_2130_, v___x_2131_, v___x_2133_, v___x_1765_, v___x_2135_, v___x_2129_, v___x_2137_);
v___x_2139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2139_, 0, v___x_2138_);
lean_ctor_set(v___x_2139_, 1, v_a_1753_);
return v___x_2139_;
}
else
{
lean_object* v___x_2140_; uint8_t v___x_2141_; 
v___x_2140_ = l_Lean_Syntax_getArg(v___x_2114_, v___x_1758_);
v___x_2141_ = l_Lean_Syntax_matchesNull(v___x_2140_, v___x_1764_);
if (v___x_2141_ == 0)
{
lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; 
lean_dec(v___x_2114_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2142_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2143_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2141_);
v___x_2144_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2145_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2143_, 3);
v___x_2146_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2143_);
lean_ctor_set(v___x_2146_, 1, v___x_2145_);
v___x_2147_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2148_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2148_, 0, v___x_2143_);
lean_ctor_set(v___x_2148_, 1, v___x_2147_);
v___x_2149_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2150_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2150_, 0, v___x_2143_);
lean_ctor_set(v___x_2150_, 1, v___x_2149_);
v___x_2151_ = l_Lean_Syntax_node5(v___x_2143_, v___x_2144_, v___x_2146_, v___x_1765_, v___x_2148_, v___x_2142_, v___x_2150_);
v___x_2152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2152_, 0, v___x_2151_);
lean_ctor_set(v___x_2152_, 1, v_a_1753_);
return v___x_2152_;
}
else
{
lean_object* v___x_2153_; uint8_t v___x_2154_; 
v___x_2153_ = l_Lean_Syntax_getArg(v___x_2114_, v___x_1760_);
lean_dec(v___x_2114_);
lean_inc(v___x_2153_);
v___x_2154_ = l_Lean_Syntax_isOfKind(v___x_2153_, v___x_1916_);
if (v___x_2154_ == 0)
{
lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; 
lean_dec(v___x_2153_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2155_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2156_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2154_);
v___x_2157_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2158_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2156_, 3);
v___x_2159_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2159_, 0, v___x_2156_);
lean_ctor_set(v___x_2159_, 1, v___x_2158_);
v___x_2160_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2161_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2161_, 0, v___x_2156_);
lean_ctor_set(v___x_2161_, 1, v___x_2160_);
v___x_2162_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2163_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2163_, 0, v___x_2156_);
lean_ctor_set(v___x_2163_, 1, v___x_2162_);
v___x_2164_ = l_Lean_Syntax_node5(v___x_2156_, v___x_2157_, v___x_2159_, v___x_1765_, v___x_2161_, v___x_2155_, v___x_2163_);
v___x_2165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2164_);
lean_ctor_set(v___x_2165_, 1, v_a_1753_);
return v___x_2165_;
}
else
{
lean_object* v___x_2166_; uint8_t v___x_2167_; 
v___x_2166_ = l_Lean_Syntax_getArg(v___x_2153_, v___x_1758_);
v___x_2167_ = l_Lean_Syntax_matchesNull(v___x_2166_, v___x_1764_);
if (v___x_2167_ == 0)
{
lean_object* v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; 
lean_dec(v___x_2153_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2168_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2169_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2167_);
v___x_2170_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2171_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2169_, 3);
v___x_2172_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2172_, 0, v___x_2169_);
lean_ctor_set(v___x_2172_, 1, v___x_2171_);
v___x_2173_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2174_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2174_, 0, v___x_2169_);
lean_ctor_set(v___x_2174_, 1, v___x_2173_);
v___x_2175_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2176_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2176_, 0, v___x_2169_);
lean_ctor_set(v___x_2176_, 1, v___x_2175_);
v___x_2177_ = l_Lean_Syntax_node5(v___x_2169_, v___x_2170_, v___x_2172_, v___x_1765_, v___x_2174_, v___x_2168_, v___x_2176_);
v___x_2178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2178_, 0, v___x_2177_);
lean_ctor_set(v___x_2178_, 1, v_a_1753_);
return v___x_2178_;
}
else
{
lean_object* v___x_2179_; lean_object* v___x_2180_; uint8_t v___x_2181_; 
v___x_2179_ = l_Lean_Syntax_getArg(v___x_1765_, v___x_1876_);
v___x_2180_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__18));
lean_inc(v___x_2179_);
v___x_2181_ = l_Lean_Syntax_isOfKind(v___x_2179_, v___x_2180_);
if (v___x_2181_ == 0)
{
lean_object* v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; 
lean_dec(v___x_2179_);
lean_dec(v___x_2153_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2182_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2183_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2181_);
v___x_2184_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2185_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2183_, 3);
v___x_2186_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2186_, 0, v___x_2183_);
lean_ctor_set(v___x_2186_, 1, v___x_2185_);
v___x_2187_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2188_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2188_, 0, v___x_2183_);
lean_ctor_set(v___x_2188_, 1, v___x_2187_);
v___x_2189_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2190_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2190_, 0, v___x_2183_);
lean_ctor_set(v___x_2190_, 1, v___x_2189_);
v___x_2191_ = l_Lean_Syntax_node5(v___x_2183_, v___x_2184_, v___x_2186_, v___x_1765_, v___x_2188_, v___x_2182_, v___x_2190_);
v___x_2192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2192_, 0, v___x_2191_);
lean_ctor_set(v___x_2192_, 1, v_a_1753_);
return v___x_2192_;
}
else
{
lean_object* v___x_2193_; uint8_t v___x_2194_; 
v___x_2193_ = l_Lean_Syntax_getArg(v___x_2179_, v___x_1764_);
lean_dec(v___x_2179_);
v___x_2194_ = l_Lean_Syntax_matchesNull(v___x_2193_, v___x_1764_);
if (v___x_2194_ == 0)
{
lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2197_; lean_object* v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2200_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; 
lean_dec(v___x_2153_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2195_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2196_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2194_);
v___x_2197_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2198_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2196_, 3);
v___x_2199_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2196_);
lean_ctor_set(v___x_2199_, 1, v___x_2198_);
v___x_2200_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2201_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2201_, 0, v___x_2196_);
lean_ctor_set(v___x_2201_, 1, v___x_2200_);
v___x_2202_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2203_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2203_, 0, v___x_2196_);
lean_ctor_set(v___x_2203_, 1, v___x_2202_);
v___x_2204_ = l_Lean_Syntax_node5(v___x_2196_, v___x_2197_, v___x_2199_, v___x_1765_, v___x_2201_, v___x_2195_, v___x_2203_);
v___x_2205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2204_);
lean_ctor_set(v___x_2205_, 1, v_a_1753_);
return v___x_2205_;
}
else
{
lean_object* v___x_2206_; uint8_t v___x_2207_; 
v___x_2206_ = l_Lean_Syntax_getArg(v___x_1765_, v___x_2060_);
v___x_2207_ = l_Lean_Syntax_matchesNull(v___x_2206_, v___x_1764_);
if (v___x_2207_ == 0)
{
lean_object* v___x_2208_; lean_object* v___x_2209_; lean_object* v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; 
lean_dec(v___x_2153_);
lean_dec(v___x_2034_);
lean_dec(v___x_1915_);
v___x_2208_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2209_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2207_);
v___x_2210_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__5));
v___x_2211_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2209_, 3);
v___x_2212_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2209_);
lean_ctor_set(v___x_2212_, 1, v___x_2211_);
v___x_2213_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2214_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2214_, 0, v___x_2209_);
lean_ctor_set(v___x_2214_, 1, v___x_2213_);
v___x_2215_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2216_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2216_, 0, v___x_2209_);
lean_ctor_set(v___x_2216_, 1, v___x_2215_);
v___x_2217_ = l_Lean_Syntax_node5(v___x_2209_, v___x_2210_, v___x_2212_, v___x_1765_, v___x_2214_, v___x_2208_, v___x_2216_);
v___x_2218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2218_, 0, v___x_2217_);
lean_ctor_set(v___x_2218_, 1, v_a_1753_);
return v___x_2218_;
}
else
{
lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; uint8_t v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; 
lean_dec(v___x_1765_);
v___x_2219_ = l_Lean_Syntax_getArg(v___x_1915_, v___x_1760_);
lean_dec(v___x_1915_);
v___x_2220_ = l_Lean_Syntax_getArg(v___x_2034_, v___x_1760_);
lean_dec(v___x_2034_);
v___x_2221_ = l_Lean_Syntax_getArg(v___x_2153_, v___x_1760_);
lean_dec(v___x_2153_);
v___x_2222_ = l_Lean_Syntax_getArg(v___x_1759_, v___x_1758_);
lean_dec(v___x_1759_);
v___x_2223_ = 0;
v___x_2224_ = l_Lean_SourceInfo_fromRef(v_a_1752_, v___x_2223_);
v___x_2225_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___x2c___u27e7___closed__1));
v___x_2226_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__8));
lean_inc_n(v___x_2224_, 7);
v___x_2227_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2227_, 0, v___x_2224_);
lean_ctor_set(v___x_2227_, 1, v___x_2226_);
v___x_2228_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__2));
v___x_2229_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2229_, 0, v___x_2224_);
lean_ctor_set(v___x_2229_, 1, v___x_2228_);
v___x_2230_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__20));
v___x_2231_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__21));
v___x_2232_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2232_, 0, v___x_2224_);
lean_ctor_set(v___x_2232_, 1, v___x_2231_);
v___x_2233_ = ((lean_object*)(l_Std_Internal_Sat_AIG_Cache_empty___auto__1___closed__9));
lean_inc_ref_n(v___x_2229_, 2);
v___x_2234_ = l_Lean_Syntax_node3(v___x_2224_, v___x_2233_, v___x_2220_, v___x_2229_, v___x_2221_);
v___x_2235_ = ((lean_object*)(l_Std_Internal_Sat_AIG_unexpandDenote___closed__22));
v___x_2236_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2236_, 0, v___x_2224_);
lean_ctor_set(v___x_2236_, 1, v___x_2235_);
v___x_2237_ = l_Lean_Syntax_node3(v___x_2224_, v___x_2230_, v___x_2232_, v___x_2234_, v___x_2236_);
v___x_2238_ = ((lean_object*)(l_Std_Internal_Sat_AIG_term_u27e6___x2c___u27e7___closed__18));
v___x_2239_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2239_, 0, v___x_2224_);
lean_ctor_set(v___x_2239_, 1, v___x_2238_);
v___x_2240_ = l_Lean_Syntax_node7(v___x_2224_, v___x_2225_, v___x_2227_, v___x_2219_, v___x_2229_, v___x_2237_, v___x_2229_, v___x_2222_, v___x_2239_);
v___x_2241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2241_, 0, v___x_2240_);
lean_ctor_set(v___x_2241_, 1, v_a_1753_);
return v___x_2241_;
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_unexpandDenote___boxed(lean_object* v_x_2242_, lean_object* v_a_2243_, lean_object* v_a_2244_){
_start:
{
lean_object* v_res_2245_; 
v_res_2245_ = l_Std_Internal_Sat_AIG_unexpandDenote(v_x_2242_, v_a_2243_, v_a_2244_);
lean_dec(v_a_2243_);
return v_res_2245_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_isConstant___redArg(lean_object* v_aig_2246_, lean_object* v_ref_2247_, uint8_t v_b_2248_){
_start:
{
lean_object* v_gate_2249_; uint8_t v_invert_2250_; lean_object* v_decls_2251_; lean_object* v_decl_2252_; 
v_gate_2249_ = lean_ctor_get(v_ref_2247_, 0);
v_invert_2250_ = lean_ctor_get_uint8(v_ref_2247_, sizeof(void*)*1);
v_decls_2251_ = lean_ctor_get(v_aig_2246_, 0);
v_decl_2252_ = lean_array_fget_borrowed(v_decls_2251_, v_gate_2249_);
if (lean_obj_tag(v_decl_2252_) == 0)
{
if (v_b_2248_ == 0)
{
if (v_invert_2250_ == 0)
{
uint8_t v___x_2253_; 
v___x_2253_ = 1;
return v___x_2253_;
}
else
{
return v_b_2248_;
}
}
else
{
return v_invert_2250_;
}
}
else
{
uint8_t v___x_2254_; 
v___x_2254_ = 0;
return v___x_2254_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_isConstant___redArg___boxed(lean_object* v_aig_2255_, lean_object* v_ref_2256_, lean_object* v_b_2257_){
_start:
{
uint8_t v_b_boxed_2258_; uint8_t v_res_2259_; lean_object* v_r_2260_; 
v_b_boxed_2258_ = lean_unbox(v_b_2257_);
v_res_2259_ = l_Std_Internal_Sat_AIG_isConstant___redArg(v_aig_2255_, v_ref_2256_, v_b_boxed_2258_);
lean_dec_ref(v_ref_2256_);
lean_dec_ref(v_aig_2255_);
v_r_2260_ = lean_box(v_res_2259_);
return v_r_2260_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_AIG_isConstant(lean_object* v_00_u03b1_2261_, lean_object* v_inst_2262_, lean_object* v_inst_2263_, lean_object* v_aig_2264_, lean_object* v_ref_2265_, uint8_t v_b_2266_){
_start:
{
uint8_t v___x_2267_; 
v___x_2267_ = l_Std_Internal_Sat_AIG_isConstant___redArg(v_aig_2264_, v_ref_2265_, v_b_2266_);
return v___x_2267_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_isConstant___boxed(lean_object* v_00_u03b1_2268_, lean_object* v_inst_2269_, lean_object* v_inst_2270_, lean_object* v_aig_2271_, lean_object* v_ref_2272_, lean_object* v_b_2273_){
_start:
{
uint8_t v_b_boxed_2274_; uint8_t v_res_2275_; lean_object* v_r_2276_; 
v_b_boxed_2274_ = lean_unbox(v_b_2273_);
v_res_2275_ = l_Std_Internal_Sat_AIG_isConstant(v_00_u03b1_2268_, v_inst_2269_, v_inst_2270_, v_aig_2271_, v_ref_2272_, v_b_boxed_2274_);
lean_dec_ref(v_ref_2272_);
lean_dec_ref(v_aig_2271_);
lean_dec_ref(v_inst_2270_);
lean_dec_ref(v_inst_2269_);
v_r_2276_ = lean_box(v_res_2275_);
return v_r_2276_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant___redArg(lean_object* v_aig_2277_, lean_object* v_ref_2278_){
_start:
{
lean_object* v_gate_2279_; uint8_t v_invert_2280_; lean_object* v_decls_2281_; lean_object* v_decl_2282_; 
v_gate_2279_ = lean_ctor_get(v_ref_2278_, 0);
v_invert_2280_ = lean_ctor_get_uint8(v_ref_2278_, sizeof(void*)*1);
v_decls_2281_ = lean_ctor_get(v_aig_2277_, 0);
v_decl_2282_ = lean_array_fget_borrowed(v_decls_2281_, v_gate_2279_);
if (lean_obj_tag(v_decl_2282_) == 0)
{
lean_object* v___x_2283_; lean_object* v___x_2284_; 
v___x_2283_ = lean_box(v_invert_2280_);
v___x_2284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2284_, 0, v___x_2283_);
return v___x_2284_;
}
else
{
lean_object* v___x_2285_; 
v___x_2285_ = lean_box(0);
return v___x_2285_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant___redArg___boxed(lean_object* v_aig_2286_, lean_object* v_ref_2287_){
_start:
{
lean_object* v_res_2288_; 
v_res_2288_ = l_Std_Internal_Sat_AIG_getConstant___redArg(v_aig_2286_, v_ref_2287_);
lean_dec_ref(v_ref_2287_);
lean_dec_ref(v_aig_2286_);
return v_res_2288_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant(lean_object* v_00_u03b1_2289_, lean_object* v_inst_2290_, lean_object* v_inst_2291_, lean_object* v_aig_2292_, lean_object* v_ref_2293_){
_start:
{
lean_object* v___x_2294_; 
v___x_2294_ = l_Std_Internal_Sat_AIG_getConstant___redArg(v_aig_2292_, v_ref_2293_);
return v___x_2294_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_AIG_getConstant___boxed(lean_object* v_00_u03b1_2295_, lean_object* v_inst_2296_, lean_object* v_inst_2297_, lean_object* v_aig_2298_, lean_object* v_ref_2299_){
_start:
{
lean_object* v_res_2300_; 
v_res_2300_ = l_Std_Internal_Sat_AIG_getConstant(v_00_u03b1_2295_, v_inst_2296_, v_inst_2297_, v_aig_2298_, v_ref_2299_);
lean_dec_ref(v_ref_2299_);
lean_dec_ref(v_aig_2298_);
lean_dec_ref(v_inst_2297_);
lean_dec_ref(v_inst_2296_);
return v_res_2300_;
}
}
lean_object* runtime_initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_AIG_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Internal_Sat_AIG_instInhabitedFanin_default = _init_l_Std_Internal_Sat_AIG_instInhabitedFanin_default();
lean_mark_persistent(l_Std_Internal_Sat_AIG_instInhabitedFanin_default);
l_Std_Internal_Sat_AIG_instInhabitedFanin = _init_l_Std_Internal_Sat_AIG_instInhabitedFanin();
lean_mark_persistent(l_Std_Internal_Sat_AIG_instInhabitedFanin);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_AIG_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Std_Internal_Sat_AIG_Cache_empty___auto__1 = _init_l_Std_Internal_Sat_AIG_Cache_empty___auto__1();
lean_mark_persistent(l_Std_Internal_Sat_AIG_Cache_empty___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashSet(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_AIG_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashSet(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_AIG_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_AIG_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_AIG_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
