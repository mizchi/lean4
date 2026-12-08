// Lean compiler output
// Module: Std.Internal.Sat.CNF.Basic
// Imports: public import Std.Internal.Sat.CNF.Literal public import Init.Data.Prod public import Init.Data.Array.Lemmas import Init.Data.Array.Bootstrap import Init.Data.List.Range import Init.Data.List.Nat.Range import Init.Data.ByteArray.Lemmas import Init.Data.List.Sublist import Init.Data.List.TakeDrop import Init.Data.List.Impl import Init.Omega import Init.ByCases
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
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_ByteArray_empty;
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_byte_array_fget(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_Array_contains___redArg___cold(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_byte_array_uget(lean_object*, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t l_Array_instDecidableEqImpl___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_sarray_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_byte_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_byte_array_copy_slice(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_zipIdxTR___redArg(lean_object*, lean_object*);
uint8_t l___private_Init_Data_Nat_Lemmas_0__Nat_anyLTTR_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableEq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__0_value;
static lean_once_cell_t l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_empty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Internal_Sat_CNF_Clause_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Sat_CNF_Clause_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_polarity___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_polarity___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_polarity(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_polarity___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_literals___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_literals(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_ofLiterals___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_ofLiterals(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instMembershipLiteral___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instMembershipLiteral___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instMembershipLiteral(lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___usize(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, size_t);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_contains(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__List_forIn_x27__cons_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__List_forIn_x27__cons_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_append(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Sat_CNF_Clause_append, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instAppend___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instAppend___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instAppend___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instAppend(lean_object*);
static const lean_array_object l_Std_Internal_Sat_CNF_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_Sat_CNF_empty___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_CNF_empty___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_empty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_add___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_add(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Sat_CNF_instAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Sat_CNF_append___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Internal_Sat_CNF_instAppend___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_CNF_instAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instAppend___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instAppend___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instAppend(lean_object*);
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__0_value;
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__1_value;
static const lean_ctor_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__0_value),((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__1_value)}};
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__2_value;
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__3 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__3_value;
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__4 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__4_value;
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__5 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__5_value;
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__6 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__6_value;
static const lean_closure_object l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__7 = (const lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__7_value;
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instMembershipClause___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instMembershipClause___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instMembershipClause(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__2_value),((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__3_value),((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__4_value),((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__5_value),((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__6_value)}};
static const lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__0 = (const lean_object*)&l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__0_value;
static const lean_ctor_object l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__0_value),((lean_object*)&l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__7_value)}};
static const lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__1 = (const lean_object*)&l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__1_value;
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableEq___redArg(lean_object* v_inst_1_, lean_object* v_c1_2_, lean_object* v_c2_3_){
_start:
{
lean_object* v_atoms_4_; lean_object* v_polarities_5_; lean_object* v_atoms_6_; lean_object* v_polarities_7_; uint8_t v___x_8_; 
v_atoms_4_ = lean_ctor_get(v_c1_2_, 0);
v_polarities_5_ = lean_ctor_get(v_c1_2_, 1);
v_atoms_6_ = lean_ctor_get(v_c2_3_, 0);
v_polarities_7_ = lean_ctor_get(v_c2_3_, 1);
v___x_8_ = l_Array_instDecidableEqImpl___redArg(v_inst_1_, v_atoms_4_, v_atoms_6_);
if (v___x_8_ == 0)
{
return v___x_8_;
}
else
{
uint8_t v___x_9_; 
v___x_9_ = lean_sarray_dec_eq(v_polarities_5_, v_polarities_7_);
return v___x_9_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableEq___redArg___boxed(lean_object* v_inst_10_, lean_object* v_c1_11_, lean_object* v_c2_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_Std_Internal_Sat_CNF_Clause_instDecidableEq___redArg(v_inst_10_, v_c1_11_, v_c2_12_);
lean_dec_ref(v_c2_12_);
lean_dec_ref(v_c1_11_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableEq(lean_object* v_00_u03b1_15_, lean_object* v_inst_16_, lean_object* v_c1_17_, lean_object* v_c2_18_){
_start:
{
uint8_t v___x_19_; 
v___x_19_ = l_Std_Internal_Sat_CNF_Clause_instDecidableEq___redArg(v_inst_16_, v_c1_17_, v_c2_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableEq___boxed(lean_object* v_00_u03b1_20_, lean_object* v_inst_21_, lean_object* v_c1_22_, lean_object* v_c2_23_){
_start:
{
uint8_t v_res_24_; lean_object* v_r_25_; 
v_res_24_ = l_Std_Internal_Sat_CNF_Clause_instDecidableEq(v_00_u03b1_20_, v_inst_21_, v_c1_22_, v_c2_23_);
lean_dec_ref(v_c2_23_);
lean_dec_ref(v_c1_22_);
v_r_25_ = lean_box(v_res_24_);
return v_r_25_;
}
}
static lean_object* _init_l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1(void){
_start:
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_28_ = l_ByteArray_empty;
v___x_29_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__0));
v___x_30_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_30_, 0, v___x_29_);
lean_ctor_set(v___x_30_, 1, v___x_28_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_empty___redArg(){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = lean_obj_once(&l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1, &l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_empty___redArg___boxed(lean_object* v___dummy_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Std_Internal_Sat_CNF_Clause_empty___redArg();
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_empty(lean_object* v_00_u03b1_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = lean_obj_once(&l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1, &l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instInhabited___redArg(){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = lean_obj_once(&l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1, &l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1_once, _init_l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__1);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instInhabited___redArg___boxed(lean_object* v___dummy_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Std_Internal_Sat_CNF_Clause_instInhabited___redArg();
return v_res_40_;
}
}
static lean_object* _init_l_Std_Internal_Sat_CNF_Clause_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Std_Internal_Sat_CNF_Clause_instInhabited___redArg();
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instInhabited(lean_object* v_00_u03b1_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = lean_obj_once(&l_Std_Internal_Sat_CNF_Clause_instInhabited___closed__0, &l_Std_Internal_Sat_CNF_Clause_instInhabited___closed__0_once, _init_l_Std_Internal_Sat_CNF_Clause_instInhabited___closed__0);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size___redArg(lean_object* v_c_44_){
_start:
{
lean_object* v_atoms_45_; lean_object* v___x_46_; 
v_atoms_45_ = lean_ctor_get(v_c_44_, 0);
v___x_46_ = lean_array_get_size(v_atoms_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size___redArg___boxed(lean_object* v_c_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = l_Std_Internal_Sat_CNF_Clause_size___redArg(v_c_47_);
lean_dec_ref(v_c_47_);
return v_res_48_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size(lean_object* v_00_u03b1_49_, lean_object* v_c_50_){
_start:
{
lean_object* v_atoms_51_; lean_object* v___x_52_; 
v_atoms_51_ = lean_ctor_get(v_c_50_, 0);
v___x_52_ = lean_array_get_size(v_atoms_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_size___boxed(lean_object* v_00_u03b1_53_, lean_object* v_c_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Std_Internal_Sat_CNF_Clause_size(v_00_u03b1_53_, v_c_54_);
lean_dec_ref(v_c_54_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add___redArg(lean_object* v_c_56_, lean_object* v_atom_57_, uint8_t v_pol_58_){
_start:
{
lean_object* v_atoms_59_; lean_object* v_polarities_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_73_; 
v_atoms_59_ = lean_ctor_get(v_c_56_, 0);
v_polarities_60_ = lean_ctor_get(v_c_56_, 1);
v_isSharedCheck_73_ = !lean_is_exclusive(v_c_56_);
if (v_isSharedCheck_73_ == 0)
{
v___x_62_ = v_c_56_;
v_isShared_63_ = v_isSharedCheck_73_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_polarities_60_);
lean_inc(v_atoms_59_);
lean_dec(v_c_56_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_73_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
lean_object* v___x_64_; uint8_t v___y_66_; 
v___x_64_ = lean_array_push(v_atoms_59_, v_atom_57_);
if (v_pol_58_ == 0)
{
uint8_t v___x_71_; 
v___x_71_ = 0;
v___y_66_ = v___x_71_;
goto v___jp_65_;
}
else
{
uint8_t v___x_72_; 
v___x_72_ = 1;
v___y_66_ = v___x_72_;
goto v___jp_65_;
}
v___jp_65_:
{
lean_object* v___x_67_; lean_object* v___x_69_; 
v___x_67_ = lean_byte_array_push(v_polarities_60_, v___y_66_);
if (v_isShared_63_ == 0)
{
lean_ctor_set(v___x_62_, 1, v___x_67_);
lean_ctor_set(v___x_62_, 0, v___x_64_);
v___x_69_ = v___x_62_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v___x_64_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v___x_67_);
v___x_69_ = v_reuseFailAlloc_70_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
return v___x_69_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add___redArg___boxed(lean_object* v_c_74_, lean_object* v_atom_75_, lean_object* v_pol_76_){
_start:
{
uint8_t v_pol_boxed_77_; lean_object* v_res_78_; 
v_pol_boxed_77_ = lean_unbox(v_pol_76_);
v_res_78_ = l_Std_Internal_Sat_CNF_Clause_add___redArg(v_c_74_, v_atom_75_, v_pol_boxed_77_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add(lean_object* v_00_u03b1_79_, lean_object* v_c_80_, lean_object* v_atom_81_, uint8_t v_pol_82_){
_start:
{
lean_object* v_atoms_83_; lean_object* v_polarities_84_; lean_object* v___x_86_; uint8_t v_isShared_87_; uint8_t v_isSharedCheck_97_; 
v_atoms_83_ = lean_ctor_get(v_c_80_, 0);
v_polarities_84_ = lean_ctor_get(v_c_80_, 1);
v_isSharedCheck_97_ = !lean_is_exclusive(v_c_80_);
if (v_isSharedCheck_97_ == 0)
{
v___x_86_ = v_c_80_;
v_isShared_87_ = v_isSharedCheck_97_;
goto v_resetjp_85_;
}
else
{
lean_inc(v_polarities_84_);
lean_inc(v_atoms_83_);
lean_dec(v_c_80_);
v___x_86_ = lean_box(0);
v_isShared_87_ = v_isSharedCheck_97_;
goto v_resetjp_85_;
}
v_resetjp_85_:
{
lean_object* v___x_88_; uint8_t v___y_90_; 
v___x_88_ = lean_array_push(v_atoms_83_, v_atom_81_);
if (v_pol_82_ == 0)
{
uint8_t v___x_95_; 
v___x_95_ = 0;
v___y_90_ = v___x_95_;
goto v___jp_89_;
}
else
{
uint8_t v___x_96_; 
v___x_96_ = 1;
v___y_90_ = v___x_96_;
goto v___jp_89_;
}
v___jp_89_:
{
lean_object* v___x_91_; lean_object* v___x_93_; 
v___x_91_ = lean_byte_array_push(v_polarities_84_, v___y_90_);
if (v_isShared_87_ == 0)
{
lean_ctor_set(v___x_86_, 1, v___x_91_);
lean_ctor_set(v___x_86_, 0, v___x_88_);
v___x_93_ = v___x_86_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v___x_88_);
lean_ctor_set(v_reuseFailAlloc_94_, 1, v___x_91_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_add___boxed(lean_object* v_00_u03b1_98_, lean_object* v_c_99_, lean_object* v_atom_100_, lean_object* v_pol_101_){
_start:
{
uint8_t v_pol_boxed_102_; lean_object* v_res_103_; 
v_pol_boxed_102_ = lean_unbox(v_pol_101_);
v_res_103_ = l_Std_Internal_Sat_CNF_Clause_add(v_00_u03b1_98_, v_c_99_, v_atom_100_, v_pol_boxed_102_);
return v_res_103_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_polarity___redArg(lean_object* v_c_104_, lean_object* v_i_105_){
_start:
{
lean_object* v_polarities_106_; lean_object* v___x_107_; uint8_t v___x_108_; 
v_polarities_106_ = lean_ctor_get(v_c_104_, 1);
v___x_107_ = lean_byte_array_size(v_polarities_106_);
v___x_108_ = lean_nat_dec_lt(v_i_105_, v___x_107_);
if (v___x_108_ == 0)
{
return v___x_108_;
}
else
{
uint8_t v___x_109_; uint8_t v___x_110_; uint8_t v___x_111_; 
v___x_109_ = lean_byte_array_fget(v_polarities_106_, v_i_105_);
v___x_110_ = 1;
v___x_111_ = lean_uint8_dec_eq(v___x_109_, v___x_110_);
return v___x_111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_polarity___redArg___boxed(lean_object* v_c_112_, lean_object* v_i_113_){
_start:
{
uint8_t v_res_114_; lean_object* v_r_115_; 
v_res_114_ = l_Std_Internal_Sat_CNF_Clause_polarity___redArg(v_c_112_, v_i_113_);
lean_dec(v_i_113_);
lean_dec_ref(v_c_112_);
v_r_115_ = lean_box(v_res_114_);
return v_r_115_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_polarity(lean_object* v_00_u03b1_116_, lean_object* v_c_117_, lean_object* v_i_118_){
_start:
{
uint8_t v___x_119_; 
v___x_119_ = l_Std_Internal_Sat_CNF_Clause_polarity___redArg(v_c_117_, v_i_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_polarity___boxed(lean_object* v_00_u03b1_120_, lean_object* v_c_121_, lean_object* v_i_122_){
_start:
{
uint8_t v_res_123_; lean_object* v_r_124_; 
v_res_123_ = l_Std_Internal_Sat_CNF_Clause_polarity(v_00_u03b1_120_, v_c_121_, v_i_122_);
lean_dec(v_i_122_);
lean_dec_ref(v_c_121_);
v_r_124_ = lean_box(v_res_123_);
return v_r_124_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___redArg(lean_object* v_c_125_, lean_object* v_a_126_, lean_object* v_a_127_){
_start:
{
if (lean_obj_tag(v_a_126_) == 0)
{
lean_object* v___x_128_; 
v___x_128_ = l_List_reverse___redArg(v_a_127_);
return v___x_128_;
}
else
{
lean_object* v_head_129_; lean_object* v_tail_130_; lean_object* v___x_132_; uint8_t v_isShared_133_; uint8_t v_isSharedCheck_149_; 
v_head_129_ = lean_ctor_get(v_a_126_, 0);
v_tail_130_ = lean_ctor_get(v_a_126_, 1);
v_isSharedCheck_149_ = !lean_is_exclusive(v_a_126_);
if (v_isSharedCheck_149_ == 0)
{
v___x_132_ = v_a_126_;
v_isShared_133_ = v_isSharedCheck_149_;
goto v_resetjp_131_;
}
else
{
lean_inc(v_tail_130_);
lean_inc(v_head_129_);
lean_dec(v_a_126_);
v___x_132_ = lean_box(0);
v_isShared_133_ = v_isSharedCheck_149_;
goto v_resetjp_131_;
}
v_resetjp_131_:
{
lean_object* v_fst_134_; lean_object* v_snd_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_148_; 
v_fst_134_ = lean_ctor_get(v_head_129_, 0);
v_snd_135_ = lean_ctor_get(v_head_129_, 1);
v_isSharedCheck_148_ = !lean_is_exclusive(v_head_129_);
if (v_isSharedCheck_148_ == 0)
{
v___x_137_ = v_head_129_;
v_isShared_138_ = v_isSharedCheck_148_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_snd_135_);
lean_inc(v_fst_134_);
lean_dec(v_head_129_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_148_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
uint8_t v___x_139_; lean_object* v___x_140_; lean_object* v___x_142_; 
v___x_139_ = l_Std_Internal_Sat_CNF_Clause_polarity___redArg(v_c_125_, v_snd_135_);
lean_dec(v_snd_135_);
v___x_140_ = lean_box(v___x_139_);
if (v_isShared_138_ == 0)
{
lean_ctor_set(v___x_137_, 1, v___x_140_);
v___x_142_ = v___x_137_;
goto v_reusejp_141_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v_fst_134_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v___x_140_);
v___x_142_ = v_reuseFailAlloc_147_;
goto v_reusejp_141_;
}
v_reusejp_141_:
{
lean_object* v___x_144_; 
if (v_isShared_133_ == 0)
{
lean_ctor_set(v___x_132_, 1, v_a_127_);
lean_ctor_set(v___x_132_, 0, v___x_142_);
v___x_144_ = v___x_132_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v___x_142_);
lean_ctor_set(v_reuseFailAlloc_146_, 1, v_a_127_);
v___x_144_ = v_reuseFailAlloc_146_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
v_a_126_ = v_tail_130_;
v_a_127_ = v___x_144_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___redArg___boxed(lean_object* v_c_150_, lean_object* v_a_151_, lean_object* v_a_152_){
_start:
{
lean_object* v_res_153_; 
v_res_153_ = l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___redArg(v_c_150_, v_a_151_, v_a_152_);
lean_dec_ref(v_c_150_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_literals___redArg(lean_object* v_c_154_){
_start:
{
lean_object* v_atoms_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v_atoms_155_ = lean_ctor_get(v_c_154_, 0);
lean_inc_ref(v_atoms_155_);
v___x_156_ = lean_array_to_list(v_atoms_155_);
v___x_157_ = lean_unsigned_to_nat(0u);
v___x_158_ = l_List_zipIdxTR___redArg(v___x_156_, v___x_157_);
v___x_159_ = lean_box(0);
v___x_160_ = l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___redArg(v_c_154_, v___x_158_, v___x_159_);
lean_dec_ref(v_c_154_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_literals(lean_object* v_00_u03b1_161_, lean_object* v_c_162_){
_start:
{
lean_object* v___x_163_; 
v___x_163_ = l_Std_Internal_Sat_CNF_Clause_literals___redArg(v_c_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0(lean_object* v_00_u03b1_164_, lean_object* v_c_165_, lean_object* v_a_166_, lean_object* v_a_167_){
_start:
{
lean_object* v___x_168_; 
v___x_168_ = l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___redArg(v_c_165_, v_a_166_, v_a_167_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0___boxed(lean_object* v_00_u03b1_169_, lean_object* v_c_170_, lean_object* v_a_171_, lean_object* v_a_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_List_mapTR_loop___at___00Std_Internal_Sat_CNF_Clause_literals_spec__0(v_00_u03b1_169_, v_c_170_, v_a_171_, v_a_172_);
lean_dec_ref(v_c_170_);
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0___flat___redArg(lean_object* v_atoms_174_, lean_object* v_polarities_175_, lean_object* v_x_176_){
_start:
{
if (lean_obj_tag(v_x_176_) == 0)
{
lean_object* v___s_177_; 
v___s_177_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_177_, 0, v_atoms_174_);
lean_ctor_set(v___s_177_, 1, v_polarities_175_);
return v___s_177_;
}
else
{
lean_object* v_head_178_; lean_object* v_tail_179_; lean_object* v_fst_180_; lean_object* v_snd_181_; lean_object* v___x_182_; uint8_t v___y_184_; uint8_t v___x_187_; 
v_head_178_ = lean_ctor_get(v_x_176_, 0);
lean_inc(v_head_178_);
v_tail_179_ = lean_ctor_get(v_x_176_, 1);
lean_inc(v_tail_179_);
lean_dec_ref_known(v_x_176_, 2);
v_fst_180_ = lean_ctor_get(v_head_178_, 0);
lean_inc(v_fst_180_);
v_snd_181_ = lean_ctor_get(v_head_178_, 1);
lean_inc(v_snd_181_);
lean_dec(v_head_178_);
v___x_182_ = lean_array_push(v_atoms_174_, v_fst_180_);
v___x_187_ = lean_unbox(v_snd_181_);
lean_dec(v_snd_181_);
if (v___x_187_ == 0)
{
uint8_t v___x_188_; 
v___x_188_ = 0;
v___y_184_ = v___x_188_;
goto v___jp_183_;
}
else
{
uint8_t v___x_189_; 
v___x_189_ = 1;
v___y_184_ = v___x_189_;
goto v___jp_183_;
}
v___jp_183_:
{
lean_object* v___x_185_; 
v___x_185_ = lean_byte_array_push(v_polarities_175_, v___y_184_);
v_atoms_174_ = v___x_182_;
v_polarities_175_ = v___x_185_;
v_x_176_ = v_tail_179_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_ofLiterals___redArg(lean_object* v_l_190_){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; 
v___x_191_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__0));
v___x_192_ = l_ByteArray_empty;
v___x_193_ = l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0___flat___redArg(v___x_191_, v___x_192_, v_l_190_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_ofLiterals(lean_object* v_00_u03b1_194_, lean_object* v_l_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = l_Std_Internal_Sat_CNF_Clause_ofLiterals___redArg(v_l_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0___flat(lean_object* v_00_u03b1_197_, lean_object* v_atoms_198_, lean_object* v_polarities_199_, lean_object* v_x_200_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0___flat___redArg(v_atoms_198_, v_polarities_199_, v_x_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0(lean_object* v_00_u03b1_202_, lean_object* v_x_203_, lean_object* v_x_204_){
_start:
{
lean_object* v___f_205_; lean_object* v___f_206_; lean_object* v___x_207_; 
v___f_205_ = lean_ctor_get(v_x_203_, 0);
lean_inc_ref(v___f_205_);
v___f_206_ = lean_ctor_get(v_x_203_, 1);
lean_inc_ref(v___f_206_);
lean_dec_ref(v_x_203_);
v___x_207_ = l_List_foldl___at___00Std_Internal_Sat_CNF_Clause_ofLiterals_spec__0___flat___redArg(v___f_205_, v___f_206_, v_x_204_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instMembershipLiteral___redArg(){
_start:
{
lean_object* v___x_209_; 
v___x_209_ = lean_box(0);
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instMembershipLiteral___redArg___boxed(lean_object* v___dummy_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Std_Internal_Sat_CNF_Clause_instMembershipLiteral___redArg();
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instMembershipLiteral(lean_object* v_00_u03b1_212_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = lean_box(0);
return v___x_213_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___usize(lean_object* v_inst_214_, lean_object* v_atoms_215_, lean_object* v_polarities_216_, lean_object* v_fst_217_, uint8_t v_snd_218_, size_t v_i_219_){
_start:
{
size_t v___x_220_; uint8_t v___x_221_; 
v___x_220_ = lean_array_size(v_atoms_215_);
v___x_221_ = lean_usize_dec_lt(v_i_219_, v___x_220_);
if (v___x_221_ == 0)
{
lean_dec(v_fst_217_);
lean_dec_ref(v_inst_214_);
return v___x_221_;
}
else
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_226_ = lean_array_uget_borrowed(v_atoms_215_, v_i_219_);
lean_inc_ref(v_inst_214_);
lean_inc(v_fst_217_);
lean_inc(v___x_226_);
v___x_227_ = lean_apply_2(v_inst_214_, v___x_226_, v_fst_217_);
v___x_228_ = lean_unbox(v___x_227_);
if (v___x_228_ == 0)
{
goto v___jp_222_;
}
else
{
uint8_t v___x_229_; uint8_t v___x_230_; uint8_t v___x_231_; 
v___x_229_ = lean_byte_array_uget(v_polarities_216_, v_i_219_);
v___x_230_ = 1;
v___x_231_ = lean_uint8_dec_eq(v___x_229_, v___x_230_);
if (v_snd_218_ == 0)
{
if (v___x_231_ == 0)
{
lean_dec(v_fst_217_);
lean_dec_ref(v_inst_214_);
return v___x_221_;
}
else
{
goto v___jp_222_;
}
}
else
{
if (v___x_231_ == 0)
{
goto v___jp_222_;
}
else
{
lean_dec(v_fst_217_);
lean_dec_ref(v_inst_214_);
return v___x_221_;
}
}
}
v___jp_222_:
{
size_t v___x_223_; size_t v___x_224_; 
v___x_223_ = ((size_t)1ULL);
v___x_224_ = lean_usize_add(v_i_219_, v___x_223_);
v_i_219_ = v___x_224_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(lean_object* v_inst_232_, lean_object* v_atoms_233_, lean_object* v_polarities_234_, lean_object* v_fst_235_, uint8_t v_snd_236_, lean_object* v_i_237_){
_start:
{
uint8_t v___x_238_; 
v___x_238_ = lean_is_scalar(v_i_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_239_; uint8_t v___x_240_; 
v___x_239_ = lean_array_get_size(v_atoms_233_);
v___x_240_ = lean_nat_dec_lt(v_i_237_, v___x_239_);
if (v___x_240_ == 0)
{
lean_dec(v_i_237_);
lean_dec(v_fst_235_);
lean_dec_ref(v_inst_232_);
return v___x_240_;
}
else
{
lean_object* v___x_245_; lean_object* v___x_246_; uint8_t v___x_247_; 
v___x_245_ = lean_array_fget_borrowed(v_atoms_233_, v_i_237_);
lean_inc_ref(v_inst_232_);
lean_inc(v_fst_235_);
lean_inc(v___x_245_);
v___x_246_ = lean_apply_2(v_inst_232_, v___x_245_, v_fst_235_);
v___x_247_ = lean_unbox(v___x_246_);
if (v___x_247_ == 0)
{
goto v___jp_241_;
}
else
{
uint8_t v___x_248_; uint8_t v___x_249_; uint8_t v___x_250_; 
v___x_248_ = lean_byte_array_fget(v_polarities_234_, v_i_237_);
v___x_249_ = 1;
v___x_250_ = lean_uint8_dec_eq(v___x_248_, v___x_249_);
if (v_snd_236_ == 0)
{
if (v___x_250_ == 0)
{
lean_dec(v_i_237_);
lean_dec(v_fst_235_);
lean_dec_ref(v_inst_232_);
return v___x_240_;
}
else
{
goto v___jp_241_;
}
}
else
{
if (v___x_250_ == 0)
{
goto v___jp_241_;
}
else
{
lean_dec(v_i_237_);
lean_dec(v_fst_235_);
lean_dec_ref(v_inst_232_);
return v___x_240_;
}
}
}
v___jp_241_:
{
lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_242_ = lean_unsigned_to_nat(1u);
v___x_243_ = lean_nat_add(v_i_237_, v___x_242_);
lean_dec(v_i_237_);
v_i_237_ = v___x_243_;
goto _start;
}
}
}
else
{
size_t v___x_251_; uint8_t v___x_252_; 
v___x_251_ = lean_usize_of_nat(v_i_237_);
lean_dec(v_i_237_);
v___x_252_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___usize(v_inst_232_, v_atoms_233_, v_polarities_234_, v_fst_235_, v_snd_236_, v___x_251_);
return v___x_252_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___usize___boxed(lean_object* v_inst_253_, lean_object* v_atoms_254_, lean_object* v_polarities_255_, lean_object* v_fst_256_, lean_object* v_snd_257_, lean_object* v_i_258_){
_start:
{
uint8_t v_snd_boxed_259_; size_t v_i_boxed_260_; uint8_t v_res_261_; lean_object* v_r_262_; 
v_snd_boxed_259_ = lean_unbox(v_snd_257_);
v_i_boxed_260_ = lean_unbox_usize(v_i_258_);
lean_dec(v_i_258_);
v_res_261_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___usize(v_inst_253_, v_atoms_254_, v_polarities_255_, v_fst_256_, v_snd_boxed_259_, v_i_boxed_260_);
lean_dec_ref(v_polarities_255_);
lean_dec_ref(v_atoms_254_);
v_r_262_ = lean_box(v_res_261_);
return v_r_262_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg___boxed(lean_object* v_inst_263_, lean_object* v_atoms_264_, lean_object* v_polarities_265_, lean_object* v_fst_266_, lean_object* v_snd_267_, lean_object* v_i_268_){
_start:
{
uint8_t v_snd_boxed_269_; uint8_t v_res_270_; lean_object* v_r_271_; 
v_snd_boxed_269_ = lean_unbox(v_snd_267_);
v_res_270_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(v_inst_263_, v_atoms_264_, v_polarities_265_, v_fst_266_, v_snd_boxed_269_, v_i_268_);
lean_dec_ref(v_polarities_265_);
lean_dec_ref(v_atoms_264_);
v_r_271_ = lean_box(v_res_270_);
return v_r_271_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat(lean_object* v_00_u03b1_272_, lean_object* v_inst_273_, lean_object* v_atoms_274_, lean_object* v_polarities_275_, lean_object* v_fst_276_, uint8_t v_snd_277_, lean_object* v_i_278_){
_start:
{
uint8_t v___x_279_; 
v___x_279_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(v_inst_273_, v_atoms_274_, v_polarities_275_, v_fst_276_, v_snd_277_, v_i_278_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___boxed(lean_object* v_00_u03b1_280_, lean_object* v_inst_281_, lean_object* v_atoms_282_, lean_object* v_polarities_283_, lean_object* v_fst_284_, lean_object* v_snd_285_, lean_object* v_i_286_){
_start:
{
uint8_t v_snd_boxed_287_; uint8_t v_res_288_; lean_object* v_r_289_; 
v_snd_boxed_287_ = lean_unbox(v_snd_285_);
v_res_288_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat(v_00_u03b1_280_, v_inst_281_, v_atoms_282_, v_polarities_283_, v_fst_284_, v_snd_boxed_287_, v_i_286_);
lean_dec_ref(v_polarities_283_);
lean_dec_ref(v_atoms_282_);
v_r_289_ = lean_box(v_res_288_);
return v_r_289_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go(lean_object* v_00_u03b1_290_, lean_object* v_inst_291_, lean_object* v_c_292_, lean_object* v_lit_293_, lean_object* v_i_294_){
_start:
{
lean_object* v___f_295_; lean_object* v___f_296_; lean_object* v___f_297_; lean_object* v___f_298_; uint8_t v___x_299_; uint8_t v___x_300_; 
v___f_295_ = lean_ctor_get(v_c_292_, 0);
v___f_296_ = lean_ctor_get(v_c_292_, 1);
v___f_297_ = lean_ctor_get(v_lit_293_, 0);
lean_inc(v___f_297_);
v___f_298_ = lean_ctor_get(v_lit_293_, 1);
lean_inc(v___f_298_);
lean_dec_ref(v_lit_293_);
v___x_299_ = lean_unbox(v___f_298_);
lean_dec(v___f_298_);
v___x_300_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(v_inst_291_, v___f_295_, v___f_296_, v___f_297_, v___x_299_, v_i_294_);
return v___x_300_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___boxed(lean_object* v_00_u03b1_301_, lean_object* v_inst_302_, lean_object* v_c_303_, lean_object* v_lit_304_, lean_object* v_i_305_){
_start:
{
uint8_t v_res_306_; lean_object* v_r_307_; 
v_res_306_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go(v_00_u03b1_301_, v_inst_302_, v_c_303_, v_lit_304_, v_i_305_);
lean_dec_ref(v_c_303_);
v_r_307_ = lean_box(v_res_306_);
return v_r_307_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_contains___redArg(lean_object* v_inst_308_, lean_object* v_c_309_, lean_object* v_lit_310_){
_start:
{
lean_object* v___f_311_; lean_object* v___f_312_; lean_object* v___f_313_; lean_object* v___f_314_; lean_object* v___x_315_; uint8_t v___x_316_; uint8_t v___x_317_; 
v___f_311_ = lean_ctor_get(v_c_309_, 0);
v___f_312_ = lean_ctor_get(v_c_309_, 1);
v___f_313_ = lean_ctor_get(v_lit_310_, 0);
lean_inc(v___f_313_);
v___f_314_ = lean_ctor_get(v_lit_310_, 1);
lean_inc(v___f_314_);
lean_dec_ref(v_lit_310_);
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_316_ = lean_unbox(v___f_314_);
lean_dec(v___f_314_);
v___x_317_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(v_inst_308_, v___f_311_, v___f_312_, v___f_313_, v___x_316_, v___x_315_);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_contains___redArg___boxed(lean_object* v_inst_318_, lean_object* v_c_319_, lean_object* v_lit_320_){
_start:
{
uint8_t v_res_321_; lean_object* v_r_322_; 
v_res_321_ = l_Std_Internal_Sat_CNF_Clause_contains___redArg(v_inst_318_, v_c_319_, v_lit_320_);
lean_dec_ref(v_c_319_);
v_r_322_ = lean_box(v_res_321_);
return v_r_322_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_contains(lean_object* v_00_u03b1_323_, lean_object* v_inst_324_, lean_object* v_c_325_, lean_object* v_lit_326_){
_start:
{
lean_object* v___f_327_; lean_object* v___f_328_; lean_object* v___f_329_; lean_object* v___f_330_; lean_object* v___x_331_; uint8_t v___x_332_; uint8_t v___x_333_; 
v___f_327_ = lean_ctor_get(v_c_325_, 0);
v___f_328_ = lean_ctor_get(v_c_325_, 1);
v___f_329_ = lean_ctor_get(v_lit_326_, 0);
lean_inc(v___f_329_);
v___f_330_ = lean_ctor_get(v_lit_326_, 1);
lean_inc(v___f_330_);
lean_dec_ref(v_lit_326_);
v___x_331_ = lean_unsigned_to_nat(0u);
v___x_332_ = lean_unbox(v___f_330_);
lean_dec(v___f_330_);
v___x_333_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(v_inst_324_, v___f_327_, v___f_328_, v___f_329_, v___x_332_, v___x_331_);
return v___x_333_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_contains___boxed(lean_object* v_00_u03b1_334_, lean_object* v_inst_335_, lean_object* v_c_336_, lean_object* v_lit_337_){
_start:
{
uint8_t v_res_338_; lean_object* v_r_339_; 
v_res_338_ = l_Std_Internal_Sat_CNF_Clause_contains(v_00_u03b1_334_, v_inst_335_, v_c_336_, v_lit_337_);
lean_dec_ref(v_c_336_);
v_r_339_ = lean_box(v_res_338_);
return v_r_339_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___redArg(lean_object* v_inst_340_, lean_object* v_lit_341_, lean_object* v_c_342_){
_start:
{
lean_object* v___f_343_; lean_object* v___f_344_; lean_object* v___f_345_; lean_object* v___f_346_; lean_object* v___f_347_; lean_object* v___x_348_; uint8_t v___x_349_; uint8_t v___x_350_; 
v___f_343_ = lean_ctor_get(v_c_342_, 0);
v___f_344_ = lean_ctor_get(v_c_342_, 1);
v___f_345_ = lean_ctor_get(v_lit_341_, 0);
lean_inc(v___f_345_);
v___f_346_ = lean_ctor_get(v_lit_341_, 1);
lean_inc(v___f_346_);
lean_dec_ref(v_lit_341_);
v___f_347_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_347_, 0, v_inst_340_);
v___x_348_ = lean_unsigned_to_nat(0u);
v___x_349_ = lean_unbox(v___f_346_);
lean_dec(v___f_346_);
v___x_350_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_contains_go___flat___redArg(v___f_347_, v___f_343_, v___f_344_, v___f_345_, v___x_349_, v___x_348_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___redArg___boxed(lean_object* v_inst_351_, lean_object* v_lit_352_, lean_object* v_c_353_){
_start:
{
uint8_t v_res_354_; lean_object* v_r_355_; 
v_res_354_ = l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___redArg(v_inst_351_, v_lit_352_, v_c_353_);
lean_dec_ref(v_c_353_);
v_r_355_ = lean_box(v_res_354_);
return v_r_355_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq(lean_object* v_00_u03b1_356_, lean_object* v_inst_357_, lean_object* v_lit_358_, lean_object* v_c_359_){
_start:
{
uint8_t v___x_360_; 
v___x_360_ = l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___redArg(v_inst_357_, v_lit_358_, v_c_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq___boxed(lean_object* v_00_u03b1_361_, lean_object* v_inst_362_, lean_object* v_lit_363_, lean_object* v_c_364_){
_start:
{
uint8_t v_res_365_; lean_object* v_r_366_; 
v_res_365_ = l_Std_Internal_Sat_CNF_Clause_instDecidableMemLiteralOfDecidableEq(v_00_u03b1_361_, v_inst_362_, v_lit_363_, v_c_364_);
lean_dec_ref(v_c_364_);
v_r_366_ = lean_box(v_res_365_);
return v_r_366_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_367_, lean_object* v_i_368_, lean_object* v_toFunctor_369_, lean_object* v_toSeq_370_, lean_object* v_toSeqLeft_371_, lean_object* v_toSeqRight_372_, lean_object* v_toBind_373_, lean_object* v_atoms_374_, lean_object* v_polarities_375_, lean_object* v_f_376_, lean_object* v_sz_377_, lean_object* v_____do__lift_378_){
_start:
{
size_t v_i_boxed_379_; size_t v_sz_boxed_380_; lean_object* v_res_381_; 
v_i_boxed_379_ = lean_unbox_usize(v_i_368_);
lean_dec(v_i_368_);
v_sz_boxed_380_ = lean_unbox_usize(v_sz_377_);
lean_dec(v_sz_377_);
v_res_381_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___lam__0(v_toPure_367_, v_i_boxed_379_, v_toFunctor_369_, v_toSeq_370_, v_toSeqLeft_371_, v_toSeqRight_372_, v_toBind_373_, v_atoms_374_, v_polarities_375_, v_f_376_, v_sz_boxed_380_, v_____do__lift_378_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(lean_object* v_toFunctor_382_, lean_object* v_toPure_383_, lean_object* v_toSeq_384_, lean_object* v_toSeqLeft_385_, lean_object* v_toSeqRight_386_, lean_object* v_toBind_387_, lean_object* v_atoms_388_, lean_object* v_polarities_389_, lean_object* v_f_390_, size_t v_sz_391_, size_t v_i_392_, lean_object* v_b_393_){
_start:
{
uint8_t v___x_394_; 
v___x_394_ = lean_usize_dec_lt(v_i_392_, v_sz_391_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; 
lean_dec(v_f_390_);
lean_dec_ref(v_polarities_389_);
lean_dec_ref(v_atoms_388_);
lean_dec(v_toBind_387_);
lean_dec(v_toSeqRight_386_);
lean_dec(v_toSeqLeft_385_);
lean_dec(v_toSeq_384_);
lean_dec_ref(v_toFunctor_382_);
v___x_395_ = lean_apply_2(v_toPure_383_, lean_box(0), v_b_393_);
return v___x_395_;
}
else
{
lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___f_398_; lean_object* v___x_399_; uint8_t v___x_400_; uint8_t v___x_401_; uint8_t v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; 
v___x_396_ = lean_box_usize(v_i_392_);
v___x_397_ = lean_box_usize(v_sz_391_);
lean_inc(v_f_390_);
lean_inc_ref(v_polarities_389_);
lean_inc_ref(v_atoms_388_);
lean_inc(v_toBind_387_);
v___f_398_ = lean_alloc_closure((void*)(l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_398_, 0, v_toPure_383_);
lean_closure_set(v___f_398_, 1, v___x_396_);
lean_closure_set(v___f_398_, 2, v_toFunctor_382_);
lean_closure_set(v___f_398_, 3, v_toSeq_384_);
lean_closure_set(v___f_398_, 4, v_toSeqLeft_385_);
lean_closure_set(v___f_398_, 5, v_toSeqRight_386_);
lean_closure_set(v___f_398_, 6, v_toBind_387_);
lean_closure_set(v___f_398_, 7, v_atoms_388_);
lean_closure_set(v___f_398_, 8, v_polarities_389_);
lean_closure_set(v___f_398_, 9, v_f_390_);
lean_closure_set(v___f_398_, 10, v___x_397_);
v___x_399_ = lean_array_uget(v_atoms_388_, v_i_392_);
lean_dec_ref(v_atoms_388_);
v___x_400_ = lean_byte_array_uget(v_polarities_389_, v_i_392_);
lean_dec_ref(v_polarities_389_);
v___x_401_ = 1;
v___x_402_ = lean_uint8_dec_eq(v___x_400_, v___x_401_);
v___x_403_ = lean_box(v___x_402_);
v___x_404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_399_);
lean_ctor_set(v___x_404_, 1, v___x_403_);
v___x_405_ = lean_apply_3(v_f_390_, v___x_404_, lean_box(0), v_b_393_);
v___x_406_ = lean_apply_4(v_toBind_387_, lean_box(0), lean_box(0), v___x_405_, v___f_398_);
return v___x_406_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___lam__0(lean_object* v_toPure_407_, size_t v_i_408_, lean_object* v_toFunctor_409_, lean_object* v_toSeq_410_, lean_object* v_toSeqLeft_411_, lean_object* v_toSeqRight_412_, lean_object* v_toBind_413_, lean_object* v_atoms_414_, lean_object* v_polarities_415_, lean_object* v_f_416_, size_t v_sz_417_, lean_object* v_____do__lift_418_){
_start:
{
if (lean_obj_tag(v_____do__lift_418_) == 0)
{
lean_object* v_a_419_; lean_object* v___x_420_; 
lean_dec(v_f_416_);
lean_dec_ref(v_polarities_415_);
lean_dec_ref(v_atoms_414_);
lean_dec(v_toBind_413_);
lean_dec(v_toSeqRight_412_);
lean_dec(v_toSeqLeft_411_);
lean_dec(v_toSeq_410_);
lean_dec_ref(v_toFunctor_409_);
v_a_419_ = lean_ctor_get(v_____do__lift_418_, 0);
lean_inc(v_a_419_);
lean_dec_ref_known(v_____do__lift_418_, 1);
v___x_420_ = lean_apply_2(v_toPure_407_, lean_box(0), v_a_419_);
return v___x_420_;
}
else
{
lean_object* v_a_421_; size_t v___x_422_; size_t v___x_423_; lean_object* v___x_424_; 
v_a_421_ = lean_ctor_get(v_____do__lift_418_, 0);
lean_inc(v_a_421_);
lean_dec_ref_known(v_____do__lift_418_, 1);
v___x_422_ = ((size_t)1ULL);
v___x_423_ = lean_usize_add(v_i_408_, v___x_422_);
v___x_424_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(v_toFunctor_409_, v_toPure_407_, v_toSeq_410_, v_toSeqLeft_411_, v_toSeqRight_412_, v_toBind_413_, v_atoms_414_, v_polarities_415_, v_f_416_, v_sz_417_, v___x_423_, v_a_421_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg___boxed(lean_object* v_toFunctor_425_, lean_object* v_toPure_426_, lean_object* v_toSeq_427_, lean_object* v_toSeqLeft_428_, lean_object* v_toSeqRight_429_, lean_object* v_toBind_430_, lean_object* v_atoms_431_, lean_object* v_polarities_432_, lean_object* v_f_433_, lean_object* v_sz_434_, lean_object* v_i_435_, lean_object* v_b_436_){
_start:
{
size_t v_sz_boxed_437_; size_t v_i_boxed_438_; lean_object* v_res_439_; 
v_sz_boxed_437_ = lean_unbox_usize(v_sz_434_);
lean_dec(v_sz_434_);
v_i_boxed_438_ = lean_unbox_usize(v_i_435_);
lean_dec(v_i_435_);
v_res_439_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(v_toFunctor_425_, v_toPure_426_, v_toSeq_427_, v_toSeqLeft_428_, v_toSeqRight_429_, v_toBind_430_, v_atoms_431_, v_polarities_432_, v_f_433_, v_sz_boxed_437_, v_i_boxed_438_, v_b_436_);
return v_res_439_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat(lean_object* v_m_440_, lean_object* v_00_u03b1_441_, lean_object* v_00_u03b2_442_, lean_object* v_toFunctor_443_, lean_object* v_toPure_444_, lean_object* v_toSeq_445_, lean_object* v_toSeqLeft_446_, lean_object* v_toSeqRight_447_, lean_object* v_toBind_448_, lean_object* v_atoms_449_, lean_object* v_polarities_450_, lean_object* v_f_451_, size_t v_sz_452_, size_t v_i_453_, lean_object* v_b_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(v_toFunctor_443_, v_toPure_444_, v_toSeq_445_, v_toSeqLeft_446_, v_toSeqRight_447_, v_toBind_448_, v_atoms_449_, v_polarities_450_, v_f_451_, v_sz_452_, v_i_453_, v_b_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___boxed(lean_object* v_m_456_, lean_object* v_00_u03b1_457_, lean_object* v_00_u03b2_458_, lean_object* v_toFunctor_459_, lean_object* v_toPure_460_, lean_object* v_toSeq_461_, lean_object* v_toSeqLeft_462_, lean_object* v_toSeqRight_463_, lean_object* v_toBind_464_, lean_object* v_atoms_465_, lean_object* v_polarities_466_, lean_object* v_f_467_, lean_object* v_sz_468_, lean_object* v_i_469_, lean_object* v_b_470_){
_start:
{
size_t v_sz_boxed_471_; size_t v_i_boxed_472_; lean_object* v_res_473_; 
v_sz_boxed_471_ = lean_unbox_usize(v_sz_468_);
lean_dec(v_sz_468_);
v_i_boxed_472_ = lean_unbox_usize(v_i_469_);
lean_dec(v_i_469_);
v_res_473_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat(v_m_456_, v_00_u03b1_457_, v_00_u03b2_458_, v_toFunctor_459_, v_toPure_460_, v_toSeq_461_, v_toSeqLeft_462_, v_toSeqRight_463_, v_toBind_464_, v_atoms_465_, v_polarities_466_, v_f_467_, v_sz_boxed_471_, v_i_boxed_472_, v_b_470_);
return v_res_473_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop(lean_object* v_m_474_, lean_object* v_00_u03b1_475_, lean_object* v_00_u03b2_476_, lean_object* v_inst_477_, lean_object* v_c_478_, lean_object* v_f_479_, size_t v_sz_480_, size_t v_i_481_, lean_object* v_b_482_){
_start:
{
lean_object* v___f_483_; lean_object* v___f_484_; lean_object* v___f_485_; lean_object* v___f_486_; lean_object* v___f_487_; lean_object* v___f_488_; lean_object* v___f_489_; lean_object* v___f_490_; lean_object* v___f_491_; lean_object* v___x_492_; 
v___f_483_ = lean_ctor_get(v_inst_477_, 0);
lean_inc_ref(v___f_483_);
v___f_484_ = lean_ctor_get(v_inst_477_, 1);
lean_inc(v___f_484_);
lean_dec_ref(v_inst_477_);
v___f_485_ = lean_ctor_get(v___f_483_, 0);
lean_inc_ref(v___f_485_);
v___f_486_ = lean_ctor_get(v___f_483_, 1);
lean_inc(v___f_486_);
v___f_487_ = lean_ctor_get(v___f_483_, 2);
lean_inc(v___f_487_);
v___f_488_ = lean_ctor_get(v___f_483_, 3);
lean_inc(v___f_488_);
v___f_489_ = lean_ctor_get(v___f_483_, 4);
lean_inc(v___f_489_);
lean_dec_ref(v___f_483_);
v___f_490_ = lean_ctor_get(v_c_478_, 0);
lean_inc_ref(v___f_490_);
v___f_491_ = lean_ctor_get(v_c_478_, 1);
lean_inc_ref(v___f_491_);
lean_dec_ref(v_c_478_);
v___x_492_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(v___f_485_, v___f_486_, v___f_487_, v___f_488_, v___f_489_, v___f_484_, v___f_490_, v___f_491_, v_f_479_, v_sz_480_, v_i_481_, v_b_482_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___boxed(lean_object* v_m_493_, lean_object* v_00_u03b1_494_, lean_object* v_00_u03b2_495_, lean_object* v_inst_496_, lean_object* v_c_497_, lean_object* v_f_498_, lean_object* v_sz_499_, lean_object* v_i_500_, lean_object* v_b_501_){
_start:
{
size_t v_sz_boxed_502_; size_t v_i_boxed_503_; lean_object* v_res_504_; 
v_sz_boxed_502_ = lean_unbox_usize(v_sz_499_);
lean_dec(v_sz_499_);
v_i_boxed_503_ = lean_unbox_usize(v_i_500_);
lean_dec(v_i_500_);
v_res_504_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop(v_m_493_, v_00_u03b1_494_, v_00_u03b2_495_, v_inst_496_, v_c_497_, v_f_498_, v_sz_boxed_502_, v_i_boxed_503_, v_b_501_);
return v_res_504_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe___redArg(lean_object* v_inst_505_, lean_object* v_c_506_, lean_object* v_b_507_, lean_object* v_f_508_){
_start:
{
lean_object* v___f_509_; lean_object* v_atoms_510_; lean_object* v_polarities_511_; lean_object* v___f_512_; lean_object* v___f_513_; lean_object* v___f_514_; lean_object* v___f_515_; lean_object* v___f_516_; lean_object* v___f_517_; size_t v_sz_518_; size_t v___x_519_; lean_object* v___x_520_; 
v___f_509_ = lean_ctor_get(v_inst_505_, 0);
lean_inc_ref(v___f_509_);
v_atoms_510_ = lean_ctor_get(v_c_506_, 0);
lean_inc_ref(v_atoms_510_);
v_polarities_511_ = lean_ctor_get(v_c_506_, 1);
lean_inc_ref(v_polarities_511_);
lean_dec_ref(v_c_506_);
v___f_512_ = lean_ctor_get(v_inst_505_, 1);
lean_inc(v___f_512_);
lean_dec_ref(v_inst_505_);
v___f_513_ = lean_ctor_get(v___f_509_, 0);
lean_inc_ref(v___f_513_);
v___f_514_ = lean_ctor_get(v___f_509_, 1);
lean_inc(v___f_514_);
v___f_515_ = lean_ctor_get(v___f_509_, 2);
lean_inc(v___f_515_);
v___f_516_ = lean_ctor_get(v___f_509_, 3);
lean_inc(v___f_516_);
v___f_517_ = lean_ctor_get(v___f_509_, 4);
lean_inc(v___f_517_);
lean_dec_ref(v___f_509_);
v_sz_518_ = lean_array_size(v_atoms_510_);
v___x_519_ = ((size_t)0ULL);
v___x_520_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(v___f_513_, v___f_514_, v___f_515_, v___f_516_, v___f_517_, v___f_512_, v_atoms_510_, v_polarities_511_, v_f_508_, v_sz_518_, v___x_519_, v_b_507_);
return v___x_520_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe(lean_object* v_m_521_, lean_object* v_00_u03b1_522_, lean_object* v_00_u03b2_523_, lean_object* v_inst_524_, lean_object* v_c_525_, lean_object* v_b_526_, lean_object* v_f_527_){
_start:
{
lean_object* v___f_528_; lean_object* v_atoms_529_; lean_object* v_polarities_530_; lean_object* v___f_531_; lean_object* v___f_532_; lean_object* v___f_533_; lean_object* v___f_534_; lean_object* v___f_535_; lean_object* v___f_536_; size_t v_sz_537_; size_t v___x_538_; lean_object* v___x_539_; 
v___f_528_ = lean_ctor_get(v_inst_524_, 0);
lean_inc_ref(v___f_528_);
v_atoms_529_ = lean_ctor_get(v_c_525_, 0);
lean_inc_ref(v_atoms_529_);
v_polarities_530_ = lean_ctor_get(v_c_525_, 1);
lean_inc_ref(v_polarities_530_);
lean_dec_ref(v_c_525_);
v___f_531_ = lean_ctor_get(v_inst_524_, 1);
lean_inc(v___f_531_);
lean_dec_ref(v_inst_524_);
v___f_532_ = lean_ctor_get(v___f_528_, 0);
lean_inc_ref(v___f_532_);
v___f_533_ = lean_ctor_get(v___f_528_, 1);
lean_inc(v___f_533_);
v___f_534_ = lean_ctor_get(v___f_528_, 2);
lean_inc(v___f_534_);
v___f_535_ = lean_ctor_get(v___f_528_, 3);
lean_inc(v___f_535_);
v___f_536_ = lean_ctor_get(v___f_528_, 4);
lean_inc(v___f_536_);
lean_dec_ref(v___f_528_);
v_sz_537_ = lean_array_size(v_atoms_529_);
v___x_538_ = ((size_t)0ULL);
v___x_539_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(v___f_532_, v___f_533_, v___f_534_, v___f_535_, v___f_536_, v___f_531_, v_atoms_529_, v_polarities_530_, v_f_527_, v_sz_537_, v___x_538_, v_b_526_);
return v___x_539_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg___lam__0___boxed(lean_object* v_toPure_540_, lean_object* v_i_541_, lean_object* v_toFunctor_542_, lean_object* v_toSeq_543_, lean_object* v_toSeqLeft_544_, lean_object* v_toSeqRight_545_, lean_object* v_toBind_546_, lean_object* v_c_547_, lean_object* v_f_548_, lean_object* v_____do__lift_549_){
_start:
{
lean_object* v_res_550_; 
v_res_550_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg___lam__0(v_toPure_540_, v_i_541_, v_toFunctor_542_, v_toSeq_543_, v_toSeqLeft_544_, v_toSeqRight_545_, v_toBind_546_, v_c_547_, v_f_548_, v_____do__lift_549_);
lean_dec(v_i_541_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg(lean_object* v_toFunctor_551_, lean_object* v_toPure_552_, lean_object* v_toSeq_553_, lean_object* v_toSeqLeft_554_, lean_object* v_toSeqRight_555_, lean_object* v_toBind_556_, lean_object* v_c_557_, lean_object* v_f_558_, lean_object* v_i_559_, lean_object* v_b_560_){
_start:
{
lean_object* v_atoms_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v_atoms_561_ = lean_ctor_get(v_c_557_, 0);
v___x_562_ = lean_array_get_size(v_atoms_561_);
v___x_563_ = lean_nat_dec_lt(v_i_559_, v___x_562_);
if (v___x_563_ == 0)
{
lean_object* v___x_564_; 
lean_dec(v_i_559_);
lean_dec(v_f_558_);
lean_dec_ref(v_c_557_);
lean_dec(v_toBind_556_);
lean_dec(v_toSeqRight_555_);
lean_dec(v_toSeqLeft_554_);
lean_dec(v_toSeq_553_);
lean_dec_ref(v_toFunctor_551_);
v___x_564_ = lean_apply_2(v_toPure_552_, lean_box(0), v_b_560_);
return v___x_564_;
}
else
{
lean_object* v___f_565_; lean_object* v___x_566_; uint8_t v___x_567_; lean_object* v___x_569_; uint8_t v_isShared_570_; uint8_t v_isSharedCheck_577_; 
lean_inc(v_f_558_);
lean_inc_ref(v_c_557_);
lean_inc(v_toBind_556_);
lean_inc(v_i_559_);
v___f_565_ = lean_alloc_closure((void*)(l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_565_, 0, v_toPure_552_);
lean_closure_set(v___f_565_, 1, v_i_559_);
lean_closure_set(v___f_565_, 2, v_toFunctor_551_);
lean_closure_set(v___f_565_, 3, v_toSeq_553_);
lean_closure_set(v___f_565_, 4, v_toSeqLeft_554_);
lean_closure_set(v___f_565_, 5, v_toSeqRight_555_);
lean_closure_set(v___f_565_, 6, v_toBind_556_);
lean_closure_set(v___f_565_, 7, v_c_557_);
lean_closure_set(v___f_565_, 8, v_f_558_);
v___x_566_ = lean_array_fget(v_atoms_561_, v_i_559_);
v___x_567_ = l_Std_Internal_Sat_CNF_Clause_polarity___redArg(v_c_557_, v_i_559_);
lean_dec(v_i_559_);
v_isSharedCheck_577_ = !lean_is_exclusive(v_c_557_);
if (v_isSharedCheck_577_ == 0)
{
lean_object* v_unused_578_; lean_object* v_unused_579_; 
v_unused_578_ = lean_ctor_get(v_c_557_, 1);
lean_dec(v_unused_578_);
v_unused_579_ = lean_ctor_get(v_c_557_, 0);
lean_dec(v_unused_579_);
v___x_569_ = v_c_557_;
v_isShared_570_ = v_isSharedCheck_577_;
goto v_resetjp_568_;
}
else
{
lean_dec(v_c_557_);
v___x_569_ = lean_box(0);
v_isShared_570_ = v_isSharedCheck_577_;
goto v_resetjp_568_;
}
v_resetjp_568_:
{
lean_object* v___x_571_; lean_object* v___x_573_; 
v___x_571_ = lean_box(v___x_567_);
if (v_isShared_570_ == 0)
{
lean_ctor_set(v___x_569_, 1, v___x_571_);
lean_ctor_set(v___x_569_, 0, v___x_566_);
v___x_573_ = v___x_569_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v___x_566_);
lean_ctor_set(v_reuseFailAlloc_576_, 1, v___x_571_);
v___x_573_ = v_reuseFailAlloc_576_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
lean_object* v___x_574_; lean_object* v___x_575_; 
v___x_574_ = lean_apply_3(v_f_558_, v___x_573_, lean_box(0), v_b_560_);
v___x_575_ = lean_apply_4(v_toBind_556_, lean_box(0), lean_box(0), v___x_574_, v___f_565_);
return v___x_575_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg___lam__0(lean_object* v_toPure_580_, lean_object* v_i_581_, lean_object* v_toFunctor_582_, lean_object* v_toSeq_583_, lean_object* v_toSeqLeft_584_, lean_object* v_toSeqRight_585_, lean_object* v_toBind_586_, lean_object* v_c_587_, lean_object* v_f_588_, lean_object* v_____do__lift_589_){
_start:
{
if (lean_obj_tag(v_____do__lift_589_) == 0)
{
lean_object* v_a_590_; lean_object* v___x_591_; 
lean_dec(v_f_588_);
lean_dec_ref(v_c_587_);
lean_dec(v_toBind_586_);
lean_dec(v_toSeqRight_585_);
lean_dec(v_toSeqLeft_584_);
lean_dec(v_toSeq_583_);
lean_dec_ref(v_toFunctor_582_);
v_a_590_ = lean_ctor_get(v_____do__lift_589_, 0);
lean_inc(v_a_590_);
lean_dec_ref_known(v_____do__lift_589_, 1);
v___x_591_ = lean_apply_2(v_toPure_580_, lean_box(0), v_a_590_);
return v___x_591_;
}
else
{
lean_object* v_a_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; 
v_a_592_ = lean_ctor_get(v_____do__lift_589_, 0);
lean_inc(v_a_592_);
lean_dec_ref_known(v_____do__lift_589_, 1);
v___x_593_ = lean_unsigned_to_nat(1u);
v___x_594_ = lean_nat_add(v_i_581_, v___x_593_);
v___x_595_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg(v_toFunctor_582_, v_toPure_580_, v_toSeq_583_, v_toSeqLeft_584_, v_toSeqRight_585_, v_toBind_586_, v_c_587_, v_f_588_, v___x_594_, v_a_592_);
return v___x_595_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat(lean_object* v_m_596_, lean_object* v_00_u03b1_597_, lean_object* v_00_u03b2_598_, lean_object* v_toFunctor_599_, lean_object* v_toPure_600_, lean_object* v_toSeq_601_, lean_object* v_toSeqLeft_602_, lean_object* v_toSeqRight_603_, lean_object* v_toBind_604_, lean_object* v_c_605_, lean_object* v_f_606_, lean_object* v_i_607_, lean_object* v_b_608_){
_start:
{
lean_object* v___x_609_; 
v___x_609_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg(v_toFunctor_599_, v_toPure_600_, v_toSeq_601_, v_toSeqLeft_602_, v_toSeqRight_603_, v_toBind_604_, v_c_605_, v_f_606_, v_i_607_, v_b_608_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go(lean_object* v_m_610_, lean_object* v_00_u03b1_611_, lean_object* v_00_u03b2_612_, lean_object* v_inst_613_, lean_object* v_c_614_, lean_object* v_f_615_, lean_object* v_i_616_, lean_object* v_b_617_){
_start:
{
lean_object* v___f_618_; lean_object* v___f_619_; lean_object* v___f_620_; lean_object* v___f_621_; lean_object* v___f_622_; lean_object* v___f_623_; lean_object* v___f_624_; lean_object* v___x_625_; 
v___f_618_ = lean_ctor_get(v_inst_613_, 0);
lean_inc_ref(v___f_618_);
v___f_619_ = lean_ctor_get(v_inst_613_, 1);
lean_inc(v___f_619_);
lean_dec_ref(v_inst_613_);
v___f_620_ = lean_ctor_get(v___f_618_, 0);
lean_inc_ref(v___f_620_);
v___f_621_ = lean_ctor_get(v___f_618_, 1);
lean_inc(v___f_621_);
v___f_622_ = lean_ctor_get(v___f_618_, 2);
lean_inc(v___f_622_);
v___f_623_ = lean_ctor_get(v___f_618_, 3);
lean_inc(v___f_623_);
v___f_624_ = lean_ctor_get(v___f_618_, 4);
lean_inc(v___f_624_);
lean_dec_ref(v___f_618_);
v___x_625_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27Impl_go___flat___redArg(v___f_620_, v___f_621_, v___f_622_, v___f_623_, v___f_624_, v___f_619_, v_c_614_, v_f_615_, v_i_616_, v_b_617_);
return v___x_625_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop_match__1_splitter___redArg(lean_object* v_____do__lift_626_, lean_object* v_h__1_627_, lean_object* v_h__2_628_){
_start:
{
if (lean_obj_tag(v_____do__lift_626_) == 0)
{
lean_object* v_a_629_; lean_object* v___x_630_; 
lean_dec(v_h__2_628_);
v_a_629_ = lean_ctor_get(v_____do__lift_626_, 0);
lean_inc(v_a_629_);
lean_dec_ref_known(v_____do__lift_626_, 1);
v___x_630_ = lean_apply_1(v_h__1_627_, v_a_629_);
return v___x_630_;
}
else
{
lean_object* v_a_631_; lean_object* v___x_632_; 
lean_dec(v_h__1_627_);
v_a_631_ = lean_ctor_get(v_____do__lift_626_, 0);
lean_inc(v_a_631_);
lean_dec_ref_known(v_____do__lift_626_, 1);
v___x_632_ = lean_apply_1(v_h__2_628_, v_a_631_);
return v___x_632_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop_match__1_splitter(lean_object* v_00_u03b2_633_, lean_object* v_motive_634_, lean_object* v_____do__lift_635_, lean_object* v_h__1_636_, lean_object* v_h__2_637_){
_start:
{
if (lean_obj_tag(v_____do__lift_635_) == 0)
{
lean_object* v_a_638_; lean_object* v___x_639_; 
lean_dec(v_h__2_637_);
v_a_638_ = lean_ctor_get(v_____do__lift_635_, 0);
lean_inc(v_a_638_);
lean_dec_ref_known(v_____do__lift_635_, 1);
v___x_639_ = lean_apply_1(v_h__1_636_, v_a_638_);
return v___x_639_;
}
else
{
lean_object* v_a_640_; lean_object* v___x_641_; 
lean_dec(v_h__1_636_);
v_a_640_ = lean_ctor_get(v_____do__lift_635_, 0);
lean_inc(v_a_640_);
lean_dec_ref_known(v_____do__lift_635_, 1);
v___x_641_ = lean_apply_1(v_h__2_637_, v_a_640_);
return v___x_641_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad___redArg___lam__0(lean_object* v_inst_642_, lean_object* v_00_u03b2_643_, lean_object* v___y_644_, lean_object* v___y_645_, lean_object* v___y_646_){
_start:
{
lean_object* v___f_647_; lean_object* v_atoms_648_; lean_object* v_polarities_649_; lean_object* v___f_650_; lean_object* v___f_651_; lean_object* v___f_652_; lean_object* v___f_653_; lean_object* v___f_654_; lean_object* v___f_655_; size_t v_sz_656_; size_t v___x_657_; lean_object* v___x_658_; 
v___f_647_ = lean_ctor_get(v_inst_642_, 0);
lean_inc_ref(v___f_647_);
v_atoms_648_ = lean_ctor_get(v___y_644_, 0);
lean_inc_ref(v_atoms_648_);
v_polarities_649_ = lean_ctor_get(v___y_644_, 1);
lean_inc_ref(v_polarities_649_);
lean_dec_ref(v___y_644_);
v___f_650_ = lean_ctor_get(v_inst_642_, 1);
lean_inc(v___f_650_);
lean_dec_ref(v_inst_642_);
v___f_651_ = lean_ctor_get(v___f_647_, 0);
lean_inc_ref(v___f_651_);
v___f_652_ = lean_ctor_get(v___f_647_, 1);
lean_inc(v___f_652_);
v___f_653_ = lean_ctor_get(v___f_647_, 2);
lean_inc(v___f_653_);
v___f_654_ = lean_ctor_get(v___f_647_, 3);
lean_inc(v___f_654_);
v___f_655_ = lean_ctor_get(v___f_647_, 4);
lean_inc(v___f_655_);
lean_dec_ref(v___f_647_);
v_sz_656_ = lean_array_size(v_atoms_648_);
v___x_657_ = ((size_t)0ULL);
v___x_658_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_forIn_x27ImplUnsafe_loop___flat___redArg(v___f_651_, v___f_652_, v___f_653_, v___f_654_, v___f_655_, v___f_650_, v_atoms_648_, v_polarities_649_, v___y_646_, v_sz_656_, v___x_657_, v___y_645_);
return v___x_658_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad___redArg(lean_object* v_inst_659_){
_start:
{
lean_object* v___f_660_; 
v___f_660_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_660_, 0, v_inst_659_);
return v___f_660_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad(lean_object* v_m_661_, lean_object* v_00_u03b1_662_, lean_object* v_inst_663_){
_start:
{
lean_object* v___f_664_; 
v___f_664_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_CNF_Clause_instForIn_x27LiteralInferInstanceMembershipOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_664_, 0, v_inst_663_);
return v___f_664_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__List_forIn_x27__cons_match__1_splitter___redArg(lean_object* v_x_665_, lean_object* v_h__1_666_, lean_object* v_h__2_667_){
_start:
{
if (lean_obj_tag(v_x_665_) == 0)
{
lean_object* v_a_668_; lean_object* v___x_669_; 
lean_dec(v_h__2_667_);
v_a_668_ = lean_ctor_get(v_x_665_, 0);
lean_inc(v_a_668_);
lean_dec_ref_known(v_x_665_, 1);
v___x_669_ = lean_apply_1(v_h__1_666_, v_a_668_);
return v___x_669_;
}
else
{
lean_object* v_a_670_; lean_object* v___x_671_; 
lean_dec(v_h__1_666_);
v_a_670_ = lean_ctor_get(v_x_665_, 0);
lean_inc(v_a_670_);
lean_dec_ref_known(v_x_665_, 1);
v___x_671_ = lean_apply_1(v_h__2_667_, v_a_670_);
return v___x_671_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__List_forIn_x27__cons_match__1_splitter(lean_object* v_00_u03b2_672_, lean_object* v_motive_673_, lean_object* v_x_674_, lean_object* v_h__1_675_, lean_object* v_h__2_676_){
_start:
{
if (lean_obj_tag(v_x_674_) == 0)
{
lean_object* v_a_677_; lean_object* v___x_678_; 
lean_dec(v_h__2_676_);
v_a_677_ = lean_ctor_get(v_x_674_, 0);
lean_inc(v_a_677_);
lean_dec_ref_known(v_x_674_, 1);
v___x_678_ = lean_apply_1(v_h__1_675_, v_a_677_);
return v___x_678_;
}
else
{
lean_object* v_a_679_; lean_object* v___x_680_; 
lean_dec(v_h__1_675_);
v_a_679_ = lean_ctor_get(v_x_674_, 0);
lean_inc(v_a_679_);
lean_dec_ref_known(v_x_674_, 1);
v___x_680_ = lean_apply_1(v_h__2_676_, v_a_679_);
return v___x_680_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg(lean_object* v_inst_681_, lean_object* v_atoms_682_, lean_object* v_polarities_683_, lean_object* v_fst_684_, uint8_t v_snd_685_, lean_object* v_i_686_, lean_object* v_atoms_687_, lean_object* v_polarities_688_){
_start:
{
lean_object* v___x_689_; uint8_t v___x_690_; 
v___x_689_ = lean_array_get_size(v_atoms_682_);
v___x_690_ = lean_nat_dec_lt(v_i_686_, v___x_689_);
if (v___x_690_ == 0)
{
lean_object* v___s_691_; 
lean_dec(v_i_686_);
lean_dec(v_fst_684_);
lean_dec_ref(v_inst_681_);
v___s_691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_691_, 0, v_atoms_687_);
lean_ctor_set(v___s_691_, 1, v_polarities_688_);
return v___s_691_;
}
else
{
lean_object* v___y_693_; lean_object* v___y_694_; lean_object* v___y_695_; uint8_t v___y_696_; lean_object* v_atom_699_; uint8_t v___x_700_; lean_object* v___x_701_; uint8_t v___x_702_; uint8_t v_pol_703_; lean_object* v___x_708_; uint8_t v___x_709_; 
v_atom_699_ = lean_array_fget_borrowed(v_atoms_682_, v_i_686_);
v___x_700_ = lean_byte_array_fget(v_polarities_683_, v_i_686_);
v___x_701_ = lean_unsigned_to_nat(1u);
v___x_702_ = 1;
v_pol_703_ = lean_uint8_dec_eq(v___x_700_, v___x_702_);
lean_inc_ref(v_inst_681_);
lean_inc(v_fst_684_);
lean_inc(v_atom_699_);
v___x_708_ = lean_apply_2(v_inst_681_, v_atom_699_, v_fst_684_);
v___x_709_ = lean_unbox(v___x_708_);
if (v___x_709_ == 0)
{
goto v___jp_704_;
}
else
{
if (v_snd_685_ == 0)
{
if (v_pol_703_ == 0)
{
goto v___jp_710_;
}
else
{
goto v___jp_704_;
}
}
else
{
if (v_pol_703_ == 0)
{
goto v___jp_704_;
}
else
{
goto v___jp_710_;
}
}
v___jp_710_:
{
lean_object* v___x_711_; 
v___x_711_ = lean_nat_add(v_i_686_, v___x_701_);
lean_dec(v_i_686_);
v_i_686_ = v___x_711_;
goto _start;
}
}
v___jp_692_:
{
lean_object* v___x_697_; 
v___x_697_ = lean_byte_array_push(v___y_693_, v___y_696_);
v_i_686_ = v___y_695_;
v_atoms_687_ = v___y_694_;
v_polarities_688_ = v___x_697_;
goto _start;
}
v___jp_704_:
{
lean_object* v___x_705_; lean_object* v___x_706_; 
v___x_705_ = lean_nat_add(v_i_686_, v___x_701_);
lean_dec(v_i_686_);
lean_inc(v_atom_699_);
v___x_706_ = lean_array_push(v_atoms_687_, v_atom_699_);
if (v_pol_703_ == 0)
{
uint8_t v___x_707_; 
v___x_707_ = 0;
v___y_693_ = v_polarities_688_;
v___y_694_ = v___x_706_;
v___y_695_ = v___x_705_;
v___y_696_ = v___x_707_;
goto v___jp_692_;
}
else
{
v___y_693_ = v_polarities_688_;
v___y_694_ = v___x_706_;
v___y_695_ = v___x_705_;
v___y_696_ = v___x_702_;
goto v___jp_692_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg___boxed(lean_object* v_inst_713_, lean_object* v_atoms_714_, lean_object* v_polarities_715_, lean_object* v_fst_716_, lean_object* v_snd_717_, lean_object* v_i_718_, lean_object* v_atoms_719_, lean_object* v_polarities_720_){
_start:
{
uint8_t v_snd_boxed_721_; lean_object* v_res_722_; 
v_snd_boxed_721_ = lean_unbox(v_snd_717_);
v_res_722_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg(v_inst_713_, v_atoms_714_, v_polarities_715_, v_fst_716_, v_snd_boxed_721_, v_i_718_, v_atoms_719_, v_polarities_720_);
lean_dec_ref(v_polarities_715_);
lean_dec_ref(v_atoms_714_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat(lean_object* v_00_u03b1_723_, lean_object* v_inst_724_, lean_object* v_atoms_725_, lean_object* v_polarities_726_, lean_object* v_fst_727_, uint8_t v_snd_728_, lean_object* v_i_729_, lean_object* v_atoms_730_, lean_object* v_polarities_731_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg(v_inst_724_, v_atoms_725_, v_polarities_726_, v_fst_727_, v_snd_728_, v_i_729_, v_atoms_730_, v_polarities_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___boxed(lean_object* v_00_u03b1_733_, lean_object* v_inst_734_, lean_object* v_atoms_735_, lean_object* v_polarities_736_, lean_object* v_fst_737_, lean_object* v_snd_738_, lean_object* v_i_739_, lean_object* v_atoms_740_, lean_object* v_polarities_741_){
_start:
{
uint8_t v_snd_boxed_742_; lean_object* v_res_743_; 
v_snd_boxed_742_ = lean_unbox(v_snd_738_);
v_res_743_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat(v_00_u03b1_733_, v_inst_734_, v_atoms_735_, v_polarities_736_, v_fst_737_, v_snd_boxed_742_, v_i_739_, v_atoms_740_, v_polarities_741_);
lean_dec_ref(v_polarities_736_);
lean_dec_ref(v_atoms_735_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go(lean_object* v_00_u03b1_744_, lean_object* v_inst_745_, lean_object* v_c_746_, lean_object* v_lit_747_, lean_object* v_i_748_, lean_object* v_acc_749_){
_start:
{
lean_object* v___f_750_; lean_object* v___f_751_; lean_object* v___f_752_; lean_object* v___f_753_; lean_object* v___f_754_; lean_object* v___f_755_; uint8_t v___x_756_; lean_object* v___x_757_; 
v___f_750_ = lean_ctor_get(v_c_746_, 0);
v___f_751_ = lean_ctor_get(v_c_746_, 1);
v___f_752_ = lean_ctor_get(v_lit_747_, 0);
lean_inc(v___f_752_);
v___f_753_ = lean_ctor_get(v_lit_747_, 1);
lean_inc(v___f_753_);
lean_dec_ref(v_lit_747_);
v___f_754_ = lean_ctor_get(v_acc_749_, 0);
lean_inc_ref(v___f_754_);
v___f_755_ = lean_ctor_get(v_acc_749_, 1);
lean_inc_ref(v___f_755_);
lean_dec_ref(v_acc_749_);
v___x_756_ = lean_unbox(v___f_753_);
lean_dec(v___f_753_);
v___x_757_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg(v_inst_745_, v___f_750_, v___f_751_, v___f_752_, v___x_756_, v_i_748_, v___f_754_, v___f_755_);
return v___x_757_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___boxed(lean_object* v_00_u03b1_758_, lean_object* v_inst_759_, lean_object* v_c_760_, lean_object* v_lit_761_, lean_object* v_i_762_, lean_object* v_acc_763_){
_start:
{
lean_object* v_res_764_; 
v_res_764_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go(v_00_u03b1_758_, v_inst_759_, v_c_760_, v_lit_761_, v_i_762_, v_acc_763_);
lean_dec_ref(v_c_760_);
return v_res_764_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase___redArg(lean_object* v_inst_765_, lean_object* v_c_766_, lean_object* v_lit_767_){
_start:
{
lean_object* v___f_768_; lean_object* v___f_769_; lean_object* v___f_770_; lean_object* v___f_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; uint8_t v___x_775_; lean_object* v___x_776_; 
v___f_768_ = lean_ctor_get(v_c_766_, 0);
v___f_769_ = lean_ctor_get(v_c_766_, 1);
v___f_770_ = lean_ctor_get(v_lit_767_, 0);
lean_inc(v___f_770_);
v___f_771_ = lean_ctor_get(v_lit_767_, 1);
lean_inc(v___f_771_);
lean_dec_ref(v_lit_767_);
v___x_772_ = lean_unsigned_to_nat(0u);
v___x_773_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__0));
v___x_774_ = l_ByteArray_empty;
v___x_775_ = lean_unbox(v___f_771_);
lean_dec(v___f_771_);
v___x_776_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg(v_inst_765_, v___f_768_, v___f_769_, v___f_770_, v___x_775_, v___x_772_, v___x_773_, v___x_774_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase___redArg___boxed(lean_object* v_inst_777_, lean_object* v_c_778_, lean_object* v_lit_779_){
_start:
{
lean_object* v_res_780_; 
v_res_780_ = l_Std_Internal_Sat_CNF_Clause_erase___redArg(v_inst_777_, v_c_778_, v_lit_779_);
lean_dec_ref(v_c_778_);
return v_res_780_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase(lean_object* v_00_u03b1_781_, lean_object* v_inst_782_, lean_object* v_c_783_, lean_object* v_lit_784_){
_start:
{
lean_object* v___f_785_; lean_object* v___f_786_; lean_object* v___f_787_; lean_object* v___f_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; uint8_t v___x_792_; lean_object* v___x_793_; 
v___f_785_ = lean_ctor_get(v_c_783_, 0);
v___f_786_ = lean_ctor_get(v_c_783_, 1);
v___f_787_ = lean_ctor_get(v_lit_784_, 0);
lean_inc(v___f_787_);
v___f_788_ = lean_ctor_get(v_lit_784_, 1);
lean_inc(v___f_788_);
lean_dec_ref(v_lit_784_);
v___x_789_ = lean_unsigned_to_nat(0u);
v___x_790_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_empty___redArg___closed__0));
v___x_791_ = l_ByteArray_empty;
v___x_792_ = lean_unbox(v___f_788_);
lean_dec(v___f_788_);
v___x_793_ = l___private_Std_Internal_Sat_CNF_Basic_0__Std_Internal_Sat_CNF_Clause_erase_go___flat___redArg(v_inst_782_, v___f_785_, v___f_786_, v___f_787_, v___x_792_, v___x_789_, v___x_790_, v___x_791_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_erase___boxed(lean_object* v_00_u03b1_794_, lean_object* v_inst_795_, lean_object* v_c_796_, lean_object* v_lit_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l_Std_Internal_Sat_CNF_Clause_erase(v_00_u03b1_794_, v_inst_795_, v_c_796_, v_lit_797_);
lean_dec_ref(v_c_796_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_append___redArg(lean_object* v_c1_799_, lean_object* v_c2_800_){
_start:
{
lean_object* v_atoms_801_; lean_object* v_polarities_802_; lean_object* v_atoms_803_; lean_object* v_polarities_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_817_; 
v_atoms_801_ = lean_ctor_get(v_c1_799_, 0);
lean_inc_ref(v_atoms_801_);
v_polarities_802_ = lean_ctor_get(v_c1_799_, 1);
lean_inc_ref(v_polarities_802_);
lean_dec_ref(v_c1_799_);
v_atoms_803_ = lean_ctor_get(v_c2_800_, 0);
v_polarities_804_ = lean_ctor_get(v_c2_800_, 1);
v_isSharedCheck_817_ = !lean_is_exclusive(v_c2_800_);
if (v_isSharedCheck_817_ == 0)
{
v___x_806_ = v_c2_800_;
v_isShared_807_ = v_isSharedCheck_817_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_polarities_804_);
lean_inc(v_atoms_803_);
lean_dec(v_c2_800_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_817_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; uint8_t v___x_812_; lean_object* v___x_813_; lean_object* v___x_815_; 
v___x_808_ = l_Array_append___redArg(v_atoms_801_, v_atoms_803_);
lean_dec_ref(v_atoms_803_);
v___x_809_ = lean_unsigned_to_nat(0u);
v___x_810_ = lean_byte_array_size(v_polarities_802_);
v___x_811_ = lean_byte_array_size(v_polarities_804_);
v___x_812_ = 0;
v___x_813_ = lean_byte_array_copy_slice(v_polarities_804_, v___x_809_, v_polarities_802_, v___x_810_, v___x_811_, v___x_812_);
lean_dec_ref(v_polarities_804_);
if (v_isShared_807_ == 0)
{
lean_ctor_set(v___x_806_, 1, v___x_813_);
lean_ctor_set(v___x_806_, 0, v___x_808_);
v___x_815_ = v___x_806_;
goto v_reusejp_814_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v___x_808_);
lean_ctor_set(v_reuseFailAlloc_816_, 1, v___x_813_);
v___x_815_ = v_reuseFailAlloc_816_;
goto v_reusejp_814_;
}
v_reusejp_814_:
{
return v___x_815_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_append(lean_object* v_00_u03b1_818_, lean_object* v_c1_819_, lean_object* v_c2_820_){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l_Std_Internal_Sat_CNF_Clause_append___redArg(v_c1_819_, v_c2_820_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instAppend___redArg(){
_start:
{
lean_object* v___x_824_; 
v___x_824_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instAppend___redArg___closed__0));
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instAppend___redArg___boxed(lean_object* v___dummy_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l_Std_Internal_Sat_CNF_Clause_instAppend___redArg();
return v_res_826_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instAppend(lean_object* v_00_u03b1_827_){
_start:
{
lean_object* v___x_828_; 
v___x_828_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instAppend___redArg___closed__0));
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_empty___redArg(){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = ((lean_object*)(l_Std_Internal_Sat_CNF_empty___redArg___closed__0));
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_empty___redArg___boxed(lean_object* v___dummy_833_){
_start:
{
lean_object* v_res_834_; 
v_res_834_ = l_Std_Internal_Sat_CNF_empty___redArg();
return v_res_834_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_empty(lean_object* v_00_u03b1_835_){
_start:
{
lean_object* v___x_836_; 
v___x_836_ = ((lean_object*)(l_Std_Internal_Sat_CNF_empty___redArg___closed__0));
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity___redArg(lean_object* v_n_837_){
_start:
{
lean_object* v___x_838_; 
v___x_838_ = lean_mk_empty_array_with_capacity(v_n_837_);
return v___x_838_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity___redArg___boxed(lean_object* v_n_839_){
_start:
{
lean_object* v_res_840_; 
v_res_840_ = l_Std_Internal_Sat_CNF_emptyWithCapacity___redArg(v_n_839_);
lean_dec(v_n_839_);
return v_res_840_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity(lean_object* v_00_u03b1_841_, lean_object* v_n_842_){
_start:
{
lean_object* v___x_843_; 
v___x_843_ = lean_mk_empty_array_with_capacity(v_n_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_emptyWithCapacity___boxed(lean_object* v_00_u03b1_844_, lean_object* v_n_845_){
_start:
{
lean_object* v_res_846_; 
v_res_846_ = l_Std_Internal_Sat_CNF_emptyWithCapacity(v_00_u03b1_844_, v_n_845_);
lean_dec(v_n_845_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_add___redArg(lean_object* v_f_847_, lean_object* v_c_848_){
_start:
{
lean_object* v___x_849_; 
v___x_849_ = lean_array_push(v_f_847_, v_c_848_);
return v___x_849_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_add(lean_object* v_00_u03b1_850_, lean_object* v_f_851_, lean_object* v_c_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = lean_array_push(v_f_851_, v_c_852_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append___redArg(lean_object* v_f1_854_, lean_object* v_f2_855_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = l_Array_append___redArg(v_f1_854_, v_f2_855_);
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append___redArg___boxed(lean_object* v_f1_857_, lean_object* v_f2_858_){
_start:
{
lean_object* v_res_859_; 
v_res_859_ = l_Std_Internal_Sat_CNF_append___redArg(v_f1_857_, v_f2_858_);
lean_dec_ref(v_f2_858_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append(lean_object* v_00_u03b1_860_, lean_object* v_f1_861_, lean_object* v_f2_862_){
_start:
{
lean_object* v___x_863_; 
v___x_863_ = l_Array_append___redArg(v_f1_861_, v_f2_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_append___boxed(lean_object* v_00_u03b1_864_, lean_object* v_f1_865_, lean_object* v_f2_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_Std_Internal_Sat_CNF_append(v_00_u03b1_864_, v_f1_865_, v_f2_866_);
lean_dec_ref(v_f2_866_);
return v_res_867_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instAppend___redArg(){
_start:
{
lean_object* v___x_870_; 
v___x_870_ = ((lean_object*)(l_Std_Internal_Sat_CNF_instAppend___redArg___closed__0));
return v___x_870_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instAppend___redArg___boxed(lean_object* v___dummy_871_){
_start:
{
lean_object* v_res_872_; 
v_res_872_ = l_Std_Internal_Sat_CNF_instAppend___redArg();
return v_res_872_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instAppend(lean_object* v_00_u03b1_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = ((lean_object*)(l_Std_Internal_Sat_CNF_instAppend___redArg___closed__0));
return v___x_874_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg(lean_object* v_v_885_, lean_object* v_c_886_, lean_object* v_inst_887_){
_start:
{
lean_object* v_atoms_888_; lean_object* v___f_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; uint8_t v___x_893_; 
v_atoms_888_ = lean_ctor_get(v_c_886_, 0);
lean_inc_ref(v_atoms_888_);
lean_dec_ref(v_c_886_);
v___f_889_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_889_, 0, v_inst_887_);
v___x_890_ = lean_unsigned_to_nat(0u);
v___x_891_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__2));
v___x_892_ = lean_array_get_size(v_atoms_888_);
v___x_893_ = lean_nat_dec_lt(v___x_890_, v___x_892_);
if (v___x_893_ == 0)
{
uint8_t v___x_894_; 
v___x_894_ = l_Array_contains___redArg___cold(v___f_889_, v_atoms_888_, v_v_885_);
return v___x_894_;
}
else
{
lean_object* v___f_895_; lean_object* v___f_896_; lean_object* v___f_897_; lean_object* v___f_898_; lean_object* v___f_899_; lean_object* v___f_900_; size_t v___x_901_; size_t v___x_902_; lean_object* v___x_903_; uint8_t v___x_904_; 
v___f_895_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_895_, 0, v___f_889_);
lean_closure_set(v___f_895_, 1, v_v_885_);
v___f_896_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__3));
v___f_897_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__4));
v___f_898_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__5));
v___f_899_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__6));
v___f_900_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__7));
v___x_901_ = ((size_t)0ULL);
v___x_902_ = lean_usize_of_nat(v___x_892_);
v___x_903_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_891_, v___f_896_, v___f_897_, v___f_898_, v___f_899_, v___f_900_, v___f_895_, v_atoms_888_, v___x_901_, v___x_902_);
v___x_904_ = lean_unbox(v___x_903_);
lean_dec(v___x_903_);
return v___x_904_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___boxed(lean_object* v_v_905_, lean_object* v_c_906_, lean_object* v_inst_907_){
_start:
{
uint8_t v_res_908_; lean_object* v_r_909_; 
v_res_908_ = l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg(v_v_905_, v_c_906_, v_inst_907_);
v_r_909_ = lean_box(v_res_908_);
return v_r_909_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq(lean_object* v_00_u03b1_910_, lean_object* v_v_911_, lean_object* v_c_912_, lean_object* v_inst_913_){
_start:
{
uint8_t v___x_914_; 
v___x_914_ = l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg(v_v_911_, v_c_912_, v_inst_913_);
return v___x_914_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___boxed(lean_object* v_00_u03b1_915_, lean_object* v_v_916_, lean_object* v_c_917_, lean_object* v_inst_918_){
_start:
{
uint8_t v_res_919_; lean_object* v_r_920_; 
v_res_919_ = l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq(v_00_u03b1_915_, v_v_916_, v_c_917_, v_inst_918_);
v_r_920_ = lean_box(v_res_919_);
return v_r_920_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instMembershipClause___redArg(){
_start:
{
lean_object* v___x_922_; 
v___x_922_ = lean_box(0);
return v___x_922_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instMembershipClause___redArg___boxed(lean_object* v___dummy_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l_Std_Internal_Sat_CNF_instMembershipClause___redArg();
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instMembershipClause(lean_object* v_00_u03b1_925_){
_start:
{
lean_object* v___x_926_; 
v___x_926_ = lean_box(0);
return v___x_926_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___lam__0(lean_object* v_inst_927_, lean_object* v_a_928_, lean_object* v_b_929_){
_start:
{
uint8_t v___x_930_; 
v___x_930_ = l_Std_Internal_Sat_CNF_Clause_instDecidableEq___redArg(v_inst_927_, v_a_928_, v_b_929_);
return v___x_930_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___lam__0___boxed(lean_object* v_inst_931_, lean_object* v_a_932_, lean_object* v_b_933_){
_start:
{
uint8_t v_res_934_; lean_object* v_r_935_; 
v_res_934_ = l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___lam__0(v_inst_931_, v_a_932_, v_b_933_);
lean_dec_ref(v_b_933_);
lean_dec_ref(v_a_932_);
v_r_935_ = lean_box(v_res_934_);
return v_r_935_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg(lean_object* v_c_936_, lean_object* v_f_937_, lean_object* v_inst_938_){
_start:
{
lean_object* v___f_939_; lean_object* v___f_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; uint8_t v___x_944_; 
v___f_939_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_939_, 0, v_inst_938_);
v___f_940_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_940_, 0, v___f_939_);
v___x_941_ = lean_unsigned_to_nat(0u);
v___x_942_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__2));
v___x_943_ = lean_array_get_size(v_f_937_);
v___x_944_ = lean_nat_dec_lt(v___x_941_, v___x_943_);
if (v___x_944_ == 0)
{
uint8_t v___x_945_; 
v___x_945_ = l_Array_contains___redArg___cold(v___f_940_, v_f_937_, v_c_936_);
return v___x_945_;
}
else
{
lean_object* v___f_946_; lean_object* v___f_947_; lean_object* v___f_948_; lean_object* v___f_949_; lean_object* v___f_950_; lean_object* v___f_951_; size_t v___x_952_; size_t v___x_953_; lean_object* v___x_954_; uint8_t v___x_955_; 
v___f_946_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_946_, 0, v___f_940_);
lean_closure_set(v___f_946_, 1, v_c_936_);
v___f_947_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__3));
v___f_948_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__4));
v___f_949_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__5));
v___f_950_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__6));
v___f_951_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__7));
v___x_952_ = ((size_t)0ULL);
v___x_953_ = lean_usize_of_nat(v___x_943_);
v___x_954_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_942_, v___f_947_, v___f_948_, v___f_949_, v___f_950_, v___f_951_, v___f_946_, v_f_937_, v___x_952_, v___x_953_);
v___x_955_ = lean_unbox(v___x_954_);
lean_dec(v___x_954_);
return v___x_955_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg___boxed(lean_object* v_c_956_, lean_object* v_f_957_, lean_object* v_inst_958_){
_start:
{
uint8_t v_res_959_; lean_object* v_r_960_; 
v_res_959_ = l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg(v_c_956_, v_f_957_, v_inst_958_);
v_r_960_ = lean_box(v_res_959_);
return v_r_960_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq(lean_object* v_00_u03b1_961_, lean_object* v_c_962_, lean_object* v_f_963_, lean_object* v_inst_964_){
_start:
{
uint8_t v___x_965_; 
v___x_965_ = l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___redArg(v_c_962_, v_f_963_, v_inst_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq___boxed(lean_object* v_00_u03b1_966_, lean_object* v_c_967_, lean_object* v_f_968_, lean_object* v_inst_969_){
_start:
{
uint8_t v_res_970_; lean_object* v_r_971_; 
v_res_970_ = l_Std_Internal_Sat_CNF_instDecidableMemClauseOfDecidableEq(v_00_u03b1_966_, v_c_967_, v_f_968_, v_inst_969_);
v_r_971_ = lean_box(v_res_970_);
return v_r_971_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___lam__0(lean_object* v_f_972_, lean_object* v_inst_973_, lean_object* v_v_974_, lean_object* v_i_975_, lean_object* v_h_976_){
_start:
{
lean_object* v___x_977_; lean_object* v_atoms_978_; lean_object* v___f_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; uint8_t v___x_983_; 
v___x_977_ = lean_array_fget_borrowed(v_f_972_, v_i_975_);
v_atoms_978_ = lean_ctor_get(v___x_977_, 0);
v___f_979_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_979_, 0, v_inst_973_);
v___x_980_ = lean_unsigned_to_nat(0u);
v___x_981_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__2));
v___x_982_ = lean_array_get_size(v_atoms_978_);
v___x_983_ = lean_nat_dec_lt(v___x_980_, v___x_982_);
if (v___x_983_ == 0)
{
uint8_t v___x_984_; 
lean_inc_ref(v_atoms_978_);
v___x_984_ = l_Array_contains___redArg___cold(v___f_979_, v_atoms_978_, v_v_974_);
return v___x_984_;
}
else
{
lean_object* v___f_985_; lean_object* v___f_986_; lean_object* v___f_987_; lean_object* v___f_988_; lean_object* v___f_989_; lean_object* v___f_990_; size_t v___x_991_; size_t v___x_992_; lean_object* v___x_993_; uint8_t v___x_994_; 
v___f_985_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_985_, 0, v___f_979_);
lean_closure_set(v___f_985_, 1, v_v_974_);
v___f_986_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__3));
v___f_987_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__4));
v___f_988_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__5));
v___f_989_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__6));
v___f_990_ = ((lean_object*)(l_Std_Internal_Sat_CNF_Clause_instDecidableVarMemOfDecidableEq___redArg___closed__7));
v___x_991_ = ((size_t)0ULL);
v___x_992_ = lean_usize_of_nat(v___x_982_);
lean_inc_ref(v_atoms_978_);
v___x_993_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_981_, v___f_986_, v___f_987_, v___f_988_, v___f_989_, v___f_990_, v___f_985_, v_atoms_978_, v___x_991_, v___x_992_);
v___x_994_ = lean_unbox(v___x_993_);
lean_dec(v___x_993_);
return v___x_994_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___lam__0___boxed(lean_object* v_f_995_, lean_object* v_inst_996_, lean_object* v_v_997_, lean_object* v_i_998_, lean_object* v_h_999_){
_start:
{
uint8_t v_res_1000_; lean_object* v_r_1001_; 
v_res_1000_ = l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___lam__0(v_f_995_, v_inst_996_, v_v_997_, v_i_998_, v_h_999_);
lean_dec(v_i_998_);
lean_dec_ref(v_f_995_);
v_r_1001_ = lean_box(v_res_1000_);
return v_r_1001_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg(lean_object* v_v_1002_, lean_object* v_f_1003_, lean_object* v_inst_1004_){
_start:
{
lean_object* v___f_1005_; lean_object* v___x_1006_; uint8_t v___x_1007_; 
lean_inc_ref(v_f_1003_);
v___f_1005_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_1005_, 0, v_f_1003_);
lean_closure_set(v___f_1005_, 1, v_inst_1004_);
lean_closure_set(v___f_1005_, 2, v_v_1002_);
v___x_1006_ = lean_array_get_size(v_f_1003_);
lean_dec_ref(v_f_1003_);
v___x_1007_ = l___private_Init_Data_Nat_Lemmas_0__Nat_anyLTTR_loop(v___x_1006_, v___f_1005_, v___x_1006_, lean_box(0));
return v___x_1007_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg___boxed(lean_object* v_v_1008_, lean_object* v_f_1009_, lean_object* v_inst_1010_){
_start:
{
uint8_t v_res_1011_; lean_object* v_r_1012_; 
v_res_1011_ = l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg(v_v_1008_, v_f_1009_, v_inst_1010_);
v_r_1012_ = lean_box(v_res_1011_);
return v_r_1012_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq(lean_object* v_00_u03b1_1013_, lean_object* v_v_1014_, lean_object* v_f_1015_, lean_object* v_inst_1016_){
_start:
{
uint8_t v___x_1017_; 
v___x_1017_ = l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___redArg(v_v_1014_, v_f_1015_, v_inst_1016_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq___boxed(lean_object* v_00_u03b1_1018_, lean_object* v_v_1019_, lean_object* v_f_1020_, lean_object* v_inst_1021_){
_start:
{
uint8_t v_res_1022_; lean_object* v_r_1023_; 
v_res_1022_ = l_Std_Internal_Sat_CNF_instDecidableVarMemOfDecidableEq(v_00_u03b1_1018_, v_v_1019_, v_f_1020_, v_inst_1021_);
v_r_1023_ = lean_box(v_res_1022_);
return v_r_1023_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0(uint8_t v___x_1024_, lean_object* v_x_1025_){
_start:
{
lean_object* v_atoms_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; uint8_t v___x_1029_; 
v_atoms_1026_ = lean_ctor_get(v_x_1025_, 0);
v___x_1027_ = lean_array_get_size(v_atoms_1026_);
v___x_1028_ = lean_unsigned_to_nat(0u);
v___x_1029_ = lean_nat_dec_eq(v___x_1027_, v___x_1028_);
if (v___x_1029_ == 0)
{
return v___x_1024_;
}
else
{
uint8_t v___x_1030_; 
v___x_1030_ = 0;
return v___x_1030_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0___boxed(lean_object* v___x_1031_, lean_object* v_x_1032_){
_start:
{
uint8_t v___x_128__boxed_1033_; uint8_t v_res_1034_; lean_object* v_r_1035_; 
v___x_128__boxed_1033_ = lean_unbox(v___x_1031_);
v_res_1034_ = l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0(v___x_128__boxed_1033_, v_x_1032_);
lean_dec_ref(v_x_1032_);
v_r_1035_ = lean_box(v_res_1034_);
return v_r_1035_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold(lean_object* v_f_1045_){
_start:
{
lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; uint8_t v___x_1049_; 
v___x_1046_ = lean_unsigned_to_nat(0u);
v___x_1047_ = lean_array_get_size(v_f_1045_);
v___x_1048_ = ((lean_object*)(l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__1));
v___x_1049_ = lean_nat_dec_lt(v___x_1046_, v___x_1047_);
if (v___x_1049_ == 0)
{
lean_dec_ref(v_f_1045_);
return v___x_1049_;
}
else
{
if (v___x_1049_ == 0)
{
lean_dec_ref(v_f_1045_);
return v___x_1049_;
}
else
{
lean_object* v___x_1050_; lean_object* v___f_1051_; size_t v___x_1052_; size_t v___x_1053_; lean_object* v___x_1054_; uint8_t v___x_1055_; 
v___x_1050_ = lean_box(v___x_1049_);
v___f_1051_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1051_, 0, v___x_1050_);
v___x_1052_ = ((size_t)0ULL);
v___x_1053_ = lean_usize_of_nat(v___x_1047_);
v___x_1054_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1048_, v___f_1051_, v_f_1045_, v___x_1052_, v___x_1053_);
v___x_1055_ = lean_unbox(v___x_1054_);
lean_dec(v___x_1054_);
return v___x_1055_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___boxed(lean_object* v_f_1056_){
_start:
{
uint8_t v_res_1057_; lean_object* v_r_1058_; 
v_res_1057_ = l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold(v_f_1056_);
v_r_1058_ = lean_box(v_res_1057_);
return v_r_1058_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg(lean_object* v_f_1059_){
_start:
{
lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; uint8_t v___x_1063_; 
v___x_1060_ = lean_unsigned_to_nat(0u);
v___x_1061_ = ((lean_object*)(l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__1));
v___x_1062_ = lean_array_get_size(v_f_1059_);
v___x_1063_ = lean_nat_dec_lt(v___x_1060_, v___x_1062_);
if (v___x_1063_ == 0)
{
uint8_t v___x_1064_; 
v___x_1064_ = l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold(v_f_1059_);
return v___x_1064_;
}
else
{
lean_object* v___x_1065_; lean_object* v___f_1066_; size_t v___x_1067_; size_t v___x_1068_; lean_object* v___x_1069_; uint8_t v___x_1070_; 
v___x_1065_ = lean_box(v___x_1063_);
v___f_1066_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1066_, 0, v___x_1065_);
v___x_1067_ = ((size_t)0ULL);
v___x_1068_ = lean_usize_of_nat(v___x_1062_);
v___x_1069_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1061_, v___f_1066_, v_f_1059_, v___x_1067_, v___x_1068_);
v___x_1070_ = lean_unbox(v___x_1069_);
lean_dec(v___x_1069_);
return v___x_1070_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___boxed(lean_object* v_f_1071_){
_start:
{
uint8_t v_res_1072_; lean_object* v_r_1073_; 
v_res_1072_ = l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg(v_f_1071_);
v_r_1073_ = lean_box(v_res_1072_);
return v_r_1073_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq(lean_object* v_00_u03b1_1074_, lean_object* v_f_1075_, lean_object* v_inst_1076_){
_start:
{
lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1077_ = lean_unsigned_to_nat(0u);
v___x_1078_ = ((lean_object*)(l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold___closed__1));
v___x_1079_ = lean_array_get_size(v_f_1075_);
v___x_1080_ = lean_nat_dec_lt(v___x_1077_, v___x_1079_);
if (v___x_1080_ == 0)
{
uint8_t v___x_1081_; 
v___x_1081_ = l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___cold(v_f_1075_);
return v___x_1081_;
}
else
{
lean_object* v___x_1082_; lean_object* v___f_1083_; size_t v___x_1084_; size_t v___x_1085_; lean_object* v___x_1086_; uint8_t v___x_1087_; 
v___x_1082_ = lean_box(v___x_1080_);
v___f_1083_ = lean_alloc_closure((void*)(l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1083_, 0, v___x_1082_);
v___x_1084_ = ((size_t)0ULL);
v___x_1085_ = lean_usize_of_nat(v___x_1079_);
v___x_1086_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_1078_, v___f_1083_, v_f_1075_, v___x_1084_, v___x_1085_);
v___x_1087_ = lean_unbox(v___x_1086_);
lean_dec(v___x_1086_);
return v___x_1087_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq___boxed(lean_object* v_00_u03b1_1088_, lean_object* v_f_1089_, lean_object* v_inst_1090_){
_start:
{
uint8_t v_res_1091_; lean_object* v_r_1092_; 
v_res_1091_ = l_Std_Internal_Sat_CNF_instDecidableExistsVarMemOfDecidableEq(v_00_u03b1_1088_, v_f_1089_, v_inst_1090_);
lean_dec_ref(v_inst_1090_);
v_r_1092_ = lean_box(v_res_1091_);
return v_r_1092_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_CNF_Literal(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Prod(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Range(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Nat_Range(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Sublist(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Sat_CNF_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_CNF_Literal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Prod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Nat_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Sublist(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Sat_CNF_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_CNF_Literal(uint8_t builtin);
lean_object* initialize_Init_Data_Prod(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Data_List_Range(uint8_t builtin);
lean_object* initialize_Init_Data_List_Nat_Range(uint8_t builtin);
lean_object* initialize_Init_Data_ByteArray_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_List_Sublist(uint8_t builtin);
lean_object* initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Sat_CNF_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_CNF_Literal(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Prod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Nat_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ByteArray_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Sublist(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_CNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Sat_CNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Sat_CNF_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
