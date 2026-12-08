// Lean compiler output
// Module: Lean.Compiler.IR.NormIds
// Imports: public import Lean.Compiler.IR.Basic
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
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_IR_Alt_body(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Lean_IR_FnBody_isTerminal(lean_object*);
lean_object* l_Lean_IR_FnBody_body(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Lean_IR_instBEqVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_IR_Decl_updateBody_x21(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkId___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkId(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkId___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkParams___cold___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___cold(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___cold___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___cold___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkFnBody___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkFnBody(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkFnBody___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkDecl___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkDecl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkDecl___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_Decl_uniqueIds(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Decl_uniqueIds___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normIndex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normIndex___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normJP(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normJP___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normArgs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArgs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normExpr___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_IR_NormalizeIds_withVar___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_NormalizeIds_withVar___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_NormalizeIds_withVar___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withVar___redArg___closed__0 = (const lean_object*)&l_Lean_IR_NormalizeIds_withVar___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__0 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__0_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__1 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__1_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__2 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__2_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__3 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__3_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__4 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__4_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__5 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__5_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__6 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__6_value;
static const lean_ctor_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__0_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__1_value)}};
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__7 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__7_value;
static const lean_ctor_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__7_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__2_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__3_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__4_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__5_value)}};
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__8 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__8_value;
static const lean_ctor_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__8_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__6_value)}};
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__9 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__1, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__10 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__10_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__4, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__11 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__11_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__7, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__12 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__12_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__9, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__13 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__13_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_map, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__14 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__14_value;
static const lean_ctor_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__14_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__10_value)}};
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__15 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__15_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_pure, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__16 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__16_value;
static const lean_ctor_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__15_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__16_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__11_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__12_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__13_value)}};
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__17 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__17_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_bind, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__9_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__18 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__18_value;
static const lean_ctor_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__17_value),((lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__18_value)}};
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__19 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__19_value;
static const lean_closure_object l_Lean_IR_NormalizeIds_withParams___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_NormalizeIds_withParams___redArg___lam__2, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_IR_NormalizeIds_withVar___redArg___closed__0_value)} };
static const lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___closed__20 = (const lean_object*)&l_Lean_IR_NormalizeIds_withParams___redArg___closed__20_value;
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_instMonadLiftMN___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_IR_NormalizeIds_instMonadLiftMN___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_IR_NormalizeIds_instMonadLiftMN___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_IR_NormalizeIds_instMonadLiftMN___closed__0 = (const lean_object*)&l_Lean_IR_NormalizeIds_instMonadLiftMN___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_IR_NormalizeIds_instMonadLiftMN = (const lean_object*)&l_Lean_IR_NormalizeIds_instMonadLiftMN___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_NormalizeIds_normFnBody_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_NormalizeIds_normFnBody_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normFnBody(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__2(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normFnBody___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normDecl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normDecl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Decl_normalizeIds(lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapArgs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapFnBody(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapFnBody_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapFnBody_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_mapVars(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_replaceVar___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_replaceVar___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_replaceVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___redArg(lean_object* v_k_1_, lean_object* v_t_2_){
_start:
{
if (lean_obj_tag(v_t_2_) == 0)
{
lean_object* v_k_3_; lean_object* v_l_4_; lean_object* v_r_5_; uint8_t v___x_6_; 
v_k_3_ = lean_ctor_get(v_t_2_, 1);
v_l_4_ = lean_ctor_get(v_t_2_, 3);
v_r_5_ = lean_ctor_get(v_t_2_, 4);
v___x_6_ = lean_nat_dec_lt(v_k_1_, v_k_3_);
if (v___x_6_ == 0)
{
uint8_t v___x_7_; 
v___x_7_ = lean_nat_dec_eq(v_k_1_, v_k_3_);
if (v___x_7_ == 0)
{
v_t_2_ = v_r_5_;
goto _start;
}
else
{
return v___x_7_;
}
}
else
{
v_t_2_ = v_l_4_;
goto _start;
}
}
else
{
uint8_t v___x_10_; 
v___x_10_ = 0;
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___redArg___boxed(lean_object* v_k_11_, lean_object* v_t_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___redArg(v_k_11_, v_t_12_);
lean_dec(v_t_12_);
lean_dec(v_k_11_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(lean_object* v_k_15_, lean_object* v_v_16_, lean_object* v_t_17_){
_start:
{
if (lean_obj_tag(v_t_17_) == 0)
{
lean_object* v_size_18_; lean_object* v_k_19_; lean_object* v_v_20_; lean_object* v_l_21_; lean_object* v_r_22_; lean_object* v___x_24_; uint8_t v_isShared_25_; uint8_t v_isSharedCheck_303_; 
v_size_18_ = lean_ctor_get(v_t_17_, 0);
v_k_19_ = lean_ctor_get(v_t_17_, 1);
v_v_20_ = lean_ctor_get(v_t_17_, 2);
v_l_21_ = lean_ctor_get(v_t_17_, 3);
v_r_22_ = lean_ctor_get(v_t_17_, 4);
v_isSharedCheck_303_ = !lean_is_exclusive(v_t_17_);
if (v_isSharedCheck_303_ == 0)
{
v___x_24_ = v_t_17_;
v_isShared_25_ = v_isSharedCheck_303_;
goto v_resetjp_23_;
}
else
{
lean_inc(v_r_22_);
lean_inc(v_l_21_);
lean_inc(v_v_20_);
lean_inc(v_k_19_);
lean_inc(v_size_18_);
lean_dec(v_t_17_);
v___x_24_ = lean_box(0);
v_isShared_25_ = v_isSharedCheck_303_;
goto v_resetjp_23_;
}
v_resetjp_23_:
{
uint8_t v___x_26_; 
v___x_26_ = lean_nat_dec_lt(v_k_15_, v_k_19_);
if (v___x_26_ == 0)
{
uint8_t v___x_27_; 
v___x_27_ = lean_nat_dec_eq(v_k_15_, v_k_19_);
if (v___x_27_ == 0)
{
lean_object* v_impl_28_; lean_object* v___x_29_; 
lean_dec(v_size_18_);
v_impl_28_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(v_k_15_, v_v_16_, v_r_22_);
v___x_29_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_21_) == 0)
{
lean_object* v_size_30_; lean_object* v_size_31_; lean_object* v_k_32_; lean_object* v_v_33_; lean_object* v_l_34_; lean_object* v_r_35_; lean_object* v___x_36_; lean_object* v___x_37_; uint8_t v___x_38_; 
v_size_30_ = lean_ctor_get(v_l_21_, 0);
v_size_31_ = lean_ctor_get(v_impl_28_, 0);
v_k_32_ = lean_ctor_get(v_impl_28_, 1);
v_v_33_ = lean_ctor_get(v_impl_28_, 2);
v_l_34_ = lean_ctor_get(v_impl_28_, 3);
lean_inc(v_l_34_);
v_r_35_ = lean_ctor_get(v_impl_28_, 4);
v___x_36_ = lean_unsigned_to_nat(3u);
v___x_37_ = lean_nat_mul(v___x_36_, v_size_30_);
v___x_38_ = lean_nat_dec_lt(v___x_37_, v_size_31_);
lean_dec(v___x_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_42_; 
lean_dec(v_l_34_);
v___x_39_ = lean_nat_add(v___x_29_, v_size_30_);
v___x_40_ = lean_nat_add(v___x_39_, v_size_31_);
lean_dec(v___x_39_);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v_impl_28_);
lean_ctor_set(v___x_24_, 0, v___x_40_);
v___x_42_ = v___x_24_;
goto v_reusejp_41_;
}
else
{
lean_object* v_reuseFailAlloc_43_; 
v_reuseFailAlloc_43_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_43_, 0, v___x_40_);
lean_ctor_set(v_reuseFailAlloc_43_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_43_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_43_, 3, v_l_21_);
lean_ctor_set(v_reuseFailAlloc_43_, 4, v_impl_28_);
v___x_42_ = v_reuseFailAlloc_43_;
goto v_reusejp_41_;
}
v_reusejp_41_:
{
return v___x_42_;
}
}
else
{
lean_object* v___x_45_; uint8_t v_isShared_46_; uint8_t v_isSharedCheck_107_; 
lean_inc(v_r_35_);
lean_inc(v_v_33_);
lean_inc(v_k_32_);
lean_inc(v_size_31_);
v_isSharedCheck_107_ = !lean_is_exclusive(v_impl_28_);
if (v_isSharedCheck_107_ == 0)
{
lean_object* v_unused_108_; lean_object* v_unused_109_; lean_object* v_unused_110_; lean_object* v_unused_111_; lean_object* v_unused_112_; 
v_unused_108_ = lean_ctor_get(v_impl_28_, 4);
lean_dec(v_unused_108_);
v_unused_109_ = lean_ctor_get(v_impl_28_, 3);
lean_dec(v_unused_109_);
v_unused_110_ = lean_ctor_get(v_impl_28_, 2);
lean_dec(v_unused_110_);
v_unused_111_ = lean_ctor_get(v_impl_28_, 1);
lean_dec(v_unused_111_);
v_unused_112_ = lean_ctor_get(v_impl_28_, 0);
lean_dec(v_unused_112_);
v___x_45_ = v_impl_28_;
v_isShared_46_ = v_isSharedCheck_107_;
goto v_resetjp_44_;
}
else
{
lean_dec(v_impl_28_);
v___x_45_ = lean_box(0);
v_isShared_46_ = v_isSharedCheck_107_;
goto v_resetjp_44_;
}
v_resetjp_44_:
{
lean_object* v_size_47_; lean_object* v_k_48_; lean_object* v_v_49_; lean_object* v_l_50_; lean_object* v_r_51_; lean_object* v_size_52_; lean_object* v___x_53_; lean_object* v___x_54_; uint8_t v___x_55_; 
v_size_47_ = lean_ctor_get(v_l_34_, 0);
v_k_48_ = lean_ctor_get(v_l_34_, 1);
v_v_49_ = lean_ctor_get(v_l_34_, 2);
v_l_50_ = lean_ctor_get(v_l_34_, 3);
v_r_51_ = lean_ctor_get(v_l_34_, 4);
v_size_52_ = lean_ctor_get(v_r_35_, 0);
v___x_53_ = lean_unsigned_to_nat(2u);
v___x_54_ = lean_nat_mul(v___x_53_, v_size_52_);
v___x_55_ = lean_nat_dec_lt(v_size_47_, v___x_54_);
lean_dec(v___x_54_);
if (v___x_55_ == 0)
{
lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_83_; 
lean_inc(v_r_51_);
lean_inc(v_l_50_);
lean_inc(v_v_49_);
lean_inc(v_k_48_);
v_isSharedCheck_83_ = !lean_is_exclusive(v_l_34_);
if (v_isSharedCheck_83_ == 0)
{
lean_object* v_unused_84_; lean_object* v_unused_85_; lean_object* v_unused_86_; lean_object* v_unused_87_; lean_object* v_unused_88_; 
v_unused_84_ = lean_ctor_get(v_l_34_, 4);
lean_dec(v_unused_84_);
v_unused_85_ = lean_ctor_get(v_l_34_, 3);
lean_dec(v_unused_85_);
v_unused_86_ = lean_ctor_get(v_l_34_, 2);
lean_dec(v_unused_86_);
v_unused_87_ = lean_ctor_get(v_l_34_, 1);
lean_dec(v_unused_87_);
v_unused_88_ = lean_ctor_get(v_l_34_, 0);
lean_dec(v_unused_88_);
v___x_57_ = v_l_34_;
v_isShared_58_ = v_isSharedCheck_83_;
goto v_resetjp_56_;
}
else
{
lean_dec(v_l_34_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_83_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___y_62_; lean_object* v___y_63_; lean_object* v___y_64_; lean_object* v___y_73_; 
v___x_59_ = lean_nat_add(v___x_29_, v_size_30_);
v___x_60_ = lean_nat_add(v___x_59_, v_size_31_);
lean_dec(v_size_31_);
if (lean_obj_tag(v_l_50_) == 0)
{
lean_object* v_size_81_; 
v_size_81_ = lean_ctor_get(v_l_50_, 0);
lean_inc(v_size_81_);
v___y_73_ = v_size_81_;
goto v___jp_72_;
}
else
{
lean_object* v___x_82_; 
v___x_82_ = lean_unsigned_to_nat(0u);
v___y_73_ = v___x_82_;
goto v___jp_72_;
}
v___jp_61_:
{
lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_65_ = lean_nat_add(v___y_62_, v___y_64_);
lean_dec(v___y_64_);
lean_dec(v___y_62_);
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 4, v_r_35_);
lean_ctor_set(v___x_57_, 3, v_r_51_);
lean_ctor_set(v___x_57_, 2, v_v_33_);
lean_ctor_set(v___x_57_, 1, v_k_32_);
lean_ctor_set(v___x_57_, 0, v___x_65_);
v___x_67_ = v___x_57_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_71_; 
v_reuseFailAlloc_71_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_71_, 0, v___x_65_);
lean_ctor_set(v_reuseFailAlloc_71_, 1, v_k_32_);
lean_ctor_set(v_reuseFailAlloc_71_, 2, v_v_33_);
lean_ctor_set(v_reuseFailAlloc_71_, 3, v_r_51_);
lean_ctor_set(v_reuseFailAlloc_71_, 4, v_r_35_);
v___x_67_ = v_reuseFailAlloc_71_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
lean_object* v___x_69_; 
if (v_isShared_46_ == 0)
{
lean_ctor_set(v___x_45_, 4, v___x_67_);
lean_ctor_set(v___x_45_, 3, v___y_63_);
lean_ctor_set(v___x_45_, 2, v_v_49_);
lean_ctor_set(v___x_45_, 1, v_k_48_);
lean_ctor_set(v___x_45_, 0, v___x_60_);
v___x_69_ = v___x_45_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v___x_60_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v_k_48_);
lean_ctor_set(v_reuseFailAlloc_70_, 2, v_v_49_);
lean_ctor_set(v_reuseFailAlloc_70_, 3, v___y_63_);
lean_ctor_set(v_reuseFailAlloc_70_, 4, v___x_67_);
v___x_69_ = v_reuseFailAlloc_70_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
return v___x_69_;
}
}
}
v___jp_72_:
{
lean_object* v___x_74_; lean_object* v___x_76_; 
v___x_74_ = lean_nat_add(v___x_59_, v___y_73_);
lean_dec(v___y_73_);
lean_dec(v___x_59_);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v_l_50_);
lean_ctor_set(v___x_24_, 0, v___x_74_);
v___x_76_ = v___x_24_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_80_; 
v_reuseFailAlloc_80_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_80_, 0, v___x_74_);
lean_ctor_set(v_reuseFailAlloc_80_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_80_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_80_, 3, v_l_21_);
lean_ctor_set(v_reuseFailAlloc_80_, 4, v_l_50_);
v___x_76_ = v_reuseFailAlloc_80_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
lean_object* v___x_77_; 
v___x_77_ = lean_nat_add(v___x_29_, v_size_52_);
if (lean_obj_tag(v_r_51_) == 0)
{
lean_object* v_size_78_; 
v_size_78_ = lean_ctor_get(v_r_51_, 0);
lean_inc(v_size_78_);
v___y_62_ = v___x_77_;
v___y_63_ = v___x_76_;
v___y_64_ = v_size_78_;
goto v___jp_61_;
}
else
{
lean_object* v___x_79_; 
v___x_79_ = lean_unsigned_to_nat(0u);
v___y_62_ = v___x_77_;
v___y_63_ = v___x_76_;
v___y_64_ = v___x_79_;
goto v___jp_61_;
}
}
}
}
}
else
{
lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_93_; 
lean_del_object(v___x_24_);
v___x_89_ = lean_nat_add(v___x_29_, v_size_30_);
v___x_90_ = lean_nat_add(v___x_89_, v_size_31_);
lean_dec(v_size_31_);
v___x_91_ = lean_nat_add(v___x_89_, v_size_47_);
lean_dec(v___x_89_);
lean_inc_ref(v_l_21_);
if (v_isShared_46_ == 0)
{
lean_ctor_set(v___x_45_, 4, v_l_34_);
lean_ctor_set(v___x_45_, 3, v_l_21_);
lean_ctor_set(v___x_45_, 2, v_v_20_);
lean_ctor_set(v___x_45_, 1, v_k_19_);
lean_ctor_set(v___x_45_, 0, v___x_91_);
v___x_93_ = v___x_45_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v___x_91_);
lean_ctor_set(v_reuseFailAlloc_106_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_106_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_106_, 3, v_l_21_);
lean_ctor_set(v_reuseFailAlloc_106_, 4, v_l_34_);
v___x_93_ = v_reuseFailAlloc_106_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
lean_object* v___x_95_; uint8_t v_isShared_96_; uint8_t v_isSharedCheck_100_; 
v_isSharedCheck_100_ = !lean_is_exclusive(v_l_21_);
if (v_isSharedCheck_100_ == 0)
{
lean_object* v_unused_101_; lean_object* v_unused_102_; lean_object* v_unused_103_; lean_object* v_unused_104_; lean_object* v_unused_105_; 
v_unused_101_ = lean_ctor_get(v_l_21_, 4);
lean_dec(v_unused_101_);
v_unused_102_ = lean_ctor_get(v_l_21_, 3);
lean_dec(v_unused_102_);
v_unused_103_ = lean_ctor_get(v_l_21_, 2);
lean_dec(v_unused_103_);
v_unused_104_ = lean_ctor_get(v_l_21_, 1);
lean_dec(v_unused_104_);
v_unused_105_ = lean_ctor_get(v_l_21_, 0);
lean_dec(v_unused_105_);
v___x_95_ = v_l_21_;
v_isShared_96_ = v_isSharedCheck_100_;
goto v_resetjp_94_;
}
else
{
lean_dec(v_l_21_);
v___x_95_ = lean_box(0);
v_isShared_96_ = v_isSharedCheck_100_;
goto v_resetjp_94_;
}
v_resetjp_94_:
{
lean_object* v___x_98_; 
if (v_isShared_96_ == 0)
{
lean_ctor_set(v___x_95_, 4, v_r_35_);
lean_ctor_set(v___x_95_, 3, v___x_93_);
lean_ctor_set(v___x_95_, 2, v_v_33_);
lean_ctor_set(v___x_95_, 1, v_k_32_);
lean_ctor_set(v___x_95_, 0, v___x_90_);
v___x_98_ = v___x_95_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v___x_90_);
lean_ctor_set(v_reuseFailAlloc_99_, 1, v_k_32_);
lean_ctor_set(v_reuseFailAlloc_99_, 2, v_v_33_);
lean_ctor_set(v_reuseFailAlloc_99_, 3, v___x_93_);
lean_ctor_set(v_reuseFailAlloc_99_, 4, v_r_35_);
v___x_98_ = v_reuseFailAlloc_99_;
goto v_reusejp_97_;
}
v_reusejp_97_:
{
return v___x_98_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_113_; 
v_l_113_ = lean_ctor_get(v_impl_28_, 3);
lean_inc(v_l_113_);
if (lean_obj_tag(v_l_113_) == 0)
{
lean_object* v_r_114_; lean_object* v_k_115_; lean_object* v_v_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_139_; 
v_r_114_ = lean_ctor_get(v_impl_28_, 4);
v_k_115_ = lean_ctor_get(v_impl_28_, 1);
v_v_116_ = lean_ctor_get(v_impl_28_, 2);
v_isSharedCheck_139_ = !lean_is_exclusive(v_impl_28_);
if (v_isSharedCheck_139_ == 0)
{
lean_object* v_unused_140_; lean_object* v_unused_141_; 
v_unused_140_ = lean_ctor_get(v_impl_28_, 3);
lean_dec(v_unused_140_);
v_unused_141_ = lean_ctor_get(v_impl_28_, 0);
lean_dec(v_unused_141_);
v___x_118_ = v_impl_28_;
v_isShared_119_ = v_isSharedCheck_139_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_r_114_);
lean_inc(v_v_116_);
lean_inc(v_k_115_);
lean_dec(v_impl_28_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_139_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
lean_object* v_k_120_; lean_object* v_v_121_; lean_object* v___x_123_; uint8_t v_isShared_124_; uint8_t v_isSharedCheck_135_; 
v_k_120_ = lean_ctor_get(v_l_113_, 1);
v_v_121_ = lean_ctor_get(v_l_113_, 2);
v_isSharedCheck_135_ = !lean_is_exclusive(v_l_113_);
if (v_isSharedCheck_135_ == 0)
{
lean_object* v_unused_136_; lean_object* v_unused_137_; lean_object* v_unused_138_; 
v_unused_136_ = lean_ctor_get(v_l_113_, 4);
lean_dec(v_unused_136_);
v_unused_137_ = lean_ctor_get(v_l_113_, 3);
lean_dec(v_unused_137_);
v_unused_138_ = lean_ctor_get(v_l_113_, 0);
lean_dec(v_unused_138_);
v___x_123_ = v_l_113_;
v_isShared_124_ = v_isSharedCheck_135_;
goto v_resetjp_122_;
}
else
{
lean_inc(v_v_121_);
lean_inc(v_k_120_);
lean_dec(v_l_113_);
v___x_123_ = lean_box(0);
v_isShared_124_ = v_isSharedCheck_135_;
goto v_resetjp_122_;
}
v_resetjp_122_:
{
lean_object* v___x_125_; lean_object* v___x_127_; 
v___x_125_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_114_, 2);
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 4, v_r_114_);
lean_ctor_set(v___x_123_, 3, v_r_114_);
lean_ctor_set(v___x_123_, 2, v_v_20_);
lean_ctor_set(v___x_123_, 1, v_k_19_);
lean_ctor_set(v___x_123_, 0, v___x_29_);
v___x_127_ = v___x_123_;
goto v_reusejp_126_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v___x_29_);
lean_ctor_set(v_reuseFailAlloc_134_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_134_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_134_, 3, v_r_114_);
lean_ctor_set(v_reuseFailAlloc_134_, 4, v_r_114_);
v___x_127_ = v_reuseFailAlloc_134_;
goto v_reusejp_126_;
}
v_reusejp_126_:
{
lean_object* v___x_129_; 
lean_inc(v_r_114_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 3, v_r_114_);
lean_ctor_set(v___x_118_, 0, v___x_29_);
v___x_129_ = v___x_118_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_133_; 
v_reuseFailAlloc_133_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_133_, 0, v___x_29_);
lean_ctor_set(v_reuseFailAlloc_133_, 1, v_k_115_);
lean_ctor_set(v_reuseFailAlloc_133_, 2, v_v_116_);
lean_ctor_set(v_reuseFailAlloc_133_, 3, v_r_114_);
lean_ctor_set(v_reuseFailAlloc_133_, 4, v_r_114_);
v___x_129_ = v_reuseFailAlloc_133_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
lean_object* v___x_131_; 
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v___x_129_);
lean_ctor_set(v___x_24_, 3, v___x_127_);
lean_ctor_set(v___x_24_, 2, v_v_121_);
lean_ctor_set(v___x_24_, 1, v_k_120_);
lean_ctor_set(v___x_24_, 0, v___x_125_);
v___x_131_ = v___x_24_;
goto v_reusejp_130_;
}
else
{
lean_object* v_reuseFailAlloc_132_; 
v_reuseFailAlloc_132_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_132_, 0, v___x_125_);
lean_ctor_set(v_reuseFailAlloc_132_, 1, v_k_120_);
lean_ctor_set(v_reuseFailAlloc_132_, 2, v_v_121_);
lean_ctor_set(v_reuseFailAlloc_132_, 3, v___x_127_);
lean_ctor_set(v_reuseFailAlloc_132_, 4, v___x_129_);
v___x_131_ = v_reuseFailAlloc_132_;
goto v_reusejp_130_;
}
v_reusejp_130_:
{
return v___x_131_;
}
}
}
}
}
}
else
{
lean_object* v_r_142_; 
v_r_142_ = lean_ctor_get(v_impl_28_, 4);
lean_inc(v_r_142_);
if (lean_obj_tag(v_r_142_) == 0)
{
lean_object* v_k_143_; lean_object* v_v_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_155_; 
v_k_143_ = lean_ctor_get(v_impl_28_, 1);
v_v_144_ = lean_ctor_get(v_impl_28_, 2);
v_isSharedCheck_155_ = !lean_is_exclusive(v_impl_28_);
if (v_isSharedCheck_155_ == 0)
{
lean_object* v_unused_156_; lean_object* v_unused_157_; lean_object* v_unused_158_; 
v_unused_156_ = lean_ctor_get(v_impl_28_, 4);
lean_dec(v_unused_156_);
v_unused_157_ = lean_ctor_get(v_impl_28_, 3);
lean_dec(v_unused_157_);
v_unused_158_ = lean_ctor_get(v_impl_28_, 0);
lean_dec(v_unused_158_);
v___x_146_ = v_impl_28_;
v_isShared_147_ = v_isSharedCheck_155_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_v_144_);
lean_inc(v_k_143_);
lean_dec(v_impl_28_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_155_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v___x_148_; lean_object* v___x_150_; 
v___x_148_ = lean_unsigned_to_nat(3u);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 4, v_l_113_);
lean_ctor_set(v___x_146_, 2, v_v_20_);
lean_ctor_set(v___x_146_, 1, v_k_19_);
lean_ctor_set(v___x_146_, 0, v___x_29_);
v___x_150_ = v___x_146_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_29_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_154_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_154_, 3, v_l_113_);
lean_ctor_set(v_reuseFailAlloc_154_, 4, v_l_113_);
v___x_150_ = v_reuseFailAlloc_154_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
lean_object* v___x_152_; 
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v_r_142_);
lean_ctor_set(v___x_24_, 3, v___x_150_);
lean_ctor_set(v___x_24_, 2, v_v_144_);
lean_ctor_set(v___x_24_, 1, v_k_143_);
lean_ctor_set(v___x_24_, 0, v___x_148_);
v___x_152_ = v___x_24_;
goto v_reusejp_151_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v___x_148_);
lean_ctor_set(v_reuseFailAlloc_153_, 1, v_k_143_);
lean_ctor_set(v_reuseFailAlloc_153_, 2, v_v_144_);
lean_ctor_set(v_reuseFailAlloc_153_, 3, v___x_150_);
lean_ctor_set(v_reuseFailAlloc_153_, 4, v_r_142_);
v___x_152_ = v_reuseFailAlloc_153_;
goto v_reusejp_151_;
}
v_reusejp_151_:
{
return v___x_152_;
}
}
}
}
else
{
lean_object* v___x_159_; lean_object* v___x_161_; 
v___x_159_ = lean_unsigned_to_nat(2u);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v_impl_28_);
lean_ctor_set(v___x_24_, 3, v_r_142_);
lean_ctor_set(v___x_24_, 0, v___x_159_);
v___x_161_ = v___x_24_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v___x_159_);
lean_ctor_set(v_reuseFailAlloc_162_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_162_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_162_, 3, v_r_142_);
lean_ctor_set(v_reuseFailAlloc_162_, 4, v_impl_28_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
}
}
}
else
{
lean_object* v___x_164_; 
lean_dec(v_v_20_);
lean_dec(v_k_19_);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 2, v_v_16_);
lean_ctor_set(v___x_24_, 1, v_k_15_);
v___x_164_ = v___x_24_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_165_; 
v_reuseFailAlloc_165_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_165_, 0, v_size_18_);
lean_ctor_set(v_reuseFailAlloc_165_, 1, v_k_15_);
lean_ctor_set(v_reuseFailAlloc_165_, 2, v_v_16_);
lean_ctor_set(v_reuseFailAlloc_165_, 3, v_l_21_);
lean_ctor_set(v_reuseFailAlloc_165_, 4, v_r_22_);
v___x_164_ = v_reuseFailAlloc_165_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
return v___x_164_;
}
}
}
else
{
lean_object* v_impl_166_; lean_object* v___x_167_; 
lean_dec(v_size_18_);
v_impl_166_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(v_k_15_, v_v_16_, v_l_21_);
v___x_167_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_22_) == 0)
{
lean_object* v_size_168_; lean_object* v_size_169_; lean_object* v_k_170_; lean_object* v_v_171_; lean_object* v_l_172_; lean_object* v_r_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v_size_168_ = lean_ctor_get(v_r_22_, 0);
v_size_169_ = lean_ctor_get(v_impl_166_, 0);
v_k_170_ = lean_ctor_get(v_impl_166_, 1);
v_v_171_ = lean_ctor_get(v_impl_166_, 2);
v_l_172_ = lean_ctor_get(v_impl_166_, 3);
v_r_173_ = lean_ctor_get(v_impl_166_, 4);
lean_inc(v_r_173_);
v___x_174_ = lean_unsigned_to_nat(3u);
v___x_175_ = lean_nat_mul(v___x_174_, v_size_168_);
v___x_176_ = lean_nat_dec_lt(v___x_175_, v_size_169_);
lean_dec(v___x_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_180_; 
lean_dec(v_r_173_);
v___x_177_ = lean_nat_add(v___x_167_, v_size_169_);
v___x_178_ = lean_nat_add(v___x_177_, v_size_168_);
lean_dec(v___x_177_);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 3, v_impl_166_);
lean_ctor_set(v___x_24_, 0, v___x_178_);
v___x_180_ = v___x_24_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v___x_178_);
lean_ctor_set(v_reuseFailAlloc_181_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_181_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_181_, 3, v_impl_166_);
lean_ctor_set(v_reuseFailAlloc_181_, 4, v_r_22_);
v___x_180_ = v_reuseFailAlloc_181_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
return v___x_180_;
}
}
else
{
lean_object* v___x_183_; uint8_t v_isShared_184_; uint8_t v_isSharedCheck_247_; 
lean_inc(v_l_172_);
lean_inc(v_v_171_);
lean_inc(v_k_170_);
lean_inc(v_size_169_);
v_isSharedCheck_247_ = !lean_is_exclusive(v_impl_166_);
if (v_isSharedCheck_247_ == 0)
{
lean_object* v_unused_248_; lean_object* v_unused_249_; lean_object* v_unused_250_; lean_object* v_unused_251_; lean_object* v_unused_252_; 
v_unused_248_ = lean_ctor_get(v_impl_166_, 4);
lean_dec(v_unused_248_);
v_unused_249_ = lean_ctor_get(v_impl_166_, 3);
lean_dec(v_unused_249_);
v_unused_250_ = lean_ctor_get(v_impl_166_, 2);
lean_dec(v_unused_250_);
v_unused_251_ = lean_ctor_get(v_impl_166_, 1);
lean_dec(v_unused_251_);
v_unused_252_ = lean_ctor_get(v_impl_166_, 0);
lean_dec(v_unused_252_);
v___x_183_ = v_impl_166_;
v_isShared_184_ = v_isSharedCheck_247_;
goto v_resetjp_182_;
}
else
{
lean_dec(v_impl_166_);
v___x_183_ = lean_box(0);
v_isShared_184_ = v_isSharedCheck_247_;
goto v_resetjp_182_;
}
v_resetjp_182_:
{
lean_object* v_size_185_; lean_object* v_size_186_; lean_object* v_k_187_; lean_object* v_v_188_; lean_object* v_l_189_; lean_object* v_r_190_; lean_object* v___x_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v_size_185_ = lean_ctor_get(v_l_172_, 0);
v_size_186_ = lean_ctor_get(v_r_173_, 0);
v_k_187_ = lean_ctor_get(v_r_173_, 1);
v_v_188_ = lean_ctor_get(v_r_173_, 2);
v_l_189_ = lean_ctor_get(v_r_173_, 3);
v_r_190_ = lean_ctor_get(v_r_173_, 4);
v___x_191_ = lean_unsigned_to_nat(2u);
v___x_192_ = lean_nat_mul(v___x_191_, v_size_185_);
v___x_193_ = lean_nat_dec_lt(v_size_186_, v___x_192_);
lean_dec(v___x_192_);
if (v___x_193_ == 0)
{
lean_object* v___x_195_; uint8_t v_isShared_196_; uint8_t v_isSharedCheck_222_; 
lean_inc(v_r_190_);
lean_inc(v_l_189_);
lean_inc(v_v_188_);
lean_inc(v_k_187_);
v_isSharedCheck_222_ = !lean_is_exclusive(v_r_173_);
if (v_isSharedCheck_222_ == 0)
{
lean_object* v_unused_223_; lean_object* v_unused_224_; lean_object* v_unused_225_; lean_object* v_unused_226_; lean_object* v_unused_227_; 
v_unused_223_ = lean_ctor_get(v_r_173_, 4);
lean_dec(v_unused_223_);
v_unused_224_ = lean_ctor_get(v_r_173_, 3);
lean_dec(v_unused_224_);
v_unused_225_ = lean_ctor_get(v_r_173_, 2);
lean_dec(v_unused_225_);
v_unused_226_ = lean_ctor_get(v_r_173_, 1);
lean_dec(v_unused_226_);
v_unused_227_ = lean_ctor_get(v_r_173_, 0);
lean_dec(v_unused_227_);
v___x_195_ = v_r_173_;
v_isShared_196_ = v_isSharedCheck_222_;
goto v_resetjp_194_;
}
else
{
lean_dec(v_r_173_);
v___x_195_ = lean_box(0);
v_isShared_196_ = v_isSharedCheck_222_;
goto v_resetjp_194_;
}
v_resetjp_194_:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___y_200_; lean_object* v___y_201_; lean_object* v___y_202_; lean_object* v___x_210_; lean_object* v___y_212_; 
v___x_197_ = lean_nat_add(v___x_167_, v_size_169_);
lean_dec(v_size_169_);
v___x_198_ = lean_nat_add(v___x_197_, v_size_168_);
lean_dec(v___x_197_);
v___x_210_ = lean_nat_add(v___x_167_, v_size_185_);
if (lean_obj_tag(v_l_189_) == 0)
{
lean_object* v_size_220_; 
v_size_220_ = lean_ctor_get(v_l_189_, 0);
lean_inc(v_size_220_);
v___y_212_ = v_size_220_;
goto v___jp_211_;
}
else
{
lean_object* v___x_221_; 
v___x_221_ = lean_unsigned_to_nat(0u);
v___y_212_ = v___x_221_;
goto v___jp_211_;
}
v___jp_199_:
{
lean_object* v___x_203_; lean_object* v___x_205_; 
v___x_203_ = lean_nat_add(v___y_201_, v___y_202_);
lean_dec(v___y_202_);
lean_dec(v___y_201_);
if (v_isShared_196_ == 0)
{
lean_ctor_set(v___x_195_, 4, v_r_22_);
lean_ctor_set(v___x_195_, 3, v_r_190_);
lean_ctor_set(v___x_195_, 2, v_v_20_);
lean_ctor_set(v___x_195_, 1, v_k_19_);
lean_ctor_set(v___x_195_, 0, v___x_203_);
v___x_205_ = v___x_195_;
goto v_reusejp_204_;
}
else
{
lean_object* v_reuseFailAlloc_209_; 
v_reuseFailAlloc_209_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_209_, 0, v___x_203_);
lean_ctor_set(v_reuseFailAlloc_209_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_209_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_209_, 3, v_r_190_);
lean_ctor_set(v_reuseFailAlloc_209_, 4, v_r_22_);
v___x_205_ = v_reuseFailAlloc_209_;
goto v_reusejp_204_;
}
v_reusejp_204_:
{
lean_object* v___x_207_; 
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 4, v___x_205_);
lean_ctor_set(v___x_183_, 3, v___y_200_);
lean_ctor_set(v___x_183_, 2, v_v_188_);
lean_ctor_set(v___x_183_, 1, v_k_187_);
lean_ctor_set(v___x_183_, 0, v___x_198_);
v___x_207_ = v___x_183_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_208_; 
v_reuseFailAlloc_208_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_208_, 0, v___x_198_);
lean_ctor_set(v_reuseFailAlloc_208_, 1, v_k_187_);
lean_ctor_set(v_reuseFailAlloc_208_, 2, v_v_188_);
lean_ctor_set(v_reuseFailAlloc_208_, 3, v___y_200_);
lean_ctor_set(v_reuseFailAlloc_208_, 4, v___x_205_);
v___x_207_ = v_reuseFailAlloc_208_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
return v___x_207_;
}
}
}
v___jp_211_:
{
lean_object* v___x_213_; lean_object* v___x_215_; 
v___x_213_ = lean_nat_add(v___x_210_, v___y_212_);
lean_dec(v___y_212_);
lean_dec(v___x_210_);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v_l_189_);
lean_ctor_set(v___x_24_, 3, v_l_172_);
lean_ctor_set(v___x_24_, 2, v_v_171_);
lean_ctor_set(v___x_24_, 1, v_k_170_);
lean_ctor_set(v___x_24_, 0, v___x_213_);
v___x_215_ = v___x_24_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v___x_213_);
lean_ctor_set(v_reuseFailAlloc_219_, 1, v_k_170_);
lean_ctor_set(v_reuseFailAlloc_219_, 2, v_v_171_);
lean_ctor_set(v_reuseFailAlloc_219_, 3, v_l_172_);
lean_ctor_set(v_reuseFailAlloc_219_, 4, v_l_189_);
v___x_215_ = v_reuseFailAlloc_219_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
lean_object* v___x_216_; 
v___x_216_ = lean_nat_add(v___x_167_, v_size_168_);
if (lean_obj_tag(v_r_190_) == 0)
{
lean_object* v_size_217_; 
v_size_217_ = lean_ctor_get(v_r_190_, 0);
lean_inc(v_size_217_);
v___y_200_ = v___x_215_;
v___y_201_ = v___x_216_;
v___y_202_ = v_size_217_;
goto v___jp_199_;
}
else
{
lean_object* v___x_218_; 
v___x_218_ = lean_unsigned_to_nat(0u);
v___y_200_ = v___x_215_;
v___y_201_ = v___x_216_;
v___y_202_ = v___x_218_;
goto v___jp_199_;
}
}
}
}
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_233_; 
lean_del_object(v___x_24_);
v___x_228_ = lean_nat_add(v___x_167_, v_size_169_);
lean_dec(v_size_169_);
v___x_229_ = lean_nat_add(v___x_228_, v_size_168_);
lean_dec(v___x_228_);
v___x_230_ = lean_nat_add(v___x_167_, v_size_168_);
v___x_231_ = lean_nat_add(v___x_230_, v_size_186_);
lean_dec(v___x_230_);
lean_inc_ref(v_r_22_);
if (v_isShared_184_ == 0)
{
lean_ctor_set(v___x_183_, 4, v_r_22_);
lean_ctor_set(v___x_183_, 3, v_r_173_);
lean_ctor_set(v___x_183_, 2, v_v_20_);
lean_ctor_set(v___x_183_, 1, v_k_19_);
lean_ctor_set(v___x_183_, 0, v___x_231_);
v___x_233_ = v___x_183_;
goto v_reusejp_232_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v___x_231_);
lean_ctor_set(v_reuseFailAlloc_246_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_246_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_246_, 3, v_r_173_);
lean_ctor_set(v_reuseFailAlloc_246_, 4, v_r_22_);
v___x_233_ = v_reuseFailAlloc_246_;
goto v_reusejp_232_;
}
v_reusejp_232_:
{
lean_object* v___x_235_; uint8_t v_isShared_236_; uint8_t v_isSharedCheck_240_; 
v_isSharedCheck_240_ = !lean_is_exclusive(v_r_22_);
if (v_isSharedCheck_240_ == 0)
{
lean_object* v_unused_241_; lean_object* v_unused_242_; lean_object* v_unused_243_; lean_object* v_unused_244_; lean_object* v_unused_245_; 
v_unused_241_ = lean_ctor_get(v_r_22_, 4);
lean_dec(v_unused_241_);
v_unused_242_ = lean_ctor_get(v_r_22_, 3);
lean_dec(v_unused_242_);
v_unused_243_ = lean_ctor_get(v_r_22_, 2);
lean_dec(v_unused_243_);
v_unused_244_ = lean_ctor_get(v_r_22_, 1);
lean_dec(v_unused_244_);
v_unused_245_ = lean_ctor_get(v_r_22_, 0);
lean_dec(v_unused_245_);
v___x_235_ = v_r_22_;
v_isShared_236_ = v_isSharedCheck_240_;
goto v_resetjp_234_;
}
else
{
lean_dec(v_r_22_);
v___x_235_ = lean_box(0);
v_isShared_236_ = v_isSharedCheck_240_;
goto v_resetjp_234_;
}
v_resetjp_234_:
{
lean_object* v___x_238_; 
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 4, v___x_233_);
lean_ctor_set(v___x_235_, 3, v_l_172_);
lean_ctor_set(v___x_235_, 2, v_v_171_);
lean_ctor_set(v___x_235_, 1, v_k_170_);
lean_ctor_set(v___x_235_, 0, v___x_229_);
v___x_238_ = v___x_235_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_239_; 
v_reuseFailAlloc_239_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_239_, 0, v___x_229_);
lean_ctor_set(v_reuseFailAlloc_239_, 1, v_k_170_);
lean_ctor_set(v_reuseFailAlloc_239_, 2, v_v_171_);
lean_ctor_set(v_reuseFailAlloc_239_, 3, v_l_172_);
lean_ctor_set(v_reuseFailAlloc_239_, 4, v___x_233_);
v___x_238_ = v_reuseFailAlloc_239_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
return v___x_238_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_253_; 
v_l_253_ = lean_ctor_get(v_impl_166_, 3);
if (lean_obj_tag(v_l_253_) == 0)
{
lean_object* v_r_254_; lean_object* v_k_255_; lean_object* v_v_256_; lean_object* v___x_258_; uint8_t v_isShared_259_; uint8_t v_isSharedCheck_267_; 
lean_inc_ref(v_l_253_);
v_r_254_ = lean_ctor_get(v_impl_166_, 4);
v_k_255_ = lean_ctor_get(v_impl_166_, 1);
v_v_256_ = lean_ctor_get(v_impl_166_, 2);
v_isSharedCheck_267_ = !lean_is_exclusive(v_impl_166_);
if (v_isSharedCheck_267_ == 0)
{
lean_object* v_unused_268_; lean_object* v_unused_269_; 
v_unused_268_ = lean_ctor_get(v_impl_166_, 3);
lean_dec(v_unused_268_);
v_unused_269_ = lean_ctor_get(v_impl_166_, 0);
lean_dec(v_unused_269_);
v___x_258_ = v_impl_166_;
v_isShared_259_ = v_isSharedCheck_267_;
goto v_resetjp_257_;
}
else
{
lean_inc(v_r_254_);
lean_inc(v_v_256_);
lean_inc(v_k_255_);
lean_dec(v_impl_166_);
v___x_258_ = lean_box(0);
v_isShared_259_ = v_isSharedCheck_267_;
goto v_resetjp_257_;
}
v_resetjp_257_:
{
lean_object* v___x_260_; lean_object* v___x_262_; 
v___x_260_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_254_);
if (v_isShared_259_ == 0)
{
lean_ctor_set(v___x_258_, 3, v_r_254_);
lean_ctor_set(v___x_258_, 2, v_v_20_);
lean_ctor_set(v___x_258_, 1, v_k_19_);
lean_ctor_set(v___x_258_, 0, v___x_167_);
v___x_262_ = v___x_258_;
goto v_reusejp_261_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_266_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_266_, 3, v_r_254_);
lean_ctor_set(v_reuseFailAlloc_266_, 4, v_r_254_);
v___x_262_ = v_reuseFailAlloc_266_;
goto v_reusejp_261_;
}
v_reusejp_261_:
{
lean_object* v___x_264_; 
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v___x_262_);
lean_ctor_set(v___x_24_, 3, v_l_253_);
lean_ctor_set(v___x_24_, 2, v_v_256_);
lean_ctor_set(v___x_24_, 1, v_k_255_);
lean_ctor_set(v___x_24_, 0, v___x_260_);
v___x_264_ = v___x_24_;
goto v_reusejp_263_;
}
else
{
lean_object* v_reuseFailAlloc_265_; 
v_reuseFailAlloc_265_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_265_, 0, v___x_260_);
lean_ctor_set(v_reuseFailAlloc_265_, 1, v_k_255_);
lean_ctor_set(v_reuseFailAlloc_265_, 2, v_v_256_);
lean_ctor_set(v_reuseFailAlloc_265_, 3, v_l_253_);
lean_ctor_set(v_reuseFailAlloc_265_, 4, v___x_262_);
v___x_264_ = v_reuseFailAlloc_265_;
goto v_reusejp_263_;
}
v_reusejp_263_:
{
return v___x_264_;
}
}
}
}
else
{
lean_object* v_r_270_; 
v_r_270_ = lean_ctor_get(v_impl_166_, 4);
lean_inc(v_r_270_);
if (lean_obj_tag(v_r_270_) == 0)
{
lean_object* v_k_271_; lean_object* v_v_272_; lean_object* v___x_274_; uint8_t v_isShared_275_; uint8_t v_isSharedCheck_295_; 
lean_inc(v_l_253_);
v_k_271_ = lean_ctor_get(v_impl_166_, 1);
v_v_272_ = lean_ctor_get(v_impl_166_, 2);
v_isSharedCheck_295_ = !lean_is_exclusive(v_impl_166_);
if (v_isSharedCheck_295_ == 0)
{
lean_object* v_unused_296_; lean_object* v_unused_297_; lean_object* v_unused_298_; 
v_unused_296_ = lean_ctor_get(v_impl_166_, 4);
lean_dec(v_unused_296_);
v_unused_297_ = lean_ctor_get(v_impl_166_, 3);
lean_dec(v_unused_297_);
v_unused_298_ = lean_ctor_get(v_impl_166_, 0);
lean_dec(v_unused_298_);
v___x_274_ = v_impl_166_;
v_isShared_275_ = v_isSharedCheck_295_;
goto v_resetjp_273_;
}
else
{
lean_inc(v_v_272_);
lean_inc(v_k_271_);
lean_dec(v_impl_166_);
v___x_274_ = lean_box(0);
v_isShared_275_ = v_isSharedCheck_295_;
goto v_resetjp_273_;
}
v_resetjp_273_:
{
lean_object* v_k_276_; lean_object* v_v_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_291_; 
v_k_276_ = lean_ctor_get(v_r_270_, 1);
v_v_277_ = lean_ctor_get(v_r_270_, 2);
v_isSharedCheck_291_ = !lean_is_exclusive(v_r_270_);
if (v_isSharedCheck_291_ == 0)
{
lean_object* v_unused_292_; lean_object* v_unused_293_; lean_object* v_unused_294_; 
v_unused_292_ = lean_ctor_get(v_r_270_, 4);
lean_dec(v_unused_292_);
v_unused_293_ = lean_ctor_get(v_r_270_, 3);
lean_dec(v_unused_293_);
v_unused_294_ = lean_ctor_get(v_r_270_, 0);
lean_dec(v_unused_294_);
v___x_279_ = v_r_270_;
v_isShared_280_ = v_isSharedCheck_291_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_v_277_);
lean_inc(v_k_276_);
lean_dec(v_r_270_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_291_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v___x_281_; lean_object* v___x_283_; 
v___x_281_ = lean_unsigned_to_nat(3u);
if (v_isShared_280_ == 0)
{
lean_ctor_set(v___x_279_, 4, v_l_253_);
lean_ctor_set(v___x_279_, 3, v_l_253_);
lean_ctor_set(v___x_279_, 2, v_v_272_);
lean_ctor_set(v___x_279_, 1, v_k_271_);
lean_ctor_set(v___x_279_, 0, v___x_167_);
v___x_283_ = v___x_279_;
goto v_reusejp_282_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_290_, 1, v_k_271_);
lean_ctor_set(v_reuseFailAlloc_290_, 2, v_v_272_);
lean_ctor_set(v_reuseFailAlloc_290_, 3, v_l_253_);
lean_ctor_set(v_reuseFailAlloc_290_, 4, v_l_253_);
v___x_283_ = v_reuseFailAlloc_290_;
goto v_reusejp_282_;
}
v_reusejp_282_:
{
lean_object* v___x_285_; 
if (v_isShared_275_ == 0)
{
lean_ctor_set(v___x_274_, 4, v_l_253_);
lean_ctor_set(v___x_274_, 2, v_v_20_);
lean_ctor_set(v___x_274_, 1, v_k_19_);
lean_ctor_set(v___x_274_, 0, v___x_167_);
v___x_285_ = v___x_274_;
goto v_reusejp_284_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_289_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_289_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_289_, 3, v_l_253_);
lean_ctor_set(v_reuseFailAlloc_289_, 4, v_l_253_);
v___x_285_ = v_reuseFailAlloc_289_;
goto v_reusejp_284_;
}
v_reusejp_284_:
{
lean_object* v___x_287_; 
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v___x_285_);
lean_ctor_set(v___x_24_, 3, v___x_283_);
lean_ctor_set(v___x_24_, 2, v_v_277_);
lean_ctor_set(v___x_24_, 1, v_k_276_);
lean_ctor_set(v___x_24_, 0, v___x_281_);
v___x_287_ = v___x_24_;
goto v_reusejp_286_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v___x_281_);
lean_ctor_set(v_reuseFailAlloc_288_, 1, v_k_276_);
lean_ctor_set(v_reuseFailAlloc_288_, 2, v_v_277_);
lean_ctor_set(v_reuseFailAlloc_288_, 3, v___x_283_);
lean_ctor_set(v_reuseFailAlloc_288_, 4, v___x_285_);
v___x_287_ = v_reuseFailAlloc_288_;
goto v_reusejp_286_;
}
v_reusejp_286_:
{
return v___x_287_;
}
}
}
}
}
}
else
{
lean_object* v___x_299_; lean_object* v___x_301_; 
v___x_299_ = lean_unsigned_to_nat(2u);
if (v_isShared_25_ == 0)
{
lean_ctor_set(v___x_24_, 4, v_r_270_);
lean_ctor_set(v___x_24_, 3, v_impl_166_);
lean_ctor_set(v___x_24_, 0, v___x_299_);
v___x_301_ = v___x_24_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v___x_299_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v_k_19_);
lean_ctor_set(v_reuseFailAlloc_302_, 2, v_v_20_);
lean_ctor_set(v_reuseFailAlloc_302_, 3, v_impl_166_);
lean_ctor_set(v_reuseFailAlloc_302_, 4, v_r_270_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = lean_unsigned_to_nat(1u);
v___x_305_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_305_, 0, v___x_304_);
lean_ctor_set(v___x_305_, 1, v_k_15_);
lean_ctor_set(v___x_305_, 2, v_v_16_);
lean_ctor_set(v___x_305_, 3, v_t_17_);
lean_ctor_set(v___x_305_, 4, v_t_17_);
return v___x_305_;
}
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkId___unboxed(lean_object* v_id_306_, lean_object* v_a_307_){
_start:
{
uint8_t v___x_308_; 
v___x_308_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___redArg(v_id_306_, v_a_307_);
if (v___x_308_ == 0)
{
uint8_t v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_struct_u8_o v___s_312_; 
v___x_309_ = 1;
v___x_310_ = lean_box(0);
v___x_311_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(v_id_306_, v___x_310_, v_a_307_);
v___s_312_.f0 = v___x_309_;
v___s_312_.f1 = v___x_311_;
return v___s_312_;
}
else
{
uint8_t v___x_313_; lean_struct_u8_o v___s_314_; 
lean_dec(v_id_306_);
v___x_313_ = 0;
v___s_314_.f0 = v___x_313_;
v___s_314_.f1 = v_a_307_;
return v___s_314_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkId(lean_object* v_id_315_, lean_object* v_a_316_){
_start:
{
lean_struct_u8_o v___r_317_; uint8_t v___f_318_; lean_object* v___f_319_; lean_object* v___x_320_; lean_object* v___y_321_; 
v___r_317_ = l_Lean_IR_UniqueIds_checkId___unboxed(v_id_315_, v_a_316_);
v___f_318_ = v___r_317_.f0;
v___f_319_ = v___r_317_.f1;
v___x_320_ = lean_box(v___f_318_);
v___y_321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_321_, 0, v___x_320_);
lean_ctor_set(v___y_321_, 1, v___f_319_);
return v___y_321_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkId___unboxed___boxed(lean_object* v_id_322_, lean_object* v_a_323_){
_start:
{
lean_struct_u8_o v_res_324_; lean_object* v_r_325_; 
v_res_324_ = l_Lean_IR_UniqueIds_checkId___unboxed(v_id_322_, v_a_323_);
v_r_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_325_, 0, lean_box(v_res_324_.f0));
lean_ctor_set(v_r_325_, 1, v_res_324_.f1);
return v_r_325_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0(lean_object* v_00_u03b2_326_, lean_object* v_k_327_, lean_object* v_t_328_){
_start:
{
uint8_t v___x_329_; 
v___x_329_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___redArg(v_k_327_, v_t_328_);
return v___x_329_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0___boxed(lean_object* v_00_u03b2_330_, lean_object* v_k_331_, lean_object* v_t_332_){
_start:
{
uint8_t v_res_333_; lean_object* v_r_334_; 
v_res_333_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_IR_UniqueIds_checkId_spec__0(v_00_u03b2_330_, v_k_331_, v_t_332_);
lean_dec(v_t_332_);
lean_dec(v_k_331_);
v_r_334_ = lean_box(v_res_333_);
return v_r_334_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1(lean_object* v_00_u03b2_335_, lean_object* v_k_336_, lean_object* v_v_337_, lean_object* v_t_338_, lean_object* v_hl_339_){
_start:
{
lean_object* v___x_340_; 
v___x_340_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(v_k_336_, v_v_337_, v_t_338_);
return v___x_340_;
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(lean_object* v_as_341_, size_t v_i_342_, size_t v_stop_343_, lean_object* v___y_344_){
_start:
{
uint8_t v___x_345_; 
v___x_345_ = lean_usize_dec_eq(v_i_342_, v_stop_343_);
if (v___x_345_ == 0)
{
lean_object* v___x_346_; lean_object* v_x_347_; lean_struct_u8_o v___x_348_; uint8_t v_fst_349_; 
v___x_346_ = lean_array_uget_borrowed(v_as_341_, v_i_342_);
v_x_347_ = lean_ctor_get(v___x_346_, 0);
lean_inc(v_x_347_);
v___x_348_ = l_Lean_IR_UniqueIds_checkId___unboxed(v_x_347_, v___y_344_);
v_fst_349_ = v___x_348_.f0;
if (v_fst_349_ == 0)
{
lean_object* v_snd_350_; uint8_t v___x_351_; lean_struct_u8_o v___s_352_; 
v_snd_350_ = v___x_348_.f1;
v___x_351_ = 1;
v___s_352_.f0 = v___x_351_;
v___s_352_.f1 = v_snd_350_;
return v___s_352_;
}
else
{
lean_object* v_snd_353_; size_t v___x_354_; size_t v___x_355_; 
v_snd_353_ = v___x_348_.f1;
v___x_354_ = ((size_t)1ULL);
v___x_355_ = lean_usize_add(v_i_342_, v___x_354_);
v_i_342_ = v___x_355_;
v___y_344_ = v_snd_353_;
goto _start;
}
}
else
{
uint8_t v___x_357_; lean_struct_u8_o v___s_358_; 
v___x_357_ = 0;
v___s_358_.f0 = v___x_357_;
v___s_358_.f1 = v___y_344_;
return v___s_358_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0(lean_object* v_as_359_, size_t v_i_360_, size_t v_stop_361_, lean_object* v___y_362_){
_start:
{
lean_struct_u8_o v___r_363_; uint8_t v___f_364_; lean_object* v___f_365_; lean_object* v___x_366_; lean_object* v___y_367_; 
v___r_363_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(v_as_359_, v_i_360_, v_stop_361_, v___y_362_);
v___f_364_ = v___r_363_.f0;
v___f_365_ = v___r_363_.f1;
v___x_366_ = lean_box(v___f_364_);
v___y_367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_367_, 0, v___x_366_);
lean_ctor_set(v___y_367_, 1, v___f_365_);
return v___y_367_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed___boxed(lean_object* v_as_368_, lean_object* v_i_369_, lean_object* v_stop_370_, lean_object* v___y_371_){
_start:
{
size_t v_i_boxed_372_; size_t v_stop_boxed_373_; lean_struct_u8_o v_res_374_; lean_object* v_r_375_; 
v_i_boxed_372_ = lean_unbox_usize(v_i_369_);
lean_dec(v_i_369_);
v_stop_boxed_373_ = lean_unbox_usize(v_stop_370_);
lean_dec(v_stop_370_);
v_res_374_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(v_as_368_, v_i_boxed_372_, v_stop_boxed_373_, v___y_371_);
lean_dec_ref(v_as_368_);
v_r_375_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_375_, 0, lean_box(v_res_374_.f0));
lean_ctor_set(v_r_375_, 1, v_res_374_.f1);
return v_r_375_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___boxed(lean_object* v_as_376_, lean_object* v_i_377_, lean_object* v_stop_378_, lean_object* v___y_379_){
_start:
{
size_t v_i_boxed_380_; size_t v_stop_boxed_381_; lean_object* v_res_382_; 
v_i_boxed_380_ = lean_unbox_usize(v_i_377_);
lean_dec(v_i_377_);
v_stop_boxed_381_ = lean_unbox_usize(v_stop_378_);
lean_dec(v_stop_378_);
v_res_382_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0(v_as_376_, v_i_boxed_380_, v_stop_boxed_381_, v___y_379_);
lean_dec_ref(v_as_376_);
return v_res_382_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkParams___cold___unboxed(lean_object* v_ps_383_, lean_object* v_a_384_){
_start:
{
lean_object* v___y_386_; lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = lean_array_get_size(v_ps_383_);
v___x_391_ = lean_nat_dec_lt(v___x_389_, v___x_390_);
if (v___x_391_ == 0)
{
v___y_386_ = v_a_384_;
goto v___jp_385_;
}
else
{
if (v___x_391_ == 0)
{
v___y_386_ = v_a_384_;
goto v___jp_385_;
}
else
{
size_t v___x_392_; size_t v___x_393_; lean_struct_u8_o v___x_394_; uint8_t v_fst_395_; 
v___x_392_ = ((size_t)0ULL);
v___x_393_ = lean_usize_of_nat(v___x_390_);
v___x_394_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(v_ps_383_, v___x_392_, v___x_393_, v_a_384_);
v_fst_395_ = v___x_394_.f0;
if (v_fst_395_ == 0)
{
lean_object* v_snd_396_; 
v_snd_396_ = v___x_394_.f1;
v___y_386_ = v_snd_396_;
goto v___jp_385_;
}
else
{
lean_object* v_snd_397_; uint8_t v___x_398_; lean_struct_u8_o v___s_399_; 
v_snd_397_ = v___x_394_.f1;
v___x_398_ = 0;
v___s_399_.f0 = v___x_398_;
v___s_399_.f1 = v_snd_397_;
return v___s_399_;
}
}
}
v___jp_385_:
{
uint8_t v___x_387_; lean_struct_u8_o v___s_388_; 
v___x_387_ = 1;
v___s_388_.f0 = v___x_387_;
v___s_388_.f1 = v___y_386_;
return v___s_388_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___cold(lean_object* v_ps_400_, lean_object* v_a_401_){
_start:
{
lean_struct_u8_o v___r_402_; uint8_t v___f_403_; lean_object* v___f_404_; lean_object* v___x_405_; lean_object* v___y_406_; 
v___r_402_ = l_Lean_IR_UniqueIds_checkParams___cold___unboxed(v_ps_400_, v_a_401_);
v___f_403_ = v___r_402_.f0;
v___f_404_ = v___r_402_.f1;
v___x_405_ = lean_box(v___f_403_);
v___y_406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_406_, 0, v___x_405_);
lean_ctor_set(v___y_406_, 1, v___f_404_);
return v___y_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___cold___unboxed___boxed(lean_object* v_ps_407_, lean_object* v_a_408_){
_start:
{
lean_struct_u8_o v_res_409_; lean_object* v_r_410_; 
v_res_409_ = l_Lean_IR_UniqueIds_checkParams___cold___unboxed(v_ps_407_, v_a_408_);
lean_dec_ref(v_ps_407_);
v_r_410_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_410_, 0, lean_box(v_res_409_.f0));
lean_ctor_set(v_r_410_, 1, v_res_409_.f1);
return v_r_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___cold___boxed(lean_object* v_ps_411_, lean_object* v_a_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l_Lean_IR_UniqueIds_checkParams___cold(v_ps_411_, v_a_412_);
lean_dec_ref(v_ps_411_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams(lean_object* v_ps_414_, lean_object* v_a_415_){
_start:
{
lean_object* v___x_416_; lean_object* v___x_417_; uint8_t v___x_418_; 
v___x_416_ = lean_unsigned_to_nat(0u);
v___x_417_ = lean_array_get_size(v_ps_414_);
v___x_418_ = lean_nat_dec_lt(v___x_416_, v___x_417_);
if (v___x_418_ == 0)
{
lean_object* v___x_419_; 
v___x_419_ = l_Lean_IR_UniqueIds_checkParams___cold(v_ps_414_, v_a_415_);
return v___x_419_;
}
else
{
size_t v___x_420_; size_t v___x_421_; lean_struct_u8_o v___x_422_; uint8_t v_fst_423_; 
v___x_420_ = ((size_t)0ULL);
v___x_421_ = lean_usize_of_nat(v___x_417_);
v___x_422_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(v_ps_414_, v___x_420_, v___x_421_, v_a_415_);
v_fst_423_ = v___x_422_.f0;
if (v_fst_423_ == 0)
{
lean_object* v_snd_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v_snd_424_ = v___x_422_.f1;
v___x_425_ = lean_box(v___x_418_);
v___x_426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_426_, 0, v___x_425_);
lean_ctor_set(v___x_426_, 1, v_snd_424_);
return v___x_426_;
}
else
{
lean_object* v_snd_427_; uint8_t v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; 
v_snd_427_ = v___x_422_.f1;
v___x_428_ = 0;
v___x_429_ = lean_box(v___x_428_);
v___x_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_429_);
lean_ctor_set(v___x_430_, 1, v_snd_427_);
return v___x_430_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkParams___boxed(lean_object* v_ps_431_, lean_object* v_a_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l_Lean_IR_UniqueIds_checkParams(v_ps_431_, v_a_432_);
lean_dec_ref(v_ps_431_);
return v_res_433_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkFnBody___unboxed(lean_object* v_x_434_, lean_object* v_a_435_){
_start:
{
switch(lean_obj_tag(v_x_434_))
{
case 0:
{
lean_object* v_x_436_; lean_object* v_b_437_; lean_struct_u8_o v___x_438_; uint8_t v_fst_439_; 
v_x_436_ = lean_ctor_get(v_x_434_, 0);
lean_inc(v_x_436_);
v_b_437_ = lean_ctor_get(v_x_434_, 3);
lean_inc(v_b_437_);
lean_dec_ref_known(v_x_434_, 4);
v___x_438_ = l_Lean_IR_UniqueIds_checkId___unboxed(v_x_436_, v_a_435_);
v_fst_439_ = v___x_438_.f0;
if (v_fst_439_ == 0)
{
lean_dec(v_b_437_);
return v___x_438_;
}
else
{
lean_object* v_snd_440_; 
v_snd_440_ = v___x_438_.f1;
v_x_434_ = v_b_437_;
v_a_435_ = v_snd_440_;
goto _start;
}
}
case 1:
{
lean_object* v_j_442_; lean_object* v_xs_443_; lean_object* v_b_444_; lean_struct_u8_o v___x_445_; uint8_t v_fst_446_; 
v_j_442_ = lean_ctor_get(v_x_434_, 0);
lean_inc(v_j_442_);
v_xs_443_ = lean_ctor_get(v_x_434_, 1);
lean_inc_ref(v_xs_443_);
v_b_444_ = lean_ctor_get(v_x_434_, 3);
lean_inc(v_b_444_);
lean_dec_ref_known(v_x_434_, 4);
v___x_445_ = l_Lean_IR_UniqueIds_checkId___unboxed(v_j_442_, v_a_435_);
v_fst_446_ = v___x_445_.f0;
if (v_fst_446_ == 0)
{
lean_dec(v_b_444_);
lean_dec_ref(v_xs_443_);
return v___x_445_;
}
else
{
lean_object* v_snd_447_; lean_object* v___x_448_; lean_object* v___x_449_; uint8_t v___x_450_; 
v_snd_447_ = v___x_445_.f1;
v___x_448_ = lean_unsigned_to_nat(0u);
v___x_449_ = lean_array_get_size(v_xs_443_);
v___x_450_ = lean_nat_dec_lt(v___x_448_, v___x_449_);
if (v___x_450_ == 0)
{
lean_struct_u8_o v___x_451_; uint8_t v_fst_452_; 
v___x_451_ = l_Lean_IR_UniqueIds_checkParams___cold___unboxed(v_xs_443_, v_snd_447_);
lean_dec_ref(v_xs_443_);
v_fst_452_ = v___x_451_.f0;
if (v_fst_452_ == 0)
{
lean_dec(v_b_444_);
return v___x_451_;
}
else
{
lean_object* v_snd_453_; 
v_snd_453_ = v___x_451_.f1;
v_x_434_ = v_b_444_;
v_a_435_ = v_snd_453_;
goto _start;
}
}
else
{
size_t v___x_455_; size_t v___x_456_; lean_struct_u8_o v___x_457_; uint8_t v_fst_458_; 
v___x_455_ = ((size_t)0ULL);
v___x_456_ = lean_usize_of_nat(v___x_449_);
v___x_457_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(v_xs_443_, v___x_455_, v___x_456_, v_snd_447_);
lean_dec_ref(v_xs_443_);
v_fst_458_ = v___x_457_.f0;
if (v_fst_458_ == 0)
{
lean_object* v_snd_459_; 
v_snd_459_ = v___x_457_.f1;
v_x_434_ = v_b_444_;
v_a_435_ = v_snd_459_;
goto _start;
}
else
{
lean_object* v_snd_461_; uint8_t v___x_462_; lean_struct_u8_o v___s_463_; 
lean_dec(v_b_444_);
v_snd_461_ = v___x_457_.f1;
v___x_462_ = 0;
v___s_463_.f0 = v___x_462_;
v___s_463_.f1 = v_snd_461_;
return v___s_463_;
}
}
}
}
case 9:
{
lean_object* v_cs_464_; lean_object* v___y_466_; lean_object* v___x_469_; lean_object* v___x_470_; uint8_t v___x_471_; 
v_cs_464_ = lean_ctor_get(v_x_434_, 3);
lean_inc_ref(v_cs_464_);
lean_dec_ref_known(v_x_434_, 4);
v___x_469_ = lean_unsigned_to_nat(0u);
v___x_470_ = lean_array_get_size(v_cs_464_);
v___x_471_ = lean_nat_dec_lt(v___x_469_, v___x_470_);
if (v___x_471_ == 0)
{
if (v___x_471_ == 0)
{
lean_dec_ref(v_cs_464_);
v___y_466_ = v_a_435_;
goto v___jp_465_;
}
else
{
if (v___x_471_ == 0)
{
lean_dec_ref(v_cs_464_);
v___y_466_ = v_a_435_;
goto v___jp_465_;
}
else
{
size_t v___x_472_; size_t v___x_473_; lean_struct_u8_o v___x_474_; uint8_t v_fst_475_; 
v___x_472_ = ((size_t)0ULL);
v___x_473_ = lean_usize_of_nat(v___x_470_);
v___x_474_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed(v_cs_464_, v___x_472_, v___x_473_, v_a_435_);
lean_dec_ref(v_cs_464_);
v_fst_475_ = v___x_474_.f0;
if (v_fst_475_ == 0)
{
lean_object* v_snd_476_; 
v_snd_476_ = v___x_474_.f1;
v___y_466_ = v_snd_476_;
goto v___jp_465_;
}
else
{
lean_object* v_snd_477_; lean_struct_u8_o v___s_478_; 
v_snd_477_ = v___x_474_.f1;
v___s_478_.f0 = v___x_471_;
v___s_478_.f1 = v_snd_477_;
return v___s_478_;
}
}
}
}
else
{
size_t v___x_479_; size_t v___x_480_; lean_struct_u8_o v___x_481_; uint8_t v_fst_482_; 
v___x_479_ = ((size_t)0ULL);
v___x_480_ = lean_usize_of_nat(v___x_470_);
v___x_481_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed(v_cs_464_, v___x_479_, v___x_480_, v_a_435_);
lean_dec_ref(v_cs_464_);
v_fst_482_ = v___x_481_.f0;
if (v_fst_482_ == 0)
{
lean_object* v_snd_483_; 
v_snd_483_ = v___x_481_.f1;
v___y_466_ = v_snd_483_;
goto v___jp_465_;
}
else
{
lean_object* v_snd_484_; uint8_t v___x_485_; lean_struct_u8_o v___s_486_; 
v_snd_484_ = v___x_481_.f1;
v___x_485_ = 0;
v___s_486_.f0 = v___x_485_;
v___s_486_.f1 = v_snd_484_;
return v___s_486_;
}
}
v___jp_465_:
{
uint8_t v___x_467_; lean_struct_u8_o v___s_468_; 
v___x_467_ = 1;
v___s_468_.f0 = v___x_467_;
v___s_468_.f1 = v___y_466_;
return v___s_468_;
}
}
default: 
{
uint8_t v___x_487_; 
v___x_487_ = l_Lean_IR_FnBody_isTerminal(v_x_434_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; 
v___x_488_ = l_Lean_IR_FnBody_body(v_x_434_);
lean_dec(v_x_434_);
v_x_434_ = v___x_488_;
goto _start;
}
else
{
lean_struct_u8_o v___s_490_; 
lean_dec(v_x_434_);
v___s_490_.f0 = v___x_487_;
v___s_490_.f1 = v_a_435_;
return v___s_490_;
}
}
}
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed(lean_object* v_as_491_, size_t v_i_492_, size_t v_stop_493_, lean_object* v___y_494_){
_start:
{
uint8_t v___x_495_; 
v___x_495_ = lean_usize_dec_eq(v_i_492_, v_stop_493_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_497_; lean_struct_u8_o v___x_498_; uint8_t v_fst_499_; 
v___x_496_ = lean_array_uget_borrowed(v_as_491_, v_i_492_);
v___x_497_ = l_Lean_IR_Alt_body(v___x_496_);
v___x_498_ = l_Lean_IR_UniqueIds_checkFnBody___unboxed(v___x_497_, v___y_494_);
v_fst_499_ = v___x_498_.f0;
if (v_fst_499_ == 0)
{
lean_object* v_snd_500_; uint8_t v___x_501_; lean_struct_u8_o v___s_502_; 
v_snd_500_ = v___x_498_.f1;
v___x_501_ = 1;
v___s_502_.f0 = v___x_501_;
v___s_502_.f1 = v_snd_500_;
return v___s_502_;
}
else
{
lean_object* v_snd_503_; size_t v___x_504_; size_t v___x_505_; 
v_snd_503_ = v___x_498_.f1;
v___x_504_ = ((size_t)1ULL);
v___x_505_ = lean_usize_add(v_i_492_, v___x_504_);
v_i_492_ = v___x_505_;
v___y_494_ = v_snd_503_;
goto _start;
}
}
else
{
uint8_t v___x_507_; lean_struct_u8_o v___s_508_; 
v___x_507_ = 0;
v___s_508_.f0 = v___x_507_;
v___s_508_.f1 = v___y_494_;
return v___s_508_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0(lean_object* v_as_509_, size_t v_i_510_, size_t v_stop_511_, lean_object* v___y_512_){
_start:
{
lean_struct_u8_o v___r_513_; uint8_t v___f_514_; lean_object* v___f_515_; lean_object* v___x_516_; lean_object* v___y_517_; 
v___r_513_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed(v_as_509_, v_i_510_, v_stop_511_, v___y_512_);
v___f_514_ = v___r_513_.f0;
v___f_515_ = v___r_513_.f1;
v___x_516_ = lean_box(v___f_514_);
v___y_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_517_, 0, v___x_516_);
lean_ctor_set(v___y_517_, 1, v___f_515_);
return v___y_517_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkFnBody(lean_object* v_x_518_, lean_object* v_a_519_){
_start:
{
lean_struct_u8_o v___r_520_; uint8_t v___f_521_; lean_object* v___f_522_; lean_object* v___x_523_; lean_object* v___y_524_; 
v___r_520_ = l_Lean_IR_UniqueIds_checkFnBody___unboxed(v_x_518_, v_a_519_);
v___f_521_ = v___r_520_.f0;
v___f_522_ = v___r_520_.f1;
v___x_523_ = lean_box(v___f_521_);
v___y_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_524_, 0, v___x_523_);
lean_ctor_set(v___y_524_, 1, v___f_522_);
return v___y_524_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed___boxed(lean_object* v_as_525_, lean_object* v_i_526_, lean_object* v_stop_527_, lean_object* v___y_528_){
_start:
{
size_t v_i_boxed_529_; size_t v_stop_boxed_530_; lean_struct_u8_o v_res_531_; lean_object* v_r_532_; 
v_i_boxed_529_ = lean_unbox_usize(v_i_526_);
lean_dec(v_i_526_);
v_stop_boxed_530_ = lean_unbox_usize(v_stop_527_);
lean_dec(v_stop_527_);
v_res_531_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___unboxed(v_as_525_, v_i_boxed_529_, v_stop_boxed_530_, v___y_528_);
lean_dec_ref(v_as_525_);
v_r_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_532_, 0, lean_box(v_res_531_.f0));
lean_ctor_set(v_r_532_, 1, v_res_531_.f1);
return v_r_532_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0___boxed(lean_object* v_as_533_, lean_object* v_i_534_, lean_object* v_stop_535_, lean_object* v___y_536_){
_start:
{
size_t v_i_boxed_537_; size_t v_stop_boxed_538_; lean_object* v_res_539_; 
v_i_boxed_537_ = lean_unbox_usize(v_i_534_);
lean_dec(v_i_534_);
v_stop_boxed_538_ = lean_unbox_usize(v_stop_535_);
lean_dec(v_stop_535_);
v_res_539_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkFnBody_spec__0(v_as_533_, v_i_boxed_537_, v_stop_boxed_538_, v___y_536_);
lean_dec_ref(v_as_533_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkFnBody___unboxed___boxed(lean_object* v_x_540_, lean_object* v_a_541_){
_start:
{
lean_struct_u8_o v_res_542_; lean_object* v_r_543_; 
v_res_542_ = l_Lean_IR_UniqueIds_checkFnBody___unboxed(v_x_540_, v_a_541_);
v_r_543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_543_, 0, lean_box(v_res_542_.f0));
lean_ctor_set(v_r_543_, 1, v_res_542_.f1);
return v_r_543_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_IR_UniqueIds_checkDecl___unboxed(lean_object* v_x_544_, lean_object* v_a_545_){
_start:
{
if (lean_obj_tag(v_x_544_) == 0)
{
lean_object* v_xs_546_; lean_object* v_body_547_; lean_object* v___x_548_; lean_object* v___x_549_; uint8_t v___x_550_; 
v_xs_546_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_xs_546_);
v_body_547_ = lean_ctor_get(v_x_544_, 3);
lean_inc(v_body_547_);
lean_dec_ref_known(v_x_544_, 5);
v___x_548_ = lean_unsigned_to_nat(0u);
v___x_549_ = lean_array_get_size(v_xs_546_);
v___x_550_ = lean_nat_dec_lt(v___x_548_, v___x_549_);
if (v___x_550_ == 0)
{
lean_struct_u8_o v___x_551_; uint8_t v_fst_552_; 
v___x_551_ = l_Lean_IR_UniqueIds_checkParams___cold___unboxed(v_xs_546_, v_a_545_);
lean_dec_ref(v_xs_546_);
v_fst_552_ = v___x_551_.f0;
if (v_fst_552_ == 0)
{
lean_dec(v_body_547_);
return v___x_551_;
}
else
{
lean_object* v_snd_553_; lean_struct_u8_o v___x_554_; 
v_snd_553_ = v___x_551_.f1;
v___x_554_ = l_Lean_IR_UniqueIds_checkFnBody___unboxed(v_body_547_, v_snd_553_);
return v___x_554_;
}
}
else
{
size_t v___x_555_; size_t v___x_556_; lean_struct_u8_o v___x_557_; uint8_t v_fst_558_; 
v___x_555_ = ((size_t)0ULL);
v___x_556_ = lean_usize_of_nat(v___x_549_);
v___x_557_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(v_xs_546_, v___x_555_, v___x_556_, v_a_545_);
lean_dec_ref(v_xs_546_);
v_fst_558_ = v___x_557_.f0;
if (v_fst_558_ == 0)
{
lean_object* v_snd_559_; lean_struct_u8_o v___x_560_; 
v_snd_559_ = v___x_557_.f1;
v___x_560_ = l_Lean_IR_UniqueIds_checkFnBody___unboxed(v_body_547_, v_snd_559_);
return v___x_560_;
}
else
{
lean_object* v_snd_561_; uint8_t v___x_562_; lean_struct_u8_o v___s_563_; 
lean_dec(v_body_547_);
v_snd_561_ = v___x_557_.f1;
v___x_562_ = 0;
v___s_563_.f0 = v___x_562_;
v___s_563_.f1 = v_snd_561_;
return v___s_563_;
}
}
}
else
{
lean_object* v_xs_564_; lean_object* v___x_565_; lean_object* v___x_566_; uint8_t v___x_567_; 
v_xs_564_ = lean_ctor_get(v_x_544_, 1);
lean_inc_ref(v_xs_564_);
lean_dec_ref_known(v_x_544_, 4);
v___x_565_ = lean_unsigned_to_nat(0u);
v___x_566_ = lean_array_get_size(v_xs_564_);
v___x_567_ = lean_nat_dec_lt(v___x_565_, v___x_566_);
if (v___x_567_ == 0)
{
lean_struct_u8_o v___x_568_; 
v___x_568_ = l_Lean_IR_UniqueIds_checkParams___cold___unboxed(v_xs_564_, v_a_545_);
lean_dec_ref(v_xs_564_);
return v___x_568_;
}
else
{
size_t v___x_569_; size_t v___x_570_; lean_struct_u8_o v___x_571_; uint8_t v_fst_572_; 
v___x_569_ = ((size_t)0ULL);
v___x_570_ = lean_usize_of_nat(v___x_566_);
v___x_571_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_IR_UniqueIds_checkParams_spec__0___unboxed(v_xs_564_, v___x_569_, v___x_570_, v_a_545_);
lean_dec_ref(v_xs_564_);
v_fst_572_ = v___x_571_.f0;
if (v_fst_572_ == 0)
{
lean_object* v_snd_573_; lean_struct_u8_o v___s_574_; 
v_snd_573_ = v___x_571_.f1;
v___s_574_.f0 = v___x_567_;
v___s_574_.f1 = v_snd_573_;
return v___s_574_;
}
else
{
lean_object* v_snd_575_; uint8_t v___x_576_; lean_struct_u8_o v___s_577_; 
v_snd_575_ = v___x_571_.f1;
v___x_576_ = 0;
v___s_577_.f0 = v___x_576_;
v___s_577_.f1 = v_snd_575_;
return v___s_577_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkDecl(lean_object* v_x_578_, lean_object* v_a_579_){
_start:
{
lean_struct_u8_o v___r_580_; uint8_t v___f_581_; lean_object* v___f_582_; lean_object* v___x_583_; lean_object* v___y_584_; 
v___r_580_ = l_Lean_IR_UniqueIds_checkDecl___unboxed(v_x_578_, v_a_579_);
v___f_581_ = v___r_580_.f0;
v___f_582_ = v___r_580_.f1;
v___x_583_ = lean_box(v___f_581_);
v___y_584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_584_, 0, v___x_583_);
lean_ctor_set(v___y_584_, 1, v___f_582_);
return v___y_584_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_UniqueIds_checkDecl___unboxed___boxed(lean_object* v_x_585_, lean_object* v_a_586_){
_start:
{
lean_struct_u8_o v_res_587_; lean_object* v_r_588_; 
v_res_587_ = l_Lean_IR_UniqueIds_checkDecl___unboxed(v_x_585_, v_a_586_);
v_r_588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_588_, 0, lean_box(v_res_587_.f0));
lean_ctor_set(v_r_588_, 1, v_res_587_.f1);
return v_r_588_;
}
}
LEAN_EXPORT uint8_t l_Lean_IR_Decl_uniqueIds(lean_object* v_d_589_){
_start:
{
lean_object* v___x_590_; lean_struct_u8_o v___x_591_; uint8_t v_fst_592_; 
v___x_590_ = lean_box(1);
v___x_591_ = l_Lean_IR_UniqueIds_checkDecl___unboxed(v_d_589_, v___x_590_);
v_fst_592_ = v___x_591_.f0;
lean_dec(v___x_591_.f1);
return v_fst_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Decl_uniqueIds___boxed(lean_object* v_d_593_){
_start:
{
uint8_t v_res_594_; lean_object* v_r_595_; 
v_res_594_ = l_Lean_IR_Decl_uniqueIds(v_d_593_);
v_r_595_ = lean_box(v_res_594_);
return v_r_595_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___redArg(lean_object* v_t_596_, lean_object* v_k_597_){
_start:
{
if (lean_obj_tag(v_t_596_) == 0)
{
lean_object* v_k_598_; lean_object* v_v_599_; lean_object* v_l_600_; lean_object* v_r_601_; uint8_t v___x_602_; 
v_k_598_ = lean_ctor_get(v_t_596_, 1);
v_v_599_ = lean_ctor_get(v_t_596_, 2);
v_l_600_ = lean_ctor_get(v_t_596_, 3);
v_r_601_ = lean_ctor_get(v_t_596_, 4);
v___x_602_ = lean_nat_dec_lt(v_k_597_, v_k_598_);
if (v___x_602_ == 0)
{
uint8_t v___x_603_; 
v___x_603_ = lean_nat_dec_eq(v_k_597_, v_k_598_);
if (v___x_603_ == 0)
{
v_t_596_ = v_r_601_;
goto _start;
}
else
{
lean_object* v___x_605_; 
lean_inc(v_v_599_);
v___x_605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_605_, 0, v_v_599_);
return v___x_605_;
}
}
else
{
v_t_596_ = v_l_600_;
goto _start;
}
}
else
{
lean_object* v___x_607_; 
v___x_607_ = lean_box(0);
return v___x_607_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___redArg___boxed(lean_object* v_t_608_, lean_object* v_k_609_){
_start:
{
lean_object* v_res_610_; 
v_res_610_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___redArg(v_t_608_, v_k_609_);
lean_dec(v_k_609_);
lean_dec(v_t_608_);
return v_res_610_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normIndex(lean_object* v_x_611_, lean_object* v_m_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___redArg(v_m_612_, v_x_611_);
if (lean_obj_tag(v___x_613_) == 0)
{
lean_inc(v_x_611_);
return v_x_611_;
}
else
{
lean_object* v_val_614_; 
v_val_614_ = lean_ctor_get(v___x_613_, 0);
lean_inc(v_val_614_);
lean_dec_ref_known(v___x_613_, 1);
return v_val_614_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normIndex___boxed(lean_object* v_x_615_, lean_object* v_m_616_){
_start:
{
lean_object* v_res_617_; 
v_res_617_ = l_Lean_IR_NormalizeIds_normIndex(v_x_615_, v_m_616_);
lean_dec(v_m_616_);
lean_dec(v_x_615_);
return v_res_617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0(lean_object* v_00_u03b4_618_, lean_object* v_t_619_, lean_object* v_k_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___redArg(v_t_619_, v_k_620_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0___boxed(lean_object* v_00_u03b4_622_, lean_object* v_t_623_, lean_object* v_k_624_){
_start:
{
lean_object* v_res_625_; 
v_res_625_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_IR_NormalizeIds_normIndex_spec__0(v_00_u03b4_622_, v_t_623_, v_k_624_);
lean_dec(v_k_624_);
lean_dec(v_t_623_);
return v_res_625_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normVar(lean_object* v_x_626_, lean_object* v_a_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Lean_IR_NormalizeIds_normIndex(v_x_626_, v_a_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normVar___boxed(lean_object* v_x_629_, lean_object* v_a_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Lean_IR_NormalizeIds_normVar(v_x_629_, v_a_630_);
lean_dec(v_a_630_);
lean_dec(v_x_629_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normJP(lean_object* v_x_632_, lean_object* v_a_633_){
_start:
{
lean_object* v___x_634_; 
v___x_634_ = l_Lean_IR_NormalizeIds_normIndex(v_x_632_, v_a_633_);
return v___x_634_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normJP___boxed(lean_object* v_x_635_, lean_object* v_a_636_){
_start:
{
lean_object* v_res_637_; 
v_res_637_ = l_Lean_IR_NormalizeIds_normJP(v_x_635_, v_a_636_);
lean_dec(v_a_636_);
lean_dec(v_x_635_);
return v_res_637_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArg(lean_object* v_x_638_, lean_object* v_a_639_){
_start:
{
if (lean_obj_tag(v_x_638_) == 0)
{
lean_object* v_id_640_; lean_object* v___x_642_; uint8_t v_isShared_643_; uint8_t v_isSharedCheck_648_; 
v_id_640_ = lean_ctor_get(v_x_638_, 0);
v_isSharedCheck_648_ = !lean_is_exclusive(v_x_638_);
if (v_isSharedCheck_648_ == 0)
{
v___x_642_ = v_x_638_;
v_isShared_643_ = v_isSharedCheck_648_;
goto v_resetjp_641_;
}
else
{
lean_inc(v_id_640_);
lean_dec(v_x_638_);
v___x_642_ = lean_box(0);
v_isShared_643_ = v_isSharedCheck_648_;
goto v_resetjp_641_;
}
v_resetjp_641_:
{
lean_object* v___x_644_; lean_object* v___x_646_; 
v___x_644_ = l_Lean_IR_NormalizeIds_normIndex(v_id_640_, v_a_639_);
lean_dec(v_id_640_);
if (v_isShared_643_ == 0)
{
lean_ctor_set(v___x_642_, 0, v___x_644_);
v___x_646_ = v___x_642_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_647_; 
v_reuseFailAlloc_647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_647_, 0, v___x_644_);
v___x_646_ = v_reuseFailAlloc_647_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
return v___x_646_;
}
}
}
else
{
return v_x_638_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArg___boxed(lean_object* v_x_649_, lean_object* v_a_650_){
_start:
{
lean_object* v_res_651_; 
v_res_651_ = l_Lean_IR_NormalizeIds_normArg(v_x_649_, v_a_650_);
lean_dec(v_a_650_);
return v_res_651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normArgs_spec__0(lean_object* v_m_652_, size_t v_sz_653_, size_t v_i_654_, lean_object* v_bs_655_){
_start:
{
uint8_t v___x_656_; 
v___x_656_ = lean_usize_dec_lt(v_i_654_, v_sz_653_);
if (v___x_656_ == 0)
{
return v_bs_655_;
}
else
{
lean_object* v_v_657_; lean_object* v___x_658_; lean_object* v_bs_x27_659_; lean_object* v___x_660_; size_t v___x_661_; size_t v___x_662_; lean_object* v___x_663_; 
v_v_657_ = lean_array_uget(v_bs_655_, v_i_654_);
v___x_658_ = lean_unsigned_to_nat(0u);
v_bs_x27_659_ = lean_array_uset(v_bs_655_, v_i_654_, v___x_658_);
v___x_660_ = l_Lean_IR_NormalizeIds_normArg(v_v_657_, v_m_652_);
v___x_661_ = ((size_t)1ULL);
v___x_662_ = lean_usize_add(v_i_654_, v___x_661_);
v___x_663_ = lean_array_uset(v_bs_x27_659_, v_i_654_, v___x_660_);
v_i_654_ = v___x_662_;
v_bs_655_ = v___x_663_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normArgs_spec__0___boxed(lean_object* v_m_665_, lean_object* v_sz_666_, lean_object* v_i_667_, lean_object* v_bs_668_){
_start:
{
size_t v_sz_boxed_669_; size_t v_i_boxed_670_; lean_object* v_res_671_; 
v_sz_boxed_669_ = lean_unbox_usize(v_sz_666_);
lean_dec(v_sz_666_);
v_i_boxed_670_ = lean_unbox_usize(v_i_667_);
lean_dec(v_i_667_);
v_res_671_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normArgs_spec__0(v_m_665_, v_sz_boxed_669_, v_i_boxed_670_, v_bs_668_);
lean_dec(v_m_665_);
return v_res_671_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArgs(lean_object* v_as_672_, lean_object* v_m_673_){
_start:
{
size_t v_sz_674_; size_t v___x_675_; lean_object* v___x_676_; 
v_sz_674_ = lean_array_size(v_as_672_);
v___x_675_ = ((size_t)0ULL);
v___x_676_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normArgs_spec__0(v_m_673_, v_sz_674_, v___x_675_, v_as_672_);
return v___x_676_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normArgs___boxed(lean_object* v_as_677_, lean_object* v_m_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l_Lean_IR_NormalizeIds_normArgs(v_as_677_, v_m_678_);
lean_dec(v_m_678_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normExpr(lean_object* v_x_680_, lean_object* v_x_681_){
_start:
{
switch(lean_obj_tag(v_x_680_))
{
case 0:
{
lean_object* v_i_682_; lean_object* v_ys_683_; lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_691_; 
v_i_682_ = lean_ctor_get(v_x_680_, 0);
v_ys_683_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_691_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_691_ == 0)
{
v___x_685_ = v_x_680_;
v_isShared_686_ = v_isSharedCheck_691_;
goto v_resetjp_684_;
}
else
{
lean_inc(v_ys_683_);
lean_inc(v_i_682_);
lean_dec(v_x_680_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_691_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v___x_687_; lean_object* v___x_689_; 
v___x_687_ = l_Lean_IR_NormalizeIds_normArgs(v_ys_683_, v_x_681_);
if (v_isShared_686_ == 0)
{
lean_ctor_set(v___x_685_, 1, v___x_687_);
v___x_689_ = v___x_685_;
goto v_reusejp_688_;
}
else
{
lean_object* v_reuseFailAlloc_690_; 
v_reuseFailAlloc_690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_690_, 0, v_i_682_);
lean_ctor_set(v_reuseFailAlloc_690_, 1, v___x_687_);
v___x_689_ = v_reuseFailAlloc_690_;
goto v_reusejp_688_;
}
v_reusejp_688_:
{
return v___x_689_;
}
}
}
case 1:
{
lean_object* v_n_692_; lean_object* v_x_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_701_; 
v_n_692_ = lean_ctor_get(v_x_680_, 0);
v_x_693_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_701_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_701_ == 0)
{
v___x_695_ = v_x_680_;
v_isShared_696_ = v_isSharedCheck_701_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_x_693_);
lean_inc(v_n_692_);
lean_dec(v_x_680_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_701_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_697_; lean_object* v___x_699_; 
v___x_697_ = l_Lean_IR_NormalizeIds_normIndex(v_x_693_, v_x_681_);
lean_dec(v_x_693_);
if (v_isShared_696_ == 0)
{
lean_ctor_set(v___x_695_, 1, v___x_697_);
v___x_699_ = v___x_695_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_n_692_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v___x_697_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
}
case 2:
{
lean_object* v_x_702_; lean_object* v_i_703_; uint8_t v_updtHeader_704_; lean_object* v_ys_705_; lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_714_; 
v_x_702_ = lean_ctor_get(v_x_680_, 0);
v_i_703_ = lean_ctor_get(v_x_680_, 1);
v_updtHeader_704_ = lean_ctor_get_uint8(v_x_680_, sizeof(void*)*3);
v_ys_705_ = lean_ctor_get(v_x_680_, 2);
v_isSharedCheck_714_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_714_ == 0)
{
v___x_707_ = v_x_680_;
v_isShared_708_ = v_isSharedCheck_714_;
goto v_resetjp_706_;
}
else
{
lean_inc(v_ys_705_);
lean_inc(v_i_703_);
lean_inc(v_x_702_);
lean_dec(v_x_680_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_714_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___x_712_; 
v___x_709_ = l_Lean_IR_NormalizeIds_normIndex(v_x_702_, v_x_681_);
lean_dec(v_x_702_);
v___x_710_ = l_Lean_IR_NormalizeIds_normArgs(v_ys_705_, v_x_681_);
if (v_isShared_708_ == 0)
{
lean_ctor_set(v___x_707_, 2, v___x_710_);
lean_ctor_set(v___x_707_, 0, v___x_709_);
v___x_712_ = v___x_707_;
goto v_reusejp_711_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(2, 3, 1);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v___x_709_);
lean_ctor_set(v_reuseFailAlloc_713_, 1, v_i_703_);
lean_ctor_set(v_reuseFailAlloc_713_, 2, v___x_710_);
lean_ctor_set_uint8(v_reuseFailAlloc_713_, sizeof(void*)*3, v_updtHeader_704_);
v___x_712_ = v_reuseFailAlloc_713_;
goto v_reusejp_711_;
}
v_reusejp_711_:
{
return v___x_712_;
}
}
}
case 3:
{
lean_object* v_i_715_; lean_object* v_x_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_724_; 
v_i_715_ = lean_ctor_get(v_x_680_, 0);
v_x_716_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_724_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_724_ == 0)
{
v___x_718_ = v_x_680_;
v_isShared_719_ = v_isSharedCheck_724_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_x_716_);
lean_inc(v_i_715_);
lean_dec(v_x_680_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_724_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_720_; lean_object* v___x_722_; 
v___x_720_ = l_Lean_IR_NormalizeIds_normIndex(v_x_716_, v_x_681_);
lean_dec(v_x_716_);
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 1, v___x_720_);
v___x_722_ = v___x_718_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v_i_715_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v___x_720_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
case 4:
{
lean_object* v_i_725_; lean_object* v_x_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_734_; 
v_i_725_ = lean_ctor_get(v_x_680_, 0);
v_x_726_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_734_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_734_ == 0)
{
v___x_728_ = v_x_680_;
v_isShared_729_ = v_isSharedCheck_734_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_x_726_);
lean_inc(v_i_725_);
lean_dec(v_x_680_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_734_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_730_; lean_object* v___x_732_; 
v___x_730_ = l_Lean_IR_NormalizeIds_normIndex(v_x_726_, v_x_681_);
lean_dec(v_x_726_);
if (v_isShared_729_ == 0)
{
lean_ctor_set(v___x_728_, 1, v___x_730_);
v___x_732_ = v___x_728_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v_i_725_);
lean_ctor_set(v_reuseFailAlloc_733_, 1, v___x_730_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
case 5:
{
lean_object* v_n_735_; lean_object* v_offset_736_; lean_object* v_x_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_745_; 
v_n_735_ = lean_ctor_get(v_x_680_, 0);
v_offset_736_ = lean_ctor_get(v_x_680_, 1);
v_x_737_ = lean_ctor_get(v_x_680_, 2);
v_isSharedCheck_745_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_745_ == 0)
{
v___x_739_ = v_x_680_;
v_isShared_740_ = v_isSharedCheck_745_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_x_737_);
lean_inc(v_offset_736_);
lean_inc(v_n_735_);
lean_dec(v_x_680_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_745_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___x_741_; lean_object* v___x_743_; 
v___x_741_ = l_Lean_IR_NormalizeIds_normIndex(v_x_737_, v_x_681_);
lean_dec(v_x_737_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 2, v___x_741_);
v___x_743_ = v___x_739_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v_n_735_);
lean_ctor_set(v_reuseFailAlloc_744_, 1, v_offset_736_);
lean_ctor_set(v_reuseFailAlloc_744_, 2, v___x_741_);
v___x_743_ = v_reuseFailAlloc_744_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
return v___x_743_;
}
}
}
case 6:
{
lean_object* v_c_746_; lean_object* v_ys_747_; lean_object* v___x_749_; uint8_t v_isShared_750_; uint8_t v_isSharedCheck_755_; 
v_c_746_ = lean_ctor_get(v_x_680_, 0);
v_ys_747_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_755_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_755_ == 0)
{
v___x_749_ = v_x_680_;
v_isShared_750_ = v_isSharedCheck_755_;
goto v_resetjp_748_;
}
else
{
lean_inc(v_ys_747_);
lean_inc(v_c_746_);
lean_dec(v_x_680_);
v___x_749_ = lean_box(0);
v_isShared_750_ = v_isSharedCheck_755_;
goto v_resetjp_748_;
}
v_resetjp_748_:
{
lean_object* v___x_751_; lean_object* v___x_753_; 
v___x_751_ = l_Lean_IR_NormalizeIds_normArgs(v_ys_747_, v_x_681_);
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 1, v___x_751_);
v___x_753_ = v___x_749_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_754_; 
v_reuseFailAlloc_754_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_754_, 0, v_c_746_);
lean_ctor_set(v_reuseFailAlloc_754_, 1, v___x_751_);
v___x_753_ = v_reuseFailAlloc_754_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
return v___x_753_;
}
}
}
case 7:
{
lean_object* v_c_756_; lean_object* v_ys_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_765_; 
v_c_756_ = lean_ctor_get(v_x_680_, 0);
v_ys_757_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_765_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_765_ == 0)
{
v___x_759_ = v_x_680_;
v_isShared_760_ = v_isSharedCheck_765_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_ys_757_);
lean_inc(v_c_756_);
lean_dec(v_x_680_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_765_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v___x_761_; lean_object* v___x_763_; 
v___x_761_ = l_Lean_IR_NormalizeIds_normArgs(v_ys_757_, v_x_681_);
if (v_isShared_760_ == 0)
{
lean_ctor_set(v___x_759_, 1, v___x_761_);
v___x_763_ = v___x_759_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_c_756_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v___x_761_);
v___x_763_ = v_reuseFailAlloc_764_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
return v___x_763_;
}
}
}
case 8:
{
lean_object* v_x_766_; lean_object* v_ys_767_; lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_776_; 
v_x_766_ = lean_ctor_get(v_x_680_, 0);
v_ys_767_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_776_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_776_ == 0)
{
v___x_769_ = v_x_680_;
v_isShared_770_ = v_isSharedCheck_776_;
goto v_resetjp_768_;
}
else
{
lean_inc(v_ys_767_);
lean_inc(v_x_766_);
lean_dec(v_x_680_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_776_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_774_; 
v___x_771_ = l_Lean_IR_NormalizeIds_normIndex(v_x_766_, v_x_681_);
lean_dec(v_x_766_);
v___x_772_ = l_Lean_IR_NormalizeIds_normArgs(v_ys_767_, v_x_681_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 1, v___x_772_);
lean_ctor_set(v___x_769_, 0, v___x_771_);
v___x_774_ = v___x_769_;
goto v_reusejp_773_;
}
else
{
lean_object* v_reuseFailAlloc_775_; 
v_reuseFailAlloc_775_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_775_, 0, v___x_771_);
lean_ctor_set(v_reuseFailAlloc_775_, 1, v___x_772_);
v___x_774_ = v_reuseFailAlloc_775_;
goto v_reusejp_773_;
}
v_reusejp_773_:
{
return v___x_774_;
}
}
}
case 9:
{
lean_object* v_ty_777_; lean_object* v_x_778_; lean_object* v___x_780_; uint8_t v_isShared_781_; uint8_t v_isSharedCheck_786_; 
v_ty_777_ = lean_ctor_get(v_x_680_, 0);
v_x_778_ = lean_ctor_get(v_x_680_, 1);
v_isSharedCheck_786_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_786_ == 0)
{
v___x_780_ = v_x_680_;
v_isShared_781_ = v_isSharedCheck_786_;
goto v_resetjp_779_;
}
else
{
lean_inc(v_x_778_);
lean_inc(v_ty_777_);
lean_dec(v_x_680_);
v___x_780_ = lean_box(0);
v_isShared_781_ = v_isSharedCheck_786_;
goto v_resetjp_779_;
}
v_resetjp_779_:
{
lean_object* v___x_782_; lean_object* v___x_784_; 
v___x_782_ = l_Lean_IR_NormalizeIds_normIndex(v_x_778_, v_x_681_);
lean_dec(v_x_778_);
if (v_isShared_781_ == 0)
{
lean_ctor_set(v___x_780_, 1, v___x_782_);
v___x_784_ = v___x_780_;
goto v_reusejp_783_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v_ty_777_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v___x_782_);
v___x_784_ = v_reuseFailAlloc_785_;
goto v_reusejp_783_;
}
v_reusejp_783_:
{
return v___x_784_;
}
}
}
case 10:
{
lean_object* v_x_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_795_; 
v_x_787_ = lean_ctor_get(v_x_680_, 0);
v_isSharedCheck_795_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_795_ == 0)
{
v___x_789_ = v_x_680_;
v_isShared_790_ = v_isSharedCheck_795_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_x_787_);
lean_dec(v_x_680_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_795_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_793_; 
v___x_791_ = l_Lean_IR_NormalizeIds_normIndex(v_x_787_, v_x_681_);
lean_dec(v_x_787_);
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 0, v___x_791_);
v___x_793_ = v___x_789_;
goto v_reusejp_792_;
}
else
{
lean_object* v_reuseFailAlloc_794_; 
v_reuseFailAlloc_794_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_794_, 0, v___x_791_);
v___x_793_ = v_reuseFailAlloc_794_;
goto v_reusejp_792_;
}
v_reusejp_792_:
{
return v___x_793_;
}
}
}
case 11:
{
return v_x_680_;
}
default: 
{
lean_object* v_x_796_; lean_object* v___x_798_; uint8_t v_isShared_799_; uint8_t v_isSharedCheck_804_; 
v_x_796_ = lean_ctor_get(v_x_680_, 0);
v_isSharedCheck_804_ = !lean_is_exclusive(v_x_680_);
if (v_isSharedCheck_804_ == 0)
{
v___x_798_ = v_x_680_;
v_isShared_799_ = v_isSharedCheck_804_;
goto v_resetjp_797_;
}
else
{
lean_inc(v_x_796_);
lean_dec(v_x_680_);
v___x_798_ = lean_box(0);
v_isShared_799_ = v_isSharedCheck_804_;
goto v_resetjp_797_;
}
v_resetjp_797_:
{
lean_object* v___x_800_; lean_object* v___x_802_; 
v___x_800_ = l_Lean_IR_NormalizeIds_normIndex(v_x_796_, v_x_681_);
lean_dec(v_x_796_);
if (v_isShared_799_ == 0)
{
lean_ctor_set(v___x_798_, 0, v___x_800_);
v___x_802_ = v___x_798_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(12, 1, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v___x_800_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normExpr___boxed(lean_object* v_x_805_, lean_object* v_x_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l_Lean_IR_NormalizeIds_normExpr(v_x_805_, v_x_806_);
lean_dec(v_x_806_);
return v_res_807_;
}
}
LEAN_EXPORT uint8_t l_Lean_IR_NormalizeIds_withVar___redArg___lam__0(lean_object* v_x_808_, lean_object* v_y_809_){
_start:
{
uint8_t v___x_810_; 
v___x_810_ = lean_nat_dec_lt(v_x_808_, v_y_809_);
if (v___x_810_ == 0)
{
uint8_t v___x_811_; 
v___x_811_ = lean_nat_dec_eq(v_x_808_, v_y_809_);
if (v___x_811_ == 0)
{
uint8_t v___x_812_; 
v___x_812_ = 2;
return v___x_812_;
}
else
{
uint8_t v___x_813_; 
v___x_813_ = 1;
return v___x_813_;
}
}
else
{
uint8_t v___x_814_; 
v___x_814_ = 0;
return v___x_814_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___redArg___lam__0___boxed(lean_object* v_x_815_, lean_object* v_y_816_){
_start:
{
uint8_t v_res_817_; lean_object* v_r_818_; 
v_res_817_ = l_Lean_IR_NormalizeIds_withVar___redArg___lam__0(v_x_815_, v_y_816_);
lean_dec(v_y_816_);
lean_dec(v_x_815_);
v_r_818_ = lean_box(v_res_817_);
return v_r_818_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___redArg(lean_object* v_x_820_, lean_object* v_k_821_, lean_object* v_m_822_, lean_object* v_a_823_){
_start:
{
lean_object* v___f_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v___f_824_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withVar___redArg___closed__0));
v___x_825_ = lean_unsigned_to_nat(1u);
v___x_826_ = lean_nat_add(v_a_823_, v___x_825_);
lean_inc(v_m_822_);
lean_inc(v_a_823_);
v___x_827_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___f_824_, v_x_820_, v_a_823_, v_m_822_);
v___x_828_ = lean_apply_3(v_k_821_, v_a_823_, v___x_827_, v___x_826_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___redArg___boxed(lean_object* v_x_829_, lean_object* v_k_830_, lean_object* v_m_831_, lean_object* v_a_832_){
_start:
{
lean_object* v_res_833_; 
v_res_833_ = l_Lean_IR_NormalizeIds_withVar___redArg(v_x_829_, v_k_830_, v_m_831_, v_a_832_);
lean_dec(v_m_831_);
return v_res_833_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar(lean_object* v_00_u03b1_834_, lean_object* v_x_835_, lean_object* v_k_836_, lean_object* v_m_837_, lean_object* v_a_838_){
_start:
{
lean_object* v___f_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v___f_839_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withVar___redArg___closed__0));
v___x_840_ = lean_unsigned_to_nat(1u);
v___x_841_ = lean_nat_add(v_a_838_, v___x_840_);
lean_inc(v_m_837_);
lean_inc(v_a_838_);
v___x_842_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___f_839_, v_x_835_, v_a_838_, v_m_837_);
v___x_843_ = lean_apply_3(v_k_836_, v_a_838_, v___x_842_, v___x_841_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withVar___boxed(lean_object* v_00_u03b1_844_, lean_object* v_x_845_, lean_object* v_k_846_, lean_object* v_m_847_, lean_object* v_a_848_){
_start:
{
lean_object* v_res_849_; 
v_res_849_ = l_Lean_IR_NormalizeIds_withVar(v_00_u03b1_844_, v_x_845_, v_k_846_, v_m_847_, v_a_848_);
lean_dec(v_m_847_);
return v_res_849_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP___redArg(lean_object* v_x_850_, lean_object* v_k_851_, lean_object* v_m_852_, lean_object* v_a_853_){
_start:
{
lean_object* v___f_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; 
v___f_854_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withVar___redArg___closed__0));
v___x_855_ = lean_unsigned_to_nat(1u);
v___x_856_ = lean_nat_add(v_a_853_, v___x_855_);
lean_inc(v_m_852_);
lean_inc(v_a_853_);
v___x_857_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___f_854_, v_x_850_, v_a_853_, v_m_852_);
v___x_858_ = lean_apply_3(v_k_851_, v_a_853_, v___x_857_, v___x_856_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP___redArg___boxed(lean_object* v_x_859_, lean_object* v_k_860_, lean_object* v_m_861_, lean_object* v_a_862_){
_start:
{
lean_object* v_res_863_; 
v_res_863_ = l_Lean_IR_NormalizeIds_withJP___redArg(v_x_859_, v_k_860_, v_m_861_, v_a_862_);
lean_dec(v_m_861_);
return v_res_863_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP(lean_object* v_00_u03b1_864_, lean_object* v_x_865_, lean_object* v_k_866_, lean_object* v_m_867_, lean_object* v_a_868_){
_start:
{
lean_object* v___f_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v___f_869_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withVar___redArg___closed__0));
v___x_870_ = lean_unsigned_to_nat(1u);
v___x_871_ = lean_nat_add(v_a_868_, v___x_870_);
lean_inc(v_m_867_);
lean_inc(v_a_868_);
v___x_872_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___f_869_, v_x_865_, v_a_868_, v_m_867_);
v___x_873_ = lean_apply_3(v_k_866_, v_a_868_, v___x_872_, v___x_871_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withJP___boxed(lean_object* v_00_u03b1_874_, lean_object* v_x_875_, lean_object* v_k_876_, lean_object* v_m_877_, lean_object* v_a_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Lean_IR_NormalizeIds_withJP(v_00_u03b1_874_, v_x_875_, v_k_876_, v_m_877_, v_a_878_);
lean_dec(v_m_877_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___lam__0(lean_object* v_fst_880_, lean_object* v_x_881_){
_start:
{
lean_object* v_x_882_; uint8_t v_borrow_883_; lean_object* v_ty_884_; lean_object* v___x_886_; uint8_t v_isShared_887_; uint8_t v_isSharedCheck_892_; 
v_x_882_ = lean_ctor_get(v_x_881_, 0);
v_borrow_883_ = lean_ctor_get_uint8(v_x_881_, sizeof(void*)*2);
v_ty_884_ = lean_ctor_get(v_x_881_, 1);
v_isSharedCheck_892_ = !lean_is_exclusive(v_x_881_);
if (v_isSharedCheck_892_ == 0)
{
v___x_886_ = v_x_881_;
v_isShared_887_ = v_isSharedCheck_892_;
goto v_resetjp_885_;
}
else
{
lean_inc(v_ty_884_);
lean_inc(v_x_882_);
lean_dec(v_x_881_);
v___x_886_ = lean_box(0);
v_isShared_887_ = v_isSharedCheck_892_;
goto v_resetjp_885_;
}
v_resetjp_885_:
{
lean_object* v___x_888_; lean_object* v___x_890_; 
v___x_888_ = l_Lean_IR_NormalizeIds_normIndex(v_x_882_, v_fst_880_);
lean_dec(v_x_882_);
if (v_isShared_887_ == 0)
{
lean_ctor_set(v___x_886_, 0, v___x_888_);
v___x_890_ = v___x_886_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v___x_888_);
lean_ctor_set(v_reuseFailAlloc_891_, 1, v_ty_884_);
lean_ctor_set_uint8(v_reuseFailAlloc_891_, sizeof(void*)*2, v_borrow_883_);
v___x_890_ = v_reuseFailAlloc_891_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
return v___x_890_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___lam__0___boxed(lean_object* v_fst_893_, lean_object* v_x_894_){
_start:
{
lean_object* v_res_895_; 
v_res_895_ = l_Lean_IR_NormalizeIds_withParams___redArg___lam__0(v_fst_893_, v_x_894_);
lean_dec(v_fst_893_);
return v_res_895_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___lam__2(lean_object* v___f_896_, lean_object* v_m_897_, lean_object* v_p_898_, lean_object* v___y_899_){
_start:
{
lean_object* v_x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; 
v_x_900_ = lean_ctor_get(v_p_898_, 0);
lean_inc(v_x_900_);
lean_dec_ref(v_p_898_);
v___x_901_ = lean_unsigned_to_nat(1u);
v___x_902_ = lean_nat_add(v___y_899_, v___x_901_);
v___x_903_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___f_896_, v_x_900_, v___y_899_, v_m_897_);
v___x_904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_904_, 0, v___x_903_);
lean_ctor_set(v___x_904_, 1, v___x_902_);
return v___x_904_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg(lean_object* v_ps_952_, lean_object* v_k_953_, lean_object* v_m_954_, lean_object* v_a_955_){
_start:
{
lean_object* v___x_956_; lean_object* v_fst_958_; lean_object* v_snd_959_; lean_object* v___x_965_; lean_object* v___x_966_; lean_object* v___x_967_; uint8_t v___x_968_; 
v___x_956_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withParams___redArg___closed__9));
v___x_965_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withParams___redArg___closed__19));
v___x_966_ = lean_unsigned_to_nat(0u);
v___x_967_ = lean_array_get_size(v_ps_952_);
v___x_968_ = lean_nat_dec_lt(v___x_966_, v___x_967_);
if (v___x_968_ == 0)
{
lean_inc(v_m_954_);
v_fst_958_ = v_m_954_;
v_snd_959_ = v_a_955_;
goto v___jp_957_;
}
else
{
lean_object* v___f_969_; size_t v___x_970_; size_t v___x_971_; lean_object* v___x_787__overap_972_; lean_object* v___x_973_; lean_object* v_fst_974_; lean_object* v_snd_975_; 
v___f_969_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withParams___redArg___closed__20));
v___x_970_ = ((size_t)0ULL);
v___x_971_ = lean_usize_of_nat(v___x_967_);
lean_inc(v_m_954_);
lean_inc_ref(v_ps_952_);
v___x_787__overap_972_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_965_, v___f_969_, v_ps_952_, v___x_970_, v___x_971_, v_m_954_);
v___x_973_ = lean_apply_1(v___x_787__overap_972_, v_a_955_);
v_fst_974_ = lean_ctor_get(v___x_973_, 0);
lean_inc(v_fst_974_);
v_snd_975_ = lean_ctor_get(v___x_973_, 1);
lean_inc(v_snd_975_);
lean_dec_ref(v___x_973_);
v_fst_958_ = v_fst_974_;
v_snd_959_ = v_snd_975_;
goto v___jp_957_;
}
v___jp_957_:
{
lean_object* v___f_960_; size_t v_sz_961_; size_t v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; 
lean_inc(v_fst_958_);
v___f_960_ = lean_alloc_closure((void*)(l_Lean_IR_NormalizeIds_withParams___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_960_, 0, v_fst_958_);
v_sz_961_ = lean_array_size(v_ps_952_);
v___x_962_ = ((size_t)0ULL);
v___x_963_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_956_, v___f_960_, v_sz_961_, v___x_962_, v_ps_952_);
v___x_964_ = lean_apply_3(v_k_953_, v___x_963_, v_fst_958_, v_snd_959_);
return v___x_964_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___redArg___boxed(lean_object* v_ps_976_, lean_object* v_k_977_, lean_object* v_m_978_, lean_object* v_a_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l_Lean_IR_NormalizeIds_withParams___redArg(v_ps_976_, v_k_977_, v_m_978_, v_a_979_);
lean_dec(v_m_978_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams(lean_object* v_00_u03b1_981_, lean_object* v_ps_982_, lean_object* v_k_983_, lean_object* v_m_984_, lean_object* v_a_985_){
_start:
{
lean_object* v___x_986_; lean_object* v_fst_988_; lean_object* v_snd_989_; lean_object* v___x_995_; lean_object* v___x_996_; lean_object* v___x_997_; uint8_t v___x_998_; 
v___x_986_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withParams___redArg___closed__9));
v___x_995_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withParams___redArg___closed__19));
v___x_996_ = lean_unsigned_to_nat(0u);
v___x_997_ = lean_array_get_size(v_ps_982_);
v___x_998_ = lean_nat_dec_lt(v___x_996_, v___x_997_);
if (v___x_998_ == 0)
{
lean_inc(v_m_984_);
v_fst_988_ = v_m_984_;
v_snd_989_ = v_a_985_;
goto v___jp_987_;
}
else
{
lean_object* v___f_999_; size_t v___x_1000_; size_t v___x_1001_; lean_object* v___x_969__overap_1002_; lean_object* v___x_1003_; lean_object* v_fst_1004_; lean_object* v_snd_1005_; 
v___f_999_ = ((lean_object*)(l_Lean_IR_NormalizeIds_withParams___redArg___closed__20));
v___x_1000_ = ((size_t)0ULL);
v___x_1001_ = lean_usize_of_nat(v___x_997_);
lean_inc(v_m_984_);
lean_inc_ref(v_ps_982_);
v___x_969__overap_1002_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_995_, v___f_999_, v_ps_982_, v___x_1000_, v___x_1001_, v_m_984_);
v___x_1003_ = lean_apply_1(v___x_969__overap_1002_, v_a_985_);
v_fst_1004_ = lean_ctor_get(v___x_1003_, 0);
lean_inc(v_fst_1004_);
v_snd_1005_ = lean_ctor_get(v___x_1003_, 1);
lean_inc(v_snd_1005_);
lean_dec_ref(v___x_1003_);
v_fst_988_ = v_fst_1004_;
v_snd_989_ = v_snd_1005_;
goto v___jp_987_;
}
v___jp_987_:
{
lean_object* v___f_990_; size_t v_sz_991_; size_t v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; 
lean_inc(v_fst_988_);
v___f_990_ = lean_alloc_closure((void*)(l_Lean_IR_NormalizeIds_withParams___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_990_, 0, v_fst_988_);
v_sz_991_ = lean_array_size(v_ps_982_);
v___x_992_ = ((size_t)0ULL);
v___x_993_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_986_, v___f_990_, v_sz_991_, v___x_992_, v_ps_982_);
v___x_994_ = lean_apply_3(v_k_983_, v___x_993_, v_fst_988_, v_snd_989_);
return v___x_994_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_withParams___boxed(lean_object* v_00_u03b1_1006_, lean_object* v_ps_1007_, lean_object* v_k_1008_, lean_object* v_m_1009_, lean_object* v_a_1010_){
_start:
{
lean_object* v_res_1011_; 
v_res_1011_ = l_Lean_IR_NormalizeIds_withParams(v_00_u03b1_1006_, v_ps_1007_, v_k_1008_, v_m_1009_, v_a_1010_);
lean_dec(v_m_1009_);
return v_res_1011_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_instMonadLiftMN___lam__0(lean_object* v_00_u03b1_1012_, lean_object* v_x_1013_, lean_object* v_m_1014_, lean_object* v___y_1015_){
_start:
{
lean_object* v___x_1016_; lean_object* v___x_1017_; 
v___x_1016_ = lean_apply_1(v_x_1013_, v_m_1014_);
v___x_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1017_, 0, v___x_1016_);
lean_ctor_set(v___x_1017_, 1, v___y_1015_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__0(lean_object* v_fst_1020_, size_t v_sz_1021_, size_t v_i_1022_, lean_object* v_bs_1023_){
_start:
{
uint8_t v___x_1024_; 
v___x_1024_ = lean_usize_dec_lt(v_i_1022_, v_sz_1021_);
if (v___x_1024_ == 0)
{
return v_bs_1023_;
}
else
{
lean_object* v_v_1025_; lean_object* v_x_1026_; uint8_t v_borrow_1027_; lean_object* v_ty_1028_; lean_object* v___x_1030_; uint8_t v_isShared_1031_; uint8_t v_isSharedCheck_1042_; 
v_v_1025_ = lean_array_uget(v_bs_1023_, v_i_1022_);
v_x_1026_ = lean_ctor_get(v_v_1025_, 0);
v_borrow_1027_ = lean_ctor_get_uint8(v_v_1025_, sizeof(void*)*2);
v_ty_1028_ = lean_ctor_get(v_v_1025_, 1);
v_isSharedCheck_1042_ = !lean_is_exclusive(v_v_1025_);
if (v_isSharedCheck_1042_ == 0)
{
v___x_1030_ = v_v_1025_;
v_isShared_1031_ = v_isSharedCheck_1042_;
goto v_resetjp_1029_;
}
else
{
lean_inc(v_ty_1028_);
lean_inc(v_x_1026_);
lean_dec(v_v_1025_);
v___x_1030_ = lean_box(0);
v_isShared_1031_ = v_isSharedCheck_1042_;
goto v_resetjp_1029_;
}
v_resetjp_1029_:
{
lean_object* v___x_1032_; lean_object* v_bs_x27_1033_; lean_object* v___x_1034_; lean_object* v___x_1036_; 
v___x_1032_ = lean_unsigned_to_nat(0u);
v_bs_x27_1033_ = lean_array_uset(v_bs_1023_, v_i_1022_, v___x_1032_);
v___x_1034_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1026_, v_fst_1020_);
lean_dec(v_x_1026_);
if (v_isShared_1031_ == 0)
{
lean_ctor_set(v___x_1030_, 0, v___x_1034_);
v___x_1036_ = v___x_1030_;
goto v_reusejp_1035_;
}
else
{
lean_object* v_reuseFailAlloc_1041_; 
v_reuseFailAlloc_1041_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_1041_, 0, v___x_1034_);
lean_ctor_set(v_reuseFailAlloc_1041_, 1, v_ty_1028_);
lean_ctor_set_uint8(v_reuseFailAlloc_1041_, sizeof(void*)*2, v_borrow_1027_);
v___x_1036_ = v_reuseFailAlloc_1041_;
goto v_reusejp_1035_;
}
v_reusejp_1035_:
{
size_t v___x_1037_; size_t v___x_1038_; lean_object* v___x_1039_; 
v___x_1037_ = ((size_t)1ULL);
v___x_1038_ = lean_usize_add(v_i_1022_, v___x_1037_);
v___x_1039_ = lean_array_uset(v_bs_x27_1033_, v_i_1022_, v___x_1036_);
v_i_1022_ = v___x_1038_;
v_bs_1023_ = v___x_1039_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__0___boxed(lean_object* v_fst_1043_, lean_object* v_sz_1044_, lean_object* v_i_1045_, lean_object* v_bs_1046_){
_start:
{
size_t v_sz_boxed_1047_; size_t v_i_boxed_1048_; lean_object* v_res_1049_; 
v_sz_boxed_1047_ = lean_unbox_usize(v_sz_1044_);
lean_dec(v_sz_1044_);
v_i_boxed_1048_ = lean_unbox_usize(v_i_1045_);
lean_dec(v_i_1045_);
v_res_1049_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__0(v_fst_1043_, v_sz_boxed_1047_, v_i_boxed_1048_, v_bs_1046_);
lean_dec(v_fst_1043_);
return v_res_1049_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_NormalizeIds_normFnBody_spec__1(lean_object* v_as_1050_, size_t v_i_1051_, size_t v_stop_1052_, lean_object* v_b_1053_, lean_object* v___y_1054_){
_start:
{
uint8_t v___x_1055_; 
v___x_1055_ = lean_usize_dec_eq(v_i_1051_, v_stop_1052_);
if (v___x_1055_ == 0)
{
lean_object* v___x_1056_; lean_object* v_x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; size_t v___x_1061_; size_t v___x_1062_; 
v___x_1056_ = lean_array_uget_borrowed(v_as_1050_, v_i_1051_);
v_x_1057_ = lean_ctor_get(v___x_1056_, 0);
v___x_1058_ = lean_unsigned_to_nat(1u);
v___x_1059_ = lean_nat_add(v___y_1054_, v___x_1058_);
lean_inc(v_x_1057_);
v___x_1060_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(v_x_1057_, v___y_1054_, v_b_1053_);
v___x_1061_ = ((size_t)1ULL);
v___x_1062_ = lean_usize_add(v_i_1051_, v___x_1061_);
v_i_1051_ = v___x_1062_;
v_b_1053_ = v___x_1060_;
v___y_1054_ = v___x_1059_;
goto _start;
}
else
{
lean_object* v___x_1064_; 
v___x_1064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1064_, 0, v_b_1053_);
lean_ctor_set(v___x_1064_, 1, v___y_1054_);
return v___x_1064_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_NormalizeIds_normFnBody_spec__1___boxed(lean_object* v_as_1065_, lean_object* v_i_1066_, lean_object* v_stop_1067_, lean_object* v_b_1068_, lean_object* v___y_1069_){
_start:
{
size_t v_i_boxed_1070_; size_t v_stop_boxed_1071_; lean_object* v_res_1072_; 
v_i_boxed_1070_ = lean_unbox_usize(v_i_1066_);
lean_dec(v_i_1066_);
v_stop_boxed_1071_ = lean_unbox_usize(v_stop_1067_);
lean_dec(v_stop_1067_);
v_res_1072_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_NormalizeIds_normFnBody_spec__1(v_as_1065_, v_i_boxed_1070_, v_stop_boxed_1071_, v_b_1068_, v___y_1069_);
lean_dec_ref(v_as_1065_);
return v_res_1072_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normFnBody(lean_object* v_x_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_){
_start:
{
switch(lean_obj_tag(v_x_1073_))
{
case 0:
{
lean_object* v_x_1076_; lean_object* v_ty_1077_; lean_object* v_e_1078_; lean_object* v_b_1079_; lean_object* v___x_1081_; uint8_t v_isShared_1082_; uint8_t v_isSharedCheck_1100_; 
v_x_1076_ = lean_ctor_get(v_x_1073_, 0);
v_ty_1077_ = lean_ctor_get(v_x_1073_, 1);
v_e_1078_ = lean_ctor_get(v_x_1073_, 2);
v_b_1079_ = lean_ctor_get(v_x_1073_, 3);
v_isSharedCheck_1100_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1100_ == 0)
{
v___x_1081_ = v_x_1073_;
v_isShared_1082_ = v_isSharedCheck_1100_;
goto v_resetjp_1080_;
}
else
{
lean_inc(v_b_1079_);
lean_inc(v_e_1078_);
lean_inc(v_ty_1077_);
lean_inc(v_x_1076_);
lean_dec(v_x_1073_);
v___x_1081_ = lean_box(0);
v_isShared_1082_ = v_isSharedCheck_1100_;
goto v_resetjp_1080_;
}
v_resetjp_1080_:
{
lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v_fst_1087_; lean_object* v_snd_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1099_; 
v___x_1083_ = lean_unsigned_to_nat(1u);
v___x_1084_ = lean_nat_add(v_a_1075_, v___x_1083_);
lean_inc(v_a_1074_);
lean_inc(v_a_1075_);
v___x_1085_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(v_x_1076_, v_a_1075_, v_a_1074_);
v___x_1086_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1079_, v___x_1085_, v___x_1084_);
lean_dec(v___x_1085_);
v_fst_1087_ = lean_ctor_get(v___x_1086_, 0);
v_snd_1088_ = lean_ctor_get(v___x_1086_, 1);
v_isSharedCheck_1099_ = !lean_is_exclusive(v___x_1086_);
if (v_isSharedCheck_1099_ == 0)
{
v___x_1090_ = v___x_1086_;
v_isShared_1091_ = v_isSharedCheck_1099_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_snd_1088_);
lean_inc(v_fst_1087_);
lean_dec(v___x_1086_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1099_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v___x_1092_; lean_object* v___x_1094_; 
v___x_1092_ = l_Lean_IR_NormalizeIds_normExpr(v_e_1078_, v_a_1074_);
if (v_isShared_1082_ == 0)
{
lean_ctor_set(v___x_1081_, 3, v_fst_1087_);
lean_ctor_set(v___x_1081_, 2, v___x_1092_);
lean_ctor_set(v___x_1081_, 0, v_a_1075_);
v___x_1094_ = v___x_1081_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1098_; 
v_reuseFailAlloc_1098_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1098_, 0, v_a_1075_);
lean_ctor_set(v_reuseFailAlloc_1098_, 1, v_ty_1077_);
lean_ctor_set(v_reuseFailAlloc_1098_, 2, v___x_1092_);
lean_ctor_set(v_reuseFailAlloc_1098_, 3, v_fst_1087_);
v___x_1094_ = v_reuseFailAlloc_1098_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
lean_object* v___x_1096_; 
if (v_isShared_1091_ == 0)
{
lean_ctor_set(v___x_1090_, 0, v___x_1094_);
v___x_1096_ = v___x_1090_;
goto v_reusejp_1095_;
}
else
{
lean_object* v_reuseFailAlloc_1097_; 
v_reuseFailAlloc_1097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1097_, 0, v___x_1094_);
lean_ctor_set(v_reuseFailAlloc_1097_, 1, v_snd_1088_);
v___x_1096_ = v_reuseFailAlloc_1097_;
goto v_reusejp_1095_;
}
v_reusejp_1095_:
{
return v___x_1096_;
}
}
}
}
}
case 1:
{
lean_object* v_j_1101_; lean_object* v_xs_1102_; lean_object* v_v_1103_; lean_object* v_b_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1141_; 
v_j_1101_ = lean_ctor_get(v_x_1073_, 0);
v_xs_1102_ = lean_ctor_get(v_x_1073_, 1);
v_v_1103_ = lean_ctor_get(v_x_1073_, 2);
v_b_1104_ = lean_ctor_get(v_x_1073_, 3);
v_isSharedCheck_1141_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1141_ == 0)
{
v___x_1106_ = v_x_1073_;
v_isShared_1107_ = v_isSharedCheck_1141_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_b_1104_);
lean_inc(v_v_1103_);
lean_inc(v_xs_1102_);
lean_inc(v_j_1101_);
lean_dec(v_x_1073_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1141_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
lean_object* v_fst_1109_; lean_object* v_snd_1110_; lean_object* v___x_1133_; lean_object* v___x_1134_; uint8_t v___x_1135_; 
v___x_1133_ = lean_unsigned_to_nat(0u);
v___x_1134_ = lean_array_get_size(v_xs_1102_);
v___x_1135_ = lean_nat_dec_lt(v___x_1133_, v___x_1134_);
if (v___x_1135_ == 0)
{
lean_inc(v_a_1074_);
v_fst_1109_ = v_a_1074_;
v_snd_1110_ = v_a_1075_;
goto v___jp_1108_;
}
else
{
size_t v___x_1136_; size_t v___x_1137_; lean_object* v___x_1138_; lean_object* v_fst_1139_; lean_object* v_snd_1140_; 
v___x_1136_ = ((size_t)0ULL);
v___x_1137_ = lean_usize_of_nat(v___x_1134_);
lean_inc(v_a_1074_);
v___x_1138_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_NormalizeIds_normFnBody_spec__1(v_xs_1102_, v___x_1136_, v___x_1137_, v_a_1074_, v_a_1075_);
v_fst_1139_ = lean_ctor_get(v___x_1138_, 0);
lean_inc(v_fst_1139_);
v_snd_1140_ = lean_ctor_get(v___x_1138_, 1);
lean_inc(v_snd_1140_);
lean_dec_ref(v___x_1138_);
v_fst_1109_ = v_fst_1139_;
v_snd_1110_ = v_snd_1140_;
goto v___jp_1108_;
}
v___jp_1108_:
{
lean_object* v___x_1111_; lean_object* v_fst_1112_; lean_object* v_snd_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v_fst_1118_; lean_object* v_snd_1119_; lean_object* v___x_1121_; uint8_t v_isShared_1122_; uint8_t v_isSharedCheck_1132_; 
v___x_1111_ = l_Lean_IR_NormalizeIds_normFnBody(v_v_1103_, v_fst_1109_, v_snd_1110_);
v_fst_1112_ = lean_ctor_get(v___x_1111_, 0);
lean_inc(v_fst_1112_);
v_snd_1113_ = lean_ctor_get(v___x_1111_, 1);
lean_inc_n(v_snd_1113_, 2);
lean_dec_ref(v___x_1111_);
v___x_1114_ = lean_unsigned_to_nat(1u);
v___x_1115_ = lean_nat_add(v_snd_1113_, v___x_1114_);
lean_inc(v_a_1074_);
v___x_1116_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_IR_UniqueIds_checkId_spec__1___redArg(v_j_1101_, v_snd_1113_, v_a_1074_);
v___x_1117_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1104_, v___x_1116_, v___x_1115_);
lean_dec(v___x_1116_);
v_fst_1118_ = lean_ctor_get(v___x_1117_, 0);
v_snd_1119_ = lean_ctor_get(v___x_1117_, 1);
v_isSharedCheck_1132_ = !lean_is_exclusive(v___x_1117_);
if (v_isSharedCheck_1132_ == 0)
{
v___x_1121_ = v___x_1117_;
v_isShared_1122_ = v_isSharedCheck_1132_;
goto v_resetjp_1120_;
}
else
{
lean_inc(v_snd_1119_);
lean_inc(v_fst_1118_);
lean_dec(v___x_1117_);
v___x_1121_ = lean_box(0);
v_isShared_1122_ = v_isSharedCheck_1132_;
goto v_resetjp_1120_;
}
v_resetjp_1120_:
{
size_t v_sz_1123_; size_t v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1127_; 
v_sz_1123_ = lean_array_size(v_xs_1102_);
v___x_1124_ = ((size_t)0ULL);
v___x_1125_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__0(v_fst_1109_, v_sz_1123_, v___x_1124_, v_xs_1102_);
lean_dec(v_fst_1109_);
if (v_isShared_1107_ == 0)
{
lean_ctor_set(v___x_1106_, 3, v_fst_1118_);
lean_ctor_set(v___x_1106_, 2, v_fst_1112_);
lean_ctor_set(v___x_1106_, 1, v___x_1125_);
lean_ctor_set(v___x_1106_, 0, v_snd_1113_);
v___x_1127_ = v___x_1106_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1131_; 
v_reuseFailAlloc_1131_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1131_, 0, v_snd_1113_);
lean_ctor_set(v_reuseFailAlloc_1131_, 1, v___x_1125_);
lean_ctor_set(v_reuseFailAlloc_1131_, 2, v_fst_1112_);
lean_ctor_set(v_reuseFailAlloc_1131_, 3, v_fst_1118_);
v___x_1127_ = v_reuseFailAlloc_1131_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
lean_object* v___x_1129_; 
if (v_isShared_1122_ == 0)
{
lean_ctor_set(v___x_1121_, 0, v___x_1127_);
v___x_1129_ = v___x_1121_;
goto v_reusejp_1128_;
}
else
{
lean_object* v_reuseFailAlloc_1130_; 
v_reuseFailAlloc_1130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1130_, 0, v___x_1127_);
lean_ctor_set(v_reuseFailAlloc_1130_, 1, v_snd_1119_);
v___x_1129_ = v_reuseFailAlloc_1130_;
goto v_reusejp_1128_;
}
v_reusejp_1128_:
{
return v___x_1129_;
}
}
}
}
}
}
case 2:
{
lean_object* v_x_1142_; lean_object* v_i_1143_; lean_object* v_y_1144_; lean_object* v_b_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1164_; 
v_x_1142_ = lean_ctor_get(v_x_1073_, 0);
v_i_1143_ = lean_ctor_get(v_x_1073_, 1);
v_y_1144_ = lean_ctor_get(v_x_1073_, 2);
v_b_1145_ = lean_ctor_get(v_x_1073_, 3);
v_isSharedCheck_1164_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1164_ == 0)
{
v___x_1147_ = v_x_1073_;
v_isShared_1148_ = v_isSharedCheck_1164_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_b_1145_);
lean_inc(v_y_1144_);
lean_inc(v_i_1143_);
lean_inc(v_x_1142_);
lean_dec(v_x_1073_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1164_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v_fst_1152_; lean_object* v_snd_1153_; lean_object* v___x_1155_; uint8_t v_isShared_1156_; uint8_t v_isSharedCheck_1163_; 
v___x_1149_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1142_, v_a_1074_);
lean_dec(v_x_1142_);
v___x_1150_ = l_Lean_IR_NormalizeIds_normArg(v_y_1144_, v_a_1074_);
v___x_1151_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1145_, v_a_1074_, v_a_1075_);
v_fst_1152_ = lean_ctor_get(v___x_1151_, 0);
v_snd_1153_ = lean_ctor_get(v___x_1151_, 1);
v_isSharedCheck_1163_ = !lean_is_exclusive(v___x_1151_);
if (v_isSharedCheck_1163_ == 0)
{
v___x_1155_ = v___x_1151_;
v_isShared_1156_ = v_isSharedCheck_1163_;
goto v_resetjp_1154_;
}
else
{
lean_inc(v_snd_1153_);
lean_inc(v_fst_1152_);
lean_dec(v___x_1151_);
v___x_1155_ = lean_box(0);
v_isShared_1156_ = v_isSharedCheck_1163_;
goto v_resetjp_1154_;
}
v_resetjp_1154_:
{
lean_object* v___x_1158_; 
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 3, v_fst_1152_);
lean_ctor_set(v___x_1147_, 2, v___x_1150_);
lean_ctor_set(v___x_1147_, 0, v___x_1149_);
v___x_1158_ = v___x_1147_;
goto v_reusejp_1157_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v___x_1149_);
lean_ctor_set(v_reuseFailAlloc_1162_, 1, v_i_1143_);
lean_ctor_set(v_reuseFailAlloc_1162_, 2, v___x_1150_);
lean_ctor_set(v_reuseFailAlloc_1162_, 3, v_fst_1152_);
v___x_1158_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1157_;
}
v_reusejp_1157_:
{
lean_object* v___x_1160_; 
if (v_isShared_1156_ == 0)
{
lean_ctor_set(v___x_1155_, 0, v___x_1158_);
v___x_1160_ = v___x_1155_;
goto v_reusejp_1159_;
}
else
{
lean_object* v_reuseFailAlloc_1161_; 
v_reuseFailAlloc_1161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1161_, 0, v___x_1158_);
lean_ctor_set(v_reuseFailAlloc_1161_, 1, v_snd_1153_);
v___x_1160_ = v_reuseFailAlloc_1161_;
goto v_reusejp_1159_;
}
v_reusejp_1159_:
{
return v___x_1160_;
}
}
}
}
}
case 3:
{
lean_object* v_x_1165_; lean_object* v_cidx_1166_; lean_object* v_b_1167_; lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1185_; 
v_x_1165_ = lean_ctor_get(v_x_1073_, 0);
v_cidx_1166_ = lean_ctor_get(v_x_1073_, 1);
v_b_1167_ = lean_ctor_get(v_x_1073_, 2);
v_isSharedCheck_1185_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1185_ == 0)
{
v___x_1169_ = v_x_1073_;
v_isShared_1170_ = v_isSharedCheck_1185_;
goto v_resetjp_1168_;
}
else
{
lean_inc(v_b_1167_);
lean_inc(v_cidx_1166_);
lean_inc(v_x_1165_);
lean_dec(v_x_1073_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1185_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v_fst_1173_; lean_object* v_snd_1174_; lean_object* v___x_1176_; uint8_t v_isShared_1177_; uint8_t v_isSharedCheck_1184_; 
v___x_1171_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1165_, v_a_1074_);
lean_dec(v_x_1165_);
v___x_1172_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1167_, v_a_1074_, v_a_1075_);
v_fst_1173_ = lean_ctor_get(v___x_1172_, 0);
v_snd_1174_ = lean_ctor_get(v___x_1172_, 1);
v_isSharedCheck_1184_ = !lean_is_exclusive(v___x_1172_);
if (v_isSharedCheck_1184_ == 0)
{
v___x_1176_ = v___x_1172_;
v_isShared_1177_ = v_isSharedCheck_1184_;
goto v_resetjp_1175_;
}
else
{
lean_inc(v_snd_1174_);
lean_inc(v_fst_1173_);
lean_dec(v___x_1172_);
v___x_1176_ = lean_box(0);
v_isShared_1177_ = v_isSharedCheck_1184_;
goto v_resetjp_1175_;
}
v_resetjp_1175_:
{
lean_object* v___x_1179_; 
if (v_isShared_1170_ == 0)
{
lean_ctor_set(v___x_1169_, 2, v_fst_1173_);
lean_ctor_set(v___x_1169_, 0, v___x_1171_);
v___x_1179_ = v___x_1169_;
goto v_reusejp_1178_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v___x_1171_);
lean_ctor_set(v_reuseFailAlloc_1183_, 1, v_cidx_1166_);
lean_ctor_set(v_reuseFailAlloc_1183_, 2, v_fst_1173_);
v___x_1179_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1178_;
}
v_reusejp_1178_:
{
lean_object* v___x_1181_; 
if (v_isShared_1177_ == 0)
{
lean_ctor_set(v___x_1176_, 0, v___x_1179_);
v___x_1181_ = v___x_1176_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1179_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v_snd_1174_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
}
case 4:
{
lean_object* v_x_1186_; lean_object* v_i_1187_; lean_object* v_y_1188_; lean_object* v_b_1189_; lean_object* v___x_1191_; uint8_t v_isShared_1192_; uint8_t v_isSharedCheck_1208_; 
v_x_1186_ = lean_ctor_get(v_x_1073_, 0);
v_i_1187_ = lean_ctor_get(v_x_1073_, 1);
v_y_1188_ = lean_ctor_get(v_x_1073_, 2);
v_b_1189_ = lean_ctor_get(v_x_1073_, 3);
v_isSharedCheck_1208_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1208_ == 0)
{
v___x_1191_ = v_x_1073_;
v_isShared_1192_ = v_isSharedCheck_1208_;
goto v_resetjp_1190_;
}
else
{
lean_inc(v_b_1189_);
lean_inc(v_y_1188_);
lean_inc(v_i_1187_);
lean_inc(v_x_1186_);
lean_dec(v_x_1073_);
v___x_1191_ = lean_box(0);
v_isShared_1192_ = v_isSharedCheck_1208_;
goto v_resetjp_1190_;
}
v_resetjp_1190_:
{
lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v_fst_1196_; lean_object* v_snd_1197_; lean_object* v___x_1199_; uint8_t v_isShared_1200_; uint8_t v_isSharedCheck_1207_; 
v___x_1193_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1186_, v_a_1074_);
lean_dec(v_x_1186_);
v___x_1194_ = l_Lean_IR_NormalizeIds_normIndex(v_y_1188_, v_a_1074_);
lean_dec(v_y_1188_);
v___x_1195_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1189_, v_a_1074_, v_a_1075_);
v_fst_1196_ = lean_ctor_get(v___x_1195_, 0);
v_snd_1197_ = lean_ctor_get(v___x_1195_, 1);
v_isSharedCheck_1207_ = !lean_is_exclusive(v___x_1195_);
if (v_isSharedCheck_1207_ == 0)
{
v___x_1199_ = v___x_1195_;
v_isShared_1200_ = v_isSharedCheck_1207_;
goto v_resetjp_1198_;
}
else
{
lean_inc(v_snd_1197_);
lean_inc(v_fst_1196_);
lean_dec(v___x_1195_);
v___x_1199_ = lean_box(0);
v_isShared_1200_ = v_isSharedCheck_1207_;
goto v_resetjp_1198_;
}
v_resetjp_1198_:
{
lean_object* v___x_1202_; 
if (v_isShared_1192_ == 0)
{
lean_ctor_set(v___x_1191_, 3, v_fst_1196_);
lean_ctor_set(v___x_1191_, 2, v___x_1194_);
lean_ctor_set(v___x_1191_, 0, v___x_1193_);
v___x_1202_ = v___x_1191_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(4, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v___x_1193_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v_i_1187_);
lean_ctor_set(v_reuseFailAlloc_1206_, 2, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1206_, 3, v_fst_1196_);
v___x_1202_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
lean_object* v___x_1204_; 
if (v_isShared_1200_ == 0)
{
lean_ctor_set(v___x_1199_, 0, v___x_1202_);
v___x_1204_ = v___x_1199_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v___x_1202_);
lean_ctor_set(v_reuseFailAlloc_1205_, 1, v_snd_1197_);
v___x_1204_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
return v___x_1204_;
}
}
}
}
}
case 5:
{
lean_object* v_x_1209_; lean_object* v_i_1210_; lean_object* v_offset_1211_; lean_object* v_y_1212_; lean_object* v_ty_1213_; lean_object* v_b_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1233_; 
v_x_1209_ = lean_ctor_get(v_x_1073_, 0);
v_i_1210_ = lean_ctor_get(v_x_1073_, 1);
v_offset_1211_ = lean_ctor_get(v_x_1073_, 2);
v_y_1212_ = lean_ctor_get(v_x_1073_, 3);
v_ty_1213_ = lean_ctor_get(v_x_1073_, 4);
v_b_1214_ = lean_ctor_get(v_x_1073_, 5);
v_isSharedCheck_1233_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1233_ == 0)
{
v___x_1216_ = v_x_1073_;
v_isShared_1217_ = v_isSharedCheck_1233_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_b_1214_);
lean_inc(v_ty_1213_);
lean_inc(v_y_1212_);
lean_inc(v_offset_1211_);
lean_inc(v_i_1210_);
lean_inc(v_x_1209_);
lean_dec(v_x_1073_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1233_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v_fst_1221_; lean_object* v_snd_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1232_; 
v___x_1218_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1209_, v_a_1074_);
lean_dec(v_x_1209_);
v___x_1219_ = l_Lean_IR_NormalizeIds_normIndex(v_y_1212_, v_a_1074_);
lean_dec(v_y_1212_);
v___x_1220_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1214_, v_a_1074_, v_a_1075_);
v_fst_1221_ = lean_ctor_get(v___x_1220_, 0);
v_snd_1222_ = lean_ctor_get(v___x_1220_, 1);
v_isSharedCheck_1232_ = !lean_is_exclusive(v___x_1220_);
if (v_isSharedCheck_1232_ == 0)
{
v___x_1224_ = v___x_1220_;
v_isShared_1225_ = v_isSharedCheck_1232_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_snd_1222_);
lean_inc(v_fst_1221_);
lean_dec(v___x_1220_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1232_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v___x_1227_; 
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 5, v_fst_1221_);
lean_ctor_set(v___x_1216_, 3, v___x_1219_);
lean_ctor_set(v___x_1216_, 0, v___x_1218_);
v___x_1227_ = v___x_1216_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1231_; 
v_reuseFailAlloc_1231_ = lean_alloc_ctor(5, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1231_, 0, v___x_1218_);
lean_ctor_set(v_reuseFailAlloc_1231_, 1, v_i_1210_);
lean_ctor_set(v_reuseFailAlloc_1231_, 2, v_offset_1211_);
lean_ctor_set(v_reuseFailAlloc_1231_, 3, v___x_1219_);
lean_ctor_set(v_reuseFailAlloc_1231_, 4, v_ty_1213_);
lean_ctor_set(v_reuseFailAlloc_1231_, 5, v_fst_1221_);
v___x_1227_ = v_reuseFailAlloc_1231_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
lean_object* v___x_1229_; 
if (v_isShared_1225_ == 0)
{
lean_ctor_set(v___x_1224_, 0, v___x_1227_);
v___x_1229_ = v___x_1224_;
goto v_reusejp_1228_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v___x_1227_);
lean_ctor_set(v_reuseFailAlloc_1230_, 1, v_snd_1222_);
v___x_1229_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1228_;
}
v_reusejp_1228_:
{
return v___x_1229_;
}
}
}
}
}
case 6:
{
lean_object* v_x_1234_; lean_object* v_n_1235_; uint8_t v_c_1236_; uint8_t v_persistent_1237_; lean_object* v_b_1238_; lean_object* v___x_1240_; uint8_t v_isShared_1241_; uint8_t v_isSharedCheck_1256_; 
v_x_1234_ = lean_ctor_get(v_x_1073_, 0);
v_n_1235_ = lean_ctor_get(v_x_1073_, 1);
v_c_1236_ = lean_ctor_get_uint8(v_x_1073_, sizeof(void*)*3);
v_persistent_1237_ = lean_ctor_get_uint8(v_x_1073_, sizeof(void*)*3 + 1);
v_b_1238_ = lean_ctor_get(v_x_1073_, 2);
v_isSharedCheck_1256_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1256_ == 0)
{
v___x_1240_ = v_x_1073_;
v_isShared_1241_ = v_isSharedCheck_1256_;
goto v_resetjp_1239_;
}
else
{
lean_inc(v_b_1238_);
lean_inc(v_n_1235_);
lean_inc(v_x_1234_);
lean_dec(v_x_1073_);
v___x_1240_ = lean_box(0);
v_isShared_1241_ = v_isSharedCheck_1256_;
goto v_resetjp_1239_;
}
v_resetjp_1239_:
{
lean_object* v___x_1242_; lean_object* v___x_1243_; lean_object* v_fst_1244_; lean_object* v_snd_1245_; lean_object* v___x_1247_; uint8_t v_isShared_1248_; uint8_t v_isSharedCheck_1255_; 
v___x_1242_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1234_, v_a_1074_);
lean_dec(v_x_1234_);
v___x_1243_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1238_, v_a_1074_, v_a_1075_);
v_fst_1244_ = lean_ctor_get(v___x_1243_, 0);
v_snd_1245_ = lean_ctor_get(v___x_1243_, 1);
v_isSharedCheck_1255_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1255_ == 0)
{
v___x_1247_ = v___x_1243_;
v_isShared_1248_ = v_isSharedCheck_1255_;
goto v_resetjp_1246_;
}
else
{
lean_inc(v_snd_1245_);
lean_inc(v_fst_1244_);
lean_dec(v___x_1243_);
v___x_1247_ = lean_box(0);
v_isShared_1248_ = v_isSharedCheck_1255_;
goto v_resetjp_1246_;
}
v_resetjp_1246_:
{
lean_object* v___x_1250_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 2, v_fst_1244_);
lean_ctor_set(v___x_1240_, 0, v___x_1242_);
v___x_1250_ = v___x_1240_;
goto v_reusejp_1249_;
}
else
{
lean_object* v_reuseFailAlloc_1254_; 
v_reuseFailAlloc_1254_ = lean_alloc_ctor(6, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1254_, 0, v___x_1242_);
lean_ctor_set(v_reuseFailAlloc_1254_, 1, v_n_1235_);
lean_ctor_set(v_reuseFailAlloc_1254_, 2, v_fst_1244_);
lean_ctor_set_uint8(v_reuseFailAlloc_1254_, sizeof(void*)*3, v_c_1236_);
lean_ctor_set_uint8(v_reuseFailAlloc_1254_, sizeof(void*)*3 + 1, v_persistent_1237_);
v___x_1250_ = v_reuseFailAlloc_1254_;
goto v_reusejp_1249_;
}
v_reusejp_1249_:
{
lean_object* v___x_1252_; 
if (v_isShared_1248_ == 0)
{
lean_ctor_set(v___x_1247_, 0, v___x_1250_);
v___x_1252_ = v___x_1247_;
goto v_reusejp_1251_;
}
else
{
lean_object* v_reuseFailAlloc_1253_; 
v_reuseFailAlloc_1253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1253_, 0, v___x_1250_);
lean_ctor_set(v_reuseFailAlloc_1253_, 1, v_snd_1245_);
v___x_1252_ = v_reuseFailAlloc_1253_;
goto v_reusejp_1251_;
}
v_reusejp_1251_:
{
return v___x_1252_;
}
}
}
}
}
case 7:
{
lean_object* v_x_1257_; lean_object* v_n_1258_; uint8_t v_c_1259_; uint8_t v_persistent_1260_; lean_object* v_b_1261_; lean_object* v___x_1263_; uint8_t v_isShared_1264_; uint8_t v_isSharedCheck_1279_; 
v_x_1257_ = lean_ctor_get(v_x_1073_, 0);
v_n_1258_ = lean_ctor_get(v_x_1073_, 1);
v_c_1259_ = lean_ctor_get_uint8(v_x_1073_, sizeof(void*)*3);
v_persistent_1260_ = lean_ctor_get_uint8(v_x_1073_, sizeof(void*)*3 + 1);
v_b_1261_ = lean_ctor_get(v_x_1073_, 2);
v_isSharedCheck_1279_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1279_ == 0)
{
v___x_1263_ = v_x_1073_;
v_isShared_1264_ = v_isSharedCheck_1279_;
goto v_resetjp_1262_;
}
else
{
lean_inc(v_b_1261_);
lean_inc(v_n_1258_);
lean_inc(v_x_1257_);
lean_dec(v_x_1073_);
v___x_1263_ = lean_box(0);
v_isShared_1264_ = v_isSharedCheck_1279_;
goto v_resetjp_1262_;
}
v_resetjp_1262_:
{
lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v_fst_1267_; lean_object* v_snd_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1278_; 
v___x_1265_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1257_, v_a_1074_);
lean_dec(v_x_1257_);
v___x_1266_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1261_, v_a_1074_, v_a_1075_);
v_fst_1267_ = lean_ctor_get(v___x_1266_, 0);
v_snd_1268_ = lean_ctor_get(v___x_1266_, 1);
v_isSharedCheck_1278_ = !lean_is_exclusive(v___x_1266_);
if (v_isSharedCheck_1278_ == 0)
{
v___x_1270_ = v___x_1266_;
v_isShared_1271_ = v_isSharedCheck_1278_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_snd_1268_);
lean_inc(v_fst_1267_);
lean_dec(v___x_1266_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1278_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1273_; 
if (v_isShared_1264_ == 0)
{
lean_ctor_set(v___x_1263_, 2, v_fst_1267_);
lean_ctor_set(v___x_1263_, 0, v___x_1265_);
v___x_1273_ = v___x_1263_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(7, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v___x_1265_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v_n_1258_);
lean_ctor_set(v_reuseFailAlloc_1277_, 2, v_fst_1267_);
lean_ctor_set_uint8(v_reuseFailAlloc_1277_, sizeof(void*)*3, v_c_1259_);
lean_ctor_set_uint8(v_reuseFailAlloc_1277_, sizeof(void*)*3 + 1, v_persistent_1260_);
v___x_1273_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
lean_object* v___x_1275_; 
if (v_isShared_1271_ == 0)
{
lean_ctor_set(v___x_1270_, 0, v___x_1273_);
v___x_1275_ = v___x_1270_;
goto v_reusejp_1274_;
}
else
{
lean_object* v_reuseFailAlloc_1276_; 
v_reuseFailAlloc_1276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1276_, 0, v___x_1273_);
lean_ctor_set(v_reuseFailAlloc_1276_, 1, v_snd_1268_);
v___x_1275_ = v_reuseFailAlloc_1276_;
goto v_reusejp_1274_;
}
v_reusejp_1274_:
{
return v___x_1275_;
}
}
}
}
}
case 8:
{
lean_object* v_x_1280_; lean_object* v_b_1281_; lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1299_; 
v_x_1280_ = lean_ctor_get(v_x_1073_, 0);
v_b_1281_ = lean_ctor_get(v_x_1073_, 1);
v_isSharedCheck_1299_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1299_ == 0)
{
v___x_1283_ = v_x_1073_;
v_isShared_1284_ = v_isSharedCheck_1299_;
goto v_resetjp_1282_;
}
else
{
lean_inc(v_b_1281_);
lean_inc(v_x_1280_);
lean_dec(v_x_1073_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1299_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v___x_1285_; lean_object* v___x_1286_; lean_object* v_fst_1287_; lean_object* v_snd_1288_; lean_object* v___x_1290_; uint8_t v_isShared_1291_; uint8_t v_isSharedCheck_1298_; 
v___x_1285_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1280_, v_a_1074_);
lean_dec(v_x_1280_);
v___x_1286_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1281_, v_a_1074_, v_a_1075_);
v_fst_1287_ = lean_ctor_get(v___x_1286_, 0);
v_snd_1288_ = lean_ctor_get(v___x_1286_, 1);
v_isSharedCheck_1298_ = !lean_is_exclusive(v___x_1286_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1290_ = v___x_1286_;
v_isShared_1291_ = v_isSharedCheck_1298_;
goto v_resetjp_1289_;
}
else
{
lean_inc(v_snd_1288_);
lean_inc(v_fst_1287_);
lean_dec(v___x_1286_);
v___x_1290_ = lean_box(0);
v_isShared_1291_ = v_isSharedCheck_1298_;
goto v_resetjp_1289_;
}
v_resetjp_1289_:
{
lean_object* v___x_1293_; 
if (v_isShared_1284_ == 0)
{
lean_ctor_set(v___x_1283_, 1, v_fst_1287_);
lean_ctor_set(v___x_1283_, 0, v___x_1285_);
v___x_1293_ = v___x_1283_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1285_);
lean_ctor_set(v_reuseFailAlloc_1297_, 1, v_fst_1287_);
v___x_1293_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
lean_object* v___x_1295_; 
if (v_isShared_1291_ == 0)
{
lean_ctor_set(v___x_1290_, 0, v___x_1293_);
v___x_1295_ = v___x_1290_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
lean_ctor_set(v_reuseFailAlloc_1296_, 1, v_snd_1288_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
}
case 9:
{
lean_object* v_tid_1300_; lean_object* v_x_1301_; lean_object* v_xType_1302_; lean_object* v_cs_1303_; lean_object* v___x_1305_; uint8_t v_isShared_1306_; uint8_t v_isSharedCheck_1323_; 
v_tid_1300_ = lean_ctor_get(v_x_1073_, 0);
v_x_1301_ = lean_ctor_get(v_x_1073_, 1);
v_xType_1302_ = lean_ctor_get(v_x_1073_, 2);
v_cs_1303_ = lean_ctor_get(v_x_1073_, 3);
v_isSharedCheck_1323_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1305_ = v_x_1073_;
v_isShared_1306_ = v_isSharedCheck_1323_;
goto v_resetjp_1304_;
}
else
{
lean_inc(v_cs_1303_);
lean_inc(v_xType_1302_);
lean_inc(v_x_1301_);
lean_inc(v_tid_1300_);
lean_dec(v_x_1073_);
v___x_1305_ = lean_box(0);
v_isShared_1306_ = v_isSharedCheck_1323_;
goto v_resetjp_1304_;
}
v_resetjp_1304_:
{
lean_object* v___x_1307_; size_t v_sz_1308_; size_t v___x_1309_; lean_object* v___x_1310_; lean_object* v_fst_1311_; lean_object* v_snd_1312_; lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1322_; 
v___x_1307_ = l_Lean_IR_NormalizeIds_normIndex(v_x_1301_, v_a_1074_);
lean_dec(v_x_1301_);
v_sz_1308_ = lean_array_size(v_cs_1303_);
v___x_1309_ = ((size_t)0ULL);
v___x_1310_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__2(v_sz_1308_, v___x_1309_, v_cs_1303_, v_a_1074_, v_a_1075_);
v_fst_1311_ = lean_ctor_get(v___x_1310_, 0);
v_snd_1312_ = lean_ctor_get(v___x_1310_, 1);
v_isSharedCheck_1322_ = !lean_is_exclusive(v___x_1310_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1314_ = v___x_1310_;
v_isShared_1315_ = v_isSharedCheck_1322_;
goto v_resetjp_1313_;
}
else
{
lean_inc(v_snd_1312_);
lean_inc(v_fst_1311_);
lean_dec(v___x_1310_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1322_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1317_; 
if (v_isShared_1306_ == 0)
{
lean_ctor_set(v___x_1305_, 3, v_fst_1311_);
lean_ctor_set(v___x_1305_, 1, v___x_1307_);
v___x_1317_ = v___x_1305_;
goto v_reusejp_1316_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(9, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v_tid_1300_);
lean_ctor_set(v_reuseFailAlloc_1321_, 1, v___x_1307_);
lean_ctor_set(v_reuseFailAlloc_1321_, 2, v_xType_1302_);
lean_ctor_set(v_reuseFailAlloc_1321_, 3, v_fst_1311_);
v___x_1317_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1316_;
}
v_reusejp_1316_:
{
lean_object* v___x_1319_; 
if (v_isShared_1315_ == 0)
{
lean_ctor_set(v___x_1314_, 0, v___x_1317_);
v___x_1319_ = v___x_1314_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1320_; 
v_reuseFailAlloc_1320_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1320_, 0, v___x_1317_);
lean_ctor_set(v_reuseFailAlloc_1320_, 1, v_snd_1312_);
v___x_1319_ = v_reuseFailAlloc_1320_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
return v___x_1319_;
}
}
}
}
}
case 10:
{
lean_object* v_x_1324_; lean_object* v___x_1326_; uint8_t v_isShared_1327_; uint8_t v_isSharedCheck_1333_; 
v_x_1324_ = lean_ctor_get(v_x_1073_, 0);
v_isSharedCheck_1333_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1326_ = v_x_1073_;
v_isShared_1327_ = v_isSharedCheck_1333_;
goto v_resetjp_1325_;
}
else
{
lean_inc(v_x_1324_);
lean_dec(v_x_1073_);
v___x_1326_ = lean_box(0);
v_isShared_1327_ = v_isSharedCheck_1333_;
goto v_resetjp_1325_;
}
v_resetjp_1325_:
{
lean_object* v___x_1328_; lean_object* v___x_1330_; 
v___x_1328_ = l_Lean_IR_NormalizeIds_normArg(v_x_1324_, v_a_1074_);
if (v_isShared_1327_ == 0)
{
lean_ctor_set(v___x_1326_, 0, v___x_1328_);
v___x_1330_ = v___x_1326_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v___x_1328_);
v___x_1330_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
lean_object* v___x_1331_; 
v___x_1331_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1330_);
lean_ctor_set(v___x_1331_, 1, v_a_1075_);
return v___x_1331_;
}
}
}
case 11:
{
lean_object* v_j_1334_; lean_object* v_ys_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1345_; 
v_j_1334_ = lean_ctor_get(v_x_1073_, 0);
v_ys_1335_ = lean_ctor_get(v_x_1073_, 1);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_x_1073_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1337_ = v_x_1073_;
v_isShared_1338_ = v_isSharedCheck_1345_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_ys_1335_);
lean_inc(v_j_1334_);
lean_dec(v_x_1073_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1345_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1342_; 
v___x_1339_ = l_Lean_IR_NormalizeIds_normIndex(v_j_1334_, v_a_1074_);
lean_dec(v_j_1334_);
v___x_1340_ = l_Lean_IR_NormalizeIds_normArgs(v_ys_1335_, v_a_1074_);
if (v_isShared_1338_ == 0)
{
lean_ctor_set(v___x_1337_, 1, v___x_1340_);
lean_ctor_set(v___x_1337_, 0, v___x_1339_);
v___x_1342_ = v___x_1337_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v___x_1339_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v___x_1340_);
v___x_1342_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
lean_object* v___x_1343_; 
v___x_1343_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1342_);
lean_ctor_set(v___x_1343_, 1, v_a_1075_);
return v___x_1343_;
}
}
}
default: 
{
lean_object* v___x_1346_; 
v___x_1346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1346_, 0, v_x_1073_);
lean_ctor_set(v___x_1346_, 1, v_a_1075_);
return v___x_1346_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__2(size_t v_sz_1347_, size_t v_i_1348_, lean_object* v_bs_1349_, lean_object* v___y_1350_, lean_object* v___y_1351_){
_start:
{
uint8_t v___x_1352_; 
v___x_1352_ = lean_usize_dec_lt(v_i_1348_, v_sz_1347_);
if (v___x_1352_ == 0)
{
lean_object* v___x_1353_; 
v___x_1353_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1353_, 0, v_bs_1349_);
lean_ctor_set(v___x_1353_, 1, v___y_1351_);
return v___x_1353_;
}
else
{
lean_object* v_v_1354_; lean_object* v___x_1355_; lean_object* v_bs_x27_1356_; lean_object* v_fst_1358_; lean_object* v_snd_1359_; 
v_v_1354_ = lean_array_uget(v_bs_1349_, v_i_1348_);
v___x_1355_ = lean_unsigned_to_nat(0u);
v_bs_x27_1356_ = lean_array_uset(v_bs_1349_, v_i_1348_, v___x_1355_);
if (lean_obj_tag(v_v_1354_) == 0)
{
lean_object* v_info_1364_; lean_object* v_b_1365_; lean_object* v___x_1367_; uint8_t v_isShared_1368_; uint8_t v_isSharedCheck_1375_; 
v_info_1364_ = lean_ctor_get(v_v_1354_, 0);
v_b_1365_ = lean_ctor_get(v_v_1354_, 1);
v_isSharedCheck_1375_ = !lean_is_exclusive(v_v_1354_);
if (v_isSharedCheck_1375_ == 0)
{
v___x_1367_ = v_v_1354_;
v_isShared_1368_ = v_isSharedCheck_1375_;
goto v_resetjp_1366_;
}
else
{
lean_inc(v_b_1365_);
lean_inc(v_info_1364_);
lean_dec(v_v_1354_);
v___x_1367_ = lean_box(0);
v_isShared_1368_ = v_isSharedCheck_1375_;
goto v_resetjp_1366_;
}
v_resetjp_1366_:
{
lean_object* v___x_1369_; lean_object* v_fst_1370_; lean_object* v_snd_1371_; lean_object* v___x_1373_; 
v___x_1369_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1365_, v___y_1350_, v___y_1351_);
v_fst_1370_ = lean_ctor_get(v___x_1369_, 0);
lean_inc(v_fst_1370_);
v_snd_1371_ = lean_ctor_get(v___x_1369_, 1);
lean_inc(v_snd_1371_);
lean_dec_ref(v___x_1369_);
if (v_isShared_1368_ == 0)
{
lean_ctor_set(v___x_1367_, 1, v_fst_1370_);
v___x_1373_ = v___x_1367_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1374_; 
v_reuseFailAlloc_1374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1374_, 0, v_info_1364_);
lean_ctor_set(v_reuseFailAlloc_1374_, 1, v_fst_1370_);
v___x_1373_ = v_reuseFailAlloc_1374_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
v_fst_1358_ = v___x_1373_;
v_snd_1359_ = v_snd_1371_;
goto v___jp_1357_;
}
}
}
else
{
lean_object* v_b_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1386_; 
v_b_1376_ = lean_ctor_get(v_v_1354_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v_v_1354_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1378_ = v_v_1354_;
v_isShared_1379_ = v_isSharedCheck_1386_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_b_1376_);
lean_dec(v_v_1354_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1386_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1380_; lean_object* v_fst_1381_; lean_object* v_snd_1382_; lean_object* v___x_1384_; 
v___x_1380_ = l_Lean_IR_NormalizeIds_normFnBody(v_b_1376_, v___y_1350_, v___y_1351_);
v_fst_1381_ = lean_ctor_get(v___x_1380_, 0);
lean_inc(v_fst_1381_);
v_snd_1382_ = lean_ctor_get(v___x_1380_, 1);
lean_inc(v_snd_1382_);
lean_dec_ref(v___x_1380_);
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 0, v_fst_1381_);
v___x_1384_ = v___x_1378_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v_fst_1381_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
v_fst_1358_ = v___x_1384_;
v_snd_1359_ = v_snd_1382_;
goto v___jp_1357_;
}
}
}
v___jp_1357_:
{
size_t v___x_1360_; size_t v___x_1361_; lean_object* v___x_1362_; 
v___x_1360_ = ((size_t)1ULL);
v___x_1361_ = lean_usize_add(v_i_1348_, v___x_1360_);
v___x_1362_ = lean_array_uset(v_bs_x27_1356_, v_i_1348_, v_fst_1358_);
v_i_1348_ = v___x_1361_;
v_bs_1349_ = v___x_1362_;
v___y_1351_ = v_snd_1359_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__2___boxed(lean_object* v_sz_1387_, lean_object* v_i_1388_, lean_object* v_bs_1389_, lean_object* v___y_1390_, lean_object* v___y_1391_){
_start:
{
size_t v_sz_boxed_1392_; size_t v_i_boxed_1393_; lean_object* v_res_1394_; 
v_sz_boxed_1392_ = lean_unbox_usize(v_sz_1387_);
lean_dec(v_sz_1387_);
v_i_boxed_1393_ = lean_unbox_usize(v_i_1388_);
lean_dec(v_i_1388_);
v_res_1394_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_NormalizeIds_normFnBody_spec__2(v_sz_boxed_1392_, v_i_boxed_1393_, v_bs_1389_, v___y_1390_, v___y_1391_);
lean_dec(v___y_1390_);
return v_res_1394_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normFnBody___boxed(lean_object* v_x_1395_, lean_object* v_a_1396_, lean_object* v_a_1397_){
_start:
{
lean_object* v_res_1398_; 
v_res_1398_ = l_Lean_IR_NormalizeIds_normFnBody(v_x_1395_, v_a_1396_, v_a_1397_);
lean_dec(v_a_1396_);
return v_res_1398_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normDecl(lean_object* v_d_1399_, lean_object* v_a_1400_, lean_object* v_a_1401_){
_start:
{
if (lean_obj_tag(v_d_1399_) == 0)
{
lean_object* v_xs_1402_; lean_object* v_body_1403_; lean_object* v_fst_1405_; lean_object* v_snd_1406_; lean_object* v___x_1418_; lean_object* v___x_1419_; uint8_t v___x_1420_; 
v_xs_1402_ = lean_ctor_get(v_d_1399_, 1);
v_body_1403_ = lean_ctor_get(v_d_1399_, 3);
v___x_1418_ = lean_unsigned_to_nat(0u);
v___x_1419_ = lean_array_get_size(v_xs_1402_);
v___x_1420_ = lean_nat_dec_lt(v___x_1418_, v___x_1419_);
if (v___x_1420_ == 0)
{
lean_inc(v_a_1400_);
v_fst_1405_ = v_a_1400_;
v_snd_1406_ = v_a_1401_;
goto v___jp_1404_;
}
else
{
size_t v___x_1421_; size_t v___x_1422_; lean_object* v___x_1423_; lean_object* v_fst_1424_; lean_object* v_snd_1425_; 
v___x_1421_ = ((size_t)0ULL);
v___x_1422_ = lean_usize_of_nat(v___x_1419_);
lean_inc(v_a_1400_);
v___x_1423_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_NormalizeIds_normFnBody_spec__1(v_xs_1402_, v___x_1421_, v___x_1422_, v_a_1400_, v_a_1401_);
v_fst_1424_ = lean_ctor_get(v___x_1423_, 0);
lean_inc(v_fst_1424_);
v_snd_1425_ = lean_ctor_get(v___x_1423_, 1);
lean_inc(v_snd_1425_);
lean_dec_ref(v___x_1423_);
v_fst_1405_ = v_fst_1424_;
v_snd_1406_ = v_snd_1425_;
goto v___jp_1404_;
}
v___jp_1404_:
{
lean_object* v___x_1407_; lean_object* v_fst_1408_; lean_object* v_snd_1409_; lean_object* v___x_1411_; uint8_t v_isShared_1412_; uint8_t v_isSharedCheck_1417_; 
lean_inc(v_body_1403_);
v___x_1407_ = l_Lean_IR_NormalizeIds_normFnBody(v_body_1403_, v_fst_1405_, v_snd_1406_);
lean_dec(v_fst_1405_);
v_fst_1408_ = lean_ctor_get(v___x_1407_, 0);
v_snd_1409_ = lean_ctor_get(v___x_1407_, 1);
v_isSharedCheck_1417_ = !lean_is_exclusive(v___x_1407_);
if (v_isSharedCheck_1417_ == 0)
{
v___x_1411_ = v___x_1407_;
v_isShared_1412_ = v_isSharedCheck_1417_;
goto v_resetjp_1410_;
}
else
{
lean_inc(v_snd_1409_);
lean_inc(v_fst_1408_);
lean_dec(v___x_1407_);
v___x_1411_ = lean_box(0);
v_isShared_1412_ = v_isSharedCheck_1417_;
goto v_resetjp_1410_;
}
v_resetjp_1410_:
{
lean_object* v___x_1413_; lean_object* v___x_1415_; 
v___x_1413_ = l_Lean_IR_Decl_updateBody_x21(v_d_1399_, v_fst_1408_);
if (v_isShared_1412_ == 0)
{
lean_ctor_set(v___x_1411_, 0, v___x_1413_);
v___x_1415_ = v___x_1411_;
goto v_reusejp_1414_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1413_);
lean_ctor_set(v_reuseFailAlloc_1416_, 1, v_snd_1409_);
v___x_1415_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1414_;
}
v_reusejp_1414_:
{
return v___x_1415_;
}
}
}
}
else
{
lean_object* v___x_1426_; 
v___x_1426_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1426_, 0, v_d_1399_);
lean_ctor_set(v___x_1426_, 1, v_a_1401_);
return v___x_1426_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_NormalizeIds_normDecl___boxed(lean_object* v_d_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_){
_start:
{
lean_object* v_res_1430_; 
v_res_1430_ = l_Lean_IR_NormalizeIds_normDecl(v_d_1427_, v_a_1428_, v_a_1429_);
lean_dec(v_a_1428_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Decl_normalizeIds(lean_object* v_d_1431_){
_start:
{
lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v_fst_1435_; 
v___x_1432_ = lean_box(1);
v___x_1433_ = lean_unsigned_to_nat(1u);
v___x_1434_ = l_Lean_IR_NormalizeIds_normDecl(v_d_1431_, v___x_1432_, v___x_1433_);
v_fst_1435_ = lean_ctor_get(v___x_1434_, 0);
lean_inc(v_fst_1435_);
lean_dec_ref(v___x_1434_);
return v_fst_1435_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapArg(lean_object* v_f_1436_, lean_object* v_x_1437_){
_start:
{
if (lean_obj_tag(v_x_1437_) == 0)
{
lean_object* v_id_1438_; lean_object* v___x_1440_; uint8_t v_isShared_1441_; uint8_t v_isSharedCheck_1446_; 
v_id_1438_ = lean_ctor_get(v_x_1437_, 0);
v_isSharedCheck_1446_ = !lean_is_exclusive(v_x_1437_);
if (v_isSharedCheck_1446_ == 0)
{
v___x_1440_ = v_x_1437_;
v_isShared_1441_ = v_isSharedCheck_1446_;
goto v_resetjp_1439_;
}
else
{
lean_inc(v_id_1438_);
lean_dec(v_x_1437_);
v___x_1440_ = lean_box(0);
v_isShared_1441_ = v_isSharedCheck_1446_;
goto v_resetjp_1439_;
}
v_resetjp_1439_:
{
lean_object* v___x_1442_; lean_object* v___x_1444_; 
v___x_1442_ = lean_apply_1(v_f_1436_, v_id_1438_);
if (v_isShared_1441_ == 0)
{
lean_ctor_set(v___x_1440_, 0, v___x_1442_);
v___x_1444_ = v___x_1440_;
goto v_reusejp_1443_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___x_1442_);
v___x_1444_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1443_;
}
v_reusejp_1443_:
{
return v___x_1444_;
}
}
}
else
{
lean_dec_ref(v_f_1436_);
return v_x_1437_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapArgs_spec__0(lean_object* v_f_1447_, size_t v_sz_1448_, size_t v_i_1449_, lean_object* v_bs_1450_){
_start:
{
uint8_t v___x_1451_; 
v___x_1451_ = lean_usize_dec_lt(v_i_1449_, v_sz_1448_);
if (v___x_1451_ == 0)
{
lean_dec_ref(v_f_1447_);
return v_bs_1450_;
}
else
{
lean_object* v_v_1452_; lean_object* v___x_1453_; lean_object* v_bs_x27_1454_; lean_object* v___y_1456_; 
v_v_1452_ = lean_array_uget(v_bs_1450_, v_i_1449_);
v___x_1453_ = lean_unsigned_to_nat(0u);
v_bs_x27_1454_ = lean_array_uset(v_bs_1450_, v_i_1449_, v___x_1453_);
if (lean_obj_tag(v_v_1452_) == 0)
{
lean_object* v_id_1461_; lean_object* v___x_1463_; uint8_t v_isShared_1464_; uint8_t v_isSharedCheck_1469_; 
v_id_1461_ = lean_ctor_get(v_v_1452_, 0);
v_isSharedCheck_1469_ = !lean_is_exclusive(v_v_1452_);
if (v_isSharedCheck_1469_ == 0)
{
v___x_1463_ = v_v_1452_;
v_isShared_1464_ = v_isSharedCheck_1469_;
goto v_resetjp_1462_;
}
else
{
lean_inc(v_id_1461_);
lean_dec(v_v_1452_);
v___x_1463_ = lean_box(0);
v_isShared_1464_ = v_isSharedCheck_1469_;
goto v_resetjp_1462_;
}
v_resetjp_1462_:
{
lean_object* v___x_1465_; lean_object* v___x_1467_; 
lean_inc_ref(v_f_1447_);
v___x_1465_ = lean_apply_1(v_f_1447_, v_id_1461_);
if (v_isShared_1464_ == 0)
{
lean_ctor_set(v___x_1463_, 0, v___x_1465_);
v___x_1467_ = v___x_1463_;
goto v_reusejp_1466_;
}
else
{
lean_object* v_reuseFailAlloc_1468_; 
v_reuseFailAlloc_1468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1468_, 0, v___x_1465_);
v___x_1467_ = v_reuseFailAlloc_1468_;
goto v_reusejp_1466_;
}
v_reusejp_1466_:
{
v___y_1456_ = v___x_1467_;
goto v___jp_1455_;
}
}
}
else
{
v___y_1456_ = v_v_1452_;
goto v___jp_1455_;
}
v___jp_1455_:
{
size_t v___x_1457_; size_t v___x_1458_; lean_object* v___x_1459_; 
v___x_1457_ = ((size_t)1ULL);
v___x_1458_ = lean_usize_add(v_i_1449_, v___x_1457_);
v___x_1459_ = lean_array_uset(v_bs_x27_1454_, v_i_1449_, v___y_1456_);
v_i_1449_ = v___x_1458_;
v_bs_1450_ = v___x_1459_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapArgs_spec__0___boxed(lean_object* v_f_1470_, lean_object* v_sz_1471_, lean_object* v_i_1472_, lean_object* v_bs_1473_){
_start:
{
size_t v_sz_boxed_1474_; size_t v_i_boxed_1475_; lean_object* v_res_1476_; 
v_sz_boxed_1474_ = lean_unbox_usize(v_sz_1471_);
lean_dec(v_sz_1471_);
v_i_boxed_1475_ = lean_unbox_usize(v_i_1472_);
lean_dec(v_i_1472_);
v_res_1476_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapArgs_spec__0(v_f_1470_, v_sz_boxed_1474_, v_i_boxed_1475_, v_bs_1473_);
return v_res_1476_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapArgs(lean_object* v_f_1477_, lean_object* v_as_1478_){
_start:
{
size_t v_sz_1479_; size_t v___x_1480_; lean_object* v___x_1481_; 
v_sz_1479_ = lean_array_size(v_as_1478_);
v___x_1480_ = ((size_t)0ULL);
v___x_1481_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapArgs_spec__0(v_f_1477_, v_sz_1479_, v___x_1480_, v_as_1478_);
return v___x_1481_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapExpr(lean_object* v_f_1482_, lean_object* v_x_1483_){
_start:
{
switch(lean_obj_tag(v_x_1483_))
{
case 0:
{
lean_object* v_i_1484_; lean_object* v_ys_1485_; lean_object* v___x_1487_; uint8_t v_isShared_1488_; uint8_t v_isSharedCheck_1493_; 
v_i_1484_ = lean_ctor_get(v_x_1483_, 0);
v_ys_1485_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1493_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1493_ == 0)
{
v___x_1487_ = v_x_1483_;
v_isShared_1488_ = v_isSharedCheck_1493_;
goto v_resetjp_1486_;
}
else
{
lean_inc(v_ys_1485_);
lean_inc(v_i_1484_);
lean_dec(v_x_1483_);
v___x_1487_ = lean_box(0);
v_isShared_1488_ = v_isSharedCheck_1493_;
goto v_resetjp_1486_;
}
v_resetjp_1486_:
{
lean_object* v___x_1489_; lean_object* v___x_1491_; 
v___x_1489_ = l_Lean_IR_MapVars_mapArgs(v_f_1482_, v_ys_1485_);
if (v_isShared_1488_ == 0)
{
lean_ctor_set(v___x_1487_, 1, v___x_1489_);
v___x_1491_ = v___x_1487_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1492_; 
v_reuseFailAlloc_1492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1492_, 0, v_i_1484_);
lean_ctor_set(v_reuseFailAlloc_1492_, 1, v___x_1489_);
v___x_1491_ = v_reuseFailAlloc_1492_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
return v___x_1491_;
}
}
}
case 1:
{
lean_object* v_n_1494_; lean_object* v_x_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1503_; 
v_n_1494_ = lean_ctor_get(v_x_1483_, 0);
v_x_1495_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1503_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1503_ == 0)
{
v___x_1497_ = v_x_1483_;
v_isShared_1498_ = v_isSharedCheck_1503_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_x_1495_);
lean_inc(v_n_1494_);
lean_dec(v_x_1483_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1503_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v___x_1499_; lean_object* v___x_1501_; 
v___x_1499_ = lean_apply_1(v_f_1482_, v_x_1495_);
if (v_isShared_1498_ == 0)
{
lean_ctor_set(v___x_1497_, 1, v___x_1499_);
v___x_1501_ = v___x_1497_;
goto v_reusejp_1500_;
}
else
{
lean_object* v_reuseFailAlloc_1502_; 
v_reuseFailAlloc_1502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1502_, 0, v_n_1494_);
lean_ctor_set(v_reuseFailAlloc_1502_, 1, v___x_1499_);
v___x_1501_ = v_reuseFailAlloc_1502_;
goto v_reusejp_1500_;
}
v_reusejp_1500_:
{
return v___x_1501_;
}
}
}
case 2:
{
lean_object* v_x_1504_; lean_object* v_i_1505_; uint8_t v_updtHeader_1506_; lean_object* v_ys_1507_; lean_object* v___x_1509_; uint8_t v_isShared_1510_; uint8_t v_isSharedCheck_1516_; 
v_x_1504_ = lean_ctor_get(v_x_1483_, 0);
v_i_1505_ = lean_ctor_get(v_x_1483_, 1);
v_updtHeader_1506_ = lean_ctor_get_uint8(v_x_1483_, sizeof(void*)*3);
v_ys_1507_ = lean_ctor_get(v_x_1483_, 2);
v_isSharedCheck_1516_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1509_ = v_x_1483_;
v_isShared_1510_ = v_isSharedCheck_1516_;
goto v_resetjp_1508_;
}
else
{
lean_inc(v_ys_1507_);
lean_inc(v_i_1505_);
lean_inc(v_x_1504_);
lean_dec(v_x_1483_);
v___x_1509_ = lean_box(0);
v_isShared_1510_ = v_isSharedCheck_1516_;
goto v_resetjp_1508_;
}
v_resetjp_1508_:
{
lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1514_; 
lean_inc_ref(v_f_1482_);
v___x_1511_ = lean_apply_1(v_f_1482_, v_x_1504_);
v___x_1512_ = l_Lean_IR_MapVars_mapArgs(v_f_1482_, v_ys_1507_);
if (v_isShared_1510_ == 0)
{
lean_ctor_set(v___x_1509_, 2, v___x_1512_);
lean_ctor_set(v___x_1509_, 0, v___x_1511_);
v___x_1514_ = v___x_1509_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(2, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v___x_1511_);
lean_ctor_set(v_reuseFailAlloc_1515_, 1, v_i_1505_);
lean_ctor_set(v_reuseFailAlloc_1515_, 2, v___x_1512_);
lean_ctor_set_uint8(v_reuseFailAlloc_1515_, sizeof(void*)*3, v_updtHeader_1506_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
return v___x_1514_;
}
}
}
case 3:
{
lean_object* v_i_1517_; lean_object* v_x_1518_; lean_object* v___x_1520_; uint8_t v_isShared_1521_; uint8_t v_isSharedCheck_1526_; 
v_i_1517_ = lean_ctor_get(v_x_1483_, 0);
v_x_1518_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1526_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1526_ == 0)
{
v___x_1520_ = v_x_1483_;
v_isShared_1521_ = v_isSharedCheck_1526_;
goto v_resetjp_1519_;
}
else
{
lean_inc(v_x_1518_);
lean_inc(v_i_1517_);
lean_dec(v_x_1483_);
v___x_1520_ = lean_box(0);
v_isShared_1521_ = v_isSharedCheck_1526_;
goto v_resetjp_1519_;
}
v_resetjp_1519_:
{
lean_object* v___x_1522_; lean_object* v___x_1524_; 
v___x_1522_ = lean_apply_1(v_f_1482_, v_x_1518_);
if (v_isShared_1521_ == 0)
{
lean_ctor_set(v___x_1520_, 1, v___x_1522_);
v___x_1524_ = v___x_1520_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v_i_1517_);
lean_ctor_set(v_reuseFailAlloc_1525_, 1, v___x_1522_);
v___x_1524_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
return v___x_1524_;
}
}
}
case 4:
{
lean_object* v_i_1527_; lean_object* v_x_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1536_; 
v_i_1527_ = lean_ctor_get(v_x_1483_, 0);
v_x_1528_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1536_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1536_ == 0)
{
v___x_1530_ = v_x_1483_;
v_isShared_1531_ = v_isSharedCheck_1536_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_x_1528_);
lean_inc(v_i_1527_);
lean_dec(v_x_1483_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1536_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
lean_object* v___x_1532_; lean_object* v___x_1534_; 
v___x_1532_ = lean_apply_1(v_f_1482_, v_x_1528_);
if (v_isShared_1531_ == 0)
{
lean_ctor_set(v___x_1530_, 1, v___x_1532_);
v___x_1534_ = v___x_1530_;
goto v_reusejp_1533_;
}
else
{
lean_object* v_reuseFailAlloc_1535_; 
v_reuseFailAlloc_1535_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1535_, 0, v_i_1527_);
lean_ctor_set(v_reuseFailAlloc_1535_, 1, v___x_1532_);
v___x_1534_ = v_reuseFailAlloc_1535_;
goto v_reusejp_1533_;
}
v_reusejp_1533_:
{
return v___x_1534_;
}
}
}
case 5:
{
lean_object* v_n_1537_; lean_object* v_offset_1538_; lean_object* v_x_1539_; lean_object* v___x_1541_; uint8_t v_isShared_1542_; uint8_t v_isSharedCheck_1547_; 
v_n_1537_ = lean_ctor_get(v_x_1483_, 0);
v_offset_1538_ = lean_ctor_get(v_x_1483_, 1);
v_x_1539_ = lean_ctor_get(v_x_1483_, 2);
v_isSharedCheck_1547_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1547_ == 0)
{
v___x_1541_ = v_x_1483_;
v_isShared_1542_ = v_isSharedCheck_1547_;
goto v_resetjp_1540_;
}
else
{
lean_inc(v_x_1539_);
lean_inc(v_offset_1538_);
lean_inc(v_n_1537_);
lean_dec(v_x_1483_);
v___x_1541_ = lean_box(0);
v_isShared_1542_ = v_isSharedCheck_1547_;
goto v_resetjp_1540_;
}
v_resetjp_1540_:
{
lean_object* v___x_1543_; lean_object* v___x_1545_; 
v___x_1543_ = lean_apply_1(v_f_1482_, v_x_1539_);
if (v_isShared_1542_ == 0)
{
lean_ctor_set(v___x_1541_, 2, v___x_1543_);
v___x_1545_ = v___x_1541_;
goto v_reusejp_1544_;
}
else
{
lean_object* v_reuseFailAlloc_1546_; 
v_reuseFailAlloc_1546_ = lean_alloc_ctor(5, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1546_, 0, v_n_1537_);
lean_ctor_set(v_reuseFailAlloc_1546_, 1, v_offset_1538_);
lean_ctor_set(v_reuseFailAlloc_1546_, 2, v___x_1543_);
v___x_1545_ = v_reuseFailAlloc_1546_;
goto v_reusejp_1544_;
}
v_reusejp_1544_:
{
return v___x_1545_;
}
}
}
case 6:
{
lean_object* v_c_1548_; lean_object* v_ys_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1557_; 
v_c_1548_ = lean_ctor_get(v_x_1483_, 0);
v_ys_1549_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1557_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1557_ == 0)
{
v___x_1551_ = v_x_1483_;
v_isShared_1552_ = v_isSharedCheck_1557_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_ys_1549_);
lean_inc(v_c_1548_);
lean_dec(v_x_1483_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1557_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1553_; lean_object* v___x_1555_; 
v___x_1553_ = l_Lean_IR_MapVars_mapArgs(v_f_1482_, v_ys_1549_);
if (v_isShared_1552_ == 0)
{
lean_ctor_set(v___x_1551_, 1, v___x_1553_);
v___x_1555_ = v___x_1551_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v_c_1548_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v___x_1553_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
return v___x_1555_;
}
}
}
case 7:
{
lean_object* v_c_1558_; lean_object* v_ys_1559_; lean_object* v___x_1561_; uint8_t v_isShared_1562_; uint8_t v_isSharedCheck_1567_; 
v_c_1558_ = lean_ctor_get(v_x_1483_, 0);
v_ys_1559_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1567_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1567_ == 0)
{
v___x_1561_ = v_x_1483_;
v_isShared_1562_ = v_isSharedCheck_1567_;
goto v_resetjp_1560_;
}
else
{
lean_inc(v_ys_1559_);
lean_inc(v_c_1558_);
lean_dec(v_x_1483_);
v___x_1561_ = lean_box(0);
v_isShared_1562_ = v_isSharedCheck_1567_;
goto v_resetjp_1560_;
}
v_resetjp_1560_:
{
lean_object* v___x_1563_; lean_object* v___x_1565_; 
v___x_1563_ = l_Lean_IR_MapVars_mapArgs(v_f_1482_, v_ys_1559_);
if (v_isShared_1562_ == 0)
{
lean_ctor_set(v___x_1561_, 1, v___x_1563_);
v___x_1565_ = v___x_1561_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1566_; 
v_reuseFailAlloc_1566_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v_c_1558_);
lean_ctor_set(v_reuseFailAlloc_1566_, 1, v___x_1563_);
v___x_1565_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
return v___x_1565_;
}
}
}
case 8:
{
lean_object* v_x_1568_; lean_object* v_ys_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1578_; 
v_x_1568_ = lean_ctor_get(v_x_1483_, 0);
v_ys_1569_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1578_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1578_ == 0)
{
v___x_1571_ = v_x_1483_;
v_isShared_1572_ = v_isSharedCheck_1578_;
goto v_resetjp_1570_;
}
else
{
lean_inc(v_ys_1569_);
lean_inc(v_x_1568_);
lean_dec(v_x_1483_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1578_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v___x_1573_; lean_object* v___x_1574_; lean_object* v___x_1576_; 
lean_inc_ref(v_f_1482_);
v___x_1573_ = lean_apply_1(v_f_1482_, v_x_1568_);
v___x_1574_ = l_Lean_IR_MapVars_mapArgs(v_f_1482_, v_ys_1569_);
if (v_isShared_1572_ == 0)
{
lean_ctor_set(v___x_1571_, 1, v___x_1574_);
lean_ctor_set(v___x_1571_, 0, v___x_1573_);
v___x_1576_ = v___x_1571_;
goto v_reusejp_1575_;
}
else
{
lean_object* v_reuseFailAlloc_1577_; 
v_reuseFailAlloc_1577_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1577_, 0, v___x_1573_);
lean_ctor_set(v_reuseFailAlloc_1577_, 1, v___x_1574_);
v___x_1576_ = v_reuseFailAlloc_1577_;
goto v_reusejp_1575_;
}
v_reusejp_1575_:
{
return v___x_1576_;
}
}
}
case 9:
{
lean_object* v_ty_1579_; lean_object* v_x_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1588_; 
v_ty_1579_ = lean_ctor_get(v_x_1483_, 0);
v_x_1580_ = lean_ctor_get(v_x_1483_, 1);
v_isSharedCheck_1588_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1588_ == 0)
{
v___x_1582_ = v_x_1483_;
v_isShared_1583_ = v_isSharedCheck_1588_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_x_1580_);
lean_inc(v_ty_1579_);
lean_dec(v_x_1483_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1588_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v___x_1584_; lean_object* v___x_1586_; 
v___x_1584_ = lean_apply_1(v_f_1482_, v_x_1580_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 1, v___x_1584_);
v___x_1586_ = v___x_1582_;
goto v_reusejp_1585_;
}
else
{
lean_object* v_reuseFailAlloc_1587_; 
v_reuseFailAlloc_1587_ = lean_alloc_ctor(9, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1587_, 0, v_ty_1579_);
lean_ctor_set(v_reuseFailAlloc_1587_, 1, v___x_1584_);
v___x_1586_ = v_reuseFailAlloc_1587_;
goto v_reusejp_1585_;
}
v_reusejp_1585_:
{
return v___x_1586_;
}
}
}
case 10:
{
lean_object* v_x_1589_; lean_object* v___x_1591_; uint8_t v_isShared_1592_; uint8_t v_isSharedCheck_1597_; 
v_x_1589_ = lean_ctor_get(v_x_1483_, 0);
v_isSharedCheck_1597_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1597_ == 0)
{
v___x_1591_ = v_x_1483_;
v_isShared_1592_ = v_isSharedCheck_1597_;
goto v_resetjp_1590_;
}
else
{
lean_inc(v_x_1589_);
lean_dec(v_x_1483_);
v___x_1591_ = lean_box(0);
v_isShared_1592_ = v_isSharedCheck_1597_;
goto v_resetjp_1590_;
}
v_resetjp_1590_:
{
lean_object* v___x_1593_; lean_object* v___x_1595_; 
v___x_1593_ = lean_apply_1(v_f_1482_, v_x_1589_);
if (v_isShared_1592_ == 0)
{
lean_ctor_set(v___x_1591_, 0, v___x_1593_);
v___x_1595_ = v___x_1591_;
goto v_reusejp_1594_;
}
else
{
lean_object* v_reuseFailAlloc_1596_; 
v_reuseFailAlloc_1596_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1596_, 0, v___x_1593_);
v___x_1595_ = v_reuseFailAlloc_1596_;
goto v_reusejp_1594_;
}
v_reusejp_1594_:
{
return v___x_1595_;
}
}
}
case 11:
{
lean_dec_ref(v_f_1482_);
return v_x_1483_;
}
default: 
{
lean_object* v_x_1598_; lean_object* v___x_1600_; uint8_t v_isShared_1601_; uint8_t v_isSharedCheck_1606_; 
v_x_1598_ = lean_ctor_get(v_x_1483_, 0);
v_isSharedCheck_1606_ = !lean_is_exclusive(v_x_1483_);
if (v_isSharedCheck_1606_ == 0)
{
v___x_1600_ = v_x_1483_;
v_isShared_1601_ = v_isSharedCheck_1606_;
goto v_resetjp_1599_;
}
else
{
lean_inc(v_x_1598_);
lean_dec(v_x_1483_);
v___x_1600_ = lean_box(0);
v_isShared_1601_ = v_isSharedCheck_1606_;
goto v_resetjp_1599_;
}
v_resetjp_1599_:
{
lean_object* v___x_1602_; lean_object* v___x_1604_; 
v___x_1602_ = lean_apply_1(v_f_1482_, v_x_1598_);
if (v_isShared_1601_ == 0)
{
lean_ctor_set(v___x_1600_, 0, v___x_1602_);
v___x_1604_ = v___x_1600_;
goto v_reusejp_1603_;
}
else
{
lean_object* v_reuseFailAlloc_1605_; 
v_reuseFailAlloc_1605_ = lean_alloc_ctor(12, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1605_, 0, v___x_1602_);
v___x_1604_ = v_reuseFailAlloc_1605_;
goto v_reusejp_1603_;
}
v_reusejp_1603_:
{
return v___x_1604_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_MapVars_mapFnBody(lean_object* v_f_1607_, lean_object* v_x_1608_){
_start:
{
switch(lean_obj_tag(v_x_1608_))
{
case 0:
{
lean_object* v_x_1609_; lean_object* v_ty_1610_; lean_object* v_e_1611_; lean_object* v_b_1612_; lean_object* v___x_1614_; uint8_t v_isShared_1615_; uint8_t v_isSharedCheck_1621_; 
v_x_1609_ = lean_ctor_get(v_x_1608_, 0);
v_ty_1610_ = lean_ctor_get(v_x_1608_, 1);
v_e_1611_ = lean_ctor_get(v_x_1608_, 2);
v_b_1612_ = lean_ctor_get(v_x_1608_, 3);
v_isSharedCheck_1621_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1621_ == 0)
{
v___x_1614_ = v_x_1608_;
v_isShared_1615_ = v_isSharedCheck_1621_;
goto v_resetjp_1613_;
}
else
{
lean_inc(v_b_1612_);
lean_inc(v_e_1611_);
lean_inc(v_ty_1610_);
lean_inc(v_x_1609_);
lean_dec(v_x_1608_);
v___x_1614_ = lean_box(0);
v_isShared_1615_ = v_isSharedCheck_1621_;
goto v_resetjp_1613_;
}
v_resetjp_1613_:
{
lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1619_; 
lean_inc_ref(v_f_1607_);
v___x_1616_ = l_Lean_IR_MapVars_mapExpr(v_f_1607_, v_e_1611_);
v___x_1617_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1612_);
if (v_isShared_1615_ == 0)
{
lean_ctor_set(v___x_1614_, 3, v___x_1617_);
lean_ctor_set(v___x_1614_, 2, v___x_1616_);
v___x_1619_ = v___x_1614_;
goto v_reusejp_1618_;
}
else
{
lean_object* v_reuseFailAlloc_1620_; 
v_reuseFailAlloc_1620_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1620_, 0, v_x_1609_);
lean_ctor_set(v_reuseFailAlloc_1620_, 1, v_ty_1610_);
lean_ctor_set(v_reuseFailAlloc_1620_, 2, v___x_1616_);
lean_ctor_set(v_reuseFailAlloc_1620_, 3, v___x_1617_);
v___x_1619_ = v_reuseFailAlloc_1620_;
goto v_reusejp_1618_;
}
v_reusejp_1618_:
{
return v___x_1619_;
}
}
}
case 1:
{
lean_object* v_j_1622_; lean_object* v_xs_1623_; lean_object* v_v_1624_; lean_object* v_b_1625_; lean_object* v___x_1627_; uint8_t v_isShared_1628_; uint8_t v_isSharedCheck_1634_; 
v_j_1622_ = lean_ctor_get(v_x_1608_, 0);
v_xs_1623_ = lean_ctor_get(v_x_1608_, 1);
v_v_1624_ = lean_ctor_get(v_x_1608_, 2);
v_b_1625_ = lean_ctor_get(v_x_1608_, 3);
v_isSharedCheck_1634_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1627_ = v_x_1608_;
v_isShared_1628_ = v_isSharedCheck_1634_;
goto v_resetjp_1626_;
}
else
{
lean_inc(v_b_1625_);
lean_inc(v_v_1624_);
lean_inc(v_xs_1623_);
lean_inc(v_j_1622_);
lean_dec(v_x_1608_);
v___x_1627_ = lean_box(0);
v_isShared_1628_ = v_isSharedCheck_1634_;
goto v_resetjp_1626_;
}
v_resetjp_1626_:
{
lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1632_; 
lean_inc_ref(v_f_1607_);
v___x_1629_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_v_1624_);
v___x_1630_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1625_);
if (v_isShared_1628_ == 0)
{
lean_ctor_set(v___x_1627_, 3, v___x_1630_);
lean_ctor_set(v___x_1627_, 2, v___x_1629_);
v___x_1632_ = v___x_1627_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v_j_1622_);
lean_ctor_set(v_reuseFailAlloc_1633_, 1, v_xs_1623_);
lean_ctor_set(v_reuseFailAlloc_1633_, 2, v___x_1629_);
lean_ctor_set(v_reuseFailAlloc_1633_, 3, v___x_1630_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
return v___x_1632_;
}
}
}
case 2:
{
lean_object* v_x_1635_; lean_object* v_i_1636_; lean_object* v_y_1637_; lean_object* v_b_1638_; lean_object* v___x_1640_; uint8_t v_isShared_1641_; uint8_t v_isSharedCheck_1658_; 
v_x_1635_ = lean_ctor_get(v_x_1608_, 0);
v_i_1636_ = lean_ctor_get(v_x_1608_, 1);
v_y_1637_ = lean_ctor_get(v_x_1608_, 2);
v_b_1638_ = lean_ctor_get(v_x_1608_, 3);
v_isSharedCheck_1658_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1658_ == 0)
{
v___x_1640_ = v_x_1608_;
v_isShared_1641_ = v_isSharedCheck_1658_;
goto v_resetjp_1639_;
}
else
{
lean_inc(v_b_1638_);
lean_inc(v_y_1637_);
lean_inc(v_i_1636_);
lean_inc(v_x_1635_);
lean_dec(v_x_1608_);
v___x_1640_ = lean_box(0);
v_isShared_1641_ = v_isSharedCheck_1658_;
goto v_resetjp_1639_;
}
v_resetjp_1639_:
{
lean_object* v___x_1642_; lean_object* v___y_1644_; 
lean_inc_ref(v_f_1607_);
v___x_1642_ = lean_apply_1(v_f_1607_, v_x_1635_);
if (lean_obj_tag(v_y_1637_) == 0)
{
lean_object* v_id_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1657_; 
v_id_1649_ = lean_ctor_get(v_y_1637_, 0);
v_isSharedCheck_1657_ = !lean_is_exclusive(v_y_1637_);
if (v_isSharedCheck_1657_ == 0)
{
v___x_1651_ = v_y_1637_;
v_isShared_1652_ = v_isSharedCheck_1657_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_id_1649_);
lean_dec(v_y_1637_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1657_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1653_; lean_object* v___x_1655_; 
lean_inc_ref(v_f_1607_);
v___x_1653_ = lean_apply_1(v_f_1607_, v_id_1649_);
if (v_isShared_1652_ == 0)
{
lean_ctor_set(v___x_1651_, 0, v___x_1653_);
v___x_1655_ = v___x_1651_;
goto v_reusejp_1654_;
}
else
{
lean_object* v_reuseFailAlloc_1656_; 
v_reuseFailAlloc_1656_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1656_, 0, v___x_1653_);
v___x_1655_ = v_reuseFailAlloc_1656_;
goto v_reusejp_1654_;
}
v_reusejp_1654_:
{
v___y_1644_ = v___x_1655_;
goto v___jp_1643_;
}
}
}
else
{
v___y_1644_ = v_y_1637_;
goto v___jp_1643_;
}
v___jp_1643_:
{
lean_object* v___x_1645_; lean_object* v___x_1647_; 
v___x_1645_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1638_);
if (v_isShared_1641_ == 0)
{
lean_ctor_set(v___x_1640_, 3, v___x_1645_);
lean_ctor_set(v___x_1640_, 2, v___y_1644_);
lean_ctor_set(v___x_1640_, 0, v___x_1642_);
v___x_1647_ = v___x_1640_;
goto v_reusejp_1646_;
}
else
{
lean_object* v_reuseFailAlloc_1648_; 
v_reuseFailAlloc_1648_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1648_, 0, v___x_1642_);
lean_ctor_set(v_reuseFailAlloc_1648_, 1, v_i_1636_);
lean_ctor_set(v_reuseFailAlloc_1648_, 2, v___y_1644_);
lean_ctor_set(v_reuseFailAlloc_1648_, 3, v___x_1645_);
v___x_1647_ = v_reuseFailAlloc_1648_;
goto v_reusejp_1646_;
}
v_reusejp_1646_:
{
return v___x_1647_;
}
}
}
}
case 3:
{
lean_object* v_x_1659_; lean_object* v_cidx_1660_; lean_object* v_b_1661_; lean_object* v___x_1663_; uint8_t v_isShared_1664_; uint8_t v_isSharedCheck_1670_; 
v_x_1659_ = lean_ctor_get(v_x_1608_, 0);
v_cidx_1660_ = lean_ctor_get(v_x_1608_, 1);
v_b_1661_ = lean_ctor_get(v_x_1608_, 2);
v_isSharedCheck_1670_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1670_ == 0)
{
v___x_1663_ = v_x_1608_;
v_isShared_1664_ = v_isSharedCheck_1670_;
goto v_resetjp_1662_;
}
else
{
lean_inc(v_b_1661_);
lean_inc(v_cidx_1660_);
lean_inc(v_x_1659_);
lean_dec(v_x_1608_);
v___x_1663_ = lean_box(0);
v_isShared_1664_ = v_isSharedCheck_1670_;
goto v_resetjp_1662_;
}
v_resetjp_1662_:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1668_; 
lean_inc_ref(v_f_1607_);
v___x_1665_ = lean_apply_1(v_f_1607_, v_x_1659_);
v___x_1666_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1661_);
if (v_isShared_1664_ == 0)
{
lean_ctor_set(v___x_1663_, 2, v___x_1666_);
lean_ctor_set(v___x_1663_, 0, v___x_1665_);
v___x_1668_ = v___x_1663_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v___x_1665_);
lean_ctor_set(v_reuseFailAlloc_1669_, 1, v_cidx_1660_);
lean_ctor_set(v_reuseFailAlloc_1669_, 2, v___x_1666_);
v___x_1668_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
return v___x_1668_;
}
}
}
case 4:
{
lean_object* v_x_1671_; lean_object* v_i_1672_; lean_object* v_y_1673_; lean_object* v_b_1674_; lean_object* v___x_1676_; uint8_t v_isShared_1677_; uint8_t v_isSharedCheck_1684_; 
v_x_1671_ = lean_ctor_get(v_x_1608_, 0);
v_i_1672_ = lean_ctor_get(v_x_1608_, 1);
v_y_1673_ = lean_ctor_get(v_x_1608_, 2);
v_b_1674_ = lean_ctor_get(v_x_1608_, 3);
v_isSharedCheck_1684_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1684_ == 0)
{
v___x_1676_ = v_x_1608_;
v_isShared_1677_ = v_isSharedCheck_1684_;
goto v_resetjp_1675_;
}
else
{
lean_inc(v_b_1674_);
lean_inc(v_y_1673_);
lean_inc(v_i_1672_);
lean_inc(v_x_1671_);
lean_dec(v_x_1608_);
v___x_1676_ = lean_box(0);
v_isShared_1677_ = v_isSharedCheck_1684_;
goto v_resetjp_1675_;
}
v_resetjp_1675_:
{
lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1682_; 
lean_inc_ref_n(v_f_1607_, 2);
v___x_1678_ = lean_apply_1(v_f_1607_, v_x_1671_);
v___x_1679_ = lean_apply_1(v_f_1607_, v_y_1673_);
v___x_1680_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1674_);
if (v_isShared_1677_ == 0)
{
lean_ctor_set(v___x_1676_, 3, v___x_1680_);
lean_ctor_set(v___x_1676_, 2, v___x_1679_);
lean_ctor_set(v___x_1676_, 0, v___x_1678_);
v___x_1682_ = v___x_1676_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(4, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v___x_1678_);
lean_ctor_set(v_reuseFailAlloc_1683_, 1, v_i_1672_);
lean_ctor_set(v_reuseFailAlloc_1683_, 2, v___x_1679_);
lean_ctor_set(v_reuseFailAlloc_1683_, 3, v___x_1680_);
v___x_1682_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
return v___x_1682_;
}
}
}
case 5:
{
lean_object* v_x_1685_; lean_object* v_i_1686_; lean_object* v_offset_1687_; lean_object* v_y_1688_; lean_object* v_ty_1689_; lean_object* v_b_1690_; lean_object* v___x_1692_; uint8_t v_isShared_1693_; uint8_t v_isSharedCheck_1700_; 
v_x_1685_ = lean_ctor_get(v_x_1608_, 0);
v_i_1686_ = lean_ctor_get(v_x_1608_, 1);
v_offset_1687_ = lean_ctor_get(v_x_1608_, 2);
v_y_1688_ = lean_ctor_get(v_x_1608_, 3);
v_ty_1689_ = lean_ctor_get(v_x_1608_, 4);
v_b_1690_ = lean_ctor_get(v_x_1608_, 5);
v_isSharedCheck_1700_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1692_ = v_x_1608_;
v_isShared_1693_ = v_isSharedCheck_1700_;
goto v_resetjp_1691_;
}
else
{
lean_inc(v_b_1690_);
lean_inc(v_ty_1689_);
lean_inc(v_y_1688_);
lean_inc(v_offset_1687_);
lean_inc(v_i_1686_);
lean_inc(v_x_1685_);
lean_dec(v_x_1608_);
v___x_1692_ = lean_box(0);
v_isShared_1693_ = v_isSharedCheck_1700_;
goto v_resetjp_1691_;
}
v_resetjp_1691_:
{
lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1698_; 
lean_inc_ref_n(v_f_1607_, 2);
v___x_1694_ = lean_apply_1(v_f_1607_, v_x_1685_);
v___x_1695_ = lean_apply_1(v_f_1607_, v_y_1688_);
v___x_1696_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1690_);
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 5, v___x_1696_);
lean_ctor_set(v___x_1692_, 3, v___x_1695_);
lean_ctor_set(v___x_1692_, 0, v___x_1694_);
v___x_1698_ = v___x_1692_;
goto v_reusejp_1697_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(5, 6, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v___x_1694_);
lean_ctor_set(v_reuseFailAlloc_1699_, 1, v_i_1686_);
lean_ctor_set(v_reuseFailAlloc_1699_, 2, v_offset_1687_);
lean_ctor_set(v_reuseFailAlloc_1699_, 3, v___x_1695_);
lean_ctor_set(v_reuseFailAlloc_1699_, 4, v_ty_1689_);
lean_ctor_set(v_reuseFailAlloc_1699_, 5, v___x_1696_);
v___x_1698_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1697_;
}
v_reusejp_1697_:
{
return v___x_1698_;
}
}
}
case 6:
{
lean_object* v_x_1701_; lean_object* v_n_1702_; uint8_t v_c_1703_; uint8_t v_persistent_1704_; lean_object* v_b_1705_; lean_object* v___x_1707_; uint8_t v_isShared_1708_; uint8_t v_isSharedCheck_1714_; 
v_x_1701_ = lean_ctor_get(v_x_1608_, 0);
v_n_1702_ = lean_ctor_get(v_x_1608_, 1);
v_c_1703_ = lean_ctor_get_uint8(v_x_1608_, sizeof(void*)*3);
v_persistent_1704_ = lean_ctor_get_uint8(v_x_1608_, sizeof(void*)*3 + 1);
v_b_1705_ = lean_ctor_get(v_x_1608_, 2);
v_isSharedCheck_1714_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1714_ == 0)
{
v___x_1707_ = v_x_1608_;
v_isShared_1708_ = v_isSharedCheck_1714_;
goto v_resetjp_1706_;
}
else
{
lean_inc(v_b_1705_);
lean_inc(v_n_1702_);
lean_inc(v_x_1701_);
lean_dec(v_x_1608_);
v___x_1707_ = lean_box(0);
v_isShared_1708_ = v_isSharedCheck_1714_;
goto v_resetjp_1706_;
}
v_resetjp_1706_:
{
lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1712_; 
lean_inc_ref(v_f_1607_);
v___x_1709_ = lean_apply_1(v_f_1607_, v_x_1701_);
v___x_1710_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1705_);
if (v_isShared_1708_ == 0)
{
lean_ctor_set(v___x_1707_, 2, v___x_1710_);
lean_ctor_set(v___x_1707_, 0, v___x_1709_);
v___x_1712_ = v___x_1707_;
goto v_reusejp_1711_;
}
else
{
lean_object* v_reuseFailAlloc_1713_; 
v_reuseFailAlloc_1713_ = lean_alloc_ctor(6, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1713_, 0, v___x_1709_);
lean_ctor_set(v_reuseFailAlloc_1713_, 1, v_n_1702_);
lean_ctor_set(v_reuseFailAlloc_1713_, 2, v___x_1710_);
lean_ctor_set_uint8(v_reuseFailAlloc_1713_, sizeof(void*)*3, v_c_1703_);
lean_ctor_set_uint8(v_reuseFailAlloc_1713_, sizeof(void*)*3 + 1, v_persistent_1704_);
v___x_1712_ = v_reuseFailAlloc_1713_;
goto v_reusejp_1711_;
}
v_reusejp_1711_:
{
return v___x_1712_;
}
}
}
case 7:
{
lean_object* v_x_1715_; lean_object* v_n_1716_; uint8_t v_c_1717_; uint8_t v_persistent_1718_; lean_object* v_b_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1728_; 
v_x_1715_ = lean_ctor_get(v_x_1608_, 0);
v_n_1716_ = lean_ctor_get(v_x_1608_, 1);
v_c_1717_ = lean_ctor_get_uint8(v_x_1608_, sizeof(void*)*3);
v_persistent_1718_ = lean_ctor_get_uint8(v_x_1608_, sizeof(void*)*3 + 1);
v_b_1719_ = lean_ctor_get(v_x_1608_, 2);
v_isSharedCheck_1728_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1728_ == 0)
{
v___x_1721_ = v_x_1608_;
v_isShared_1722_ = v_isSharedCheck_1728_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_b_1719_);
lean_inc(v_n_1716_);
lean_inc(v_x_1715_);
lean_dec(v_x_1608_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1728_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1726_; 
lean_inc_ref(v_f_1607_);
v___x_1723_ = lean_apply_1(v_f_1607_, v_x_1715_);
v___x_1724_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1719_);
if (v_isShared_1722_ == 0)
{
lean_ctor_set(v___x_1721_, 2, v___x_1724_);
lean_ctor_set(v___x_1721_, 0, v___x_1723_);
v___x_1726_ = v___x_1721_;
goto v_reusejp_1725_;
}
else
{
lean_object* v_reuseFailAlloc_1727_; 
v_reuseFailAlloc_1727_ = lean_alloc_ctor(7, 3, 2);
lean_ctor_set(v_reuseFailAlloc_1727_, 0, v___x_1723_);
lean_ctor_set(v_reuseFailAlloc_1727_, 1, v_n_1716_);
lean_ctor_set(v_reuseFailAlloc_1727_, 2, v___x_1724_);
lean_ctor_set_uint8(v_reuseFailAlloc_1727_, sizeof(void*)*3, v_c_1717_);
lean_ctor_set_uint8(v_reuseFailAlloc_1727_, sizeof(void*)*3 + 1, v_persistent_1718_);
v___x_1726_ = v_reuseFailAlloc_1727_;
goto v_reusejp_1725_;
}
v_reusejp_1725_:
{
return v___x_1726_;
}
}
}
case 8:
{
lean_object* v_x_1729_; lean_object* v_b_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1739_; 
v_x_1729_ = lean_ctor_get(v_x_1608_, 0);
v_b_1730_ = lean_ctor_get(v_x_1608_, 1);
v_isSharedCheck_1739_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1739_ == 0)
{
v___x_1732_ = v_x_1608_;
v_isShared_1733_ = v_isSharedCheck_1739_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_b_1730_);
lean_inc(v_x_1729_);
lean_dec(v_x_1608_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1739_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1737_; 
lean_inc_ref(v_f_1607_);
v___x_1734_ = lean_apply_1(v_f_1607_, v_x_1729_);
v___x_1735_ = l_Lean_IR_MapVars_mapFnBody(v_f_1607_, v_b_1730_);
if (v_isShared_1733_ == 0)
{
lean_ctor_set(v___x_1732_, 1, v___x_1735_);
lean_ctor_set(v___x_1732_, 0, v___x_1734_);
v___x_1737_ = v___x_1732_;
goto v_reusejp_1736_;
}
else
{
lean_object* v_reuseFailAlloc_1738_; 
v_reuseFailAlloc_1738_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1738_, 0, v___x_1734_);
lean_ctor_set(v_reuseFailAlloc_1738_, 1, v___x_1735_);
v___x_1737_ = v_reuseFailAlloc_1738_;
goto v_reusejp_1736_;
}
v_reusejp_1736_:
{
return v___x_1737_;
}
}
}
case 9:
{
lean_object* v_tid_1740_; lean_object* v_x_1741_; lean_object* v_xType_1742_; lean_object* v_cs_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1754_; 
v_tid_1740_ = lean_ctor_get(v_x_1608_, 0);
v_x_1741_ = lean_ctor_get(v_x_1608_, 1);
v_xType_1742_ = lean_ctor_get(v_x_1608_, 2);
v_cs_1743_ = lean_ctor_get(v_x_1608_, 3);
v_isSharedCheck_1754_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1754_ == 0)
{
v___x_1745_ = v_x_1608_;
v_isShared_1746_ = v_isSharedCheck_1754_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_cs_1743_);
lean_inc(v_xType_1742_);
lean_inc(v_x_1741_);
lean_inc(v_tid_1740_);
lean_dec(v_x_1608_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1754_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1747_; size_t v_sz_1748_; size_t v___x_1749_; lean_object* v___x_1750_; lean_object* v___x_1752_; 
lean_inc_ref(v_f_1607_);
v___x_1747_ = lean_apply_1(v_f_1607_, v_x_1741_);
v_sz_1748_ = lean_array_size(v_cs_1743_);
v___x_1749_ = ((size_t)0ULL);
v___x_1750_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapFnBody_spec__0(v_f_1607_, v_sz_1748_, v___x_1749_, v_cs_1743_);
if (v_isShared_1746_ == 0)
{
lean_ctor_set(v___x_1745_, 3, v___x_1750_);
lean_ctor_set(v___x_1745_, 1, v___x_1747_);
v___x_1752_ = v___x_1745_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(9, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v_tid_1740_);
lean_ctor_set(v_reuseFailAlloc_1753_, 1, v___x_1747_);
lean_ctor_set(v_reuseFailAlloc_1753_, 2, v_xType_1742_);
lean_ctor_set(v_reuseFailAlloc_1753_, 3, v___x_1750_);
v___x_1752_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
return v___x_1752_;
}
}
}
case 10:
{
lean_object* v_x_1755_; 
v_x_1755_ = lean_ctor_get(v_x_1608_, 0);
lean_inc(v_x_1755_);
if (lean_obj_tag(v_x_1755_) == 0)
{
lean_object* v___x_1757_; uint8_t v_isShared_1758_; uint8_t v_isSharedCheck_1771_; 
v_isSharedCheck_1771_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1771_ == 0)
{
lean_object* v_unused_1772_; 
v_unused_1772_ = lean_ctor_get(v_x_1608_, 0);
lean_dec(v_unused_1772_);
v___x_1757_ = v_x_1608_;
v_isShared_1758_ = v_isSharedCheck_1771_;
goto v_resetjp_1756_;
}
else
{
lean_dec(v_x_1608_);
v___x_1757_ = lean_box(0);
v_isShared_1758_ = v_isSharedCheck_1771_;
goto v_resetjp_1756_;
}
v_resetjp_1756_:
{
lean_object* v_id_1759_; lean_object* v___x_1761_; uint8_t v_isShared_1762_; uint8_t v_isSharedCheck_1770_; 
v_id_1759_ = lean_ctor_get(v_x_1755_, 0);
v_isSharedCheck_1770_ = !lean_is_exclusive(v_x_1755_);
if (v_isSharedCheck_1770_ == 0)
{
v___x_1761_ = v_x_1755_;
v_isShared_1762_ = v_isSharedCheck_1770_;
goto v_resetjp_1760_;
}
else
{
lean_inc(v_id_1759_);
lean_dec(v_x_1755_);
v___x_1761_ = lean_box(0);
v_isShared_1762_ = v_isSharedCheck_1770_;
goto v_resetjp_1760_;
}
v_resetjp_1760_:
{
lean_object* v___x_1763_; lean_object* v___x_1765_; 
v___x_1763_ = lean_apply_1(v_f_1607_, v_id_1759_);
if (v_isShared_1762_ == 0)
{
lean_ctor_set(v___x_1761_, 0, v___x_1763_);
v___x_1765_ = v___x_1761_;
goto v_reusejp_1764_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v___x_1763_);
v___x_1765_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1764_;
}
v_reusejp_1764_:
{
lean_object* v___x_1767_; 
if (v_isShared_1758_ == 0)
{
lean_ctor_set(v___x_1757_, 0, v___x_1765_);
v___x_1767_ = v___x_1757_;
goto v_reusejp_1766_;
}
else
{
lean_object* v_reuseFailAlloc_1768_; 
v_reuseFailAlloc_1768_ = lean_alloc_ctor(10, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1768_, 0, v___x_1765_);
v___x_1767_ = v_reuseFailAlloc_1768_;
goto v_reusejp_1766_;
}
v_reusejp_1766_:
{
return v___x_1767_;
}
}
}
}
}
else
{
lean_dec_ref(v_f_1607_);
return v_x_1608_;
}
}
case 11:
{
lean_object* v_j_1773_; lean_object* v_ys_1774_; lean_object* v___x_1776_; uint8_t v_isShared_1777_; uint8_t v_isSharedCheck_1782_; 
v_j_1773_ = lean_ctor_get(v_x_1608_, 0);
v_ys_1774_ = lean_ctor_get(v_x_1608_, 1);
v_isSharedCheck_1782_ = !lean_is_exclusive(v_x_1608_);
if (v_isSharedCheck_1782_ == 0)
{
v___x_1776_ = v_x_1608_;
v_isShared_1777_ = v_isSharedCheck_1782_;
goto v_resetjp_1775_;
}
else
{
lean_inc(v_ys_1774_);
lean_inc(v_j_1773_);
lean_dec(v_x_1608_);
v___x_1776_ = lean_box(0);
v_isShared_1777_ = v_isSharedCheck_1782_;
goto v_resetjp_1775_;
}
v_resetjp_1775_:
{
lean_object* v___x_1778_; lean_object* v___x_1780_; 
v___x_1778_ = l_Lean_IR_MapVars_mapArgs(v_f_1607_, v_ys_1774_);
if (v_isShared_1777_ == 0)
{
lean_ctor_set(v___x_1776_, 1, v___x_1778_);
v___x_1780_ = v___x_1776_;
goto v_reusejp_1779_;
}
else
{
lean_object* v_reuseFailAlloc_1781_; 
v_reuseFailAlloc_1781_ = lean_alloc_ctor(11, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1781_, 0, v_j_1773_);
lean_ctor_set(v_reuseFailAlloc_1781_, 1, v___x_1778_);
v___x_1780_ = v_reuseFailAlloc_1781_;
goto v_reusejp_1779_;
}
v_reusejp_1779_:
{
return v___x_1780_;
}
}
}
default: 
{
lean_dec_ref(v_f_1607_);
return v_x_1608_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapFnBody_spec__0(lean_object* v_f_1783_, size_t v_sz_1784_, size_t v_i_1785_, lean_object* v_bs_1786_){
_start:
{
uint8_t v___x_1787_; 
v___x_1787_ = lean_usize_dec_lt(v_i_1785_, v_sz_1784_);
if (v___x_1787_ == 0)
{
lean_dec_ref(v_f_1783_);
return v_bs_1786_;
}
else
{
lean_object* v_v_1788_; lean_object* v___x_1789_; lean_object* v_bs_x27_1790_; lean_object* v___y_1792_; 
v_v_1788_ = lean_array_uget(v_bs_1786_, v_i_1785_);
v___x_1789_ = lean_unsigned_to_nat(0u);
v_bs_x27_1790_ = lean_array_uset(v_bs_1786_, v_i_1785_, v___x_1789_);
if (lean_obj_tag(v_v_1788_) == 0)
{
lean_object* v_info_1797_; lean_object* v_b_1798_; lean_object* v___x_1800_; uint8_t v_isShared_1801_; uint8_t v_isSharedCheck_1806_; 
v_info_1797_ = lean_ctor_get(v_v_1788_, 0);
v_b_1798_ = lean_ctor_get(v_v_1788_, 1);
v_isSharedCheck_1806_ = !lean_is_exclusive(v_v_1788_);
if (v_isSharedCheck_1806_ == 0)
{
v___x_1800_ = v_v_1788_;
v_isShared_1801_ = v_isSharedCheck_1806_;
goto v_resetjp_1799_;
}
else
{
lean_inc(v_b_1798_);
lean_inc(v_info_1797_);
lean_dec(v_v_1788_);
v___x_1800_ = lean_box(0);
v_isShared_1801_ = v_isSharedCheck_1806_;
goto v_resetjp_1799_;
}
v_resetjp_1799_:
{
lean_object* v___x_1802_; lean_object* v___x_1804_; 
lean_inc_ref(v_f_1783_);
v___x_1802_ = l_Lean_IR_MapVars_mapFnBody(v_f_1783_, v_b_1798_);
if (v_isShared_1801_ == 0)
{
lean_ctor_set(v___x_1800_, 1, v___x_1802_);
v___x_1804_ = v___x_1800_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1805_; 
v_reuseFailAlloc_1805_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1805_, 0, v_info_1797_);
lean_ctor_set(v_reuseFailAlloc_1805_, 1, v___x_1802_);
v___x_1804_ = v_reuseFailAlloc_1805_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
v___y_1792_ = v___x_1804_;
goto v___jp_1791_;
}
}
}
else
{
lean_object* v_b_1807_; lean_object* v___x_1809_; uint8_t v_isShared_1810_; uint8_t v_isSharedCheck_1815_; 
v_b_1807_ = lean_ctor_get(v_v_1788_, 0);
v_isSharedCheck_1815_ = !lean_is_exclusive(v_v_1788_);
if (v_isSharedCheck_1815_ == 0)
{
v___x_1809_ = v_v_1788_;
v_isShared_1810_ = v_isSharedCheck_1815_;
goto v_resetjp_1808_;
}
else
{
lean_inc(v_b_1807_);
lean_dec(v_v_1788_);
v___x_1809_ = lean_box(0);
v_isShared_1810_ = v_isSharedCheck_1815_;
goto v_resetjp_1808_;
}
v_resetjp_1808_:
{
lean_object* v___x_1811_; lean_object* v___x_1813_; 
lean_inc_ref(v_f_1783_);
v___x_1811_ = l_Lean_IR_MapVars_mapFnBody(v_f_1783_, v_b_1807_);
if (v_isShared_1810_ == 0)
{
lean_ctor_set(v___x_1809_, 0, v___x_1811_);
v___x_1813_ = v___x_1809_;
goto v_reusejp_1812_;
}
else
{
lean_object* v_reuseFailAlloc_1814_; 
v_reuseFailAlloc_1814_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1814_, 0, v___x_1811_);
v___x_1813_ = v_reuseFailAlloc_1814_;
goto v_reusejp_1812_;
}
v_reusejp_1812_:
{
v___y_1792_ = v___x_1813_;
goto v___jp_1791_;
}
}
}
v___jp_1791_:
{
size_t v___x_1793_; size_t v___x_1794_; lean_object* v___x_1795_; 
v___x_1793_ = ((size_t)1ULL);
v___x_1794_ = lean_usize_add(v_i_1785_, v___x_1793_);
v___x_1795_ = lean_array_uset(v_bs_x27_1790_, v_i_1785_, v___y_1792_);
v_i_1785_ = v___x_1794_;
v_bs_1786_ = v___x_1795_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapFnBody_spec__0___boxed(lean_object* v_f_1816_, lean_object* v_sz_1817_, lean_object* v_i_1818_, lean_object* v_bs_1819_){
_start:
{
size_t v_sz_boxed_1820_; size_t v_i_boxed_1821_; lean_object* v_res_1822_; 
v_sz_boxed_1820_ = lean_unbox_usize(v_sz_1817_);
lean_dec(v_sz_1817_);
v_i_boxed_1821_ = lean_unbox_usize(v_i_1818_);
lean_dec(v_i_1818_);
v_res_1822_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_MapVars_mapFnBody_spec__0(v_f_1816_, v_sz_boxed_1820_, v_i_boxed_1821_, v_bs_1819_);
return v_res_1822_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_mapVars(lean_object* v_f_1823_, lean_object* v_b_1824_){
_start:
{
lean_object* v___x_1825_; 
v___x_1825_ = l_Lean_IR_MapVars_mapFnBody(v_f_1823_, v_b_1824_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_replaceVar___lam__0(lean_object* v_x_1826_, lean_object* v_y_1827_, lean_object* v_z_1828_){
_start:
{
uint8_t v___x_1829_; 
v___x_1829_ = l_Lean_IR_instBEqVarId_beq(v_x_1826_, v_z_1828_);
if (v___x_1829_ == 0)
{
lean_inc(v_z_1828_);
return v_z_1828_;
}
else
{
lean_inc(v_y_1827_);
return v_y_1827_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_replaceVar___lam__0___boxed(lean_object* v_x_1830_, lean_object* v_y_1831_, lean_object* v_z_1832_){
_start:
{
lean_object* v_res_1833_; 
v_res_1833_ = l_Lean_IR_FnBody_replaceVar___lam__0(v_x_1830_, v_y_1831_, v_z_1832_);
lean_dec(v_z_1832_);
lean_dec(v_y_1831_);
lean_dec(v_x_1830_);
return v_res_1833_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_FnBody_replaceVar(lean_object* v_x_1834_, lean_object* v_y_1835_, lean_object* v_b_1836_){
_start:
{
lean_object* v___f_1837_; lean_object* v___x_1838_; 
v___f_1837_ = lean_alloc_closure((void*)(l_Lean_IR_FnBody_replaceVar___lam__0___boxed), 3, 2);
lean_closure_set(v___f_1837_, 0, v_x_1834_);
lean_closure_set(v___f_1837_, 1, v_y_1835_);
v___x_1838_ = l_Lean_IR_MapVars_mapFnBody(v___f_1837_, v_b_1836_);
return v___x_1838_;
}
}
lean_object* runtime_initialize_Lean_Compiler_IR_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_NormIds(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_IR_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_NormIds(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_IR_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_NormIds(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_IR_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_NormIds(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_NormIds(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_NormIds(builtin);
}
#ifdef __cplusplus
}
#endif
