// Lean compiler output
// Module: Lean.Data.SMap
// Imports: public import Std.Data.HashMap.Basic public import Lean.Data.PersistentHashMap public import Std.Data.HashMap.Iterator public import Lean.Data.Iterators.Producers.PersistentHashMap public import Init.Data.Iterators.Combinators.Append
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
typedef struct lean_struct_u8_o_o_o { uint8_t f0; lean_object* f1; lean_object* f2; lean_object* f3; } lean_struct_u8_o_o_o;
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_Internal_numBuckets___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_Zipper_prependNode___redArg(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_forM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instReprTupleOfRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Prod_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_SMap_instInhabited___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_instInhabited___redArg___closed__0;
static lean_once_cell_t l_Lean_SMap_instInhabited___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_instInhabited___redArg___closed__1;
static lean_once_cell_t l_Lean_SMap_instInhabited___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_instInhabited___redArg___closed__2;
static lean_once_cell_t l_Lean_SMap_instInhabited___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_instInhabited___redArg___closed__3;
static lean_once_cell_t l_Lean_SMap_instInhabited___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_instInhabited___redArg___closed__4;
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_SMap_instInhabited___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_SMap_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_SMap_empty___redArg___unboxed();
LEAN_EXPORT lean_object* l_Lean_SMap_empty___redArg();
LEAN_EXPORT lean_object* l_Lean_SMap_empty___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_SMap_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_empty___closed__0;
LEAN_EXPORT lean_object* l_Lean_SMap_empty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_empty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap___redArg(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_insert_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_findD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_findD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_findD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_findD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_SMap_find_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Data.SMap"};
static const lean_object* l_Lean_SMap_find_x21___redArg___closed__0 = (const lean_object*)&l_Lean_SMap_find_x21___redArg___closed__0_value;
static const lean_string_object l_Lean_SMap_find_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Lean.SMap.find!"};
static const lean_object* l_Lean_SMap_find_x21___redArg___closed__1 = (const lean_object*)&l_Lean_SMap_find_x21___redArg___closed__1_value;
static const lean_string_object l_Lean_SMap_find_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "key is not in the map"};
static const lean_object* l_Lean_SMap_find_x21___redArg___closed__2 = (const lean_object*)&l_Lean_SMap_find_x21___redArg___closed__2_value;
static lean_once_cell_t l_Lean_SMap_find_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SMap_find_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_SMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_iter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_iter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_iter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_switch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldStage2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldStage2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldStage2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_SMap_fold___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_fold___redArg___closed__0 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__0_value;
static const lean_closure_object l_Lean_SMap_fold___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_fold___redArg___closed__1 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__1_value;
static const lean_closure_object l_Lean_SMap_fold___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_fold___redArg___closed__2 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__2_value;
static const lean_closure_object l_Lean_SMap_fold___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_fold___redArg___closed__3 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__3_value;
static const lean_closure_object l_Lean_SMap_fold___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_fold___redArg___closed__4 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__4_value;
static const lean_closure_object l_Lean_SMap_fold___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_fold___redArg___closed__5 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__5_value;
static const lean_closure_object l_Lean_SMap_fold___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_fold___redArg___closed__6 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__6_value;
static const lean_ctor_object l_Lean_SMap_fold___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_SMap_fold___redArg___closed__0_value),((lean_object*)&l_Lean_SMap_fold___redArg___closed__1_value)}};
static const lean_object* l_Lean_SMap_fold___redArg___closed__7 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__7_value;
static const lean_ctor_object l_Lean_SMap_fold___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_SMap_fold___redArg___closed__7_value),((lean_object*)&l_Lean_SMap_fold___redArg___closed__2_value),((lean_object*)&l_Lean_SMap_fold___redArg___closed__3_value),((lean_object*)&l_Lean_SMap_fold___redArg___closed__4_value),((lean_object*)&l_Lean_SMap_fold___redArg___closed__5_value)}};
static const lean_object* l_Lean_SMap_fold___redArg___closed__8 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__8_value;
static const lean_ctor_object l_Lean_SMap_fold___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_SMap_fold___redArg___closed__8_value),((lean_object*)&l_Lean_SMap_fold___redArg___closed__6_value)}};
static const lean_object* l_Lean_SMap_fold___redArg___closed__9 = (const lean_object*)&l_Lean_SMap_fold___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_SMap_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_SMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SMap_toList___redArg___closed__0 = (const lean_object*)&l_Lean_SMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_SMap_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_toList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SMap_toList___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toSMap___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toSMap___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_List_toSMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprSMap___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ".toSMap"};
static const lean_object* l_Lean_instReprSMap___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_instReprSMap___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instReprSMap___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprSMap___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instReprSMap___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_instReprSMap___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instReprSMap___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSMap___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprSMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_SMap_instInhabited___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_SMap_instInhabited___redArg___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__0, &l_Lean_SMap_instInhabited___redArg___closed__0_once, _init_l_Lean_SMap_instInhabited___redArg___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_SMap_instInhabited___redArg___closed__2(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_7_;
}
}
static lean_object* _init_l_Lean_SMap_instInhabited___redArg___closed__3(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_8_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__2, &l_Lean_SMap_instInhabited___redArg___closed__2_once, _init_l_Lean_SMap_instInhabited___redArg___closed__2);
v___x_9_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
return v___x_9_;
}
}
static lean_object* _init_l_Lean_SMap_instInhabited___redArg___closed__4(void){
_start:
{
lean_object* v___x_10_; lean_object* v___x_11_; uint8_t v___x_12_; lean_object* v___x_13_; 
v___x_10_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__3, &l_Lean_SMap_instInhabited___redArg___closed__3_once, _init_l_Lean_SMap_instInhabited___redArg___closed__3);
v___x_11_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__1, &l_Lean_SMap_instInhabited___redArg___closed__1_once, _init_l_Lean_SMap_instInhabited___redArg___closed__1);
v___x_12_ = 1;
v___x_13_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_13_, 0, v___x_11_);
lean_ctor_set(v___x_13_, 1, v___x_10_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*2, v___x_12_);
return v___x_13_;
}
}
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_SMap_instInhabited___redArg___unboxed(){
_start:
{
lean_object* v___x_15_; uint8_t v___f_16_; lean_object* v___n_17_; lean_object* v___f_18_; lean_object* v___f_19_; lean_object* v___f_20_; lean_struct_u8_o_o_o v___s_21_; 
v___x_15_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__4, &l_Lean_SMap_instInhabited___redArg___closed__4_once, _init_l_Lean_SMap_instInhabited___redArg___closed__4);
v___f_16_ = lean_ctor_get_uint8(v___x_15_, sizeof(void*)*2);
v___n_17_ = lean_ctor_get(v___x_15_, 0);
v___f_18_ = lean_ctor_get(v___n_17_, 0);
v___f_19_ = lean_ctor_get(v___n_17_, 1);
v___f_20_ = lean_ctor_get(v___x_15_, 1);
lean_inc_ref(v___f_20_);
lean_inc_ref(v___f_19_);
lean_inc(v___f_18_);
v___s_21_.f0 = v___f_16_;
v___s_21_.f1 = v___f_18_;
v___s_21_.f2 = v___f_19_;
v___s_21_.f3 = v___f_20_;
return v___s_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___redArg(){
_start:
{
lean_struct_u8_o_o_o v___r_23_; uint8_t v___f_24_; lean_object* v___f_25_; lean_object* v___f_26_; lean_object* v___f_27_; lean_object* v___y_28_; lean_object* v___y_29_; 
v___r_23_ = l_Lean_SMap_instInhabited___redArg___unboxed();
v___f_24_ = v___r_23_.f0;
v___f_25_ = v___r_23_.f3;
v___f_26_ = v___r_23_.f1;
v___f_27_ = v___r_23_.f2;
v___y_28_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_28_, 0, v___f_26_);
lean_ctor_set(v___y_28_, 1, v___f_27_);
v___y_29_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_29_, 0, v___y_28_);
lean_ctor_set(v___y_29_, 1, v___f_25_);
lean_ctor_set_uint8(v___y_29_, sizeof(void*)*2, v___f_24_);
return v___y_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___redArg___unboxed___boxed(lean_object* v___dummy_30_){
_start:
{
lean_struct_u8_o_o_o v_res_31_; lean_object* v_r_32_; 
v_res_31_ = l_Lean_SMap_instInhabited___redArg___unboxed();
v_r_32_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_32_, 0, lean_box(v_res_31_.f0));
lean_ctor_set(v_r_32_, 1, v_res_31_.f1);
lean_ctor_set(v_r_32_, 2, v_res_31_.f2);
lean_ctor_set(v_r_32_, 3, v_res_31_.f3);
return v_r_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___redArg___boxed(lean_object* v___dummy_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_SMap_instInhabited___redArg();
return v_res_34_;
}
}
static lean_object* _init_l_Lean_SMap_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_SMap_instInhabited___redArg();
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited(lean_object* v_00_u03b1_36_, lean_object* v_00_u03b2_37_, lean_object* v_inst_38_, lean_object* v_inst_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = lean_obj_once(&l_Lean_SMap_instInhabited___closed__0, &l_Lean_SMap_instInhabited___closed__0_once, _init_l_Lean_SMap_instInhabited___closed__0);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instInhabited___boxed(lean_object* v_00_u03b1_41_, lean_object* v_00_u03b2_42_, lean_object* v_inst_43_, lean_object* v_inst_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Lean_SMap_instInhabited(v_00_u03b1_41_, v_00_u03b2_42_, v_inst_43_, v_inst_44_);
lean_dec_ref(v_inst_44_);
lean_dec_ref(v_inst_43_);
return v_res_45_;
}
}
LEAN_EXPORT lean_struct_u8_o_o_o l_Lean_SMap_empty___redArg___unboxed(){
_start:
{
lean_object* v___x_47_; uint8_t v___f_48_; lean_object* v___n_49_; lean_object* v___f_50_; lean_object* v___f_51_; lean_object* v___f_52_; lean_struct_u8_o_o_o v___s_53_; 
v___x_47_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__4, &l_Lean_SMap_instInhabited___redArg___closed__4_once, _init_l_Lean_SMap_instInhabited___redArg___closed__4);
v___f_48_ = lean_ctor_get_uint8(v___x_47_, sizeof(void*)*2);
v___n_49_ = lean_ctor_get(v___x_47_, 0);
v___f_50_ = lean_ctor_get(v___n_49_, 0);
v___f_51_ = lean_ctor_get(v___n_49_, 1);
v___f_52_ = lean_ctor_get(v___x_47_, 1);
lean_inc_ref(v___f_52_);
lean_inc_ref(v___f_51_);
lean_inc(v___f_50_);
v___s_53_.f0 = v___f_48_;
v___s_53_.f1 = v___f_50_;
v___s_53_.f2 = v___f_51_;
v___s_53_.f3 = v___f_52_;
return v___s_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_empty___redArg(){
_start:
{
lean_struct_u8_o_o_o v___r_55_; uint8_t v___f_56_; lean_object* v___f_57_; lean_object* v___f_58_; lean_object* v___f_59_; lean_object* v___y_60_; lean_object* v___y_61_; 
v___r_55_ = l_Lean_SMap_empty___redArg___unboxed();
v___f_56_ = v___r_55_.f0;
v___f_57_ = v___r_55_.f3;
v___f_58_ = v___r_55_.f1;
v___f_59_ = v___r_55_.f2;
v___y_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_60_, 0, v___f_58_);
lean_ctor_set(v___y_60_, 1, v___f_59_);
v___y_61_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_61_, 0, v___y_60_);
lean_ctor_set(v___y_61_, 1, v___f_57_);
lean_ctor_set_uint8(v___y_61_, sizeof(void*)*2, v___f_56_);
return v___y_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_empty___redArg___unboxed___boxed(lean_object* v___dummy_62_){
_start:
{
lean_struct_u8_o_o_o v_res_63_; lean_object* v_r_64_; 
v_res_63_ = l_Lean_SMap_empty___redArg___unboxed();
v_r_64_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_64_, 0, lean_box(v_res_63_.f0));
lean_ctor_set(v_r_64_, 1, v_res_63_.f1);
lean_ctor_set(v_r_64_, 2, v_res_63_.f2);
lean_ctor_set(v_r_64_, 3, v_res_63_.f3);
return v_r_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_empty___redArg___boxed(lean_object* v___dummy_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lean_SMap_empty___redArg();
return v_res_66_;
}
}
static lean_object* _init_l_Lean_SMap_empty___closed__0(void){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_SMap_empty___redArg();
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_empty(lean_object* v_00_u03b1_68_, lean_object* v_00_u03b2_69_, lean_object* v_inst_70_, lean_object* v_inst_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_obj_once(&l_Lean_SMap_empty___closed__0, &l_Lean_SMap_empty___closed__0_once, _init_l_Lean_SMap_empty___closed__0);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_empty___boxed(lean_object* v_00_u03b1_73_, lean_object* v_00_u03b2_74_, lean_object* v_inst_75_, lean_object* v_inst_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l_Lean_SMap_empty(v_00_u03b1_73_, v_00_u03b2_74_, v_inst_75_, v_inst_76_);
lean_dec_ref(v_inst_76_);
lean_dec_ref(v_inst_75_);
return v_res_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap___redArg(lean_object* v_m_78_, uint8_t v_stage_u2081_79_){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_80_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__3, &l_Lean_SMap_instInhabited___redArg___closed__3_once, _init_l_Lean_SMap_instInhabited___redArg___closed__3);
v___x_81_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_81_, 0, v_m_78_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
lean_ctor_set_uint8(v___x_81_, sizeof(void*)*2, v_stage_u2081_79_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap___redArg___boxed(lean_object* v_m_82_, lean_object* v_stage_u2081_83_){
_start:
{
uint8_t v_stage_u2081_boxed_84_; lean_object* v_res_85_; 
v_stage_u2081_boxed_84_ = lean_unbox(v_stage_u2081_83_);
v_res_85_ = l_Lean_SMap_fromHashMap___redArg(v_m_82_, v_stage_u2081_boxed_84_);
return v_res_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap(lean_object* v_00_u03b1_86_, lean_object* v_00_u03b2_87_, lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_m_90_, uint8_t v_stage_u2081_91_){
_start:
{
lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_92_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__3, &l_Lean_SMap_instInhabited___redArg___closed__3_once, _init_l_Lean_SMap_instInhabited___redArg___closed__3);
v___x_93_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_93_, 0, v_m_90_);
lean_ctor_set(v___x_93_, 1, v___x_92_);
lean_ctor_set_uint8(v___x_93_, sizeof(void*)*2, v_stage_u2081_91_);
return v___x_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fromHashMap___boxed(lean_object* v_00_u03b1_94_, lean_object* v_00_u03b2_95_, lean_object* v_inst_96_, lean_object* v_inst_97_, lean_object* v_m_98_, lean_object* v_stage_u2081_99_){
_start:
{
uint8_t v_stage_u2081_boxed_100_; lean_object* v_res_101_; 
v_stage_u2081_boxed_100_ = lean_unbox(v_stage_u2081_99_);
v_res_101_ = l_Lean_SMap_fromHashMap(v_00_u03b1_94_, v_00_u03b2_95_, v_inst_96_, v_inst_97_, v_m_98_, v_stage_u2081_boxed_100_);
lean_dec_ref(v_inst_97_);
lean_dec_ref(v_inst_96_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert___redArg(lean_object* v_inst_102_, lean_object* v_inst_103_, lean_object* v_x_104_, lean_object* v_x_105_, lean_object* v_x_106_){
_start:
{
uint8_t v_stage_u2081_107_; 
v_stage_u2081_107_ = lean_ctor_get_uint8(v_x_104_, sizeof(void*)*2);
if (v_stage_u2081_107_ == 0)
{
lean_object* v_map_u2081_108_; lean_object* v_map_u2082_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_117_; 
v_map_u2081_108_ = lean_ctor_get(v_x_104_, 0);
v_map_u2082_109_ = lean_ctor_get(v_x_104_, 1);
v_isSharedCheck_117_ = !lean_is_exclusive(v_x_104_);
if (v_isSharedCheck_117_ == 0)
{
v___x_111_ = v_x_104_;
v_isShared_112_ = v_isSharedCheck_117_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_map_u2082_109_);
lean_inc(v_map_u2081_108_);
lean_dec(v_x_104_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_117_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_113_; lean_object* v___x_115_; 
v___x_113_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_102_, v_inst_103_, v_map_u2082_109_, v_x_105_, v_x_106_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 1, v___x_113_);
v___x_115_ = v___x_111_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v_map_u2081_108_);
lean_ctor_set(v_reuseFailAlloc_116_, 1, v___x_113_);
lean_ctor_set_uint8(v_reuseFailAlloc_116_, sizeof(void*)*2, v_stage_u2081_107_);
v___x_115_ = v_reuseFailAlloc_116_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
return v___x_115_;
}
}
}
else
{
lean_object* v_map_u2081_118_; lean_object* v_map_u2082_119_; lean_object* v___x_121_; uint8_t v_isShared_122_; uint8_t v_isSharedCheck_127_; 
v_map_u2081_118_ = lean_ctor_get(v_x_104_, 0);
v_map_u2082_119_ = lean_ctor_get(v_x_104_, 1);
v_isSharedCheck_127_ = !lean_is_exclusive(v_x_104_);
if (v_isSharedCheck_127_ == 0)
{
v___x_121_ = v_x_104_;
v_isShared_122_ = v_isSharedCheck_127_;
goto v_resetjp_120_;
}
else
{
lean_inc(v_map_u2082_119_);
lean_inc(v_map_u2081_118_);
lean_dec(v_x_104_);
v___x_121_ = lean_box(0);
v_isShared_122_ = v_isSharedCheck_127_;
goto v_resetjp_120_;
}
v_resetjp_120_:
{
lean_object* v___x_123_; lean_object* v___x_125_; 
v___x_123_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_102_, v_inst_103_, v_map_u2081_118_, v_x_105_, v_x_106_);
if (v_isShared_122_ == 0)
{
lean_ctor_set(v___x_121_, 0, v___x_123_);
v___x_125_ = v___x_121_;
goto v_reusejp_124_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v___x_123_);
lean_ctor_set(v_reuseFailAlloc_126_, 1, v_map_u2082_119_);
lean_ctor_set_uint8(v_reuseFailAlloc_126_, sizeof(void*)*2, v_stage_u2081_107_);
v___x_125_ = v_reuseFailAlloc_126_;
goto v_reusejp_124_;
}
v_reusejp_124_:
{
return v___x_125_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert(lean_object* v_00_u03b1_128_, lean_object* v_00_u03b2_129_, lean_object* v_inst_130_, lean_object* v_inst_131_, lean_object* v_x_132_, lean_object* v_x_133_, lean_object* v_x_134_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l_Lean_SMap_insert___redArg(v_inst_130_, v_inst_131_, v_x_132_, v_x_133_, v_x_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert_x27___redArg(lean_object* v_inst_136_, lean_object* v_inst_137_, lean_object* v_x_138_, lean_object* v_x_139_, lean_object* v_x_140_){
_start:
{
uint8_t v_stage_u2081_141_; 
v_stage_u2081_141_ = lean_ctor_get_uint8(v_x_138_, sizeof(void*)*2);
if (v_stage_u2081_141_ == 0)
{
lean_object* v_map_u2081_142_; lean_object* v_map_u2082_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_151_; 
v_map_u2081_142_ = lean_ctor_get(v_x_138_, 0);
v_map_u2082_143_ = lean_ctor_get(v_x_138_, 1);
v_isSharedCheck_151_ = !lean_is_exclusive(v_x_138_);
if (v_isSharedCheck_151_ == 0)
{
v___x_145_ = v_x_138_;
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_map_u2082_143_);
lean_inc(v_map_u2081_142_);
lean_dec(v_x_138_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_151_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v___x_149_; 
v___x_147_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_136_, v_inst_137_, v_map_u2082_143_, v_x_139_, v_x_140_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 1, v___x_147_);
v___x_149_ = v___x_145_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_150_; 
v_reuseFailAlloc_150_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_150_, 0, v_map_u2081_142_);
lean_ctor_set(v_reuseFailAlloc_150_, 1, v___x_147_);
lean_ctor_set_uint8(v_reuseFailAlloc_150_, sizeof(void*)*2, v_stage_u2081_141_);
v___x_149_ = v_reuseFailAlloc_150_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
return v___x_149_;
}
}
}
else
{
lean_object* v_map_u2081_152_; lean_object* v_map_u2082_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_161_; 
v_map_u2081_152_ = lean_ctor_get(v_x_138_, 0);
v_map_u2082_153_ = lean_ctor_get(v_x_138_, 1);
v_isSharedCheck_161_ = !lean_is_exclusive(v_x_138_);
if (v_isSharedCheck_161_ == 0)
{
v___x_155_ = v_x_138_;
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
else
{
lean_inc(v_map_u2082_153_);
lean_inc(v_map_u2081_152_);
lean_dec(v_x_138_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_161_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_157_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_136_, v_inst_137_, v_map_u2081_152_, v_x_139_, v_x_140_);
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 0, v___x_157_);
v___x_159_ = v___x_155_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_160_; 
v_reuseFailAlloc_160_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_160_, 0, v___x_157_);
lean_ctor_set(v_reuseFailAlloc_160_, 1, v_map_u2082_153_);
lean_ctor_set_uint8(v_reuseFailAlloc_160_, sizeof(void*)*2, v_stage_u2081_141_);
v___x_159_ = v_reuseFailAlloc_160_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
return v___x_159_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_insert_x27(lean_object* v_00_u03b1_162_, lean_object* v_00_u03b2_163_, lean_object* v_inst_164_, lean_object* v_inst_165_, lean_object* v_x_166_, lean_object* v_x_167_, lean_object* v_x_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_SMap_insert_x27___redArg(v_inst_164_, v_inst_165_, v_x_166_, v_x_167_, v_x_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___redArg(lean_object* v_inst_170_, lean_object* v_inst_171_, lean_object* v_x_172_, lean_object* v_x_173_){
_start:
{
uint8_t v_stage_u2081_174_; 
v_stage_u2081_174_ = lean_ctor_get_uint8(v_x_172_, sizeof(void*)*2);
if (v_stage_u2081_174_ == 0)
{
lean_object* v_map_u2081_175_; lean_object* v_map_u2082_176_; lean_object* v___x_177_; 
v_map_u2081_175_ = lean_ctor_get(v_x_172_, 0);
v_map_u2082_176_ = lean_ctor_get(v_x_172_, 1);
lean_inc(v_x_173_);
lean_inc_ref(v_inst_171_);
lean_inc_ref(v_inst_170_);
v___x_177_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_170_, v_inst_171_, v_map_u2082_176_, v_x_173_);
if (lean_obj_tag(v___x_177_) == 0)
{
lean_object* v___x_178_; 
v___x_178_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_170_, v_inst_171_, v_map_u2081_175_, v_x_173_);
return v___x_178_;
}
else
{
lean_dec(v_x_173_);
lean_dec_ref(v_inst_171_);
lean_dec_ref(v_inst_170_);
return v___x_177_;
}
}
else
{
lean_object* v_map_u2081_179_; lean_object* v___x_180_; 
v_map_u2081_179_ = lean_ctor_get(v_x_172_, 0);
v___x_180_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_170_, v_inst_171_, v_map_u2081_179_, v_x_173_);
return v___x_180_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___redArg___boxed(lean_object* v_inst_181_, lean_object* v_inst_182_, lean_object* v_x_183_, lean_object* v_x_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l_Lean_SMap_find_x3f___redArg(v_inst_181_, v_inst_182_, v_x_183_, v_x_184_);
lean_dec_ref(v_x_183_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f(lean_object* v_00_u03b1_186_, lean_object* v_00_u03b2_187_, lean_object* v_inst_188_, lean_object* v_inst_189_, lean_object* v_x_190_, lean_object* v_x_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = l_Lean_SMap_find_x3f___redArg(v_inst_188_, v_inst_189_, v_x_190_, v_x_191_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f___boxed(lean_object* v_00_u03b1_193_, lean_object* v_00_u03b2_194_, lean_object* v_inst_195_, lean_object* v_inst_196_, lean_object* v_x_197_, lean_object* v_x_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l_Lean_SMap_find_x3f(v_00_u03b1_193_, v_00_u03b2_194_, v_inst_195_, v_inst_196_, v_x_197_, v_x_198_);
lean_dec_ref(v_x_197_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_findD___redArg(lean_object* v_inst_200_, lean_object* v_inst_201_, lean_object* v_m_202_, lean_object* v_a_203_, lean_object* v_b_u2080_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Lean_SMap_find_x3f___redArg(v_inst_200_, v_inst_201_, v_m_202_, v_a_203_);
if (lean_obj_tag(v___x_205_) == 0)
{
lean_inc(v_b_u2080_204_);
return v_b_u2080_204_;
}
else
{
lean_object* v_val_206_; 
v_val_206_ = lean_ctor_get(v___x_205_, 0);
lean_inc(v_val_206_);
lean_dec_ref_known(v___x_205_, 1);
return v_val_206_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_findD___redArg___boxed(lean_object* v_inst_207_, lean_object* v_inst_208_, lean_object* v_m_209_, lean_object* v_a_210_, lean_object* v_b_u2080_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_Lean_SMap_findD___redArg(v_inst_207_, v_inst_208_, v_m_209_, v_a_210_, v_b_u2080_211_);
lean_dec(v_b_u2080_211_);
lean_dec_ref(v_m_209_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_findD(lean_object* v_00_u03b1_213_, lean_object* v_00_u03b2_214_, lean_object* v_inst_215_, lean_object* v_inst_216_, lean_object* v_m_217_, lean_object* v_a_218_, lean_object* v_b_u2080_219_){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l_Lean_SMap_find_x3f___redArg(v_inst_215_, v_inst_216_, v_m_217_, v_a_218_);
if (lean_obj_tag(v___x_220_) == 0)
{
lean_inc(v_b_u2080_219_);
return v_b_u2080_219_;
}
else
{
lean_object* v_val_221_; 
v_val_221_ = lean_ctor_get(v___x_220_, 0);
lean_inc(v_val_221_);
lean_dec_ref_known(v___x_220_, 1);
return v_val_221_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_findD___boxed(lean_object* v_00_u03b1_222_, lean_object* v_00_u03b2_223_, lean_object* v_inst_224_, lean_object* v_inst_225_, lean_object* v_m_226_, lean_object* v_a_227_, lean_object* v_b_u2080_228_){
_start:
{
lean_object* v_res_229_; 
v_res_229_ = l_Lean_SMap_findD(v_00_u03b1_222_, v_00_u03b2_223_, v_inst_224_, v_inst_225_, v_m_226_, v_a_227_, v_b_u2080_228_);
lean_dec(v_b_u2080_228_);
lean_dec_ref(v_m_226_);
return v_res_229_;
}
}
static lean_object* _init_l_Lean_SMap_find_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_233_ = ((lean_object*)(l_Lean_SMap_find_x21___redArg___closed__2));
v___x_234_ = lean_unsigned_to_nat(14u);
v___x_235_ = lean_unsigned_to_nat(70u);
v___x_236_ = ((lean_object*)(l_Lean_SMap_find_x21___redArg___closed__1));
v___x_237_ = ((lean_object*)(l_Lean_SMap_find_x21___redArg___closed__0));
v___x_238_ = l_mkPanicMessageWithDecl(v___x_237_, v___x_236_, v___x_235_, v___x_234_, v___x_233_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21___redArg(lean_object* v_inst_239_, lean_object* v_inst_240_, lean_object* v_inst_241_, lean_object* v_m_242_, lean_object* v_a_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l_Lean_SMap_find_x3f___redArg(v_inst_239_, v_inst_240_, v_m_242_, v_a_243_);
if (lean_obj_tag(v___x_244_) == 0)
{
lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_245_ = lean_obj_once(&l_Lean_SMap_find_x21___redArg___closed__3, &l_Lean_SMap_find_x21___redArg___closed__3_once, _init_l_Lean_SMap_find_x21___redArg___closed__3);
v___x_246_ = l_panic___redArg(v_inst_241_, v___x_245_);
return v___x_246_;
}
else
{
lean_object* v_val_247_; 
v_val_247_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_val_247_);
lean_dec_ref_known(v___x_244_, 1);
return v_val_247_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21___redArg___boxed(lean_object* v_inst_248_, lean_object* v_inst_249_, lean_object* v_inst_250_, lean_object* v_m_251_, lean_object* v_a_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l_Lean_SMap_find_x21___redArg(v_inst_248_, v_inst_249_, v_inst_250_, v_m_251_, v_a_252_);
lean_dec_ref(v_m_251_);
lean_dec(v_inst_250_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21(lean_object* v_00_u03b1_254_, lean_object* v_00_u03b2_255_, lean_object* v_inst_256_, lean_object* v_inst_257_, lean_object* v_inst_258_, lean_object* v_m_259_, lean_object* v_a_260_){
_start:
{
lean_object* v___x_261_; 
v___x_261_ = l_Lean_SMap_find_x3f___redArg(v_inst_256_, v_inst_257_, v_m_259_, v_a_260_);
if (lean_obj_tag(v___x_261_) == 0)
{
lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_262_ = lean_obj_once(&l_Lean_SMap_find_x21___redArg___closed__3, &l_Lean_SMap_find_x21___redArg___closed__3_once, _init_l_Lean_SMap_find_x21___redArg___closed__3);
v___x_263_ = l_panic___redArg(v_inst_258_, v___x_262_);
return v___x_263_;
}
else
{
lean_object* v_val_264_; 
v_val_264_ = lean_ctor_get(v___x_261_, 0);
lean_inc(v_val_264_);
lean_dec_ref_known(v___x_261_, 1);
return v_val_264_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x21___boxed(lean_object* v_00_u03b1_265_, lean_object* v_00_u03b2_266_, lean_object* v_inst_267_, lean_object* v_inst_268_, lean_object* v_inst_269_, lean_object* v_m_270_, lean_object* v_a_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Lean_SMap_find_x21(v_00_u03b1_265_, v_00_u03b2_266_, v_inst_267_, v_inst_268_, v_inst_269_, v_m_270_, v_a_271_);
lean_dec_ref(v_m_270_);
lean_dec(v_inst_269_);
return v_res_272_;
}
}
LEAN_EXPORT uint8_t l_Lean_SMap_contains___redArg(lean_object* v_inst_273_, lean_object* v_inst_274_, lean_object* v_x_275_, lean_object* v_x_276_){
_start:
{
uint8_t v_stage_u2081_277_; 
v_stage_u2081_277_ = lean_ctor_get_uint8(v_x_275_, sizeof(void*)*2);
if (v_stage_u2081_277_ == 0)
{
lean_object* v_map_u2081_278_; lean_object* v_map_u2082_279_; uint8_t v___x_280_; 
v_map_u2081_278_ = lean_ctor_get(v_x_275_, 0);
lean_inc_ref(v_map_u2081_278_);
v_map_u2082_279_ = lean_ctor_get(v_x_275_, 1);
lean_inc_ref(v_map_u2082_279_);
lean_dec_ref(v_x_275_);
lean_inc(v_x_276_);
lean_inc_ref(v_inst_274_);
lean_inc_ref(v_inst_273_);
v___x_280_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_273_, v_inst_274_, v_map_u2081_278_, v_x_276_);
lean_dec_ref(v_map_u2081_278_);
if (v___x_280_ == 0)
{
uint8_t v___x_281_; 
v___x_281_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_273_, v_inst_274_, v_map_u2082_279_, v_x_276_);
return v___x_281_;
}
else
{
lean_dec_ref(v_map_u2082_279_);
lean_dec(v_x_276_);
lean_dec_ref(v_inst_274_);
lean_dec_ref(v_inst_273_);
return v___x_280_;
}
}
else
{
lean_object* v_map_u2081_282_; uint8_t v___x_283_; 
v_map_u2081_282_ = lean_ctor_get(v_x_275_, 0);
lean_inc_ref(v_map_u2081_282_);
lean_dec_ref(v_x_275_);
v___x_283_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_273_, v_inst_274_, v_map_u2081_282_, v_x_276_);
lean_dec_ref(v_map_u2081_282_);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_contains___redArg___boxed(lean_object* v_inst_284_, lean_object* v_inst_285_, lean_object* v_x_286_, lean_object* v_x_287_){
_start:
{
uint8_t v_res_288_; lean_object* v_r_289_; 
v_res_288_ = l_Lean_SMap_contains___redArg(v_inst_284_, v_inst_285_, v_x_286_, v_x_287_);
v_r_289_ = lean_box(v_res_288_);
return v_r_289_;
}
}
LEAN_EXPORT uint8_t l_Lean_SMap_contains(lean_object* v_00_u03b1_290_, lean_object* v_00_u03b2_291_, lean_object* v_inst_292_, lean_object* v_inst_293_, lean_object* v_x_294_, lean_object* v_x_295_){
_start:
{
uint8_t v___x_296_; 
v___x_296_ = l_Lean_SMap_contains___redArg(v_inst_292_, v_inst_293_, v_x_294_, v_x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_contains___boxed(lean_object* v_00_u03b1_297_, lean_object* v_00_u03b2_298_, lean_object* v_inst_299_, lean_object* v_inst_300_, lean_object* v_x_301_, lean_object* v_x_302_){
_start:
{
uint8_t v_res_303_; lean_object* v_r_304_; 
v_res_303_ = l_Lean_SMap_contains(v_00_u03b1_297_, v_00_u03b2_298_, v_inst_299_, v_inst_300_, v_x_301_, v_x_302_);
v_r_304_ = lean_box(v_res_303_);
return v_r_304_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27___redArg(lean_object* v_inst_305_, lean_object* v_inst_306_, lean_object* v_x_307_, lean_object* v_x_308_){
_start:
{
uint8_t v_stage_u2081_309_; 
v_stage_u2081_309_ = lean_ctor_get_uint8(v_x_307_, sizeof(void*)*2);
if (v_stage_u2081_309_ == 0)
{
lean_object* v_map_u2081_310_; lean_object* v_map_u2082_311_; lean_object* v___x_312_; 
v_map_u2081_310_ = lean_ctor_get(v_x_307_, 0);
v_map_u2082_311_ = lean_ctor_get(v_x_307_, 1);
lean_inc(v_x_308_);
lean_inc_ref(v_inst_306_);
lean_inc_ref(v_inst_305_);
v___x_312_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_305_, v_inst_306_, v_map_u2081_310_, v_x_308_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v___x_313_; 
v___x_313_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_305_, v_inst_306_, v_map_u2082_311_, v_x_308_);
return v___x_313_;
}
else
{
lean_dec(v_x_308_);
lean_dec_ref(v_inst_306_);
lean_dec_ref(v_inst_305_);
return v___x_312_;
}
}
else
{
lean_object* v_map_u2081_314_; lean_object* v___x_315_; 
v_map_u2081_314_ = lean_ctor_get(v_x_307_, 0);
v___x_315_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_305_, v_inst_306_, v_map_u2081_314_, v_x_308_);
return v___x_315_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27___redArg___boxed(lean_object* v_inst_316_, lean_object* v_inst_317_, lean_object* v_x_318_, lean_object* v_x_319_){
_start:
{
lean_object* v_res_320_; 
v_res_320_ = l_Lean_SMap_find_x3f_x27___redArg(v_inst_316_, v_inst_317_, v_x_318_, v_x_319_);
lean_dec_ref(v_x_318_);
return v_res_320_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27(lean_object* v_00_u03b1_321_, lean_object* v_00_u03b2_322_, lean_object* v_inst_323_, lean_object* v_inst_324_, lean_object* v_x_325_, lean_object* v_x_326_){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Lean_SMap_find_x3f_x27___redArg(v_inst_323_, v_inst_324_, v_x_325_, v_x_326_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_find_x3f_x27___boxed(lean_object* v_00_u03b1_328_, lean_object* v_00_u03b2_329_, lean_object* v_inst_330_, lean_object* v_inst_331_, lean_object* v_x_332_, lean_object* v_x_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l_Lean_SMap_find_x3f_x27(v_00_u03b1_328_, v_00_u03b2_329_, v_inst_330_, v_inst_331_, v_x_332_, v_x_333_);
lean_dec_ref(v_x_332_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg___lam__0(lean_object* v_inst_335_, lean_object* v_map_u2082_336_, lean_object* v_f_337_, lean_object* v_____r_338_){
_start:
{
lean_object* v___x_339_; 
v___x_339_ = l_Lean_PersistentHashMap_forM___redArg(v_inst_335_, v_map_u2082_336_, v_f_337_);
return v___x_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg___lam__1(lean_object* v_f_340_, lean_object* v_x_341_, lean_object* v___y_342_, lean_object* v___y_343_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = lean_apply_2(v_f_340_, v___y_342_, v___y_343_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg___lam__2(lean_object* v_toFunctor_345_, lean_object* v_toPure_346_, lean_object* v_toSeq_347_, lean_object* v_toSeqLeft_348_, lean_object* v_toSeqRight_349_, lean_object* v_toBind_350_, lean_object* v___f_351_, lean_object* v_x_352_, lean_object* v___y_353_){
_start:
{
lean_object* v___x_354_; lean_object* v___x_355_; 
v___x_354_ = lean_box(0);
v___x_355_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_345_, v_toPure_346_, v_toSeq_347_, v_toSeqLeft_348_, v_toSeqRight_349_, v_toBind_350_, v___f_351_, v___x_354_, v___y_353_);
return v___x_355_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___redArg(lean_object* v_inst_356_, lean_object* v_s_357_, lean_object* v_f_358_){
_start:
{
lean_object* v_map_u2081_359_; lean_object* v_toApplicative_360_; lean_object* v_toBind_361_; lean_object* v_map_u2082_362_; lean_object* v_buckets_363_; lean_object* v_toFunctor_364_; lean_object* v_toPure_365_; lean_object* v_toSeq_366_; lean_object* v_toSeqLeft_367_; lean_object* v_toSeqRight_368_; lean_object* v___f_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; 
v_map_u2081_359_ = lean_ctor_get(v_s_357_, 0);
lean_inc_ref(v_map_u2081_359_);
v_toApplicative_360_ = lean_ctor_get(v_inst_356_, 0);
v_toBind_361_ = lean_ctor_get(v_inst_356_, 1);
lean_inc(v_toBind_361_);
v_map_u2082_362_ = lean_ctor_get(v_s_357_, 1);
lean_inc_ref(v_map_u2082_362_);
lean_dec_ref(v_s_357_);
v_buckets_363_ = lean_ctor_get(v_map_u2081_359_, 1);
lean_inc_ref(v_buckets_363_);
lean_dec_ref(v_map_u2081_359_);
v_toFunctor_364_ = lean_ctor_get(v_toApplicative_360_, 0);
v_toPure_365_ = lean_ctor_get(v_toApplicative_360_, 1);
v_toSeq_366_ = lean_ctor_get(v_toApplicative_360_, 2);
v_toSeqLeft_367_ = lean_ctor_get(v_toApplicative_360_, 3);
v_toSeqRight_368_ = lean_ctor_get(v_toApplicative_360_, 4);
lean_inc(v_f_358_);
lean_inc_ref(v_inst_356_);
v___f_369_ = lean_alloc_closure((void*)(l_Lean_SMap_forM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_369_, 0, v_inst_356_);
lean_closure_set(v___f_369_, 1, v_map_u2082_362_);
lean_closure_set(v___f_369_, 2, v_f_358_);
v___x_370_ = lean_unsigned_to_nat(0u);
v___x_371_ = lean_array_get_size(v_buckets_363_);
v___x_372_ = lean_box(0);
v___x_373_ = lean_nat_dec_lt(v___x_370_, v___x_371_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; lean_object* v___x_375_; 
lean_inc(v_toPure_365_);
lean_dec_ref(v_buckets_363_);
lean_dec(v_f_358_);
lean_dec_ref(v_inst_356_);
v___x_374_ = lean_apply_2(v_toPure_365_, lean_box(0), v___x_372_);
v___x_375_ = lean_apply_4(v_toBind_361_, lean_box(0), lean_box(0), v___x_374_, v___f_369_);
return v___x_375_;
}
else
{
lean_object* v___f_376_; lean_object* v___f_377_; size_t v___x_378_; size_t v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; 
v___f_376_ = lean_alloc_closure((void*)(l_Lean_SMap_forM___redArg___lam__1), 4, 1);
lean_closure_set(v___f_376_, 0, v_f_358_);
lean_inc(v_toBind_361_);
lean_inc(v_toSeqRight_368_);
lean_inc(v_toSeqLeft_367_);
lean_inc(v_toSeq_366_);
lean_inc(v_toPure_365_);
lean_inc_ref(v_toFunctor_364_);
v___f_377_ = lean_alloc_closure((void*)(l_Lean_SMap_forM___redArg___lam__2), 9, 7);
lean_closure_set(v___f_377_, 0, v_toFunctor_364_);
lean_closure_set(v___f_377_, 1, v_toPure_365_);
lean_closure_set(v___f_377_, 2, v_toSeq_366_);
lean_closure_set(v___f_377_, 3, v_toSeqLeft_367_);
lean_closure_set(v___f_377_, 4, v_toSeqRight_368_);
lean_closure_set(v___f_377_, 5, v_toBind_361_);
lean_closure_set(v___f_377_, 6, v___f_376_);
v___x_378_ = ((size_t)0ULL);
v___x_379_ = lean_usize_of_nat(v___x_371_);
v___x_380_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_356_, v___f_377_, v_buckets_363_, v___x_378_, v___x_379_, v___x_372_);
v___x_381_ = lean_apply_4(v_toBind_361_, lean_box(0), lean_box(0), v___x_380_, v___f_369_);
return v___x_381_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM(lean_object* v_00_u03b1_382_, lean_object* v_00_u03b2_383_, lean_object* v_inst_384_, lean_object* v_inst_385_, lean_object* v_m_386_, lean_object* v_inst_387_, lean_object* v_s_388_, lean_object* v_f_389_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = l_Lean_SMap_forM___redArg(v_inst_387_, v_s_388_, v_f_389_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_forM___boxed(lean_object* v_00_u03b1_391_, lean_object* v_00_u03b2_392_, lean_object* v_inst_393_, lean_object* v_inst_394_, lean_object* v_m_395_, lean_object* v_inst_396_, lean_object* v_s_397_, lean_object* v_f_398_){
_start:
{
lean_object* v_res_399_; 
v_res_399_ = l_Lean_SMap_forM(v_00_u03b1_391_, v_00_u03b2_392_, v_inst_393_, v_inst_394_, v_m_395_, v_inst_396_, v_s_397_, v_f_398_);
lean_dec_ref(v_inst_394_);
lean_dec_ref(v_inst_393_);
return v_res_399_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___redArg___lam__0(lean_object* v_f_400_, lean_object* v_x_401_, lean_object* v_y_402_){
_start:
{
lean_object* v___x_403_; lean_object* v___x_404_; 
v___x_403_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_403_, 0, v_x_401_);
lean_ctor_set(v___x_403_, 1, v_y_402_);
v___x_404_ = lean_apply_1(v_f_400_, v___x_403_);
return v___x_404_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___redArg___lam__1(lean_object* v_inst_405_, lean_object* v_s_406_, lean_object* v_f_407_){
_start:
{
lean_object* v___f_408_; lean_object* v___x_409_; 
v___f_408_ = lean_alloc_closure((void*)(l_Lean_SMap_instForMProdOfMonad___redArg___lam__0), 3, 1);
lean_closure_set(v___f_408_, 0, v_f_407_);
v___x_409_ = l_Lean_SMap_forM___redArg(v_inst_405_, v_s_406_, v___f_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___redArg(lean_object* v_inst_410_){
_start:
{
lean_object* v___f_411_; 
v___f_411_ = lean_alloc_closure((void*)(l_Lean_SMap_instForMProdOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_411_, 0, v_inst_410_);
return v___f_411_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad(lean_object* v_00_u03b1_412_, lean_object* v_00_u03b2_413_, lean_object* v_inst_414_, lean_object* v_inst_415_, lean_object* v_m_416_, lean_object* v_inst_417_){
_start:
{
lean_object* v___f_418_; 
v___f_418_ = lean_alloc_closure((void*)(l_Lean_SMap_instForMProdOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_418_, 0, v_inst_417_);
return v___f_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForMProdOfMonad___boxed(lean_object* v_00_u03b1_419_, lean_object* v_00_u03b2_420_, lean_object* v_inst_421_, lean_object* v_inst_422_, lean_object* v_m_423_, lean_object* v_inst_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l_Lean_SMap_instForMProdOfMonad(v_00_u03b1_419_, v_00_u03b2_420_, v_inst_421_, v_inst_422_, v_m_423_, v_inst_424_);
lean_dec_ref(v_inst_422_);
lean_dec_ref(v_inst_421_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__0(lean_object* v_toPure_426_, lean_object* v_____do__lift_427_){
_start:
{
if (lean_obj_tag(v_____do__lift_427_) == 0)
{
lean_object* v_a_428_; lean_object* v___x_429_; 
v_a_428_ = lean_ctor_get(v_____do__lift_427_, 0);
lean_inc(v_a_428_);
lean_dec_ref_known(v_____do__lift_427_, 1);
v___x_429_ = lean_apply_2(v_toPure_426_, lean_box(0), v_a_428_);
return v___x_429_;
}
else
{
lean_object* v_a_430_; lean_object* v_snd_431_; lean_object* v___x_432_; 
v_a_430_ = lean_ctor_get(v_____do__lift_427_, 0);
lean_inc(v_a_430_);
lean_dec_ref_known(v_____do__lift_427_, 1);
v_snd_431_ = lean_ctor_get(v_a_430_, 1);
lean_inc(v_snd_431_);
lean_dec(v_a_430_);
v___x_432_ = lean_apply_2(v_toPure_426_, lean_box(0), v_snd_431_);
return v___x_432_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__1(lean_object* v_toPure_433_, lean_object* v_____do__lift_434_){
_start:
{
if (lean_obj_tag(v_____do__lift_434_) == 0)
{
lean_object* v_a_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_443_; 
v_a_435_ = lean_ctor_get(v_____do__lift_434_, 0);
v_isSharedCheck_443_ = !lean_is_exclusive(v_____do__lift_434_);
if (v_isSharedCheck_443_ == 0)
{
v___x_437_ = v_____do__lift_434_;
v_isShared_438_ = v_isSharedCheck_443_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_a_435_);
lean_dec(v_____do__lift_434_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_443_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v___x_440_; 
if (v_isShared_438_ == 0)
{
v___x_440_ = v___x_437_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_a_435_);
v___x_440_ = v_reuseFailAlloc_442_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
lean_object* v___x_441_; 
v___x_441_ = lean_apply_2(v_toPure_433_, lean_box(0), v___x_440_);
return v___x_441_;
}
}
}
else
{
lean_object* v_a_444_; lean_object* v___x_446_; uint8_t v_isShared_447_; uint8_t v_isSharedCheck_454_; 
v_a_444_ = lean_ctor_get(v_____do__lift_434_, 0);
v_isSharedCheck_454_ = !lean_is_exclusive(v_____do__lift_434_);
if (v_isSharedCheck_454_ == 0)
{
v___x_446_ = v_____do__lift_434_;
v_isShared_447_ = v_isSharedCheck_454_;
goto v_resetjp_445_;
}
else
{
lean_inc(v_a_444_);
lean_dec(v_____do__lift_434_);
v___x_446_ = lean_box(0);
v_isShared_447_ = v_isSharedCheck_454_;
goto v_resetjp_445_;
}
v_resetjp_445_:
{
lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_451_; 
v___x_448_ = lean_box(0);
v___x_449_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_448_);
lean_ctor_set(v___x_449_, 1, v_a_444_);
if (v_isShared_447_ == 0)
{
lean_ctor_set(v___x_446_, 0, v___x_449_);
v___x_451_ = v___x_446_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_453_; 
v_reuseFailAlloc_453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_453_, 0, v___x_449_);
v___x_451_ = v_reuseFailAlloc_453_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
lean_object* v___x_452_; 
v___x_452_ = lean_apply_2(v_toPure_433_, lean_box(0), v___x_451_);
return v___x_452_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__2(lean_object* v___y_455_, lean_object* v_toBind_456_, lean_object* v___f_457_, lean_object* v_x_458_, lean_object* v_y_459_, lean_object* v___y_460_){
_start:
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_461_, 0, v_x_458_);
lean_ctor_set(v___x_461_, 1, v_y_459_);
v___x_462_ = lean_apply_2(v___y_455_, v___x_461_, v___y_460_);
v___x_463_ = lean_apply_4(v_toBind_456_, lean_box(0), lean_box(0), v___x_462_, v___f_457_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg___lam__3(lean_object* v_inst_464_, lean_object* v_00_u03b2_465_, lean_object* v___y_466_, lean_object* v___y_467_, lean_object* v___y_468_){
_start:
{
lean_object* v___f_469_; lean_object* v___f_470_; lean_object* v___f_471_; lean_object* v___f_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; lean_object* v___f_479_; lean_object* v___f_480_; lean_object* v___f_481_; lean_object* v___f_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v_toApplicative_489_; lean_object* v_toBind_490_; lean_object* v_toPure_491_; lean_object* v___f_492_; lean_object* v___f_493_; lean_object* v___f_494_; lean_object* v___x_142__overap_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
lean_inc_ref_n(v_inst_464_, 7);
v___f_469_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_469_, 0, v_inst_464_);
v___f_470_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__4), 5, 1);
lean_closure_set(v___f_470_, 0, v_inst_464_);
v___f_471_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__7), 5, 1);
lean_closure_set(v___f_471_, 0, v_inst_464_);
v___f_472_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_472_, 0, v_inst_464_);
v___x_473_ = lean_alloc_closure((void*)(l_ExceptT_map), 7, 3);
lean_closure_set(v___x_473_, 0, lean_box(0));
lean_closure_set(v___x_473_, 1, lean_box(0));
lean_closure_set(v___x_473_, 2, v_inst_464_);
v___x_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_474_, 0, v___x_473_);
lean_ctor_set(v___x_474_, 1, v___f_469_);
v___x_475_ = lean_alloc_closure((void*)(l_ExceptT_pure), 5, 3);
lean_closure_set(v___x_475_, 0, lean_box(0));
lean_closure_set(v___x_475_, 1, lean_box(0));
lean_closure_set(v___x_475_, 2, v_inst_464_);
v___x_476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_476_, 0, v___x_474_);
lean_ctor_set(v___x_476_, 1, v___x_475_);
lean_ctor_set(v___x_476_, 2, v___f_470_);
lean_ctor_set(v___x_476_, 3, v___f_471_);
lean_ctor_set(v___x_476_, 4, v___f_472_);
v___x_477_ = lean_alloc_closure((void*)(l_ExceptT_bind), 7, 3);
lean_closure_set(v___x_477_, 0, lean_box(0));
lean_closure_set(v___x_477_, 1, lean_box(0));
lean_closure_set(v___x_477_, 2, v_inst_464_);
v___x_478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_478_, 0, v___x_476_);
lean_ctor_set(v___x_478_, 1, v___x_477_);
lean_inc_ref_n(v___x_478_, 6);
v___f_479_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_479_, 0, v___x_478_);
v___f_480_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_480_, 0, v___x_478_);
v___f_481_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_481_, 0, v___x_478_);
v___f_482_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_482_, 0, v___x_478_);
v___x_483_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_483_, 0, lean_box(0));
lean_closure_set(v___x_483_, 1, lean_box(0));
lean_closure_set(v___x_483_, 2, v___x_478_);
v___x_484_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set(v___x_484_, 1, v___f_479_);
v___x_485_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_485_, 0, lean_box(0));
lean_closure_set(v___x_485_, 1, lean_box(0));
lean_closure_set(v___x_485_, 2, v___x_478_);
v___x_486_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_486_, 0, v___x_484_);
lean_ctor_set(v___x_486_, 1, v___x_485_);
lean_ctor_set(v___x_486_, 2, v___f_480_);
lean_ctor_set(v___x_486_, 3, v___f_481_);
lean_ctor_set(v___x_486_, 4, v___f_482_);
v___x_487_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_487_, 0, lean_box(0));
lean_closure_set(v___x_487_, 1, lean_box(0));
lean_closure_set(v___x_487_, 2, v___x_478_);
v___x_488_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_488_, 0, v___x_486_);
lean_ctor_set(v___x_488_, 1, v___x_487_);
v_toApplicative_489_ = lean_ctor_get(v_inst_464_, 0);
lean_inc_ref(v_toApplicative_489_);
v_toBind_490_ = lean_ctor_get(v_inst_464_, 1);
lean_inc_n(v_toBind_490_, 2);
lean_dec_ref(v_inst_464_);
v_toPure_491_ = lean_ctor_get(v_toApplicative_489_, 1);
lean_inc_n(v_toPure_491_, 2);
lean_dec_ref(v_toApplicative_489_);
v___f_492_ = lean_alloc_closure((void*)(l_Lean_SMap_instForInProdOfMonad___redArg___lam__0), 2, 1);
lean_closure_set(v___f_492_, 0, v_toPure_491_);
v___f_493_ = lean_alloc_closure((void*)(l_Lean_SMap_instForInProdOfMonad___redArg___lam__1), 2, 1);
lean_closure_set(v___f_493_, 0, v_toPure_491_);
v___f_494_ = lean_alloc_closure((void*)(l_Lean_SMap_instForInProdOfMonad___redArg___lam__2), 6, 3);
lean_closure_set(v___f_494_, 0, v___y_468_);
lean_closure_set(v___f_494_, 1, v_toBind_490_);
lean_closure_set(v___f_494_, 2, v___f_493_);
v___x_142__overap_495_ = l_Lean_SMap_forM___redArg(v___x_488_, v___y_466_, v___f_494_);
v___x_496_ = lean_apply_1(v___x_142__overap_495_, v___y_467_);
v___x_497_ = lean_apply_4(v_toBind_490_, lean_box(0), lean_box(0), v___x_496_, v___f_492_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___redArg(lean_object* v_inst_498_){
_start:
{
lean_object* v___f_499_; 
v___f_499_ = lean_alloc_closure((void*)(l_Lean_SMap_instForInProdOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_499_, 0, v_inst_498_);
return v___f_499_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad(lean_object* v_00_u03b1_500_, lean_object* v_00_u03b2_501_, lean_object* v_inst_502_, lean_object* v_inst_503_, lean_object* v_m_504_, lean_object* v_inst_505_){
_start:
{
lean_object* v___f_506_; 
v___f_506_ = lean_alloc_closure((void*)(l_Lean_SMap_instForInProdOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_506_, 0, v_inst_505_);
return v___f_506_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_instForInProdOfMonad___boxed(lean_object* v_00_u03b1_507_, lean_object* v_00_u03b2_508_, lean_object* v_inst_509_, lean_object* v_inst_510_, lean_object* v_m_511_, lean_object* v_inst_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l_Lean_SMap_instForInProdOfMonad(v_00_u03b1_507_, v_00_u03b2_508_, v_inst_509_, v_inst_510_, v_m_511_, v_inst_512_);
lean_dec_ref(v_inst_510_);
lean_dec_ref(v_inst_509_);
return v_res_513_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_iter___redArg(lean_object* v_s_514_){
_start:
{
lean_object* v_map_u2081_515_; lean_object* v_map_u2082_516_; lean_object* v_buckets_517_; lean_object* v___x_519_; uint8_t v_isShared_520_; uint8_t v_isSharedCheck_530_; 
v_map_u2081_515_ = lean_ctor_get(v_s_514_, 0);
lean_inc_ref(v_map_u2081_515_);
v_map_u2082_516_ = lean_ctor_get(v_s_514_, 1);
lean_inc_ref(v_map_u2082_516_);
lean_dec_ref(v_s_514_);
v_buckets_517_ = lean_ctor_get(v_map_u2081_515_, 1);
v_isSharedCheck_530_ = !lean_is_exclusive(v_map_u2081_515_);
if (v_isSharedCheck_530_ == 0)
{
lean_object* v_unused_531_; 
v_unused_531_ = lean_ctor_get(v_map_u2081_515_, 0);
lean_dec(v_unused_531_);
v___x_519_ = v_map_u2081_515_;
v_isShared_520_ = v_isSharedCheck_530_;
goto v_resetjp_518_;
}
else
{
lean_inc(v_buckets_517_);
lean_dec(v_map_u2081_515_);
v___x_519_ = lean_box(0);
v_isShared_520_ = v_isSharedCheck_530_;
goto v_resetjp_518_;
}
v_resetjp_518_:
{
lean_object* v___x_521_; lean_object* v___x_523_; 
v___x_521_ = lean_unsigned_to_nat(0u);
if (v_isShared_520_ == 0)
{
lean_ctor_set(v___x_519_, 1, v___x_521_);
lean_ctor_set(v___x_519_, 0, v_buckets_517_);
v___x_523_ = v___x_519_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v_buckets_517_);
lean_ctor_set(v_reuseFailAlloc_529_, 1, v___x_521_);
v___x_523_ = v_reuseFailAlloc_529_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_524_ = lean_box(0);
v___x_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_523_);
lean_ctor_set(v___x_525_, 1, v___x_524_);
v___x_526_ = lean_box(0);
v___x_527_ = l_Lean_PersistentHashMap_Zipper_prependNode___redArg(v_map_u2082_516_, v___x_526_);
v___x_528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_528_, 0, v___x_525_);
lean_ctor_set(v___x_528_, 1, v___x_527_);
return v___x_528_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_iter(lean_object* v_00_u03b1_532_, lean_object* v_00_u03b2_533_, lean_object* v_inst_534_, lean_object* v_inst_535_, lean_object* v_s_536_){
_start:
{
lean_object* v___x_537_; 
v___x_537_ = l_Lean_SMap_iter___redArg(v_s_536_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_iter___boxed(lean_object* v_00_u03b1_538_, lean_object* v_00_u03b2_539_, lean_object* v_inst_540_, lean_object* v_inst_541_, lean_object* v_s_542_){
_start:
{
lean_object* v_res_543_; 
v_res_543_ = l_Lean_SMap_iter(v_00_u03b1_538_, v_00_u03b2_539_, v_inst_540_, v_inst_541_, v_s_542_);
lean_dec_ref(v_inst_541_);
lean_dec_ref(v_inst_540_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___redArg(lean_object* v_m_544_){
_start:
{
uint8_t v_stage_u2081_545_; 
v_stage_u2081_545_ = lean_ctor_get_uint8(v_m_544_, sizeof(void*)*2);
if (v_stage_u2081_545_ == 0)
{
return v_m_544_;
}
else
{
lean_object* v_map_u2081_546_; lean_object* v_map_u2082_547_; lean_object* v___x_549_; uint8_t v_isShared_550_; uint8_t v_isSharedCheck_555_; 
v_map_u2081_546_ = lean_ctor_get(v_m_544_, 0);
v_map_u2082_547_ = lean_ctor_get(v_m_544_, 1);
v_isSharedCheck_555_ = !lean_is_exclusive(v_m_544_);
if (v_isSharedCheck_555_ == 0)
{
v___x_549_ = v_m_544_;
v_isShared_550_ = v_isSharedCheck_555_;
goto v_resetjp_548_;
}
else
{
lean_inc(v_map_u2082_547_);
lean_inc(v_map_u2081_546_);
lean_dec(v_m_544_);
v___x_549_ = lean_box(0);
v_isShared_550_ = v_isSharedCheck_555_;
goto v_resetjp_548_;
}
v_resetjp_548_:
{
uint8_t v___x_551_; lean_object* v___x_553_; 
v___x_551_ = 0;
if (v_isShared_550_ == 0)
{
v___x_553_ = v___x_549_;
goto v_reusejp_552_;
}
else
{
lean_object* v_reuseFailAlloc_554_; 
v_reuseFailAlloc_554_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_554_, 0, v_map_u2081_546_);
lean_ctor_set(v_reuseFailAlloc_554_, 1, v_map_u2082_547_);
v___x_553_ = v_reuseFailAlloc_554_;
goto v_reusejp_552_;
}
v_reusejp_552_:
{
lean_ctor_set_uint8(v___x_553_, sizeof(void*)*2, v___x_551_);
return v___x_553_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch(lean_object* v_00_u03b1_556_, lean_object* v_00_u03b2_557_, lean_object* v_inst_558_, lean_object* v_inst_559_, lean_object* v_m_560_){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = l_Lean_SMap_switch___redArg(v_m_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_switch___boxed(lean_object* v_00_u03b1_562_, lean_object* v_00_u03b2_563_, lean_object* v_inst_564_, lean_object* v_inst_565_, lean_object* v_m_566_){
_start:
{
lean_object* v_res_567_; 
v_res_567_ = l_Lean_SMap_switch(v_00_u03b1_562_, v_00_u03b2_563_, v_inst_564_, v_inst_565_, v_m_566_);
lean_dec_ref(v_inst_565_);
lean_dec_ref(v_inst_564_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldStage2___redArg(lean_object* v_f_568_, lean_object* v_s_569_, lean_object* v_m_570_){
_start:
{
lean_object* v_map_u2082_571_; lean_object* v___x_572_; 
v_map_u2082_571_ = lean_ctor_get(v_m_570_, 1);
lean_inc_ref(v_map_u2082_571_);
lean_dec_ref(v_m_570_);
v___x_572_ = l_Lean_PersistentHashMap_foldl___redArg(v_map_u2082_571_, v_f_568_, v_s_569_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldStage2(lean_object* v_00_u03b1_573_, lean_object* v_00_u03b2_574_, lean_object* v_inst_575_, lean_object* v_inst_576_, lean_object* v_00_u03c3_577_, lean_object* v_f_578_, lean_object* v_s_579_, lean_object* v_m_580_){
_start:
{
lean_object* v_map_u2082_581_; lean_object* v___x_582_; 
v_map_u2082_581_ = lean_ctor_get(v_m_580_, 1);
lean_inc_ref(v_map_u2082_581_);
lean_dec_ref(v_m_580_);
v___x_582_ = l_Lean_PersistentHashMap_foldl___redArg(v_map_u2082_581_, v_f_578_, v_s_579_);
return v___x_582_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldStage2___boxed(lean_object* v_00_u03b1_583_, lean_object* v_00_u03b2_584_, lean_object* v_inst_585_, lean_object* v_inst_586_, lean_object* v_00_u03c3_587_, lean_object* v_f_588_, lean_object* v_s_589_, lean_object* v_m_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l_Lean_SMap_foldStage2(v_00_u03b1_583_, v_00_u03b2_584_, v_inst_585_, v_inst_586_, v_00_u03c3_587_, v_f_588_, v_s_589_, v_m_590_);
lean_dec_ref(v_inst_586_);
lean_dec_ref(v_inst_585_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___redArg___lam__0(lean_object* v_inst_592_, lean_object* v_f_593_, lean_object* v_map_u2082_594_, lean_object* v_____do__lift_595_){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_592_, v_f_593_, v_map_u2082_594_, v_____do__lift_595_);
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___redArg___lam__1(lean_object* v_toFunctor_597_, lean_object* v_toPure_598_, lean_object* v_toSeq_599_, lean_object* v_toSeqLeft_600_, lean_object* v_toSeqRight_601_, lean_object* v_toBind_602_, lean_object* v_f_603_, lean_object* v_acc_604_, lean_object* v_l_605_){
_start:
{
lean_object* v___x_606_; 
v___x_606_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_597_, v_toPure_598_, v_toSeq_599_, v_toSeqLeft_600_, v_toSeqRight_601_, v_toBind_602_, v_f_603_, v_acc_604_, v_l_605_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___redArg(lean_object* v_inst_607_, lean_object* v_f_608_, lean_object* v_init_609_, lean_object* v_map_610_){
_start:
{
lean_object* v_map_u2081_611_; lean_object* v_toApplicative_612_; lean_object* v_toBind_613_; lean_object* v_map_u2082_614_; lean_object* v_buckets_615_; lean_object* v_toFunctor_616_; lean_object* v_toPure_617_; lean_object* v_toSeq_618_; lean_object* v_toSeqLeft_619_; lean_object* v_toSeqRight_620_; lean_object* v___f_621_; lean_object* v___x_622_; lean_object* v___x_623_; uint8_t v___x_624_; 
v_map_u2081_611_ = lean_ctor_get(v_map_610_, 0);
lean_inc_ref(v_map_u2081_611_);
v_toApplicative_612_ = lean_ctor_get(v_inst_607_, 0);
v_toBind_613_ = lean_ctor_get(v_inst_607_, 1);
lean_inc(v_toBind_613_);
v_map_u2082_614_ = lean_ctor_get(v_map_610_, 1);
lean_inc_ref(v_map_u2082_614_);
lean_dec_ref(v_map_610_);
v_buckets_615_ = lean_ctor_get(v_map_u2081_611_, 1);
lean_inc_ref(v_buckets_615_);
lean_dec_ref(v_map_u2081_611_);
v_toFunctor_616_ = lean_ctor_get(v_toApplicative_612_, 0);
v_toPure_617_ = lean_ctor_get(v_toApplicative_612_, 1);
v_toSeq_618_ = lean_ctor_get(v_toApplicative_612_, 2);
v_toSeqLeft_619_ = lean_ctor_get(v_toApplicative_612_, 3);
v_toSeqRight_620_ = lean_ctor_get(v_toApplicative_612_, 4);
lean_inc(v_f_608_);
lean_inc_ref(v_inst_607_);
v___f_621_ = lean_alloc_closure((void*)(l_Lean_SMap_foldM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_621_, 0, v_inst_607_);
lean_closure_set(v___f_621_, 1, v_f_608_);
lean_closure_set(v___f_621_, 2, v_map_u2082_614_);
v___x_622_ = lean_unsigned_to_nat(0u);
v___x_623_ = lean_array_get_size(v_buckets_615_);
v___x_624_ = lean_nat_dec_lt(v___x_622_, v___x_623_);
if (v___x_624_ == 0)
{
lean_object* v___x_625_; lean_object* v___x_626_; 
lean_inc(v_toPure_617_);
lean_dec_ref(v_buckets_615_);
lean_dec(v_f_608_);
lean_dec_ref(v_inst_607_);
v___x_625_ = lean_apply_2(v_toPure_617_, lean_box(0), v_init_609_);
v___x_626_ = lean_apply_4(v_toBind_613_, lean_box(0), lean_box(0), v___x_625_, v___f_621_);
return v___x_626_;
}
else
{
lean_object* v___f_627_; size_t v___x_628_; size_t v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; 
lean_inc(v_toBind_613_);
lean_inc(v_toSeqRight_620_);
lean_inc(v_toSeqLeft_619_);
lean_inc(v_toSeq_618_);
lean_inc(v_toPure_617_);
lean_inc_ref(v_toFunctor_616_);
v___f_627_ = lean_alloc_closure((void*)(l_Lean_SMap_foldM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_627_, 0, v_toFunctor_616_);
lean_closure_set(v___f_627_, 1, v_toPure_617_);
lean_closure_set(v___f_627_, 2, v_toSeq_618_);
lean_closure_set(v___f_627_, 3, v_toSeqLeft_619_);
lean_closure_set(v___f_627_, 4, v_toSeqRight_620_);
lean_closure_set(v___f_627_, 5, v_toBind_613_);
lean_closure_set(v___f_627_, 6, v_f_608_);
v___x_628_ = ((size_t)0ULL);
v___x_629_ = lean_usize_of_nat(v___x_623_);
v___x_630_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_607_, v___f_627_, v_buckets_615_, v___x_628_, v___x_629_, v_init_609_);
v___x_631_ = lean_apply_4(v_toBind_613_, lean_box(0), lean_box(0), v___x_630_, v___f_621_);
return v___x_631_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldM(lean_object* v_00_u03b1_632_, lean_object* v_00_u03b2_633_, lean_object* v_inst_634_, lean_object* v_inst_635_, lean_object* v_00_u03c3_636_, lean_object* v_m_637_, lean_object* v_inst_638_, lean_object* v_f_639_, lean_object* v_init_640_, lean_object* v_map_641_){
_start:
{
lean_object* v___x_642_; 
v___x_642_ = l_Lean_SMap_foldM___redArg(v_inst_638_, v_f_639_, v_init_640_, v_map_641_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_foldM___boxed(lean_object* v_00_u03b1_643_, lean_object* v_00_u03b2_644_, lean_object* v_inst_645_, lean_object* v_inst_646_, lean_object* v_00_u03c3_647_, lean_object* v_m_648_, lean_object* v_inst_649_, lean_object* v_f_650_, lean_object* v_init_651_, lean_object* v_map_652_){
_start:
{
lean_object* v_res_653_; 
v_res_653_ = l_Lean_SMap_foldM(v_00_u03b1_643_, v_00_u03b2_644_, v_inst_645_, v_inst_646_, v_00_u03c3_647_, v_m_648_, v_inst_649_, v_f_650_, v_init_651_, v_map_652_);
lean_dec_ref(v_inst_646_);
lean_dec_ref(v_inst_645_);
return v_res_653_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___redArg___lam__0(lean_object* v_f_654_, lean_object* v_x1_655_, lean_object* v_x2_656_, lean_object* v_x3_657_){
_start:
{
lean_object* v___x_658_; 
v___x_658_ = lean_apply_3(v_f_654_, v_x1_655_, v_x2_656_, v_x3_657_);
return v___x_658_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___redArg___lam__1(lean_object* v___x_659_, lean_object* v___f_660_, lean_object* v___f_661_, lean_object* v___f_662_, lean_object* v___f_663_, lean_object* v___f_664_, lean_object* v___f_665_, lean_object* v_acc_666_, lean_object* v_l_667_){
_start:
{
lean_object* v___x_668_; 
v___x_668_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_659_, v___f_660_, v___f_661_, v___f_662_, v___f_663_, v___f_664_, v___f_665_, v_acc_666_, v_l_667_);
return v___x_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___redArg(lean_object* v_f_688_, lean_object* v_init_689_, lean_object* v_m_690_){
_start:
{
lean_object* v_map_u2081_691_; lean_object* v_map_u2082_692_; lean_object* v___f_693_; lean_object* v___f_694_; lean_object* v___f_695_; lean_object* v___f_696_; lean_object* v___f_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v_buckets_700_; lean_object* v___x_701_; lean_object* v___x_702_; uint8_t v___x_703_; 
v_map_u2081_691_ = lean_ctor_get(v_m_690_, 0);
lean_inc_ref(v_map_u2081_691_);
v_map_u2082_692_ = lean_ctor_get(v_m_690_, 1);
lean_inc_ref(v_map_u2082_692_);
lean_dec_ref(v_m_690_);
v___f_693_ = ((lean_object*)(l_Lean_SMap_fold___redArg___closed__2));
v___f_694_ = ((lean_object*)(l_Lean_SMap_fold___redArg___closed__3));
v___f_695_ = ((lean_object*)(l_Lean_SMap_fold___redArg___closed__4));
v___f_696_ = ((lean_object*)(l_Lean_SMap_fold___redArg___closed__5));
v___f_697_ = ((lean_object*)(l_Lean_SMap_fold___redArg___closed__6));
v___x_698_ = ((lean_object*)(l_Lean_SMap_fold___redArg___closed__7));
v___x_699_ = ((lean_object*)(l_Lean_SMap_fold___redArg___closed__9));
v_buckets_700_ = lean_ctor_get(v_map_u2081_691_, 1);
lean_inc_ref(v_buckets_700_);
lean_dec_ref(v_map_u2081_691_);
v___x_701_ = lean_unsigned_to_nat(0u);
v___x_702_ = lean_array_get_size(v_buckets_700_);
v___x_703_ = lean_nat_dec_lt(v___x_701_, v___x_702_);
if (v___x_703_ == 0)
{
lean_object* v___x_704_; 
lean_dec_ref(v_buckets_700_);
v___x_704_ = l_Lean_PersistentHashMap_foldl___redArg(v_map_u2082_692_, v_f_688_, v_init_689_);
return v___x_704_;
}
else
{
lean_object* v___f_705_; lean_object* v___f_706_; size_t v___x_707_; size_t v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; 
lean_inc(v_f_688_);
v___f_705_ = lean_alloc_closure((void*)(l_Lean_SMap_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_705_, 0, v_f_688_);
v___f_706_ = lean_alloc_closure((void*)(l_Lean_SMap_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_706_, 0, v___x_698_);
lean_closure_set(v___f_706_, 1, v___f_693_);
lean_closure_set(v___f_706_, 2, v___f_694_);
lean_closure_set(v___f_706_, 3, v___f_695_);
lean_closure_set(v___f_706_, 4, v___f_696_);
lean_closure_set(v___f_706_, 5, v___f_697_);
lean_closure_set(v___f_706_, 6, v___f_705_);
v___x_707_ = ((size_t)0ULL);
v___x_708_ = lean_usize_of_nat(v___x_702_);
v___x_709_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_699_, v___f_706_, v_buckets_700_, v___x_707_, v___x_708_, v_init_689_);
v___x_710_ = l_Lean_PersistentHashMap_foldl___redArg(v_map_u2082_692_, v_f_688_, v___x_709_);
return v___x_710_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold(lean_object* v_00_u03b1_711_, lean_object* v_00_u03b2_712_, lean_object* v_inst_713_, lean_object* v_inst_714_, lean_object* v_00_u03c3_715_, lean_object* v_f_716_, lean_object* v_init_717_, lean_object* v_m_718_){
_start:
{
lean_object* v___x_719_; 
v___x_719_ = l_Lean_SMap_fold___redArg(v_f_716_, v_init_717_, v_m_718_);
return v___x_719_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_fold___boxed(lean_object* v_00_u03b1_720_, lean_object* v_00_u03b2_721_, lean_object* v_inst_722_, lean_object* v_inst_723_, lean_object* v_00_u03c3_724_, lean_object* v_f_725_, lean_object* v_init_726_, lean_object* v_m_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Lean_SMap_fold(v_00_u03b1_720_, v_00_u03b2_721_, v_inst_722_, v_inst_723_, v_00_u03c3_724_, v_f_725_, v_init_726_, v_m_727_);
lean_dec_ref(v_inst_723_);
lean_dec_ref(v_inst_722_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets___redArg(lean_object* v_m_729_){
_start:
{
lean_object* v_map_u2081_730_; lean_object* v___x_731_; 
v_map_u2081_730_ = lean_ctor_get(v_m_729_, 0);
v___x_731_ = l_Std_DHashMap_Raw_Internal_numBuckets___redArg(v_map_u2081_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets___redArg___boxed(lean_object* v_m_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l_Lean_SMap_numBuckets___redArg(v_m_732_);
lean_dec_ref(v_m_732_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets(lean_object* v_00_u03b1_734_, lean_object* v_00_u03b2_735_, lean_object* v_inst_736_, lean_object* v_inst_737_, lean_object* v_m_738_){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = l_Lean_SMap_numBuckets___redArg(v_m_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_numBuckets___boxed(lean_object* v_00_u03b1_740_, lean_object* v_00_u03b2_741_, lean_object* v_inst_742_, lean_object* v_inst_743_, lean_object* v_m_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l_Lean_SMap_numBuckets(v_00_u03b1_740_, v_00_u03b2_741_, v_inst_742_, v_inst_743_, v_m_744_);
lean_dec_ref(v_m_744_);
lean_dec_ref(v_inst_743_);
lean_dec_ref(v_inst_742_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___redArg___lam__0(lean_object* v_es_746_, lean_object* v_a_747_, lean_object* v_b_748_){
_start:
{
lean_object* v___x_749_; lean_object* v___x_750_; 
v___x_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_749_, 0, v_a_747_);
lean_ctor_set(v___x_749_, 1, v_b_748_);
v___x_750_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_750_, 0, v___x_749_);
lean_ctor_set(v___x_750_, 1, v_es_746_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___redArg(lean_object* v_m_752_){
_start:
{
lean_object* v___f_753_; lean_object* v___x_754_; lean_object* v___x_755_; 
v___f_753_ = ((lean_object*)(l_Lean_SMap_toList___redArg___closed__0));
v___x_754_ = lean_box(0);
v___x_755_ = l_Lean_SMap_fold___redArg(v___f_753_, v___x_754_, v_m_752_);
return v___x_755_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList(lean_object* v_00_u03b1_756_, lean_object* v_00_u03b2_757_, lean_object* v_inst_758_, lean_object* v_inst_759_, lean_object* v_m_760_){
_start:
{
lean_object* v___x_761_; 
v___x_761_ = l_Lean_SMap_toList___redArg(v_m_760_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l_Lean_SMap_toList___boxed(lean_object* v_00_u03b1_762_, lean_object* v_00_u03b2_763_, lean_object* v_inst_764_, lean_object* v_inst_765_, lean_object* v_m_766_){
_start:
{
lean_object* v_res_767_; 
v_res_767_ = l_Lean_SMap_toList(v_00_u03b1_762_, v_00_u03b2_763_, v_inst_764_, v_inst_765_, v_m_766_);
lean_dec_ref(v_inst_765_);
lean_dec_ref(v_inst_764_);
return v_res_767_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toSMap___redArg___lam__0(lean_object* v_inst_768_, lean_object* v_inst_769_, lean_object* v_s_770_, lean_object* v_x_771_){
_start:
{
lean_object* v_fst_772_; lean_object* v_snd_773_; lean_object* v___x_774_; 
v_fst_772_ = lean_ctor_get(v_x_771_, 0);
lean_inc(v_fst_772_);
v_snd_773_ = lean_ctor_get(v_x_771_, 1);
lean_inc(v_snd_773_);
lean_dec_ref(v_x_771_);
v___x_774_ = l_Lean_SMap_insert___redArg(v_inst_768_, v_inst_769_, v_s_770_, v_fst_772_, v_snd_773_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toSMap___redArg(lean_object* v_inst_775_, lean_object* v_inst_776_, lean_object* v_es_777_){
_start:
{
lean_object* v___f_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v___f_778_ = lean_alloc_closure((void*)(l_Lean_List_toSMap___redArg___lam__0), 4, 2);
lean_closure_set(v___f_778_, 0, v_inst_775_);
lean_closure_set(v___f_778_, 1, v_inst_776_);
v___x_779_ = lean_obj_once(&l_Lean_SMap_instInhabited___redArg___closed__4, &l_Lean_SMap_instInhabited___redArg___closed__4_once, _init_l_Lean_SMap_instInhabited___redArg___closed__4);
v___x_780_ = l_List_foldl___redArg(v___f_778_, v___x_779_, v_es_777_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_List_toSMap(lean_object* v_00_u03b1_781_, lean_object* v_00_u03b2_782_, lean_object* v_inst_783_, lean_object* v_inst_784_, lean_object* v_es_785_){
_start:
{
lean_object* v___x_786_; 
v___x_786_ = l_Lean_List_toSMap___redArg(v_inst_783_, v_inst_784_, v_es_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSMap___redArg___lam__0(lean_object* v___x_790_, lean_object* v_v_791_, lean_object* v_prec_792_){
_start:
{
lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; 
v___x_793_ = l_Lean_SMap_toList___redArg(v_v_791_);
v___x_794_ = l_List_repr___redArg(v___x_790_, v___x_793_);
v___x_795_ = ((lean_object*)(l_Lean_instReprSMap___redArg___lam__0___closed__1));
v___x_796_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_794_);
lean_ctor_set(v___x_796_, 1, v___x_795_);
v___x_797_ = l_Repr_addAppParen(v___x_796_, v_prec_792_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSMap___redArg___lam__0___boxed(lean_object* v___x_798_, lean_object* v_v_799_, lean_object* v_prec_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Lean_instReprSMap___redArg___lam__0(v___x_798_, v_v_799_, v_prec_800_);
lean_dec(v_prec_800_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSMap___redArg(lean_object* v_inst_802_, lean_object* v_inst_803_){
_start:
{
lean_object* v___f_804_; lean_object* v___x_805_; lean_object* v___f_806_; 
v___f_804_ = lean_alloc_closure((void*)(l_instReprTupleOfRepr___redArg___lam__0), 3, 1);
lean_closure_set(v___f_804_, 0, v_inst_803_);
v___x_805_ = lean_alloc_closure((void*)(l_Prod_repr___boxed), 6, 4);
lean_closure_set(v___x_805_, 0, lean_box(0));
lean_closure_set(v___x_805_, 1, lean_box(0));
lean_closure_set(v___x_805_, 2, v_inst_802_);
lean_closure_set(v___x_805_, 3, v___f_804_);
v___f_806_ = lean_alloc_closure((void*)(l_Lean_instReprSMap___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_806_, 0, v___x_805_);
return v___f_806_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSMap(lean_object* v_00_u03b1_807_, lean_object* v_00_u03b2_808_, lean_object* v_x_809_, lean_object* v_x_810_, lean_object* v_inst_811_, lean_object* v_inst_812_){
_start:
{
lean_object* v___x_813_; 
v___x_813_ = l_Lean_instReprSMap___redArg(v_inst_811_, v_inst_812_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprSMap___boxed(lean_object* v_00_u03b1_814_, lean_object* v_00_u03b2_815_, lean_object* v_x_816_, lean_object* v_x_817_, lean_object* v_inst_818_, lean_object* v_inst_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l_Lean_instReprSMap(v_00_u03b1_814_, v_00_u03b2_815_, v_x_816_, v_x_817_, v_inst_818_, v_inst_819_);
lean_dec_ref(v_x_817_);
lean_dec_ref(v_x_816_);
return v_res_820_;
}
}
lean_object* runtime_initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Iterator(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Iterators_Producers_PersistentHashMap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Combinators_Append(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_SMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Iterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Iterators_Producers_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Combinators_Append(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_SMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashMap_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Iterator(uint8_t builtin);
lean_object* initialize_Lean_Data_Iterators_Producers_PersistentHashMap(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Combinators_Append(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_SMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Iterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Iterators_Producers_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Combinators_Append(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_SMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_SMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_SMap(builtin);
}
#ifdef __cplusplus
}
#endif
