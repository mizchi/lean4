// Lean compiler output
// Module: Lean.Compiler.LCNF.FixedParams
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_top_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_top_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_erased_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_erased_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_val_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_val_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue_default;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_FixedParams_abort___redArg___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_FixedParams_abort___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__0_value;
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__1_value;
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__2_value;
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__3_value;
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__4_value;
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__5_value;
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__6_value;
static const lean_closure_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__1_value),((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__2_value)}};
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__8_value),((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__3_value),((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__4_value),((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__5_value),((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__6_value)}};
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__9_value),((lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__7_value)}};
static const lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalFVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalFVar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FixedParams_inMutualBlock_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FixedParams_inMutualBlock_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_inMutualBlock(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_inMutualBlock___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkAssignment(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkAssignment___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8_spec__14___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___usize(size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6_spec__9(uint8_t, uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6(uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalApp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalLetValue(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FixedParams_evalCode_spec__9(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalCode(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalLetValue___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FixedParams_evalCode_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8_spec__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___usize(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkInitialValues(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkInitialValues___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__0;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFixedParamsMap(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 2)
{
lean_object* v_i_7_; lean_object* v___x_8_; 
v_i_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_i_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_i_7_);
return v___x_8_;
}
else
{
lean_dec(v_t_5_);
return v_k_6_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim(lean_object* v_motive_9_, lean_object* v_ctorIdx_10_, lean_object* v_t_11_, lean_object* v_h_12_, lean_object* v_k_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(v_t_11_, v_k_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_17_, v_h_18_, v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_top_elim___redArg(lean_object* v_t_21_, lean_object* v_top_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(v_t_21_, v_top_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_top_elim(lean_object* v_motive_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_top_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(v_t_25_, v_top_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_erased_elim___redArg(lean_object* v_t_29_, lean_object* v_erased_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(v_t_29_, v_erased_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_erased_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_erased_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(v_t_33_, v_erased_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_val_elim___redArg(lean_object* v_t_37_, lean_object* v_val_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(v_t_37_, v_val_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_AbsValue_val_elim(lean_object* v_motive_40_, lean_object* v_t_41_, lean_object* v_h_42_, lean_object* v_val_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lean_Compiler_LCNF_FixedParams_AbsValue_ctorElim___redArg(v_t_41_, v_val_43_);
return v___x_44_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue_default(void){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = lean_box(0);
return v___x_45_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue(void){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lean_box(0);
return v___x_46_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(lean_object* v_x_47_, lean_object* v_x_48_){
_start:
{
switch(lean_obj_tag(v_x_47_))
{
case 0:
{
if (lean_obj_tag(v_x_48_) == 0)
{
uint8_t v___x_49_; 
v___x_49_ = 1;
return v___x_49_;
}
else
{
uint8_t v___x_50_; 
v___x_50_ = 0;
return v___x_50_;
}
}
case 1:
{
if (lean_obj_tag(v_x_48_) == 1)
{
uint8_t v___x_51_; 
v___x_51_ = 1;
return v___x_51_;
}
else
{
uint8_t v___x_52_; 
v___x_52_ = 0;
return v___x_52_;
}
}
default: 
{
if (lean_obj_tag(v_x_48_) == 2)
{
lean_object* v_i_53_; lean_object* v_i_54_; uint8_t v___x_55_; 
v_i_53_ = lean_ctor_get(v_x_47_, 0);
v_i_54_ = lean_ctor_get(v_x_48_, 0);
v___x_55_ = lean_nat_dec_eq(v_i_53_, v_i_54_);
return v___x_55_;
}
else
{
uint8_t v___x_56_; 
v___x_56_ = 0;
return v___x_56_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq___boxed(lean_object* v_x_57_, lean_object* v_x_58_){
_start:
{
uint8_t v_res_59_; lean_object* v_r_60_; 
v_res_59_ = l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(v_x_57_, v_x_58_);
lean_dec(v_x_58_);
lean_dec(v_x_57_);
v_r_60_ = lean_box(v_res_59_);
return v_r_60_;
}
}
LEAN_EXPORT uint64_t l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue_hash(lean_object* v_x_63_){
_start:
{
switch(lean_obj_tag(v_x_63_))
{
case 0:
{
uint64_t v___x_64_; 
v___x_64_ = 0ULL;
return v___x_64_;
}
case 1:
{
uint64_t v___x_65_; 
v___x_65_ = 1ULL;
return v___x_65_;
}
default: 
{
lean_object* v_i_66_; uint64_t v___x_67_; uint64_t v___x_68_; uint64_t v___x_69_; 
v_i_66_ = lean_ctor_get(v_x_63_, 0);
v___x_67_ = 2ULL;
v___x_68_ = lean_uint64_of_nat(v_i_66_);
v___x_69_ = lean_uint64_mix_hash(v___x_67_, v___x_68_);
return v___x_69_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue_hash___boxed(lean_object* v_x_70_){
_start:
{
uint64_t v_res_71_; lean_object* v_r_72_; 
v_res_71_ = l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue_hash(v_x_70_);
lean_dec(v_x_70_);
v_r_72_ = lean_box_uint64(v_res_71_);
return v_r_72_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_FixedParams_abort___redArg___lam__0(uint8_t v_x_75_){
_start:
{
uint8_t v___x_76_; 
v___x_76_ = 0;
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg___lam__0___boxed(lean_object* v_x_77_){
_start:
{
uint8_t v_x_273__boxed_78_; uint8_t v_res_79_; lean_object* v_r_80_; 
v_x_273__boxed_78_ = lean_unbox(v_x_77_);
v_res_79_ = l_Lean_Compiler_LCNF_FixedParams_abort___redArg___lam__0(v_x_273__boxed_78_);
v_r_80_ = lean_box(v_res_79_);
return v_r_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___redArg(lean_object* v_a_101_){
_start:
{
lean_object* v_visited_102_; lean_object* v_fixed_103_; lean_object* v___x_105_; uint8_t v_isShared_106_; uint8_t v_isSharedCheck_117_; 
v_visited_102_ = lean_ctor_get(v_a_101_, 0);
v_fixed_103_ = lean_ctor_get(v_a_101_, 1);
v_isSharedCheck_117_ = !lean_is_exclusive(v_a_101_);
if (v_isSharedCheck_117_ == 0)
{
v___x_105_ = v_a_101_;
v_isShared_106_ = v_isSharedCheck_117_;
goto v_resetjp_104_;
}
else
{
lean_inc(v_fixed_103_);
lean_inc(v_visited_102_);
lean_dec(v_a_101_);
v___x_105_ = lean_box(0);
v_isShared_106_ = v_isSharedCheck_117_;
goto v_resetjp_104_;
}
v_resetjp_104_:
{
lean_object* v___f_107_; lean_object* v___x_108_; size_t v_sz_109_; size_t v___x_110_; lean_object* v___x_111_; lean_object* v___x_113_; 
v___f_107_ = ((lean_object*)(l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__0));
v___x_108_ = ((lean_object*)(l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__10));
v_sz_109_ = lean_array_size(v_fixed_103_);
v___x_110_ = ((size_t)0ULL);
v___x_111_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_108_, v___f_107_, v_sz_109_, v___x_110_, v_fixed_103_);
if (v_isShared_106_ == 0)
{
lean_ctor_set(v___x_105_, 1, v___x_111_);
v___x_113_ = v___x_105_;
goto v_reusejp_112_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v_visited_102_);
lean_ctor_set(v_reuseFailAlloc_116_, 1, v___x_111_);
v___x_113_ = v_reuseFailAlloc_116_;
goto v_reusejp_112_;
}
v_reusejp_112_:
{
lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_114_ = lean_box(0);
v___x_115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_114_);
lean_ctor_set(v___x_115_, 1, v___x_113_);
return v___x_115_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort(lean_object* v_00_u03b1_118_, lean_object* v_a_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_visited_121_; lean_object* v_fixed_122_; lean_object* v___x_124_; uint8_t v_isShared_125_; uint8_t v_isSharedCheck_136_; 
v_visited_121_ = lean_ctor_get(v_a_120_, 0);
v_fixed_122_ = lean_ctor_get(v_a_120_, 1);
v_isSharedCheck_136_ = !lean_is_exclusive(v_a_120_);
if (v_isSharedCheck_136_ == 0)
{
v___x_124_ = v_a_120_;
v_isShared_125_ = v_isSharedCheck_136_;
goto v_resetjp_123_;
}
else
{
lean_inc(v_fixed_122_);
lean_inc(v_visited_121_);
lean_dec(v_a_120_);
v___x_124_ = lean_box(0);
v_isShared_125_ = v_isSharedCheck_136_;
goto v_resetjp_123_;
}
v_resetjp_123_:
{
lean_object* v___f_126_; lean_object* v___x_127_; size_t v_sz_128_; size_t v___x_129_; lean_object* v___x_130_; lean_object* v___x_132_; 
v___f_126_ = ((lean_object*)(l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__0));
v___x_127_ = ((lean_object*)(l_Lean_Compiler_LCNF_FixedParams_abort___redArg___closed__10));
v_sz_128_ = lean_array_size(v_fixed_122_);
v___x_129_ = ((size_t)0ULL);
v___x_130_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_127_, v___f_126_, v_sz_128_, v___x_129_, v_fixed_122_);
if (v_isShared_125_ == 0)
{
lean_ctor_set(v___x_124_, 1, v___x_130_);
v___x_132_ = v___x_124_;
goto v_reusejp_131_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v_visited_121_);
lean_ctor_set(v_reuseFailAlloc_135_, 1, v___x_130_);
v___x_132_ = v_reuseFailAlloc_135_;
goto v_reusejp_131_;
}
v_reusejp_131_:
{
lean_object* v___x_133_; lean_object* v___x_134_; 
v___x_133_ = lean_box(0);
v___x_134_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_134_, 0, v___x_133_);
lean_ctor_set(v___x_134_, 1, v___x_132_);
return v___x_134_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_abort___boxed(lean_object* v_00_u03b1_137_, lean_object* v_a_138_, lean_object* v_a_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Lean_Compiler_LCNF_FixedParams_abort(v_00_u03b1_137_, v_a_138_, v_a_139_);
lean_dec_ref(v_a_138_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg(lean_object* v_t_141_, lean_object* v_k_142_){
_start:
{
if (lean_obj_tag(v_t_141_) == 0)
{
lean_object* v_k_143_; lean_object* v_v_144_; lean_object* v_l_145_; lean_object* v_r_146_; uint8_t v___x_147_; 
v_k_143_ = lean_ctor_get(v_t_141_, 1);
v_v_144_ = lean_ctor_get(v_t_141_, 2);
v_l_145_ = lean_ctor_get(v_t_141_, 3);
v_r_146_ = lean_ctor_get(v_t_141_, 4);
v___x_147_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_142_, v_k_143_);
switch(v___x_147_)
{
case 0:
{
v_t_141_ = v_l_145_;
goto _start;
}
case 1:
{
lean_object* v___x_149_; 
lean_inc(v_v_144_);
v___x_149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_149_, 0, v_v_144_);
return v___x_149_;
}
default: 
{
v_t_141_ = v_r_146_;
goto _start;
}
}
}
else
{
lean_object* v___x_151_; 
v___x_151_ = lean_box(0);
return v___x_151_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg___boxed(lean_object* v_t_152_, lean_object* v_k_153_){
_start:
{
lean_object* v_res_154_; 
v_res_154_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg(v_t_152_, v_k_153_);
lean_dec(v_k_153_);
lean_dec(v_t_152_);
return v_res_154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalFVar(lean_object* v_fvarId_155_, lean_object* v_a_156_, lean_object* v_a_157_){
_start:
{
lean_object* v_assignment_158_; lean_object* v___x_159_; 
v_assignment_158_ = lean_ctor_get(v_a_156_, 2);
v___x_159_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg(v_assignment_158_, v_fvarId_155_);
if (lean_obj_tag(v___x_159_) == 1)
{
lean_object* v_val_160_; lean_object* v___x_161_; 
v_val_160_ = lean_ctor_get(v___x_159_, 0);
lean_inc(v_val_160_);
lean_dec_ref_known(v___x_159_, 1);
v___x_161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_161_, 0, v_val_160_);
lean_ctor_set(v___x_161_, 1, v_a_157_);
return v___x_161_;
}
else
{
lean_object* v___x_162_; lean_object* v___x_163_; 
lean_dec(v___x_159_);
v___x_162_ = lean_box(0);
v___x_163_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
lean_ctor_set(v___x_163_, 1, v_a_157_);
return v___x_163_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalFVar___boxed(lean_object* v_fvarId_164_, lean_object* v_a_165_, lean_object* v_a_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Lean_Compiler_LCNF_FixedParams_evalFVar(v_fvarId_164_, v_a_165_, v_a_166_);
lean_dec_ref(v_a_165_);
lean_dec(v_fvarId_164_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0(lean_object* v_00_u03b4_168_, lean_object* v_t_169_, lean_object* v_k_170_){
_start:
{
lean_object* v___x_171_; 
v___x_171_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg(v_t_169_, v_k_170_);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___boxed(lean_object* v_00_u03b4_172_, lean_object* v_t_173_, lean_object* v_k_174_){
_start:
{
lean_object* v_res_175_; 
v_res_175_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0(v_00_u03b4_172_, v_t_173_, v_k_174_);
lean_dec(v_k_174_);
lean_dec(v_t_173_);
return v_res_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalArg(lean_object* v_arg_176_, lean_object* v_a_177_, lean_object* v_a_178_){
_start:
{
switch(lean_obj_tag(v_arg_176_))
{
case 0:
{
lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_179_ = lean_box(1);
v___x_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_180_, 0, v___x_179_);
lean_ctor_set(v___x_180_, 1, v_a_178_);
return v___x_180_;
}
case 1:
{
lean_object* v_fvarId_181_; lean_object* v___x_182_; 
v_fvarId_181_ = lean_ctor_get(v_arg_176_, 0);
v___x_182_ = l_Lean_Compiler_LCNF_FixedParams_evalFVar(v_fvarId_181_, v_a_177_, v_a_178_);
return v___x_182_;
}
default: 
{
lean_object* v_expr_183_; 
v_expr_183_ = lean_ctor_get(v_arg_176_, 0);
if (lean_obj_tag(v_expr_183_) == 1)
{
lean_object* v_fvarId_184_; lean_object* v___x_185_; 
v_fvarId_184_ = lean_ctor_get(v_expr_183_, 0);
v___x_185_ = l_Lean_Compiler_LCNF_FixedParams_evalFVar(v_fvarId_184_, v_a_177_, v_a_178_);
return v___x_185_;
}
else
{
lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_186_ = lean_box(0);
v___x_187_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_187_, 0, v___x_186_);
lean_ctor_set(v___x_187_, 1, v_a_178_);
return v___x_187_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalArg___boxed(lean_object* v_arg_188_, lean_object* v_a_189_, lean_object* v_a_190_){
_start:
{
lean_object* v_res_191_; 
v_res_191_ = l_Lean_Compiler_LCNF_FixedParams_evalArg(v_arg_188_, v_a_189_, v_a_190_);
lean_dec_ref(v_a_189_);
lean_dec(v_arg_188_);
return v_res_191_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FixedParams_inMutualBlock_spec__0(lean_object* v_declName_192_, lean_object* v_as_193_, size_t v_i_194_, size_t v_stop_195_){
_start:
{
uint8_t v___x_196_; 
v___x_196_ = lean_usize_dec_eq(v_i_194_, v_stop_195_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v_toSignature_198_; lean_object* v_name_199_; uint8_t v___x_200_; 
v___x_197_ = lean_array_uget_borrowed(v_as_193_, v_i_194_);
v_toSignature_198_ = lean_ctor_get(v___x_197_, 0);
v_name_199_ = lean_ctor_get(v_toSignature_198_, 0);
v___x_200_ = lean_name_eq(v_name_199_, v_declName_192_);
if (v___x_200_ == 0)
{
size_t v___x_201_; size_t v___x_202_; 
v___x_201_ = ((size_t)1ULL);
v___x_202_ = lean_usize_add(v_i_194_, v___x_201_);
v_i_194_ = v___x_202_;
goto _start;
}
else
{
return v___x_200_;
}
}
else
{
uint8_t v___x_204_; 
v___x_204_ = 0;
return v___x_204_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FixedParams_inMutualBlock_spec__0___boxed(lean_object* v_declName_205_, lean_object* v_as_206_, lean_object* v_i_207_, lean_object* v_stop_208_){
_start:
{
size_t v_i_boxed_209_; size_t v_stop_boxed_210_; uint8_t v_res_211_; lean_object* v_r_212_; 
v_i_boxed_209_ = lean_unbox_usize(v_i_207_);
lean_dec(v_i_207_);
v_stop_boxed_210_ = lean_unbox_usize(v_stop_208_);
lean_dec(v_stop_208_);
v_res_211_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FixedParams_inMutualBlock_spec__0(v_declName_205_, v_as_206_, v_i_boxed_209_, v_stop_boxed_210_);
lean_dec_ref(v_as_206_);
lean_dec(v_declName_205_);
v_r_212_ = lean_box(v_res_211_);
return v_r_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_inMutualBlock(lean_object* v_declName_213_, lean_object* v_a_214_, lean_object* v_a_215_){
_start:
{
lean_object* v_decls_216_; lean_object* v___x_217_; lean_object* v___x_218_; uint8_t v___x_219_; 
v_decls_216_ = lean_ctor_get(v_a_214_, 0);
v___x_217_ = lean_unsigned_to_nat(0u);
v___x_218_ = lean_array_get_size(v_decls_216_);
v___x_219_ = lean_nat_dec_lt(v___x_217_, v___x_218_);
if (v___x_219_ == 0)
{
if (v___x_219_ == 0)
{
lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_220_ = lean_box(v___x_219_);
v___x_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_220_);
lean_ctor_set(v___x_221_, 1, v_a_215_);
return v___x_221_;
}
else
{
if (v___x_219_ == 0)
{
lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_222_ = lean_box(v___x_219_);
v___x_223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
lean_ctor_set(v___x_223_, 1, v_a_215_);
return v___x_223_;
}
else
{
size_t v___x_224_; size_t v___x_225_; uint8_t v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v___x_224_ = ((size_t)0ULL);
v___x_225_ = lean_usize_of_nat(v___x_218_);
v___x_226_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FixedParams_inMutualBlock_spec__0(v_declName_213_, v_decls_216_, v___x_224_, v___x_225_);
v___x_227_ = lean_box(v___x_226_);
v___x_228_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_228_, 0, v___x_227_);
lean_ctor_set(v___x_228_, 1, v_a_215_);
return v___x_228_;
}
}
}
else
{
size_t v___x_229_; size_t v___x_230_; uint8_t v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_229_ = ((size_t)0ULL);
v___x_230_ = lean_usize_of_nat(v___x_218_);
v___x_231_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_FixedParams_inMutualBlock_spec__0(v_declName_213_, v_decls_216_, v___x_229_, v___x_230_);
v___x_232_ = lean_box(v___x_231_);
v___x_233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v_a_215_);
return v___x_233_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_inMutualBlock___boxed(lean_object* v_declName_234_, lean_object* v_a_235_, lean_object* v_a_236_){
_start:
{
lean_object* v_res_237_; 
v_res_237_ = l_Lean_Compiler_LCNF_FixedParams_inMutualBlock(v_declName_234_, v_a_235_, v_a_236_);
lean_dec_ref(v_a_235_);
lean_dec(v_declName_234_);
return v_res_237_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___flat(lean_object* v_as_238_, size_t v_sz_239_, size_t v_i_240_, lean_object* v_fst_241_, lean_object* v_snd_242_){
_start:
{
uint8_t v___x_243_; 
v___x_243_ = lean_usize_dec_lt(v_i_240_, v_sz_239_);
if (v___x_243_ == 0)
{
lean_object* v___s_244_; 
v___s_244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_244_, 0, v_fst_241_);
lean_ctor_set(v___s_244_, 1, v_snd_242_);
return v___s_244_;
}
else
{
lean_object* v_array_245_; lean_object* v_start_246_; lean_object* v_stop_247_; uint8_t v___x_248_; 
v_array_245_ = lean_ctor_get(v_snd_242_, 0);
v_start_246_ = lean_ctor_get(v_snd_242_, 1);
v_stop_247_ = lean_ctor_get(v_snd_242_, 2);
v___x_248_ = lean_nat_dec_lt(v_start_246_, v_stop_247_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; 
v___x_249_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_249_, 0, v_fst_241_);
lean_ctor_set(v___x_249_, 1, v_snd_242_);
return v___x_249_;
}
else
{
lean_object* v___x_251_; uint8_t v_isShared_252_; uint8_t v_isSharedCheck_265_; 
lean_inc(v_stop_247_);
lean_inc(v_start_246_);
lean_inc_ref(v_array_245_);
v_isSharedCheck_265_ = !lean_is_exclusive(v_snd_242_);
if (v_isSharedCheck_265_ == 0)
{
lean_object* v_unused_266_; lean_object* v_unused_267_; lean_object* v_unused_268_; 
v_unused_266_ = lean_ctor_get(v_snd_242_, 2);
lean_dec(v_unused_266_);
v_unused_267_ = lean_ctor_get(v_snd_242_, 1);
lean_dec(v_unused_267_);
v_unused_268_ = lean_ctor_get(v_snd_242_, 0);
lean_dec(v_unused_268_);
v___x_251_ = v_snd_242_;
v_isShared_252_ = v_isSharedCheck_265_;
goto v_resetjp_250_;
}
else
{
lean_dec(v_snd_242_);
v___x_251_ = lean_box(0);
v_isShared_252_ = v_isSharedCheck_265_;
goto v_resetjp_250_;
}
v_resetjp_250_:
{
lean_object* v_a_253_; lean_object* v_fvarId_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_259_; 
v_a_253_ = lean_array_uget_borrowed(v_as_238_, v_i_240_);
v_fvarId_254_ = lean_ctor_get(v_a_253_, 0);
v___x_255_ = lean_array_fget(v_array_245_, v_start_246_);
v___x_256_ = lean_unsigned_to_nat(1u);
v___x_257_ = lean_nat_add(v_start_246_, v___x_256_);
lean_dec(v_start_246_);
if (v_isShared_252_ == 0)
{
lean_ctor_set(v___x_251_, 1, v___x_257_);
v___x_259_ = v___x_251_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v_array_245_);
lean_ctor_set(v_reuseFailAlloc_264_, 1, v___x_257_);
lean_ctor_set(v_reuseFailAlloc_264_, 2, v_stop_247_);
v___x_259_ = v_reuseFailAlloc_264_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
lean_object* v___x_260_; size_t v___x_261_; size_t v___x_262_; 
lean_inc(v_fvarId_254_);
v___x_260_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_254_, v___x_255_, v_fst_241_);
v___x_261_ = ((size_t)1ULL);
v___x_262_ = lean_usize_add(v_i_240_, v___x_261_);
v_i_240_ = v___x_262_;
v_fst_241_ = v___x_260_;
v_snd_242_ = v___x_259_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___flat___boxed(lean_object* v_as_269_, lean_object* v_sz_270_, lean_object* v_i_271_, lean_object* v_fst_272_, lean_object* v_snd_273_){
_start:
{
size_t v_sz_boxed_274_; size_t v_i_boxed_275_; lean_object* v_res_276_; 
v_sz_boxed_274_ = lean_unbox_usize(v_sz_270_);
lean_dec(v_sz_270_);
v_i_boxed_275_ = lean_unbox_usize(v_i_271_);
lean_dec(v_i_271_);
v_res_276_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___flat(v_as_269_, v_sz_boxed_274_, v_i_boxed_275_, v_fst_272_, v_snd_273_);
lean_dec_ref(v_as_269_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkAssignment(lean_object* v_decl_277_, lean_object* v_values_278_){
_start:
{
lean_object* v_toSignature_279_; lean_object* v_params_280_; lean_object* v___x_281_; lean_object* v_assignment_282_; lean_object* v___x_283_; lean_object* v___x_284_; size_t v_sz_285_; size_t v___x_286_; lean_object* v___x_287_; lean_object* v_fst_288_; 
v_toSignature_279_ = lean_ctor_get(v_decl_277_, 0);
v_params_280_ = lean_ctor_get(v_toSignature_279_, 3);
v___x_281_ = lean_array_get_size(v_values_278_);
v_assignment_282_ = lean_box(1);
v___x_283_ = lean_unsigned_to_nat(0u);
v___x_284_ = l_Array_toSubarray___redArg(v_values_278_, v___x_283_, v___x_281_);
v_sz_285_ = lean_array_size(v_params_280_);
v___x_286_ = ((size_t)0ULL);
v___x_287_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___flat(v_params_280_, v_sz_285_, v___x_286_, v_assignment_282_, v___x_284_);
v_fst_288_ = lean_ctor_get(v___x_287_, 0);
lean_inc(v_fst_288_);
lean_dec_ref(v___x_287_);
return v_fst_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkAssignment___boxed(lean_object* v_decl_289_, lean_object* v_values_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l_Lean_Compiler_LCNF_FixedParams_mkAssignment(v_decl_289_, v_values_290_);
lean_dec_ref(v_decl_289_);
return v_res_291_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0(lean_object* v_as_292_, size_t v_sz_293_, size_t v_i_294_, lean_object* v_b_295_){
_start:
{
lean_object* v___f_296_; lean_object* v___f_297_; lean_object* v___x_298_; 
v___f_296_ = lean_ctor_get(v_b_295_, 0);
lean_inc(v___f_296_);
v___f_297_ = lean_ctor_get(v_b_295_, 1);
lean_inc(v___f_297_);
lean_dec_ref(v_b_295_);
v___x_298_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___flat(v_as_292_, v_sz_293_, v_i_294_, v___f_296_, v___f_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0___boxed(lean_object* v_as_299_, lean_object* v_sz_300_, lean_object* v_i_301_, lean_object* v_b_302_){
_start:
{
size_t v_sz_boxed_303_; size_t v_i_boxed_304_; lean_object* v_res_305_; 
v_sz_boxed_303_ = lean_unbox_usize(v_sz_300_);
lean_dec(v_sz_300_);
v_i_boxed_304_ = lean_unbox_usize(v_i_301_);
lean_dec(v_i_301_);
v_res_305_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_mkAssignment_spec__0(v_as_299_, v_sz_boxed_303_, v_i_boxed_304_, v_b_302_);
lean_dec_ref(v_as_299_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg(lean_object* v_params_314_, lean_object* v_args_315_, lean_object* v_start_316_, lean_object* v_stop_317_, lean_object* v_step_318_, lean_object* v_b_319_, lean_object* v_i_320_, lean_object* v___y_321_, lean_object* v___y_322_){
_start:
{
uint8_t v___x_323_; 
v___x_323_ = lean_nat_dec_lt(v_i_320_, v_stop_317_);
if (v___x_323_ == 0)
{
lean_object* v___x_324_; 
lean_dec(v_i_320_);
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v_b_319_);
lean_ctor_set(v___x_324_, 1, v___y_322_);
return v___x_324_;
}
else
{
lean_object* v___x_325_; lean_object* v_fvarId_326_; lean_object* v___x_327_; lean_object* v_a_329_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; uint8_t v___x_335_; 
lean_dec_ref(v_b_319_);
v___x_325_ = lean_array_fget_borrowed(v_params_314_, v_i_320_);
v_fvarId_326_ = lean_ctor_get(v___x_325_, 0);
v___x_327_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__0));
v___x_332_ = lean_box(0);
v___x_333_ = lean_array_get_borrowed(v___x_332_, v_args_315_, v_i_320_);
lean_inc(v_fvarId_326_);
v___x_334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_334_, 0, v_fvarId_326_);
v___x_335_ = l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(v___x_333_, v___x_334_);
lean_dec_ref_known(v___x_334_, 1);
if (v___x_335_ == 0)
{
uint8_t v___x_336_; 
v___x_336_ = l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(v___x_333_, v___x_332_);
if (v___x_336_ == 0)
{
lean_object* v___x_337_; lean_object* v___x_338_; 
lean_dec(v_i_320_);
v___x_337_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__2));
v___x_338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_338_, 0, v___x_337_);
lean_ctor_set(v___x_338_, 1, v___y_322_);
return v___x_338_;
}
else
{
v_a_329_ = v___y_322_;
goto v___jp_328_;
}
}
else
{
v_a_329_ = v___y_322_;
goto v___jp_328_;
}
v___jp_328_:
{
lean_object* v___x_330_; 
v___x_330_ = lean_nat_add(v_i_320_, v_step_318_);
lean_dec(v_i_320_);
v_b_319_ = v___x_327_;
v_i_320_ = v___x_330_;
v___y_322_ = v_a_329_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___boxed(lean_object* v_params_339_, lean_object* v_args_340_, lean_object* v_start_341_, lean_object* v_stop_342_, lean_object* v_step_343_, lean_object* v_b_344_, lean_object* v_i_345_, lean_object* v___y_346_, lean_object* v___y_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg(v_params_339_, v_args_340_, v_start_341_, v_stop_342_, v_step_343_, v_b_344_, v_i_345_, v___y_346_, v___y_347_);
lean_dec_ref(v___y_346_);
lean_dec(v_step_343_);
lean_dec(v_stop_342_);
lean_dec(v_start_341_);
lean_dec_ref(v_args_340_);
lean_dec_ref(v_params_339_);
return v_res_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f(lean_object* v_decl_349_, lean_object* v_a_350_, lean_object* v_a_351_){
_start:
{
lean_object* v_params_352_; lean_object* v_value_353_; lean_object* v___y_355_; 
v_params_352_ = lean_ctor_get(v_decl_349_, 2);
lean_inc_ref(v_params_352_);
v_value_353_ = lean_ctor_get(v_decl_349_, 4);
lean_inc_ref(v_value_353_);
lean_dec_ref(v_decl_349_);
if (lean_obj_tag(v_value_353_) == 0)
{
lean_object* v_decl_358_; lean_object* v_value_359_; 
v_decl_358_ = lean_ctor_get(v_value_353_, 0);
lean_inc_ref(v_decl_358_);
v_value_359_ = lean_ctor_get(v_decl_358_, 3);
lean_inc(v_value_359_);
if (lean_obj_tag(v_value_359_) == 4)
{
lean_object* v_k_360_; lean_object* v_fvarId_361_; lean_object* v_fvarId_362_; lean_object* v_args_363_; lean_object* v___x_365_; uint8_t v_isShared_366_; uint8_t v_isSharedCheck_426_; 
v_k_360_ = lean_ctor_get(v_value_353_, 1);
lean_inc_ref(v_k_360_);
lean_dec_ref_known(v_value_353_, 2);
v_fvarId_361_ = lean_ctor_get(v_decl_358_, 0);
lean_inc(v_fvarId_361_);
lean_dec_ref(v_decl_358_);
v_fvarId_362_ = lean_ctor_get(v_value_359_, 0);
v_args_363_ = lean_ctor_get(v_value_359_, 1);
v_isSharedCheck_426_ = !lean_is_exclusive(v_value_359_);
if (v_isSharedCheck_426_ == 0)
{
v___x_365_ = v_value_359_;
v_isShared_366_ = v_isSharedCheck_426_;
goto v_resetjp_364_;
}
else
{
lean_inc(v_args_363_);
lean_inc(v_fvarId_362_);
lean_dec(v_value_359_);
v___x_365_ = lean_box(0);
v_isShared_366_ = v_isSharedCheck_426_;
goto v_resetjp_364_;
}
v_resetjp_364_:
{
lean_object* v___x_367_; lean_object* v___x_368_; uint8_t v___x_369_; 
v___x_367_ = lean_array_get_size(v_args_363_);
v___x_368_ = lean_array_get_size(v_params_352_);
v___x_369_ = lean_nat_dec_eq(v___x_367_, v___x_368_);
if (v___x_369_ == 0)
{
lean_object* v___x_370_; lean_object* v___x_372_; 
lean_dec_ref(v_args_363_);
lean_dec(v_fvarId_362_);
lean_dec(v_fvarId_361_);
lean_dec_ref(v_k_360_);
lean_dec_ref(v_params_352_);
v___x_370_ = lean_box(0);
if (v_isShared_366_ == 0)
{
lean_ctor_set_tag(v___x_365_, 0);
lean_ctor_set(v___x_365_, 1, v_a_351_);
lean_ctor_set(v___x_365_, 0, v___x_370_);
v___x_372_ = v___x_365_;
goto v_reusejp_371_;
}
else
{
lean_object* v_reuseFailAlloc_373_; 
v_reuseFailAlloc_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_373_, 0, v___x_370_);
lean_ctor_set(v_reuseFailAlloc_373_, 1, v_a_351_);
v___x_372_ = v_reuseFailAlloc_373_;
goto v_reusejp_371_;
}
v_reusejp_371_:
{
return v___x_372_;
}
}
else
{
if (lean_obj_tag(v_k_360_) == 5)
{
lean_object* v_fvarId_374_; uint8_t v___x_375_; 
v_fvarId_374_ = lean_ctor_get(v_k_360_, 0);
lean_inc(v_fvarId_374_);
lean_dec_ref_known(v_k_360_, 1);
v___x_375_ = l_Lean_instBEqFVarId_beq(v_fvarId_374_, v_fvarId_361_);
lean_dec(v_fvarId_361_);
lean_dec(v_fvarId_374_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; lean_object* v___x_378_; 
lean_dec_ref(v_args_363_);
lean_dec(v_fvarId_362_);
lean_dec_ref(v_params_352_);
v___x_376_ = lean_box(0);
if (v_isShared_366_ == 0)
{
lean_ctor_set_tag(v___x_365_, 0);
lean_ctor_set(v___x_365_, 1, v_a_351_);
lean_ctor_set(v___x_365_, 0, v___x_376_);
v___x_378_ = v___x_365_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v___x_376_);
lean_ctor_set(v_reuseFailAlloc_379_, 1, v_a_351_);
v___x_378_ = v_reuseFailAlloc_379_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
return v___x_378_;
}
}
else
{
lean_object* v_assignment_380_; lean_object* v___y_382_; lean_object* v___x_387_; 
v_assignment_380_ = lean_ctor_get(v_a_350_, 2);
v___x_387_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_FixedParams_evalFVar_spec__0___redArg(v_assignment_380_, v_fvarId_362_);
lean_dec(v_fvarId_362_);
if (lean_obj_tag(v___x_387_) == 1)
{
lean_object* v_val_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_421_; 
v_val_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_421_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_421_ == 0)
{
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_421_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_val_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_421_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
if (lean_obj_tag(v_val_388_) == 2)
{
lean_object* v_i_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v_a_397_; lean_object* v_fst_398_; 
lean_del_object(v___x_365_);
v_i_392_ = lean_ctor_get(v_val_388_, 0);
lean_inc(v_i_392_);
lean_dec_ref_known(v_val_388_, 1);
v___x_393_ = lean_unsigned_to_nat(0u);
v___x_394_ = lean_unsigned_to_nat(1u);
v___x_395_ = ((lean_object*)(l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg___closed__0));
v___x_396_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg(v_params_352_, v_args_363_, v___x_393_, v___x_368_, v___x_394_, v___x_395_, v___x_393_, v_a_350_, v_a_351_);
lean_dec_ref(v_args_363_);
lean_dec_ref(v_params_352_);
v_a_397_ = lean_ctor_get(v___x_396_, 0);
v_fst_398_ = lean_ctor_get(v_a_397_, 0);
if (lean_obj_tag(v_fst_398_) == 0)
{
lean_object* v_a_399_; lean_object* v___x_401_; uint8_t v_isShared_402_; uint8_t v_isSharedCheck_409_; 
v_a_399_ = lean_ctor_get(v___x_396_, 1);
v_isSharedCheck_409_ = !lean_is_exclusive(v___x_396_);
if (v_isSharedCheck_409_ == 0)
{
lean_object* v_unused_410_; 
v_unused_410_ = lean_ctor_get(v___x_396_, 0);
lean_dec(v_unused_410_);
v___x_401_ = v___x_396_;
v_isShared_402_ = v_isSharedCheck_409_;
goto v_resetjp_400_;
}
else
{
lean_inc(v_a_399_);
lean_dec(v___x_396_);
v___x_401_ = lean_box(0);
v_isShared_402_ = v_isSharedCheck_409_;
goto v_resetjp_400_;
}
v_resetjp_400_:
{
lean_object* v___x_404_; 
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 0, v_i_392_);
v___x_404_ = v___x_390_;
goto v_reusejp_403_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_i_392_);
v___x_404_ = v_reuseFailAlloc_408_;
goto v_reusejp_403_;
}
v_reusejp_403_:
{
lean_object* v___x_406_; 
if (v_isShared_402_ == 0)
{
lean_ctor_set(v___x_401_, 0, v___x_404_);
v___x_406_ = v___x_401_;
goto v_reusejp_405_;
}
else
{
lean_object* v_reuseFailAlloc_407_; 
v_reuseFailAlloc_407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_407_, 0, v___x_404_);
lean_ctor_set(v_reuseFailAlloc_407_, 1, v_a_399_);
v___x_406_ = v_reuseFailAlloc_407_;
goto v_reusejp_405_;
}
v_reusejp_405_:
{
return v___x_406_;
}
}
}
}
else
{
lean_object* v_a_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_419_; 
lean_inc_ref(v_fst_398_);
lean_dec(v_i_392_);
lean_del_object(v___x_390_);
v_a_411_ = lean_ctor_get(v___x_396_, 1);
v_isSharedCheck_419_ = !lean_is_exclusive(v___x_396_);
if (v_isSharedCheck_419_ == 0)
{
lean_object* v_unused_420_; 
v_unused_420_ = lean_ctor_get(v___x_396_, 0);
lean_dec(v_unused_420_);
v___x_413_ = v___x_396_;
v_isShared_414_ = v_isSharedCheck_419_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_a_411_);
lean_dec(v___x_396_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_419_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v_val_415_; lean_object* v___x_417_; 
v_val_415_ = lean_ctor_get(v_fst_398_, 0);
lean_inc(v_val_415_);
lean_dec_ref_known(v_fst_398_, 1);
if (v_isShared_414_ == 0)
{
lean_ctor_set(v___x_413_, 0, v_val_415_);
v___x_417_ = v___x_413_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_val_415_);
lean_ctor_set(v_reuseFailAlloc_418_, 1, v_a_411_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
}
else
{
lean_del_object(v___x_390_);
lean_dec(v_val_388_);
lean_dec_ref(v_args_363_);
lean_dec_ref(v_params_352_);
v___y_382_ = v_a_351_;
goto v___jp_381_;
}
}
}
else
{
lean_dec(v___x_387_);
lean_dec_ref(v_args_363_);
lean_dec_ref(v_params_352_);
v___y_382_ = v_a_351_;
goto v___jp_381_;
}
v___jp_381_:
{
lean_object* v___x_383_; lean_object* v___x_385_; 
v___x_383_ = lean_box(0);
if (v_isShared_366_ == 0)
{
lean_ctor_set_tag(v___x_365_, 0);
lean_ctor_set(v___x_365_, 1, v___y_382_);
lean_ctor_set(v___x_365_, 0, v___x_383_);
v___x_385_ = v___x_365_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v___x_383_);
lean_ctor_set(v_reuseFailAlloc_386_, 1, v___y_382_);
v___x_385_ = v_reuseFailAlloc_386_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
return v___x_385_;
}
}
}
}
else
{
lean_object* v___x_422_; lean_object* v___x_424_; 
lean_dec_ref(v_args_363_);
lean_dec(v_fvarId_362_);
lean_dec(v_fvarId_361_);
lean_dec_ref(v_k_360_);
lean_dec_ref(v_params_352_);
v___x_422_ = lean_box(0);
if (v_isShared_366_ == 0)
{
lean_ctor_set_tag(v___x_365_, 0);
lean_ctor_set(v___x_365_, 1, v_a_351_);
lean_ctor_set(v___x_365_, 0, v___x_422_);
v___x_424_ = v___x_365_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_422_);
lean_ctor_set(v_reuseFailAlloc_425_, 1, v_a_351_);
v___x_424_ = v_reuseFailAlloc_425_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
return v___x_424_;
}
}
}
}
}
else
{
lean_dec(v_value_359_);
lean_dec_ref(v_decl_358_);
lean_dec_ref_known(v_value_353_, 2);
lean_dec_ref(v_params_352_);
v___y_355_ = v_a_351_;
goto v___jp_354_;
}
}
else
{
lean_dec_ref(v_value_353_);
lean_dec_ref(v_params_352_);
v___y_355_ = v_a_351_;
goto v___jp_354_;
}
v___jp_354_:
{
lean_object* v___x_356_; lean_object* v___x_357_; 
v___x_356_ = lean_box(0);
v___x_357_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_357_, 0, v___x_356_);
lean_ctor_set(v___x_357_, 1, v___y_355_);
return v___x_357_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f___boxed(lean_object* v_decl_427_, lean_object* v_a_428_, lean_object* v_a_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l_Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f(v_decl_427_, v_a_428_, v_a_429_);
lean_dec_ref(v_a_428_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat(lean_object* v_params_431_, lean_object* v_args_432_, lean_object* v_start_433_, lean_object* v_stop_434_, lean_object* v_step_435_, lean_object* v_b_436_, lean_object* v_i_437_, lean_object* v_hs_438_, lean_object* v_hl_439_, lean_object* v___y_440_, lean_object* v___y_441_){
_start:
{
lean_object* v___x_442_; 
v___x_442_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg(v_params_431_, v_args_432_, v_start_433_, v_stop_434_, v_step_435_, v_b_436_, v_i_437_, v___y_440_, v___y_441_);
return v___x_442_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___boxed(lean_object* v_params_443_, lean_object* v_args_444_, lean_object* v_start_445_, lean_object* v_stop_446_, lean_object* v_step_447_, lean_object* v_b_448_, lean_object* v_i_449_, lean_object* v_hs_450_, lean_object* v_hl_451_, lean_object* v___y_452_, lean_object* v___y_453_){
_start:
{
lean_object* v_res_454_; 
v_res_454_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat(v_params_443_, v_args_444_, v_start_445_, v_stop_446_, v_step_447_, v_b_448_, v_i_449_, v_hs_450_, v_hl_451_, v___y_452_, v___y_453_);
lean_dec_ref(v___y_452_);
lean_dec(v_step_447_);
lean_dec(v_stop_446_);
lean_dec(v_start_445_);
lean_dec_ref(v_args_444_);
lean_dec_ref(v_params_443_);
return v_res_454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0(lean_object* v_params_455_, lean_object* v_args_456_, lean_object* v_range_457_, lean_object* v_b_458_, lean_object* v_i_459_, lean_object* v_hs_460_, lean_object* v_hl_461_, lean_object* v___y_462_, lean_object* v___y_463_){
_start:
{
lean_object* v___f_464_; lean_object* v___f_465_; lean_object* v___f_466_; lean_object* v___x_467_; 
v___f_464_ = lean_ctor_get(v_range_457_, 0);
v___f_465_ = lean_ctor_get(v_range_457_, 1);
v___f_466_ = lean_ctor_get(v_range_457_, 2);
v___x_467_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___flat___redArg(v_params_455_, v_args_456_, v___f_464_, v___f_465_, v___f_466_, v_b_458_, v_i_459_, v___y_462_, v___y_463_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0___boxed(lean_object* v_params_468_, lean_object* v_args_469_, lean_object* v_range_470_, lean_object* v_b_471_, lean_object* v_i_472_, lean_object* v_hs_473_, lean_object* v_hl_474_, lean_object* v___y_475_, lean_object* v___y_476_){
_start:
{
lean_object* v_res_477_; 
v_res_477_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f_spec__0(v_params_468_, v_args_469_, v_range_470_, v_b_471_, v_i_472_, v_hs_473_, v_hl_474_, v___y_475_, v___y_476_);
lean_dec_ref(v___y_475_);
lean_dec_ref(v_range_470_);
lean_dec_ref(v_args_469_);
lean_dec_ref(v_params_468_);
return v_res_477_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___usize(size_t v_upperBound_478_, lean_object* v_args_479_, size_t v_a_480_, lean_object* v_b_481_, lean_object* v___y_482_, lean_object* v___y_483_){
_start:
{
lean_object* v_a_484_; uint8_t v___x_485_; 
v_a_484_ = lean_usize_to_nat(v_a_480_);
v___x_485_ = lean_usize_dec_lt(v_a_480_, v_upperBound_478_);
if (v___x_485_ == 0)
{
lean_object* v___x_486_; 
lean_dec(v_a_484_);
v___x_486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_486_, 0, v_b_481_);
lean_ctor_set(v___x_486_, 1, v___y_483_);
return v___x_486_;
}
else
{
lean_object* v_a_488_; lean_object* v_a_489_; lean_object* v___x_493_; size_t v___x_494_; uint8_t v___x_495_; 
v___x_493_ = lean_box(0);
v___x_494_ = lean_array_size(v_args_479_);
v___x_495_ = lean_usize_dec_lt(v_a_480_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v_visited_496_; lean_object* v_fixed_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_506_; 
v_visited_496_ = lean_ctor_get(v___y_483_, 0);
v_fixed_497_ = lean_ctor_get(v___y_483_, 1);
v_isSharedCheck_506_ = !lean_is_exclusive(v___y_483_);
if (v_isSharedCheck_506_ == 0)
{
v___x_499_ = v___y_483_;
v_isShared_500_ = v_isSharedCheck_506_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_fixed_497_);
lean_inc(v_visited_496_);
lean_dec(v___y_483_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_506_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_504_; 
v___x_501_ = lean_box(v___x_495_);
v___x_502_ = lean_array_set(v_fixed_497_, v_a_484_, v___x_501_);
lean_dec(v_a_484_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 1, v___x_502_);
v___x_504_ = v___x_499_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v_visited_496_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v___x_502_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
v_a_488_ = v___x_493_;
v_a_489_ = v___x_504_;
goto v___jp_487_;
}
}
}
else
{
lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_507_ = lean_array_uget_borrowed(v_args_479_, v_a_480_);
v___x_508_ = l_Lean_Compiler_LCNF_FixedParams_evalArg(v___x_507_, v___y_482_, v___y_483_);
if (lean_obj_tag(v___x_508_) == 0)
{
lean_object* v_a_509_; lean_object* v_a_510_; lean_object* v___x_511_; uint8_t v___x_512_; 
v_a_509_ = lean_ctor_get(v___x_508_, 0);
lean_inc(v_a_509_);
v_a_510_ = lean_ctor_get(v___x_508_, 1);
lean_inc(v_a_510_);
lean_dec_ref_known(v___x_508_, 2);
lean_inc(v_a_484_);
v___x_511_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_511_, 0, v_a_484_);
v___x_512_ = l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(v_a_509_, v___x_511_);
lean_dec_ref_known(v___x_511_, 1);
if (v___x_512_ == 0)
{
lean_object* v___x_513_; uint8_t v___x_514_; 
v___x_513_ = lean_box(1);
v___x_514_ = l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(v_a_509_, v___x_513_);
lean_dec(v_a_509_);
if (v___x_514_ == 0)
{
lean_object* v_visited_515_; lean_object* v_fixed_516_; lean_object* v___x_518_; uint8_t v_isShared_519_; uint8_t v_isSharedCheck_525_; 
v_visited_515_ = lean_ctor_get(v_a_510_, 0);
v_fixed_516_ = lean_ctor_get(v_a_510_, 1);
v_isSharedCheck_525_ = !lean_is_exclusive(v_a_510_);
if (v_isSharedCheck_525_ == 0)
{
v___x_518_ = v_a_510_;
v_isShared_519_ = v_isSharedCheck_525_;
goto v_resetjp_517_;
}
else
{
lean_inc(v_fixed_516_);
lean_inc(v_visited_515_);
lean_dec(v_a_510_);
v___x_518_ = lean_box(0);
v_isShared_519_ = v_isSharedCheck_525_;
goto v_resetjp_517_;
}
v_resetjp_517_:
{
lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_523_; 
v___x_520_ = lean_box(v___x_514_);
v___x_521_ = lean_array_set(v_fixed_516_, v_a_484_, v___x_520_);
lean_dec(v_a_484_);
if (v_isShared_519_ == 0)
{
lean_ctor_set(v___x_518_, 1, v___x_521_);
v___x_523_ = v___x_518_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v_visited_515_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v___x_521_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
v_a_488_ = v___x_493_;
v_a_489_ = v___x_523_;
goto v___jp_487_;
}
}
}
else
{
lean_dec(v_a_484_);
v_a_488_ = v___x_493_;
v_a_489_ = v_a_510_;
goto v___jp_487_;
}
}
else
{
lean_dec(v_a_509_);
lean_dec(v_a_484_);
v_a_488_ = v___x_493_;
v_a_489_ = v_a_510_;
goto v___jp_487_;
}
}
else
{
lean_object* v_a_526_; lean_object* v_a_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_534_; 
lean_dec(v_a_484_);
v_a_526_ = lean_ctor_get(v___x_508_, 0);
v_a_527_ = lean_ctor_get(v___x_508_, 1);
v_isSharedCheck_534_ = !lean_is_exclusive(v___x_508_);
if (v_isSharedCheck_534_ == 0)
{
v___x_529_ = v___x_508_;
v_isShared_530_ = v_isSharedCheck_534_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_a_527_);
lean_inc(v_a_526_);
lean_dec(v___x_508_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_534_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
lean_object* v___x_532_; 
if (v_isShared_530_ == 0)
{
v___x_532_ = v___x_529_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v_a_526_);
lean_ctor_set(v_reuseFailAlloc_533_, 1, v_a_527_);
v___x_532_ = v_reuseFailAlloc_533_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
return v___x_532_;
}
}
}
}
v___jp_487_:
{
size_t v___x_490_; size_t v___x_491_; 
v___x_490_ = ((size_t)1ULL);
v___x_491_ = lean_usize_add(v_a_480_, v___x_490_);
v_a_480_ = v___x_491_;
v_b_481_ = v_a_488_;
v___y_483_ = v_a_489_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg(lean_object* v_upperBound_535_, lean_object* v_args_536_, lean_object* v_a_537_, lean_object* v_b_538_, lean_object* v___y_539_, lean_object* v___y_540_){
_start:
{
uint8_t v___x_592_; 
v___x_592_ = lean_is_scalar(v_upperBound_535_);
if (v___x_592_ == 0)
{
goto v___jp_541_;
}
else
{
uint8_t v___x_593_; 
v___x_593_ = lean_is_scalar(v_a_537_);
if (v___x_593_ == 0)
{
goto v___jp_541_;
}
else
{
size_t v___x_594_; size_t v___x_595_; lean_object* v___x_596_; 
v___x_594_ = lean_usize_of_nat(v_upperBound_535_);
v___x_595_ = lean_usize_of_nat(v_a_537_);
lean_dec(v_a_537_);
v___x_596_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___usize(v___x_594_, v_args_536_, v___x_595_, v_b_538_, v___y_539_, v___y_540_);
return v___x_596_;
}
}
v___jp_541_:
{
uint8_t v___x_542_; 
v___x_542_ = lean_nat_dec_lt(v_a_537_, v_upperBound_535_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; 
lean_dec(v_a_537_);
v___x_543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_543_, 0, v_b_538_);
lean_ctor_set(v___x_543_, 1, v___y_540_);
return v___x_543_;
}
else
{
lean_object* v_a_545_; lean_object* v_a_546_; lean_object* v___x_550_; lean_object* v___x_551_; uint8_t v___x_552_; 
v___x_550_ = lean_box(0);
v___x_551_ = lean_array_get_size(v_args_536_);
v___x_552_ = lean_nat_dec_lt(v_a_537_, v___x_551_);
if (v___x_552_ == 0)
{
lean_object* v_visited_553_; lean_object* v_fixed_554_; lean_object* v___x_556_; uint8_t v_isShared_557_; uint8_t v_isSharedCheck_563_; 
v_visited_553_ = lean_ctor_get(v___y_540_, 0);
v_fixed_554_ = lean_ctor_get(v___y_540_, 1);
v_isSharedCheck_563_ = !lean_is_exclusive(v___y_540_);
if (v_isSharedCheck_563_ == 0)
{
v___x_556_ = v___y_540_;
v_isShared_557_ = v_isSharedCheck_563_;
goto v_resetjp_555_;
}
else
{
lean_inc(v_fixed_554_);
lean_inc(v_visited_553_);
lean_dec(v___y_540_);
v___x_556_ = lean_box(0);
v_isShared_557_ = v_isSharedCheck_563_;
goto v_resetjp_555_;
}
v_resetjp_555_:
{
lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_561_; 
v___x_558_ = lean_box(v___x_552_);
v___x_559_ = lean_array_set(v_fixed_554_, v_a_537_, v___x_558_);
if (v_isShared_557_ == 0)
{
lean_ctor_set(v___x_556_, 1, v___x_559_);
v___x_561_ = v___x_556_;
goto v_reusejp_560_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v_visited_553_);
lean_ctor_set(v_reuseFailAlloc_562_, 1, v___x_559_);
v___x_561_ = v_reuseFailAlloc_562_;
goto v_reusejp_560_;
}
v_reusejp_560_:
{
v_a_545_ = v___x_550_;
v_a_546_ = v___x_561_;
goto v___jp_544_;
}
}
}
else
{
lean_object* v___x_564_; lean_object* v___x_565_; 
v___x_564_ = lean_array_fget_borrowed(v_args_536_, v_a_537_);
v___x_565_ = l_Lean_Compiler_LCNF_FixedParams_evalArg(v___x_564_, v___y_539_, v___y_540_);
if (lean_obj_tag(v___x_565_) == 0)
{
lean_object* v_a_566_; lean_object* v_a_567_; lean_object* v___x_568_; uint8_t v___x_569_; 
v_a_566_ = lean_ctor_get(v___x_565_, 0);
lean_inc(v_a_566_);
v_a_567_ = lean_ctor_get(v___x_565_, 1);
lean_inc(v_a_567_);
lean_dec_ref_known(v___x_565_, 2);
lean_inc(v_a_537_);
v___x_568_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_568_, 0, v_a_537_);
v___x_569_ = l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(v_a_566_, v___x_568_);
lean_dec_ref_known(v___x_568_, 1);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; uint8_t v___x_571_; 
v___x_570_ = lean_box(1);
v___x_571_ = l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(v_a_566_, v___x_570_);
lean_dec(v_a_566_);
if (v___x_571_ == 0)
{
lean_object* v_visited_572_; lean_object* v_fixed_573_; lean_object* v___x_575_; uint8_t v_isShared_576_; uint8_t v_isSharedCheck_582_; 
v_visited_572_ = lean_ctor_get(v_a_567_, 0);
v_fixed_573_ = lean_ctor_get(v_a_567_, 1);
v_isSharedCheck_582_ = !lean_is_exclusive(v_a_567_);
if (v_isSharedCheck_582_ == 0)
{
v___x_575_ = v_a_567_;
v_isShared_576_ = v_isSharedCheck_582_;
goto v_resetjp_574_;
}
else
{
lean_inc(v_fixed_573_);
lean_inc(v_visited_572_);
lean_dec(v_a_567_);
v___x_575_ = lean_box(0);
v_isShared_576_ = v_isSharedCheck_582_;
goto v_resetjp_574_;
}
v_resetjp_574_:
{
lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_580_; 
v___x_577_ = lean_box(v___x_571_);
v___x_578_ = lean_array_set(v_fixed_573_, v_a_537_, v___x_577_);
if (v_isShared_576_ == 0)
{
lean_ctor_set(v___x_575_, 1, v___x_578_);
v___x_580_ = v___x_575_;
goto v_reusejp_579_;
}
else
{
lean_object* v_reuseFailAlloc_581_; 
v_reuseFailAlloc_581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_581_, 0, v_visited_572_);
lean_ctor_set(v_reuseFailAlloc_581_, 1, v___x_578_);
v___x_580_ = v_reuseFailAlloc_581_;
goto v_reusejp_579_;
}
v_reusejp_579_:
{
v_a_545_ = v___x_550_;
v_a_546_ = v___x_580_;
goto v___jp_544_;
}
}
}
else
{
v_a_545_ = v___x_550_;
v_a_546_ = v_a_567_;
goto v___jp_544_;
}
}
else
{
lean_dec(v_a_566_);
v_a_545_ = v___x_550_;
v_a_546_ = v_a_567_;
goto v___jp_544_;
}
}
else
{
lean_object* v_a_583_; lean_object* v_a_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_591_; 
lean_dec(v_a_537_);
v_a_583_ = lean_ctor_get(v___x_565_, 0);
v_a_584_ = lean_ctor_get(v___x_565_, 1);
v_isSharedCheck_591_ = !lean_is_exclusive(v___x_565_);
if (v_isSharedCheck_591_ == 0)
{
v___x_586_ = v___x_565_;
v_isShared_587_ = v_isSharedCheck_591_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_a_584_);
lean_inc(v_a_583_);
lean_dec(v___x_565_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_591_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
lean_object* v___x_589_; 
if (v_isShared_587_ == 0)
{
v___x_589_ = v___x_586_;
goto v_reusejp_588_;
}
else
{
lean_object* v_reuseFailAlloc_590_; 
v_reuseFailAlloc_590_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_590_, 0, v_a_583_);
lean_ctor_set(v_reuseFailAlloc_590_, 1, v_a_584_);
v___x_589_ = v_reuseFailAlloc_590_;
goto v_reusejp_588_;
}
v_reusejp_588_:
{
return v___x_589_;
}
}
}
}
v___jp_544_:
{
lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_547_ = lean_unsigned_to_nat(1u);
v___x_548_ = lean_nat_add(v_a_537_, v___x_547_);
lean_dec(v_a_537_);
v_a_537_ = v___x_548_;
v_b_538_ = v_a_545_;
v___y_540_ = v_a_546_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___usize___boxed(lean_object* v_upperBound_597_, lean_object* v_args_598_, lean_object* v_a_599_, lean_object* v_b_600_, lean_object* v___y_601_, lean_object* v___y_602_){
_start:
{
size_t v_upperBound_12810__boxed_603_; size_t v_a_boxed_604_; lean_object* v_res_605_; 
v_upperBound_12810__boxed_603_ = lean_unbox_usize(v_upperBound_597_);
lean_dec(v_upperBound_597_);
v_a_boxed_604_ = lean_unbox_usize(v_a_599_);
lean_dec(v_a_599_);
v_res_605_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___usize(v_upperBound_12810__boxed_603_, v_args_598_, v_a_boxed_604_, v_b_600_, v___y_601_, v___y_602_);
lean_dec_ref(v___y_601_);
lean_dec_ref(v_args_598_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg___boxed(lean_object* v_upperBound_606_, lean_object* v_args_607_, lean_object* v_a_608_, lean_object* v_b_609_, lean_object* v___y_610_, lean_object* v___y_611_){
_start:
{
lean_object* v_res_612_; 
v_res_612_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg(v_upperBound_606_, v_args_607_, v_a_608_, v_b_609_, v___y_610_, v___y_611_);
lean_dec_ref(v___y_610_);
lean_dec_ref(v_args_607_);
lean_dec(v_upperBound_606_);
return v_res_612_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___redArg(lean_object* v_xs_613_, lean_object* v_ys_614_, lean_object* v_x_615_){
_start:
{
lean_object* v_zero_616_; uint8_t v_isZero_617_; 
v_zero_616_ = lean_unsigned_to_nat(0u);
v_isZero_617_ = lean_nat_dec_eq(v_x_615_, v_zero_616_);
if (v_isZero_617_ == 1)
{
lean_dec(v_x_615_);
return v_isZero_617_;
}
else
{
lean_object* v_one_618_; lean_object* v_n_619_; lean_object* v___x_620_; lean_object* v___x_621_; uint8_t v___x_622_; 
v_one_618_ = lean_unsigned_to_nat(1u);
v_n_619_ = lean_nat_sub(v_x_615_, v_one_618_);
lean_dec(v_x_615_);
v___x_620_ = lean_array_fget_borrowed(v_xs_613_, v_n_619_);
v___x_621_ = lean_array_fget_borrowed(v_ys_614_, v_n_619_);
v___x_622_ = l_Lean_Compiler_LCNF_FixedParams_instBEqAbsValue_beq(v___x_620_, v___x_621_);
if (v___x_622_ == 0)
{
lean_dec(v_n_619_);
return v___x_622_;
}
else
{
v_x_615_ = v_n_619_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___redArg___boxed(lean_object* v_xs_624_, lean_object* v_ys_625_, lean_object* v_x_626_){
_start:
{
uint8_t v_res_627_; lean_object* v_r_628_; 
v_res_627_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___redArg(v_xs_624_, v_ys_625_, v_x_626_);
lean_dec_ref(v_ys_625_);
lean_dec_ref(v_xs_624_);
v_r_628_ = lean_box(v_res_627_);
return v_r_628_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg(lean_object* v_fst_629_, lean_object* v_snd_630_, lean_object* v_x_631_){
_start:
{
if (lean_obj_tag(v_x_631_) == 0)
{
uint8_t v___x_632_; 
v___x_632_ = 0;
return v___x_632_;
}
else
{
lean_object* v_key_633_; lean_object* v_tail_634_; lean_object* v_fst_635_; lean_object* v_snd_636_; uint8_t v___x_637_; 
v_key_633_ = lean_ctor_get(v_x_631_, 0);
v_tail_634_ = lean_ctor_get(v_x_631_, 2);
v_fst_635_ = lean_ctor_get(v_key_633_, 0);
v_snd_636_ = lean_ctor_get(v_key_633_, 1);
v___x_637_ = lean_name_eq(v_fst_635_, v_fst_629_);
if (v___x_637_ == 0)
{
v_x_631_ = v_tail_634_;
goto _start;
}
else
{
lean_object* v___x_639_; lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_639_ = lean_array_get_size(v_snd_636_);
v___x_640_ = lean_array_get_size(v_snd_630_);
v___x_641_ = lean_nat_dec_eq(v___x_639_, v___x_640_);
if (v___x_641_ == 0)
{
v_x_631_ = v_tail_634_;
goto _start;
}
else
{
uint8_t v___x_643_; 
v___x_643_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___redArg(v_snd_636_, v_snd_630_, v___x_639_);
if (v___x_643_ == 0)
{
v_x_631_ = v_tail_634_;
goto _start;
}
else
{
return v___x_643_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg___boxed(lean_object* v_fst_645_, lean_object* v_snd_646_, lean_object* v_x_647_){
_start:
{
uint8_t v_res_648_; lean_object* v_r_649_; 
v_res_648_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg(v_fst_645_, v_snd_646_, v_x_647_);
lean_dec(v_x_647_);
lean_dec_ref(v_snd_646_);
lean_dec(v_fst_645_);
v_r_649_ = lean_box(v_res_648_);
return v_r_649_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2(lean_object* v_as_650_, size_t v_i_651_, size_t v_stop_652_, uint64_t v_b_653_){
_start:
{
uint8_t v___x_654_; 
v___x_654_ = lean_usize_dec_eq(v_i_651_, v_stop_652_);
if (v___x_654_ == 0)
{
lean_object* v___x_655_; uint64_t v___x_656_; uint64_t v___x_657_; size_t v___x_658_; size_t v___x_659_; 
v___x_655_ = lean_array_uget_borrowed(v_as_650_, v_i_651_);
v___x_656_ = l_Lean_Compiler_LCNF_FixedParams_instHashableAbsValue_hash(v___x_655_);
v___x_657_ = lean_uint64_mix_hash(v_b_653_, v___x_656_);
v___x_658_ = ((size_t)1ULL);
v___x_659_ = lean_usize_add(v_i_651_, v___x_658_);
v_i_651_ = v___x_659_;
v_b_653_ = v___x_657_;
goto _start;
}
else
{
return v_b_653_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2___boxed(lean_object* v_as_661_, lean_object* v_i_662_, lean_object* v_stop_663_, lean_object* v_b_664_){
_start:
{
size_t v_i_boxed_665_; size_t v_stop_boxed_666_; uint64_t v_b_boxed_667_; uint64_t v_res_668_; lean_object* v_r_669_; 
v_i_boxed_665_ = lean_unbox_usize(v_i_662_);
lean_dec(v_i_662_);
v_stop_boxed_666_ = lean_unbox_usize(v_stop_663_);
lean_dec(v_stop_663_);
v_b_boxed_667_ = lean_unbox_uint64(v_b_664_);
lean_dec_ref(v_b_664_);
v_res_668_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2(v_as_661_, v_i_boxed_665_, v_stop_boxed_666_, v_b_boxed_667_);
lean_dec_ref(v_as_661_);
v_r_669_ = lean_box_uint64(v_res_668_);
return v_r_669_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8_spec__14___redArg(lean_object* v_x_670_, lean_object* v_x_671_){
_start:
{
if (lean_obj_tag(v_x_671_) == 0)
{
return v_x_670_;
}
else
{
lean_object* v_key_672_; lean_object* v_value_673_; lean_object* v_tail_674_; lean_object* v___x_676_; uint8_t v_isShared_677_; uint8_t v_isSharedCheck_713_; 
v_key_672_ = lean_ctor_get(v_x_671_, 0);
v_value_673_ = lean_ctor_get(v_x_671_, 1);
v_tail_674_ = lean_ctor_get(v_x_671_, 2);
v_isSharedCheck_713_ = !lean_is_exclusive(v_x_671_);
if (v_isSharedCheck_713_ == 0)
{
v___x_676_ = v_x_671_;
v_isShared_677_ = v_isSharedCheck_713_;
goto v_resetjp_675_;
}
else
{
lean_inc(v_tail_674_);
lean_inc(v_value_673_);
lean_inc(v_key_672_);
lean_dec(v_x_671_);
v___x_676_ = lean_box(0);
v_isShared_677_ = v_isSharedCheck_713_;
goto v_resetjp_675_;
}
v_resetjp_675_:
{
lean_object* v_fst_678_; lean_object* v_snd_679_; lean_object* v___x_680_; uint64_t v___y_682_; uint64_t v___y_683_; uint64_t v___y_703_; 
v_fst_678_ = lean_ctor_get(v_key_672_, 0);
v_snd_679_ = lean_ctor_get(v_key_672_, 1);
v___x_680_ = lean_array_get_size(v_x_670_);
if (lean_obj_tag(v_fst_678_) == 0)
{
uint64_t v___x_711_; 
v___x_711_ = 1723ULL;
v___y_703_ = v___x_711_;
goto v___jp_702_;
}
else
{
uint64_t v_hash_712_; 
v_hash_712_ = lean_ctor_get_uint64(v_fst_678_, sizeof(void*)*2);
v___y_703_ = v_hash_712_;
goto v___jp_702_;
}
v___jp_681_:
{
uint64_t v___x_684_; uint64_t v___x_685_; uint64_t v___x_686_; uint64_t v_fold_687_; uint64_t v___x_688_; uint64_t v___x_689_; uint64_t v___x_690_; size_t v___x_691_; size_t v___x_692_; size_t v___x_693_; size_t v___x_694_; size_t v___x_695_; lean_object* v___x_696_; lean_object* v___x_698_; 
v___x_684_ = lean_uint64_mix_hash(v___y_682_, v___y_683_);
v___x_685_ = 32ULL;
v___x_686_ = lean_uint64_shift_right(v___x_684_, v___x_685_);
v_fold_687_ = lean_uint64_xor(v___x_684_, v___x_686_);
v___x_688_ = 16ULL;
v___x_689_ = lean_uint64_shift_right(v_fold_687_, v___x_688_);
v___x_690_ = lean_uint64_xor(v_fold_687_, v___x_689_);
v___x_691_ = lean_uint64_to_usize(v___x_690_);
v___x_692_ = lean_usize_of_nat(v___x_680_);
v___x_693_ = ((size_t)1ULL);
v___x_694_ = lean_usize_sub(v___x_692_, v___x_693_);
v___x_695_ = lean_usize_land(v___x_691_, v___x_694_);
v___x_696_ = lean_array_uget_borrowed(v_x_670_, v___x_695_);
lean_inc(v___x_696_);
if (v_isShared_677_ == 0)
{
lean_ctor_set(v___x_676_, 2, v___x_696_);
v___x_698_ = v___x_676_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_key_672_);
lean_ctor_set(v_reuseFailAlloc_701_, 1, v_value_673_);
lean_ctor_set(v_reuseFailAlloc_701_, 2, v___x_696_);
v___x_698_ = v_reuseFailAlloc_701_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
lean_object* v___x_699_; 
v___x_699_ = lean_array_uset(v_x_670_, v___x_695_, v___x_698_);
v_x_670_ = v___x_699_;
v_x_671_ = v_tail_674_;
goto _start;
}
}
v___jp_702_:
{
uint64_t v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; uint8_t v___x_707_; 
v___x_704_ = 7ULL;
v___x_705_ = lean_unsigned_to_nat(0u);
v___x_706_ = lean_array_get_size(v_snd_679_);
v___x_707_ = lean_nat_dec_lt(v___x_705_, v___x_706_);
if (v___x_707_ == 0)
{
v___y_682_ = v___y_703_;
v___y_683_ = v___x_704_;
goto v___jp_681_;
}
else
{
size_t v___x_708_; size_t v___x_709_; uint64_t v___x_710_; 
v___x_708_ = ((size_t)0ULL);
v___x_709_ = lean_usize_of_nat(v___x_706_);
v___x_710_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2(v_snd_679_, v___x_708_, v___x_709_, v___x_704_);
v___y_682_ = v___y_703_;
v___y_683_ = v___x_710_;
goto v___jp_681_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg___usize(size_t v_i_714_, lean_object* v_source_715_, lean_object* v_target_716_){
_start:
{
size_t v___x_717_; uint8_t v___x_718_; 
v___x_717_ = lean_array_size(v_source_715_);
v___x_718_ = lean_usize_dec_lt(v_i_714_, v___x_717_);
if (v___x_718_ == 0)
{
lean_dec_ref(v_source_715_);
return v_target_716_;
}
else
{
lean_object* v_es_719_; lean_object* v___x_720_; lean_object* v_source_721_; lean_object* v_target_722_; size_t v___x_723_; size_t v___x_724_; 
v_es_719_ = lean_array_uget(v_source_715_, v_i_714_);
v___x_720_ = lean_box(0);
v_source_721_ = lean_array_uset(v_source_715_, v_i_714_, v___x_720_);
v_target_722_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8_spec__14___redArg(v_target_716_, v_es_719_);
v___x_723_ = ((size_t)1ULL);
v___x_724_ = lean_usize_add(v_i_714_, v___x_723_);
v_i_714_ = v___x_724_;
v_source_715_ = v_source_721_;
v_target_716_ = v_target_722_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg(lean_object* v_i_726_, lean_object* v_source_727_, lean_object* v_target_728_){
_start:
{
uint8_t v___x_729_; 
v___x_729_ = lean_is_scalar(v_i_726_);
if (v___x_729_ == 0)
{
lean_object* v___x_730_; uint8_t v___x_731_; 
v___x_730_ = lean_array_get_size(v_source_727_);
v___x_731_ = lean_nat_dec_lt(v_i_726_, v___x_730_);
if (v___x_731_ == 0)
{
lean_dec_ref(v_source_727_);
lean_dec(v_i_726_);
return v_target_728_;
}
else
{
lean_object* v_es_732_; lean_object* v___x_733_; lean_object* v_source_734_; lean_object* v_target_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
v_es_732_ = lean_array_fget(v_source_727_, v_i_726_);
v___x_733_ = lean_box(0);
v_source_734_ = lean_array_fset(v_source_727_, v_i_726_, v___x_733_);
v_target_735_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8_spec__14___redArg(v_target_728_, v_es_732_);
v___x_736_ = lean_unsigned_to_nat(1u);
v___x_737_ = lean_nat_add(v_i_726_, v___x_736_);
lean_dec(v_i_726_);
v_i_726_ = v___x_737_;
v_source_727_ = v_source_734_;
v_target_728_ = v_target_735_;
goto _start;
}
}
else
{
size_t v___x_739_; lean_object* v___x_740_; 
v___x_739_ = lean_usize_of_nat(v_i_726_);
lean_dec(v_i_726_);
v___x_740_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg___usize(v___x_739_, v_source_727_, v_target_728_);
return v___x_740_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg___usize___boxed(lean_object* v_i_741_, lean_object* v_source_742_, lean_object* v_target_743_){
_start:
{
size_t v_i_boxed_744_; lean_object* v_res_745_; 
v_i_boxed_744_ = lean_unbox_usize(v_i_741_);
lean_dec(v_i_741_);
v_res_745_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg___usize(v_i_boxed_744_, v_source_742_, v_target_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4___redArg(lean_object* v_data_746_){
_start:
{
lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v_nbuckets_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_747_ = lean_array_get_size(v_data_746_);
v___x_748_ = lean_unsigned_to_nat(2u);
v_nbuckets_749_ = lean_nat_mul(v___x_747_, v___x_748_);
v___x_750_ = lean_unsigned_to_nat(0u);
v___x_751_ = lean_box(0);
v___x_752_ = lean_mk_array(v_nbuckets_749_, v___x_751_);
v___x_753_ = lean_array_propagate_mark(v_data_746_, v___x_752_);
v___x_754_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg(v___x_750_, v_data_746_, v___x_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2___redArg(lean_object* v_m_755_, lean_object* v_a_756_, lean_object* v_b_757_){
_start:
{
lean_object* v_size_758_; lean_object* v_buckets_759_; lean_object* v_fst_760_; lean_object* v_snd_761_; lean_object* v___x_762_; uint64_t v___y_764_; uint64_t v___y_765_; uint64_t v___y_804_; 
v_size_758_ = lean_ctor_get(v_m_755_, 0);
v_buckets_759_ = lean_ctor_get(v_m_755_, 1);
v_fst_760_ = lean_ctor_get(v_a_756_, 0);
v_snd_761_ = lean_ctor_get(v_a_756_, 1);
v___x_762_ = lean_array_get_size(v_buckets_759_);
if (lean_obj_tag(v_fst_760_) == 0)
{
uint64_t v___x_812_; 
v___x_812_ = 1723ULL;
v___y_804_ = v___x_812_;
goto v___jp_803_;
}
else
{
uint64_t v_hash_813_; 
v_hash_813_ = lean_ctor_get_uint64(v_fst_760_, sizeof(void*)*2);
v___y_804_ = v_hash_813_;
goto v___jp_803_;
}
v___jp_763_:
{
uint64_t v___x_766_; uint64_t v___x_767_; uint64_t v___x_768_; uint64_t v_fold_769_; uint64_t v___x_770_; uint64_t v___x_771_; uint64_t v___x_772_; size_t v___x_773_; size_t v___x_774_; size_t v___x_775_; size_t v___x_776_; size_t v___x_777_; lean_object* v_bkt_778_; uint8_t v___x_779_; 
v___x_766_ = lean_uint64_mix_hash(v___y_764_, v___y_765_);
v___x_767_ = 32ULL;
v___x_768_ = lean_uint64_shift_right(v___x_766_, v___x_767_);
v_fold_769_ = lean_uint64_xor(v___x_766_, v___x_768_);
v___x_770_ = 16ULL;
v___x_771_ = lean_uint64_shift_right(v_fold_769_, v___x_770_);
v___x_772_ = lean_uint64_xor(v_fold_769_, v___x_771_);
v___x_773_ = lean_uint64_to_usize(v___x_772_);
v___x_774_ = lean_usize_of_nat(v___x_762_);
v___x_775_ = ((size_t)1ULL);
v___x_776_ = lean_usize_sub(v___x_774_, v___x_775_);
v___x_777_ = lean_usize_land(v___x_773_, v___x_776_);
v_bkt_778_ = lean_array_uget_borrowed(v_buckets_759_, v___x_777_);
v___x_779_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg(v_fst_760_, v_snd_761_, v_bkt_778_);
if (v___x_779_ == 0)
{
lean_object* v___x_781_; uint8_t v_isShared_782_; uint8_t v_isSharedCheck_800_; 
lean_inc_ref(v_buckets_759_);
lean_inc(v_size_758_);
v_isSharedCheck_800_ = !lean_is_exclusive(v_m_755_);
if (v_isSharedCheck_800_ == 0)
{
lean_object* v_unused_801_; lean_object* v_unused_802_; 
v_unused_801_ = lean_ctor_get(v_m_755_, 1);
lean_dec(v_unused_801_);
v_unused_802_ = lean_ctor_get(v_m_755_, 0);
lean_dec(v_unused_802_);
v___x_781_ = v_m_755_;
v_isShared_782_ = v_isSharedCheck_800_;
goto v_resetjp_780_;
}
else
{
lean_dec(v_m_755_);
v___x_781_ = lean_box(0);
v_isShared_782_ = v_isSharedCheck_800_;
goto v_resetjp_780_;
}
v_resetjp_780_:
{
lean_object* v___x_783_; lean_object* v_size_x27_784_; lean_object* v___x_785_; lean_object* v_buckets_x27_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; uint8_t v___x_792_; 
v___x_783_ = lean_unsigned_to_nat(1u);
v_size_x27_784_ = lean_nat_add(v_size_758_, v___x_783_);
lean_dec(v_size_758_);
lean_inc(v_bkt_778_);
v___x_785_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_785_, 0, v_a_756_);
lean_ctor_set(v___x_785_, 1, v_b_757_);
lean_ctor_set(v___x_785_, 2, v_bkt_778_);
v_buckets_x27_786_ = lean_array_uset(v_buckets_759_, v___x_777_, v___x_785_);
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
v_val_793_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4___redArg(v_buckets_x27_786_);
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 1, v_val_793_);
lean_ctor_set(v___x_781_, 0, v_size_x27_784_);
v___x_795_ = v___x_781_;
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
if (v_isShared_782_ == 0)
{
lean_ctor_set(v___x_781_, 1, v_buckets_x27_786_);
lean_ctor_set(v___x_781_, 0, v_size_x27_784_);
v___x_798_ = v___x_781_;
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
}
else
{
lean_dec(v_b_757_);
lean_dec_ref(v_a_756_);
return v_m_755_;
}
}
v___jp_803_:
{
uint64_t v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_805_ = 7ULL;
v___x_806_ = lean_unsigned_to_nat(0u);
v___x_807_ = lean_array_get_size(v_snd_761_);
v___x_808_ = lean_nat_dec_lt(v___x_806_, v___x_807_);
if (v___x_808_ == 0)
{
v___y_764_ = v___y_804_;
v___y_765_ = v___x_805_;
goto v___jp_763_;
}
else
{
size_t v___x_809_; size_t v___x_810_; uint64_t v___x_811_; 
v___x_809_ = ((size_t)0ULL);
v___x_810_ = lean_usize_of_nat(v___x_807_);
v___x_811_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2(v_snd_761_, v___x_809_, v___x_810_, v___x_805_);
v___y_764_ = v___y_804_;
v___y_765_ = v___x_811_;
goto v___jp_763_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___redArg(lean_object* v_f_814_, lean_object* v_v_815_, lean_object* v___y_816_, lean_object* v___y_817_){
_start:
{
if (lean_obj_tag(v_v_815_) == 0)
{
lean_object* v_code_818_; lean_object* v___x_819_; 
v_code_818_ = lean_ctor_get(v_v_815_, 0);
lean_inc_ref(v_code_818_);
lean_dec_ref_known(v_v_815_, 1);
lean_inc_ref(v___y_816_);
v___x_819_ = lean_apply_3(v_f_814_, v_code_818_, v___y_816_, v___y_817_);
return v___x_819_;
}
else
{
lean_object* v___x_820_; lean_object* v___x_821_; 
lean_dec_ref_known(v_v_815_, 1);
lean_dec_ref(v_f_814_);
v___x_820_ = lean_box(0);
v___x_821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_821_, 0, v___x_820_);
lean_ctor_set(v___x_821_, 1, v___y_817_);
return v___x_821_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___redArg___boxed(lean_object* v_f_822_, lean_object* v_v_823_, lean_object* v___y_824_, lean_object* v___y_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___redArg(v_f_822_, v_v_823_, v___y_824_, v___y_825_);
lean_dec_ref(v___y_824_);
return v_res_826_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___redArg(lean_object* v_m_827_, lean_object* v_a_828_){
_start:
{
lean_object* v_buckets_829_; lean_object* v_fst_830_; lean_object* v_snd_831_; lean_object* v___x_832_; uint64_t v___y_834_; uint64_t v___y_835_; uint64_t v___y_851_; 
v_buckets_829_ = lean_ctor_get(v_m_827_, 1);
v_fst_830_ = lean_ctor_get(v_a_828_, 0);
v_snd_831_ = lean_ctor_get(v_a_828_, 1);
v___x_832_ = lean_array_get_size(v_buckets_829_);
if (lean_obj_tag(v_fst_830_) == 0)
{
uint64_t v___x_859_; 
v___x_859_ = 1723ULL;
v___y_851_ = v___x_859_;
goto v___jp_850_;
}
else
{
uint64_t v_hash_860_; 
v_hash_860_ = lean_ctor_get_uint64(v_fst_830_, sizeof(void*)*2);
v___y_851_ = v_hash_860_;
goto v___jp_850_;
}
v___jp_833_:
{
uint64_t v___x_836_; uint64_t v___x_837_; uint64_t v___x_838_; uint64_t v_fold_839_; uint64_t v___x_840_; uint64_t v___x_841_; uint64_t v___x_842_; size_t v___x_843_; size_t v___x_844_; size_t v___x_845_; size_t v___x_846_; size_t v___x_847_; lean_object* v___x_848_; uint8_t v___x_849_; 
v___x_836_ = lean_uint64_mix_hash(v___y_834_, v___y_835_);
v___x_837_ = 32ULL;
v___x_838_ = lean_uint64_shift_right(v___x_836_, v___x_837_);
v_fold_839_ = lean_uint64_xor(v___x_836_, v___x_838_);
v___x_840_ = 16ULL;
v___x_841_ = lean_uint64_shift_right(v_fold_839_, v___x_840_);
v___x_842_ = lean_uint64_xor(v_fold_839_, v___x_841_);
v___x_843_ = lean_uint64_to_usize(v___x_842_);
v___x_844_ = lean_usize_of_nat(v___x_832_);
v___x_845_ = ((size_t)1ULL);
v___x_846_ = lean_usize_sub(v___x_844_, v___x_845_);
v___x_847_ = lean_usize_land(v___x_843_, v___x_846_);
v___x_848_ = lean_array_uget_borrowed(v_buckets_829_, v___x_847_);
v___x_849_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg(v_fst_830_, v_snd_831_, v___x_848_);
return v___x_849_;
}
v___jp_850_:
{
uint64_t v___x_852_; lean_object* v___x_853_; lean_object* v___x_854_; uint8_t v___x_855_; 
v___x_852_ = 7ULL;
v___x_853_ = lean_unsigned_to_nat(0u);
v___x_854_ = lean_array_get_size(v_snd_831_);
v___x_855_ = lean_nat_dec_lt(v___x_853_, v___x_854_);
if (v___x_855_ == 0)
{
v___y_834_ = v___y_851_;
v___y_835_ = v___x_852_;
goto v___jp_833_;
}
else
{
size_t v___x_856_; size_t v___x_857_; uint64_t v___x_858_; 
v___x_856_ = ((size_t)0ULL);
v___x_857_ = lean_usize_of_nat(v___x_854_);
v___x_858_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__2(v_snd_831_, v___x_856_, v___x_857_, v___x_852_);
v___y_834_ = v___y_851_;
v___y_835_ = v___x_858_;
goto v___jp_833_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___redArg___boxed(lean_object* v_m_861_, lean_object* v_a_862_){
_start:
{
uint8_t v_res_863_; lean_object* v_r_864_; 
v_res_863_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___redArg(v_m_861_, v_a_862_);
lean_dec_ref(v_a_862_);
lean_dec_ref(v_m_861_);
v_r_864_ = lean_box(v_res_863_);
return v_r_864_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___usize(size_t v_upperBound_865_, lean_object* v_args_866_, size_t v_a_867_, lean_object* v_b_868_, lean_object* v___y_869_, lean_object* v___y_870_){
_start:
{
uint8_t v___x_871_; 
v___x_871_ = lean_usize_dec_lt(v_a_867_, v_upperBound_865_);
if (v___x_871_ == 0)
{
lean_object* v___x_872_; 
v___x_872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_872_, 0, v_b_868_);
lean_ctor_set(v___x_872_, 1, v___y_870_);
return v___x_872_;
}
else
{
lean_object* v_a_874_; lean_object* v_a_875_; size_t v___x_879_; uint8_t v___x_880_; 
v___x_879_ = lean_array_size(v_args_866_);
v___x_880_ = lean_usize_dec_lt(v_a_867_, v___x_879_);
if (v___x_880_ == 0)
{
lean_object* v___x_881_; lean_object* v___x_882_; 
v___x_881_ = lean_box(0);
v___x_882_ = lean_array_push(v_b_868_, v___x_881_);
v_a_874_ = v___x_882_;
v_a_875_ = v___y_870_;
goto v___jp_873_;
}
else
{
lean_object* v___x_883_; lean_object* v___x_884_; 
v___x_883_ = lean_array_uget_borrowed(v_args_866_, v_a_867_);
v___x_884_ = l_Lean_Compiler_LCNF_FixedParams_evalArg(v___x_883_, v___y_869_, v___y_870_);
if (lean_obj_tag(v___x_884_) == 0)
{
lean_object* v_a_885_; lean_object* v_a_886_; lean_object* v___x_887_; 
v_a_885_ = lean_ctor_get(v___x_884_, 0);
lean_inc(v_a_885_);
v_a_886_ = lean_ctor_get(v___x_884_, 1);
lean_inc(v_a_886_);
lean_dec_ref_known(v___x_884_, 2);
v___x_887_ = lean_array_push(v_b_868_, v_a_885_);
v_a_874_ = v___x_887_;
v_a_875_ = v_a_886_;
goto v___jp_873_;
}
else
{
lean_object* v_a_888_; lean_object* v_a_889_; lean_object* v___x_891_; uint8_t v_isShared_892_; uint8_t v_isSharedCheck_896_; 
lean_dec_ref(v_b_868_);
v_a_888_ = lean_ctor_get(v___x_884_, 0);
v_a_889_ = lean_ctor_get(v___x_884_, 1);
v_isSharedCheck_896_ = !lean_is_exclusive(v___x_884_);
if (v_isSharedCheck_896_ == 0)
{
v___x_891_ = v___x_884_;
v_isShared_892_ = v_isSharedCheck_896_;
goto v_resetjp_890_;
}
else
{
lean_inc(v_a_889_);
lean_inc(v_a_888_);
lean_dec(v___x_884_);
v___x_891_ = lean_box(0);
v_isShared_892_ = v_isSharedCheck_896_;
goto v_resetjp_890_;
}
v_resetjp_890_:
{
lean_object* v___x_894_; 
if (v_isShared_892_ == 0)
{
v___x_894_ = v___x_891_;
goto v_reusejp_893_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v_a_888_);
lean_ctor_set(v_reuseFailAlloc_895_, 1, v_a_889_);
v___x_894_ = v_reuseFailAlloc_895_;
goto v_reusejp_893_;
}
v_reusejp_893_:
{
return v___x_894_;
}
}
}
}
v___jp_873_:
{
size_t v___x_876_; size_t v___x_877_; 
v___x_876_ = ((size_t)1ULL);
v___x_877_ = lean_usize_add(v_a_867_, v___x_876_);
v_a_867_ = v___x_877_;
v_b_868_ = v_a_874_;
v___y_870_ = v_a_875_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg(lean_object* v_upperBound_897_, lean_object* v_args_898_, lean_object* v_a_899_, lean_object* v_b_900_, lean_object* v___y_901_, lean_object* v___y_902_){
_start:
{
uint8_t v___x_930_; 
v___x_930_ = lean_is_scalar(v_upperBound_897_);
if (v___x_930_ == 0)
{
goto v___jp_903_;
}
else
{
uint8_t v___x_931_; 
v___x_931_ = lean_is_scalar(v_a_899_);
if (v___x_931_ == 0)
{
goto v___jp_903_;
}
else
{
size_t v___x_932_; size_t v___x_933_; lean_object* v___x_934_; 
v___x_932_ = lean_usize_of_nat(v_upperBound_897_);
v___x_933_ = lean_usize_of_nat(v_a_899_);
lean_dec(v_a_899_);
v___x_934_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___usize(v___x_932_, v_args_898_, v___x_933_, v_b_900_, v___y_901_, v___y_902_);
return v___x_934_;
}
}
v___jp_903_:
{
uint8_t v___x_904_; 
v___x_904_ = lean_nat_dec_lt(v_a_899_, v_upperBound_897_);
if (v___x_904_ == 0)
{
lean_object* v___x_905_; 
lean_dec(v_a_899_);
v___x_905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_905_, 0, v_b_900_);
lean_ctor_set(v___x_905_, 1, v___y_902_);
return v___x_905_;
}
else
{
lean_object* v_a_907_; lean_object* v_a_908_; lean_object* v___x_912_; uint8_t v___x_913_; 
v___x_912_ = lean_array_get_size(v_args_898_);
v___x_913_ = lean_nat_dec_lt(v_a_899_, v___x_912_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_914_ = lean_box(0);
v___x_915_ = lean_array_push(v_b_900_, v___x_914_);
v_a_907_ = v___x_915_;
v_a_908_ = v___y_902_;
goto v___jp_906_;
}
else
{
lean_object* v___x_916_; lean_object* v___x_917_; 
v___x_916_ = lean_array_fget_borrowed(v_args_898_, v_a_899_);
v___x_917_ = l_Lean_Compiler_LCNF_FixedParams_evalArg(v___x_916_, v___y_901_, v___y_902_);
if (lean_obj_tag(v___x_917_) == 0)
{
lean_object* v_a_918_; lean_object* v_a_919_; lean_object* v___x_920_; 
v_a_918_ = lean_ctor_get(v___x_917_, 0);
lean_inc(v_a_918_);
v_a_919_ = lean_ctor_get(v___x_917_, 1);
lean_inc(v_a_919_);
lean_dec_ref_known(v___x_917_, 2);
v___x_920_ = lean_array_push(v_b_900_, v_a_918_);
v_a_907_ = v___x_920_;
v_a_908_ = v_a_919_;
goto v___jp_906_;
}
else
{
lean_object* v_a_921_; lean_object* v_a_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_929_; 
lean_dec_ref(v_b_900_);
lean_dec(v_a_899_);
v_a_921_ = lean_ctor_get(v___x_917_, 0);
v_a_922_ = lean_ctor_get(v___x_917_, 1);
v_isSharedCheck_929_ = !lean_is_exclusive(v___x_917_);
if (v_isSharedCheck_929_ == 0)
{
v___x_924_ = v___x_917_;
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_a_922_);
lean_inc(v_a_921_);
lean_dec(v___x_917_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_929_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
lean_object* v___x_927_; 
if (v_isShared_925_ == 0)
{
v___x_927_ = v___x_924_;
goto v_reusejp_926_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_a_921_);
lean_ctor_set(v_reuseFailAlloc_928_, 1, v_a_922_);
v___x_927_ = v_reuseFailAlloc_928_;
goto v_reusejp_926_;
}
v_reusejp_926_:
{
return v___x_927_;
}
}
}
}
v___jp_906_:
{
lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_909_ = lean_unsigned_to_nat(1u);
v___x_910_ = lean_nat_add(v_a_899_, v___x_909_);
lean_dec(v_a_899_);
v_a_899_ = v___x_910_;
v_b_900_ = v_a_907_;
v___y_902_ = v_a_908_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___usize___boxed(lean_object* v_upperBound_935_, lean_object* v_args_936_, lean_object* v_a_937_, lean_object* v_b_938_, lean_object* v___y_939_, lean_object* v___y_940_){
_start:
{
size_t v_upperBound_13442__boxed_941_; size_t v_a_boxed_942_; lean_object* v_res_943_; 
v_upperBound_13442__boxed_941_ = lean_unbox_usize(v_upperBound_935_);
lean_dec(v_upperBound_935_);
v_a_boxed_942_ = lean_unbox_usize(v_a_937_);
lean_dec(v_a_937_);
v_res_943_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___usize(v_upperBound_13442__boxed_941_, v_args_936_, v_a_boxed_942_, v_b_938_, v___y_939_, v___y_940_);
lean_dec_ref(v___y_939_);
lean_dec_ref(v_args_936_);
return v_res_943_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg___boxed(lean_object* v_upperBound_944_, lean_object* v_args_945_, lean_object* v_a_946_, lean_object* v_b_947_, lean_object* v___y_948_, lean_object* v___y_949_){
_start:
{
lean_object* v_res_950_; 
v_res_950_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg(v_upperBound_944_, v_args_945_, v_a_946_, v_b_947_, v___y_948_, v___y_949_);
lean_dec_ref(v___y_948_);
lean_dec_ref(v_args_945_);
lean_dec(v_upperBound_944_);
return v_res_950_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6_spec__9(uint8_t v_a_951_, uint8_t v___x_952_, lean_object* v_as_953_, size_t v_i_954_, size_t v_stop_955_){
_start:
{
uint8_t v___x_956_; 
v___x_956_ = lean_usize_dec_eq(v_i_954_, v_stop_955_);
if (v___x_956_ == 0)
{
uint8_t v___x_961_; uint8_t v___y_963_; lean_object* v___x_964_; uint8_t v___x_965_; 
v___x_961_ = 1;
v___x_964_ = lean_array_uget_borrowed(v_as_953_, v_i_954_);
v___x_965_ = lean_unbox(v___x_964_);
if (v___x_965_ == 0)
{
if (v_a_951_ == 0)
{
v___y_963_ = v___x_952_;
goto v___jp_962_;
}
else
{
goto v___jp_957_;
}
}
else
{
v___y_963_ = v_a_951_;
goto v___jp_962_;
}
v___jp_957_:
{
size_t v___x_958_; size_t v___x_959_; 
v___x_958_ = ((size_t)1ULL);
v___x_959_ = lean_usize_add(v_i_954_, v___x_958_);
v_i_954_ = v___x_959_;
goto _start;
}
v___jp_962_:
{
if (v___y_963_ == 0)
{
goto v___jp_957_;
}
else
{
return v___x_961_;
}
}
}
else
{
uint8_t v___x_966_; 
v___x_966_ = 0;
return v___x_966_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6_spec__9___boxed(lean_object* v_a_967_, lean_object* v___x_968_, lean_object* v_as_969_, lean_object* v_i_970_, lean_object* v_stop_971_){
_start:
{
uint8_t v_a_boxed_972_; uint8_t v___x_13576__boxed_973_; size_t v_i_boxed_974_; size_t v_stop_boxed_975_; uint8_t v_res_976_; lean_object* v_r_977_; 
v_a_boxed_972_ = lean_unbox(v_a_967_);
v___x_13576__boxed_973_ = lean_unbox(v___x_968_);
v_i_boxed_974_ = lean_unbox_usize(v_i_970_);
lean_dec(v_i_970_);
v_stop_boxed_975_ = lean_unbox_usize(v_stop_971_);
lean_dec(v_stop_971_);
v_res_976_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6_spec__9(v_a_boxed_972_, v___x_13576__boxed_973_, v_as_969_, v_i_boxed_974_, v_stop_boxed_975_);
lean_dec_ref(v_as_969_);
v_r_977_ = lean_box(v_res_976_);
return v_r_977_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6(uint8_t v___x_978_, lean_object* v_as_979_, uint8_t v_a_980_){
_start:
{
lean_object* v___x_981_; lean_object* v___x_982_; uint8_t v___x_983_; 
v___x_981_ = lean_unsigned_to_nat(0u);
v___x_982_ = lean_array_get_size(v_as_979_);
v___x_983_ = lean_nat_dec_lt(v___x_981_, v___x_982_);
if (v___x_983_ == 0)
{
return v___x_983_;
}
else
{
size_t v___x_984_; size_t v___x_985_; uint8_t v___x_986_; 
v___x_984_ = ((size_t)0ULL);
v___x_985_ = lean_usize_of_nat(v___x_982_);
v___x_986_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6_spec__9(v_a_980_, v___x_978_, v_as_979_, v___x_984_, v___x_985_);
return v___x_986_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6___boxed(lean_object* v___x_987_, lean_object* v_as_988_, lean_object* v_a_989_){
_start:
{
uint8_t v___x_13601__boxed_990_; uint8_t v_a_boxed_991_; uint8_t v_res_992_; lean_object* v_r_993_; 
v___x_13601__boxed_990_ = lean_unbox(v___x_987_);
v_a_boxed_991_ = lean_unbox(v_a_989_);
v_res_992_ = l_Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6(v___x_13601__boxed_990_, v_as_988_, v_a_boxed_991_);
lean_dec_ref(v_as_988_);
v_r_993_ = lean_box(v_res_992_);
return v_r_993_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___lam__0___boxed(lean_object* v_a_996_, lean_object* v_a_997_, lean_object* v_c_998_, lean_object* v___y_999_, lean_object* v___y_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___lam__0(v_a_996_, v_a_997_, v_c_998_, v___y_999_, v___y_1000_);
lean_dec_ref(v___y_999_);
lean_dec_ref(v_a_996_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5(lean_object* v_declName_1002_, lean_object* v_args_1003_, lean_object* v_as_1004_, size_t v_sz_1005_, size_t v_i_1006_, lean_object* v_b_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_){
_start:
{
uint8_t v___x_1010_; 
v___x_1010_ = lean_usize_dec_lt(v_i_1006_, v_sz_1005_);
if (v___x_1010_ == 0)
{
lean_object* v___x_1011_; 
lean_dec(v_declName_1002_);
v___x_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1011_, 0, v_b_1007_);
lean_ctor_set(v___x_1011_, 1, v___y_1009_);
return v___x_1011_;
}
else
{
lean_object* v_a_1012_; lean_object* v_toSignature_1013_; lean_object* v_value_1014_; lean_object* v_name_1015_; lean_object* v_params_1016_; lean_object* v_a_1018_; lean_object* v_a_1019_; lean_object* v___x_1023_; uint8_t v___x_1024_; 
v_a_1012_ = lean_array_uget_borrowed(v_as_1004_, v_i_1006_);
v_toSignature_1013_ = lean_ctor_get(v_a_1012_, 0);
v_value_1014_ = lean_ctor_get(v_a_1012_, 1);
v_name_1015_ = lean_ctor_get(v_toSignature_1013_, 0);
v_params_1016_ = lean_ctor_get(v_toSignature_1013_, 3);
v___x_1023_ = lean_box(0);
v___x_1024_ = lean_name_eq(v_declName_1002_, v_name_1015_);
if (v___x_1024_ == 0)
{
v_a_1018_ = v___x_1023_;
v_a_1019_ = v___y_1009_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1025_ = lean_array_get_size(v_params_1016_);
v___x_1026_ = lean_unsigned_to_nat(0u);
v___x_1027_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___closed__0));
v___x_1028_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg(v___x_1025_, v_args_1003_, v___x_1026_, v___x_1027_, v___y_1008_, v___y_1009_);
if (lean_obj_tag(v___x_1028_) == 0)
{
lean_object* v_a_1029_; lean_object* v_a_1030_; lean_object* v_visited_1031_; lean_object* v_fixed_1032_; lean_object* v___x_1033_; uint8_t v___x_1034_; 
v_a_1029_ = lean_ctor_get(v___x_1028_, 1);
lean_inc(v_a_1029_);
v_a_1030_ = lean_ctor_get(v___x_1028_, 0);
lean_inc_n(v_a_1030_, 2);
lean_dec_ref_known(v___x_1028_, 2);
v_visited_1031_ = lean_ctor_get(v_a_1029_, 0);
v_fixed_1032_ = lean_ctor_get(v_a_1029_, 1);
lean_inc(v_declName_1002_);
v___x_1033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1033_, 0, v_declName_1002_);
lean_ctor_set(v___x_1033_, 1, v_a_1030_);
v___x_1034_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___redArg(v_visited_1031_, v___x_1033_);
if (v___x_1034_ == 0)
{
lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1045_; 
lean_inc_ref(v_fixed_1032_);
lean_inc_ref(v_visited_1031_);
v_isSharedCheck_1045_ = !lean_is_exclusive(v_a_1029_);
if (v_isSharedCheck_1045_ == 0)
{
lean_object* v_unused_1046_; lean_object* v_unused_1047_; 
v_unused_1046_ = lean_ctor_get(v_a_1029_, 1);
lean_dec(v_unused_1046_);
v_unused_1047_ = lean_ctor_get(v_a_1029_, 0);
lean_dec(v_unused_1047_);
v___x_1036_ = v_a_1029_;
v_isShared_1037_ = v_isSharedCheck_1045_;
goto v_resetjp_1035_;
}
else
{
lean_dec(v_a_1029_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1045_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___f_1038_; lean_object* v___x_1039_; lean_object* v___x_1041_; 
lean_inc(v_a_1012_);
v___f_1038_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___lam__0___boxed), 5, 2);
lean_closure_set(v___f_1038_, 0, v_a_1012_);
lean_closure_set(v___f_1038_, 1, v_a_1030_);
v___x_1039_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2___redArg(v_visited_1031_, v___x_1033_, v___x_1023_);
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 0, v___x_1039_);
v___x_1041_ = v___x_1036_;
goto v_reusejp_1040_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v___x_1039_);
lean_ctor_set(v_reuseFailAlloc_1044_, 1, v_fixed_1032_);
v___x_1041_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1040_;
}
v_reusejp_1040_:
{
lean_object* v___x_1042_; 
lean_inc_ref(v_value_1014_);
v___x_1042_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___redArg(v___f_1038_, v_value_1014_, v___y_1008_, v___x_1041_);
if (lean_obj_tag(v___x_1042_) == 0)
{
lean_object* v_a_1043_; 
v_a_1043_ = lean_ctor_get(v___x_1042_, 1);
lean_inc(v_a_1043_);
lean_dec_ref_known(v___x_1042_, 2);
v_a_1018_ = v___x_1023_;
v_a_1019_ = v_a_1043_;
goto v___jp_1017_;
}
else
{
lean_dec(v_declName_1002_);
return v___x_1042_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_1033_, 2);
lean_dec(v_a_1030_);
v_a_1018_ = v___x_1023_;
v_a_1019_ = v_a_1029_;
goto v___jp_1017_;
}
}
else
{
lean_object* v_a_1048_; lean_object* v_a_1049_; lean_object* v___x_1051_; uint8_t v_isShared_1052_; uint8_t v_isSharedCheck_1056_; 
lean_dec(v_declName_1002_);
v_a_1048_ = lean_ctor_get(v___x_1028_, 0);
v_a_1049_ = lean_ctor_get(v___x_1028_, 1);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___x_1028_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1051_ = v___x_1028_;
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
else
{
lean_inc(v_a_1049_);
lean_inc(v_a_1048_);
lean_dec(v___x_1028_);
v___x_1051_ = lean_box(0);
v_isShared_1052_ = v_isSharedCheck_1056_;
goto v_resetjp_1050_;
}
v_resetjp_1050_:
{
lean_object* v___x_1054_; 
if (v_isShared_1052_ == 0)
{
v___x_1054_ = v___x_1051_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v_a_1048_);
lean_ctor_set(v_reuseFailAlloc_1055_, 1, v_a_1049_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
}
}
v___jp_1017_:
{
size_t v___x_1020_; size_t v___x_1021_; 
v___x_1020_ = ((size_t)1ULL);
v___x_1021_ = lean_usize_add(v_i_1006_, v___x_1020_);
v_i_1006_ = v___x_1021_;
v_b_1007_ = v_a_1018_;
v___y_1009_ = v_a_1019_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalApp(lean_object* v_declName_1057_, lean_object* v_args_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_){
_start:
{
lean_object* v_main_1061_; lean_object* v_toSignature_1062_; lean_object* v_decls_1063_; lean_object* v_name_1064_; lean_object* v_params_1065_; lean_object* v___y_1067_; lean_object* v_decls_1068_; lean_object* v___y_1069_; uint8_t v___x_1083_; 
v_main_1061_ = lean_ctor_get(v_a_1059_, 1);
v_toSignature_1062_ = lean_ctor_get(v_main_1061_, 0);
v_decls_1063_ = lean_ctor_get(v_a_1059_, 0);
v_name_1064_ = lean_ctor_get(v_toSignature_1062_, 0);
v_params_1065_ = lean_ctor_get(v_toSignature_1062_, 3);
v___x_1083_ = lean_name_eq(v_declName_1057_, v_name_1064_);
if (v___x_1083_ == 0)
{
v___y_1067_ = v_a_1059_;
v_decls_1068_ = v_decls_1063_;
v___y_1069_ = v_a_1060_;
goto v___jp_1066_;
}
else
{
lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; 
v___x_1084_ = lean_array_get_size(v_params_1065_);
v___x_1085_ = lean_unsigned_to_nat(0u);
v___x_1086_ = lean_box(0);
v___x_1087_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg(v___x_1084_, v_args_1058_, v___x_1085_, v___x_1086_, v_a_1059_, v_a_1060_);
if (lean_obj_tag(v___x_1087_) == 0)
{
lean_object* v_a_1088_; lean_object* v___x_1090_; uint8_t v_isShared_1091_; uint8_t v_isSharedCheck_1097_; 
v_a_1088_ = lean_ctor_get(v___x_1087_, 1);
v_isSharedCheck_1097_ = !lean_is_exclusive(v___x_1087_);
if (v_isSharedCheck_1097_ == 0)
{
lean_object* v_unused_1098_; 
v_unused_1098_ = lean_ctor_get(v___x_1087_, 0);
lean_dec(v_unused_1098_);
v___x_1090_ = v___x_1087_;
v_isShared_1091_ = v_isSharedCheck_1097_;
goto v_resetjp_1089_;
}
else
{
lean_inc(v_a_1088_);
lean_dec(v___x_1087_);
v___x_1090_ = lean_box(0);
v_isShared_1091_ = v_isSharedCheck_1097_;
goto v_resetjp_1089_;
}
v_resetjp_1089_:
{
lean_object* v_fixed_1092_; uint8_t v___x_1093_; 
v_fixed_1092_ = lean_ctor_get(v_a_1088_, 1);
v___x_1093_ = l_Array_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__6(v___x_1083_, v_fixed_1092_, v___x_1083_);
if (v___x_1093_ == 0)
{
lean_object* v___x_1095_; 
lean_dec(v_declName_1057_);
if (v_isShared_1091_ == 0)
{
lean_ctor_set_tag(v___x_1090_, 1);
lean_ctor_set(v___x_1090_, 0, v___x_1086_);
v___x_1095_ = v___x_1090_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v___x_1086_);
lean_ctor_set(v_reuseFailAlloc_1096_, 1, v_a_1088_);
v___x_1095_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
return v___x_1095_;
}
}
else
{
lean_del_object(v___x_1090_);
v___y_1067_ = v_a_1059_;
v_decls_1068_ = v_decls_1063_;
v___y_1069_ = v_a_1088_;
goto v___jp_1066_;
}
}
}
else
{
lean_dec(v_declName_1057_);
return v___x_1087_;
}
}
v___jp_1066_:
{
lean_object* v___x_1070_; size_t v_sz_1071_; size_t v___x_1072_; lean_object* v___x_1073_; 
v___x_1070_ = lean_box(0);
v_sz_1071_ = lean_array_size(v_decls_1068_);
v___x_1072_ = ((size_t)0ULL);
v___x_1073_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5(v_declName_1057_, v_args_1058_, v_decls_1068_, v_sz_1071_, v___x_1072_, v___x_1070_, v___y_1067_, v___y_1069_);
if (lean_obj_tag(v___x_1073_) == 0)
{
lean_object* v_a_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1081_; 
v_a_1074_ = lean_ctor_get(v___x_1073_, 1);
v_isSharedCheck_1081_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1081_ == 0)
{
lean_object* v_unused_1082_; 
v_unused_1082_ = lean_ctor_get(v___x_1073_, 0);
lean_dec(v_unused_1082_);
v___x_1076_ = v___x_1073_;
v_isShared_1077_ = v_isSharedCheck_1081_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_a_1074_);
lean_dec(v___x_1073_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1081_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
lean_object* v___x_1079_; 
if (v_isShared_1077_ == 0)
{
lean_ctor_set(v___x_1076_, 0, v___x_1070_);
v___x_1079_ = v___x_1076_;
goto v_reusejp_1078_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1080_, 1, v_a_1074_);
v___x_1079_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1078_;
}
v_reusejp_1078_:
{
return v___x_1079_;
}
}
}
else
{
return v___x_1073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalLetValue(lean_object* v_e_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_){
_start:
{
if (lean_obj_tag(v_e_1099_) == 3)
{
lean_object* v_declName_1102_; lean_object* v_args_1103_; lean_object* v___x_1104_; 
v_declName_1102_ = lean_ctor_get(v_e_1099_, 0);
lean_inc(v_declName_1102_);
v_args_1103_ = lean_ctor_get(v_e_1099_, 2);
lean_inc_ref(v_args_1103_);
lean_dec_ref_known(v_e_1099_, 3);
v___x_1104_ = l_Lean_Compiler_LCNF_FixedParams_evalApp(v_declName_1102_, v_args_1103_, v_a_1100_, v_a_1101_);
lean_dec_ref(v_args_1103_);
return v___x_1104_;
}
else
{
lean_object* v___x_1105_; lean_object* v___x_1106_; 
lean_dec(v_e_1099_);
v___x_1105_ = lean_box(0);
v___x_1106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1106_, 0, v___x_1105_);
lean_ctor_set(v___x_1106_, 1, v_a_1101_);
return v___x_1106_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FixedParams_evalCode_spec__9(lean_object* v_as_1107_, size_t v_i_1108_, size_t v_stop_1109_, lean_object* v_b_1110_, lean_object* v___y_1111_, lean_object* v___y_1112_){
_start:
{
uint8_t v___x_1113_; 
v___x_1113_ = lean_usize_dec_eq(v_i_1108_, v_stop_1109_);
if (v___x_1113_ == 0)
{
lean_object* v___y_1115_; lean_object* v___x_1122_; 
v___x_1122_ = lean_array_uget_borrowed(v_as_1107_, v_i_1108_);
switch(lean_obj_tag(v___x_1122_))
{
case 0:
{
lean_object* v_code_1123_; 
v_code_1123_ = lean_ctor_get(v___x_1122_, 2);
lean_inc_ref(v_code_1123_);
v___y_1115_ = v_code_1123_;
goto v___jp_1114_;
}
case 1:
{
lean_object* v_code_1124_; 
v_code_1124_ = lean_ctor_get(v___x_1122_, 1);
lean_inc_ref(v_code_1124_);
v___y_1115_ = v_code_1124_;
goto v___jp_1114_;
}
default: 
{
lean_object* v_code_1125_; 
v_code_1125_ = lean_ctor_get(v___x_1122_, 0);
lean_inc_ref(v_code_1125_);
v___y_1115_ = v_code_1125_;
goto v___jp_1114_;
}
}
v___jp_1114_:
{
lean_object* v___x_1116_; 
lean_inc_ref(v___y_1111_);
v___x_1116_ = l_Lean_Compiler_LCNF_FixedParams_evalCode(v___y_1115_, v___y_1111_, v___y_1112_);
if (lean_obj_tag(v___x_1116_) == 0)
{
lean_object* v_a_1117_; lean_object* v_a_1118_; size_t v___x_1119_; size_t v___x_1120_; 
v_a_1117_ = lean_ctor_get(v___x_1116_, 0);
lean_inc(v_a_1117_);
v_a_1118_ = lean_ctor_get(v___x_1116_, 1);
lean_inc(v_a_1118_);
lean_dec_ref_known(v___x_1116_, 2);
v___x_1119_ = ((size_t)1ULL);
v___x_1120_ = lean_usize_add(v_i_1108_, v___x_1119_);
v_i_1108_ = v___x_1120_;
v_b_1110_ = v_a_1117_;
v___y_1112_ = v_a_1118_;
goto _start;
}
else
{
return v___x_1116_;
}
}
}
else
{
lean_object* v___x_1126_; 
v___x_1126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1126_, 0, v_b_1110_);
lean_ctor_set(v___x_1126_, 1, v___y_1112_);
return v___x_1126_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalCode(lean_object* v_code_1127_, lean_object* v_a_1128_, lean_object* v_a_1129_){
_start:
{
switch(lean_obj_tag(v_code_1127_))
{
case 0:
{
lean_object* v_decl_1130_; lean_object* v_k_1131_; lean_object* v_value_1132_; lean_object* v___x_1133_; 
v_decl_1130_ = lean_ctor_get(v_code_1127_, 0);
lean_inc_ref(v_decl_1130_);
v_k_1131_ = lean_ctor_get(v_code_1127_, 1);
lean_inc_ref(v_k_1131_);
lean_dec_ref_known(v_code_1127_, 2);
v_value_1132_ = lean_ctor_get(v_decl_1130_, 3);
lean_inc(v_value_1132_);
lean_dec_ref(v_decl_1130_);
v___x_1133_ = l_Lean_Compiler_LCNF_FixedParams_evalLetValue(v_value_1132_, v_a_1128_, v_a_1129_);
if (lean_obj_tag(v___x_1133_) == 0)
{
lean_object* v_a_1134_; 
v_a_1134_ = lean_ctor_get(v___x_1133_, 1);
lean_inc(v_a_1134_);
lean_dec_ref_known(v___x_1133_, 2);
v_code_1127_ = v_k_1131_;
v_a_1129_ = v_a_1134_;
goto _start;
}
else
{
lean_dec_ref(v_k_1131_);
lean_dec_ref(v_a_1128_);
return v___x_1133_;
}
}
case 1:
{
lean_object* v_decl_1136_; lean_object* v_k_1137_; lean_object* v___x_1138_; 
v_decl_1136_ = lean_ctor_get(v_code_1127_, 0);
lean_inc_ref_n(v_decl_1136_, 2);
v_k_1137_ = lean_ctor_get(v_code_1127_, 1);
lean_inc_ref(v_k_1137_);
lean_dec_ref_known(v_code_1127_, 2);
v___x_1138_ = l_Lean_Compiler_LCNF_FixedParams_isEquivalentFunDecl_x3f(v_decl_1136_, v_a_1128_, v_a_1129_);
if (lean_obj_tag(v___x_1138_) == 0)
{
lean_object* v_a_1139_; 
v_a_1139_ = lean_ctor_get(v___x_1138_, 0);
lean_inc(v_a_1139_);
if (lean_obj_tag(v_a_1139_) == 1)
{
lean_object* v_a_1140_; lean_object* v_val_1141_; lean_object* v___x_1143_; uint8_t v_isShared_1144_; uint8_t v_isSharedCheck_1155_; 
v_a_1140_ = lean_ctor_get(v___x_1138_, 1);
lean_inc(v_a_1140_);
lean_dec_ref_known(v___x_1138_, 2);
v_val_1141_ = lean_ctor_get(v_a_1139_, 0);
v_isSharedCheck_1155_ = !lean_is_exclusive(v_a_1139_);
if (v_isSharedCheck_1155_ == 0)
{
v___x_1143_ = v_a_1139_;
v_isShared_1144_ = v_isSharedCheck_1155_;
goto v_resetjp_1142_;
}
else
{
lean_inc(v_val_1141_);
lean_dec(v_a_1139_);
v___x_1143_ = lean_box(0);
v_isShared_1144_ = v_isSharedCheck_1155_;
goto v_resetjp_1142_;
}
v_resetjp_1142_:
{
lean_object* v_fvarId_1145_; lean_object* v_decls_1146_; lean_object* v_main_1147_; lean_object* v_assignment_1148_; lean_object* v___x_1150_; 
v_fvarId_1145_ = lean_ctor_get(v_decl_1136_, 0);
lean_inc(v_fvarId_1145_);
lean_dec_ref(v_decl_1136_);
v_decls_1146_ = lean_ctor_get(v_a_1128_, 0);
lean_inc_ref(v_decls_1146_);
v_main_1147_ = lean_ctor_get(v_a_1128_, 1);
lean_inc_ref(v_main_1147_);
v_assignment_1148_ = lean_ctor_get(v_a_1128_, 2);
lean_inc(v_assignment_1148_);
lean_dec_ref(v_a_1128_);
if (v_isShared_1144_ == 0)
{
lean_ctor_set_tag(v___x_1143_, 2);
v___x_1150_ = v___x_1143_;
goto v_reusejp_1149_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v_val_1141_);
v___x_1150_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1149_;
}
v_reusejp_1149_:
{
lean_object* v___x_1151_; lean_object* v___x_1152_; 
v___x_1151_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_1145_, v___x_1150_, v_assignment_1148_);
v___x_1152_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1152_, 0, v_decls_1146_);
lean_ctor_set(v___x_1152_, 1, v_main_1147_);
lean_ctor_set(v___x_1152_, 2, v___x_1151_);
v_code_1127_ = v_k_1137_;
v_a_1128_ = v___x_1152_;
v_a_1129_ = v_a_1140_;
goto _start;
}
}
}
else
{
lean_object* v_a_1156_; lean_object* v_value_1157_; lean_object* v___x_1158_; 
lean_dec(v_a_1139_);
v_a_1156_ = lean_ctor_get(v___x_1138_, 1);
lean_inc(v_a_1156_);
lean_dec_ref_known(v___x_1138_, 2);
v_value_1157_ = lean_ctor_get(v_decl_1136_, 4);
lean_inc_ref(v_value_1157_);
lean_dec_ref(v_decl_1136_);
lean_inc_ref(v_a_1128_);
v___x_1158_ = l_Lean_Compiler_LCNF_FixedParams_evalCode(v_value_1157_, v_a_1128_, v_a_1156_);
if (lean_obj_tag(v___x_1158_) == 0)
{
lean_object* v_a_1159_; 
v_a_1159_ = lean_ctor_get(v___x_1158_, 1);
lean_inc(v_a_1159_);
lean_dec_ref_known(v___x_1158_, 2);
v_code_1127_ = v_k_1137_;
v_a_1129_ = v_a_1159_;
goto _start;
}
else
{
lean_dec_ref(v_k_1137_);
lean_dec_ref(v_a_1128_);
return v___x_1158_;
}
}
}
else
{
lean_object* v_a_1161_; lean_object* v_a_1162_; lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1169_; 
lean_dec_ref(v_k_1137_);
lean_dec_ref(v_decl_1136_);
lean_dec_ref(v_a_1128_);
v_a_1161_ = lean_ctor_get(v___x_1138_, 0);
v_a_1162_ = lean_ctor_get(v___x_1138_, 1);
v_isSharedCheck_1169_ = !lean_is_exclusive(v___x_1138_);
if (v_isSharedCheck_1169_ == 0)
{
v___x_1164_ = v___x_1138_;
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
else
{
lean_inc(v_a_1162_);
lean_inc(v_a_1161_);
lean_dec(v___x_1138_);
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
v_reuseFailAlloc_1168_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v_a_1161_);
lean_ctor_set(v_reuseFailAlloc_1168_, 1, v_a_1162_);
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
case 2:
{
lean_object* v_decl_1170_; lean_object* v_k_1171_; lean_object* v_value_1172_; lean_object* v___x_1173_; 
v_decl_1170_ = lean_ctor_get(v_code_1127_, 0);
lean_inc_ref(v_decl_1170_);
v_k_1171_ = lean_ctor_get(v_code_1127_, 1);
lean_inc_ref(v_k_1171_);
lean_dec_ref_known(v_code_1127_, 2);
v_value_1172_ = lean_ctor_get(v_decl_1170_, 4);
lean_inc_ref(v_value_1172_);
lean_dec_ref(v_decl_1170_);
lean_inc_ref(v_a_1128_);
v___x_1173_ = l_Lean_Compiler_LCNF_FixedParams_evalCode(v_value_1172_, v_a_1128_, v_a_1129_);
if (lean_obj_tag(v___x_1173_) == 0)
{
lean_object* v_a_1174_; 
v_a_1174_ = lean_ctor_get(v___x_1173_, 1);
lean_inc(v_a_1174_);
lean_dec_ref_known(v___x_1173_, 2);
v_code_1127_ = v_k_1171_;
v_a_1129_ = v_a_1174_;
goto _start;
}
else
{
lean_dec_ref(v_k_1171_);
lean_dec_ref(v_a_1128_);
return v___x_1173_;
}
}
case 3:
{
lean_object* v___x_1177_; uint8_t v_isShared_1178_; uint8_t v_isSharedCheck_1183_; 
lean_dec_ref(v_a_1128_);
v_isSharedCheck_1183_ = !lean_is_exclusive(v_code_1127_);
if (v_isSharedCheck_1183_ == 0)
{
lean_object* v_unused_1184_; lean_object* v_unused_1185_; 
v_unused_1184_ = lean_ctor_get(v_code_1127_, 1);
lean_dec(v_unused_1184_);
v_unused_1185_ = lean_ctor_get(v_code_1127_, 0);
lean_dec(v_unused_1185_);
v___x_1177_ = v_code_1127_;
v_isShared_1178_ = v_isSharedCheck_1183_;
goto v_resetjp_1176_;
}
else
{
lean_dec(v_code_1127_);
v___x_1177_ = lean_box(0);
v_isShared_1178_ = v_isSharedCheck_1183_;
goto v_resetjp_1176_;
}
v_resetjp_1176_:
{
lean_object* v___x_1179_; lean_object* v___x_1181_; 
v___x_1179_ = lean_box(0);
if (v_isShared_1178_ == 0)
{
lean_ctor_set_tag(v___x_1177_, 0);
lean_ctor_set(v___x_1177_, 1, v_a_1129_);
lean_ctor_set(v___x_1177_, 0, v___x_1179_);
v___x_1181_ = v___x_1177_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1179_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v_a_1129_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
case 4:
{
lean_object* v_cases_1186_; lean_object* v_alts_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; uint8_t v___x_1191_; 
v_cases_1186_ = lean_ctor_get(v_code_1127_, 0);
lean_inc_ref(v_cases_1186_);
lean_dec_ref_known(v_code_1127_, 1);
v_alts_1187_ = lean_ctor_get(v_cases_1186_, 3);
lean_inc_ref(v_alts_1187_);
lean_dec_ref(v_cases_1186_);
v___x_1188_ = lean_unsigned_to_nat(0u);
v___x_1189_ = lean_array_get_size(v_alts_1187_);
v___x_1190_ = lean_box(0);
v___x_1191_ = lean_nat_dec_lt(v___x_1188_, v___x_1189_);
if (v___x_1191_ == 0)
{
lean_object* v___x_1192_; 
lean_dec_ref(v_alts_1187_);
lean_dec_ref(v_a_1128_);
v___x_1192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1190_);
lean_ctor_set(v___x_1192_, 1, v_a_1129_);
return v___x_1192_;
}
else
{
size_t v___x_1193_; size_t v___x_1194_; lean_object* v___x_1195_; 
v___x_1193_ = ((size_t)0ULL);
v___x_1194_ = lean_usize_of_nat(v___x_1189_);
v___x_1195_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FixedParams_evalCode_spec__9(v_alts_1187_, v___x_1193_, v___x_1194_, v___x_1190_, v_a_1128_, v_a_1129_);
lean_dec_ref(v_a_1128_);
lean_dec_ref(v_alts_1187_);
return v___x_1195_;
}
}
default: 
{
lean_object* v___x_1196_; lean_object* v___x_1197_; 
lean_dec_ref(v_a_1128_);
lean_dec_ref(v_code_1127_);
v___x_1196_ = lean_box(0);
v___x_1197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1197_, 0, v___x_1196_);
lean_ctor_set(v___x_1197_, 1, v_a_1129_);
return v___x_1197_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___lam__0(lean_object* v_a_1198_, lean_object* v_a_1199_, lean_object* v_c_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_){
_start:
{
lean_object* v_decls_1203_; lean_object* v_main_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; 
v_decls_1203_ = lean_ctor_get(v___y_1201_, 0);
v_main_1204_ = lean_ctor_get(v___y_1201_, 1);
v___x_1205_ = l_Lean_Compiler_LCNF_FixedParams_mkAssignment(v_a_1198_, v_a_1199_);
lean_inc_ref(v_main_1204_);
lean_inc_ref(v_decls_1203_);
v___x_1206_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1206_, 0, v_decls_1203_);
lean_ctor_set(v___x_1206_, 1, v_main_1204_);
lean_ctor_set(v___x_1206_, 2, v___x_1205_);
v___x_1207_ = l_Lean_Compiler_LCNF_FixedParams_evalCode(v_c_1200_, v___x_1206_, v___y_1202_);
return v___x_1207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalLetValue___boxed(lean_object* v_e_1208_, lean_object* v_a_1209_, lean_object* v_a_1210_){
_start:
{
lean_object* v_res_1211_; 
v_res_1211_ = l_Lean_Compiler_LCNF_FixedParams_evalLetValue(v_e_1208_, v_a_1209_, v_a_1210_);
lean_dec_ref(v_a_1209_);
return v_res_1211_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FixedParams_evalCode_spec__9___boxed(lean_object* v_as_1212_, lean_object* v_i_1213_, lean_object* v_stop_1214_, lean_object* v_b_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_){
_start:
{
size_t v_i_boxed_1218_; size_t v_stop_boxed_1219_; lean_object* v_res_1220_; 
v_i_boxed_1218_ = lean_unbox_usize(v_i_1213_);
lean_dec(v_i_1213_);
v_stop_boxed_1219_ = lean_unbox_usize(v_stop_1214_);
lean_dec(v_stop_1214_);
v_res_1220_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_FixedParams_evalCode_spec__9(v_as_1212_, v_i_boxed_1218_, v_stop_boxed_1219_, v_b_1215_, v___y_1216_, v___y_1217_);
lean_dec_ref(v___y_1216_);
lean_dec_ref(v_as_1212_);
return v_res_1220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_evalApp___boxed(lean_object* v_declName_1221_, lean_object* v_args_1222_, lean_object* v_a_1223_, lean_object* v_a_1224_){
_start:
{
lean_object* v_res_1225_; 
v_res_1225_ = l_Lean_Compiler_LCNF_FixedParams_evalApp(v_declName_1221_, v_args_1222_, v_a_1223_, v_a_1224_);
lean_dec_ref(v_a_1223_);
lean_dec_ref(v_args_1222_);
return v_res_1225_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___boxed(lean_object* v_declName_1226_, lean_object* v_args_1227_, lean_object* v_as_1228_, lean_object* v_sz_1229_, lean_object* v_i_1230_, lean_object* v_b_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_){
_start:
{
size_t v_sz_boxed_1234_; size_t v_i_boxed_1235_; lean_object* v_res_1236_; 
v_sz_boxed_1234_ = lean_unbox_usize(v_sz_1229_);
lean_dec(v_sz_1229_);
v_i_boxed_1235_ = lean_unbox_usize(v_i_1230_);
lean_dec(v_i_1230_);
v_res_1236_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5(v_declName_1226_, v_args_1227_, v_as_1228_, v_sz_boxed_1234_, v_i_boxed_1235_, v_b_1231_, v___y_1232_, v___y_1233_);
lean_dec_ref(v___y_1232_);
lean_dec_ref(v_as_1228_);
lean_dec_ref(v_args_1227_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3(uint8_t v_pu_1237_, lean_object* v_f_1238_, lean_object* v_v_1239_, lean_object* v___y_1240_, lean_object* v___y_1241_){
_start:
{
lean_object* v___x_1242_; 
v___x_1242_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___redArg(v_f_1238_, v_v_1239_, v___y_1240_, v___y_1241_);
return v___x_1242_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3___boxed(lean_object* v_pu_1243_, lean_object* v_f_1244_, lean_object* v_v_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_){
_start:
{
uint8_t v_pu_boxed_1248_; lean_object* v_res_1249_; 
v_pu_boxed_1248_ = lean_unbox(v_pu_1243_);
v_res_1249_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__3(v_pu_boxed_1248_, v_f_1244_, v_v_1245_, v___y_1246_, v___y_1247_);
lean_dec_ref(v___y_1246_);
return v_res_1249_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1(lean_object* v_00_u03b2_1250_, lean_object* v_m_1251_, lean_object* v_a_1252_){
_start:
{
uint8_t v___x_1253_; 
v___x_1253_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___redArg(v_m_1251_, v_a_1252_);
return v___x_1253_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1___boxed(lean_object* v_00_u03b2_1254_, lean_object* v_m_1255_, lean_object* v_a_1256_){
_start:
{
uint8_t v_res_1257_; lean_object* v_r_1258_; 
v_res_1257_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1(v_00_u03b2_1254_, v_m_1255_, v_a_1256_);
lean_dec_ref(v_a_1256_);
lean_dec_ref(v_m_1255_);
v_r_1258_ = lean_box(v_res_1257_);
return v_r_1258_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2(lean_object* v_00_u03b2_1259_, lean_object* v_m_1260_, lean_object* v_a_1261_, lean_object* v_b_1262_){
_start:
{
lean_object* v___x_1263_; 
v___x_1263_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2___redArg(v_m_1260_, v_a_1261_, v_b_1262_);
return v___x_1263_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4(lean_object* v_upperBound_1264_, lean_object* v_args_1265_, lean_object* v_inst_1266_, lean_object* v_R_1267_, lean_object* v_a_1268_, lean_object* v_b_1269_, lean_object* v_c_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_){
_start:
{
lean_object* v___x_1273_; 
v___x_1273_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___redArg(v_upperBound_1264_, v_args_1265_, v_a_1268_, v_b_1269_, v___y_1271_, v___y_1272_);
return v___x_1273_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4___boxed(lean_object* v_upperBound_1274_, lean_object* v_args_1275_, lean_object* v_inst_1276_, lean_object* v_R_1277_, lean_object* v_a_1278_, lean_object* v_b_1279_, lean_object* v_c_1280_, lean_object* v___y_1281_, lean_object* v___y_1282_){
_start:
{
lean_object* v_res_1283_; 
v_res_1283_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__4(v_upperBound_1274_, v_args_1275_, v_inst_1276_, v_R_1277_, v_a_1278_, v_b_1279_, v_c_1280_, v___y_1281_, v___y_1282_);
lean_dec_ref(v___y_1281_);
lean_dec_ref(v_args_1275_);
lean_dec(v_upperBound_1274_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7(lean_object* v_upperBound_1284_, lean_object* v_args_1285_, lean_object* v_inst_1286_, lean_object* v_R_1287_, lean_object* v_a_1288_, lean_object* v_b_1289_, lean_object* v_c_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_){
_start:
{
lean_object* v___x_1293_; 
v___x_1293_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___redArg(v_upperBound_1284_, v_args_1285_, v_a_1288_, v_b_1289_, v___y_1291_, v___y_1292_);
return v___x_1293_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7___boxed(lean_object* v_upperBound_1294_, lean_object* v_args_1295_, lean_object* v_inst_1296_, lean_object* v_R_1297_, lean_object* v_a_1298_, lean_object* v_b_1299_, lean_object* v_c_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__7(v_upperBound_1294_, v_args_1295_, v_inst_1296_, v_R_1297_, v_a_1298_, v_b_1299_, v_c_1300_, v___y_1301_, v___y_1302_);
lean_dec_ref(v___y_1301_);
lean_dec_ref(v_args_1295_);
lean_dec(v_upperBound_1294_);
return v_res_1303_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat(lean_object* v_00_u03b2_1304_, lean_object* v_fst_1305_, lean_object* v_snd_1306_, lean_object* v_x_1307_){
_start:
{
uint8_t v___x_1308_; 
v___x_1308_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg(v_fst_1305_, v_snd_1306_, v_x_1307_);
return v___x_1308_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___boxed(lean_object* v_00_u03b2_1309_, lean_object* v_fst_1310_, lean_object* v_snd_1311_, lean_object* v_x_1312_){
_start:
{
uint8_t v_res_1313_; lean_object* v_r_1314_; 
v_res_1313_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat(v_00_u03b2_1309_, v_fst_1310_, v_snd_1311_, v_x_1312_);
lean_dec(v_x_1312_);
lean_dec_ref(v_snd_1311_);
lean_dec(v_fst_1310_);
v_r_1314_ = lean_box(v_res_1313_);
return v_r_1314_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1(lean_object* v_00_u03b2_1315_, lean_object* v_a_1316_, lean_object* v_x_1317_){
_start:
{
lean_object* v___f_1318_; lean_object* v___f_1319_; uint8_t v___x_1320_; 
v___f_1318_ = lean_ctor_get(v_a_1316_, 0);
v___f_1319_ = lean_ctor_get(v_a_1316_, 1);
v___x_1320_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___flat___redArg(v___f_1318_, v___f_1319_, v_x_1317_);
return v___x_1320_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1___boxed(lean_object* v_00_u03b2_1321_, lean_object* v_a_1322_, lean_object* v_x_1323_){
_start:
{
uint8_t v_res_1324_; lean_object* v_r_1325_; 
v_res_1324_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1(v_00_u03b2_1321_, v_a_1322_, v_x_1323_);
lean_dec(v_x_1323_);
lean_dec_ref(v_a_1322_);
v_r_1325_ = lean_box(v_res_1324_);
return v_r_1325_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4(lean_object* v_00_u03b2_1326_, lean_object* v_data_1327_){
_start:
{
lean_object* v___x_1328_; 
v___x_1328_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4___redArg(v_data_1327_);
return v___x_1328_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4(lean_object* v_xs_1329_, lean_object* v_ys_1330_, lean_object* v_hsz_1331_, lean_object* v_x_1332_, lean_object* v_x_1333_){
_start:
{
uint8_t v___x_1334_; 
v___x_1334_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___redArg(v_xs_1329_, v_ys_1330_, v_x_1332_);
return v___x_1334_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4___boxed(lean_object* v_xs_1335_, lean_object* v_ys_1336_, lean_object* v_hsz_1337_, lean_object* v_x_1338_, lean_object* v_x_1339_){
_start:
{
uint8_t v_res_1340_; lean_object* v_r_1341_; 
v_res_1340_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__1_spec__1_spec__4(v_xs_1335_, v_ys_1336_, v_hsz_1337_, v_x_1338_, v_x_1339_);
lean_dec_ref(v_ys_1336_);
lean_dec_ref(v_xs_1335_);
v_r_1341_ = lean_box(v_res_1340_);
return v_r_1341_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8(lean_object* v_00_u03b2_1342_, lean_object* v_i_1343_, lean_object* v_source_1344_, lean_object* v_target_1345_){
_start:
{
lean_object* v___x_1346_; 
v___x_1346_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8___redArg(v_i_1343_, v_source_1344_, v_target_1345_);
return v___x_1346_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8_spec__14(lean_object* v_00_u03b2_1347_, lean_object* v_x_1348_, lean_object* v_x_1349_){
_start:
{
lean_object* v___x_1350_; 
v___x_1350_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__2_spec__4_spec__8_spec__14___redArg(v_x_1348_, v_x_1349_);
return v___x_1350_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___usize(size_t v_upperBound_1351_, size_t v_a_1352_, lean_object* v_b_1353_){
_start:
{
lean_object* v_a_1354_; uint8_t v___x_1355_; 
v_a_1354_ = lean_usize_to_nat(v_a_1352_);
v___x_1355_ = lean_usize_dec_lt(v_a_1352_, v_upperBound_1351_);
if (v___x_1355_ == 0)
{
lean_dec(v_a_1354_);
return v_b_1353_;
}
else
{
lean_object* v___x_1356_; lean_object* v___x_1357_; size_t v___x_1358_; size_t v___x_1359_; 
v___x_1356_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1356_, 0, v_a_1354_);
v___x_1357_ = lean_array_push(v_b_1353_, v___x_1356_);
v___x_1358_ = ((size_t)1ULL);
v___x_1359_ = lean_usize_add(v_a_1352_, v___x_1358_);
v_a_1352_ = v___x_1359_;
v_b_1353_ = v___x_1357_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg(lean_object* v_upperBound_1361_, lean_object* v_a_1362_, lean_object* v_b_1363_){
_start:
{
uint8_t v___x_1371_; 
v___x_1371_ = lean_is_scalar(v_upperBound_1361_);
if (v___x_1371_ == 0)
{
goto v___jp_1364_;
}
else
{
uint8_t v___x_1372_; 
v___x_1372_ = lean_is_scalar(v_a_1362_);
if (v___x_1372_ == 0)
{
goto v___jp_1364_;
}
else
{
size_t v___x_1373_; size_t v___x_1374_; lean_object* v___x_1375_; 
v___x_1373_ = lean_usize_of_nat(v_upperBound_1361_);
v___x_1374_ = lean_usize_of_nat(v_a_1362_);
lean_dec(v_a_1362_);
v___x_1375_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___usize(v___x_1373_, v___x_1374_, v_b_1363_);
return v___x_1375_;
}
}
v___jp_1364_:
{
uint8_t v___x_1365_; 
v___x_1365_ = lean_nat_dec_lt(v_a_1362_, v_upperBound_1361_);
if (v___x_1365_ == 0)
{
lean_dec(v_a_1362_);
return v_b_1363_;
}
else
{
lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; 
lean_inc(v_a_1362_);
v___x_1366_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1366_, 0, v_a_1362_);
v___x_1367_ = lean_array_push(v_b_1363_, v___x_1366_);
v___x_1368_ = lean_unsigned_to_nat(1u);
v___x_1369_ = lean_nat_add(v_a_1362_, v___x_1368_);
lean_dec(v_a_1362_);
v_a_1362_ = v___x_1369_;
v_b_1363_ = v___x_1367_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___usize___boxed(lean_object* v_upperBound_1376_, lean_object* v_a_1377_, lean_object* v_b_1378_){
_start:
{
size_t v_upperBound_518__boxed_1379_; size_t v_a_boxed_1380_; lean_object* v_res_1381_; 
v_upperBound_518__boxed_1379_ = lean_unbox_usize(v_upperBound_1376_);
lean_dec(v_upperBound_1376_);
v_a_boxed_1380_ = lean_unbox_usize(v_a_1377_);
lean_dec(v_a_1377_);
v_res_1381_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___usize(v_upperBound_518__boxed_1379_, v_a_boxed_1380_, v_b_1378_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg___boxed(lean_object* v_upperBound_1382_, lean_object* v_a_1383_, lean_object* v_b_1384_){
_start:
{
lean_object* v_res_1385_; 
v_res_1385_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg(v_upperBound_1382_, v_a_1383_, v_b_1384_);
lean_dec(v_upperBound_1382_);
return v_res_1385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkInitialValues(lean_object* v_numParams_1386_){
_start:
{
lean_object* v___x_1387_; lean_object* v_values_1388_; lean_object* v___x_1389_; 
v___x_1387_ = lean_unsigned_to_nat(0u);
v_values_1388_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_FixedParams_evalApp_spec__5___closed__0));
v___x_1389_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg(v_numParams_1386_, v___x_1387_, v_values_1388_);
return v___x_1389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FixedParams_mkInitialValues___boxed(lean_object* v_numParams_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Lean_Compiler_LCNF_FixedParams_mkInitialValues(v_numParams_1390_);
lean_dec(v_numParams_1390_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0(lean_object* v_upperBound_1392_, lean_object* v_inst_1393_, lean_object* v_R_1394_, lean_object* v_a_1395_, lean_object* v_b_1396_, lean_object* v_c_1397_){
_start:
{
lean_object* v___x_1398_; 
v___x_1398_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___redArg(v_upperBound_1392_, v_a_1395_, v_b_1396_);
return v___x_1398_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0___boxed(lean_object* v_upperBound_1399_, lean_object* v_inst_1400_, lean_object* v_R_1401_, lean_object* v_a_1402_, lean_object* v_b_1403_, lean_object* v_c_1404_){
_start:
{
lean_object* v_res_1405_; 
v_res_1405_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_FixedParams_mkInitialValues_spec__0(v_upperBound_1399_, v_inst_1400_, v_R_1401_, v_a_1402_, v_b_1403_, v_c_1404_);
lean_dec(v_upperBound_1399_);
return v_res_1405_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1406_ = lean_box(0);
v___x_1407_ = lean_unsigned_to_nat(16u);
v___x_1408_ = lean_mk_array(v___x_1407_, v___x_1406_);
return v___x_1408_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__1(void){
_start:
{
lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; 
v___x_1409_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__0);
v___x_1410_ = lean_unsigned_to_nat(0u);
v___x_1411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1411_, 0, v___x_1410_);
lean_ctor_set(v___x_1411_, 1, v___x_1409_);
return v___x_1411_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0(lean_object* v_decls_1412_, lean_object* v_as_1413_, size_t v_sz_1414_, size_t v_i_1415_, lean_object* v_b_1416_){
_start:
{
uint8_t v___x_1417_; 
v___x_1417_ = lean_usize_dec_lt(v_i_1415_, v_sz_1414_);
if (v___x_1417_ == 0)
{
lean_dec_ref(v_decls_1412_);
return v_b_1416_;
}
else
{
lean_object* v_a_1418_; lean_object* v_toSignature_1419_; lean_object* v_value_1420_; lean_object* v_name_1421_; lean_object* v_params_1422_; lean_object* v_a_1424_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; 
v_a_1418_ = lean_array_uget_borrowed(v_as_1413_, v_i_1415_);
v_toSignature_1419_ = lean_ctor_get(v_a_1418_, 0);
v_value_1420_ = lean_ctor_get(v_a_1418_, 1);
v_name_1421_ = lean_ctor_get(v_toSignature_1419_, 0);
v_params_1422_ = lean_ctor_get(v_toSignature_1419_, 3);
v___x_1428_ = lean_array_get_size(v_params_1422_);
v___x_1429_ = l_Lean_Compiler_LCNF_FixedParams_mkInitialValues(v___x_1428_);
v___x_1430_ = lean_box(v___x_1417_);
v___x_1431_ = lean_mk_array(v___x_1428_, v___x_1430_);
if (lean_obj_tag(v_value_1420_) == 0)
{
lean_object* v_code_1432_; lean_object* v_s_1434_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; lean_object* v_a_1442_; 
v_code_1432_ = lean_ctor_get(v_value_1420_, 0);
v___x_1437_ = l_Lean_Compiler_LCNF_FixedParams_mkAssignment(v_a_1418_, v___x_1429_);
lean_inc(v_a_1418_);
lean_inc_ref(v_decls_1412_);
v___x_1438_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1438_, 0, v_decls_1412_);
lean_ctor_set(v___x_1438_, 1, v_a_1418_);
lean_ctor_set(v___x_1438_, 2, v___x_1437_);
v___x_1439_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___closed__1);
v___x_1440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1440_, 0, v___x_1439_);
lean_ctor_set(v___x_1440_, 1, v___x_1431_);
lean_inc_ref(v_code_1432_);
v___x_1441_ = l_Lean_Compiler_LCNF_FixedParams_evalCode(v_code_1432_, v___x_1438_, v___x_1440_);
v_a_1442_ = lean_ctor_get(v___x_1441_, 1);
lean_inc(v_a_1442_);
lean_dec_ref(v___x_1441_);
v_s_1434_ = v_a_1442_;
goto v___jp_1433_;
v___jp_1433_:
{
lean_object* v_fixed_1435_; lean_object* v___x_1436_; 
v_fixed_1435_ = lean_ctor_get(v_s_1434_, 1);
lean_inc_ref(v_fixed_1435_);
lean_dec_ref(v_s_1434_);
lean_inc(v_name_1421_);
v___x_1436_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1421_, v_fixed_1435_, v_b_1416_);
v_a_1424_ = v___x_1436_;
goto v___jp_1423_;
}
}
else
{
lean_object* v___x_1443_; 
lean_dec_ref(v___x_1429_);
lean_inc(v_name_1421_);
v___x_1443_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1421_, v___x_1431_, v_b_1416_);
v_a_1424_ = v___x_1443_;
goto v___jp_1423_;
}
v___jp_1423_:
{
size_t v___x_1425_; size_t v___x_1426_; 
v___x_1425_ = ((size_t)1ULL);
v___x_1426_ = lean_usize_add(v_i_1415_, v___x_1425_);
v_i_1415_ = v___x_1426_;
v_b_1416_ = v_a_1424_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0___boxed(lean_object* v_decls_1444_, lean_object* v_as_1445_, lean_object* v_sz_1446_, lean_object* v_i_1447_, lean_object* v_b_1448_){
_start:
{
size_t v_sz_boxed_1449_; size_t v_i_boxed_1450_; lean_object* v_res_1451_; 
v_sz_boxed_1449_ = lean_unbox_usize(v_sz_1446_);
lean_dec(v_sz_1446_);
v_i_boxed_1450_ = lean_unbox_usize(v_i_1447_);
lean_dec(v_i_1447_);
v_res_1451_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0(v_decls_1444_, v_as_1445_, v_sz_boxed_1449_, v_i_boxed_1450_, v_b_1448_);
lean_dec_ref(v_as_1445_);
return v_res_1451_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_mkFixedParamsMap(lean_object* v_decls_1452_){
_start:
{
lean_object* v_result_1453_; size_t v_sz_1454_; size_t v___x_1455_; lean_object* v___x_1456_; 
v_result_1453_ = lean_box(1);
v_sz_1454_ = lean_array_size(v_decls_1452_);
v___x_1455_ = ((size_t)0ULL);
lean_inc_ref(v_decls_1452_);
v___x_1456_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_mkFixedParamsMap_spec__0(v_decls_1452_, v_decls_1452_, v_sz_1454_, v___x_1455_, v_result_1453_);
lean_dec_ref(v_decls_1452_);
return v___x_1456_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_FixedParams(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue_default = _init_l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue_default();
lean_mark_persistent(l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue_default);
l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue = _init_l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue();
lean_mark_persistent(l_Lean_Compiler_LCNF_FixedParams_instInhabitedAbsValue);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_FixedParams(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_FixedParams(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_FixedParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_FixedParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_FixedParams(builtin);
}
#ifdef __cplusplus
}
#endif
