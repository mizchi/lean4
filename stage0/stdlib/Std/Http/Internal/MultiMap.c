// Lean compiler output
// Module: Std.Http.Internal.MultiMap
// Imports: public import Init.Data.Array.Lemmas public import Init.Data.Option.BasicAux import Init.Omega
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
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l_Array_contains___redArg___cold(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_repr___redArg(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_array_mk(lean_object*);
static const lean_array_object l_Std_Internal_instInhabitedMultiMap_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_instInhabitedMultiMap_default___redArg___closed__0 = (const lean_object*)&l_Std_Internal_instInhabitedMultiMap_default___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap_default___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Internal_instInhabitedMultiMap_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_instInhabitedMultiMap_default___closed__0;
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap(lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__0 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "entries"};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__1 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__2 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__2_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__3 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__4 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__5 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__3_value),((lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__6 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Internal_instReprMultiMap_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__7;
static const lean_string_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__8 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__8_value;
static lean_once_cell_t l_Std_Internal_instReprMultiMap_repr___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__9;
static lean_once_cell_t l_Std_Internal_instReprMultiMap_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__10;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__11 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__11_value;
static const lean_ctor_object l_Std_Internal_instReprMultiMap_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Internal_instReprMultiMap_repr___redArg___closed__12 = (const lean_object*)&l_Std_Internal_instReprMultiMap_repr___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__0 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__0_value;
static const lean_closure_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__1 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__1_value;
static const lean_closure_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__2 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__2_value;
static const lean_closure_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__3 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__3_value;
static const lean_closure_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__4 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__4_value;
static const lean_closure_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__5 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__5_value;
static const lean_closure_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__6 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__6_value;
static const lean_ctor_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__0_value),((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__1_value)}};
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__7 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__7_value;
static const lean_ctor_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__7_value),((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__2_value),((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__3_value),((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__4_value),((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__5_value)}};
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__8 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__8_value;
static const lean_ctor_object l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__8_value),((lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__6_value)}};
static const lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9 = (const lean_object*)&l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9_value;
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem___redArg___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Internal_MultiMap_getAll___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_MultiMap_getAll___redArg___closed__0 = (const lean_object*)&l_Std_Internal_MultiMap_getAll___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry___redArg___cold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___redArg___cold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_MultiMap_get_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_Internal_MultiMap_get_x21___redArg___closed__0 = (const lean_object*)&l_Std_Internal_MultiMap_get_x21___redArg___closed__0_value;
static const lean_string_object l_Std_Internal_MultiMap_get_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_Internal_MultiMap_get_x21___redArg___closed__1 = (const lean_object*)&l_Std_Internal_MultiMap_get_x21___redArg___closed__1_value;
static const lean_string_object l_Std_Internal_MultiMap_get_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_Internal_MultiMap_get_x21___redArg___closed__2 = (const lean_object*)&l_Std_Internal_MultiMap_get_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_Internal_MultiMap_get_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_MultiMap_get_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insertMany___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_empty___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Std_Internal_MultiMap_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_MultiMap_empty___closed__0;
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_ofList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_ofList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_contains___redArg___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_contains___redArg___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_update___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_update___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_update(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_replaceLast___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_replaceLast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_erase___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Internal_MultiMap_erase___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_MultiMap_erase___redArg___closed__0 = (const lean_object*)&l_Std_Internal_MultiMap_erase___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_eraseMany___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instEmptyCollection___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instEmptyCollection(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_Internal_MultiMap_instSingletonProd___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_MultiMap_instSingletonProd___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instSingletonProd___redArg___closed__0 = (const lean_object*)&l_Std_Internal_MultiMap_instSingletonProd___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_MultiMap_instInsertProd___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_MultiMap_instInsertProd___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_MultiMap_instInsertProd___redArg___closed__0 = (const lean_object*)&l_Std_Internal_MultiMap_instInsertProd___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd(lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_MultiMap_instUnion___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_MultiMap_merge___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Internal_MultiMap_instUnion___redArg___closed__0 = (const lean_object*)&l_Std_Internal_MultiMap_instUnion___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instUnion___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instUnion___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instUnion(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap_default___redArg(){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = ((lean_object*)(l_Std_Internal_instInhabitedMultiMap_default___redArg___closed__0));
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap_default___redArg___boxed(lean_object* v___dummy_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = l_Std_Internal_instInhabitedMultiMap_default___redArg();
return v_res_6_;
}
}
static lean_object* _init_l_Std_Internal_instInhabitedMultiMap_default___closed__0(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Std_Internal_instInhabitedMultiMap_default___redArg();
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap_default(lean_object* v_00_u03b1_8_, lean_object* v_00_u03b2_9_){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_obj_once(&l_Std_Internal_instInhabitedMultiMap_default___closed__0, &l_Std_Internal_instInhabitedMultiMap_default___closed__0_once, _init_l_Std_Internal_instInhabitedMultiMap_default___closed__0);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap___redArg(){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_Std_Internal_instInhabitedMultiMap_default___closed__0, &l_Std_Internal_instInhabitedMultiMap_default___closed__0_once, _init_l_Std_Internal_instInhabitedMultiMap_default___closed__0);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap___redArg___boxed(lean_object* v___dummy_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l_Std_Internal_instInhabitedMultiMap___redArg();
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instInhabitedMultiMap(lean_object* v_a_15_, lean_object* v_a_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = lean_obj_once(&l_Std_Internal_instInhabitedMultiMap_default___closed__0, &l_Std_Internal_instInhabitedMultiMap_default___closed__0_once, _init_l_Std_Internal_instInhabitedMultiMap_default___closed__0);
return v___x_17_;
}
}
static lean_object* _init_l_Std_Internal_instReprMultiMap_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_31_ = lean_unsigned_to_nat(11u);
v___x_32_ = lean_nat_to_int(v___x_31_);
return v___x_32_;
}
}
static lean_object* _init_l_Std_Internal_instReprMultiMap_repr___redArg___closed__9(void){
_start:
{
lean_object* v___x_34_; lean_object* v___x_35_; 
v___x_34_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___redArg___closed__0));
v___x_35_ = lean_string_length(v___x_34_);
return v___x_35_;
}
}
static lean_object* _init_l_Std_Internal_instReprMultiMap_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_36_ = lean_obj_once(&l_Std_Internal_instReprMultiMap_repr___redArg___closed__9, &l_Std_Internal_instReprMultiMap_repr___redArg___closed__9_once, _init_l_Std_Internal_instReprMultiMap_repr___redArg___closed__9);
v___x_37_ = lean_nat_to_int(v___x_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___redArg(lean_object* v_inst_42_, lean_object* v_inst_43_, lean_object* v_x_44_){
_start:
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___f_47_; lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; uint8_t v___x_51_; lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; 
v___x_45_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___redArg___closed__6));
v___x_46_ = lean_obj_once(&l_Std_Internal_instReprMultiMap_repr___redArg___closed__7, &l_Std_Internal_instReprMultiMap_repr___redArg___closed__7_once, _init_l_Std_Internal_instReprMultiMap_repr___redArg___closed__7);
v___f_47_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_47_, 0, v_inst_43_);
v___x_48_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_48_, 0, lean_box(0));
lean_closure_set(v___x_48_, 1, lean_box(0));
lean_closure_set(v___x_48_, 2, v_inst_42_);
lean_closure_set(v___x_48_, 3, v___f_47_);
v___x_49_ = l_Array_repr___redArg(v___x_48_, v_x_44_);
v___x_50_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_46_);
lean_ctor_set(v___x_50_, 1, v___x_49_);
v___x_51_ = 0;
v___x_52_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_52_, 0, v___x_50_);
lean_ctor_set_uint8(v___x_52_, sizeof(void*)*1, v___x_51_);
v___x_53_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_53_, 0, v___x_45_);
lean_ctor_set(v___x_53_, 1, v___x_52_);
v___x_54_ = lean_obj_once(&l_Std_Internal_instReprMultiMap_repr___redArg___closed__10, &l_Std_Internal_instReprMultiMap_repr___redArg___closed__10_once, _init_l_Std_Internal_instReprMultiMap_repr___redArg___closed__10);
v___x_55_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___redArg___closed__11));
v___x_56_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
lean_ctor_set(v___x_56_, 1, v___x_53_);
v___x_57_ = ((lean_object*)(l_Std_Internal_instReprMultiMap_repr___redArg___closed__12));
v___x_58_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_58_, 0, v___x_56_);
lean_ctor_set(v___x_58_, 1, v___x_57_);
v___x_59_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_54_);
lean_ctor_set(v___x_59_, 1, v___x_58_);
v___x_60_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_60_, 0, v___x_59_);
lean_ctor_set_uint8(v___x_60_, sizeof(void*)*1, v___x_51_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr(lean_object* v_00_u03b1_61_, lean_object* v_00_u03b2_62_, lean_object* v_inst_63_, lean_object* v_inst_64_, lean_object* v_x_65_, lean_object* v_prec_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Std_Internal_instReprMultiMap_repr___redArg(v_inst_63_, v_inst_64_, v_x_65_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap_repr___boxed(lean_object* v_00_u03b1_68_, lean_object* v_00_u03b2_69_, lean_object* v_inst_70_, lean_object* v_inst_71_, lean_object* v_x_72_, lean_object* v_prec_73_){
_start:
{
lean_object* v_res_74_; 
v_res_74_ = l_Std_Internal_instReprMultiMap_repr(v_00_u03b1_68_, v_00_u03b2_69_, v_inst_70_, v_inst_71_, v_x_72_, v_prec_73_);
lean_dec(v_prec_73_);
return v_res_74_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap___redArg(lean_object* v_inst_75_, lean_object* v_inst_76_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = lean_alloc_closure((void*)(l_Std_Internal_instReprMultiMap_repr___boxed), 6, 4);
lean_closure_set(v___x_77_, 0, lean_box(0));
lean_closure_set(v___x_77_, 1, lean_box(0));
lean_closure_set(v___x_77_, 2, v_inst_75_);
lean_closure_set(v___x_77_, 3, v_inst_76_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_instReprMultiMap(lean_object* v_00_u03b1_78_, lean_object* v_00_u03b2_79_, lean_object* v_inst_80_, lean_object* v_inst_81_){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = lean_alloc_closure((void*)(l_Std_Internal_instReprMultiMap_repr___boxed), 6, 4);
lean_closure_set(v___x_82_, 0, lean_box(0));
lean_closure_set(v___x_82_, 1, lean_box(0));
lean_closure_set(v___x_82_, 2, v_inst_80_);
lean_closure_set(v___x_82_, 3, v_inst_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq___redArg(){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = lean_box(0);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq___redArg___boxed(lean_object* v___dummy_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_Internal_MultiMap_instMembershipOfBEq___redArg();
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq(lean_object* v_00_u03b1_87_, lean_object* v_00_u03b2_88_, lean_object* v_inst_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = lean_box(0);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instMembershipOfBEq___boxed(lean_object* v_00_u03b1_91_, lean_object* v_00_u03b2_92_, lean_object* v_inst_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Std_Internal_MultiMap_instMembershipOfBEq(v_00_u03b1_91_, v_00_u03b2_92_, v_inst_93_);
lean_dec_ref(v_inst_93_);
return v_res_94_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0(lean_object* v_inst_95_, lean_object* v_key_96_, lean_object* v_x_97_){
_start:
{
lean_object* v_fst_98_; lean_object* v___x_99_; uint8_t v___x_100_; 
v_fst_98_ = lean_ctor_get(v_x_97_, 0);
lean_inc(v_fst_98_);
lean_dec_ref(v_x_97_);
v___x_99_ = lean_apply_2(v_inst_95_, v_fst_98_, v_key_96_);
v___x_100_ = lean_unbox(v___x_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed(lean_object* v_inst_101_, lean_object* v_key_102_, lean_object* v_x_103_){
_start:
{
uint8_t v_res_104_; lean_object* v_r_105_; 
v_res_104_ = l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0(v_inst_101_, v_key_102_, v_x_103_);
v_r_105_ = lean_box(v_res_104_);
return v_r_105_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem___redArg___cold(lean_object* v_inst_125_, lean_object* v_key_126_, lean_object* v_map_127_){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_128_ = lean_unsigned_to_nat(0u);
v___x_129_ = lean_array_get_size(v_map_127_);
v___x_130_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_131_ = lean_nat_dec_lt(v___x_128_, v___x_129_);
if (v___x_131_ == 0)
{
lean_dec_ref(v_map_127_);
lean_dec(v_key_126_);
lean_dec_ref(v_inst_125_);
return v___x_131_;
}
else
{
if (v___x_131_ == 0)
{
lean_dec_ref(v_map_127_);
lean_dec(v_key_126_);
lean_dec_ref(v_inst_125_);
return v___x_131_;
}
else
{
lean_object* v___f_132_; size_t v___x_133_; size_t v___x_134_; lean_object* v___x_135_; uint8_t v___x_136_; 
v___f_132_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_132_, 0, v_inst_125_);
lean_closure_set(v___f_132_, 1, v_key_126_);
v___x_133_ = ((size_t)0ULL);
v___x_134_ = lean_usize_of_nat(v___x_129_);
v___x_135_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_130_, v___f_132_, v_map_127_, v___x_133_, v___x_134_);
v___x_136_ = lean_unbox(v___x_135_);
lean_dec(v___x_135_);
return v___x_136_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___boxed(lean_object* v_inst_137_, lean_object* v_key_138_, lean_object* v_map_139_){
_start:
{
uint8_t v_res_140_; lean_object* v_r_141_; 
v_res_140_ = l_Std_Internal_MultiMap_instDecidableMem___redArg___cold(v_inst_137_, v_key_138_, v_map_139_);
v_r_141_ = lean_box(v_res_140_);
return v_r_141_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem___redArg(lean_object* v_inst_142_, lean_object* v_key_143_, lean_object* v_map_144_){
_start:
{
lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_145_ = lean_unsigned_to_nat(0u);
v___x_146_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_147_ = lean_array_get_size(v_map_144_);
v___x_148_ = lean_nat_dec_lt(v___x_145_, v___x_147_);
if (v___x_148_ == 0)
{
uint8_t v___x_149_; 
v___x_149_ = l_Std_Internal_MultiMap_instDecidableMem___redArg___cold(v_inst_142_, v_key_143_, v_map_144_);
return v___x_149_;
}
else
{
lean_object* v___f_150_; size_t v___x_151_; size_t v___x_152_; lean_object* v___x_153_; uint8_t v___x_154_; 
v___f_150_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_150_, 0, v_inst_142_);
lean_closure_set(v___f_150_, 1, v_key_143_);
v___x_151_ = ((size_t)0ULL);
v___x_152_ = lean_usize_of_nat(v___x_147_);
v___x_153_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_146_, v___f_150_, v_map_144_, v___x_151_, v___x_152_);
v___x_154_ = lean_unbox(v___x_153_);
lean_dec(v___x_153_);
return v___x_154_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___redArg___boxed(lean_object* v_inst_155_, lean_object* v_key_156_, lean_object* v_map_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l_Std_Internal_MultiMap_instDecidableMem___redArg(v_inst_155_, v_key_156_, v_map_157_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_instDecidableMem(lean_object* v_00_u03b1_160_, lean_object* v_00_u03b2_161_, lean_object* v_inst_162_, lean_object* v_key_163_, lean_object* v_map_164_){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_165_ = lean_unsigned_to_nat(0u);
v___x_166_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_167_ = lean_array_get_size(v_map_164_);
v___x_168_ = lean_nat_dec_lt(v___x_165_, v___x_167_);
if (v___x_168_ == 0)
{
uint8_t v___x_169_; 
v___x_169_ = l_Std_Internal_MultiMap_instDecidableMem___redArg___cold(v_inst_162_, v_key_163_, v_map_164_);
return v___x_169_;
}
else
{
lean_object* v___f_170_; size_t v___x_171_; size_t v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; 
v___f_170_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_170_, 0, v_inst_162_);
lean_closure_set(v___f_170_, 1, v_key_163_);
v___x_171_ = ((size_t)0ULL);
v___x_172_ = lean_usize_of_nat(v___x_167_);
v___x_173_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_166_, v___f_170_, v_map_164_, v___x_171_, v___x_172_);
v___x_174_ = lean_unbox(v___x_173_);
lean_dec(v___x_173_);
return v___x_174_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instDecidableMem___boxed(lean_object* v_00_u03b1_175_, lean_object* v_00_u03b2_176_, lean_object* v_inst_177_, lean_object* v_key_178_, lean_object* v_map_179_){
_start:
{
uint8_t v_res_180_; lean_object* v_r_181_; 
v_res_180_ = l_Std_Internal_MultiMap_instDecidableMem(v_00_u03b1_175_, v_00_u03b2_176_, v_inst_177_, v_key_178_, v_map_179_);
v_r_181_ = lean_box(v_res_180_);
return v_r_181_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg___usize(lean_object* v_inst_182_, lean_object* v_map_183_, lean_object* v_key_184_, size_t v_i_185_){
_start:
{
lean_object* v_i_186_; size_t v___x_187_; uint8_t v___x_188_; 
v_i_186_ = lean_usize_to_nat(v_i_185_);
v___x_187_ = lean_array_size(v_map_183_);
v___x_188_ = lean_usize_dec_lt(v_i_185_, v___x_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; 
lean_dec(v_i_186_);
lean_dec(v_key_184_);
lean_dec_ref(v_inst_182_);
v___x_189_ = lean_array_get_size(v_map_183_);
return v___x_189_;
}
else
{
lean_object* v___x_190_; lean_object* v_fst_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_190_ = lean_array_fget_borrowed(v_map_183_, v_i_186_);
v_fst_191_ = lean_ctor_get(v___x_190_, 0);
lean_inc_ref(v_inst_182_);
lean_inc(v_key_184_);
lean_inc(v_fst_191_);
v___x_192_ = lean_apply_2(v_inst_182_, v_fst_191_, v_key_184_);
v___x_193_ = lean_unbox(v___x_192_);
if (v___x_193_ == 0)
{
size_t v___x_194_; size_t v___x_195_; 
lean_dec(v_i_186_);
v___x_194_ = ((size_t)1ULL);
v___x_195_ = lean_usize_add(v_i_185_, v___x_194_);
v_i_185_ = v___x_195_;
goto _start;
}
else
{
lean_dec(v_key_184_);
lean_dec_ref(v_inst_182_);
return v_i_186_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg(lean_object* v_inst_197_, lean_object* v_map_198_, lean_object* v_key_199_, lean_object* v_i_200_){
_start:
{
uint8_t v___x_201_; 
v___x_201_ = lean_is_scalar(v_i_200_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; uint8_t v___x_203_; 
v___x_202_ = lean_array_get_size(v_map_198_);
v___x_203_ = lean_nat_dec_lt(v_i_200_, v___x_202_);
if (v___x_203_ == 0)
{
lean_dec(v_i_200_);
lean_dec(v_key_199_);
lean_dec_ref(v_inst_197_);
return v___x_202_;
}
else
{
lean_object* v___x_204_; lean_object* v_fst_205_; lean_object* v___x_206_; uint8_t v___x_207_; 
v___x_204_ = lean_array_fget_borrowed(v_map_198_, v_i_200_);
v_fst_205_ = lean_ctor_get(v___x_204_, 0);
lean_inc_ref(v_inst_197_);
lean_inc(v_key_199_);
lean_inc(v_fst_205_);
v___x_206_ = lean_apply_2(v_inst_197_, v_fst_205_, v_key_199_);
v___x_207_ = lean_unbox(v___x_206_);
if (v___x_207_ == 0)
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = lean_unsigned_to_nat(1u);
v___x_209_ = lean_nat_add(v_i_200_, v___x_208_);
lean_dec(v_i_200_);
v_i_200_ = v___x_209_;
goto _start;
}
else
{
lean_dec(v_key_199_);
lean_dec_ref(v_inst_197_);
return v_i_200_;
}
}
}
else
{
size_t v___x_211_; lean_object* v___x_212_; 
v___x_211_ = lean_usize_of_nat(v_i_200_);
lean_dec(v_i_200_);
v___x_212_ = l_Std_Internal_MultiMap_findIdxFrom___redArg___usize(v_inst_197_, v_map_198_, v_key_199_, v___x_211_);
return v___x_212_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg___usize___boxed(lean_object* v_inst_213_, lean_object* v_map_214_, lean_object* v_key_215_, lean_object* v_i_216_){
_start:
{
size_t v_i_boxed_217_; lean_object* v_res_218_; 
v_i_boxed_217_ = lean_unbox_usize(v_i_216_);
lean_dec(v_i_216_);
v_res_218_ = l_Std_Internal_MultiMap_findIdxFrom___redArg___usize(v_inst_213_, v_map_214_, v_key_215_, v_i_boxed_217_);
lean_dec_ref(v_map_214_);
return v_res_218_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___redArg___boxed(lean_object* v_inst_219_, lean_object* v_map_220_, lean_object* v_key_221_, lean_object* v_i_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_219_, v_map_220_, v_key_221_, v_i_222_);
lean_dec_ref(v_map_220_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom(lean_object* v_00_u03b1_224_, lean_object* v_00_u03b2_225_, lean_object* v_inst_226_, lean_object* v_map_227_, lean_object* v_key_228_, lean_object* v_i_229_){
_start:
{
lean_object* v___x_230_; 
v___x_230_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_226_, v_map_227_, v_key_228_, v_i_229_);
return v___x_230_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findIdxFrom___boxed(lean_object* v_00_u03b1_231_, lean_object* v_00_u03b2_232_, lean_object* v_inst_233_, lean_object* v_map_234_, lean_object* v_key_235_, lean_object* v_i_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l_Std_Internal_MultiMap_findIdxFrom(v_00_u03b1_231_, v_00_u03b2_232_, v_inst_233_, v_map_234_, v_key_235_, v_i_236_);
lean_dec_ref(v_map_234_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow___redArg(lean_object* v_inst_238_, lean_object* v_map_239_, lean_object* v_key_240_, lean_object* v_x_241_){
_start:
{
lean_object* v_zero_242_; uint8_t v_isZero_243_; 
v_zero_242_ = lean_unsigned_to_nat(0u);
v_isZero_243_ = lean_nat_dec_eq(v_x_241_, v_zero_242_);
if (v_isZero_243_ == 1)
{
lean_object* v___x_244_; 
lean_dec(v_x_241_);
lean_dec(v_key_240_);
lean_dec_ref(v_inst_238_);
v___x_244_ = lean_array_get_size(v_map_239_);
return v___x_244_;
}
else
{
lean_object* v_one_245_; lean_object* v_n_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v_one_245_ = lean_unsigned_to_nat(1u);
v_n_246_ = lean_nat_sub(v_x_241_, v_one_245_);
lean_dec(v_x_241_);
v___x_247_ = lean_array_get_size(v_map_239_);
v___x_248_ = lean_nat_dec_lt(v_n_246_, v___x_247_);
if (v___x_248_ == 0)
{
lean_dec(v_n_246_);
lean_dec(v_key_240_);
lean_dec_ref(v_inst_238_);
return v___x_247_;
}
else
{
lean_object* v___x_249_; lean_object* v_fst_250_; lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_249_ = lean_array_fget_borrowed(v_map_239_, v_n_246_);
v_fst_250_ = lean_ctor_get(v___x_249_, 0);
lean_inc_ref(v_inst_238_);
lean_inc(v_key_240_);
lean_inc(v_fst_250_);
v___x_251_ = lean_apply_2(v_inst_238_, v_fst_250_, v_key_240_);
v___x_252_ = lean_unbox(v___x_251_);
if (v___x_252_ == 0)
{
v_x_241_ = v_n_246_;
goto _start;
}
else
{
lean_dec(v_key_240_);
lean_dec_ref(v_inst_238_);
return v_n_246_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow___redArg___boxed(lean_object* v_inst_254_, lean_object* v_map_255_, lean_object* v_key_256_, lean_object* v_x_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v_inst_254_, v_map_255_, v_key_256_, v_x_257_);
lean_dec_ref(v_map_255_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow(lean_object* v_00_u03b1_259_, lean_object* v_00_u03b2_260_, lean_object* v_inst_261_, lean_object* v_map_262_, lean_object* v_key_263_, lean_object* v_x_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v_inst_261_, v_map_262_, v_key_263_, v_x_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_findLastIdxBelow___boxed(lean_object* v_00_u03b1_266_, lean_object* v_00_u03b2_267_, lean_object* v_inst_268_, lean_object* v_map_269_, lean_object* v_key_270_, lean_object* v_x_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Std_Internal_MultiMap_findLastIdxBelow(v_00_u03b1_266_, v_00_u03b2_267_, v_inst_268_, v_map_269_, v_key_270_, v_x_271_);
lean_dec_ref(v_map_269_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll___redArg___lam__0(lean_object* v_inst_273_, lean_object* v_key_274_, lean_object* v_x1_275_, lean_object* v_x2_276_){
_start:
{
lean_object* v_fst_277_; lean_object* v_snd_278_; lean_object* v___x_279_; uint8_t v___x_280_; 
v_fst_277_ = lean_ctor_get(v_x2_276_, 0);
lean_inc(v_fst_277_);
v_snd_278_ = lean_ctor_get(v_x2_276_, 1);
lean_inc(v_snd_278_);
lean_dec_ref(v_x2_276_);
v___x_279_ = lean_apply_2(v_inst_273_, v_fst_277_, v_key_274_);
v___x_280_ = lean_unbox(v___x_279_);
if (v___x_280_ == 0)
{
lean_dec(v_snd_278_);
return v_x1_275_;
}
else
{
lean_object* v___x_281_; 
v___x_281_ = lean_array_push(v_x1_275_, v_snd_278_);
return v___x_281_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll___redArg(lean_object* v_inst_284_, lean_object* v_map_285_, lean_object* v_key_286_){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_287_ = lean_unsigned_to_nat(0u);
v___x_288_ = ((lean_object*)(l_Std_Internal_MultiMap_getAll___redArg___closed__0));
v___x_289_ = lean_array_get_size(v_map_285_);
v___x_290_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_291_ = lean_nat_dec_lt(v___x_287_, v___x_289_);
if (v___x_291_ == 0)
{
lean_dec(v_key_286_);
lean_dec_ref(v_map_285_);
lean_dec_ref(v_inst_284_);
return v___x_288_;
}
else
{
lean_object* v___f_292_; size_t v___x_293_; size_t v___x_294_; lean_object* v___x_295_; 
v___f_292_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_getAll___redArg___lam__0), 4, 2);
lean_closure_set(v___f_292_, 0, v_inst_284_);
lean_closure_set(v___f_292_, 1, v_key_286_);
v___x_293_ = ((size_t)0ULL);
v___x_294_ = lean_usize_of_nat(v___x_289_);
v___x_295_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_290_, v___f_292_, v_map_285_, v___x_293_, v___x_294_, v___x_288_);
return v___x_295_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll(lean_object* v_00_u03b1_296_, lean_object* v_00_u03b2_297_, lean_object* v_inst_298_, lean_object* v_map_299_, lean_object* v_key_300_, lean_object* v___h_301_){
_start:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; uint8_t v___x_306_; 
v___x_302_ = lean_unsigned_to_nat(0u);
v___x_303_ = ((lean_object*)(l_Std_Internal_MultiMap_getAll___redArg___closed__0));
v___x_304_ = lean_array_get_size(v_map_299_);
v___x_305_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_306_ = lean_nat_dec_lt(v___x_302_, v___x_304_);
if (v___x_306_ == 0)
{
lean_dec(v_key_300_);
lean_dec_ref(v_map_299_);
lean_dec_ref(v_inst_298_);
return v___x_303_;
}
else
{
lean_object* v___f_307_; size_t v___x_308_; size_t v___x_309_; lean_object* v___x_310_; 
v___f_307_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_getAll___redArg___lam__0), 4, 2);
lean_closure_set(v___f_307_, 0, v_inst_298_);
lean_closure_set(v___f_307_, 1, v_key_300_);
v___x_308_ = ((size_t)0ULL);
v___x_309_ = lean_usize_of_nat(v___x_304_);
v___x_310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_305_, v___f_307_, v_map_299_, v___x_308_, v___x_309_, v___x_303_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get___redArg(lean_object* v_inst_311_, lean_object* v_map_312_, lean_object* v_key_313_){
_start:
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v_snd_317_; 
v___x_314_ = lean_unsigned_to_nat(0u);
v___x_315_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_311_, v_map_312_, v_key_313_, v___x_314_);
v___x_316_ = lean_array_fget_borrowed(v_map_312_, v___x_315_);
lean_dec(v___x_315_);
v_snd_317_ = lean_ctor_get(v___x_316_, 1);
lean_inc(v_snd_317_);
return v_snd_317_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get___redArg___boxed(lean_object* v_inst_318_, lean_object* v_map_319_, lean_object* v_key_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Std_Internal_MultiMap_get___redArg(v_inst_318_, v_map_319_, v_key_320_);
lean_dec_ref(v_map_319_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get(lean_object* v_00_u03b1_322_, lean_object* v_00_u03b2_323_, lean_object* v_inst_324_, lean_object* v_map_325_, lean_object* v_key_326_, lean_object* v_h_327_){
_start:
{
lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v_snd_331_; 
v___x_328_ = lean_unsigned_to_nat(0u);
v___x_329_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_324_, v_map_325_, v_key_326_, v___x_328_);
v___x_330_ = lean_array_fget_borrowed(v_map_325_, v___x_329_);
lean_dec(v___x_329_);
v_snd_331_ = lean_ctor_get(v___x_330_, 1);
lean_inc(v_snd_331_);
return v_snd_331_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get___boxed(lean_object* v_00_u03b1_332_, lean_object* v_00_u03b2_333_, lean_object* v_inst_334_, lean_object* v_map_335_, lean_object* v_key_336_, lean_object* v_h_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Std_Internal_MultiMap_get(v_00_u03b1_332_, v_00_u03b2_333_, v_inst_334_, v_map_335_, v_key_336_, v_h_337_);
lean_dec_ref(v_map_335_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll_x3f___redArg(lean_object* v_inst_339_, lean_object* v_map_340_, lean_object* v_key_341_){
_start:
{
lean_object* v___y_343_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; uint8_t v___x_353_; 
v___x_349_ = lean_unsigned_to_nat(0u);
v___x_350_ = ((lean_object*)(l_Std_Internal_MultiMap_getAll___redArg___closed__0));
v___x_351_ = lean_array_get_size(v_map_340_);
v___x_352_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_353_ = lean_nat_dec_lt(v___x_349_, v___x_351_);
if (v___x_353_ == 0)
{
lean_dec(v_key_341_);
lean_dec_ref(v_map_340_);
lean_dec_ref(v_inst_339_);
v___y_343_ = v___x_350_;
goto v___jp_342_;
}
else
{
lean_object* v___f_354_; size_t v___x_355_; size_t v___x_356_; lean_object* v___x_357_; 
v___f_354_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_getAll___redArg___lam__0), 4, 2);
lean_closure_set(v___f_354_, 0, v_inst_339_);
lean_closure_set(v___f_354_, 1, v_key_341_);
v___x_355_ = ((size_t)0ULL);
v___x_356_ = lean_usize_of_nat(v___x_351_);
v___x_357_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_352_, v___f_354_, v_map_340_, v___x_355_, v___x_356_, v___x_350_);
v___y_343_ = v___x_357_;
goto v___jp_342_;
}
v___jp_342_:
{
lean_object* v___x_344_; lean_object* v___x_345_; uint8_t v___x_346_; 
v___x_344_ = lean_array_get_size(v___y_343_);
v___x_345_ = lean_unsigned_to_nat(0u);
v___x_346_ = lean_nat_dec_eq(v___x_344_, v___x_345_);
if (v___x_346_ == 0)
{
lean_object* v___x_347_; 
v___x_347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_347_, 0, v___y_343_);
return v___x_347_;
}
else
{
lean_object* v___x_348_; 
lean_dec_ref(v___y_343_);
v___x_348_ = lean_box(0);
return v___x_348_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getAll_x3f(lean_object* v_00_u03b1_358_, lean_object* v_00_u03b2_359_, lean_object* v_inst_360_, lean_object* v_map_361_, lean_object* v_key_362_){
_start:
{
lean_object* v___y_364_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; uint8_t v___x_374_; 
v___x_370_ = lean_unsigned_to_nat(0u);
v___x_371_ = ((lean_object*)(l_Std_Internal_MultiMap_getAll___redArg___closed__0));
v___x_372_ = lean_array_get_size(v_map_361_);
v___x_373_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_374_ = lean_nat_dec_lt(v___x_370_, v___x_372_);
if (v___x_374_ == 0)
{
lean_dec(v_key_362_);
lean_dec_ref(v_map_361_);
lean_dec_ref(v_inst_360_);
v___y_364_ = v___x_371_;
goto v___jp_363_;
}
else
{
lean_object* v___f_375_; size_t v___x_376_; size_t v___x_377_; lean_object* v___x_378_; 
v___f_375_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_getAll___redArg___lam__0), 4, 2);
lean_closure_set(v___f_375_, 0, v_inst_360_);
lean_closure_set(v___f_375_, 1, v_key_362_);
v___x_376_ = ((size_t)0ULL);
v___x_377_ = lean_usize_of_nat(v___x_372_);
v___x_378_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_373_, v___f_375_, v_map_361_, v___x_376_, v___x_377_, v___x_371_);
v___y_364_ = v___x_378_;
goto v___jp_363_;
}
v___jp_363_:
{
lean_object* v___x_365_; lean_object* v___x_366_; uint8_t v___x_367_; 
v___x_365_ = lean_array_get_size(v___y_364_);
v___x_366_ = lean_unsigned_to_nat(0u);
v___x_367_ = lean_nat_dec_eq(v___x_365_, v___x_366_);
if (v___x_367_ == 0)
{
lean_object* v___x_368_; 
v___x_368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_368_, 0, v___y_364_);
return v___x_368_;
}
else
{
lean_object* v___x_369_; 
lean_dec_ref(v___y_364_);
v___x_369_ = lean_box(0);
return v___x_369_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f___redArg(lean_object* v_inst_379_, lean_object* v_map_380_, lean_object* v_key_381_){
_start:
{
lean_object* v___x_382_; lean_object* v_i_383_; lean_object* v___x_384_; uint8_t v___x_385_; 
v___x_382_ = lean_unsigned_to_nat(0u);
v_i_383_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_379_, v_map_380_, v_key_381_, v___x_382_);
v___x_384_ = lean_array_get_size(v_map_380_);
v___x_385_ = lean_nat_dec_lt(v_i_383_, v___x_384_);
if (v___x_385_ == 0)
{
lean_object* v___x_386_; 
lean_dec(v_i_383_);
v___x_386_ = lean_box(0);
return v___x_386_;
}
else
{
lean_object* v___x_387_; lean_object* v_snd_388_; lean_object* v___x_389_; 
v___x_387_ = lean_array_fget_borrowed(v_map_380_, v_i_383_);
lean_dec(v_i_383_);
v_snd_388_ = lean_ctor_get(v___x_387_, 1);
lean_inc(v_snd_388_);
v___x_389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_389_, 0, v_snd_388_);
return v___x_389_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f___redArg___boxed(lean_object* v_inst_390_, lean_object* v_map_391_, lean_object* v_key_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Std_Internal_MultiMap_get_x3f___redArg(v_inst_390_, v_map_391_, v_key_392_);
lean_dec_ref(v_map_391_);
return v_res_393_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f(lean_object* v_00_u03b1_394_, lean_object* v_00_u03b2_395_, lean_object* v_inst_396_, lean_object* v_map_397_, lean_object* v_key_398_){
_start:
{
lean_object* v___x_399_; lean_object* v_i_400_; lean_object* v___x_401_; uint8_t v___x_402_; 
v___x_399_ = lean_unsigned_to_nat(0u);
v_i_400_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_396_, v_map_397_, v_key_398_, v___x_399_);
v___x_401_ = lean_array_get_size(v_map_397_);
v___x_402_ = lean_nat_dec_lt(v_i_400_, v___x_401_);
if (v___x_402_ == 0)
{
lean_object* v___x_403_; 
lean_dec(v_i_400_);
v___x_403_ = lean_box(0);
return v___x_403_;
}
else
{
lean_object* v___x_404_; lean_object* v_snd_405_; lean_object* v___x_406_; 
v___x_404_ = lean_array_fget_borrowed(v_map_397_, v_i_400_);
lean_dec(v_i_400_);
v_snd_405_ = lean_ctor_get(v___x_404_, 1);
lean_inc(v_snd_405_);
v___x_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_406_, 0, v_snd_405_);
return v___x_406_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x3f___boxed(lean_object* v_00_u03b1_407_, lean_object* v_00_u03b2_408_, lean_object* v_inst_409_, lean_object* v_map_410_, lean_object* v_key_411_){
_start:
{
lean_object* v_res_412_; 
v_res_412_ = l_Std_Internal_MultiMap_get_x3f(v_00_u03b1_407_, v_00_u03b2_408_, v_inst_409_, v_map_410_, v_key_411_);
lean_dec_ref(v_map_410_);
return v_res_412_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry___redArg___lam__0(lean_object* v_inst_413_, lean_object* v_key_414_, lean_object* v_inst_415_, lean_object* v_value_416_, lean_object* v_x_417_){
_start:
{
lean_object* v_fst_418_; lean_object* v_snd_419_; lean_object* v___x_420_; uint8_t v___x_421_; 
v_fst_418_ = lean_ctor_get(v_x_417_, 0);
lean_inc(v_fst_418_);
v_snd_419_ = lean_ctor_get(v_x_417_, 1);
lean_inc(v_snd_419_);
lean_dec_ref(v_x_417_);
v___x_420_ = lean_apply_2(v_inst_413_, v_fst_418_, v_key_414_);
v___x_421_ = lean_unbox(v___x_420_);
if (v___x_421_ == 0)
{
uint8_t v___x_422_; 
lean_dec(v_snd_419_);
lean_dec(v_value_416_);
lean_dec_ref(v_inst_415_);
v___x_422_ = lean_unbox(v___x_420_);
return v___x_422_;
}
else
{
lean_object* v___x_423_; uint8_t v___x_424_; 
v___x_423_ = lean_apply_2(v_inst_415_, v_snd_419_, v_value_416_);
v___x_424_ = lean_unbox(v___x_423_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___redArg___lam__0___boxed(lean_object* v_inst_425_, lean_object* v_key_426_, lean_object* v_inst_427_, lean_object* v_value_428_, lean_object* v_x_429_){
_start:
{
uint8_t v_res_430_; lean_object* v_r_431_; 
v_res_430_ = l_Std_Internal_MultiMap_hasEntry___redArg___lam__0(v_inst_425_, v_key_426_, v_inst_427_, v_value_428_, v_x_429_);
v_r_431_ = lean_box(v_res_430_);
return v_r_431_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry___redArg___cold(lean_object* v_inst_432_, lean_object* v_inst_433_, lean_object* v_map_434_, lean_object* v_key_435_, lean_object* v_value_436_){
_start:
{
lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; uint8_t v___x_440_; 
v___x_437_ = lean_unsigned_to_nat(0u);
v___x_438_ = lean_array_get_size(v_map_434_);
v___x_439_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_440_ = lean_nat_dec_lt(v___x_437_, v___x_438_);
if (v___x_440_ == 0)
{
lean_dec(v_value_436_);
lean_dec(v_key_435_);
lean_dec_ref(v_map_434_);
lean_dec_ref(v_inst_433_);
lean_dec_ref(v_inst_432_);
return v___x_440_;
}
else
{
if (v___x_440_ == 0)
{
lean_dec(v_value_436_);
lean_dec(v_key_435_);
lean_dec_ref(v_map_434_);
lean_dec_ref(v_inst_433_);
lean_dec_ref(v_inst_432_);
return v___x_440_;
}
else
{
lean_object* v___f_441_; size_t v___x_442_; size_t v___x_443_; lean_object* v___x_444_; uint8_t v___x_445_; 
v___f_441_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_hasEntry___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_441_, 0, v_inst_432_);
lean_closure_set(v___f_441_, 1, v_key_435_);
lean_closure_set(v___f_441_, 2, v_inst_433_);
lean_closure_set(v___f_441_, 3, v_value_436_);
v___x_442_ = ((size_t)0ULL);
v___x_443_ = lean_usize_of_nat(v___x_438_);
v___x_444_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_439_, v___f_441_, v_map_434_, v___x_442_, v___x_443_);
v___x_445_ = lean_unbox(v___x_444_);
lean_dec(v___x_444_);
return v___x_445_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___redArg___cold___boxed(lean_object* v_inst_446_, lean_object* v_inst_447_, lean_object* v_map_448_, lean_object* v_key_449_, lean_object* v_value_450_){
_start:
{
uint8_t v_res_451_; lean_object* v_r_452_; 
v_res_451_ = l_Std_Internal_MultiMap_hasEntry___redArg___cold(v_inst_446_, v_inst_447_, v_map_448_, v_key_449_, v_value_450_);
v_r_452_ = lean_box(v_res_451_);
return v_r_452_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry___redArg(lean_object* v_inst_453_, lean_object* v_inst_454_, lean_object* v_map_455_, lean_object* v_key_456_, lean_object* v_value_457_){
_start:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; uint8_t v___x_461_; 
v___x_458_ = lean_unsigned_to_nat(0u);
v___x_459_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_460_ = lean_array_get_size(v_map_455_);
v___x_461_ = lean_nat_dec_lt(v___x_458_, v___x_460_);
if (v___x_461_ == 0)
{
uint8_t v___x_462_; 
v___x_462_ = l_Std_Internal_MultiMap_hasEntry___redArg___cold(v_inst_453_, v_inst_454_, v_map_455_, v_key_456_, v_value_457_);
return v___x_462_;
}
else
{
lean_object* v___f_463_; size_t v___x_464_; size_t v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; 
v___f_463_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_hasEntry___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_463_, 0, v_inst_453_);
lean_closure_set(v___f_463_, 1, v_key_456_);
lean_closure_set(v___f_463_, 2, v_inst_454_);
lean_closure_set(v___f_463_, 3, v_value_457_);
v___x_464_ = ((size_t)0ULL);
v___x_465_ = lean_usize_of_nat(v___x_460_);
v___x_466_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_459_, v___f_463_, v_map_455_, v___x_464_, v___x_465_);
v___x_467_ = lean_unbox(v___x_466_);
lean_dec(v___x_466_);
return v___x_467_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___redArg___boxed(lean_object* v_inst_468_, lean_object* v_inst_469_, lean_object* v_map_470_, lean_object* v_key_471_, lean_object* v_value_472_){
_start:
{
uint8_t v_res_473_; lean_object* v_r_474_; 
v_res_473_ = l_Std_Internal_MultiMap_hasEntry___redArg(v_inst_468_, v_inst_469_, v_map_470_, v_key_471_, v_value_472_);
v_r_474_ = lean_box(v_res_473_);
return v_r_474_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_hasEntry(lean_object* v_00_u03b1_475_, lean_object* v_00_u03b2_476_, lean_object* v_inst_477_, lean_object* v_inst_478_, lean_object* v_map_479_, lean_object* v_key_480_, lean_object* v_value_481_){
_start:
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; uint8_t v___x_485_; 
v___x_482_ = lean_unsigned_to_nat(0u);
v___x_483_ = lean_array_get_size(v_map_479_);
v___x_484_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_485_ = lean_nat_dec_lt(v___x_482_, v___x_483_);
if (v___x_485_ == 0)
{
lean_dec(v_value_481_);
lean_dec(v_key_480_);
lean_dec_ref(v_map_479_);
lean_dec_ref(v_inst_478_);
lean_dec_ref(v_inst_477_);
return v___x_485_;
}
else
{
if (v___x_485_ == 0)
{
lean_dec(v_value_481_);
lean_dec(v_key_480_);
lean_dec_ref(v_map_479_);
lean_dec_ref(v_inst_478_);
lean_dec_ref(v_inst_477_);
return v___x_485_;
}
else
{
lean_object* v___f_486_; size_t v___x_487_; size_t v___x_488_; lean_object* v___x_489_; uint8_t v___x_490_; 
v___f_486_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_hasEntry___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_486_, 0, v_inst_477_);
lean_closure_set(v___f_486_, 1, v_key_480_);
lean_closure_set(v___f_486_, 2, v_inst_478_);
lean_closure_set(v___f_486_, 3, v_value_481_);
v___x_487_ = ((size_t)0ULL);
v___x_488_ = lean_usize_of_nat(v___x_483_);
v___x_489_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_484_, v___f_486_, v_map_479_, v___x_487_, v___x_488_);
v___x_490_ = lean_unbox(v___x_489_);
lean_dec(v___x_489_);
return v___x_490_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_hasEntry___boxed(lean_object* v_00_u03b1_491_, lean_object* v_00_u03b2_492_, lean_object* v_inst_493_, lean_object* v_inst_494_, lean_object* v_map_495_, lean_object* v_key_496_, lean_object* v_value_497_){
_start:
{
uint8_t v_res_498_; lean_object* v_r_499_; 
v_res_498_ = l_Std_Internal_MultiMap_hasEntry(v_00_u03b1_491_, v_00_u03b2_492_, v_inst_493_, v_inst_494_, v_map_495_, v_key_496_, v_value_497_);
v_r_499_ = lean_box(v_res_498_);
return v_r_499_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f___redArg(lean_object* v_inst_500_, lean_object* v_map_501_, lean_object* v_key_502_){
_start:
{
lean_object* v___x_503_; lean_object* v_i_504_; uint8_t v___x_505_; 
v___x_503_ = lean_array_get_size(v_map_501_);
v_i_504_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v_inst_500_, v_map_501_, v_key_502_, v___x_503_);
v___x_505_ = lean_nat_dec_lt(v_i_504_, v___x_503_);
if (v___x_505_ == 0)
{
lean_object* v___x_506_; 
lean_dec(v_i_504_);
v___x_506_ = lean_box(0);
return v___x_506_;
}
else
{
lean_object* v___x_507_; lean_object* v_snd_508_; lean_object* v___x_509_; 
v___x_507_ = lean_array_fget_borrowed(v_map_501_, v_i_504_);
lean_dec(v_i_504_);
v_snd_508_ = lean_ctor_get(v___x_507_, 1);
lean_inc(v_snd_508_);
v___x_509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_509_, 0, v_snd_508_);
return v___x_509_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f___redArg___boxed(lean_object* v_inst_510_, lean_object* v_map_511_, lean_object* v_key_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l_Std_Internal_MultiMap_getLast_x3f___redArg(v_inst_510_, v_map_511_, v_key_512_);
lean_dec_ref(v_map_511_);
return v_res_513_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f(lean_object* v_00_u03b1_514_, lean_object* v_00_u03b2_515_, lean_object* v_inst_516_, lean_object* v_map_517_, lean_object* v_key_518_){
_start:
{
lean_object* v___x_519_; lean_object* v_i_520_; uint8_t v___x_521_; 
v___x_519_ = lean_array_get_size(v_map_517_);
v_i_520_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v_inst_516_, v_map_517_, v_key_518_, v___x_519_);
v___x_521_ = lean_nat_dec_lt(v_i_520_, v___x_519_);
if (v___x_521_ == 0)
{
lean_object* v___x_522_; 
lean_dec(v_i_520_);
v___x_522_ = lean_box(0);
return v___x_522_;
}
else
{
lean_object* v___x_523_; lean_object* v_snd_524_; lean_object* v___x_525_; 
v___x_523_ = lean_array_fget_borrowed(v_map_517_, v_i_520_);
lean_dec(v_i_520_);
v_snd_524_ = lean_ctor_get(v___x_523_, 1);
lean_inc(v_snd_524_);
v___x_525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_525_, 0, v_snd_524_);
return v___x_525_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getLast_x3f___boxed(lean_object* v_00_u03b1_526_, lean_object* v_00_u03b2_527_, lean_object* v_inst_528_, lean_object* v_map_529_, lean_object* v_key_530_){
_start:
{
lean_object* v_res_531_; 
v_res_531_ = l_Std_Internal_MultiMap_getLast_x3f(v_00_u03b1_526_, v_00_u03b2_527_, v_inst_528_, v_map_529_, v_key_530_);
lean_dec_ref(v_map_529_);
return v_res_531_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD___redArg(lean_object* v_inst_532_, lean_object* v_map_533_, lean_object* v_key_534_, lean_object* v_d_535_){
_start:
{
lean_object* v___x_536_; lean_object* v_i_537_; lean_object* v___x_538_; uint8_t v___x_539_; 
v___x_536_ = lean_unsigned_to_nat(0u);
v_i_537_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_532_, v_map_533_, v_key_534_, v___x_536_);
v___x_538_ = lean_array_get_size(v_map_533_);
v___x_539_ = lean_nat_dec_lt(v_i_537_, v___x_538_);
if (v___x_539_ == 0)
{
lean_dec(v_i_537_);
lean_inc(v_d_535_);
return v_d_535_;
}
else
{
lean_object* v___x_540_; lean_object* v_snd_541_; 
v___x_540_ = lean_array_fget_borrowed(v_map_533_, v_i_537_);
lean_dec(v_i_537_);
v_snd_541_ = lean_ctor_get(v___x_540_, 1);
lean_inc(v_snd_541_);
return v_snd_541_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD___redArg___boxed(lean_object* v_inst_542_, lean_object* v_map_543_, lean_object* v_key_544_, lean_object* v_d_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Std_Internal_MultiMap_getD___redArg(v_inst_542_, v_map_543_, v_key_544_, v_d_545_);
lean_dec(v_d_545_);
lean_dec_ref(v_map_543_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD(lean_object* v_00_u03b1_547_, lean_object* v_00_u03b2_548_, lean_object* v_inst_549_, lean_object* v_map_550_, lean_object* v_key_551_, lean_object* v_d_552_){
_start:
{
lean_object* v___x_553_; lean_object* v_i_554_; lean_object* v___x_555_; uint8_t v___x_556_; 
v___x_553_ = lean_unsigned_to_nat(0u);
v_i_554_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_549_, v_map_550_, v_key_551_, v___x_553_);
v___x_555_ = lean_array_get_size(v_map_550_);
v___x_556_ = lean_nat_dec_lt(v_i_554_, v___x_555_);
if (v___x_556_ == 0)
{
lean_dec(v_i_554_);
lean_inc(v_d_552_);
return v_d_552_;
}
else
{
lean_object* v___x_557_; lean_object* v_snd_558_; 
v___x_557_ = lean_array_fget_borrowed(v_map_550_, v_i_554_);
lean_dec(v_i_554_);
v_snd_558_ = lean_ctor_get(v___x_557_, 1);
lean_inc(v_snd_558_);
return v_snd_558_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_getD___boxed(lean_object* v_00_u03b1_559_, lean_object* v_00_u03b2_560_, lean_object* v_inst_561_, lean_object* v_map_562_, lean_object* v_key_563_, lean_object* v_d_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l_Std_Internal_MultiMap_getD(v_00_u03b1_559_, v_00_u03b2_560_, v_inst_561_, v_map_562_, v_key_563_, v_d_564_);
lean_dec(v_d_564_);
lean_dec_ref(v_map_562_);
return v_res_565_;
}
}
static lean_object* _init_l_Std_Internal_MultiMap_get_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; 
v___x_569_ = ((lean_object*)(l_Std_Internal_MultiMap_get_x21___redArg___closed__2));
v___x_570_ = lean_unsigned_to_nat(14u);
v___x_571_ = lean_unsigned_to_nat(22u);
v___x_572_ = ((lean_object*)(l_Std_Internal_MultiMap_get_x21___redArg___closed__1));
v___x_573_ = ((lean_object*)(l_Std_Internal_MultiMap_get_x21___redArg___closed__0));
v___x_574_ = l_mkPanicMessageWithDecl(v___x_573_, v___x_572_, v___x_571_, v___x_570_, v___x_569_);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21___redArg(lean_object* v_inst_575_, lean_object* v_inst_576_, lean_object* v_map_577_, lean_object* v_key_578_){
_start:
{
lean_object* v___x_579_; lean_object* v_i_580_; lean_object* v___x_581_; uint8_t v___x_582_; 
v___x_579_ = lean_unsigned_to_nat(0u);
v_i_580_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_575_, v_map_577_, v_key_578_, v___x_579_);
v___x_581_ = lean_array_get_size(v_map_577_);
v___x_582_ = lean_nat_dec_lt(v_i_580_, v___x_581_);
if (v___x_582_ == 0)
{
lean_object* v___x_583_; lean_object* v___x_584_; 
lean_dec(v_i_580_);
v___x_583_ = lean_obj_once(&l_Std_Internal_MultiMap_get_x21___redArg___closed__3, &l_Std_Internal_MultiMap_get_x21___redArg___closed__3_once, _init_l_Std_Internal_MultiMap_get_x21___redArg___closed__3);
v___x_584_ = l_panic___redArg(v_inst_576_, v___x_583_);
return v___x_584_;
}
else
{
lean_object* v___x_585_; lean_object* v_snd_586_; 
v___x_585_ = lean_array_fget_borrowed(v_map_577_, v_i_580_);
lean_dec(v_i_580_);
v_snd_586_ = lean_ctor_get(v___x_585_, 1);
lean_inc(v_snd_586_);
return v_snd_586_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21___redArg___boxed(lean_object* v_inst_587_, lean_object* v_inst_588_, lean_object* v_map_589_, lean_object* v_key_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l_Std_Internal_MultiMap_get_x21___redArg(v_inst_587_, v_inst_588_, v_map_589_, v_key_590_);
lean_dec_ref(v_map_589_);
lean_dec(v_inst_588_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21(lean_object* v_00_u03b1_592_, lean_object* v_00_u03b2_593_, lean_object* v_inst_594_, lean_object* v_inst_595_, lean_object* v_map_596_, lean_object* v_key_597_){
_start:
{
lean_object* v___x_598_; lean_object* v_i_599_; lean_object* v___x_600_; uint8_t v___x_601_; 
v___x_598_ = lean_unsigned_to_nat(0u);
v_i_599_ = l_Std_Internal_MultiMap_findIdxFrom___redArg(v_inst_594_, v_map_596_, v_key_597_, v___x_598_);
v___x_600_ = lean_array_get_size(v_map_596_);
v___x_601_ = lean_nat_dec_lt(v_i_599_, v___x_600_);
if (v___x_601_ == 0)
{
lean_object* v___x_602_; lean_object* v___x_603_; 
lean_dec(v_i_599_);
v___x_602_ = lean_obj_once(&l_Std_Internal_MultiMap_get_x21___redArg___closed__3, &l_Std_Internal_MultiMap_get_x21___redArg___closed__3_once, _init_l_Std_Internal_MultiMap_get_x21___redArg___closed__3);
v___x_603_ = l_panic___redArg(v_inst_595_, v___x_602_);
return v___x_603_;
}
else
{
lean_object* v___x_604_; lean_object* v_snd_605_; 
v___x_604_ = lean_array_fget_borrowed(v_map_596_, v_i_599_);
lean_dec(v_i_599_);
v_snd_605_ = lean_ctor_get(v___x_604_, 1);
lean_inc(v_snd_605_);
return v_snd_605_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_get_x21___boxed(lean_object* v_00_u03b1_606_, lean_object* v_00_u03b2_607_, lean_object* v_inst_608_, lean_object* v_inst_609_, lean_object* v_map_610_, lean_object* v_key_611_){
_start:
{
lean_object* v_res_612_; 
v_res_612_ = l_Std_Internal_MultiMap_get_x21(v_00_u03b1_606_, v_00_u03b2_607_, v_inst_608_, v_inst_609_, v_map_610_, v_key_611_);
lean_dec_ref(v_map_610_);
lean_dec(v_inst_609_);
return v_res_612_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insert___redArg(lean_object* v_map_613_, lean_object* v_key_614_, lean_object* v_value_615_){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_616_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_616_, 0, v_key_614_);
lean_ctor_set(v___x_616_, 1, v_value_615_);
v___x_617_ = lean_array_push(v_map_613_, v___x_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insert(lean_object* v_00_u03b1_618_, lean_object* v_00_u03b2_619_, lean_object* v_map_620_, lean_object* v_key_621_, lean_object* v_value_622_){
_start:
{
lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_623_, 0, v_key_621_);
lean_ctor_set(v___x_623_, 1, v_value_622_);
v___x_624_ = lean_array_push(v_map_620_, v___x_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insertMany___redArg___lam__0(lean_object* v_key_625_, lean_object* v_x1_626_, lean_object* v_x2_627_){
_start:
{
lean_object* v___x_628_; lean_object* v___x_629_; 
v___x_628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_628_, 0, v_key_625_);
lean_ctor_set(v___x_628_, 1, v_x2_627_);
v___x_629_ = lean_array_push(v_x1_626_, v___x_628_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insertMany___redArg(lean_object* v_map_630_, lean_object* v_key_631_, lean_object* v_values_632_){
_start:
{
lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; uint8_t v___x_636_; 
v___x_633_ = lean_unsigned_to_nat(0u);
v___x_634_ = lean_array_get_size(v_values_632_);
v___x_635_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_636_ = lean_nat_dec_lt(v___x_633_, v___x_634_);
if (v___x_636_ == 0)
{
lean_dec_ref(v_values_632_);
lean_dec(v_key_631_);
return v_map_630_;
}
else
{
lean_object* v___f_637_; size_t v___x_638_; size_t v___x_639_; lean_object* v___x_640_; 
v___f_637_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_637_, 0, v_key_631_);
v___x_638_ = ((size_t)0ULL);
v___x_639_ = lean_usize_of_nat(v___x_634_);
v___x_640_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_635_, v___f_637_, v_values_632_, v___x_638_, v___x_639_, v_map_630_);
return v___x_640_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_insertMany(lean_object* v_00_u03b1_641_, lean_object* v_00_u03b2_642_, lean_object* v_map_643_, lean_object* v_key_644_, lean_object* v_values_645_){
_start:
{
lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; uint8_t v___x_649_; 
v___x_646_ = lean_unsigned_to_nat(0u);
v___x_647_ = lean_array_get_size(v_values_645_);
v___x_648_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_649_ = lean_nat_dec_lt(v___x_646_, v___x_647_);
if (v___x_649_ == 0)
{
lean_dec_ref(v_values_645_);
lean_dec(v_key_644_);
return v_map_643_;
}
else
{
lean_object* v___f_650_; size_t v___x_651_; size_t v___x_652_; lean_object* v___x_653_; 
v___f_650_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_insertMany___redArg___lam__0), 3, 1);
lean_closure_set(v___f_650_, 0, v_key_644_);
v___x_651_ = ((size_t)0ULL);
v___x_652_ = lean_usize_of_nat(v___x_647_);
v___x_653_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_648_, v___f_650_, v_values_645_, v___x_651_, v___x_652_, v_map_643_);
return v___x_653_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_empty___redArg(){
_start:
{
lean_object* v___x_655_; lean_object* v___x_656_; 
v___x_655_ = lean_unsigned_to_nat(8u);
v___x_656_ = lean_mk_empty_array_with_capacity(v___x_655_);
return v___x_656_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_empty___redArg___boxed(lean_object* v___dummy_657_){
_start:
{
lean_object* v_res_658_; 
v_res_658_ = l_Std_Internal_MultiMap_empty___redArg();
return v_res_658_;
}
}
static lean_object* _init_l_Std_Internal_MultiMap_empty___closed__0(void){
_start:
{
lean_object* v___x_659_; 
v___x_659_ = l_Std_Internal_MultiMap_empty___redArg();
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_empty(lean_object* v_00_u03b1_660_, lean_object* v_00_u03b2_661_){
_start:
{
lean_object* v___x_662_; 
v___x_662_ = lean_obj_once(&l_Std_Internal_MultiMap_empty___closed__0, &l_Std_Internal_MultiMap_empty___closed__0_once, _init_l_Std_Internal_MultiMap_empty___closed__0);
return v___x_662_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_ofList___redArg(lean_object* v_pairs_663_){
_start:
{
lean_object* v___x_664_; 
v___x_664_ = lean_array_mk(v_pairs_663_);
return v___x_664_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_ofList(lean_object* v_00_u03b1_665_, lean_object* v_00_u03b2_666_, lean_object* v_pairs_667_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = lean_array_mk(v_pairs_667_);
return v___x_668_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_contains___redArg___cold(lean_object* v_inst_669_, lean_object* v_map_670_, lean_object* v_key_671_){
_start:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; uint8_t v___x_675_; 
v___x_672_ = lean_unsigned_to_nat(0u);
v___x_673_ = lean_array_get_size(v_map_670_);
v___x_674_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_675_ = lean_nat_dec_lt(v___x_672_, v___x_673_);
if (v___x_675_ == 0)
{
lean_dec(v_key_671_);
lean_dec_ref(v_map_670_);
lean_dec_ref(v_inst_669_);
return v___x_675_;
}
else
{
if (v___x_675_ == 0)
{
lean_dec(v_key_671_);
lean_dec_ref(v_map_670_);
lean_dec_ref(v_inst_669_);
return v___x_675_;
}
else
{
lean_object* v___f_676_; size_t v___x_677_; size_t v___x_678_; lean_object* v___x_679_; uint8_t v___x_680_; 
v___f_676_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_676_, 0, v_inst_669_);
lean_closure_set(v___f_676_, 1, v_key_671_);
v___x_677_ = ((size_t)0ULL);
v___x_678_ = lean_usize_of_nat(v___x_673_);
v___x_679_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_674_, v___f_676_, v_map_670_, v___x_677_, v___x_678_);
v___x_680_ = lean_unbox(v___x_679_);
lean_dec(v___x_679_);
return v___x_680_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_contains___redArg___cold___boxed(lean_object* v_inst_681_, lean_object* v_map_682_, lean_object* v_key_683_){
_start:
{
uint8_t v_res_684_; lean_object* v_r_685_; 
v_res_684_ = l_Std_Internal_MultiMap_contains___redArg___cold(v_inst_681_, v_map_682_, v_key_683_);
v_r_685_ = lean_box(v_res_684_);
return v_r_685_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_contains___redArg(lean_object* v_inst_686_, lean_object* v_map_687_, lean_object* v_key_688_){
_start:
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; uint8_t v___x_692_; 
v___x_689_ = lean_unsigned_to_nat(0u);
v___x_690_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_691_ = lean_array_get_size(v_map_687_);
v___x_692_ = lean_nat_dec_lt(v___x_689_, v___x_691_);
if (v___x_692_ == 0)
{
uint8_t v___x_693_; 
v___x_693_ = l_Std_Internal_MultiMap_contains___redArg___cold(v_inst_686_, v_map_687_, v_key_688_);
return v___x_693_;
}
else
{
lean_object* v___f_694_; size_t v___x_695_; size_t v___x_696_; lean_object* v___x_697_; uint8_t v___x_698_; 
v___f_694_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_694_, 0, v_inst_686_);
lean_closure_set(v___f_694_, 1, v_key_688_);
v___x_695_ = ((size_t)0ULL);
v___x_696_ = lean_usize_of_nat(v___x_691_);
v___x_697_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_690_, v___f_694_, v_map_687_, v___x_695_, v___x_696_);
v___x_698_ = lean_unbox(v___x_697_);
lean_dec(v___x_697_);
return v___x_698_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_contains___redArg___boxed(lean_object* v_inst_699_, lean_object* v_map_700_, lean_object* v_key_701_){
_start:
{
uint8_t v_res_702_; lean_object* v_r_703_; 
v_res_702_ = l_Std_Internal_MultiMap_contains___redArg(v_inst_699_, v_map_700_, v_key_701_);
v_r_703_ = lean_box(v_res_702_);
return v_r_703_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_contains(lean_object* v_00_u03b1_704_, lean_object* v_00_u03b2_705_, lean_object* v_inst_706_, lean_object* v_map_707_, lean_object* v_key_708_){
_start:
{
lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v___x_709_ = lean_unsigned_to_nat(0u);
v___x_710_ = lean_array_get_size(v_map_707_);
v___x_711_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_712_ = lean_nat_dec_lt(v___x_709_, v___x_710_);
if (v___x_712_ == 0)
{
lean_dec(v_key_708_);
lean_dec_ref(v_map_707_);
lean_dec_ref(v_inst_706_);
return v___x_712_;
}
else
{
if (v___x_712_ == 0)
{
lean_dec(v_key_708_);
lean_dec_ref(v_map_707_);
lean_dec_ref(v_inst_706_);
return v___x_712_;
}
else
{
lean_object* v___f_713_; size_t v___x_714_; size_t v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; 
v___f_713_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_713_, 0, v_inst_706_);
lean_closure_set(v___f_713_, 1, v_key_708_);
v___x_714_ = ((size_t)0ULL);
v___x_715_ = lean_usize_of_nat(v___x_710_);
v___x_716_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_711_, v___f_713_, v_map_707_, v___x_714_, v___x_715_);
v___x_717_ = lean_unbox(v___x_716_);
lean_dec(v___x_716_);
return v___x_717_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_contains___boxed(lean_object* v_00_u03b1_718_, lean_object* v_00_u03b2_719_, lean_object* v_inst_720_, lean_object* v_map_721_, lean_object* v_key_722_){
_start:
{
uint8_t v_res_723_; lean_object* v_r_724_; 
v_res_723_ = l_Std_Internal_MultiMap_contains(v_00_u03b1_718_, v_00_u03b2_719_, v_inst_720_, v_map_721_, v_key_722_);
v_r_724_ = lean_box(v_res_723_);
return v_r_724_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_update___redArg___lam__1(lean_object* v_inst_725_, lean_object* v_key_726_, lean_object* v_f_727_, lean_object* v_x_728_){
_start:
{
lean_object* v_fst_729_; lean_object* v_snd_730_; lean_object* v___x_731_; uint8_t v___x_732_; 
v_fst_729_ = lean_ctor_get(v_x_728_, 0);
v_snd_730_ = lean_ctor_get(v_x_728_, 1);
lean_inc(v_fst_729_);
v___x_731_ = lean_apply_2(v_inst_725_, v_fst_729_, v_key_726_);
v___x_732_ = lean_unbox(v___x_731_);
if (v___x_732_ == 0)
{
lean_dec(v_f_727_);
return v_x_728_;
}
else
{
lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_740_; 
lean_inc(v_snd_730_);
lean_inc(v_fst_729_);
v_isSharedCheck_740_ = !lean_is_exclusive(v_x_728_);
if (v_isSharedCheck_740_ == 0)
{
lean_object* v_unused_741_; lean_object* v_unused_742_; 
v_unused_741_ = lean_ctor_get(v_x_728_, 1);
lean_dec(v_unused_741_);
v_unused_742_ = lean_ctor_get(v_x_728_, 0);
lean_dec(v_unused_742_);
v___x_734_ = v_x_728_;
v_isShared_735_ = v_isSharedCheck_740_;
goto v_resetjp_733_;
}
else
{
lean_dec(v_x_728_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_740_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v___x_736_; lean_object* v___x_738_; 
v___x_736_ = lean_apply_1(v_f_727_, v_snd_730_);
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 1, v___x_736_);
v___x_738_ = v___x_734_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_739_; 
v_reuseFailAlloc_739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_739_, 0, v_fst_729_);
lean_ctor_set(v_reuseFailAlloc_739_, 1, v___x_736_);
v___x_738_ = v_reuseFailAlloc_739_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
return v___x_738_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_update___redArg(lean_object* v_inst_743_, lean_object* v_map_744_, lean_object* v_key_745_, lean_object* v_f_746_){
_start:
{
lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; uint8_t v___x_750_; 
v___x_747_ = lean_unsigned_to_nat(0u);
v___x_748_ = lean_array_get_size(v_map_744_);
v___x_749_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_750_ = lean_nat_dec_lt(v___x_747_, v___x_748_);
if (v___x_750_ == 0)
{
lean_dec(v_f_746_);
lean_dec(v_key_745_);
lean_dec_ref(v_inst_743_);
return v_map_744_;
}
else
{
lean_object* v___f_751_; size_t v___x_752_; size_t v___x_753_; lean_object* v___x_754_; uint8_t v___x_755_; 
lean_inc(v_key_745_);
lean_inc_ref(v_inst_743_);
v___f_751_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_751_, 0, v_inst_743_);
lean_closure_set(v___f_751_, 1, v_key_745_);
v___x_752_ = ((size_t)0ULL);
v___x_753_ = lean_usize_of_nat(v___x_748_);
lean_inc_ref(v_map_744_);
v___x_754_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_749_, v___f_751_, v_map_744_, v___x_752_, v___x_753_);
v___x_755_ = lean_unbox(v___x_754_);
lean_dec(v___x_754_);
if (v___x_755_ == 0)
{
lean_dec(v_f_746_);
lean_dec(v_key_745_);
lean_dec_ref(v_inst_743_);
return v_map_744_;
}
else
{
lean_object* v___f_756_; size_t v_sz_757_; lean_object* v___x_758_; 
v___f_756_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_update___redArg___lam__1), 4, 3);
lean_closure_set(v___f_756_, 0, v_inst_743_);
lean_closure_set(v___f_756_, 1, v_key_745_);
lean_closure_set(v___f_756_, 2, v_f_746_);
v_sz_757_ = lean_array_size(v_map_744_);
v___x_758_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_749_, v___f_756_, v_sz_757_, v___x_752_, v_map_744_);
return v___x_758_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_update(lean_object* v_00_u03b1_759_, lean_object* v_00_u03b2_760_, lean_object* v_inst_761_, lean_object* v_map_762_, lean_object* v_key_763_, lean_object* v_f_764_){
_start:
{
lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; 
v___x_765_ = lean_unsigned_to_nat(0u);
v___x_766_ = lean_array_get_size(v_map_762_);
v___x_767_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_768_ = lean_nat_dec_lt(v___x_765_, v___x_766_);
if (v___x_768_ == 0)
{
lean_dec(v_f_764_);
lean_dec(v_key_763_);
lean_dec_ref(v_inst_761_);
return v_map_762_;
}
else
{
lean_object* v___f_769_; size_t v___x_770_; size_t v___x_771_; lean_object* v___x_772_; uint8_t v___x_773_; 
lean_inc(v_key_763_);
lean_inc_ref(v_inst_761_);
v___f_769_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_769_, 0, v_inst_761_);
lean_closure_set(v___f_769_, 1, v_key_763_);
v___x_770_ = ((size_t)0ULL);
v___x_771_ = lean_usize_of_nat(v___x_766_);
lean_inc_ref(v_map_762_);
v___x_772_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_767_, v___f_769_, v_map_762_, v___x_770_, v___x_771_);
v___x_773_ = lean_unbox(v___x_772_);
lean_dec(v___x_772_);
if (v___x_773_ == 0)
{
lean_dec(v_f_764_);
lean_dec(v_key_763_);
lean_dec_ref(v_inst_761_);
return v_map_762_;
}
else
{
lean_object* v___f_774_; size_t v_sz_775_; lean_object* v___x_776_; 
v___f_774_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_update___redArg___lam__1), 4, 3);
lean_closure_set(v___f_774_, 0, v_inst_761_);
lean_closure_set(v___f_774_, 1, v_key_763_);
lean_closure_set(v___f_774_, 2, v_f_764_);
v_sz_775_ = lean_array_size(v_map_762_);
v___x_776_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_767_, v___f_774_, v_sz_775_, v___x_770_, v_map_762_);
return v___x_776_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_replaceLast___redArg(lean_object* v_inst_777_, lean_object* v_map_778_, lean_object* v_key_779_, lean_object* v_value_780_){
_start:
{
lean_object* v___x_781_; lean_object* v_i_782_; uint8_t v___x_783_; 
v___x_781_ = lean_array_get_size(v_map_778_);
lean_inc(v_key_779_);
v_i_782_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v_inst_777_, v_map_778_, v_key_779_, v___x_781_);
v___x_783_ = lean_nat_dec_lt(v_i_782_, v___x_781_);
if (v___x_783_ == 0)
{
lean_dec(v_i_782_);
lean_dec(v_value_780_);
lean_dec(v_key_779_);
return v_map_778_;
}
else
{
lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_784_, 0, v_key_779_);
lean_ctor_set(v___x_784_, 1, v_value_780_);
v___x_785_ = lean_array_fset(v_map_778_, v_i_782_, v___x_784_);
lean_dec(v_i_782_);
return v___x_785_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_replaceLast(lean_object* v_00_u03b1_786_, lean_object* v_00_u03b2_787_, lean_object* v_inst_788_, lean_object* v_map_789_, lean_object* v_key_790_, lean_object* v_value_791_){
_start:
{
lean_object* v___x_792_; lean_object* v_i_793_; uint8_t v___x_794_; 
v___x_792_ = lean_array_get_size(v_map_789_);
lean_inc(v_key_790_);
v_i_793_ = l_Std_Internal_MultiMap_findLastIdxBelow___redArg(v_inst_788_, v_map_789_, v_key_790_, v___x_792_);
v___x_794_ = lean_nat_dec_lt(v_i_793_, v___x_792_);
if (v___x_794_ == 0)
{
lean_dec(v_i_793_);
lean_dec(v_value_791_);
lean_dec(v_key_790_);
return v_map_789_;
}
else
{
lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_795_, 0, v_key_790_);
lean_ctor_set(v___x_795_, 1, v_value_791_);
v___x_796_ = lean_array_fset(v_map_789_, v_i_793_, v___x_795_);
lean_dec(v_i_793_);
return v___x_796_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_erase___redArg___lam__1(lean_object* v_inst_797_, lean_object* v_key_798_, lean_object* v_x1_799_, lean_object* v_x2_800_){
_start:
{
lean_object* v_fst_801_; lean_object* v___x_802_; uint8_t v___x_803_; 
v_fst_801_ = lean_ctor_get(v_x2_800_, 0);
lean_inc(v_fst_801_);
v___x_802_ = lean_apply_2(v_inst_797_, v_fst_801_, v_key_798_);
v___x_803_ = lean_unbox(v___x_802_);
if (v___x_803_ == 0)
{
lean_object* v___x_804_; 
v___x_804_ = lean_array_push(v_x1_799_, v_x2_800_);
return v___x_804_;
}
else
{
lean_dec_ref(v_x2_800_);
return v_x1_799_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_erase___redArg(lean_object* v_inst_807_, lean_object* v_map_808_, lean_object* v_key_809_){
_start:
{
lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; uint8_t v___x_813_; 
v___x_810_ = lean_unsigned_to_nat(0u);
v___x_811_ = lean_array_get_size(v_map_808_);
v___x_812_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_813_ = lean_nat_dec_lt(v___x_810_, v___x_811_);
if (v___x_813_ == 0)
{
lean_dec(v_key_809_);
lean_dec_ref(v_inst_807_);
return v_map_808_;
}
else
{
lean_object* v___f_814_; size_t v___x_815_; size_t v___x_816_; lean_object* v___x_817_; uint8_t v___x_818_; 
lean_inc(v_key_809_);
lean_inc_ref(v_inst_807_);
v___f_814_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_814_, 0, v_inst_807_);
lean_closure_set(v___f_814_, 1, v_key_809_);
v___x_815_ = ((size_t)0ULL);
v___x_816_ = lean_usize_of_nat(v___x_811_);
lean_inc_ref(v_map_808_);
v___x_817_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_812_, v___f_814_, v_map_808_, v___x_815_, v___x_816_);
v___x_818_ = lean_unbox(v___x_817_);
lean_dec(v___x_817_);
if (v___x_818_ == 0)
{
lean_dec(v_key_809_);
lean_dec_ref(v_inst_807_);
return v_map_808_;
}
else
{
lean_object* v___f_819_; lean_object* v___x_820_; lean_object* v___x_821_; 
v___f_819_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_erase___redArg___lam__1), 4, 2);
lean_closure_set(v___f_819_, 0, v_inst_807_);
lean_closure_set(v___f_819_, 1, v_key_809_);
v___x_820_ = ((lean_object*)(l_Std_Internal_MultiMap_erase___redArg___closed__0));
v___x_821_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_812_, v___f_819_, v_map_808_, v___x_815_, v___x_816_, v___x_820_);
return v___x_821_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_erase(lean_object* v_00_u03b1_822_, lean_object* v_00_u03b2_823_, lean_object* v_inst_824_, lean_object* v_map_825_, lean_object* v_key_826_){
_start:
{
lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; uint8_t v___x_830_; 
v___x_827_ = lean_unsigned_to_nat(0u);
v___x_828_ = lean_array_get_size(v_map_825_);
v___x_829_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_830_ = lean_nat_dec_lt(v___x_827_, v___x_828_);
if (v___x_830_ == 0)
{
lean_dec(v_key_826_);
lean_dec_ref(v_inst_824_);
return v_map_825_;
}
else
{
lean_object* v___f_831_; size_t v___x_832_; size_t v___x_833_; lean_object* v___x_834_; uint8_t v___x_835_; 
lean_inc(v_key_826_);
lean_inc_ref(v_inst_824_);
v___f_831_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_831_, 0, v_inst_824_);
lean_closure_set(v___f_831_, 1, v_key_826_);
v___x_832_ = ((size_t)0ULL);
v___x_833_ = lean_usize_of_nat(v___x_828_);
lean_inc_ref(v_map_825_);
v___x_834_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_829_, v___f_831_, v_map_825_, v___x_832_, v___x_833_);
v___x_835_ = lean_unbox(v___x_834_);
lean_dec(v___x_834_);
if (v___x_835_ == 0)
{
lean_dec(v_key_826_);
lean_dec_ref(v_inst_824_);
return v_map_825_;
}
else
{
lean_object* v___f_836_; lean_object* v___x_837_; lean_object* v___x_838_; 
v___f_836_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_erase___redArg___lam__1), 4, 2);
lean_closure_set(v___f_836_, 0, v_inst_824_);
lean_closure_set(v___f_836_, 1, v_key_826_);
v___x_837_ = ((lean_object*)(l_Std_Internal_MultiMap_erase___redArg___closed__0));
v___x_838_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_829_, v___f_836_, v_map_825_, v___x_832_, v___x_833_, v___x_837_);
return v___x_838_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_eraseMany___redArg___lam__0(lean_object* v_keys_839_, lean_object* v_inst_840_, lean_object* v_x_841_){
_start:
{
lean_object* v_fst_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; uint8_t v___x_846_; 
v_fst_842_ = lean_ctor_get(v_x_841_, 0);
lean_inc(v_fst_842_);
lean_dec_ref(v_x_841_);
v___x_843_ = lean_unsigned_to_nat(0u);
v___x_844_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__7));
v___x_845_ = lean_array_get_size(v_keys_839_);
v___x_846_ = lean_nat_dec_lt(v___x_843_, v___x_845_);
if (v___x_846_ == 0)
{
uint8_t v___x_847_; 
v___x_847_ = l_Array_contains___redArg___cold(v_inst_840_, v_keys_839_, v_fst_842_);
return v___x_847_;
}
else
{
lean_object* v___f_848_; lean_object* v___f_849_; lean_object* v___f_850_; lean_object* v___f_851_; lean_object* v___f_852_; lean_object* v___f_853_; size_t v___x_854_; size_t v___x_855_; lean_object* v___x_856_; uint8_t v___x_857_; 
v___f_848_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_848_, 0, v_inst_840_);
lean_closure_set(v___f_848_, 1, v_fst_842_);
v___f_849_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__2));
v___f_850_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__3));
v___f_851_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__4));
v___f_852_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__5));
v___f_853_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__6));
v___x_854_ = ((size_t)0ULL);
v___x_855_ = lean_usize_of_nat(v___x_845_);
v___x_856_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_844_, v___f_849_, v___f_850_, v___f_851_, v___f_852_, v___f_853_, v___f_848_, v_keys_839_, v___x_854_, v___x_855_);
v___x_857_ = lean_unbox(v___x_856_);
lean_dec(v___x_856_);
return v___x_857_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg___lam__0___boxed(lean_object* v_keys_858_, lean_object* v_inst_859_, lean_object* v_x_860_){
_start:
{
uint8_t v_res_861_; lean_object* v_r_862_; 
v_res_861_ = l_Std_Internal_MultiMap_eraseMany___redArg___lam__0(v_keys_858_, v_inst_859_, v_x_860_);
v_r_862_ = lean_box(v_res_861_);
return v_r_862_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg___lam__1(lean_object* v_keys_863_, lean_object* v_inst_864_, lean_object* v_x1_865_, lean_object* v_x2_866_){
_start:
{
lean_object* v_fst_867_; uint8_t v___y_869_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; uint8_t v___x_874_; 
v_fst_867_ = lean_ctor_get(v_x2_866_, 0);
v___x_871_ = lean_unsigned_to_nat(0u);
v___x_872_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__7));
v___x_873_ = lean_array_get_size(v_keys_863_);
v___x_874_ = lean_nat_dec_lt(v___x_871_, v___x_873_);
if (v___x_874_ == 0)
{
uint8_t v___x_875_; 
lean_inc(v_fst_867_);
v___x_875_ = l_Array_contains___redArg___cold(v_inst_864_, v_keys_863_, v_fst_867_);
v___y_869_ = v___x_875_;
goto v___jp_868_;
}
else
{
lean_object* v___f_876_; lean_object* v___f_877_; lean_object* v___f_878_; lean_object* v___f_879_; lean_object* v___f_880_; lean_object* v___f_881_; size_t v___x_882_; size_t v___x_883_; lean_object* v___x_884_; uint8_t v___x_885_; 
lean_inc(v_fst_867_);
v___f_876_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_876_, 0, v_inst_864_);
lean_closure_set(v___f_876_, 1, v_fst_867_);
v___f_877_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__2));
v___f_878_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__3));
v___f_879_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__4));
v___f_880_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__5));
v___f_881_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__6));
v___x_882_ = ((size_t)0ULL);
v___x_883_ = lean_usize_of_nat(v___x_873_);
v___x_884_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_872_, v___f_877_, v___f_878_, v___f_879_, v___f_880_, v___f_881_, v___f_876_, v_keys_863_, v___x_882_, v___x_883_);
v___x_885_ = lean_unbox(v___x_884_);
lean_dec(v___x_884_);
v___y_869_ = v___x_885_;
goto v___jp_868_;
}
v___jp_868_:
{
if (v___y_869_ == 0)
{
lean_object* v___x_870_; 
v___x_870_ = lean_array_push(v_x1_865_, v_x2_866_);
return v___x_870_;
}
else
{
lean_dec_ref(v_x2_866_);
return v_x1_865_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg___cold(lean_object* v_inst_886_, lean_object* v_map_887_, lean_object* v_keys_888_){
_start:
{
lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; uint8_t v___x_892_; 
v___x_889_ = lean_unsigned_to_nat(0u);
v___x_890_ = lean_array_get_size(v_map_887_);
v___x_891_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_892_ = lean_nat_dec_lt(v___x_889_, v___x_890_);
if (v___x_892_ == 0)
{
lean_dec_ref(v_keys_888_);
lean_dec_ref(v_inst_886_);
return v_map_887_;
}
else
{
if (v___x_892_ == 0)
{
lean_dec_ref(v_keys_888_);
lean_dec_ref(v_inst_886_);
return v_map_887_;
}
else
{
lean_object* v___f_893_; size_t v___x_894_; size_t v___x_895_; lean_object* v___x_896_; uint8_t v___x_897_; 
lean_inc_ref(v_inst_886_);
lean_inc_ref(v_keys_888_);
v___f_893_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_eraseMany___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_893_, 0, v_keys_888_);
lean_closure_set(v___f_893_, 1, v_inst_886_);
v___x_894_ = ((size_t)0ULL);
v___x_895_ = lean_usize_of_nat(v___x_890_);
lean_inc_ref(v_map_887_);
v___x_896_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_891_, v___f_893_, v_map_887_, v___x_894_, v___x_895_);
v___x_897_ = lean_unbox(v___x_896_);
lean_dec(v___x_896_);
if (v___x_897_ == 0)
{
lean_dec_ref(v_keys_888_);
lean_dec_ref(v_inst_886_);
return v_map_887_;
}
else
{
lean_object* v___x_898_; 
v___x_898_ = ((lean_object*)(l_Std_Internal_MultiMap_erase___redArg___closed__0));
if (v___x_892_ == 0)
{
lean_dec_ref(v_keys_888_);
lean_dec_ref(v_map_887_);
lean_dec_ref(v_inst_886_);
return v___x_898_;
}
else
{
lean_object* v___f_899_; lean_object* v___x_900_; 
v___f_899_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_eraseMany___redArg___lam__1), 4, 2);
lean_closure_set(v___f_899_, 0, v_keys_888_);
lean_closure_set(v___f_899_, 1, v_inst_886_);
v___x_900_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_891_, v___f_899_, v_map_887_, v___x_894_, v___x_895_, v___x_898_);
return v___x_900_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany___redArg(lean_object* v_inst_901_, lean_object* v_map_902_, lean_object* v_keys_903_){
_start:
{
lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; uint8_t v___x_907_; 
v___x_904_ = lean_unsigned_to_nat(0u);
v___x_905_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_906_ = lean_array_get_size(v_map_902_);
v___x_907_ = lean_nat_dec_lt(v___x_904_, v___x_906_);
if (v___x_907_ == 0)
{
lean_object* v___x_908_; 
v___x_908_ = l_Std_Internal_MultiMap_eraseMany___redArg___cold(v_inst_901_, v_map_902_, v_keys_903_);
return v___x_908_;
}
else
{
lean_object* v___f_909_; size_t v___x_910_; size_t v___x_911_; lean_object* v___x_912_; uint8_t v___x_913_; 
lean_inc_ref(v_inst_901_);
lean_inc_ref(v_keys_903_);
v___f_909_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_eraseMany___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_909_, 0, v_keys_903_);
lean_closure_set(v___f_909_, 1, v_inst_901_);
v___x_910_ = ((size_t)0ULL);
v___x_911_ = lean_usize_of_nat(v___x_906_);
lean_inc_ref(v_map_902_);
v___x_912_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_905_, v___f_909_, v_map_902_, v___x_910_, v___x_911_);
v___x_913_ = lean_unbox(v___x_912_);
lean_dec(v___x_912_);
if (v___x_913_ == 0)
{
lean_dec_ref(v_keys_903_);
lean_dec_ref(v_inst_901_);
return v_map_902_;
}
else
{
lean_object* v___x_914_; lean_object* v___f_915_; lean_object* v___x_916_; 
v___x_914_ = ((lean_object*)(l_Std_Internal_MultiMap_erase___redArg___closed__0));
v___f_915_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_eraseMany___redArg___lam__1), 4, 2);
lean_closure_set(v___f_915_, 0, v_keys_903_);
lean_closure_set(v___f_915_, 1, v_inst_901_);
v___x_916_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_905_, v___f_915_, v_map_902_, v___x_910_, v___x_911_, v___x_914_);
return v___x_916_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_eraseMany(lean_object* v_00_u03b1_917_, lean_object* v_00_u03b2_918_, lean_object* v_inst_919_, lean_object* v_map_920_, lean_object* v_keys_921_){
_start:
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
v___x_922_ = lean_unsigned_to_nat(0u);
v___x_923_ = lean_array_get_size(v_map_920_);
v___x_924_ = ((lean_object*)(l_Std_Internal_MultiMap_instDecidableMem___redArg___cold___closed__9));
v___x_925_ = lean_nat_dec_lt(v___x_922_, v___x_923_);
if (v___x_925_ == 0)
{
lean_dec_ref(v_keys_921_);
lean_dec_ref(v_inst_919_);
return v_map_920_;
}
else
{
if (v___x_925_ == 0)
{
lean_dec_ref(v_keys_921_);
lean_dec_ref(v_inst_919_);
return v_map_920_;
}
else
{
lean_object* v___f_926_; size_t v___x_927_; size_t v___x_928_; lean_object* v___x_929_; uint8_t v___x_930_; 
lean_inc_ref(v_inst_919_);
lean_inc_ref(v_keys_921_);
v___f_926_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_eraseMany___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_926_, 0, v_keys_921_);
lean_closure_set(v___f_926_, 1, v_inst_919_);
v___x_927_ = ((size_t)0ULL);
v___x_928_ = lean_usize_of_nat(v___x_923_);
lean_inc_ref(v_map_920_);
v___x_929_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_924_, v___f_926_, v_map_920_, v___x_927_, v___x_928_);
v___x_930_ = lean_unbox(v___x_929_);
lean_dec(v___x_929_);
if (v___x_930_ == 0)
{
lean_dec_ref(v_keys_921_);
lean_dec_ref(v_inst_919_);
return v_map_920_;
}
else
{
lean_object* v___x_931_; 
v___x_931_ = ((lean_object*)(l_Std_Internal_MultiMap_erase___redArg___closed__0));
if (v___x_925_ == 0)
{
lean_dec_ref(v_keys_921_);
lean_dec_ref(v_map_920_);
lean_dec_ref(v_inst_919_);
return v___x_931_;
}
else
{
lean_object* v___f_932_; lean_object* v___x_933_; 
v___f_932_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_eraseMany___redArg___lam__1), 4, 2);
lean_closure_set(v___f_932_, 0, v_keys_921_);
lean_closure_set(v___f_932_, 1, v_inst_919_);
v___x_933_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_924_, v___f_932_, v_map_920_, v___x_927_, v___x_928_, v___x_931_);
return v___x_933_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size___redArg(lean_object* v_map_934_){
_start:
{
lean_object* v___x_935_; 
v___x_935_ = lean_array_get_size(v_map_934_);
return v___x_935_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size___redArg___boxed(lean_object* v_map_936_){
_start:
{
lean_object* v_res_937_; 
v_res_937_ = l_Std_Internal_MultiMap_size___redArg(v_map_936_);
lean_dec_ref(v_map_936_);
return v_res_937_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size(lean_object* v_00_u03b1_938_, lean_object* v_00_u03b2_939_, lean_object* v_map_940_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = lean_array_get_size(v_map_940_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_size___boxed(lean_object* v_00_u03b1_942_, lean_object* v_00_u03b2_943_, lean_object* v_map_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l_Std_Internal_MultiMap_size(v_00_u03b1_942_, v_00_u03b2_943_, v_map_944_);
lean_dec_ref(v_map_944_);
return v_res_945_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_isEmpty___redArg(lean_object* v_map_946_){
_start:
{
lean_object* v___x_947_; lean_object* v___x_948_; uint8_t v___x_949_; 
v___x_947_ = lean_array_get_size(v_map_946_);
v___x_948_ = lean_unsigned_to_nat(0u);
v___x_949_ = lean_nat_dec_eq(v___x_947_, v___x_948_);
return v___x_949_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_isEmpty___redArg___boxed(lean_object* v_map_950_){
_start:
{
uint8_t v_res_951_; lean_object* v_r_952_; 
v_res_951_ = l_Std_Internal_MultiMap_isEmpty___redArg(v_map_950_);
lean_dec_ref(v_map_950_);
v_r_952_ = lean_box(v_res_951_);
return v_r_952_;
}
}
LEAN_EXPORT uint8_t l_Std_Internal_MultiMap_isEmpty(lean_object* v_00_u03b1_953_, lean_object* v_00_u03b2_954_, lean_object* v_map_955_){
_start:
{
lean_object* v___x_956_; lean_object* v___x_957_; uint8_t v___x_958_; 
v___x_956_ = lean_array_get_size(v_map_955_);
v___x_957_ = lean_unsigned_to_nat(0u);
v___x_958_ = lean_nat_dec_eq(v___x_956_, v___x_957_);
return v___x_958_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_isEmpty___boxed(lean_object* v_00_u03b1_959_, lean_object* v_00_u03b2_960_, lean_object* v_map_961_){
_start:
{
uint8_t v_res_962_; lean_object* v_r_963_; 
v_res_962_ = l_Std_Internal_MultiMap_isEmpty(v_00_u03b1_959_, v_00_u03b2_960_, v_map_961_);
lean_dec_ref(v_map_961_);
v_r_963_ = lean_box(v_res_962_);
return v_r_963_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray___redArg(lean_object* v_map_964_){
_start:
{
lean_inc_ref(v_map_964_);
return v_map_964_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray___redArg___boxed(lean_object* v_map_965_){
_start:
{
lean_object* v_res_966_; 
v_res_966_ = l_Std_Internal_MultiMap_toArray___redArg(v_map_965_);
lean_dec_ref(v_map_965_);
return v_res_966_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray(lean_object* v_00_u03b1_967_, lean_object* v_00_u03b2_968_, lean_object* v_map_969_){
_start:
{
lean_inc_ref(v_map_969_);
return v_map_969_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toArray___boxed(lean_object* v_00_u03b1_970_, lean_object* v_00_u03b2_971_, lean_object* v_map_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l_Std_Internal_MultiMap_toArray(v_00_u03b1_970_, v_00_u03b2_971_, v_map_972_);
lean_dec_ref(v_map_972_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toList___redArg(lean_object* v_map_974_){
_start:
{
lean_object* v___x_975_; 
v___x_975_ = lean_array_to_list(v_map_974_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_toList(lean_object* v_00_u03b1_976_, lean_object* v_00_u03b2_977_, lean_object* v_map_978_){
_start:
{
lean_object* v___x_979_; 
v___x_979_ = lean_array_to_list(v_map_978_);
return v___x_979_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge___redArg(lean_object* v_m1_980_, lean_object* v_m2_981_){
_start:
{
lean_object* v___x_982_; 
v___x_982_ = l_Array_append___redArg(v_m1_980_, v_m2_981_);
return v___x_982_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge___redArg___boxed(lean_object* v_m1_983_, lean_object* v_m2_984_){
_start:
{
lean_object* v_res_985_; 
v_res_985_ = l_Std_Internal_MultiMap_merge___redArg(v_m1_983_, v_m2_984_);
lean_dec_ref(v_m2_984_);
return v_res_985_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge(lean_object* v_00_u03b1_986_, lean_object* v_00_u03b2_987_, lean_object* v_m1_988_, lean_object* v_m2_989_){
_start:
{
lean_object* v___x_990_; 
v___x_990_ = l_Array_append___redArg(v_m1_988_, v_m2_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_merge___boxed(lean_object* v_00_u03b1_991_, lean_object* v_00_u03b2_992_, lean_object* v_m1_993_, lean_object* v_m2_994_){
_start:
{
lean_object* v_res_995_; 
v_res_995_ = l_Std_Internal_MultiMap_merge(v_00_u03b1_991_, v_00_u03b2_992_, v_m1_993_, v_m2_994_);
lean_dec_ref(v_m2_994_);
return v_res_995_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_997_; 
v___x_997_ = lean_obj_once(&l_Std_Internal_MultiMap_empty___closed__0, &l_Std_Internal_MultiMap_empty___closed__0_once, _init_l_Std_Internal_MultiMap_empty___closed__0);
return v___x_997_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instEmptyCollection___redArg___boxed(lean_object* v___dummy_998_){
_start:
{
lean_object* v_res_999_; 
v_res_999_ = l_Std_Internal_MultiMap_instEmptyCollection___redArg();
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instEmptyCollection(lean_object* v_00_u03b1_1000_, lean_object* v_00_u03b2_1001_){
_start:
{
lean_object* v___x_1002_; 
v___x_1002_ = lean_obj_once(&l_Std_Internal_MultiMap_empty___closed__0, &l_Std_Internal_MultiMap_empty___closed__0_once, _init_l_Std_Internal_MultiMap_empty___closed__0);
return v___x_1002_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd___redArg___lam__0(lean_object* v_x_1003_){
_start:
{
lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1004_ = lean_obj_once(&l_Std_Internal_MultiMap_empty___closed__0, &l_Std_Internal_MultiMap_empty___closed__0_once, _init_l_Std_Internal_MultiMap_empty___closed__0);
v___x_1005_ = lean_array_push(v___x_1004_, v_x_1003_);
return v___x_1005_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd___redArg(){
_start:
{
lean_object* v___f_1008_; 
v___f_1008_ = ((lean_object*)(l_Std_Internal_MultiMap_instSingletonProd___redArg___closed__0));
return v___f_1008_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd___redArg___boxed(lean_object* v___dummy_1009_){
_start:
{
lean_object* v_res_1010_; 
v_res_1010_ = l_Std_Internal_MultiMap_instSingletonProd___redArg();
return v_res_1010_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instSingletonProd(lean_object* v_00_u03b1_1011_, lean_object* v_00_u03b2_1012_){
_start:
{
lean_object* v___f_1013_; 
v___f_1013_ = ((lean_object*)(l_Std_Internal_MultiMap_instSingletonProd___redArg___closed__0));
return v___f_1013_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd___redArg___lam__0(lean_object* v_x_1014_, lean_object* v_m_1015_){
_start:
{
lean_object* v___x_1016_; 
v___x_1016_ = lean_array_push(v_m_1015_, v_x_1014_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd___redArg(){
_start:
{
lean_object* v___f_1019_; 
v___f_1019_ = ((lean_object*)(l_Std_Internal_MultiMap_instInsertProd___redArg___closed__0));
return v___f_1019_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd___redArg___boxed(lean_object* v___dummy_1020_){
_start:
{
lean_object* v_res_1021_; 
v_res_1021_ = l_Std_Internal_MultiMap_instInsertProd___redArg();
return v_res_1021_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instInsertProd(lean_object* v_00_u03b1_1022_, lean_object* v_00_u03b2_1023_){
_start:
{
lean_object* v___f_1024_; 
v___f_1024_ = ((lean_object*)(l_Std_Internal_MultiMap_instInsertProd___redArg___closed__0));
return v___f_1024_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instUnion___redArg(){
_start:
{
lean_object* v___x_1027_; 
v___x_1027_ = ((lean_object*)(l_Std_Internal_MultiMap_instUnion___redArg___closed__0));
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instUnion___redArg___boxed(lean_object* v___dummy_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_Std_Internal_MultiMap_instUnion___redArg();
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instUnion(lean_object* v_00_u03b1_1030_, lean_object* v_00_u03b2_1031_){
_start:
{
lean_object* v___x_1032_; 
v___x_1032_ = ((lean_object*)(l_Std_Internal_MultiMap_instUnion___redArg___closed__0));
return v___x_1032_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad___redArg___lam__0(lean_object* v_f_1033_, lean_object* v_a_1034_, lean_object* v_x_1035_, lean_object* v___y_1036_){
_start:
{
lean_object* v___x_1037_; 
v___x_1037_ = lean_apply_2(v_f_1033_, v_a_1034_, v___y_1036_);
return v___x_1037_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad___redArg___lam__1(lean_object* v_inst_1038_, lean_object* v_00_u03b2_1039_, lean_object* v_map_1040_, lean_object* v_b_1041_, lean_object* v_f_1042_){
_start:
{
lean_object* v___f_1043_; size_t v_sz_1044_; size_t v___x_1045_; lean_object* v___x_1046_; 
v___f_1043_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instForInProdOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1043_, 0, v_f_1042_);
v_sz_1044_ = lean_array_size(v_map_1040_);
v___x_1045_ = ((size_t)0ULL);
v___x_1046_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_1038_, v_map_1040_, v___f_1043_, v_sz_1044_, v___x_1045_, v_b_1041_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad___redArg(lean_object* v_inst_1047_){
_start:
{
lean_object* v___f_1048_; 
v___f_1048_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instForInProdOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_1048_, 0, v_inst_1047_);
return v___f_1048_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_MultiMap_instForInProdOfMonad(lean_object* v_00_u03b1_1049_, lean_object* v_00_u03b2_1050_, lean_object* v_m_1051_, lean_object* v_inst_1052_){
_start:
{
lean_object* v___f_1053_; 
v___f_1053_ = lean_alloc_closure((void*)(l_Std_Internal_MultiMap_instForInProdOfMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_1053_, 0, v_inst_1052_);
return v___f_1053_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Http_Internal_MultiMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Http_Internal_MultiMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Http_Internal_MultiMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Http_Internal_MultiMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Http_Internal_MultiMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Http_Internal_MultiMap(builtin);
}
#ifdef __cplusplus
}
#endif
