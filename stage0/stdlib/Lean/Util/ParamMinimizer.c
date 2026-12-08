// Lean compiler output
// Module: Lean.Util.ParamMinimizer
// Imports: public import Init.While public import Init.Data.Range.Polymorphic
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
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Util_ParamMinimizer_instInhabitedStatus_default;
LEAN_EXPORT uint8_t l_Lean_Util_ParamMinimizer_instInhabitedStatus;
static const lean_string_object l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Util.ParamMinimizer.Status.missing"};
static const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__0 = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__0_value;
static const lean_ctor_object l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__0_value)}};
static const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__1 = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__1_value;
static lean_once_cell_t l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2;
static lean_once_cell_t l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3;
static const lean_string_object l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Lean.Util.ParamMinimizer.Status.approx"};
static const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__4 = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__4_value;
static const lean_ctor_object l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__4_value)}};
static const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__5 = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__5_value;
static const lean_string_object l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Util.ParamMinimizer.Status.precise"};
static const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__6 = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__6_value;
static const lean_ctor_object l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__6_value)}};
static const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__7 = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Util_ParamMinimizer_instReprStatus___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Util_ParamMinimizer_instReprStatus_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus___closed__0 = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Util_ParamMinimizer_instReprStatus = (const lean_object*)&l_Lean_Util_ParamMinimizer_instReprStatus___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__3(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9___closed__0 = (const lean_object*)&l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7___closed__0 = (const lean_object*)&l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Util_ParamMinimizer_search___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_Util_ParamMinimizer_search___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lean_Util_ParamMinimizer_Status_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lean_Util_ParamMinimizer_Status_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lean_Util_ParamMinimizer_Status_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim___redArg(lean_object* v_missing_22_){
_start:
{
lean_inc(v_missing_22_);
return v_missing_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim___redArg___boxed(lean_object* v_missing_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Util_ParamMinimizer_Status_missing_elim___redArg(v_missing_23_);
lean_dec(v_missing_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_missing_28_){
_start:
{
lean_inc(v_missing_28_);
return v_missing_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_missing_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_missing_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lean_Util_ParamMinimizer_Status_missing_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_missing_32_);
lean_dec(v_missing_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim___redArg(lean_object* v_approx_35_){
_start:
{
lean_inc(v_approx_35_);
return v_approx_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim___redArg___boxed(lean_object* v_approx_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lean_Util_ParamMinimizer_Status_approx_elim___redArg(v_approx_36_);
lean_dec(v_approx_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_approx_41_){
_start:
{
lean_inc(v_approx_41_);
return v_approx_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_approx_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_approx_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lean_Util_ParamMinimizer_Status_approx_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_approx_45_);
lean_dec(v_approx_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim___redArg(lean_object* v_precise_48_){
_start:
{
lean_inc(v_precise_48_);
return v_precise_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim___redArg___boxed(lean_object* v_precise_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_Util_ParamMinimizer_Status_precise_elim___redArg(v_precise_49_);
lean_dec(v_precise_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_precise_54_){
_start:
{
lean_inc(v_precise_54_);
return v_precise_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_Status_precise_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_precise_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lean_Util_ParamMinimizer_Status_precise_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_precise_58_);
lean_dec(v_precise_58_);
return v_res_60_;
}
}
static uint8_t _init_l_Lean_Util_ParamMinimizer_instInhabitedStatus_default(void){
_start:
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
static uint8_t _init_l_Lean_Util_ParamMinimizer_instInhabitedStatus(void){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = 0;
return v___x_62_;
}
}
static lean_object* _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2(void){
_start:
{
lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(2u);
v___x_67_ = lean_nat_to_int(v___x_66_);
return v___x_67_;
}
}
static lean_object* _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3(void){
_start:
{
lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_68_ = lean_unsigned_to_nat(1u);
v___x_69_ = lean_nat_to_int(v___x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr(uint8_t v_x_76_, lean_object* v_prec_77_){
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
v___x_87_ = lean_obj_once(&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2, &l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2_once, _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2);
v___y_79_ = v___x_87_;
goto v___jp_78_;
}
else
{
lean_object* v___x_88_; 
v___x_88_ = lean_obj_once(&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3, &l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3_once, _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3);
v___y_79_ = v___x_88_;
goto v___jp_78_;
}
v___jp_78_:
{
lean_object* v___x_80_; lean_object* v___x_81_; uint8_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_80_ = ((lean_object*)(l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__1));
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
v___x_98_ = lean_obj_once(&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2, &l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2_once, _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2);
v___y_90_ = v___x_98_;
goto v___jp_89_;
}
else
{
lean_object* v___x_99_; 
v___x_99_ = lean_obj_once(&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3, &l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3_once, _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3);
v___y_90_ = v___x_99_;
goto v___jp_89_;
}
v___jp_89_:
{
lean_object* v___x_91_; lean_object* v___x_92_; uint8_t v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_91_ = ((lean_object*)(l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__5));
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
v___x_109_ = lean_obj_once(&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2, &l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2_once, _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__2);
v___y_101_ = v___x_109_;
goto v___jp_100_;
}
else
{
lean_object* v___x_110_; 
v___x_110_ = lean_obj_once(&l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3, &l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3_once, _init_l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__3);
v___y_101_ = v___x_110_;
goto v___jp_100_;
}
v___jp_100_:
{
lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_102_ = ((lean_object*)(l_Lean_Util_ParamMinimizer_instReprStatus_repr___closed__7));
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
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_instReprStatus_repr___boxed(lean_object* v_x_111_, lean_object* v_prec_112_){
_start:
{
uint8_t v_x_171__boxed_113_; lean_object* v_res_114_; 
v_x_171__boxed_113_ = lean_unbox(v_x_111_);
v_res_114_ = l_Lean_Util_ParamMinimizer_instReprStatus_repr(v_x_171__boxed_113_, v_prec_112_);
lean_dec(v_prec_112_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0(lean_object* v_toPure_117_, lean_object* v_____x_118_){
_start:
{
lean_object* v_fst_119_; lean_object* v_snd_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_129_; 
v_fst_119_ = lean_ctor_get(v_____x_118_, 0);
v_snd_120_ = lean_ctor_get(v_____x_118_, 1);
v_isSharedCheck_129_ = !lean_is_exclusive(v_____x_118_);
if (v_isSharedCheck_129_ == 0)
{
v___x_122_ = v_____x_118_;
v_isShared_123_ = v_isSharedCheck_129_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_snd_120_);
lean_inc(v_fst_119_);
lean_dec(v_____x_118_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_129_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_126_; 
v___x_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_124_, 0, v_fst_119_);
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 0, v___x_124_);
v___x_126_ = v___x_122_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v___x_124_);
lean_ctor_set(v_reuseFailAlloc_128_, 1, v_snd_120_);
v___x_126_ = v_reuseFailAlloc_128_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
lean_object* v___x_127_; 
v___x_127_ = lean_apply_2(v_toPure_117_, lean_box(0), v___x_126_);
return v___x_127_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg(lean_object* v_inst_130_, lean_object* v_a_131_){
_start:
{
lean_object* v_toApplicative_132_; lean_object* v_toBind_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_156_; 
v_toApplicative_132_ = lean_ctor_get(v_inst_130_, 0);
v_toBind_133_ = lean_ctor_get(v_inst_130_, 1);
v_isSharedCheck_156_ = !lean_is_exclusive(v_inst_130_);
if (v_isSharedCheck_156_ == 0)
{
v___x_135_ = v_inst_130_;
v_isShared_136_ = v_isSharedCheck_156_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_toBind_133_);
lean_inc(v_toApplicative_132_);
lean_dec(v_inst_130_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_156_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v_toPure_137_; lean_object* v_cur_138_; lean_object* v_added_139_; lean_object* v_numCalls_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_155_; 
v_toPure_137_ = lean_ctor_get(v_toApplicative_132_, 1);
lean_inc(v_toPure_137_);
lean_dec_ref(v_toApplicative_132_);
v_cur_138_ = lean_ctor_get(v_a_131_, 0);
v_added_139_ = lean_ctor_get(v_a_131_, 1);
v_numCalls_140_ = lean_ctor_get(v_a_131_, 2);
v_isSharedCheck_155_ = !lean_is_exclusive(v_a_131_);
if (v_isSharedCheck_155_ == 0)
{
v___x_142_ = v_a_131_;
v_isShared_143_ = v_isSharedCheck_155_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_numCalls_140_);
lean_inc(v_added_139_);
lean_inc(v_cur_138_);
lean_dec(v_a_131_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_155_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___f_144_; lean_object* v___x_145_; uint8_t v___x_146_; lean_object* v___x_148_; 
lean_inc(v_toPure_137_);
v___f_144_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0), 2, 1);
lean_closure_set(v___f_144_, 0, v_toPure_137_);
v___x_145_ = lean_box(0);
v___x_146_ = 1;
if (v_isShared_143_ == 0)
{
v___x_148_ = v___x_142_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_cur_138_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_added_139_);
lean_ctor_set(v_reuseFailAlloc_154_, 2, v_numCalls_140_);
v___x_148_ = v_reuseFailAlloc_154_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
lean_object* v___x_150_; 
lean_ctor_set_uint8(v___x_148_, sizeof(void*)*3, v___x_146_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v___x_148_);
lean_ctor_set(v___x_135_, 0, v___x_145_);
v___x_150_ = v___x_135_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_153_; 
v_reuseFailAlloc_153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_153_, 0, v___x_145_);
lean_ctor_set(v_reuseFailAlloc_153_, 1, v___x_148_);
v___x_150_ = v_reuseFailAlloc_153_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_151_ = lean_apply_2(v_toPure_137_, lean_box(0), v___x_150_);
v___x_152_ = lean_apply_4(v_toBind_133_, lean_box(0), lean_box(0), v___x_151_, v___f_144_);
return v___x_152_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound(lean_object* v_m_157_, lean_object* v_inst_158_, lean_object* v_a_159_, lean_object* v_a_160_){
_start:
{
lean_object* v___x_161_; 
v___x_161_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg(v_inst_158_, v_a_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___boxed(lean_object* v_m_162_, lean_object* v_inst_163_, lean_object* v_a_164_, lean_object* v_a_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound(v_m_162_, v_inst_163_, v_a_164_, v_a_165_);
lean_dec_ref(v_a_164_);
return v_res_166_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls___redArg(lean_object* v_inst_167_, lean_object* v_a_168_){
_start:
{
lean_object* v_toApplicative_169_; lean_object* v_toBind_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_195_; 
v_toApplicative_169_ = lean_ctor_get(v_inst_167_, 0);
v_toBind_170_ = lean_ctor_get(v_inst_167_, 1);
v_isSharedCheck_195_ = !lean_is_exclusive(v_inst_167_);
if (v_isSharedCheck_195_ == 0)
{
v___x_172_ = v_inst_167_;
v_isShared_173_ = v_isSharedCheck_195_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_toBind_170_);
lean_inc(v_toApplicative_169_);
lean_dec(v_inst_167_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_195_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v_toPure_174_; lean_object* v_cur_175_; lean_object* v_added_176_; lean_object* v_numCalls_177_; uint8_t v_found_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_194_; 
v_toPure_174_ = lean_ctor_get(v_toApplicative_169_, 1);
lean_inc(v_toPure_174_);
lean_dec_ref(v_toApplicative_169_);
v_cur_175_ = lean_ctor_get(v_a_168_, 0);
v_added_176_ = lean_ctor_get(v_a_168_, 1);
v_numCalls_177_ = lean_ctor_get(v_a_168_, 2);
v_found_178_ = lean_ctor_get_uint8(v_a_168_, sizeof(void*)*3);
v_isSharedCheck_194_ = !lean_is_exclusive(v_a_168_);
if (v_isSharedCheck_194_ == 0)
{
v___x_180_ = v_a_168_;
v_isShared_181_ = v_isSharedCheck_194_;
goto v_resetjp_179_;
}
else
{
lean_inc(v_numCalls_177_);
lean_inc(v_added_176_);
lean_inc(v_cur_175_);
lean_dec(v_a_168_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_194_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___f_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_187_; 
lean_inc(v_toPure_174_);
v___f_182_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0), 2, 1);
lean_closure_set(v___f_182_, 0, v_toPure_174_);
v___x_183_ = lean_box(0);
v___x_184_ = lean_unsigned_to_nat(1u);
v___x_185_ = lean_nat_add(v_numCalls_177_, v___x_184_);
lean_dec(v_numCalls_177_);
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 2, v___x_185_);
v___x_187_ = v___x_180_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v_cur_175_);
lean_ctor_set(v_reuseFailAlloc_193_, 1, v_added_176_);
lean_ctor_set(v_reuseFailAlloc_193_, 2, v___x_185_);
lean_ctor_set_uint8(v_reuseFailAlloc_193_, sizeof(void*)*3, v_found_178_);
v___x_187_ = v_reuseFailAlloc_193_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
lean_object* v___x_189_; 
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 1, v___x_187_);
lean_ctor_set(v___x_172_, 0, v___x_183_);
v___x_189_ = v___x_172_;
goto v_reusejp_188_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v___x_183_);
lean_ctor_set(v_reuseFailAlloc_192_, 1, v___x_187_);
v___x_189_ = v_reuseFailAlloc_192_;
goto v_reusejp_188_;
}
v_reusejp_188_:
{
lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_190_ = lean_apply_2(v_toPure_174_, lean_box(0), v___x_189_);
v___x_191_ = lean_apply_4(v_toBind_170_, lean_box(0), lean_box(0), v___x_190_, v___f_182_);
return v___x_191_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls(lean_object* v_m_196_, lean_object* v_inst_197_, lean_object* v_a_198_, lean_object* v_a_199_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls___redArg(v_inst_197_, v_a_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls___boxed(lean_object* v_m_201_, lean_object* v_inst_202_, lean_object* v_a_203_, lean_object* v_a_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_incNumCalls(v_m_201_, v_inst_202_, v_a_203_, v_a_204_);
lean_dec_ref(v_a_203_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add___redArg(lean_object* v_i_206_, lean_object* v_inst_207_, lean_object* v_a_208_){
_start:
{
lean_object* v_toApplicative_209_; lean_object* v_toBind_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_237_; 
v_toApplicative_209_ = lean_ctor_get(v_inst_207_, 0);
v_toBind_210_ = lean_ctor_get(v_inst_207_, 1);
v_isSharedCheck_237_ = !lean_is_exclusive(v_inst_207_);
if (v_isSharedCheck_237_ == 0)
{
v___x_212_ = v_inst_207_;
v_isShared_213_ = v_isSharedCheck_237_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_toBind_210_);
lean_inc(v_toApplicative_209_);
lean_dec(v_inst_207_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_237_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v_toPure_214_; lean_object* v_cur_215_; lean_object* v_added_216_; lean_object* v_numCalls_217_; uint8_t v_found_218_; lean_object* v___x_220_; uint8_t v_isShared_221_; uint8_t v_isSharedCheck_236_; 
v_toPure_214_ = lean_ctor_get(v_toApplicative_209_, 1);
lean_inc(v_toPure_214_);
lean_dec_ref(v_toApplicative_209_);
v_cur_215_ = lean_ctor_get(v_a_208_, 0);
v_added_216_ = lean_ctor_get(v_a_208_, 1);
v_numCalls_217_ = lean_ctor_get(v_a_208_, 2);
v_found_218_ = lean_ctor_get_uint8(v_a_208_, sizeof(void*)*3);
v_isSharedCheck_236_ = !lean_is_exclusive(v_a_208_);
if (v_isSharedCheck_236_ == 0)
{
v___x_220_ = v_a_208_;
v_isShared_221_ = v_isSharedCheck_236_;
goto v_resetjp_219_;
}
else
{
lean_inc(v_numCalls_217_);
lean_inc(v_added_216_);
lean_inc(v_cur_215_);
lean_dec(v_a_208_);
v___x_220_ = lean_box(0);
v_isShared_221_ = v_isSharedCheck_236_;
goto v_resetjp_219_;
}
v_resetjp_219_:
{
lean_object* v___f_222_; lean_object* v___x_223_; uint8_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_229_; 
lean_inc(v_toPure_214_);
v___f_222_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0), 2, 1);
lean_closure_set(v___f_222_, 0, v_toPure_214_);
v___x_223_ = lean_box(0);
v___x_224_ = 1;
v___x_225_ = lean_box(v___x_224_);
v___x_226_ = lean_array_set(v_cur_215_, v_i_206_, v___x_225_);
v___x_227_ = lean_array_push(v_added_216_, v_i_206_);
if (v_isShared_221_ == 0)
{
lean_ctor_set(v___x_220_, 1, v___x_227_);
lean_ctor_set(v___x_220_, 0, v___x_226_);
v___x_229_ = v___x_220_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_235_; 
v_reuseFailAlloc_235_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_235_, 0, v___x_226_);
lean_ctor_set(v_reuseFailAlloc_235_, 1, v___x_227_);
lean_ctor_set(v_reuseFailAlloc_235_, 2, v_numCalls_217_);
lean_ctor_set_uint8(v_reuseFailAlloc_235_, sizeof(void*)*3, v_found_218_);
v___x_229_ = v_reuseFailAlloc_235_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
lean_object* v___x_231_; 
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 1, v___x_229_);
lean_ctor_set(v___x_212_, 0, v___x_223_);
v___x_231_ = v___x_212_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_234_; 
v_reuseFailAlloc_234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_234_, 0, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_234_, 1, v___x_229_);
v___x_231_ = v_reuseFailAlloc_234_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = lean_apply_2(v_toPure_214_, lean_box(0), v___x_231_);
v___x_233_ = lean_apply_4(v_toBind_210_, lean_box(0), lean_box(0), v___x_232_, v___f_222_);
return v___x_233_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add(lean_object* v_m_238_, lean_object* v_i_239_, lean_object* v_inst_240_, lean_object* v_a_241_, lean_object* v_a_242_){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add___redArg(v_i_239_, v_inst_240_, v_a_242_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add___boxed(lean_object* v_m_244_, lean_object* v_i_245_, lean_object* v_inst_246_, lean_object* v_a_247_, lean_object* v_a_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add(v_m_244_, v_i_245_, v_inst_246_, v_a_247_, v_a_248_);
lean_dec_ref(v_a_247_);
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___redArg(lean_object* v_i_250_, lean_object* v_inst_251_, lean_object* v_a_252_){
_start:
{
lean_object* v_toApplicative_253_; lean_object* v_toBind_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_280_; 
v_toApplicative_253_ = lean_ctor_get(v_inst_251_, 0);
v_toBind_254_ = lean_ctor_get(v_inst_251_, 1);
v_isSharedCheck_280_ = !lean_is_exclusive(v_inst_251_);
if (v_isSharedCheck_280_ == 0)
{
v___x_256_ = v_inst_251_;
v_isShared_257_ = v_isSharedCheck_280_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_toBind_254_);
lean_inc(v_toApplicative_253_);
lean_dec(v_inst_251_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_280_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v_toPure_258_; lean_object* v_cur_259_; lean_object* v_added_260_; lean_object* v_numCalls_261_; uint8_t v_found_262_; lean_object* v___x_264_; uint8_t v_isShared_265_; uint8_t v_isSharedCheck_279_; 
v_toPure_258_ = lean_ctor_get(v_toApplicative_253_, 1);
lean_inc(v_toPure_258_);
lean_dec_ref(v_toApplicative_253_);
v_cur_259_ = lean_ctor_get(v_a_252_, 0);
v_added_260_ = lean_ctor_get(v_a_252_, 1);
v_numCalls_261_ = lean_ctor_get(v_a_252_, 2);
v_found_262_ = lean_ctor_get_uint8(v_a_252_, sizeof(void*)*3);
v_isSharedCheck_279_ = !lean_is_exclusive(v_a_252_);
if (v_isSharedCheck_279_ == 0)
{
v___x_264_ = v_a_252_;
v_isShared_265_ = v_isSharedCheck_279_;
goto v_resetjp_263_;
}
else
{
lean_inc(v_numCalls_261_);
lean_inc(v_added_260_);
lean_inc(v_cur_259_);
lean_dec(v_a_252_);
v___x_264_ = lean_box(0);
v_isShared_265_ = v_isSharedCheck_279_;
goto v_resetjp_263_;
}
v_resetjp_263_:
{
lean_object* v___f_266_; lean_object* v___x_267_; uint8_t v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_272_; 
lean_inc(v_toPure_258_);
v___f_266_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0), 2, 1);
lean_closure_set(v___f_266_, 0, v_toPure_258_);
v___x_267_ = lean_box(0);
v___x_268_ = 0;
v___x_269_ = lean_box(v___x_268_);
v___x_270_ = lean_array_set(v_cur_259_, v_i_250_, v___x_269_);
if (v_isShared_265_ == 0)
{
lean_ctor_set(v___x_264_, 0, v___x_270_);
v___x_272_ = v___x_264_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_278_; 
v_reuseFailAlloc_278_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_278_, 0, v___x_270_);
lean_ctor_set(v_reuseFailAlloc_278_, 1, v_added_260_);
lean_ctor_set(v_reuseFailAlloc_278_, 2, v_numCalls_261_);
lean_ctor_set_uint8(v_reuseFailAlloc_278_, sizeof(void*)*3, v_found_262_);
v___x_272_ = v_reuseFailAlloc_278_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
lean_object* v___x_274_; 
if (v_isShared_257_ == 0)
{
lean_ctor_set(v___x_256_, 1, v___x_272_);
lean_ctor_set(v___x_256_, 0, v___x_267_);
v___x_274_ = v___x_256_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_267_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v___x_272_);
v___x_274_ = v_reuseFailAlloc_277_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
lean_object* v___x_275_; lean_object* v___x_276_; 
v___x_275_ = lean_apply_2(v_toPure_258_, lean_box(0), v___x_274_);
v___x_276_ = lean_apply_4(v_toBind_254_, lean_box(0), lean_box(0), v___x_275_, v___f_266_);
return v___x_276_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___redArg___boxed(lean_object* v_i_281_, lean_object* v_inst_282_, lean_object* v_a_283_){
_start:
{
lean_object* v_res_284_; 
v_res_284_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___redArg(v_i_281_, v_inst_282_, v_a_283_);
lean_dec(v_i_281_);
return v_res_284_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase(lean_object* v_m_285_, lean_object* v_i_286_, lean_object* v_inst_287_, lean_object* v_a_288_, lean_object* v_a_289_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___redArg(v_i_286_, v_inst_287_, v_a_289_);
return v___x_290_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___boxed(lean_object* v_m_291_, lean_object* v_i_292_, lean_object* v_inst_293_, lean_object* v_a_294_, lean_object* v_a_295_){
_start:
{
lean_object* v_res_296_; 
v_res_296_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase(v_m_291_, v_i_292_, v_inst_293_, v_a_294_, v_a_295_);
lean_dec_ref(v_a_294_);
lean_dec(v_i_292_);
return v_res_296_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___redArg(lean_object* v_i_297_, lean_object* v_inst_298_, lean_object* v_a_299_){
_start:
{
lean_object* v_toApplicative_300_; lean_object* v_toBind_301_; lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_327_; 
v_toApplicative_300_ = lean_ctor_get(v_inst_298_, 0);
v_toBind_301_ = lean_ctor_get(v_inst_298_, 1);
v_isSharedCheck_327_ = !lean_is_exclusive(v_inst_298_);
if (v_isSharedCheck_327_ == 0)
{
v___x_303_ = v_inst_298_;
v_isShared_304_ = v_isSharedCheck_327_;
goto v_resetjp_302_;
}
else
{
lean_inc(v_toBind_301_);
lean_inc(v_toApplicative_300_);
lean_dec(v_inst_298_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_327_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v_toPure_305_; lean_object* v_cur_306_; lean_object* v_added_307_; lean_object* v_numCalls_308_; uint8_t v_found_309_; lean_object* v___x_311_; uint8_t v_isShared_312_; uint8_t v_isSharedCheck_326_; 
v_toPure_305_ = lean_ctor_get(v_toApplicative_300_, 1);
lean_inc(v_toPure_305_);
lean_dec_ref(v_toApplicative_300_);
v_cur_306_ = lean_ctor_get(v_a_299_, 0);
v_added_307_ = lean_ctor_get(v_a_299_, 1);
v_numCalls_308_ = lean_ctor_get(v_a_299_, 2);
v_found_309_ = lean_ctor_get_uint8(v_a_299_, sizeof(void*)*3);
v_isSharedCheck_326_ = !lean_is_exclusive(v_a_299_);
if (v_isSharedCheck_326_ == 0)
{
v___x_311_ = v_a_299_;
v_isShared_312_ = v_isSharedCheck_326_;
goto v_resetjp_310_;
}
else
{
lean_inc(v_numCalls_308_);
lean_inc(v_added_307_);
lean_inc(v_cur_306_);
lean_dec(v_a_299_);
v___x_311_ = lean_box(0);
v_isShared_312_ = v_isSharedCheck_326_;
goto v_resetjp_310_;
}
v_resetjp_310_:
{
lean_object* v___f_313_; lean_object* v___x_314_; uint8_t v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_319_; 
lean_inc(v_toPure_305_);
v___f_313_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0), 2, 1);
lean_closure_set(v___f_313_, 0, v_toPure_305_);
v___x_314_ = lean_box(0);
v___x_315_ = 1;
v___x_316_ = lean_box(v___x_315_);
v___x_317_ = lean_array_set(v_cur_306_, v_i_297_, v___x_316_);
if (v_isShared_312_ == 0)
{
lean_ctor_set(v___x_311_, 0, v___x_317_);
v___x_319_ = v___x_311_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v___x_317_);
lean_ctor_set(v_reuseFailAlloc_325_, 1, v_added_307_);
lean_ctor_set(v_reuseFailAlloc_325_, 2, v_numCalls_308_);
lean_ctor_set_uint8(v_reuseFailAlloc_325_, sizeof(void*)*3, v_found_309_);
v___x_319_ = v_reuseFailAlloc_325_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
lean_object* v___x_321_; 
if (v_isShared_304_ == 0)
{
lean_ctor_set(v___x_303_, 1, v___x_319_);
lean_ctor_set(v___x_303_, 0, v___x_314_);
v___x_321_ = v___x_303_;
goto v_reusejp_320_;
}
else
{
lean_object* v_reuseFailAlloc_324_; 
v_reuseFailAlloc_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_324_, 0, v___x_314_);
lean_ctor_set(v_reuseFailAlloc_324_, 1, v___x_319_);
v___x_321_ = v_reuseFailAlloc_324_;
goto v_reusejp_320_;
}
v_reusejp_320_:
{
lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_322_ = lean_apply_2(v_toPure_305_, lean_box(0), v___x_321_);
v___x_323_ = lean_apply_4(v_toBind_301_, lean_box(0), lean_box(0), v___x_322_, v___f_313_);
return v___x_323_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___redArg___boxed(lean_object* v_i_328_, lean_object* v_inst_329_, lean_object* v_a_330_){
_start:
{
lean_object* v_res_331_; 
v_res_331_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___redArg(v_i_328_, v_inst_329_, v_a_330_);
lean_dec(v_i_328_);
return v_res_331_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore(lean_object* v_m_332_, lean_object* v_i_333_, lean_object* v_inst_334_, lean_object* v_a_335_, lean_object* v_a_336_){
_start:
{
lean_object* v___x_337_; 
v___x_337_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___redArg(v_i_333_, v_inst_334_, v_a_336_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___boxed(lean_object* v_m_338_, lean_object* v_i_339_, lean_object* v_inst_340_, lean_object* v_a_341_, lean_object* v_a_342_){
_start:
{
lean_object* v_res_343_; 
v_res_343_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore(v_m_338_, v_i_339_, v_inst_340_, v_a_341_, v_a_342_);
lean_dec_ref(v_a_341_);
lean_dec(v_i_339_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__0(lean_object* v_toPure_344_, uint8_t v___x_345_, lean_object* v_____x_346_){
_start:
{
lean_object* v_fst_347_; 
v_fst_347_ = lean_ctor_get(v_____x_346_, 0);
lean_inc(v_fst_347_);
if (lean_obj_tag(v_fst_347_) == 0)
{
lean_object* v_snd_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_364_; 
v_snd_348_ = lean_ctor_get(v_____x_346_, 1);
v_isSharedCheck_364_ = !lean_is_exclusive(v_____x_346_);
if (v_isSharedCheck_364_ == 0)
{
lean_object* v_unused_365_; 
v_unused_365_ = lean_ctor_get(v_____x_346_, 0);
lean_dec(v_unused_365_);
v___x_350_ = v_____x_346_;
v_isShared_351_ = v_isSharedCheck_364_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_snd_348_);
lean_dec(v_____x_346_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_364_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
lean_object* v_a_352_; lean_object* v___x_354_; uint8_t v_isShared_355_; uint8_t v_isSharedCheck_363_; 
v_a_352_ = lean_ctor_get(v_fst_347_, 0);
v_isSharedCheck_363_ = !lean_is_exclusive(v_fst_347_);
if (v_isSharedCheck_363_ == 0)
{
v___x_354_ = v_fst_347_;
v_isShared_355_ = v_isSharedCheck_363_;
goto v_resetjp_353_;
}
else
{
lean_inc(v_a_352_);
lean_dec(v_fst_347_);
v___x_354_ = lean_box(0);
v_isShared_355_ = v_isSharedCheck_363_;
goto v_resetjp_353_;
}
v_resetjp_353_:
{
lean_object* v___x_357_; 
if (v_isShared_355_ == 0)
{
v___x_357_ = v___x_354_;
goto v_reusejp_356_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_a_352_);
v___x_357_ = v_reuseFailAlloc_362_;
goto v_reusejp_356_;
}
v_reusejp_356_:
{
lean_object* v___x_359_; 
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 0, v___x_357_);
v___x_359_ = v___x_350_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_361_; 
v_reuseFailAlloc_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_361_, 0, v___x_357_);
lean_ctor_set(v_reuseFailAlloc_361_, 1, v_snd_348_);
v___x_359_ = v_reuseFailAlloc_361_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
lean_object* v___x_360_; 
v___x_360_ = lean_apply_2(v_toPure_344_, lean_box(0), v___x_359_);
return v___x_360_;
}
}
}
}
}
else
{
lean_object* v_snd_366_; lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_383_; 
v_snd_366_ = lean_ctor_get(v_____x_346_, 1);
v_isSharedCheck_383_ = !lean_is_exclusive(v_____x_346_);
if (v_isSharedCheck_383_ == 0)
{
lean_object* v_unused_384_; 
v_unused_384_ = lean_ctor_get(v_____x_346_, 0);
lean_dec(v_unused_384_);
v___x_368_ = v_____x_346_;
v_isShared_369_ = v_isSharedCheck_383_;
goto v_resetjp_367_;
}
else
{
lean_inc(v_snd_366_);
lean_dec(v_____x_346_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_383_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_381_; 
v_isSharedCheck_381_ = !lean_is_exclusive(v_fst_347_);
if (v_isSharedCheck_381_ == 0)
{
lean_object* v_unused_382_; 
v_unused_382_ = lean_ctor_get(v_fst_347_, 0);
lean_dec(v_unused_382_);
v___x_371_ = v_fst_347_;
v_isShared_372_ = v_isSharedCheck_381_;
goto v_resetjp_370_;
}
else
{
lean_dec(v_fst_347_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_381_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
lean_object* v___x_373_; lean_object* v___x_375_; 
v___x_373_ = lean_box(v___x_345_);
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 0, v___x_373_);
v___x_375_ = v___x_371_;
goto v_reusejp_374_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v___x_373_);
v___x_375_ = v_reuseFailAlloc_380_;
goto v_reusejp_374_;
}
v_reusejp_374_:
{
lean_object* v___x_377_; 
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 0, v___x_375_);
v___x_377_ = v___x_368_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v___x_375_);
lean_ctor_set(v_reuseFailAlloc_379_, 1, v_snd_366_);
v___x_377_ = v_reuseFailAlloc_379_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
lean_object* v___x_378_; 
v___x_378_ = lean_apply_2(v_toPure_344_, lean_box(0), v___x_377_);
return v___x_378_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__0___boxed(lean_object* v_toPure_385_, lean_object* v___x_386_, lean_object* v_____x_387_){
_start:
{
uint8_t v___x_6887__boxed_388_; lean_object* v_res_389_; 
v___x_6887__boxed_388_ = lean_unbox(v___x_386_);
v_res_389_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__0(v_toPure_385_, v___x_6887__boxed_388_, v_____x_387_);
return v_res_389_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__1(lean_object* v_toPure_390_, lean_object* v_inst_391_, lean_object* v_toBind_392_, lean_object* v___f_393_, lean_object* v_____x_394_){
_start:
{
lean_object* v_fst_395_; 
v_fst_395_ = lean_ctor_get(v_____x_394_, 0);
if (lean_obj_tag(v_fst_395_) == 0)
{
lean_object* v___x_396_; 
lean_dec(v___f_393_);
lean_dec(v_toBind_392_);
lean_dec_ref(v_inst_391_);
v___x_396_ = lean_apply_2(v_toPure_390_, lean_box(0), v_____x_394_);
return v___x_396_;
}
else
{
lean_object* v_a_397_; uint8_t v___x_398_; 
v_a_397_ = lean_ctor_get(v_fst_395_, 0);
v___x_398_ = lean_unbox(v_a_397_);
if (v___x_398_ == 0)
{
lean_object* v___x_399_; 
lean_dec(v___f_393_);
lean_dec(v_toBind_392_);
lean_dec_ref(v_inst_391_);
v___x_399_ = lean_apply_2(v_toPure_390_, lean_box(0), v_____x_394_);
return v___x_399_;
}
else
{
lean_object* v_snd_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
lean_dec(v_toPure_390_);
v_snd_400_ = lean_ctor_get(v_____x_394_, 1);
lean_inc(v_snd_400_);
lean_dec_ref(v_____x_394_);
v___x_401_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg(v_inst_391_, v_snd_400_);
v___x_402_ = lean_apply_4(v_toBind_392_, lean_box(0), lean_box(0), v___x_401_, v___f_393_);
return v___x_402_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__2(lean_object* v_toPure_403_, lean_object* v_____x_404_){
_start:
{
lean_object* v_fst_405_; lean_object* v_snd_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_415_; 
v_fst_405_ = lean_ctor_get(v_____x_404_, 0);
v_snd_406_ = lean_ctor_get(v_____x_404_, 1);
v_isSharedCheck_415_ = !lean_is_exclusive(v_____x_404_);
if (v_isSharedCheck_415_ == 0)
{
v___x_408_ = v_____x_404_;
v_isShared_409_ = v_isSharedCheck_415_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_snd_406_);
lean_inc(v_fst_405_);
lean_dec(v_____x_404_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_415_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
lean_object* v___x_410_; lean_object* v___x_412_; 
v___x_410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_410_, 0, v_fst_405_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 0, v___x_410_);
v___x_412_ = v___x_408_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v___x_410_);
lean_ctor_set(v_reuseFailAlloc_414_, 1, v_snd_406_);
v___x_412_ = v_reuseFailAlloc_414_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
lean_object* v___x_413_; 
v___x_413_ = lean_apply_2(v_toPure_403_, lean_box(0), v___x_412_);
return v___x_413_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__3(lean_object* v_snd_416_, lean_object* v_toPure_417_, uint8_t v_a_418_){
_start:
{
lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; 
v___x_419_ = lean_box(v_a_418_);
v___x_420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_420_, 0, v___x_419_);
lean_ctor_set(v___x_420_, 1, v_snd_416_);
v___x_421_ = lean_apply_2(v_toPure_417_, lean_box(0), v___x_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__3___boxed(lean_object* v_snd_422_, lean_object* v_toPure_423_, lean_object* v_a_424_){
_start:
{
uint8_t v_a_boxed_425_; lean_object* v_res_426_; 
v_a_boxed_425_ = lean_unbox(v_a_424_);
v_res_426_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__3(v_snd_422_, v_toPure_423_, v_a_boxed_425_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__4(lean_object* v_toPure_427_, lean_object* v_a_428_, lean_object* v_toBind_429_, lean_object* v___f_430_, lean_object* v_____x_431_){
_start:
{
lean_object* v_fst_432_; 
v_fst_432_ = lean_ctor_get(v_____x_431_, 0);
lean_inc(v_fst_432_);
if (lean_obj_tag(v_fst_432_) == 0)
{
lean_object* v_snd_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_449_; 
lean_dec(v___f_430_);
lean_dec(v_toBind_429_);
lean_dec_ref(v_a_428_);
v_snd_433_ = lean_ctor_get(v_____x_431_, 1);
v_isSharedCheck_449_ = !lean_is_exclusive(v_____x_431_);
if (v_isSharedCheck_449_ == 0)
{
lean_object* v_unused_450_; 
v_unused_450_ = lean_ctor_get(v_____x_431_, 0);
lean_dec(v_unused_450_);
v___x_435_ = v_____x_431_;
v_isShared_436_ = v_isSharedCheck_449_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_snd_433_);
lean_dec(v_____x_431_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_449_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v_a_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_448_; 
v_a_437_ = lean_ctor_get(v_fst_432_, 0);
v_isSharedCheck_448_ = !lean_is_exclusive(v_fst_432_);
if (v_isSharedCheck_448_ == 0)
{
v___x_439_ = v_fst_432_;
v_isShared_440_ = v_isSharedCheck_448_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_a_437_);
lean_dec(v_fst_432_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_448_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_442_; 
if (v_isShared_440_ == 0)
{
v___x_442_ = v___x_439_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_a_437_);
v___x_442_ = v_reuseFailAlloc_447_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
lean_object* v___x_444_; 
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 0, v___x_442_);
v___x_444_ = v___x_435_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_446_; 
v_reuseFailAlloc_446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_446_, 0, v___x_442_);
lean_ctor_set(v_reuseFailAlloc_446_, 1, v_snd_433_);
v___x_444_ = v_reuseFailAlloc_446_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
lean_object* v___x_445_; 
v___x_445_ = lean_apply_2(v_toPure_427_, lean_box(0), v___x_444_);
return v___x_445_;
}
}
}
}
}
else
{
lean_object* v_a_451_; lean_object* v_snd_452_; lean_object* v_test_453_; lean_object* v_cur_454_; lean_object* v___x_455_; lean_object* v___f_456_; lean_object* v___f_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v_a_451_ = lean_ctor_get(v_fst_432_, 0);
lean_inc(v_a_451_);
lean_dec_ref_known(v_fst_432_, 1);
v_snd_452_ = lean_ctor_get(v_____x_431_, 1);
lean_inc(v_snd_452_);
lean_dec_ref(v_____x_431_);
v_test_453_ = lean_ctor_get(v_a_428_, 1);
lean_inc(v_test_453_);
lean_dec_ref(v_a_428_);
v_cur_454_ = lean_ctor_get(v_a_451_, 0);
lean_inc_ref(v_cur_454_);
lean_dec(v_a_451_);
v___x_455_ = lean_apply_1(v_test_453_, v_cur_454_);
lean_inc(v_toPure_427_);
v___f_456_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__2), 2, 1);
lean_closure_set(v___f_456_, 0, v_toPure_427_);
v___f_457_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_457_, 0, v_snd_452_);
lean_closure_set(v___f_457_, 1, v_toPure_427_);
lean_inc_n(v_toBind_429_, 2);
v___x_458_ = lean_apply_4(v_toBind_429_, lean_box(0), lean_box(0), v___x_455_, v___f_457_);
v___x_459_ = lean_apply_4(v_toBind_429_, lean_box(0), lean_box(0), v___x_458_, v___f_456_);
v___x_460_ = lean_apply_4(v_toBind_429_, lean_box(0), lean_box(0), v___x_459_, v___f_430_);
return v___x_460_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__5(lean_object* v_toPure_461_, lean_object* v_____x_462_){
_start:
{
lean_object* v_fst_463_; lean_object* v_snd_464_; lean_object* v___x_466_; uint8_t v_isShared_467_; uint8_t v_isSharedCheck_473_; 
v_fst_463_ = lean_ctor_get(v_____x_462_, 0);
v_snd_464_ = lean_ctor_get(v_____x_462_, 1);
v_isSharedCheck_473_ = !lean_is_exclusive(v_____x_462_);
if (v_isSharedCheck_473_ == 0)
{
v___x_466_ = v_____x_462_;
v_isShared_467_ = v_isSharedCheck_473_;
goto v_resetjp_465_;
}
else
{
lean_inc(v_snd_464_);
lean_inc(v_fst_463_);
lean_dec(v_____x_462_);
v___x_466_ = lean_box(0);
v_isShared_467_ = v_isSharedCheck_473_;
goto v_resetjp_465_;
}
v_resetjp_465_:
{
lean_object* v___x_468_; lean_object* v___x_470_; 
v___x_468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_468_, 0, v_fst_463_);
if (v_isShared_467_ == 0)
{
lean_ctor_set(v___x_466_, 0, v___x_468_);
v___x_470_ = v___x_466_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v___x_468_);
lean_ctor_set(v_reuseFailAlloc_472_, 1, v_snd_464_);
v___x_470_ = v_reuseFailAlloc_472_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
lean_object* v___x_471_; 
v___x_471_ = lean_apply_2(v_toPure_461_, lean_box(0), v___x_470_);
return v___x_471_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__6(lean_object* v_toPure_474_, lean_object* v_toBind_475_, lean_object* v___f_476_, lean_object* v_____x_477_){
_start:
{
lean_object* v_fst_478_; 
v_fst_478_ = lean_ctor_get(v_____x_477_, 0);
lean_inc(v_fst_478_);
if (lean_obj_tag(v_fst_478_) == 0)
{
lean_object* v_snd_479_; lean_object* v___x_481_; uint8_t v_isShared_482_; uint8_t v_isSharedCheck_495_; 
lean_dec(v___f_476_);
lean_dec(v_toBind_475_);
v_snd_479_ = lean_ctor_get(v_____x_477_, 1);
v_isSharedCheck_495_ = !lean_is_exclusive(v_____x_477_);
if (v_isSharedCheck_495_ == 0)
{
lean_object* v_unused_496_; 
v_unused_496_ = lean_ctor_get(v_____x_477_, 0);
lean_dec(v_unused_496_);
v___x_481_ = v_____x_477_;
v_isShared_482_ = v_isSharedCheck_495_;
goto v_resetjp_480_;
}
else
{
lean_inc(v_snd_479_);
lean_dec(v_____x_477_);
v___x_481_ = lean_box(0);
v_isShared_482_ = v_isSharedCheck_495_;
goto v_resetjp_480_;
}
v_resetjp_480_:
{
lean_object* v_a_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_494_; 
v_a_483_ = lean_ctor_get(v_fst_478_, 0);
v_isSharedCheck_494_ = !lean_is_exclusive(v_fst_478_);
if (v_isSharedCheck_494_ == 0)
{
v___x_485_ = v_fst_478_;
v_isShared_486_ = v_isSharedCheck_494_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_a_483_);
lean_dec(v_fst_478_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_494_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_488_; 
if (v_isShared_486_ == 0)
{
v___x_488_ = v___x_485_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_a_483_);
v___x_488_ = v_reuseFailAlloc_493_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
lean_object* v___x_490_; 
if (v_isShared_482_ == 0)
{
lean_ctor_set(v___x_481_, 0, v___x_488_);
v___x_490_ = v___x_481_;
goto v_reusejp_489_;
}
else
{
lean_object* v_reuseFailAlloc_492_; 
v_reuseFailAlloc_492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_492_, 0, v___x_488_);
lean_ctor_set(v_reuseFailAlloc_492_, 1, v_snd_479_);
v___x_490_ = v_reuseFailAlloc_492_;
goto v_reusejp_489_;
}
v_reusejp_489_:
{
lean_object* v___x_491_; 
v___x_491_ = lean_apply_2(v_toPure_474_, lean_box(0), v___x_490_);
return v___x_491_;
}
}
}
}
}
else
{
lean_object* v_snd_497_; lean_object* v___x_499_; uint8_t v_isShared_500_; uint8_t v_isSharedCheck_510_; 
v_snd_497_ = lean_ctor_get(v_____x_477_, 1);
v_isSharedCheck_510_ = !lean_is_exclusive(v_____x_477_);
if (v_isSharedCheck_510_ == 0)
{
lean_object* v_unused_511_; 
v_unused_511_ = lean_ctor_get(v_____x_477_, 0);
lean_dec(v_unused_511_);
v___x_499_ = v_____x_477_;
v_isShared_500_ = v_isSharedCheck_510_;
goto v_resetjp_498_;
}
else
{
lean_inc(v_snd_497_);
lean_dec(v_____x_477_);
v___x_499_ = lean_box(0);
v_isShared_500_ = v_isSharedCheck_510_;
goto v_resetjp_498_;
}
v_resetjp_498_:
{
lean_object* v_a_501_; lean_object* v___f_502_; lean_object* v___f_503_; lean_object* v___x_505_; 
v_a_501_ = lean_ctor_get(v_fst_478_, 0);
lean_inc(v_a_501_);
lean_dec_ref_known(v_fst_478_, 1);
lean_inc(v_toBind_475_);
lean_inc_n(v_toPure_474_, 2);
v___f_502_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__4), 5, 4);
lean_closure_set(v___f_502_, 0, v_toPure_474_);
lean_closure_set(v___f_502_, 1, v_a_501_);
lean_closure_set(v___f_502_, 2, v_toBind_475_);
lean_closure_set(v___f_502_, 3, v___f_476_);
v___f_503_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__5), 2, 1);
lean_closure_set(v___f_503_, 0, v_toPure_474_);
lean_inc(v_snd_497_);
if (v_isShared_500_ == 0)
{
lean_ctor_set(v___x_499_, 0, v_snd_497_);
v___x_505_ = v___x_499_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v_snd_497_);
lean_ctor_set(v_reuseFailAlloc_509_, 1, v_snd_497_);
v___x_505_ = v_reuseFailAlloc_509_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_506_ = lean_apply_2(v_toPure_474_, lean_box(0), v___x_505_);
lean_inc(v_toBind_475_);
v___x_507_ = lean_apply_4(v_toBind_475_, lean_box(0), lean_box(0), v___x_506_, v___f_503_);
v___x_508_ = lean_apply_4(v_toBind_475_, lean_box(0), lean_box(0), v___x_507_, v___f_502_);
return v___x_508_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__7(lean_object* v_toPure_512_, lean_object* v_a_513_, lean_object* v_toBind_514_, lean_object* v___f_515_, lean_object* v_____x_516_){
_start:
{
lean_object* v_fst_517_; 
v_fst_517_ = lean_ctor_get(v_____x_516_, 0);
lean_inc(v_fst_517_);
if (lean_obj_tag(v_fst_517_) == 0)
{
lean_object* v_snd_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_534_; 
lean_dec(v___f_515_);
lean_dec(v_toBind_514_);
v_snd_518_ = lean_ctor_get(v_____x_516_, 1);
v_isSharedCheck_534_ = !lean_is_exclusive(v_____x_516_);
if (v_isSharedCheck_534_ == 0)
{
lean_object* v_unused_535_; 
v_unused_535_ = lean_ctor_get(v_____x_516_, 0);
lean_dec(v_unused_535_);
v___x_520_ = v_____x_516_;
v_isShared_521_ = v_isSharedCheck_534_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_snd_518_);
lean_dec(v_____x_516_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_534_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
lean_object* v_a_522_; lean_object* v___x_524_; uint8_t v_isShared_525_; uint8_t v_isSharedCheck_533_; 
v_a_522_ = lean_ctor_get(v_fst_517_, 0);
v_isSharedCheck_533_ = !lean_is_exclusive(v_fst_517_);
if (v_isSharedCheck_533_ == 0)
{
v___x_524_ = v_fst_517_;
v_isShared_525_ = v_isSharedCheck_533_;
goto v_resetjp_523_;
}
else
{
lean_inc(v_a_522_);
lean_dec(v_fst_517_);
v___x_524_ = lean_box(0);
v_isShared_525_ = v_isSharedCheck_533_;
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
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v_a_522_);
v___x_527_ = v_reuseFailAlloc_532_;
goto v_reusejp_526_;
}
v_reusejp_526_:
{
lean_object* v___x_529_; 
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 0, v___x_527_);
v___x_529_ = v___x_520_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v___x_527_);
lean_ctor_set(v_reuseFailAlloc_531_, 1, v_snd_518_);
v___x_529_ = v_reuseFailAlloc_531_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
lean_object* v___x_530_; 
v___x_530_ = lean_apply_2(v_toPure_512_, lean_box(0), v___x_529_);
return v___x_530_;
}
}
}
}
}
else
{
lean_object* v_snd_536_; lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_553_; 
v_snd_536_ = lean_ctor_get(v_____x_516_, 1);
v_isSharedCheck_553_ = !lean_is_exclusive(v_____x_516_);
if (v_isSharedCheck_553_ == 0)
{
lean_object* v_unused_554_; 
v_unused_554_ = lean_ctor_get(v_____x_516_, 0);
lean_dec(v_unused_554_);
v___x_538_ = v_____x_516_;
v_isShared_539_ = v_isSharedCheck_553_;
goto v_resetjp_537_;
}
else
{
lean_inc(v_snd_536_);
lean_dec(v_____x_516_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_553_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___x_541_; uint8_t v_isShared_542_; uint8_t v_isSharedCheck_551_; 
v_isSharedCheck_551_ = !lean_is_exclusive(v_fst_517_);
if (v_isSharedCheck_551_ == 0)
{
lean_object* v_unused_552_; 
v_unused_552_ = lean_ctor_get(v_fst_517_, 0);
lean_dec(v_unused_552_);
v___x_541_ = v_fst_517_;
v_isShared_542_ = v_isSharedCheck_551_;
goto v_resetjp_540_;
}
else
{
lean_dec(v_fst_517_);
v___x_541_ = lean_box(0);
v_isShared_542_ = v_isSharedCheck_551_;
goto v_resetjp_540_;
}
v_resetjp_540_:
{
lean_object* v___x_544_; 
lean_inc_ref(v_a_513_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v_a_513_);
v___x_544_ = v___x_541_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_550_; 
v_reuseFailAlloc_550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_550_, 0, v_a_513_);
v___x_544_ = v_reuseFailAlloc_550_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
lean_object* v___x_546_; 
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 0, v___x_544_);
v___x_546_ = v___x_538_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v___x_544_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v_snd_536_);
v___x_546_ = v_reuseFailAlloc_549_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_547_ = lean_apply_2(v_toPure_512_, lean_box(0), v___x_546_);
v___x_548_ = lean_apply_4(v_toBind_514_, lean_box(0), lean_box(0), v___x_547_, v___f_515_);
return v___x_548_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__7___boxed(lean_object* v_toPure_555_, lean_object* v_a_556_, lean_object* v_toBind_557_, lean_object* v___f_558_, lean_object* v_____x_559_){
_start:
{
lean_object* v_res_560_; 
v_res_560_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__7(v_toPure_555_, v_a_556_, v_toBind_557_, v___f_558_, v_____x_559_);
lean_dec_ref(v_a_556_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9(lean_object* v_toPure_563_, lean_object* v_inst_564_, lean_object* v_toBind_565_, lean_object* v_a_566_, lean_object* v_maxCalls_567_, lean_object* v_____x_568_){
_start:
{
lean_object* v_fst_569_; 
v_fst_569_ = lean_ctor_get(v_____x_568_, 0);
lean_inc(v_fst_569_);
if (lean_obj_tag(v_fst_569_) == 0)
{
lean_object* v_snd_570_; lean_object* v___x_572_; uint8_t v_isShared_573_; uint8_t v_isSharedCheck_586_; 
lean_dec(v_toBind_565_);
lean_dec_ref(v_inst_564_);
v_snd_570_ = lean_ctor_get(v_____x_568_, 1);
v_isSharedCheck_586_ = !lean_is_exclusive(v_____x_568_);
if (v_isSharedCheck_586_ == 0)
{
lean_object* v_unused_587_; 
v_unused_587_ = lean_ctor_get(v_____x_568_, 0);
lean_dec(v_unused_587_);
v___x_572_ = v_____x_568_;
v_isShared_573_ = v_isSharedCheck_586_;
goto v_resetjp_571_;
}
else
{
lean_inc(v_snd_570_);
lean_dec(v_____x_568_);
v___x_572_ = lean_box(0);
v_isShared_573_ = v_isSharedCheck_586_;
goto v_resetjp_571_;
}
v_resetjp_571_:
{
lean_object* v_a_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_585_; 
v_a_574_ = lean_ctor_get(v_fst_569_, 0);
v_isSharedCheck_585_ = !lean_is_exclusive(v_fst_569_);
if (v_isSharedCheck_585_ == 0)
{
v___x_576_ = v_fst_569_;
v_isShared_577_ = v_isSharedCheck_585_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_a_574_);
lean_dec(v_fst_569_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_585_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v___x_579_; 
if (v_isShared_577_ == 0)
{
v___x_579_ = v___x_576_;
goto v_reusejp_578_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v_a_574_);
v___x_579_ = v_reuseFailAlloc_584_;
goto v_reusejp_578_;
}
v_reusejp_578_:
{
lean_object* v___x_581_; 
if (v_isShared_573_ == 0)
{
lean_ctor_set(v___x_572_, 0, v___x_579_);
v___x_581_ = v___x_572_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_583_; 
v_reuseFailAlloc_583_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_583_, 0, v___x_579_);
lean_ctor_set(v_reuseFailAlloc_583_, 1, v_snd_570_);
v___x_581_ = v_reuseFailAlloc_583_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
lean_object* v___x_582_; 
v___x_582_ = lean_apply_2(v_toPure_563_, lean_box(0), v___x_581_);
return v___x_582_;
}
}
}
}
}
else
{
lean_object* v_snd_588_; lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_628_; 
v_snd_588_ = lean_ctor_get(v_____x_568_, 1);
v_isSharedCheck_628_ = !lean_is_exclusive(v_____x_568_);
if (v_isSharedCheck_628_ == 0)
{
lean_object* v_unused_629_; 
v_unused_629_ = lean_ctor_get(v_____x_568_, 0);
lean_dec(v_unused_629_);
v___x_590_ = v_____x_568_;
v_isShared_591_ = v_isSharedCheck_628_;
goto v_resetjp_589_;
}
else
{
lean_inc(v_snd_588_);
lean_dec(v_____x_568_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_628_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v_a_592_; lean_object* v___x_621_; uint8_t v___x_622_; 
v_a_592_ = lean_ctor_get(v_fst_569_, 0);
lean_inc(v_a_592_);
lean_dec_ref_known(v_fst_569_, 1);
v___x_621_ = lean_unsigned_to_nat(0u);
v___x_622_ = lean_nat_dec_lt(v___x_621_, v_maxCalls_567_);
if (v___x_622_ == 0)
{
lean_dec(v_a_592_);
goto v___jp_593_;
}
else
{
lean_object* v_numCalls_623_; uint8_t v___x_624_; 
v_numCalls_623_ = lean_ctor_get(v_a_592_, 2);
lean_inc(v_numCalls_623_);
lean_dec(v_a_592_);
v___x_624_ = lean_nat_dec_le(v_maxCalls_567_, v_numCalls_623_);
lean_dec(v_numCalls_623_);
if (v___x_624_ == 0)
{
goto v___jp_593_;
}
else
{
lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
lean_del_object(v___x_590_);
lean_dec(v_toBind_565_);
lean_dec_ref(v_inst_564_);
v___x_625_ = ((lean_object*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9___closed__0));
v___x_626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_626_, 0, v___x_625_);
lean_ctor_set(v___x_626_, 1, v_snd_588_);
v___x_627_ = lean_apply_2(v_toPure_563_, lean_box(0), v___x_626_);
return v___x_627_;
}
}
v___jp_593_:
{
lean_object* v_cur_594_; lean_object* v_added_595_; lean_object* v_numCalls_596_; uint8_t v_found_597_; lean_object* v___x_599_; uint8_t v_isShared_600_; uint8_t v_isSharedCheck_620_; 
v_cur_594_ = lean_ctor_get(v_snd_588_, 0);
v_added_595_ = lean_ctor_get(v_snd_588_, 1);
v_numCalls_596_ = lean_ctor_get(v_snd_588_, 2);
v_found_597_ = lean_ctor_get_uint8(v_snd_588_, sizeof(void*)*3);
v_isSharedCheck_620_ = !lean_is_exclusive(v_snd_588_);
if (v_isSharedCheck_620_ == 0)
{
v___x_599_ = v_snd_588_;
v_isShared_600_ = v_isSharedCheck_620_;
goto v_resetjp_598_;
}
else
{
lean_inc(v_numCalls_596_);
lean_inc(v_added_595_);
lean_inc(v_cur_594_);
lean_dec(v_snd_588_);
v___x_599_ = lean_box(0);
v_isShared_600_ = v_isSharedCheck_620_;
goto v_resetjp_598_;
}
v_resetjp_598_:
{
uint8_t v___x_601_; lean_object* v___x_602_; lean_object* v___f_603_; lean_object* v___f_604_; lean_object* v___f_605_; lean_object* v___f_606_; lean_object* v___f_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_612_; 
v___x_601_ = 1;
v___x_602_ = lean_box(v___x_601_);
lean_inc_n(v_toPure_563_, 5);
v___f_603_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_603_, 0, v_toPure_563_);
lean_closure_set(v___f_603_, 1, v___x_602_);
lean_inc_n(v_toBind_565_, 3);
v___f_604_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__1), 5, 4);
lean_closure_set(v___f_604_, 0, v_toPure_563_);
lean_closure_set(v___f_604_, 1, v_inst_564_);
lean_closure_set(v___f_604_, 2, v_toBind_565_);
lean_closure_set(v___f_604_, 3, v___f_603_);
v___f_605_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__6), 4, 3);
lean_closure_set(v___f_605_, 0, v_toPure_563_);
lean_closure_set(v___f_605_, 1, v_toBind_565_);
lean_closure_set(v___f_605_, 2, v___f_604_);
lean_inc_ref(v_a_566_);
v___f_606_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__7___boxed), 5, 4);
lean_closure_set(v___f_606_, 0, v_toPure_563_);
lean_closure_set(v___f_606_, 1, v_a_566_);
lean_closure_set(v___f_606_, 2, v_toBind_565_);
lean_closure_set(v___f_606_, 3, v___f_605_);
v___f_607_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_markFound___redArg___lam__0), 2, 1);
lean_closure_set(v___f_607_, 0, v_toPure_563_);
v___x_608_ = lean_box(0);
v___x_609_ = lean_unsigned_to_nat(1u);
v___x_610_ = lean_nat_add(v_numCalls_596_, v___x_609_);
lean_dec(v_numCalls_596_);
if (v_isShared_600_ == 0)
{
lean_ctor_set(v___x_599_, 2, v___x_610_);
v___x_612_ = v___x_599_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v_cur_594_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v_added_595_);
lean_ctor_set(v_reuseFailAlloc_619_, 2, v___x_610_);
lean_ctor_set_uint8(v_reuseFailAlloc_619_, sizeof(void*)*3, v_found_597_);
v___x_612_ = v_reuseFailAlloc_619_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
lean_object* v___x_614_; 
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 1, v___x_612_);
lean_ctor_set(v___x_590_, 0, v___x_608_);
v___x_614_ = v___x_590_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v___x_608_);
lean_ctor_set(v_reuseFailAlloc_618_, 1, v___x_612_);
v___x_614_ = v_reuseFailAlloc_618_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; 
v___x_615_ = lean_apply_2(v_toPure_563_, lean_box(0), v___x_614_);
lean_inc(v_toBind_565_);
v___x_616_ = lean_apply_4(v_toBind_565_, lean_box(0), lean_box(0), v___x_615_, v___f_607_);
v___x_617_ = lean_apply_4(v_toBind_565_, lean_box(0), lean_box(0), v___x_616_, v___f_606_);
return v___x_617_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9___boxed(lean_object* v_toPure_630_, lean_object* v_inst_631_, lean_object* v_toBind_632_, lean_object* v_a_633_, lean_object* v_maxCalls_634_, lean_object* v_____x_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9(v_toPure_630_, v_inst_631_, v_toBind_632_, v_a_633_, v_maxCalls_634_, v_____x_635_);
lean_dec(v_maxCalls_634_);
lean_dec_ref(v_a_633_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__10(lean_object* v_toPure_637_, lean_object* v_inst_638_, lean_object* v_toBind_639_, lean_object* v_a_640_, lean_object* v_____x_641_){
_start:
{
lean_object* v_fst_642_; 
v_fst_642_ = lean_ctor_get(v_____x_641_, 0);
lean_inc(v_fst_642_);
if (lean_obj_tag(v_fst_642_) == 0)
{
lean_object* v_snd_643_; lean_object* v___x_645_; uint8_t v_isShared_646_; uint8_t v_isSharedCheck_659_; 
lean_dec(v_toBind_639_);
lean_dec_ref(v_inst_638_);
v_snd_643_ = lean_ctor_get(v_____x_641_, 1);
v_isSharedCheck_659_ = !lean_is_exclusive(v_____x_641_);
if (v_isSharedCheck_659_ == 0)
{
lean_object* v_unused_660_; 
v_unused_660_ = lean_ctor_get(v_____x_641_, 0);
lean_dec(v_unused_660_);
v___x_645_ = v_____x_641_;
v_isShared_646_ = v_isSharedCheck_659_;
goto v_resetjp_644_;
}
else
{
lean_inc(v_snd_643_);
lean_dec(v_____x_641_);
v___x_645_ = lean_box(0);
v_isShared_646_ = v_isSharedCheck_659_;
goto v_resetjp_644_;
}
v_resetjp_644_:
{
lean_object* v_a_647_; lean_object* v___x_649_; uint8_t v_isShared_650_; uint8_t v_isSharedCheck_658_; 
v_a_647_ = lean_ctor_get(v_fst_642_, 0);
v_isSharedCheck_658_ = !lean_is_exclusive(v_fst_642_);
if (v_isSharedCheck_658_ == 0)
{
v___x_649_ = v_fst_642_;
v_isShared_650_ = v_isSharedCheck_658_;
goto v_resetjp_648_;
}
else
{
lean_inc(v_a_647_);
lean_dec(v_fst_642_);
v___x_649_ = lean_box(0);
v_isShared_650_ = v_isSharedCheck_658_;
goto v_resetjp_648_;
}
v_resetjp_648_:
{
lean_object* v___x_652_; 
if (v_isShared_650_ == 0)
{
v___x_652_ = v___x_649_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_a_647_);
v___x_652_ = v_reuseFailAlloc_657_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
lean_object* v___x_654_; 
if (v_isShared_646_ == 0)
{
lean_ctor_set(v___x_645_, 0, v___x_652_);
v___x_654_ = v___x_645_;
goto v_reusejp_653_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v___x_652_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v_snd_643_);
v___x_654_ = v_reuseFailAlloc_656_;
goto v_reusejp_653_;
}
v_reusejp_653_:
{
lean_object* v___x_655_; 
v___x_655_ = lean_apply_2(v_toPure_637_, lean_box(0), v___x_654_);
return v___x_655_;
}
}
}
}
}
else
{
lean_object* v_a_661_; lean_object* v_snd_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_675_; 
v_a_661_ = lean_ctor_get(v_fst_642_, 0);
lean_inc(v_a_661_);
lean_dec_ref_known(v_fst_642_, 1);
v_snd_662_ = lean_ctor_get(v_____x_641_, 1);
v_isSharedCheck_675_ = !lean_is_exclusive(v_____x_641_);
if (v_isSharedCheck_675_ == 0)
{
lean_object* v_unused_676_; 
v_unused_676_ = lean_ctor_get(v_____x_641_, 0);
lean_dec(v_unused_676_);
v___x_664_ = v_____x_641_;
v_isShared_665_ = v_isSharedCheck_675_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_snd_662_);
lean_dec(v_____x_641_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_675_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v_maxCalls_666_; lean_object* v___f_667_; lean_object* v___f_668_; lean_object* v___x_670_; 
v_maxCalls_666_ = lean_ctor_get(v_a_661_, 2);
lean_inc(v_maxCalls_666_);
lean_dec(v_a_661_);
lean_inc_ref(v_a_640_);
lean_inc(v_toBind_639_);
lean_inc_n(v_toPure_637_, 2);
v___f_667_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__9___boxed), 6, 5);
lean_closure_set(v___f_667_, 0, v_toPure_637_);
lean_closure_set(v___f_667_, 1, v_inst_638_);
lean_closure_set(v___f_667_, 2, v_toBind_639_);
lean_closure_set(v___f_667_, 3, v_a_640_);
lean_closure_set(v___f_667_, 4, v_maxCalls_666_);
v___f_668_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__5), 2, 1);
lean_closure_set(v___f_668_, 0, v_toPure_637_);
lean_inc(v_snd_662_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 0, v_snd_662_);
v___x_670_ = v___x_664_;
goto v_reusejp_669_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v_snd_662_);
lean_ctor_set(v_reuseFailAlloc_674_, 1, v_snd_662_);
v___x_670_ = v_reuseFailAlloc_674_;
goto v_reusejp_669_;
}
v_reusejp_669_:
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_671_ = lean_apply_2(v_toPure_637_, lean_box(0), v___x_670_);
lean_inc(v_toBind_639_);
v___x_672_ = lean_apply_4(v_toBind_639_, lean_box(0), lean_box(0), v___x_671_, v___f_668_);
v___x_673_ = lean_apply_4(v_toBind_639_, lean_box(0), lean_box(0), v___x_672_, v___f_667_);
return v___x_673_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__10___boxed(lean_object* v_toPure_677_, lean_object* v_inst_678_, lean_object* v_toBind_679_, lean_object* v_a_680_, lean_object* v_____x_681_){
_start:
{
lean_object* v_res_682_; 
v_res_682_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__10(v_toPure_677_, v_inst_678_, v_toBind_679_, v_a_680_, v_____x_681_);
lean_dec_ref(v_a_680_);
return v_res_682_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg(lean_object* v_inst_683_, lean_object* v_a_684_, lean_object* v_a_685_){
_start:
{
lean_object* v_toApplicative_686_; lean_object* v_toBind_687_; lean_object* v_toPure_688_; lean_object* v___f_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; lean_object* v___x_693_; 
v_toApplicative_686_ = lean_ctor_get(v_inst_683_, 0);
v_toBind_687_ = lean_ctor_get(v_inst_683_, 1);
lean_inc_n(v_toBind_687_, 2);
v_toPure_688_ = lean_ctor_get(v_toApplicative_686_, 1);
lean_inc_n(v_toPure_688_, 2);
lean_inc_ref_n(v_a_684_, 2);
v___f_689_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__10___boxed), 5, 4);
lean_closure_set(v___f_689_, 0, v_toPure_688_);
lean_closure_set(v___f_689_, 1, v_inst_683_);
lean_closure_set(v___f_689_, 2, v_toBind_687_);
lean_closure_set(v___f_689_, 3, v_a_684_);
v___x_690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_690_, 0, v_a_684_);
v___x_691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_691_, 0, v___x_690_);
lean_ctor_set(v___x_691_, 1, v_a_685_);
v___x_692_ = lean_apply_2(v_toPure_688_, lean_box(0), v___x_691_);
v___x_693_ = lean_apply_4(v_toBind_687_, lean_box(0), lean_box(0), v___x_692_, v___f_689_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___boxed(lean_object* v_inst_694_, lean_object* v_a_695_, lean_object* v_a_696_){
_start:
{
lean_object* v_res_697_; 
v_res_697_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg(v_inst_694_, v_a_695_, v_a_696_);
lean_dec_ref(v_a_695_);
return v_res_697_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur(lean_object* v_m_698_, lean_object* v_inst_699_, lean_object* v_a_700_, lean_object* v_a_701_){
_start:
{
lean_object* v___x_702_; 
v___x_702_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg(v_inst_699_, v_a_700_, v_a_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___boxed(lean_object* v_m_703_, lean_object* v_inst_704_, lean_object* v_a_705_, lean_object* v_a_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur(v_m_703_, v_inst_704_, v_a_705_, v_a_706_);
lean_dec_ref(v_a_705_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__0(lean_object* v_toPure_708_, lean_object* v_____x_709_){
_start:
{
lean_object* v_fst_710_; 
v_fst_710_ = lean_ctor_get(v_____x_709_, 0);
lean_inc(v_fst_710_);
if (lean_obj_tag(v_fst_710_) == 0)
{
lean_object* v_snd_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_727_; 
v_snd_711_ = lean_ctor_get(v_____x_709_, 1);
v_isSharedCheck_727_ = !lean_is_exclusive(v_____x_709_);
if (v_isSharedCheck_727_ == 0)
{
lean_object* v_unused_728_; 
v_unused_728_ = lean_ctor_get(v_____x_709_, 0);
lean_dec(v_unused_728_);
v___x_713_ = v_____x_709_;
v_isShared_714_ = v_isSharedCheck_727_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_snd_711_);
lean_dec(v_____x_709_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_727_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
lean_object* v_a_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_726_; 
v_a_715_ = lean_ctor_get(v_fst_710_, 0);
v_isSharedCheck_726_ = !lean_is_exclusive(v_fst_710_);
if (v_isSharedCheck_726_ == 0)
{
v___x_717_ = v_fst_710_;
v_isShared_718_ = v_isSharedCheck_726_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_a_715_);
lean_dec(v_fst_710_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_726_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v___x_720_; 
if (v_isShared_718_ == 0)
{
v___x_720_ = v___x_717_;
goto v_reusejp_719_;
}
else
{
lean_object* v_reuseFailAlloc_725_; 
v_reuseFailAlloc_725_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_725_, 0, v_a_715_);
v___x_720_ = v_reuseFailAlloc_725_;
goto v_reusejp_719_;
}
v_reusejp_719_:
{
lean_object* v___x_722_; 
if (v_isShared_714_ == 0)
{
lean_ctor_set(v___x_713_, 0, v___x_720_);
v___x_722_ = v___x_713_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_724_; 
v_reuseFailAlloc_724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_724_, 0, v___x_720_);
lean_ctor_set(v_reuseFailAlloc_724_, 1, v_snd_711_);
v___x_722_ = v_reuseFailAlloc_724_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
lean_object* v___x_723_; 
v___x_723_ = lean_apply_2(v_toPure_708_, lean_box(0), v___x_722_);
return v___x_723_;
}
}
}
}
}
else
{
lean_object* v_snd_729_; lean_object* v___x_731_; uint8_t v_isShared_732_; uint8_t v_isSharedCheck_745_; 
v_snd_729_ = lean_ctor_get(v_____x_709_, 1);
v_isSharedCheck_745_ = !lean_is_exclusive(v_____x_709_);
if (v_isSharedCheck_745_ == 0)
{
lean_object* v_unused_746_; 
v_unused_746_ = lean_ctor_get(v_____x_709_, 0);
lean_dec(v_unused_746_);
v___x_731_ = v_____x_709_;
v_isShared_732_ = v_isSharedCheck_745_;
goto v_resetjp_730_;
}
else
{
lean_inc(v_snd_729_);
lean_dec(v_____x_709_);
v___x_731_ = lean_box(0);
v_isShared_732_ = v_isSharedCheck_745_;
goto v_resetjp_730_;
}
v_resetjp_730_:
{
lean_object* v_a_733_; lean_object* v___x_735_; uint8_t v_isShared_736_; uint8_t v_isSharedCheck_744_; 
v_a_733_ = lean_ctor_get(v_fst_710_, 0);
v_isSharedCheck_744_ = !lean_is_exclusive(v_fst_710_);
if (v_isSharedCheck_744_ == 0)
{
v___x_735_ = v_fst_710_;
v_isShared_736_ = v_isSharedCheck_744_;
goto v_resetjp_734_;
}
else
{
lean_inc(v_a_733_);
lean_dec(v_fst_710_);
v___x_735_ = lean_box(0);
v_isShared_736_ = v_isSharedCheck_744_;
goto v_resetjp_734_;
}
v_resetjp_734_:
{
lean_object* v___x_738_; 
if (v_isShared_736_ == 0)
{
v___x_738_ = v___x_735_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_743_; 
v_reuseFailAlloc_743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_743_, 0, v_a_733_);
v___x_738_ = v_reuseFailAlloc_743_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
lean_object* v___x_740_; 
if (v_isShared_732_ == 0)
{
lean_ctor_set(v___x_731_, 0, v___x_738_);
v___x_740_ = v___x_731_;
goto v_reusejp_739_;
}
else
{
lean_object* v_reuseFailAlloc_742_; 
v_reuseFailAlloc_742_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_742_, 0, v___x_738_);
lean_ctor_set(v_reuseFailAlloc_742_, 1, v_snd_729_);
v___x_740_ = v_reuseFailAlloc_742_;
goto v_reusejp_739_;
}
v_reusejp_739_:
{
lean_object* v___x_741_; 
v___x_741_ = lean_apply_2(v_toPure_708_, lean_box(0), v___x_740_);
return v___x_741_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__1(lean_object* v_toPure_747_, lean_object* v___x_748_, lean_object* v_____x_749_){
_start:
{
lean_object* v_fst_750_; 
v_fst_750_ = lean_ctor_get(v_____x_749_, 0);
lean_inc(v_fst_750_);
if (lean_obj_tag(v_fst_750_) == 0)
{
lean_object* v_snd_751_; lean_object* v___x_753_; uint8_t v_isShared_754_; uint8_t v_isSharedCheck_767_; 
v_snd_751_ = lean_ctor_get(v_____x_749_, 1);
v_isSharedCheck_767_ = !lean_is_exclusive(v_____x_749_);
if (v_isSharedCheck_767_ == 0)
{
lean_object* v_unused_768_; 
v_unused_768_ = lean_ctor_get(v_____x_749_, 0);
lean_dec(v_unused_768_);
v___x_753_ = v_____x_749_;
v_isShared_754_ = v_isSharedCheck_767_;
goto v_resetjp_752_;
}
else
{
lean_inc(v_snd_751_);
lean_dec(v_____x_749_);
v___x_753_ = lean_box(0);
v_isShared_754_ = v_isSharedCheck_767_;
goto v_resetjp_752_;
}
v_resetjp_752_:
{
lean_object* v_a_755_; lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_766_; 
v_a_755_ = lean_ctor_get(v_fst_750_, 0);
v_isSharedCheck_766_ = !lean_is_exclusive(v_fst_750_);
if (v_isSharedCheck_766_ == 0)
{
v___x_757_ = v_fst_750_;
v_isShared_758_ = v_isSharedCheck_766_;
goto v_resetjp_756_;
}
else
{
lean_inc(v_a_755_);
lean_dec(v_fst_750_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_766_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_760_; 
if (v_isShared_758_ == 0)
{
v___x_760_ = v___x_757_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_a_755_);
v___x_760_ = v_reuseFailAlloc_765_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
lean_object* v___x_762_; 
if (v_isShared_754_ == 0)
{
lean_ctor_set(v___x_753_, 0, v___x_760_);
v___x_762_ = v___x_753_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v___x_760_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v_snd_751_);
v___x_762_ = v_reuseFailAlloc_764_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
lean_object* v___x_763_; 
v___x_763_ = lean_apply_2(v_toPure_747_, lean_box(0), v___x_762_);
return v___x_763_;
}
}
}
}
}
else
{
lean_object* v_a_769_; lean_object* v___x_771_; uint8_t v_isShared_772_; uint8_t v_isSharedCheck_796_; 
v_a_769_ = lean_ctor_get(v_fst_750_, 0);
v_isSharedCheck_796_ = !lean_is_exclusive(v_fst_750_);
if (v_isSharedCheck_796_ == 0)
{
v___x_771_ = v_fst_750_;
v_isShared_772_ = v_isSharedCheck_796_;
goto v_resetjp_770_;
}
else
{
lean_inc(v_a_769_);
lean_dec(v_fst_750_);
v___x_771_ = lean_box(0);
v_isShared_772_ = v_isSharedCheck_796_;
goto v_resetjp_770_;
}
v_resetjp_770_:
{
lean_object* v_fst_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_794_; 
v_fst_773_ = lean_ctor_get(v_a_769_, 0);
v_isSharedCheck_794_ = !lean_is_exclusive(v_a_769_);
if (v_isSharedCheck_794_ == 0)
{
lean_object* v_unused_795_; 
v_unused_795_ = lean_ctor_get(v_a_769_, 1);
lean_dec(v_unused_795_);
v___x_775_ = v_a_769_;
v_isShared_776_ = v_isSharedCheck_794_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_fst_773_);
lean_dec(v_a_769_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_794_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
if (lean_obj_tag(v_fst_773_) == 0)
{
lean_object* v_snd_777_; lean_object* v___x_779_; 
v_snd_777_ = lean_ctor_get(v_____x_749_, 1);
lean_inc(v_snd_777_);
lean_dec_ref(v_____x_749_);
if (v_isShared_772_ == 0)
{
lean_ctor_set(v___x_771_, 0, v___x_748_);
v___x_779_ = v___x_771_;
goto v_reusejp_778_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___x_748_);
v___x_779_ = v_reuseFailAlloc_784_;
goto v_reusejp_778_;
}
v_reusejp_778_:
{
lean_object* v___x_781_; 
if (v_isShared_776_ == 0)
{
lean_ctor_set(v___x_775_, 1, v_snd_777_);
lean_ctor_set(v___x_775_, 0, v___x_779_);
v___x_781_ = v___x_775_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v___x_779_);
lean_ctor_set(v_reuseFailAlloc_783_, 1, v_snd_777_);
v___x_781_ = v_reuseFailAlloc_783_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_782_; 
v___x_782_ = lean_apply_2(v_toPure_747_, lean_box(0), v___x_781_);
return v___x_782_;
}
}
}
else
{
lean_object* v_snd_785_; lean_object* v_val_786_; lean_object* v___x_788_; 
v_snd_785_ = lean_ctor_get(v_____x_749_, 1);
lean_inc(v_snd_785_);
lean_dec_ref(v_____x_749_);
v_val_786_ = lean_ctor_get(v_fst_773_, 0);
lean_inc(v_val_786_);
lean_dec_ref_known(v_fst_773_, 1);
if (v_isShared_772_ == 0)
{
lean_ctor_set(v___x_771_, 0, v_val_786_);
v___x_788_ = v___x_771_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_793_; 
v_reuseFailAlloc_793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_793_, 0, v_val_786_);
v___x_788_ = v_reuseFailAlloc_793_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
lean_object* v___x_790_; 
if (v_isShared_776_ == 0)
{
lean_ctor_set(v___x_775_, 1, v_snd_785_);
lean_ctor_set(v___x_775_, 0, v___x_788_);
v___x_790_ = v___x_775_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v___x_788_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v_snd_785_);
v___x_790_ = v_reuseFailAlloc_792_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
lean_object* v___x_791_; 
v___x_791_ = lean_apply_2(v_toPure_747_, lean_box(0), v___x_790_);
return v___x_791_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__2(lean_object* v_toPure_797_, lean_object* v___x_798_, lean_object* v___x_799_, lean_object* v_____x_800_){
_start:
{
lean_object* v_fst_801_; 
v_fst_801_ = lean_ctor_get(v_____x_800_, 0);
lean_inc(v_fst_801_);
if (lean_obj_tag(v_fst_801_) == 0)
{
lean_object* v_snd_802_; lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_818_; 
lean_dec_ref(v___x_798_);
v_snd_802_ = lean_ctor_get(v_____x_800_, 1);
v_isSharedCheck_818_ = !lean_is_exclusive(v_____x_800_);
if (v_isSharedCheck_818_ == 0)
{
lean_object* v_unused_819_; 
v_unused_819_ = lean_ctor_get(v_____x_800_, 0);
lean_dec(v_unused_819_);
v___x_804_ = v_____x_800_;
v_isShared_805_ = v_isSharedCheck_818_;
goto v_resetjp_803_;
}
else
{
lean_inc(v_snd_802_);
lean_dec(v_____x_800_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_818_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v_a_806_; lean_object* v___x_808_; uint8_t v_isShared_809_; uint8_t v_isSharedCheck_817_; 
v_a_806_ = lean_ctor_get(v_fst_801_, 0);
v_isSharedCheck_817_ = !lean_is_exclusive(v_fst_801_);
if (v_isSharedCheck_817_ == 0)
{
v___x_808_ = v_fst_801_;
v_isShared_809_ = v_isSharedCheck_817_;
goto v_resetjp_807_;
}
else
{
lean_inc(v_a_806_);
lean_dec(v_fst_801_);
v___x_808_ = lean_box(0);
v_isShared_809_ = v_isSharedCheck_817_;
goto v_resetjp_807_;
}
v_resetjp_807_:
{
lean_object* v___x_811_; 
if (v_isShared_809_ == 0)
{
v___x_811_ = v___x_808_;
goto v_reusejp_810_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v_a_806_);
v___x_811_ = v_reuseFailAlloc_816_;
goto v_reusejp_810_;
}
v_reusejp_810_:
{
lean_object* v___x_813_; 
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 0, v___x_811_);
v___x_813_ = v___x_804_;
goto v_reusejp_812_;
}
else
{
lean_object* v_reuseFailAlloc_815_; 
v_reuseFailAlloc_815_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_815_, 0, v___x_811_);
lean_ctor_set(v_reuseFailAlloc_815_, 1, v_snd_802_);
v___x_813_ = v_reuseFailAlloc_815_;
goto v_reusejp_812_;
}
v_reusejp_812_:
{
lean_object* v___x_814_; 
v___x_814_ = lean_apply_2(v_toPure_797_, lean_box(0), v___x_813_);
return v___x_814_;
}
}
}
}
}
else
{
lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_855_; 
v_a_820_ = lean_ctor_get(v_fst_801_, 0);
v_isSharedCheck_855_ = !lean_is_exclusive(v_fst_801_);
if (v_isSharedCheck_855_ == 0)
{
v___x_822_ = v_fst_801_;
v_isShared_823_ = v_isSharedCheck_855_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_dec(v_fst_801_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_855_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
uint8_t v___x_824_; 
v___x_824_ = lean_unbox(v_a_820_);
lean_dec(v_a_820_);
if (v___x_824_ == 0)
{
lean_object* v_snd_825_; lean_object* v___x_827_; uint8_t v_isShared_828_; uint8_t v_isSharedCheck_837_; 
v_snd_825_ = lean_ctor_get(v_____x_800_, 1);
v_isSharedCheck_837_ = !lean_is_exclusive(v_____x_800_);
if (v_isSharedCheck_837_ == 0)
{
lean_object* v_unused_838_; 
v_unused_838_ = lean_ctor_get(v_____x_800_, 0);
lean_dec(v_unused_838_);
v___x_827_ = v_____x_800_;
v_isShared_828_ = v_isSharedCheck_837_;
goto v_resetjp_826_;
}
else
{
lean_inc(v_snd_825_);
lean_dec(v_____x_800_);
v___x_827_ = lean_box(0);
v_isShared_828_ = v_isSharedCheck_837_;
goto v_resetjp_826_;
}
v_resetjp_826_:
{
lean_object* v___x_829_; lean_object* v___x_831_; 
v___x_829_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_829_, 0, v___x_798_);
if (v_isShared_823_ == 0)
{
lean_ctor_set(v___x_822_, 0, v___x_829_);
v___x_831_ = v___x_822_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v___x_829_);
v___x_831_ = v_reuseFailAlloc_836_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_833_; 
if (v_isShared_828_ == 0)
{
lean_ctor_set(v___x_827_, 0, v___x_831_);
v___x_833_ = v___x_827_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v___x_831_);
lean_ctor_set(v_reuseFailAlloc_835_, 1, v_snd_825_);
v___x_833_ = v_reuseFailAlloc_835_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
lean_object* v___x_834_; 
v___x_834_ = lean_apply_2(v_toPure_797_, lean_box(0), v___x_833_);
return v___x_834_;
}
}
}
}
else
{
lean_object* v_snd_839_; lean_object* v___x_841_; uint8_t v_isShared_842_; uint8_t v_isSharedCheck_853_; 
lean_dec_ref(v___x_798_);
v_snd_839_ = lean_ctor_get(v_____x_800_, 1);
v_isSharedCheck_853_ = !lean_is_exclusive(v_____x_800_);
if (v_isSharedCheck_853_ == 0)
{
lean_object* v_unused_854_; 
v_unused_854_ = lean_ctor_get(v_____x_800_, 0);
lean_dec(v_unused_854_);
v___x_841_ = v_____x_800_;
v_isShared_842_ = v_isSharedCheck_853_;
goto v_resetjp_840_;
}
else
{
lean_inc(v_snd_839_);
lean_dec(v_____x_800_);
v___x_841_ = lean_box(0);
v_isShared_842_ = v_isSharedCheck_853_;
goto v_resetjp_840_;
}
v_resetjp_840_:
{
lean_object* v___x_843_; lean_object* v___x_845_; 
v___x_843_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_843_, 0, v___x_799_);
if (v_isShared_842_ == 0)
{
lean_ctor_set(v___x_841_, 1, v___x_799_);
lean_ctor_set(v___x_841_, 0, v___x_843_);
v___x_845_ = v___x_841_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_852_; 
v_reuseFailAlloc_852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_852_, 0, v___x_843_);
lean_ctor_set(v_reuseFailAlloc_852_, 1, v___x_799_);
v___x_845_ = v_reuseFailAlloc_852_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
lean_object* v___x_846_; lean_object* v___x_848_; 
v___x_846_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_846_, 0, v___x_845_);
if (v_isShared_823_ == 0)
{
lean_ctor_set(v___x_822_, 0, v___x_846_);
v___x_848_ = v___x_822_;
goto v_reusejp_847_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v___x_846_);
v___x_848_ = v_reuseFailAlloc_851_;
goto v_reusejp_847_;
}
v_reusejp_847_:
{
lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_849_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_849_, 0, v___x_848_);
lean_ctor_set(v___x_849_, 1, v_snd_839_);
v___x_850_ = lean_apply_2(v_toPure_797_, lean_box(0), v___x_849_);
return v___x_850_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__3(lean_object* v_inst_856_, lean_object* v_toBind_857_, lean_object* v___f_858_, lean_object* v_____r_859_, lean_object* v___y_860_, lean_object* v___y_861_){
_start:
{
lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_862_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg(v_inst_856_, v___y_860_, v___y_861_);
v___x_863_ = lean_apply_4(v_toBind_857_, lean_box(0), lean_box(0), v___x_862_, v___f_858_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__3___boxed(lean_object* v_inst_864_, lean_object* v_toBind_865_, lean_object* v___f_866_, lean_object* v_____r_867_, lean_object* v___y_868_, lean_object* v___y_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__3(v_inst_864_, v_toBind_865_, v___f_866_, v_____r_867_, v___y_868_, v___y_869_);
lean_dec_ref(v___y_868_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__4(lean_object* v_toPure_871_, lean_object* v_next_872_, lean_object* v_G_873_, lean_object* v___y_874_, lean_object* v_____x_875_){
_start:
{
lean_object* v_fst_876_; 
v_fst_876_ = lean_ctor_get(v_____x_875_, 0);
lean_inc(v_fst_876_);
if (lean_obj_tag(v_fst_876_) == 0)
{
lean_object* v_snd_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_893_; 
lean_dec(v_G_873_);
v_snd_877_ = lean_ctor_get(v_____x_875_, 1);
v_isSharedCheck_893_ = !lean_is_exclusive(v_____x_875_);
if (v_isSharedCheck_893_ == 0)
{
lean_object* v_unused_894_; 
v_unused_894_ = lean_ctor_get(v_____x_875_, 0);
lean_dec(v_unused_894_);
v___x_879_ = v_____x_875_;
v_isShared_880_ = v_isSharedCheck_893_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_snd_877_);
lean_dec(v_____x_875_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_893_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
lean_object* v_a_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_892_; 
v_a_881_ = lean_ctor_get(v_fst_876_, 0);
v_isSharedCheck_892_ = !lean_is_exclusive(v_fst_876_);
if (v_isSharedCheck_892_ == 0)
{
v___x_883_ = v_fst_876_;
v_isShared_884_ = v_isSharedCheck_892_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_a_881_);
lean_dec(v_fst_876_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_892_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___x_886_; 
if (v_isShared_884_ == 0)
{
v___x_886_ = v___x_883_;
goto v_reusejp_885_;
}
else
{
lean_object* v_reuseFailAlloc_891_; 
v_reuseFailAlloc_891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_891_, 0, v_a_881_);
v___x_886_ = v_reuseFailAlloc_891_;
goto v_reusejp_885_;
}
v_reusejp_885_:
{
lean_object* v___x_888_; 
if (v_isShared_880_ == 0)
{
lean_ctor_set(v___x_879_, 0, v___x_886_);
v___x_888_ = v___x_879_;
goto v_reusejp_887_;
}
else
{
lean_object* v_reuseFailAlloc_890_; 
v_reuseFailAlloc_890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_890_, 0, v___x_886_);
lean_ctor_set(v_reuseFailAlloc_890_, 1, v_snd_877_);
v___x_888_ = v_reuseFailAlloc_890_;
goto v_reusejp_887_;
}
v_reusejp_887_:
{
lean_object* v___x_889_; 
v___x_889_ = lean_apply_2(v_toPure_871_, lean_box(0), v___x_888_);
return v___x_889_;
}
}
}
}
}
else
{
lean_object* v_a_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_918_; 
v_a_895_ = lean_ctor_get(v_fst_876_, 0);
v_isSharedCheck_918_ = !lean_is_exclusive(v_fst_876_);
if (v_isSharedCheck_918_ == 0)
{
v___x_897_ = v_fst_876_;
v_isShared_898_ = v_isSharedCheck_918_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_a_895_);
lean_dec(v_fst_876_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_918_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
if (lean_obj_tag(v_a_895_) == 0)
{
lean_object* v_snd_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_911_; 
lean_dec(v_G_873_);
v_snd_899_ = lean_ctor_get(v_____x_875_, 1);
v_isSharedCheck_911_ = !lean_is_exclusive(v_____x_875_);
if (v_isSharedCheck_911_ == 0)
{
lean_object* v_unused_912_; 
v_unused_912_ = lean_ctor_get(v_____x_875_, 0);
lean_dec(v_unused_912_);
v___x_901_ = v_____x_875_;
v_isShared_902_ = v_isSharedCheck_911_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_snd_899_);
lean_dec(v_____x_875_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_911_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
lean_object* v_a_903_; lean_object* v___x_905_; 
v_a_903_ = lean_ctor_get(v_a_895_, 0);
lean_inc(v_a_903_);
lean_dec_ref_known(v_a_895_, 1);
if (v_isShared_898_ == 0)
{
lean_ctor_set(v___x_897_, 0, v_a_903_);
v___x_905_ = v___x_897_;
goto v_reusejp_904_;
}
else
{
lean_object* v_reuseFailAlloc_910_; 
v_reuseFailAlloc_910_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_910_, 0, v_a_903_);
v___x_905_ = v_reuseFailAlloc_910_;
goto v_reusejp_904_;
}
v_reusejp_904_:
{
lean_object* v___x_907_; 
if (v_isShared_902_ == 0)
{
lean_ctor_set(v___x_901_, 0, v___x_905_);
v___x_907_ = v___x_901_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_909_; 
v_reuseFailAlloc_909_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_909_, 0, v___x_905_);
lean_ctor_set(v_reuseFailAlloc_909_, 1, v_snd_899_);
v___x_907_ = v_reuseFailAlloc_909_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
lean_object* v___x_908_; 
v___x_908_ = lean_apply_2(v_toPure_871_, lean_box(0), v___x_907_);
return v___x_908_;
}
}
}
}
else
{
lean_object* v_snd_913_; lean_object* v_a_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; 
lean_del_object(v___x_897_);
lean_dec(v_toPure_871_);
v_snd_913_ = lean_ctor_get(v_____x_875_, 1);
lean_inc(v_snd_913_);
lean_dec_ref(v_____x_875_);
v_a_914_ = lean_ctor_get(v_a_895_, 0);
lean_inc(v_a_914_);
lean_dec_ref_known(v_a_895_, 1);
v___x_915_ = lean_unsigned_to_nat(1u);
v___x_916_ = lean_nat_add(v_next_872_, v___x_915_);
lean_inc_ref(v___y_874_);
v___x_917_ = lean_apply_6(v_G_873_, v___x_916_, v_a_914_, lean_box(0), lean_box(0), v___y_874_, v_snd_913_);
return v___x_917_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__4___boxed(lean_object* v_toPure_919_, lean_object* v_next_920_, lean_object* v_G_921_, lean_object* v___y_922_, lean_object* v_____x_923_){
_start:
{
lean_object* v_res_924_; 
v_res_924_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__4(v_toPure_919_, v_next_920_, v_G_921_, v___y_922_, v_____x_923_);
lean_dec_ref(v___y_922_);
lean_dec(v_next_920_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__5(lean_object* v_toPure_925_, lean_object* v___f_926_, lean_object* v___y_927_, lean_object* v_____x_928_){
_start:
{
lean_object* v_fst_929_; 
v_fst_929_ = lean_ctor_get(v_____x_928_, 0);
lean_inc(v_fst_929_);
if (lean_obj_tag(v_fst_929_) == 0)
{
lean_object* v_snd_930_; lean_object* v___x_932_; uint8_t v_isShared_933_; uint8_t v_isSharedCheck_946_; 
lean_dec(v___f_926_);
v_snd_930_ = lean_ctor_get(v_____x_928_, 1);
v_isSharedCheck_946_ = !lean_is_exclusive(v_____x_928_);
if (v_isSharedCheck_946_ == 0)
{
lean_object* v_unused_947_; 
v_unused_947_ = lean_ctor_get(v_____x_928_, 0);
lean_dec(v_unused_947_);
v___x_932_ = v_____x_928_;
v_isShared_933_ = v_isSharedCheck_946_;
goto v_resetjp_931_;
}
else
{
lean_inc(v_snd_930_);
lean_dec(v_____x_928_);
v___x_932_ = lean_box(0);
v_isShared_933_ = v_isSharedCheck_946_;
goto v_resetjp_931_;
}
v_resetjp_931_:
{
lean_object* v_a_934_; lean_object* v___x_936_; uint8_t v_isShared_937_; uint8_t v_isSharedCheck_945_; 
v_a_934_ = lean_ctor_get(v_fst_929_, 0);
v_isSharedCheck_945_ = !lean_is_exclusive(v_fst_929_);
if (v_isSharedCheck_945_ == 0)
{
v___x_936_ = v_fst_929_;
v_isShared_937_ = v_isSharedCheck_945_;
goto v_resetjp_935_;
}
else
{
lean_inc(v_a_934_);
lean_dec(v_fst_929_);
v___x_936_ = lean_box(0);
v_isShared_937_ = v_isSharedCheck_945_;
goto v_resetjp_935_;
}
v_resetjp_935_:
{
lean_object* v___x_939_; 
if (v_isShared_937_ == 0)
{
v___x_939_ = v___x_936_;
goto v_reusejp_938_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v_a_934_);
v___x_939_ = v_reuseFailAlloc_944_;
goto v_reusejp_938_;
}
v_reusejp_938_:
{
lean_object* v___x_941_; 
if (v_isShared_933_ == 0)
{
lean_ctor_set(v___x_932_, 0, v___x_939_);
v___x_941_ = v___x_932_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_943_; 
v_reuseFailAlloc_943_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_943_, 0, v___x_939_);
lean_ctor_set(v_reuseFailAlloc_943_, 1, v_snd_930_);
v___x_941_ = v_reuseFailAlloc_943_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
lean_object* v___x_942_; 
v___x_942_ = lean_apply_2(v_toPure_925_, lean_box(0), v___x_941_);
return v___x_942_;
}
}
}
}
}
else
{
lean_object* v_snd_948_; lean_object* v_a_949_; lean_object* v___x_950_; 
lean_dec(v_toPure_925_);
v_snd_948_ = lean_ctor_get(v_____x_928_, 1);
lean_inc(v_snd_948_);
lean_dec_ref(v_____x_928_);
v_a_949_ = lean_ctor_get(v_fst_929_, 0);
lean_inc(v_a_949_);
lean_dec_ref_known(v_fst_929_, 1);
lean_inc_ref(v___y_927_);
v___x_950_ = lean_apply_3(v___f_926_, v_a_949_, v___y_927_, v_snd_948_);
return v___x_950_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__5___boxed(lean_object* v_toPure_951_, lean_object* v___f_952_, lean_object* v___y_953_, lean_object* v_____x_954_){
_start:
{
lean_object* v_res_955_; 
v_res_955_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__5(v_toPure_951_, v___f_952_, v___y_953_, v_____x_954_);
lean_dec_ref(v___y_953_);
return v_res_955_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__6(lean_object* v___x_956_, lean_object* v_toPure_957_, lean_object* v_toBind_958_, lean_object* v___f_959_, lean_object* v_initialMask_960_, lean_object* v___f_961_, lean_object* v_inst_962_, lean_object* v___x_963_, lean_object* v_next_964_, lean_object* v_acc_965_, lean_object* v_h_966_, lean_object* v_G_967_, lean_object* v___y_968_, lean_object* v___y_969_){
_start:
{
uint8_t v___x_970_; 
v___x_970_ = lean_nat_dec_lt(v_next_964_, v___x_956_);
if (v___x_970_ == 0)
{
lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
lean_dec(v_G_967_);
lean_dec(v_next_964_);
lean_dec_ref(v_inst_962_);
lean_dec(v___f_961_);
lean_dec(v___f_959_);
lean_dec(v_toBind_958_);
v___x_971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_971_, 0, v_acc_965_);
v___x_972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_972_, 0, v___x_971_);
lean_ctor_set(v___x_972_, 1, v___y_969_);
v___x_973_ = lean_apply_2(v_toPure_957_, lean_box(0), v___x_972_);
return v___x_973_;
}
else
{
lean_object* v___f_974_; lean_object* v___y_976_; lean_object* v___x_979_; uint8_t v___x_980_; 
lean_dec_ref(v_acc_965_);
lean_inc_ref(v___y_968_);
lean_inc(v_next_964_);
lean_inc(v_toPure_957_);
v___f_974_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__4___boxed), 5, 4);
lean_closure_set(v___f_974_, 0, v_toPure_957_);
lean_closure_set(v___f_974_, 1, v_next_964_);
lean_closure_set(v___f_974_, 2, v_G_967_);
lean_closure_set(v___f_974_, 3, v___y_968_);
v___x_979_ = lean_array_fget_borrowed(v_initialMask_960_, v_next_964_);
v___x_980_ = lean_unbox(v___x_979_);
if (v___x_980_ == 0)
{
lean_object* v___f_981_; lean_object* v___x_982_; lean_object* v___x_983_; 
lean_inc_ref(v___y_968_);
v___f_981_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__5___boxed), 4, 3);
lean_closure_set(v___f_981_, 0, v_toPure_957_);
lean_closure_set(v___f_981_, 1, v___f_961_);
lean_closure_set(v___f_981_, 2, v___y_968_);
v___x_982_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_add___redArg(v_next_964_, v_inst_962_, v___y_969_);
lean_inc(v_toBind_958_);
v___x_983_ = lean_apply_4(v_toBind_958_, lean_box(0), lean_box(0), v___x_982_, v___f_981_);
v___y_976_ = v___x_983_;
goto v___jp_975_;
}
else
{
lean_object* v___x_984_; 
lean_dec(v_next_964_);
lean_dec_ref(v_inst_962_);
lean_dec(v_toPure_957_);
lean_inc_ref(v___y_968_);
v___x_984_ = lean_apply_3(v___f_961_, v___x_963_, v___y_968_, v___y_969_);
v___y_976_ = v___x_984_;
goto v___jp_975_;
}
v___jp_975_:
{
lean_object* v___x_977_; lean_object* v___x_978_; 
lean_inc(v_toBind_958_);
v___x_977_ = lean_apply_4(v_toBind_958_, lean_box(0), lean_box(0), v___y_976_, v___f_959_);
v___x_978_ = lean_apply_4(v_toBind_958_, lean_box(0), lean_box(0), v___x_977_, v___f_974_);
return v___x_978_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__6___boxed(lean_object* v___x_985_, lean_object* v_toPure_986_, lean_object* v_toBind_987_, lean_object* v___f_988_, lean_object* v_initialMask_989_, lean_object* v___f_990_, lean_object* v_inst_991_, lean_object* v___x_992_, lean_object* v_next_993_, lean_object* v_acc_994_, lean_object* v_h_995_, lean_object* v_G_996_, lean_object* v___y_997_, lean_object* v___y_998_){
_start:
{
lean_object* v_res_999_; 
v_res_999_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__6(v___x_985_, v_toPure_986_, v_toBind_987_, v___f_988_, v_initialMask_989_, v___f_990_, v_inst_991_, v___x_992_, v_next_993_, v_acc_994_, v_h_995_, v_G_996_, v___y_997_, v___y_998_);
lean_dec_ref(v___y_997_);
lean_dec_ref(v_initialMask_989_);
lean_dec(v___x_985_);
return v_res_999_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7(lean_object* v_toPure_1003_, lean_object* v_inst_1004_, lean_object* v_toBind_1005_, lean_object* v___f_1006_, lean_object* v_a_1007_, lean_object* v_____x_1008_){
_start:
{
lean_object* v_fst_1009_; 
v_fst_1009_ = lean_ctor_get(v_____x_1008_, 0);
lean_inc(v_fst_1009_);
if (lean_obj_tag(v_fst_1009_) == 0)
{
lean_object* v_snd_1010_; lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1026_; 
lean_dec(v___f_1006_);
lean_dec(v_toBind_1005_);
lean_dec_ref(v_inst_1004_);
v_snd_1010_ = lean_ctor_get(v_____x_1008_, 1);
v_isSharedCheck_1026_ = !lean_is_exclusive(v_____x_1008_);
if (v_isSharedCheck_1026_ == 0)
{
lean_object* v_unused_1027_; 
v_unused_1027_ = lean_ctor_get(v_____x_1008_, 0);
lean_dec(v_unused_1027_);
v___x_1012_ = v_____x_1008_;
v_isShared_1013_ = v_isSharedCheck_1026_;
goto v_resetjp_1011_;
}
else
{
lean_inc(v_snd_1010_);
lean_dec(v_____x_1008_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1026_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
lean_object* v_a_1014_; lean_object* v___x_1016_; uint8_t v_isShared_1017_; uint8_t v_isSharedCheck_1025_; 
v_a_1014_ = lean_ctor_get(v_fst_1009_, 0);
v_isSharedCheck_1025_ = !lean_is_exclusive(v_fst_1009_);
if (v_isSharedCheck_1025_ == 0)
{
v___x_1016_ = v_fst_1009_;
v_isShared_1017_ = v_isSharedCheck_1025_;
goto v_resetjp_1015_;
}
else
{
lean_inc(v_a_1014_);
lean_dec(v_fst_1009_);
v___x_1016_ = lean_box(0);
v_isShared_1017_ = v_isSharedCheck_1025_;
goto v_resetjp_1015_;
}
v_resetjp_1015_:
{
lean_object* v___x_1019_; 
if (v_isShared_1017_ == 0)
{
v___x_1019_ = v___x_1016_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1024_; 
v_reuseFailAlloc_1024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1024_, 0, v_a_1014_);
v___x_1019_ = v_reuseFailAlloc_1024_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
lean_object* v___x_1021_; 
if (v_isShared_1013_ == 0)
{
lean_ctor_set(v___x_1012_, 0, v___x_1019_);
v___x_1021_ = v___x_1012_;
goto v_reusejp_1020_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v___x_1019_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v_snd_1010_);
v___x_1021_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1020_;
}
v_reusejp_1020_:
{
lean_object* v___x_1022_; 
v___x_1022_ = lean_apply_2(v_toPure_1003_, lean_box(0), v___x_1021_);
return v___x_1022_;
}
}
}
}
}
else
{
lean_object* v_a_1028_; lean_object* v_snd_1029_; lean_object* v_initialMask_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___f_1034_; lean_object* v___x_1035_; lean_object* v___f_1036_; lean_object* v___f_1037_; lean_object* v___f_1038_; lean_object* v___x_6131__overap_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; 
v_a_1028_ = lean_ctor_get(v_fst_1009_, 0);
lean_inc(v_a_1028_);
lean_dec_ref_known(v_fst_1009_, 1);
v_snd_1029_ = lean_ctor_get(v_____x_1008_, 1);
lean_inc(v_snd_1029_);
lean_dec_ref(v_____x_1008_);
v_initialMask_1030_ = lean_ctor_get(v_a_1028_, 0);
lean_inc_ref(v_initialMask_1030_);
lean_dec(v_a_1028_);
v___x_1031_ = lean_array_get_size(v_initialMask_1030_);
v___x_1032_ = lean_unsigned_to_nat(0u);
v___x_1033_ = lean_box(0);
lean_inc_n(v_toPure_1003_, 2);
v___f_1034_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__1), 3, 2);
lean_closure_set(v___f_1034_, 0, v_toPure_1003_);
lean_closure_set(v___f_1034_, 1, v___x_1033_);
v___x_1035_ = ((lean_object*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7___closed__0));
v___f_1036_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1036_, 0, v_toPure_1003_);
lean_closure_set(v___f_1036_, 1, v___x_1035_);
lean_closure_set(v___f_1036_, 2, v___x_1033_);
lean_inc_n(v_toBind_1005_, 2);
lean_inc_ref(v_inst_1004_);
v___f_1037_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__3___boxed), 6, 3);
lean_closure_set(v___f_1037_, 0, v_inst_1004_);
lean_closure_set(v___f_1037_, 1, v_toBind_1005_);
lean_closure_set(v___f_1037_, 2, v___f_1036_);
v___f_1038_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__6___boxed), 14, 8);
lean_closure_set(v___f_1038_, 0, v___x_1031_);
lean_closure_set(v___f_1038_, 1, v_toPure_1003_);
lean_closure_set(v___f_1038_, 2, v_toBind_1005_);
lean_closure_set(v___f_1038_, 3, v___f_1006_);
lean_closure_set(v___f_1038_, 4, v_initialMask_1030_);
lean_closure_set(v___f_1038_, 5, v___f_1037_);
lean_closure_set(v___f_1038_, 6, v_inst_1004_);
lean_closure_set(v___f_1038_, 7, v___x_1033_);
v___x_6131__overap_1039_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_1038_, v___x_1032_, v___x_1035_, lean_box(0));
lean_inc_ref(v_a_1007_);
v___x_1040_ = lean_apply_2(v___x_6131__overap_1039_, v_a_1007_, v_snd_1029_);
v___x_1041_ = lean_apply_4(v_toBind_1005_, lean_box(0), lean_box(0), v___x_1040_, v___f_1034_);
return v___x_1041_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7___boxed(lean_object* v_toPure_1042_, lean_object* v_inst_1043_, lean_object* v_toBind_1044_, lean_object* v___f_1045_, lean_object* v_a_1046_, lean_object* v_____x_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7(v_toPure_1042_, v_inst_1043_, v_toBind_1044_, v___f_1045_, v_a_1046_, v_____x_1047_);
lean_dec_ref(v_a_1046_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg(lean_object* v_inst_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_){
_start:
{
lean_object* v_toApplicative_1052_; lean_object* v_toBind_1053_; lean_object* v_toPure_1054_; lean_object* v___f_1055_; lean_object* v___f_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; 
v_toApplicative_1052_ = lean_ctor_get(v_inst_1049_, 0);
v_toBind_1053_ = lean_ctor_get(v_inst_1049_, 1);
lean_inc_n(v_toBind_1053_, 2);
v_toPure_1054_ = lean_ctor_get(v_toApplicative_1052_, 1);
lean_inc_n(v_toPure_1054_, 3);
v___f_1055_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1055_, 0, v_toPure_1054_);
lean_inc_ref_n(v_a_1050_, 2);
v___f_1056_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___lam__7___boxed), 6, 5);
lean_closure_set(v___f_1056_, 0, v_toPure_1054_);
lean_closure_set(v___f_1056_, 1, v_inst_1049_);
lean_closure_set(v___f_1056_, 2, v_toBind_1053_);
lean_closure_set(v___f_1056_, 3, v___f_1055_);
lean_closure_set(v___f_1056_, 4, v_a_1050_);
v___x_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1057_, 0, v_a_1050_);
v___x_1058_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1058_, 0, v___x_1057_);
lean_ctor_set(v___x_1058_, 1, v_a_1051_);
v___x_1059_ = lean_apply_2(v_toPure_1054_, lean_box(0), v___x_1058_);
v___x_1060_ = lean_apply_4(v_toBind_1053_, lean_box(0), lean_box(0), v___x_1059_, v___f_1056_);
return v___x_1060_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg___boxed(lean_object* v_inst_1061_, lean_object* v_a_1062_, lean_object* v_a_1063_){
_start:
{
lean_object* v_res_1064_; 
v_res_1064_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg(v_inst_1061_, v_a_1062_, v_a_1063_);
lean_dec_ref(v_a_1062_);
return v_res_1064_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init(lean_object* v_m_1065_, lean_object* v_inst_1066_, lean_object* v_a_1067_, lean_object* v_a_1068_){
_start:
{
lean_object* v___x_1069_; 
v___x_1069_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg(v_inst_1066_, v_a_1067_, v_a_1068_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___boxed(lean_object* v_m_1070_, lean_object* v_inst_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_){
_start:
{
lean_object* v_res_1074_; 
v_res_1074_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init(v_m_1070_, v_inst_1071_, v_a_1072_, v_a_1073_);
lean_dec_ref(v_a_1072_);
return v_res_1074_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0(lean_object* v_toPure_1077_, lean_object* v_____x_1078_){
_start:
{
lean_object* v_fst_1079_; 
v_fst_1079_ = lean_ctor_get(v_____x_1078_, 0);
lean_inc(v_fst_1079_);
if (lean_obj_tag(v_fst_1079_) == 0)
{
lean_object* v_snd_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1096_; 
v_snd_1080_ = lean_ctor_get(v_____x_1078_, 1);
v_isSharedCheck_1096_ = !lean_is_exclusive(v_____x_1078_);
if (v_isSharedCheck_1096_ == 0)
{
lean_object* v_unused_1097_; 
v_unused_1097_ = lean_ctor_get(v_____x_1078_, 0);
lean_dec(v_unused_1097_);
v___x_1082_ = v_____x_1078_;
v_isShared_1083_ = v_isSharedCheck_1096_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_snd_1080_);
lean_dec(v_____x_1078_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1096_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v_a_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1095_; 
v_a_1084_ = lean_ctor_get(v_fst_1079_, 0);
v_isSharedCheck_1095_ = !lean_is_exclusive(v_fst_1079_);
if (v_isSharedCheck_1095_ == 0)
{
v___x_1086_ = v_fst_1079_;
v_isShared_1087_ = v_isSharedCheck_1095_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_a_1084_);
lean_dec(v_fst_1079_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1095_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
lean_object* v___x_1089_; 
if (v_isShared_1087_ == 0)
{
v___x_1089_ = v___x_1086_;
goto v_reusejp_1088_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v_a_1084_);
v___x_1089_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1088_;
}
v_reusejp_1088_:
{
lean_object* v___x_1091_; 
if (v_isShared_1083_ == 0)
{
lean_ctor_set(v___x_1082_, 0, v___x_1089_);
v___x_1091_ = v___x_1082_;
goto v_reusejp_1090_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1089_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v_snd_1080_);
v___x_1091_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1090_;
}
v_reusejp_1090_:
{
lean_object* v___x_1092_; 
v___x_1092_ = lean_apply_2(v_toPure_1077_, lean_box(0), v___x_1091_);
return v___x_1092_;
}
}
}
}
}
else
{
lean_object* v_snd_1098_; lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1107_; 
lean_dec_ref_known(v_fst_1079_, 1);
v_snd_1098_ = lean_ctor_get(v_____x_1078_, 1);
v_isSharedCheck_1107_ = !lean_is_exclusive(v_____x_1078_);
if (v_isSharedCheck_1107_ == 0)
{
lean_object* v_unused_1108_; 
v_unused_1108_ = lean_ctor_get(v_____x_1078_, 0);
lean_dec(v_unused_1108_);
v___x_1100_ = v_____x_1078_;
v_isShared_1101_ = v_isSharedCheck_1107_;
goto v_resetjp_1099_;
}
else
{
lean_inc(v_snd_1098_);
lean_dec(v_____x_1078_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1107_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v___x_1102_; lean_object* v___x_1104_; 
v___x_1102_ = ((lean_object*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0___closed__0));
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 0, v___x_1102_);
v___x_1104_ = v___x_1100_;
goto v_reusejp_1103_;
}
else
{
lean_object* v_reuseFailAlloc_1106_; 
v_reuseFailAlloc_1106_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1106_, 0, v___x_1102_);
lean_ctor_set(v_reuseFailAlloc_1106_, 1, v_snd_1098_);
v___x_1104_ = v_reuseFailAlloc_1106_;
goto v_reusejp_1103_;
}
v_reusejp_1103_:
{
lean_object* v___x_1105_; 
v___x_1105_ = lean_apply_2(v_toPure_1077_, lean_box(0), v___x_1104_);
return v___x_1105_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__1(lean_object* v_toPure_1109_, lean_object* v_____x_1110_){
_start:
{
lean_object* v_fst_1111_; 
v_fst_1111_ = lean_ctor_get(v_____x_1110_, 0);
lean_inc(v_fst_1111_);
if (lean_obj_tag(v_fst_1111_) == 0)
{
lean_object* v_snd_1112_; lean_object* v___x_1114_; uint8_t v_isShared_1115_; uint8_t v_isSharedCheck_1128_; 
v_snd_1112_ = lean_ctor_get(v_____x_1110_, 1);
v_isSharedCheck_1128_ = !lean_is_exclusive(v_____x_1110_);
if (v_isSharedCheck_1128_ == 0)
{
lean_object* v_unused_1129_; 
v_unused_1129_ = lean_ctor_get(v_____x_1110_, 0);
lean_dec(v_unused_1129_);
v___x_1114_ = v_____x_1110_;
v_isShared_1115_ = v_isSharedCheck_1128_;
goto v_resetjp_1113_;
}
else
{
lean_inc(v_snd_1112_);
lean_dec(v_____x_1110_);
v___x_1114_ = lean_box(0);
v_isShared_1115_ = v_isSharedCheck_1128_;
goto v_resetjp_1113_;
}
v_resetjp_1113_:
{
lean_object* v_a_1116_; lean_object* v___x_1118_; uint8_t v_isShared_1119_; uint8_t v_isSharedCheck_1127_; 
v_a_1116_ = lean_ctor_get(v_fst_1111_, 0);
v_isSharedCheck_1127_ = !lean_is_exclusive(v_fst_1111_);
if (v_isSharedCheck_1127_ == 0)
{
v___x_1118_ = v_fst_1111_;
v_isShared_1119_ = v_isSharedCheck_1127_;
goto v_resetjp_1117_;
}
else
{
lean_inc(v_a_1116_);
lean_dec(v_fst_1111_);
v___x_1118_ = lean_box(0);
v_isShared_1119_ = v_isSharedCheck_1127_;
goto v_resetjp_1117_;
}
v_resetjp_1117_:
{
lean_object* v___x_1121_; 
if (v_isShared_1119_ == 0)
{
v___x_1121_ = v___x_1118_;
goto v_reusejp_1120_;
}
else
{
lean_object* v_reuseFailAlloc_1126_; 
v_reuseFailAlloc_1126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1126_, 0, v_a_1116_);
v___x_1121_ = v_reuseFailAlloc_1126_;
goto v_reusejp_1120_;
}
v_reusejp_1120_:
{
lean_object* v___x_1123_; 
if (v_isShared_1115_ == 0)
{
lean_ctor_set(v___x_1114_, 0, v___x_1121_);
v___x_1123_ = v___x_1114_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1125_; 
v_reuseFailAlloc_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1125_, 0, v___x_1121_);
lean_ctor_set(v_reuseFailAlloc_1125_, 1, v_snd_1112_);
v___x_1123_ = v_reuseFailAlloc_1125_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
lean_object* v___x_1124_; 
v___x_1124_ = lean_apply_2(v_toPure_1109_, lean_box(0), v___x_1123_);
return v___x_1124_;
}
}
}
}
}
else
{
lean_object* v_a_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1176_; 
v_a_1130_ = lean_ctor_get(v_fst_1111_, 0);
v_isSharedCheck_1176_ = !lean_is_exclusive(v_fst_1111_);
if (v_isSharedCheck_1176_ == 0)
{
v___x_1132_ = v_fst_1111_;
v_isShared_1133_ = v_isSharedCheck_1176_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_a_1130_);
lean_dec(v_fst_1111_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1176_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
if (lean_obj_tag(v_a_1130_) == 0)
{
lean_object* v_snd_1134_; lean_object* v___x_1136_; uint8_t v_isShared_1137_; uint8_t v_isSharedCheck_1153_; 
v_snd_1134_ = lean_ctor_get(v_____x_1110_, 1);
v_isSharedCheck_1153_ = !lean_is_exclusive(v_____x_1110_);
if (v_isSharedCheck_1153_ == 0)
{
lean_object* v_unused_1154_; 
v_unused_1154_ = lean_ctor_get(v_____x_1110_, 0);
lean_dec(v_unused_1154_);
v___x_1136_ = v_____x_1110_;
v_isShared_1137_ = v_isSharedCheck_1153_;
goto v_resetjp_1135_;
}
else
{
lean_inc(v_snd_1134_);
lean_dec(v_____x_1110_);
v___x_1136_ = lean_box(0);
v_isShared_1137_ = v_isSharedCheck_1153_;
goto v_resetjp_1135_;
}
v_resetjp_1135_:
{
lean_object* v_a_1138_; lean_object* v___x_1140_; uint8_t v_isShared_1141_; uint8_t v_isSharedCheck_1152_; 
v_a_1138_ = lean_ctor_get(v_a_1130_, 0);
v_isSharedCheck_1152_ = !lean_is_exclusive(v_a_1130_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1140_ = v_a_1130_;
v_isShared_1141_ = v_isSharedCheck_1152_;
goto v_resetjp_1139_;
}
else
{
lean_inc(v_a_1138_);
lean_dec(v_a_1130_);
v___x_1140_ = lean_box(0);
v_isShared_1141_ = v_isSharedCheck_1152_;
goto v_resetjp_1139_;
}
v_resetjp_1139_:
{
lean_object* v___x_1143_; 
if (v_isShared_1141_ == 0)
{
lean_ctor_set_tag(v___x_1140_, 1);
v___x_1143_ = v___x_1140_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_a_1138_);
v___x_1143_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
lean_object* v___x_1145_; 
if (v_isShared_1133_ == 0)
{
lean_ctor_set(v___x_1132_, 0, v___x_1143_);
v___x_1145_ = v___x_1132_;
goto v_reusejp_1144_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v___x_1143_);
v___x_1145_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1144_;
}
v_reusejp_1144_:
{
lean_object* v___x_1147_; 
if (v_isShared_1137_ == 0)
{
lean_ctor_set(v___x_1136_, 0, v___x_1145_);
v___x_1147_ = v___x_1136_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v___x_1145_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v_snd_1134_);
v___x_1147_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
lean_object* v___x_1148_; 
v___x_1148_ = lean_apply_2(v_toPure_1109_, lean_box(0), v___x_1147_);
return v___x_1148_;
}
}
}
}
}
}
else
{
lean_object* v_snd_1155_; lean_object* v___x_1157_; uint8_t v_isShared_1158_; uint8_t v_isSharedCheck_1174_; 
v_snd_1155_ = lean_ctor_get(v_____x_1110_, 1);
v_isSharedCheck_1174_ = !lean_is_exclusive(v_____x_1110_);
if (v_isSharedCheck_1174_ == 0)
{
lean_object* v_unused_1175_; 
v_unused_1175_ = lean_ctor_get(v_____x_1110_, 0);
lean_dec(v_unused_1175_);
v___x_1157_ = v_____x_1110_;
v_isShared_1158_ = v_isSharedCheck_1174_;
goto v_resetjp_1156_;
}
else
{
lean_inc(v_snd_1155_);
lean_dec(v_____x_1110_);
v___x_1157_ = lean_box(0);
v_isShared_1158_ = v_isSharedCheck_1174_;
goto v_resetjp_1156_;
}
v_resetjp_1156_:
{
lean_object* v_a_1159_; lean_object* v___x_1161_; uint8_t v_isShared_1162_; uint8_t v_isSharedCheck_1173_; 
v_a_1159_ = lean_ctor_get(v_a_1130_, 0);
v_isSharedCheck_1173_ = !lean_is_exclusive(v_a_1130_);
if (v_isSharedCheck_1173_ == 0)
{
v___x_1161_ = v_a_1130_;
v_isShared_1162_ = v_isSharedCheck_1173_;
goto v_resetjp_1160_;
}
else
{
lean_inc(v_a_1159_);
lean_dec(v_a_1130_);
v___x_1161_ = lean_box(0);
v_isShared_1162_ = v_isSharedCheck_1173_;
goto v_resetjp_1160_;
}
v_resetjp_1160_:
{
lean_object* v___x_1164_; 
if (v_isShared_1162_ == 0)
{
lean_ctor_set_tag(v___x_1161_, 0);
v___x_1164_ = v___x_1161_;
goto v_reusejp_1163_;
}
else
{
lean_object* v_reuseFailAlloc_1172_; 
v_reuseFailAlloc_1172_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1172_, 0, v_a_1159_);
v___x_1164_ = v_reuseFailAlloc_1172_;
goto v_reusejp_1163_;
}
v_reusejp_1163_:
{
lean_object* v___x_1166_; 
if (v_isShared_1133_ == 0)
{
lean_ctor_set(v___x_1132_, 0, v___x_1164_);
v___x_1166_ = v___x_1132_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v___x_1164_);
v___x_1166_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
lean_object* v___x_1168_; 
if (v_isShared_1158_ == 0)
{
lean_ctor_set(v___x_1157_, 0, v___x_1166_);
v___x_1168_ = v___x_1157_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v___x_1166_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v_snd_1155_);
v___x_1168_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
lean_object* v___x_1169_; 
v___x_1169_ = lean_apply_2(v_toPure_1109_, lean_box(0), v___x_1168_);
return v___x_1169_;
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
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__2(lean_object* v_toPure_1177_, lean_object* v___x_1178_, lean_object* v_____x_1179_){
_start:
{
lean_object* v_fst_1180_; 
v_fst_1180_ = lean_ctor_get(v_____x_1179_, 0);
lean_inc(v_fst_1180_);
if (lean_obj_tag(v_fst_1180_) == 0)
{
lean_object* v_snd_1181_; lean_object* v___x_1183_; uint8_t v_isShared_1184_; uint8_t v_isSharedCheck_1197_; 
lean_dec(v___x_1178_);
v_snd_1181_ = lean_ctor_get(v_____x_1179_, 1);
v_isSharedCheck_1197_ = !lean_is_exclusive(v_____x_1179_);
if (v_isSharedCheck_1197_ == 0)
{
lean_object* v_unused_1198_; 
v_unused_1198_ = lean_ctor_get(v_____x_1179_, 0);
lean_dec(v_unused_1198_);
v___x_1183_ = v_____x_1179_;
v_isShared_1184_ = v_isSharedCheck_1197_;
goto v_resetjp_1182_;
}
else
{
lean_inc(v_snd_1181_);
lean_dec(v_____x_1179_);
v___x_1183_ = lean_box(0);
v_isShared_1184_ = v_isSharedCheck_1197_;
goto v_resetjp_1182_;
}
v_resetjp_1182_:
{
lean_object* v_a_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1196_; 
v_a_1185_ = lean_ctor_get(v_fst_1180_, 0);
v_isSharedCheck_1196_ = !lean_is_exclusive(v_fst_1180_);
if (v_isSharedCheck_1196_ == 0)
{
v___x_1187_ = v_fst_1180_;
v_isShared_1188_ = v_isSharedCheck_1196_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_a_1185_);
lean_dec(v_fst_1180_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1196_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v___x_1190_; 
if (v_isShared_1188_ == 0)
{
v___x_1190_ = v___x_1187_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v_a_1185_);
v___x_1190_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
lean_object* v___x_1192_; 
if (v_isShared_1184_ == 0)
{
lean_ctor_set(v___x_1183_, 0, v___x_1190_);
v___x_1192_ = v___x_1183_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1194_; 
v_reuseFailAlloc_1194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1194_, 0, v___x_1190_);
lean_ctor_set(v_reuseFailAlloc_1194_, 1, v_snd_1181_);
v___x_1192_ = v_reuseFailAlloc_1194_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
lean_object* v___x_1193_; 
v___x_1193_ = lean_apply_2(v_toPure_1177_, lean_box(0), v___x_1192_);
return v___x_1193_;
}
}
}
}
}
else
{
lean_object* v_snd_1199_; lean_object* v___x_1201_; uint8_t v_isShared_1202_; uint8_t v_isSharedCheck_1216_; 
v_snd_1199_ = lean_ctor_get(v_____x_1179_, 1);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_____x_1179_);
if (v_isSharedCheck_1216_ == 0)
{
lean_object* v_unused_1217_; 
v_unused_1217_ = lean_ctor_get(v_____x_1179_, 0);
lean_dec(v_unused_1217_);
v___x_1201_ = v_____x_1179_;
v_isShared_1202_ = v_isSharedCheck_1216_;
goto v_resetjp_1200_;
}
else
{
lean_inc(v_snd_1199_);
lean_dec(v_____x_1179_);
v___x_1201_ = lean_box(0);
v_isShared_1202_ = v_isSharedCheck_1216_;
goto v_resetjp_1200_;
}
v_resetjp_1200_:
{
lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1214_; 
v_isSharedCheck_1214_ = !lean_is_exclusive(v_fst_1180_);
if (v_isSharedCheck_1214_ == 0)
{
lean_object* v_unused_1215_; 
v_unused_1215_ = lean_ctor_get(v_fst_1180_, 0);
lean_dec(v_unused_1215_);
v___x_1204_ = v_fst_1180_;
v_isShared_1205_ = v_isSharedCheck_1214_;
goto v_resetjp_1203_;
}
else
{
lean_dec(v_fst_1180_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1214_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v___x_1206_; lean_object* v___x_1208_; 
v___x_1206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1178_);
if (v_isShared_1205_ == 0)
{
lean_ctor_set(v___x_1204_, 0, v___x_1206_);
v___x_1208_ = v___x_1204_;
goto v_reusejp_1207_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v___x_1206_);
v___x_1208_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1207_;
}
v_reusejp_1207_:
{
lean_object* v___x_1210_; 
if (v_isShared_1202_ == 0)
{
lean_ctor_set(v___x_1201_, 0, v___x_1208_);
v___x_1210_ = v___x_1201_;
goto v_reusejp_1209_;
}
else
{
lean_object* v_reuseFailAlloc_1212_; 
v_reuseFailAlloc_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1212_, 0, v___x_1208_);
lean_ctor_set(v_reuseFailAlloc_1212_, 1, v_snd_1199_);
v___x_1210_ = v_reuseFailAlloc_1212_;
goto v_reusejp_1209_;
}
v_reusejp_1209_:
{
lean_object* v___x_1211_; 
v___x_1211_ = lean_apply_2(v_toPure_1177_, lean_box(0), v___x_1210_);
return v___x_1211_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__3(lean_object* v_toPure_1218_, lean_object* v___x_1219_, lean_object* v_inst_1220_, lean_object* v_toBind_1221_, lean_object* v___f_1222_, lean_object* v___x_1223_, lean_object* v_____x_1224_){
_start:
{
lean_object* v_fst_1225_; 
v_fst_1225_ = lean_ctor_get(v_____x_1224_, 0);
lean_inc(v_fst_1225_);
if (lean_obj_tag(v_fst_1225_) == 0)
{
lean_object* v_snd_1226_; lean_object* v___x_1228_; uint8_t v_isShared_1229_; uint8_t v_isSharedCheck_1242_; 
lean_dec(v___x_1223_);
lean_dec(v___f_1222_);
lean_dec(v_toBind_1221_);
lean_dec_ref(v_inst_1220_);
v_snd_1226_ = lean_ctor_get(v_____x_1224_, 1);
v_isSharedCheck_1242_ = !lean_is_exclusive(v_____x_1224_);
if (v_isSharedCheck_1242_ == 0)
{
lean_object* v_unused_1243_; 
v_unused_1243_ = lean_ctor_get(v_____x_1224_, 0);
lean_dec(v_unused_1243_);
v___x_1228_ = v_____x_1224_;
v_isShared_1229_ = v_isSharedCheck_1242_;
goto v_resetjp_1227_;
}
else
{
lean_inc(v_snd_1226_);
lean_dec(v_____x_1224_);
v___x_1228_ = lean_box(0);
v_isShared_1229_ = v_isSharedCheck_1242_;
goto v_resetjp_1227_;
}
v_resetjp_1227_:
{
lean_object* v_a_1230_; lean_object* v___x_1232_; uint8_t v_isShared_1233_; uint8_t v_isSharedCheck_1241_; 
v_a_1230_ = lean_ctor_get(v_fst_1225_, 0);
v_isSharedCheck_1241_ = !lean_is_exclusive(v_fst_1225_);
if (v_isSharedCheck_1241_ == 0)
{
v___x_1232_ = v_fst_1225_;
v_isShared_1233_ = v_isSharedCheck_1241_;
goto v_resetjp_1231_;
}
else
{
lean_inc(v_a_1230_);
lean_dec(v_fst_1225_);
v___x_1232_ = lean_box(0);
v_isShared_1233_ = v_isSharedCheck_1241_;
goto v_resetjp_1231_;
}
v_resetjp_1231_:
{
lean_object* v___x_1235_; 
if (v_isShared_1233_ == 0)
{
v___x_1235_ = v___x_1232_;
goto v_reusejp_1234_;
}
else
{
lean_object* v_reuseFailAlloc_1240_; 
v_reuseFailAlloc_1240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1240_, 0, v_a_1230_);
v___x_1235_ = v_reuseFailAlloc_1240_;
goto v_reusejp_1234_;
}
v_reusejp_1234_:
{
lean_object* v___x_1237_; 
if (v_isShared_1229_ == 0)
{
lean_ctor_set(v___x_1228_, 0, v___x_1235_);
v___x_1237_ = v___x_1228_;
goto v_reusejp_1236_;
}
else
{
lean_object* v_reuseFailAlloc_1239_; 
v_reuseFailAlloc_1239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1239_, 0, v___x_1235_);
lean_ctor_set(v_reuseFailAlloc_1239_, 1, v_snd_1226_);
v___x_1237_ = v_reuseFailAlloc_1239_;
goto v_reusejp_1236_;
}
v_reusejp_1236_:
{
lean_object* v___x_1238_; 
v___x_1238_ = lean_apply_2(v_toPure_1218_, lean_box(0), v___x_1237_);
return v___x_1238_;
}
}
}
}
}
else
{
lean_object* v_a_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1266_; 
v_a_1244_ = lean_ctor_get(v_fst_1225_, 0);
v_isSharedCheck_1266_ = !lean_is_exclusive(v_fst_1225_);
if (v_isSharedCheck_1266_ == 0)
{
v___x_1246_ = v_fst_1225_;
v_isShared_1247_ = v_isSharedCheck_1266_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_a_1244_);
lean_dec(v_fst_1225_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1266_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
uint8_t v___x_1248_; 
v___x_1248_ = lean_unbox(v_a_1244_);
lean_dec(v_a_1244_);
if (v___x_1248_ == 0)
{
lean_object* v_snd_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; 
lean_del_object(v___x_1246_);
lean_dec(v___x_1223_);
lean_dec(v_toPure_1218_);
v_snd_1249_ = lean_ctor_get(v_____x_1224_, 1);
lean_inc(v_snd_1249_);
lean_dec_ref(v_____x_1224_);
v___x_1250_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_restore___redArg(v___x_1219_, v_inst_1220_, v_snd_1249_);
v___x_1251_ = lean_apply_4(v_toBind_1221_, lean_box(0), lean_box(0), v___x_1250_, v___f_1222_);
return v___x_1251_;
}
else
{
lean_object* v_snd_1252_; lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1264_; 
lean_dec(v___f_1222_);
lean_dec(v_toBind_1221_);
lean_dec_ref(v_inst_1220_);
v_snd_1252_ = lean_ctor_get(v_____x_1224_, 1);
v_isSharedCheck_1264_ = !lean_is_exclusive(v_____x_1224_);
if (v_isSharedCheck_1264_ == 0)
{
lean_object* v_unused_1265_; 
v_unused_1265_ = lean_ctor_get(v_____x_1224_, 0);
lean_dec(v_unused_1265_);
v___x_1254_ = v_____x_1224_;
v_isShared_1255_ = v_isSharedCheck_1264_;
goto v_resetjp_1253_;
}
else
{
lean_inc(v_snd_1252_);
lean_dec(v_____x_1224_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1264_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v___x_1256_; lean_object* v___x_1258_; 
v___x_1256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1223_);
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 0, v___x_1256_);
v___x_1258_ = v___x_1246_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v___x_1256_);
v___x_1258_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
lean_object* v___x_1260_; 
if (v_isShared_1255_ == 0)
{
lean_ctor_set(v___x_1254_, 0, v___x_1258_);
v___x_1260_ = v___x_1254_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1262_; 
v_reuseFailAlloc_1262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1262_, 0, v___x_1258_);
lean_ctor_set(v_reuseFailAlloc_1262_, 1, v_snd_1252_);
v___x_1260_ = v_reuseFailAlloc_1262_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
lean_object* v___x_1261_; 
v___x_1261_ = lean_apply_2(v_toPure_1218_, lean_box(0), v___x_1260_);
return v___x_1261_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__3___boxed(lean_object* v_toPure_1267_, lean_object* v___x_1268_, lean_object* v_inst_1269_, lean_object* v_toBind_1270_, lean_object* v___f_1271_, lean_object* v___x_1272_, lean_object* v_____x_1273_){
_start:
{
lean_object* v_res_1274_; 
v_res_1274_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__3(v_toPure_1267_, v___x_1268_, v_inst_1269_, v_toBind_1270_, v___f_1271_, v___x_1272_, v_____x_1273_);
lean_dec(v___x_1268_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__4(lean_object* v_toPure_1275_, lean_object* v_inst_1276_, lean_object* v___y_1277_, lean_object* v_toBind_1278_, lean_object* v___f_1279_, lean_object* v_____x_1280_){
_start:
{
lean_object* v_fst_1281_; 
v_fst_1281_ = lean_ctor_get(v_____x_1280_, 0);
lean_inc(v_fst_1281_);
if (lean_obj_tag(v_fst_1281_) == 0)
{
lean_object* v_snd_1282_; lean_object* v___x_1284_; uint8_t v_isShared_1285_; uint8_t v_isSharedCheck_1298_; 
lean_dec(v___f_1279_);
lean_dec(v_toBind_1278_);
lean_dec_ref(v_inst_1276_);
v_snd_1282_ = lean_ctor_get(v_____x_1280_, 1);
v_isSharedCheck_1298_ = !lean_is_exclusive(v_____x_1280_);
if (v_isSharedCheck_1298_ == 0)
{
lean_object* v_unused_1299_; 
v_unused_1299_ = lean_ctor_get(v_____x_1280_, 0);
lean_dec(v_unused_1299_);
v___x_1284_ = v_____x_1280_;
v_isShared_1285_ = v_isSharedCheck_1298_;
goto v_resetjp_1283_;
}
else
{
lean_inc(v_snd_1282_);
lean_dec(v_____x_1280_);
v___x_1284_ = lean_box(0);
v_isShared_1285_ = v_isSharedCheck_1298_;
goto v_resetjp_1283_;
}
v_resetjp_1283_:
{
lean_object* v_a_1286_; lean_object* v___x_1288_; uint8_t v_isShared_1289_; uint8_t v_isSharedCheck_1297_; 
v_a_1286_ = lean_ctor_get(v_fst_1281_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v_fst_1281_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1288_ = v_fst_1281_;
v_isShared_1289_ = v_isSharedCheck_1297_;
goto v_resetjp_1287_;
}
else
{
lean_inc(v_a_1286_);
lean_dec(v_fst_1281_);
v___x_1288_ = lean_box(0);
v_isShared_1289_ = v_isSharedCheck_1297_;
goto v_resetjp_1287_;
}
v_resetjp_1287_:
{
lean_object* v___x_1291_; 
if (v_isShared_1289_ == 0)
{
v___x_1291_ = v___x_1288_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v_a_1286_);
v___x_1291_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
lean_object* v___x_1293_; 
if (v_isShared_1285_ == 0)
{
lean_ctor_set(v___x_1284_, 0, v___x_1291_);
v___x_1293_ = v___x_1284_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1295_; 
v_reuseFailAlloc_1295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1295_, 0, v___x_1291_);
lean_ctor_set(v_reuseFailAlloc_1295_, 1, v_snd_1282_);
v___x_1293_ = v_reuseFailAlloc_1295_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
lean_object* v___x_1294_; 
v___x_1294_ = lean_apply_2(v_toPure_1275_, lean_box(0), v___x_1293_);
return v___x_1294_;
}
}
}
}
}
else
{
lean_object* v_snd_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; 
lean_dec_ref_known(v_fst_1281_, 1);
lean_dec(v_toPure_1275_);
v_snd_1300_ = lean_ctor_get(v_____x_1280_, 1);
lean_inc(v_snd_1300_);
lean_dec_ref(v_____x_1280_);
v___x_1301_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg(v_inst_1276_, v___y_1277_, v_snd_1300_);
v___x_1302_ = lean_apply_4(v_toBind_1278_, lean_box(0), lean_box(0), v___x_1301_, v___f_1279_);
return v___x_1302_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__4___boxed(lean_object* v_toPure_1303_, lean_object* v_inst_1304_, lean_object* v___y_1305_, lean_object* v_toBind_1306_, lean_object* v___f_1307_, lean_object* v_____x_1308_){
_start:
{
lean_object* v_res_1309_; 
v_res_1309_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__4(v_toPure_1303_, v_inst_1304_, v___y_1305_, v_toBind_1306_, v___f_1307_, v_____x_1308_);
lean_dec_ref(v___y_1305_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__5(lean_object* v_toPure_1310_, lean_object* v___x_1311_, lean_object* v___x_1312_, lean_object* v_inst_1313_, lean_object* v_toBind_1314_, lean_object* v___f_1315_, lean_object* v___y_1316_, lean_object* v_____x_1317_){
_start:
{
lean_object* v_fst_1318_; 
v_fst_1318_ = lean_ctor_get(v_____x_1317_, 0);
lean_inc(v_fst_1318_);
if (lean_obj_tag(v_fst_1318_) == 0)
{
lean_object* v_snd_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1335_; 
lean_dec(v___f_1315_);
lean_dec(v_toBind_1314_);
lean_dec_ref(v_inst_1313_);
lean_dec(v___x_1312_);
v_snd_1319_ = lean_ctor_get(v_____x_1317_, 1);
v_isSharedCheck_1335_ = !lean_is_exclusive(v_____x_1317_);
if (v_isSharedCheck_1335_ == 0)
{
lean_object* v_unused_1336_; 
v_unused_1336_ = lean_ctor_get(v_____x_1317_, 0);
lean_dec(v_unused_1336_);
v___x_1321_ = v_____x_1317_;
v_isShared_1322_ = v_isSharedCheck_1335_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_snd_1319_);
lean_dec(v_____x_1317_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1335_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v_a_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1334_; 
v_a_1323_ = lean_ctor_get(v_fst_1318_, 0);
v_isSharedCheck_1334_ = !lean_is_exclusive(v_fst_1318_);
if (v_isSharedCheck_1334_ == 0)
{
v___x_1325_ = v_fst_1318_;
v_isShared_1326_ = v_isSharedCheck_1334_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_a_1323_);
lean_dec(v_fst_1318_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1334_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v___x_1328_; 
if (v_isShared_1326_ == 0)
{
v___x_1328_ = v___x_1325_;
goto v_reusejp_1327_;
}
else
{
lean_object* v_reuseFailAlloc_1333_; 
v_reuseFailAlloc_1333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1333_, 0, v_a_1323_);
v___x_1328_ = v_reuseFailAlloc_1333_;
goto v_reusejp_1327_;
}
v_reusejp_1327_:
{
lean_object* v___x_1330_; 
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 0, v___x_1328_);
v___x_1330_ = v___x_1321_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v___x_1328_);
lean_ctor_set(v_reuseFailAlloc_1332_, 1, v_snd_1319_);
v___x_1330_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
lean_object* v___x_1331_; 
v___x_1331_ = lean_apply_2(v_toPure_1310_, lean_box(0), v___x_1330_);
return v___x_1331_;
}
}
}
}
}
else
{
lean_object* v_a_1337_; lean_object* v_snd_1338_; lean_object* v_added_1339_; lean_object* v___x_1340_; lean_object* v___f_1341_; lean_object* v___f_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; 
v_a_1337_ = lean_ctor_get(v_fst_1318_, 0);
lean_inc(v_a_1337_);
lean_dec_ref_known(v_fst_1318_, 1);
v_snd_1338_ = lean_ctor_get(v_____x_1317_, 1);
lean_inc(v_snd_1338_);
lean_dec_ref(v_____x_1317_);
v_added_1339_ = lean_ctor_get(v_a_1337_, 1);
lean_inc_ref(v_added_1339_);
lean_dec(v_a_1337_);
v___x_1340_ = lean_array_get(v___x_1311_, v_added_1339_, v___x_1312_);
lean_dec_ref(v_added_1339_);
lean_inc_n(v_toBind_1314_, 2);
lean_inc_ref_n(v_inst_1313_, 2);
lean_inc(v___x_1340_);
lean_inc(v_toPure_1310_);
v___f_1341_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__3___boxed), 7, 6);
lean_closure_set(v___f_1341_, 0, v_toPure_1310_);
lean_closure_set(v___f_1341_, 1, v___x_1340_);
lean_closure_set(v___f_1341_, 2, v_inst_1313_);
lean_closure_set(v___f_1341_, 3, v_toBind_1314_);
lean_closure_set(v___f_1341_, 4, v___f_1315_);
lean_closure_set(v___f_1341_, 5, v___x_1312_);
lean_inc_ref(v___y_1316_);
v___f_1342_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__4___boxed), 6, 5);
lean_closure_set(v___f_1342_, 0, v_toPure_1310_);
lean_closure_set(v___f_1342_, 1, v_inst_1313_);
lean_closure_set(v___f_1342_, 2, v___y_1316_);
lean_closure_set(v___f_1342_, 3, v_toBind_1314_);
lean_closure_set(v___f_1342_, 4, v___f_1341_);
v___x_1343_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_erase___redArg(v___x_1340_, v_inst_1313_, v_snd_1338_);
lean_dec(v___x_1340_);
v___x_1344_ = lean_apply_4(v_toBind_1314_, lean_box(0), lean_box(0), v___x_1343_, v___f_1342_);
return v___x_1344_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__5___boxed(lean_object* v_toPure_1345_, lean_object* v___x_1346_, lean_object* v___x_1347_, lean_object* v_inst_1348_, lean_object* v_toBind_1349_, lean_object* v___f_1350_, lean_object* v___y_1351_, lean_object* v_____x_1352_){
_start:
{
lean_object* v_res_1353_; 
v_res_1353_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__5(v_toPure_1345_, v___x_1346_, v___x_1347_, v_inst_1348_, v_toBind_1349_, v___f_1350_, v___y_1351_, v_____x_1352_);
lean_dec_ref(v___y_1351_);
lean_dec(v___x_1346_);
return v_res_1353_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__7(lean_object* v_toPure_1354_, lean_object* v_toBind_1355_, lean_object* v___f_1356_, lean_object* v___x_1357_, lean_object* v___x_1358_, lean_object* v_inst_1359_, lean_object* v_b_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_){
_start:
{
lean_object* v___x_1363_; uint8_t v___x_1364_; 
v___x_1363_ = lean_unsigned_to_nat(0u);
v___x_1364_ = lean_nat_dec_lt(v___x_1363_, v_b_1360_);
if (v___x_1364_ == 0)
{
lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; 
lean_dec_ref(v_inst_1359_);
lean_dec(v___x_1358_);
v___x_1365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1365_, 0, v_b_1360_);
v___x_1366_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1366_, 0, v___x_1365_);
v___x_1367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1366_);
lean_ctor_set(v___x_1367_, 1, v___y_1362_);
v___x_1368_ = lean_apply_2(v_toPure_1354_, lean_box(0), v___x_1367_);
v___x_1369_ = lean_apply_4(v_toBind_1355_, lean_box(0), lean_box(0), v___x_1368_, v___f_1356_);
return v___x_1369_;
}
else
{
lean_object* v___x_1370_; lean_object* v___f_1371_; lean_object* v___f_1372_; lean_object* v___f_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1370_ = lean_nat_sub(v_b_1360_, v___x_1357_);
lean_dec(v_b_1360_);
lean_inc(v___x_1370_);
lean_inc_n(v_toPure_1354_, 3);
v___f_1371_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__2), 3, 2);
lean_closure_set(v___f_1371_, 0, v_toPure_1354_);
lean_closure_set(v___f_1371_, 1, v___x_1370_);
lean_inc_ref(v___y_1361_);
lean_inc_n(v_toBind_1355_, 3);
v___f_1372_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__5___boxed), 8, 7);
lean_closure_set(v___f_1372_, 0, v_toPure_1354_);
lean_closure_set(v___f_1372_, 1, v___x_1358_);
lean_closure_set(v___f_1372_, 2, v___x_1370_);
lean_closure_set(v___f_1372_, 3, v_inst_1359_);
lean_closure_set(v___f_1372_, 4, v_toBind_1355_);
lean_closure_set(v___f_1372_, 5, v___f_1371_);
lean_closure_set(v___f_1372_, 6, v___y_1361_);
v___f_1373_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__5), 2, 1);
lean_closure_set(v___f_1373_, 0, v_toPure_1354_);
lean_inc_ref(v___y_1362_);
v___x_1374_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1374_, 0, v___y_1362_);
lean_ctor_set(v___x_1374_, 1, v___y_1362_);
v___x_1375_ = lean_apply_2(v_toPure_1354_, lean_box(0), v___x_1374_);
v___x_1376_ = lean_apply_4(v_toBind_1355_, lean_box(0), lean_box(0), v___x_1375_, v___f_1373_);
v___x_1377_ = lean_apply_4(v_toBind_1355_, lean_box(0), lean_box(0), v___x_1376_, v___f_1372_);
v___x_1378_ = lean_apply_4(v_toBind_1355_, lean_box(0), lean_box(0), v___x_1377_, v___f_1356_);
return v___x_1378_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__7___boxed(lean_object* v_toPure_1379_, lean_object* v_toBind_1380_, lean_object* v___f_1381_, lean_object* v___x_1382_, lean_object* v___x_1383_, lean_object* v_inst_1384_, lean_object* v_b_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_){
_start:
{
lean_object* v_res_1388_; 
v_res_1388_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__7(v_toPure_1379_, v_toBind_1380_, v___f_1381_, v___x_1382_, v___x_1383_, v_inst_1384_, v_b_1385_, v___y_1386_, v___y_1387_);
lean_dec_ref(v___y_1386_);
lean_dec(v___x_1382_);
return v_res_1388_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__6(lean_object* v_toPure_1389_, lean_object* v___x_1390_, lean_object* v_toBind_1391_, lean_object* v___f_1392_, lean_object* v___x_1393_, lean_object* v_inst_1394_, lean_object* v_a_1395_, lean_object* v___f_1396_, lean_object* v_____x_1397_){
_start:
{
lean_object* v_fst_1398_; 
v_fst_1398_ = lean_ctor_get(v_____x_1397_, 0);
lean_inc(v_fst_1398_);
if (lean_obj_tag(v_fst_1398_) == 0)
{
lean_object* v_snd_1399_; lean_object* v___x_1401_; uint8_t v_isShared_1402_; uint8_t v_isSharedCheck_1415_; 
lean_dec(v___f_1396_);
lean_dec_ref(v_inst_1394_);
lean_dec(v___x_1393_);
lean_dec(v___f_1392_);
lean_dec(v_toBind_1391_);
lean_dec_ref(v___x_1390_);
v_snd_1399_ = lean_ctor_get(v_____x_1397_, 1);
v_isSharedCheck_1415_ = !lean_is_exclusive(v_____x_1397_);
if (v_isSharedCheck_1415_ == 0)
{
lean_object* v_unused_1416_; 
v_unused_1416_ = lean_ctor_get(v_____x_1397_, 0);
lean_dec(v_unused_1416_);
v___x_1401_ = v_____x_1397_;
v_isShared_1402_ = v_isSharedCheck_1415_;
goto v_resetjp_1400_;
}
else
{
lean_inc(v_snd_1399_);
lean_dec(v_____x_1397_);
v___x_1401_ = lean_box(0);
v_isShared_1402_ = v_isSharedCheck_1415_;
goto v_resetjp_1400_;
}
v_resetjp_1400_:
{
lean_object* v_a_1403_; lean_object* v___x_1405_; uint8_t v_isShared_1406_; uint8_t v_isSharedCheck_1414_; 
v_a_1403_ = lean_ctor_get(v_fst_1398_, 0);
v_isSharedCheck_1414_ = !lean_is_exclusive(v_fst_1398_);
if (v_isSharedCheck_1414_ == 0)
{
v___x_1405_ = v_fst_1398_;
v_isShared_1406_ = v_isSharedCheck_1414_;
goto v_resetjp_1404_;
}
else
{
lean_inc(v_a_1403_);
lean_dec(v_fst_1398_);
v___x_1405_ = lean_box(0);
v_isShared_1406_ = v_isSharedCheck_1414_;
goto v_resetjp_1404_;
}
v_resetjp_1404_:
{
lean_object* v___x_1408_; 
if (v_isShared_1406_ == 0)
{
v___x_1408_ = v___x_1405_;
goto v_reusejp_1407_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v_a_1403_);
v___x_1408_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1407_;
}
v_reusejp_1407_:
{
lean_object* v___x_1410_; 
if (v_isShared_1402_ == 0)
{
lean_ctor_set(v___x_1401_, 0, v___x_1408_);
v___x_1410_ = v___x_1401_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1412_; 
v_reuseFailAlloc_1412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1412_, 0, v___x_1408_);
lean_ctor_set(v_reuseFailAlloc_1412_, 1, v_snd_1399_);
v___x_1410_ = v_reuseFailAlloc_1412_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
lean_object* v___x_1411_; 
v___x_1411_ = lean_apply_2(v_toPure_1389_, lean_box(0), v___x_1410_);
return v___x_1411_;
}
}
}
}
}
else
{
lean_object* v_a_1417_; lean_object* v___f_1418_; lean_object* v_snd_1419_; lean_object* v_added_1420_; lean_object* v___f_1421_; lean_object* v___f_1422_; lean_object* v___f_1423_; lean_object* v___f_1424_; lean_object* v___f_1425_; lean_object* v___f_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___f_1429_; lean_object* v___x_1430_; lean_object* v___x_5974__overap_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; 
v_a_1417_ = lean_ctor_get(v_fst_1398_, 0);
lean_inc(v_a_1417_);
lean_dec_ref_known(v_fst_1398_, 1);
v___f_1418_ = lean_ctor_get(v___x_1390_, 0);
lean_inc_ref(v___f_1418_);
v_snd_1419_ = lean_ctor_get(v_____x_1397_, 1);
lean_inc(v_snd_1419_);
lean_dec_ref(v_____x_1397_);
v_added_1420_ = lean_ctor_get(v_a_1417_, 1);
lean_inc_ref(v_added_1420_);
lean_dec(v_a_1417_);
v___f_1421_ = lean_ctor_get(v___x_1390_, 1);
lean_inc(v___f_1421_);
lean_dec_ref(v___x_1390_);
v___f_1422_ = lean_ctor_get(v___f_1418_, 0);
lean_inc_ref(v___f_1422_);
v___f_1423_ = lean_ctor_get(v___f_1418_, 1);
lean_inc(v___f_1423_);
v___f_1424_ = lean_ctor_get(v___f_1418_, 2);
lean_inc(v___f_1424_);
v___f_1425_ = lean_ctor_get(v___f_1418_, 3);
lean_inc(v___f_1425_);
v___f_1426_ = lean_ctor_get(v___f_1418_, 4);
lean_inc(v___f_1426_);
lean_dec_ref(v___f_1418_);
v___x_1427_ = lean_array_get_size(v_added_1420_);
lean_dec_ref(v_added_1420_);
v___x_1428_ = lean_unsigned_to_nat(1u);
lean_inc(v_toBind_1391_);
v___f_1429_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__7___boxed), 9, 6);
lean_closure_set(v___f_1429_, 0, v_toPure_1389_);
lean_closure_set(v___f_1429_, 1, v_toBind_1391_);
lean_closure_set(v___f_1429_, 2, v___f_1392_);
lean_closure_set(v___f_1429_, 3, v___x_1428_);
lean_closure_set(v___f_1429_, 4, v___x_1393_);
lean_closure_set(v___f_1429_, 5, v_inst_1394_);
v___x_1430_ = lean_nat_sub(v___x_1427_, v___x_1428_);
v___x_5974__overap_1431_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v___f_1422_, v___f_1423_, v___f_1424_, v___f_1425_, v___f_1426_, v___f_1421_, v___f_1429_, v___x_1430_);
lean_inc_ref(v_a_1395_);
v___x_1432_ = lean_apply_2(v___x_5974__overap_1431_, v_a_1395_, v_snd_1419_);
v___x_1433_ = lean_apply_4(v_toBind_1391_, lean_box(0), lean_box(0), v___x_1432_, v___f_1396_);
return v___x_1433_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__6___boxed(lean_object* v_toPure_1434_, lean_object* v___x_1435_, lean_object* v_toBind_1436_, lean_object* v___f_1437_, lean_object* v___x_1438_, lean_object* v_inst_1439_, lean_object* v_a_1440_, lean_object* v___f_1441_, lean_object* v_____x_1442_){
_start:
{
lean_object* v_res_1443_; 
v_res_1443_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__6(v_toPure_1434_, v___x_1435_, v_toBind_1436_, v___f_1437_, v___x_1438_, v_inst_1439_, v_a_1440_, v___f_1441_, v_____x_1442_);
lean_dec_ref(v_a_1440_);
return v_res_1443_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg(lean_object* v_inst_1444_, lean_object* v_a_1445_, lean_object* v_a_1446_){
_start:
{
lean_object* v___f_1447_; lean_object* v___f_1448_; lean_object* v___f_1449_; lean_object* v___f_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v___f_1457_; lean_object* v___f_1458_; lean_object* v___f_1459_; lean_object* v___f_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v_toApplicative_1468_; lean_object* v_toBind_1469_; lean_object* v_toPure_1470_; lean_object* v___f_1471_; lean_object* v___f_1472_; lean_object* v___x_1473_; lean_object* v___f_1474_; lean_object* v___f_1475_; lean_object* v___x_1476_; lean_object* v___x_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; 
lean_inc_ref_n(v_inst_1444_, 7);
v___f_1447_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1447_, 0, v_inst_1444_);
v___f_1448_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1448_, 0, v_inst_1444_);
v___f_1449_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_1449_, 0, v_inst_1444_);
v___f_1450_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_1450_, 0, v_inst_1444_);
v___x_1451_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_1451_, 0, lean_box(0));
lean_closure_set(v___x_1451_, 1, lean_box(0));
lean_closure_set(v___x_1451_, 2, v_inst_1444_);
v___x_1452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1452_, 0, v___x_1451_);
lean_ctor_set(v___x_1452_, 1, v___f_1447_);
v___x_1453_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_1453_, 0, lean_box(0));
lean_closure_set(v___x_1453_, 1, lean_box(0));
lean_closure_set(v___x_1453_, 2, v_inst_1444_);
v___x_1454_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1454_, 0, v___x_1452_);
lean_ctor_set(v___x_1454_, 1, v___x_1453_);
lean_ctor_set(v___x_1454_, 2, v___f_1448_);
lean_ctor_set(v___x_1454_, 3, v___f_1449_);
lean_ctor_set(v___x_1454_, 4, v___f_1450_);
v___x_1455_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_1455_, 0, lean_box(0));
lean_closure_set(v___x_1455_, 1, lean_box(0));
lean_closure_set(v___x_1455_, 2, v_inst_1444_);
v___x_1456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1456_, 0, v___x_1454_);
lean_ctor_set(v___x_1456_, 1, v___x_1455_);
lean_inc_ref_n(v___x_1456_, 6);
v___f_1457_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_1457_, 0, v___x_1456_);
v___f_1458_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__4), 5, 1);
lean_closure_set(v___f_1458_, 0, v___x_1456_);
v___f_1459_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__7), 5, 1);
lean_closure_set(v___f_1459_, 0, v___x_1456_);
v___f_1460_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_1460_, 0, v___x_1456_);
v___x_1461_ = lean_alloc_closure((void*)(l_ExceptT_map), 7, 3);
lean_closure_set(v___x_1461_, 0, lean_box(0));
lean_closure_set(v___x_1461_, 1, lean_box(0));
lean_closure_set(v___x_1461_, 2, v___x_1456_);
v___x_1462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1462_, 0, v___x_1461_);
lean_ctor_set(v___x_1462_, 1, v___f_1457_);
v___x_1463_ = lean_alloc_closure((void*)(l_ExceptT_pure), 5, 3);
lean_closure_set(v___x_1463_, 0, lean_box(0));
lean_closure_set(v___x_1463_, 1, lean_box(0));
lean_closure_set(v___x_1463_, 2, v___x_1456_);
v___x_1464_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1464_, 0, v___x_1462_);
lean_ctor_set(v___x_1464_, 1, v___x_1463_);
lean_ctor_set(v___x_1464_, 2, v___f_1458_);
lean_ctor_set(v___x_1464_, 3, v___f_1459_);
lean_ctor_set(v___x_1464_, 4, v___f_1460_);
v___x_1465_ = lean_alloc_closure((void*)(l_ExceptT_bind), 7, 3);
lean_closure_set(v___x_1465_, 0, lean_box(0));
lean_closure_set(v___x_1465_, 1, lean_box(0));
lean_closure_set(v___x_1465_, 2, v___x_1456_);
v___x_1466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1466_, 0, v___x_1464_);
lean_ctor_set(v___x_1466_, 1, v___x_1465_);
v___x_1467_ = l_ReaderT_instMonad___redArg(v___x_1466_);
v_toApplicative_1468_ = lean_ctor_get(v_inst_1444_, 0);
v_toBind_1469_ = lean_ctor_get(v_inst_1444_, 1);
lean_inc_n(v_toBind_1469_, 3);
v_toPure_1470_ = lean_ctor_get(v_toApplicative_1468_, 1);
lean_inc_n(v_toPure_1470_, 5);
v___f_1471_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1471_, 0, v_toPure_1470_);
v___f_1472_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1472_, 0, v_toPure_1470_);
v___x_1473_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_a_1445_);
v___f_1474_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__6___boxed), 9, 8);
lean_closure_set(v___f_1474_, 0, v_toPure_1470_);
lean_closure_set(v___f_1474_, 1, v___x_1467_);
lean_closure_set(v___f_1474_, 2, v_toBind_1469_);
lean_closure_set(v___f_1474_, 3, v___f_1472_);
lean_closure_set(v___f_1474_, 4, v___x_1473_);
lean_closure_set(v___f_1474_, 5, v_inst_1444_);
lean_closure_set(v___f_1474_, 6, v_a_1445_);
lean_closure_set(v___f_1474_, 7, v___f_1471_);
v___f_1475_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__5), 2, 1);
lean_closure_set(v___f_1475_, 0, v_toPure_1470_);
lean_inc_ref(v_a_1446_);
v___x_1476_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1476_, 0, v_a_1446_);
lean_ctor_set(v___x_1476_, 1, v_a_1446_);
v___x_1477_ = lean_apply_2(v_toPure_1470_, lean_box(0), v___x_1476_);
v___x_1478_ = lean_apply_4(v_toBind_1469_, lean_box(0), lean_box(0), v___x_1477_, v___f_1475_);
v___x_1479_ = lean_apply_4(v_toBind_1469_, lean_box(0), lean_box(0), v___x_1478_, v___f_1474_);
return v___x_1479_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___boxed(lean_object* v_inst_1480_, lean_object* v_a_1481_, lean_object* v_a_1482_){
_start:
{
lean_object* v_res_1483_; 
v_res_1483_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg(v_inst_1480_, v_a_1481_, v_a_1482_);
lean_dec_ref(v_a_1481_);
return v_res_1483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune(lean_object* v_m_1484_, lean_object* v_inst_1485_, lean_object* v_a_1486_, lean_object* v_a_1487_){
_start:
{
lean_object* v___x_1488_; 
v___x_1488_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg(v_inst_1485_, v_a_1486_, v_a_1487_);
return v___x_1488_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___boxed(lean_object* v_m_1489_, lean_object* v_inst_1490_, lean_object* v_a_1491_, lean_object* v_a_1492_){
_start:
{
lean_object* v_res_1493_; 
v_res_1493_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune(v_m_1489_, v_inst_1490_, v_a_1491_, v_a_1492_);
lean_dec_ref(v_a_1491_);
return v_res_1493_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__0(lean_object* v_toApplicative_1494_, lean_object* v_inst_1495_, lean_object* v_a_1496_, lean_object* v_____x_1497_){
_start:
{
lean_object* v_fst_1498_; 
v_fst_1498_ = lean_ctor_get(v_____x_1497_, 0);
lean_inc(v_fst_1498_);
if (lean_obj_tag(v_fst_1498_) == 0)
{
lean_object* v_snd_1499_; lean_object* v___x_1501_; uint8_t v_isShared_1502_; uint8_t v_isSharedCheck_1516_; 
lean_dec_ref(v_inst_1495_);
v_snd_1499_ = lean_ctor_get(v_____x_1497_, 1);
v_isSharedCheck_1516_ = !lean_is_exclusive(v_____x_1497_);
if (v_isSharedCheck_1516_ == 0)
{
lean_object* v_unused_1517_; 
v_unused_1517_ = lean_ctor_get(v_____x_1497_, 0);
lean_dec(v_unused_1517_);
v___x_1501_ = v_____x_1497_;
v_isShared_1502_ = v_isSharedCheck_1516_;
goto v_resetjp_1500_;
}
else
{
lean_inc(v_snd_1499_);
lean_dec(v_____x_1497_);
v___x_1501_ = lean_box(0);
v_isShared_1502_ = v_isSharedCheck_1516_;
goto v_resetjp_1500_;
}
v_resetjp_1500_:
{
lean_object* v_a_1503_; lean_object* v___x_1505_; uint8_t v_isShared_1506_; uint8_t v_isSharedCheck_1515_; 
v_a_1503_ = lean_ctor_get(v_fst_1498_, 0);
v_isSharedCheck_1515_ = !lean_is_exclusive(v_fst_1498_);
if (v_isSharedCheck_1515_ == 0)
{
v___x_1505_ = v_fst_1498_;
v_isShared_1506_ = v_isSharedCheck_1515_;
goto v_resetjp_1504_;
}
else
{
lean_inc(v_a_1503_);
lean_dec(v_fst_1498_);
v___x_1505_ = lean_box(0);
v_isShared_1506_ = v_isSharedCheck_1515_;
goto v_resetjp_1504_;
}
v_resetjp_1504_:
{
lean_object* v_toPure_1507_; lean_object* v___x_1509_; 
v_toPure_1507_ = lean_ctor_get(v_toApplicative_1494_, 1);
lean_inc(v_toPure_1507_);
lean_dec_ref(v_toApplicative_1494_);
if (v_isShared_1506_ == 0)
{
v___x_1509_ = v___x_1505_;
goto v_reusejp_1508_;
}
else
{
lean_object* v_reuseFailAlloc_1514_; 
v_reuseFailAlloc_1514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1514_, 0, v_a_1503_);
v___x_1509_ = v_reuseFailAlloc_1514_;
goto v_reusejp_1508_;
}
v_reusejp_1508_:
{
lean_object* v___x_1511_; 
if (v_isShared_1502_ == 0)
{
lean_ctor_set(v___x_1501_, 0, v___x_1509_);
v___x_1511_ = v___x_1501_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1513_; 
v_reuseFailAlloc_1513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1513_, 0, v___x_1509_);
lean_ctor_set(v_reuseFailAlloc_1513_, 1, v_snd_1499_);
v___x_1511_ = v_reuseFailAlloc_1513_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
lean_object* v___x_1512_; 
v___x_1512_ = lean_apply_2(v_toPure_1507_, lean_box(0), v___x_1511_);
return v___x_1512_;
}
}
}
}
}
else
{
lean_object* v_a_1518_; uint8_t v_found_1519_; 
v_a_1518_ = lean_ctor_get(v_fst_1498_, 0);
lean_inc(v_a_1518_);
lean_dec_ref_known(v_fst_1498_, 1);
v_found_1519_ = lean_ctor_get_uint8(v_a_1518_, sizeof(void*)*3);
lean_dec(v_a_1518_);
if (v_found_1519_ == 0)
{
lean_object* v_snd_1520_; lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1530_; 
lean_dec_ref(v_inst_1495_);
v_snd_1520_ = lean_ctor_get(v_____x_1497_, 1);
v_isSharedCheck_1530_ = !lean_is_exclusive(v_____x_1497_);
if (v_isSharedCheck_1530_ == 0)
{
lean_object* v_unused_1531_; 
v_unused_1531_ = lean_ctor_get(v_____x_1497_, 0);
lean_dec(v_unused_1531_);
v___x_1522_ = v_____x_1497_;
v_isShared_1523_ = v_isSharedCheck_1530_;
goto v_resetjp_1521_;
}
else
{
lean_inc(v_snd_1520_);
lean_dec(v_____x_1497_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1530_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v_toPure_1524_; lean_object* v___x_1525_; lean_object* v___x_1527_; 
v_toPure_1524_ = lean_ctor_get(v_toApplicative_1494_, 1);
lean_inc(v_toPure_1524_);
lean_dec_ref(v_toApplicative_1494_);
v___x_1525_ = ((lean_object*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg___lam__0___closed__0));
if (v_isShared_1523_ == 0)
{
lean_ctor_set(v___x_1522_, 0, v___x_1525_);
v___x_1527_ = v___x_1522_;
goto v_reusejp_1526_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v___x_1525_);
lean_ctor_set(v_reuseFailAlloc_1529_, 1, v_snd_1520_);
v___x_1527_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1526_;
}
v_reusejp_1526_:
{
lean_object* v___x_1528_; 
v___x_1528_ = lean_apply_2(v_toPure_1524_, lean_box(0), v___x_1527_);
return v___x_1528_;
}
}
}
else
{
lean_object* v_snd_1532_; lean_object* v___x_1533_; 
lean_dec_ref(v_toApplicative_1494_);
v_snd_1532_ = lean_ctor_get(v_____x_1497_, 1);
lean_inc(v_snd_1532_);
lean_dec_ref(v_____x_1497_);
v___x_1533_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_prune___redArg(v_inst_1495_, v_a_1496_, v_snd_1532_);
return v___x_1533_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__0___boxed(lean_object* v_toApplicative_1534_, lean_object* v_inst_1535_, lean_object* v_a_1536_, lean_object* v_____x_1537_){
_start:
{
lean_object* v_res_1538_; 
v_res_1538_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__0(v_toApplicative_1534_, v_inst_1535_, v_a_1536_, v_____x_1537_);
lean_dec_ref(v_a_1536_);
return v_res_1538_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__2(lean_object* v_toApplicative_1539_, lean_object* v_toBind_1540_, lean_object* v___f_1541_, lean_object* v_____x_1542_){
_start:
{
lean_object* v_fst_1543_; 
v_fst_1543_ = lean_ctor_get(v_____x_1542_, 0);
if (lean_obj_tag(v_fst_1543_) == 0)
{
lean_object* v_toPure_1544_; lean_object* v___x_1545_; 
lean_dec(v___f_1541_);
lean_dec(v_toBind_1540_);
v_toPure_1544_ = lean_ctor_get(v_toApplicative_1539_, 1);
lean_inc(v_toPure_1544_);
lean_dec_ref(v_toApplicative_1539_);
v___x_1545_ = lean_apply_2(v_toPure_1544_, lean_box(0), v_____x_1542_);
return v___x_1545_;
}
else
{
lean_object* v_snd_1546_; lean_object* v___x_1548_; uint8_t v_isShared_1549_; uint8_t v_isSharedCheck_1558_; 
v_snd_1546_ = lean_ctor_get(v_____x_1542_, 1);
v_isSharedCheck_1558_ = !lean_is_exclusive(v_____x_1542_);
if (v_isSharedCheck_1558_ == 0)
{
lean_object* v_unused_1559_; 
v_unused_1559_ = lean_ctor_get(v_____x_1542_, 0);
lean_dec(v_unused_1559_);
v___x_1548_ = v_____x_1542_;
v_isShared_1549_ = v_isSharedCheck_1558_;
goto v_resetjp_1547_;
}
else
{
lean_inc(v_snd_1546_);
lean_dec(v_____x_1542_);
v___x_1548_ = lean_box(0);
v_isShared_1549_ = v_isSharedCheck_1558_;
goto v_resetjp_1547_;
}
v_resetjp_1547_:
{
lean_object* v_toPure_1550_; lean_object* v___f_1551_; lean_object* v___x_1553_; 
v_toPure_1550_ = lean_ctor_get(v_toApplicative_1539_, 1);
lean_inc_n(v_toPure_1550_, 2);
lean_dec_ref(v_toApplicative_1539_);
v___f_1551_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_tryCur___redArg___lam__5), 2, 1);
lean_closure_set(v___f_1551_, 0, v_toPure_1550_);
lean_inc(v_snd_1546_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 0, v_snd_1546_);
v___x_1553_ = v___x_1548_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v_snd_1546_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v_snd_1546_);
v___x_1553_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; 
v___x_1554_ = lean_apply_2(v_toPure_1550_, lean_box(0), v___x_1553_);
lean_inc(v_toBind_1540_);
v___x_1555_ = lean_apply_4(v_toBind_1540_, lean_box(0), lean_box(0), v___x_1554_, v___f_1551_);
v___x_1556_ = lean_apply_4(v_toBind_1540_, lean_box(0), lean_box(0), v___x_1555_, v___f_1541_);
return v___x_1556_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg(lean_object* v_inst_1560_, lean_object* v_a_1561_, lean_object* v_a_1562_){
_start:
{
lean_object* v_toApplicative_1563_; lean_object* v_toBind_1564_; lean_object* v___f_1565_; lean_object* v___f_1566_; lean_object* v___x_1567_; lean_object* v___x_1568_; 
v_toApplicative_1563_ = lean_ctor_get(v_inst_1560_, 0);
v_toBind_1564_ = lean_ctor_get(v_inst_1560_, 1);
lean_inc_n(v_toBind_1564_, 2);
lean_inc_ref(v_a_1561_);
lean_inc_ref(v_inst_1560_);
lean_inc_ref_n(v_toApplicative_1563_, 2);
v___f_1565_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1565_, 0, v_toApplicative_1563_);
lean_closure_set(v___f_1565_, 1, v_inst_1560_);
lean_closure_set(v___f_1565_, 2, v_a_1561_);
v___f_1566_ = lean_alloc_closure((void*)(l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___lam__2), 4, 3);
lean_closure_set(v___f_1566_, 0, v_toApplicative_1563_);
lean_closure_set(v___f_1566_, 1, v_toBind_1564_);
lean_closure_set(v___f_1566_, 2, v___f_1565_);
v___x_1567_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_init___redArg(v_inst_1560_, v_a_1561_, v_a_1562_);
v___x_1568_ = lean_apply_4(v_toBind_1564_, lean_box(0), lean_box(0), v___x_1567_, v___f_1566_);
return v___x_1568_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg___boxed(lean_object* v_inst_1569_, lean_object* v_a_1570_, lean_object* v_a_1571_){
_start:
{
lean_object* v_res_1572_; 
v_res_1572_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg(v_inst_1569_, v_a_1570_, v_a_1571_);
lean_dec_ref(v_a_1570_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main(lean_object* v_m_1573_, lean_object* v_inst_1574_, lean_object* v_a_1575_, lean_object* v_a_1576_){
_start:
{
lean_object* v___x_1577_; 
v___x_1577_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg(v_inst_1574_, v_a_1575_, v_a_1576_);
return v___x_1577_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___boxed(lean_object* v_m_1578_, lean_object* v_inst_1579_, lean_object* v_a_1580_, lean_object* v_a_1581_){
_start:
{
lean_object* v_res_1582_; 
v_res_1582_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main(v_m_1578_, v_inst_1579_, v_a_1580_, v_a_1581_);
lean_dec_ref(v_a_1580_);
return v_res_1582_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__0(lean_object* v_toPure_1583_, lean_object* v_____x_1584_){
_start:
{
lean_object* v_snd_1585_; lean_object* v_fst_1586_; lean_object* v_cur_1587_; lean_object* v_numCalls_1588_; uint8_t v_found_1589_; uint8_t v___y_1591_; 
v_snd_1585_ = lean_ctor_get(v_____x_1584_, 1);
v_fst_1586_ = lean_ctor_get(v_____x_1584_, 0);
v_cur_1587_ = lean_ctor_get(v_snd_1585_, 0);
v_numCalls_1588_ = lean_ctor_get(v_snd_1585_, 2);
v_found_1589_ = lean_ctor_get_uint8(v_snd_1585_, sizeof(void*)*3);
if (v_found_1589_ == 0)
{
uint8_t v___x_1594_; 
v___x_1594_ = 0;
v___y_1591_ = v___x_1594_;
goto v___jp_1590_;
}
else
{
if (lean_obj_tag(v_fst_1586_) == 0)
{
uint8_t v___x_1595_; 
v___x_1595_ = 1;
v___y_1591_ = v___x_1595_;
goto v___jp_1590_;
}
else
{
uint8_t v___x_1596_; 
v___x_1596_ = 2;
v___y_1591_ = v___x_1596_;
goto v___jp_1590_;
}
}
v___jp_1590_:
{
lean_object* v___x_1592_; lean_object* v___x_1593_; 
lean_inc(v_numCalls_1588_);
lean_inc_ref(v_cur_1587_);
v___x_1592_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1592_, 0, v_cur_1587_);
lean_ctor_set(v___x_1592_, 1, v_numCalls_1588_);
lean_ctor_set_uint8(v___x_1592_, sizeof(void*)*2, v___y_1591_);
v___x_1593_ = lean_apply_2(v_toPure_1583_, lean_box(0), v___x_1592_);
return v___x_1593_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__0___boxed(lean_object* v_toPure_1597_, lean_object* v_____x_1598_){
_start:
{
lean_object* v_res_1599_; 
v_res_1599_ = l_Lean_Util_ParamMinimizer_search___redArg___lam__0(v_toPure_1597_, v_____x_1598_);
lean_dec_ref(v_____x_1598_);
return v_res_1599_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__1(lean_object* v_initialMask_1602_, lean_object* v_test_1603_, lean_object* v_maxCalls_1604_, lean_object* v_inst_1605_, lean_object* v_toBind_1606_, lean_object* v___f_1607_, lean_object* v_toPure_1608_, uint8_t v_____do__lift_1609_){
_start:
{
if (v_____do__lift_1609_ == 0)
{
lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; 
lean_dec(v_toPure_1608_);
lean_inc_ref(v_initialMask_1602_);
v___x_1610_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1610_, 0, v_initialMask_1602_);
lean_ctor_set(v___x_1610_, 1, v_test_1603_);
lean_ctor_set(v___x_1610_, 2, v_maxCalls_1604_);
v___x_1611_ = ((lean_object*)(l_Lean_Util_ParamMinimizer_search___redArg___lam__1___closed__0));
v___x_1612_ = lean_unsigned_to_nat(1u);
v___x_1613_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1613_, 0, v_initialMask_1602_);
lean_ctor_set(v___x_1613_, 1, v___x_1611_);
lean_ctor_set(v___x_1613_, 2, v___x_1612_);
lean_ctor_set_uint8(v___x_1613_, sizeof(void*)*3, v_____do__lift_1609_);
v___x_1614_ = l___private_Lean_Util_ParamMinimizer_0__Lean_Util_ParamMinimizer_main___redArg(v_inst_1605_, v___x_1610_, v___x_1613_);
lean_dec_ref_known(v___x_1610_, 3);
v___x_1615_ = lean_apply_4(v_toBind_1606_, lean_box(0), lean_box(0), v___x_1614_, v___f_1607_);
return v___x_1615_;
}
else
{
uint8_t v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; 
lean_dec(v___f_1607_);
lean_dec(v_toBind_1606_);
lean_dec_ref(v_inst_1605_);
lean_dec(v_maxCalls_1604_);
lean_dec(v_test_1603_);
v___x_1616_ = 2;
v___x_1617_ = lean_unsigned_to_nat(1u);
v___x_1618_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1618_, 0, v_initialMask_1602_);
lean_ctor_set(v___x_1618_, 1, v___x_1617_);
lean_ctor_set_uint8(v___x_1618_, sizeof(void*)*2, v___x_1616_);
v___x_1619_ = lean_apply_2(v_toPure_1608_, lean_box(0), v___x_1618_);
return v___x_1619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg___lam__1___boxed(lean_object* v_initialMask_1620_, lean_object* v_test_1621_, lean_object* v_maxCalls_1622_, lean_object* v_inst_1623_, lean_object* v_toBind_1624_, lean_object* v___f_1625_, lean_object* v_toPure_1626_, lean_object* v_____do__lift_1627_){
_start:
{
uint8_t v_____do__lift_163__boxed_1628_; lean_object* v_res_1629_; 
v_____do__lift_163__boxed_1628_ = lean_unbox(v_____do__lift_1627_);
v_res_1629_ = l_Lean_Util_ParamMinimizer_search___redArg___lam__1(v_initialMask_1620_, v_test_1621_, v_maxCalls_1622_, v_inst_1623_, v_toBind_1624_, v___f_1625_, v_toPure_1626_, v_____do__lift_163__boxed_1628_);
return v_res_1629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search___redArg(lean_object* v_inst_1630_, lean_object* v_initialMask_1631_, lean_object* v_test_1632_, lean_object* v_maxCalls_1633_){
_start:
{
lean_object* v_toApplicative_1634_; lean_object* v_toBind_1635_; lean_object* v_toPure_1636_; lean_object* v___x_1637_; lean_object* v___f_1638_; lean_object* v___f_1639_; lean_object* v___x_1640_; 
v_toApplicative_1634_ = lean_ctor_get(v_inst_1630_, 0);
v_toBind_1635_ = lean_ctor_get(v_inst_1630_, 1);
lean_inc_n(v_toBind_1635_, 2);
v_toPure_1636_ = lean_ctor_get(v_toApplicative_1634_, 1);
lean_inc_n(v_toPure_1636_, 2);
lean_inc(v_test_1632_);
lean_inc_ref(v_initialMask_1631_);
v___x_1637_ = lean_apply_1(v_test_1632_, v_initialMask_1631_);
v___f_1638_ = lean_alloc_closure((void*)(l_Lean_Util_ParamMinimizer_search___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1638_, 0, v_toPure_1636_);
v___f_1639_ = lean_alloc_closure((void*)(l_Lean_Util_ParamMinimizer_search___redArg___lam__1___boxed), 8, 7);
lean_closure_set(v___f_1639_, 0, v_initialMask_1631_);
lean_closure_set(v___f_1639_, 1, v_test_1632_);
lean_closure_set(v___f_1639_, 2, v_maxCalls_1633_);
lean_closure_set(v___f_1639_, 3, v_inst_1630_);
lean_closure_set(v___f_1639_, 4, v_toBind_1635_);
lean_closure_set(v___f_1639_, 5, v___f_1638_);
lean_closure_set(v___f_1639_, 6, v_toPure_1636_);
v___x_1640_ = lean_apply_4(v_toBind_1635_, lean_box(0), lean_box(0), v___x_1637_, v___f_1639_);
return v___x_1640_;
}
}
LEAN_EXPORT lean_object* l_Lean_Util_ParamMinimizer_search(lean_object* v_m_1641_, lean_object* v_inst_1642_, lean_object* v_initialMask_1643_, lean_object* v_test_1644_, lean_object* v_maxCalls_1645_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = l_Lean_Util_ParamMinimizer_search___redArg(v_inst_1642_, v_initialMask_1643_, v_test_1644_, v_maxCalls_1645_);
return v___x_1646_;
}
}
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ParamMinimizer(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Util_ParamMinimizer_instInhabitedStatus_default = _init_l_Lean_Util_ParamMinimizer_instInhabitedStatus_default();
l_Lean_Util_ParamMinimizer_instInhabitedStatus = _init_l_Lean_Util_ParamMinimizer_instInhabitedStatus();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ParamMinimizer(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ParamMinimizer(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ParamMinimizer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ParamMinimizer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ParamMinimizer(builtin);
}
#ifdef __cplusplus
}
#endif
