// Lean compiler output
// Module: Std.Internal.Parsec.Basic
// Imports: public import Init.NotationExtra public import Init.Data.ToString.Macro import Init.Data.Array.Basic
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_eof_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_eof_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_other_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_other_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_instReprError_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Std.Internal.Parsec.Error.eof"};
static const lean_object* l_Std_Internal_Parsec_instReprError_repr___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_instReprError_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_instReprError_repr___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__1_value;
static lean_once_cell_t l_Std_Internal_Parsec_instReprError_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Parsec_instReprError_repr___closed__2;
static lean_once_cell_t l_Std_Internal_Parsec_instReprError_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Internal_Parsec_instReprError_repr___closed__3;
static const lean_string_object l_Std_Internal_Parsec_instReprError_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.Internal.Parsec.Error.other"};
static const lean_object* l_Std_Internal_Parsec_instReprError_repr___closed__4 = (const lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__4_value;
static const lean_ctor_object l_Std_Internal_Parsec_instReprError_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__4_value)}};
static const lean_object* l_Std_Internal_Parsec_instReprError_repr___closed__5 = (const lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__5_value;
static const lean_ctor_object l_Std_Internal_Parsec_instReprError_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Internal_Parsec_instReprError_repr___closed__6 = (const lean_object*)&l_Std_Internal_Parsec_instReprError_repr___closed__6_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprError_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprError_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Parsec_instReprError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instReprError_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instReprError___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instReprError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Parsec_instReprError = (const lean_object*)&l_Std_Internal_Parsec_instReprError___closed__0_value;
static const lean_string_object l_Std_Internal_Parsec_instToStringError___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "unexpected end of input"};
static const lean_object* l_Std_Internal_Parsec_instToStringError___lam__0___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instToStringError___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instToStringError___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instToStringError___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_Internal_Parsec_instToStringError___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instToStringError___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instToStringError___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instToStringError___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Internal_Parsec_instToStringError = (const lean_object*)&l_Std_Internal_Parsec_instToStringError___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_success_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_success_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_error_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_error_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Std.Internal.Parsec.ParseResult.success"};
static const lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__2_value;
static const lean_string_object l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Std.Internal.Parsec.ParseResult.error"};
static const lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__3 = (const lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__3_value;
static const lean_ctor_object l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__3_value)}};
static const lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__4 = (const lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__5 = (const lean_object*)&l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_Internal_Parsec_instInhabited___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instInhabited___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instInhabited___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instInhabited___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_pure___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_pure(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_bind___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_fail___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_fail(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_tryCatch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_tryCatch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_tryCatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Parsec_instMonad___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instMonad___redArg___lam__0, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__0_value;
static const lean_closure_object l_Std_Internal_Parsec_instMonad___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instMonad___redArg___lam__1, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__1_value;
static const lean_closure_object l_Std_Internal_Parsec_instMonad___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instMonad___redArg___lam__2, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__2 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__2_value;
static const lean_closure_object l_Std_Internal_Parsec_instMonad___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instMonad___redArg___lam__3, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__3 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__3_value;
static const lean_closure_object l_Std_Internal_Parsec_instMonad___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instMonad___redArg___lam__4, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__4 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__4_value;
static const lean_closure_object l_Std_Internal_Parsec_instMonad___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instMonad___redArg___lam__5, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__5 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__5_value;
static const lean_ctor_object l_Std_Internal_Parsec_instMonad___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__0_value),((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__1_value)}};
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__6 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__6_value;
static const lean_ctor_object l_Std_Internal_Parsec_instMonad___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__6_value),((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__2_value),((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__3_value),((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__4_value),((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__5_value)}};
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__7 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__7_value;
static const lean_closure_object l_Std_Internal_Parsec_instMonad___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_bind, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__8 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__8_value;
static const lean_ctor_object l_Std_Internal_Parsec_instMonad___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__7_value),((lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__8_value)}};
static const lean_object* l_Std_Internal_Parsec_instMonad___redArg___closed__9 = (const lean_object*)&l_Std_Internal_Parsec_instMonad___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg();
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad(lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_orElse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_orElse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_orElse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_attempt___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_attempt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_Internal_Parsec_instAlternative___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Internal_Parsec_instAlternative___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Internal_Parsec_instAlternative___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_instAlternative___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_eof___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "expected end of input"};
static const lean_object* l_Std_Internal_Parsec_eof___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_eof___redArg___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_eof___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_eof___redArg___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_eof___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_eof___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_eof___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_eof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_eof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_isEof___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_isEof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_isEof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Std_Internal_Parsec_many___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Internal_Parsec_many___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_many___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Internal_Parsec_satisfy___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "condition not satisfied"};
static const lean_object* l_Std_Internal_Parsec_satisfy___redArg___closed__0 = (const lean_object*)&l_Std_Internal_Parsec_satisfy___redArg___closed__0_value;
static const lean_ctor_object l_Std_Internal_Parsec_satisfy___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Internal_Parsec_satisfy___redArg___closed__0_value)}};
static const lean_object* l_Std_Internal_Parsec_satisfy___redArg___closed__1 = (const lean_object*)&l_Std_Internal_Parsec_satisfy___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_satisfy___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_satisfy(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_satisfy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_notFollowedBy___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_notFollowedBy(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekWhen_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekWhen_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekWhen_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_skip___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_skip(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_skip___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_Internal_Parsec_Error_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
return v_k_6_;
}
else
{
lean_object* v_s_7_; lean_object* v___x_8_; 
v_s_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_s_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_s_7_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorElim(lean_object* v_motive_9_, lean_object* v_ctorIdx_10_, lean_object* v_t_11_, lean_object* v_h_12_, lean_object* v_k_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = l_Std_Internal_Parsec_Error_ctorElim___redArg(v_t_11_, v_k_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Std_Internal_Parsec_Error_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_17_, v_h_18_, v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_eof_elim___redArg(lean_object* v_t_21_, lean_object* v_eof_22_){
_start:
{
lean_object* v___x_23_; 
v___x_23_ = l_Std_Internal_Parsec_Error_ctorElim___redArg(v_t_21_, v_eof_22_);
return v___x_23_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_eof_elim(lean_object* v_motive_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_eof_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Std_Internal_Parsec_Error_ctorElim___redArg(v_t_25_, v_eof_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_other_elim___redArg(lean_object* v_t_29_, lean_object* v_other_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Std_Internal_Parsec_Error_ctorElim___redArg(v_t_29_, v_other_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_Error_other_elim(lean_object* v_motive_32_, lean_object* v_t_33_, lean_object* v_h_34_, lean_object* v_other_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Std_Internal_Parsec_Error_ctorElim___redArg(v_t_33_, v_other_35_);
return v___x_36_;
}
}
static lean_object* _init_l_Std_Internal_Parsec_instReprError_repr___closed__2(void){
_start:
{
lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_40_ = lean_unsigned_to_nat(2u);
v___x_41_ = lean_nat_to_int(v___x_40_);
return v___x_41_;
}
}
static lean_object* _init_l_Std_Internal_Parsec_instReprError_repr___closed__3(void){
_start:
{
lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_42_ = lean_unsigned_to_nat(1u);
v___x_43_ = lean_nat_to_int(v___x_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprError_repr(lean_object* v_x_50_, lean_object* v_prec_51_){
_start:
{
if (lean_obj_tag(v_x_50_) == 0)
{
lean_object* v___y_53_; lean_object* v___x_59_; uint8_t v___x_60_; 
v___x_59_ = lean_unsigned_to_nat(1024u);
v___x_60_ = lean_nat_dec_le(v___x_59_, v_prec_51_);
if (v___x_60_ == 0)
{
lean_object* v___x_61_; 
v___x_61_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__2, &l_Std_Internal_Parsec_instReprError_repr___closed__2_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__2);
v___y_53_ = v___x_61_;
goto v___jp_52_;
}
else
{
lean_object* v___x_62_; 
v___x_62_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__3, &l_Std_Internal_Parsec_instReprError_repr___closed__3_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__3);
v___y_53_ = v___x_62_;
goto v___jp_52_;
}
v___jp_52_:
{
lean_object* v___x_54_; lean_object* v___x_55_; uint8_t v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_54_ = ((lean_object*)(l_Std_Internal_Parsec_instReprError_repr___closed__1));
lean_inc(v___y_53_);
v___x_55_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_55_, 0, v___y_53_);
lean_ctor_set(v___x_55_, 1, v___x_54_);
v___x_56_ = 0;
v___x_57_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_57_, 0, v___x_55_);
lean_ctor_set_uint8(v___x_57_, sizeof(void*)*1, v___x_56_);
v___x_58_ = l_Repr_addAppParen(v___x_57_, v_prec_51_);
return v___x_58_;
}
}
else
{
lean_object* v_s_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_83_; 
v_s_63_ = lean_ctor_get(v_x_50_, 0);
v_isSharedCheck_83_ = !lean_is_exclusive(v_x_50_);
if (v_isSharedCheck_83_ == 0)
{
v___x_65_ = v_x_50_;
v_isShared_66_ = v_isSharedCheck_83_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_s_63_);
lean_dec(v_x_50_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_83_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
lean_object* v___y_68_; lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_79_ = lean_unsigned_to_nat(1024u);
v___x_80_ = lean_nat_dec_le(v___x_79_, v_prec_51_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__2, &l_Std_Internal_Parsec_instReprError_repr___closed__2_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__2);
v___y_68_ = v___x_81_;
goto v___jp_67_;
}
else
{
lean_object* v___x_82_; 
v___x_82_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__3, &l_Std_Internal_Parsec_instReprError_repr___closed__3_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__3);
v___y_68_ = v___x_82_;
goto v___jp_67_;
}
v___jp_67_:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_72_; 
v___x_69_ = ((lean_object*)(l_Std_Internal_Parsec_instReprError_repr___closed__6));
v___x_70_ = l_String_quote(v_s_63_);
if (v_isShared_66_ == 0)
{
lean_ctor_set_tag(v___x_65_, 3);
lean_ctor_set(v___x_65_, 0, v___x_70_);
v___x_72_ = v___x_65_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v___x_70_);
v___x_72_ = v_reuseFailAlloc_78_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_73_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_69_);
lean_ctor_set(v___x_73_, 1, v___x_72_);
lean_inc(v___y_68_);
v___x_74_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_74_, 0, v___y_68_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = 0;
v___x_76_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_76_, 0, v___x_74_);
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*1, v___x_75_);
v___x_77_ = l_Repr_addAppParen(v___x_76_, v_prec_51_);
return v___x_77_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprError_repr___boxed(lean_object* v_x_84_, lean_object* v_prec_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l_Std_Internal_Parsec_instReprError_repr(v_x_84_, v_prec_85_);
lean_dec(v_prec_85_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instToStringError___lam__0(lean_object* v_x_90_){
_start:
{
if (lean_obj_tag(v_x_90_) == 0)
{
lean_object* v___x_91_; 
v___x_91_ = ((lean_object*)(l_Std_Internal_Parsec_instToStringError___lam__0___closed__0));
return v___x_91_;
}
else
{
lean_object* v_s_92_; 
v_s_92_ = lean_ctor_get(v_x_90_, 0);
lean_inc_ref(v_s_92_);
return v_s_92_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instToStringError___lam__0___boxed(lean_object* v_x_93_){
_start:
{
lean_object* v_res_94_; 
v_res_94_ = l_Std_Internal_Parsec_instToStringError___lam__0(v_x_93_);
lean_dec(v_x_93_);
return v_res_94_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl___redArg(lean_object* v_x_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_obj_tag_nat(v_x_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl___redArg___boxed(lean_object* v_x_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Std_Internal_Parsec_ParseResult_ctorIdx___impl___redArg(v_x_99_);
lean_dec_ref(v_x_99_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl(lean_object* v_00_u03b1_101_, lean_object* v_00_u03b9_102_, lean_object* v_x_103_){
_start:
{
lean_object* v___x_104_; 
v___x_104_ = lean_obj_tag_nat(v_x_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorIdx___impl___boxed(lean_object* v_00_u03b1_105_, lean_object* v_00_u03b9_106_, lean_object* v_x_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Std_Internal_Parsec_ParseResult_ctorIdx___impl(v_00_u03b1_105_, v_00_u03b9_106_, v_x_107_);
lean_dec_ref(v_x_107_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorElim___redArg(lean_object* v_t_109_, lean_object* v_k_110_){
_start:
{
lean_object* v_pos_111_; lean_object* v_res_112_; lean_object* v___x_113_; 
v_pos_111_ = lean_ctor_get(v_t_109_, 0);
lean_inc(v_pos_111_);
v_res_112_ = lean_ctor_get(v_t_109_, 1);
lean_inc(v_res_112_);
lean_dec_ref(v_t_109_);
v___x_113_ = lean_apply_2(v_k_110_, v_pos_111_, v_res_112_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorElim(lean_object* v_00_u03b1_114_, lean_object* v_00_u03b9_115_, lean_object* v_motive_116_, lean_object* v_ctorIdx_117_, lean_object* v_t_118_, lean_object* v_h_119_, lean_object* v_k_120_){
_start:
{
lean_object* v___x_121_; 
v___x_121_ = l_Std_Internal_Parsec_ParseResult_ctorElim___redArg(v_t_118_, v_k_120_);
return v___x_121_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_ctorElim___boxed(lean_object* v_00_u03b1_122_, lean_object* v_00_u03b9_123_, lean_object* v_motive_124_, lean_object* v_ctorIdx_125_, lean_object* v_t_126_, lean_object* v_h_127_, lean_object* v_k_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Std_Internal_Parsec_ParseResult_ctorElim(v_00_u03b1_122_, v_00_u03b9_123_, v_motive_124_, v_ctorIdx_125_, v_t_126_, v_h_127_, v_k_128_);
lean_dec(v_ctorIdx_125_);
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_success_elim___redArg(lean_object* v_t_130_, lean_object* v_success_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Std_Internal_Parsec_ParseResult_ctorElim___redArg(v_t_130_, v_success_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_success_elim(lean_object* v_00_u03b1_133_, lean_object* v_00_u03b9_134_, lean_object* v_motive_135_, lean_object* v_t_136_, lean_object* v_h_137_, lean_object* v_success_138_){
_start:
{
lean_object* v___x_139_; 
v___x_139_ = l_Std_Internal_Parsec_ParseResult_ctorElim___redArg(v_t_136_, v_success_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_error_elim___redArg(lean_object* v_t_140_, lean_object* v_error_141_){
_start:
{
lean_object* v___x_142_; 
v___x_142_ = l_Std_Internal_Parsec_ParseResult_ctorElim___redArg(v_t_140_, v_error_141_);
return v___x_142_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_ParseResult_error_elim(lean_object* v_00_u03b1_143_, lean_object* v_00_u03b9_144_, lean_object* v_motive_145_, lean_object* v_t_146_, lean_object* v_h_147_, lean_object* v_error_148_){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = l_Std_Internal_Parsec_ParseResult_ctorElim___redArg(v_t_146_, v_error_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg(lean_object* v_inst_162_, lean_object* v_inst_163_, lean_object* v_x_164_, lean_object* v_prec_165_){
_start:
{
if (lean_obj_tag(v_x_164_) == 0)
{
lean_object* v_pos_166_; lean_object* v_res_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_191_; 
v_pos_166_ = lean_ctor_get(v_x_164_, 0);
v_res_167_ = lean_ctor_get(v_x_164_, 1);
v_isSharedCheck_191_ = !lean_is_exclusive(v_x_164_);
if (v_isSharedCheck_191_ == 0)
{
v___x_169_ = v_x_164_;
v_isShared_170_ = v_isSharedCheck_191_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_res_167_);
lean_inc(v_pos_166_);
lean_dec(v_x_164_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_191_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___y_172_; lean_object* v___x_187_; uint8_t v___x_188_; 
v___x_187_ = lean_unsigned_to_nat(1024u);
v___x_188_ = lean_nat_dec_le(v___x_187_, v_prec_165_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; 
v___x_189_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__2, &l_Std_Internal_Parsec_instReprError_repr___closed__2_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__2);
v___y_172_ = v___x_189_;
goto v___jp_171_;
}
else
{
lean_object* v___x_190_; 
v___x_190_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__3, &l_Std_Internal_Parsec_instReprError_repr___closed__3_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__3);
v___y_172_ = v___x_190_;
goto v___jp_171_;
}
v___jp_171_:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_178_; 
v___x_173_ = lean_box(1);
v___x_174_ = ((lean_object*)(l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__2));
v___x_175_ = lean_unsigned_to_nat(1024u);
v___x_176_ = lean_apply_2(v_inst_163_, v_pos_166_, v___x_175_);
if (v_isShared_170_ == 0)
{
lean_ctor_set_tag(v___x_169_, 5);
lean_ctor_set(v___x_169_, 1, v___x_176_);
lean_ctor_set(v___x_169_, 0, v___x_174_);
v___x_178_ = v___x_169_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v___x_174_);
lean_ctor_set(v_reuseFailAlloc_186_, 1, v___x_176_);
v___x_178_ = v_reuseFailAlloc_186_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; uint8_t v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_179_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_179_, 0, v___x_178_);
lean_ctor_set(v___x_179_, 1, v___x_173_);
v___x_180_ = lean_apply_2(v_inst_162_, v_res_167_, v___x_175_);
v___x_181_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_181_, 0, v___x_179_);
lean_ctor_set(v___x_181_, 1, v___x_180_);
lean_inc(v___y_172_);
v___x_182_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_182_, 0, v___y_172_);
lean_ctor_set(v___x_182_, 1, v___x_181_);
v___x_183_ = 0;
v___x_184_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_184_, 0, v___x_182_);
lean_ctor_set_uint8(v___x_184_, sizeof(void*)*1, v___x_183_);
v___x_185_ = l_Repr_addAppParen(v___x_184_, v_prec_165_);
return v___x_185_;
}
}
}
}
else
{
lean_object* v_pos_192_; lean_object* v_err_193_; lean_object* v___x_195_; uint8_t v_isShared_196_; uint8_t v_isSharedCheck_217_; 
lean_dec_ref(v_inst_162_);
v_pos_192_ = lean_ctor_get(v_x_164_, 0);
v_err_193_ = lean_ctor_get(v_x_164_, 1);
v_isSharedCheck_217_ = !lean_is_exclusive(v_x_164_);
if (v_isSharedCheck_217_ == 0)
{
v___x_195_ = v_x_164_;
v_isShared_196_ = v_isSharedCheck_217_;
goto v_resetjp_194_;
}
else
{
lean_inc(v_err_193_);
lean_inc(v_pos_192_);
lean_dec(v_x_164_);
v___x_195_ = lean_box(0);
v_isShared_196_ = v_isSharedCheck_217_;
goto v_resetjp_194_;
}
v_resetjp_194_:
{
lean_object* v___y_198_; lean_object* v___x_213_; uint8_t v___x_214_; 
v___x_213_ = lean_unsigned_to_nat(1024u);
v___x_214_ = lean_nat_dec_le(v___x_213_, v_prec_165_);
if (v___x_214_ == 0)
{
lean_object* v___x_215_; 
v___x_215_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__2, &l_Std_Internal_Parsec_instReprError_repr___closed__2_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__2);
v___y_198_ = v___x_215_;
goto v___jp_197_;
}
else
{
lean_object* v___x_216_; 
v___x_216_ = lean_obj_once(&l_Std_Internal_Parsec_instReprError_repr___closed__3, &l_Std_Internal_Parsec_instReprError_repr___closed__3_once, _init_l_Std_Internal_Parsec_instReprError_repr___closed__3);
v___y_198_ = v___x_216_;
goto v___jp_197_;
}
v___jp_197_:
{
lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; lean_object* v___x_204_; 
v___x_199_ = lean_box(1);
v___x_200_ = ((lean_object*)(l_Std_Internal_Parsec_instReprParseResult_repr___redArg___closed__5));
v___x_201_ = lean_unsigned_to_nat(1024u);
v___x_202_ = lean_apply_2(v_inst_163_, v_pos_192_, v___x_201_);
if (v_isShared_196_ == 0)
{
lean_ctor_set_tag(v___x_195_, 5);
lean_ctor_set(v___x_195_, 1, v___x_202_);
lean_ctor_set(v___x_195_, 0, v___x_200_);
v___x_204_ = v___x_195_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v___x_200_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v___x_202_);
v___x_204_ = v_reuseFailAlloc_212_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; 
v___x_205_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_205_, 0, v___x_204_);
lean_ctor_set(v___x_205_, 1, v___x_199_);
v___x_206_ = l_Std_Internal_Parsec_instReprError_repr(v_err_193_, v___x_201_);
v___x_207_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_207_, 0, v___x_205_);
lean_ctor_set(v___x_207_, 1, v___x_206_);
lean_inc(v___y_198_);
v___x_208_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_208_, 0, v___y_198_);
lean_ctor_set(v___x_208_, 1, v___x_207_);
v___x_209_ = 0;
v___x_210_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_210_, 0, v___x_208_);
lean_ctor_set_uint8(v___x_210_, sizeof(void*)*1, v___x_209_);
v___x_211_ = l_Repr_addAppParen(v___x_210_, v_prec_165_);
return v___x_211_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___redArg___boxed(lean_object* v_inst_218_, lean_object* v_inst_219_, lean_object* v_x_220_, lean_object* v_prec_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Std_Internal_Parsec_instReprParseResult_repr___redArg(v_inst_218_, v_inst_219_, v_x_220_, v_prec_221_);
lean_dec(v_prec_221_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr(lean_object* v_00_u03b1_223_, lean_object* v_00_u03b9_224_, lean_object* v_inst_225_, lean_object* v_inst_226_, lean_object* v_x_227_, lean_object* v_prec_228_){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = l_Std_Internal_Parsec_instReprParseResult_repr___redArg(v_inst_225_, v_inst_226_, v_x_227_, v_prec_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult_repr___boxed(lean_object* v_00_u03b1_230_, lean_object* v_00_u03b9_231_, lean_object* v_inst_232_, lean_object* v_inst_233_, lean_object* v_x_234_, lean_object* v_prec_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Std_Internal_Parsec_instReprParseResult_repr(v_00_u03b1_230_, v_00_u03b9_231_, v_inst_232_, v_inst_233_, v_x_234_, v_prec_235_);
lean_dec(v_prec_235_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult___redArg(lean_object* v_inst_237_, lean_object* v_inst_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_instReprParseResult_repr___boxed), 6, 4);
lean_closure_set(v___x_239_, 0, lean_box(0));
lean_closure_set(v___x_239_, 1, lean_box(0));
lean_closure_set(v___x_239_, 2, v_inst_237_);
lean_closure_set(v___x_239_, 3, v_inst_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instReprParseResult(lean_object* v_00_u03b1_240_, lean_object* v_00_u03b9_241_, lean_object* v_inst_242_, lean_object* v_inst_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_instReprParseResult_repr___boxed), 6, 4);
lean_closure_set(v___x_244_, 0, lean_box(0));
lean_closure_set(v___x_244_, 1, lean_box(0));
lean_closure_set(v___x_244_, 2, v_inst_242_);
lean_closure_set(v___x_244_, 3, v_inst_243_);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited___redArg___lam__0(lean_object* v_it_248_){
_start:
{
lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_249_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__1));
v___x_250_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_250_, 0, v_it_248_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited___redArg(){
_start:
{
lean_object* v___f_253_; 
v___f_253_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___closed__0));
return v___f_253_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited___redArg___boxed(lean_object* v___dummy_254_){
_start:
{
lean_object* v_res_255_; 
v_res_255_ = l_Std_Internal_Parsec_instInhabited___redArg();
return v_res_255_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instInhabited(lean_object* v_00_u03b1_256_, lean_object* v_00_u03b9_257_){
_start:
{
lean_object* v___f_258_; 
v___f_258_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___closed__0));
return v___f_258_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_pure___redArg(lean_object* v_a_259_, lean_object* v_it_260_){
_start:
{
lean_object* v___x_261_; 
v___x_261_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_261_, 0, v_it_260_);
lean_ctor_set(v___x_261_, 1, v_a_259_);
return v___x_261_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_pure(lean_object* v_00_u03b1_262_, lean_object* v_00_u03b9_263_, lean_object* v_a_264_, lean_object* v_it_265_){
_start:
{
lean_object* v___x_266_; 
v___x_266_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_266_, 0, v_it_265_);
lean_ctor_set(v___x_266_, 1, v_a_264_);
return v___x_266_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_bind___redArg(lean_object* v_f_267_, lean_object* v_g_268_, lean_object* v_it_269_){
_start:
{
lean_object* v___x_270_; 
v___x_270_ = lean_apply_1(v_f_267_, v_it_269_);
if (lean_obj_tag(v___x_270_) == 0)
{
lean_object* v_pos_271_; lean_object* v_res_272_; lean_object* v___x_273_; 
v_pos_271_ = lean_ctor_get(v___x_270_, 0);
lean_inc(v_pos_271_);
v_res_272_ = lean_ctor_get(v___x_270_, 1);
lean_inc(v_res_272_);
lean_dec_ref_known(v___x_270_, 2);
v___x_273_ = lean_apply_2(v_g_268_, v_res_272_, v_pos_271_);
return v___x_273_;
}
else
{
lean_object* v_pos_274_; lean_object* v_err_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_282_; 
lean_dec_ref(v_g_268_);
v_pos_274_ = lean_ctor_get(v___x_270_, 0);
v_err_275_ = lean_ctor_get(v___x_270_, 1);
v_isSharedCheck_282_ = !lean_is_exclusive(v___x_270_);
if (v_isSharedCheck_282_ == 0)
{
v___x_277_ = v___x_270_;
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_err_275_);
lean_inc(v_pos_274_);
lean_dec(v___x_270_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v___x_280_; 
if (v_isShared_278_ == 0)
{
v___x_280_ = v___x_277_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_pos_274_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v_err_275_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_bind(lean_object* v_00_u03b9_283_, lean_object* v_00_u03b1_284_, lean_object* v_00_u03b2_285_, lean_object* v_f_286_, lean_object* v_g_287_, lean_object* v_it_288_){
_start:
{
lean_object* v___x_289_; 
v___x_289_ = lean_apply_1(v_f_286_, v_it_288_);
if (lean_obj_tag(v___x_289_) == 0)
{
lean_object* v_pos_290_; lean_object* v_res_291_; lean_object* v___x_292_; 
v_pos_290_ = lean_ctor_get(v___x_289_, 0);
lean_inc(v_pos_290_);
v_res_291_ = lean_ctor_get(v___x_289_, 1);
lean_inc(v_res_291_);
lean_dec_ref_known(v___x_289_, 2);
v___x_292_ = lean_apply_2(v_g_287_, v_res_291_, v_pos_290_);
return v___x_292_;
}
else
{
lean_object* v_pos_293_; lean_object* v_err_294_; lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_301_; 
lean_dec_ref(v_g_287_);
v_pos_293_ = lean_ctor_get(v___x_289_, 0);
v_err_294_ = lean_ctor_get(v___x_289_, 1);
v_isSharedCheck_301_ = !lean_is_exclusive(v___x_289_);
if (v_isSharedCheck_301_ == 0)
{
v___x_296_ = v___x_289_;
v_isShared_297_ = v_isSharedCheck_301_;
goto v_resetjp_295_;
}
else
{
lean_inc(v_err_294_);
lean_inc(v_pos_293_);
lean_dec(v___x_289_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_301_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
lean_object* v___x_299_; 
if (v_isShared_297_ == 0)
{
v___x_299_ = v___x_296_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v_pos_293_);
lean_ctor_set(v_reuseFailAlloc_300_, 1, v_err_294_);
v___x_299_ = v_reuseFailAlloc_300_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
return v___x_299_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_fail___redArg(lean_object* v_msg_302_, lean_object* v_it_303_){
_start:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_304_, 0, v_msg_302_);
v___x_305_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_305_, 0, v_it_303_);
lean_ctor_set(v___x_305_, 1, v___x_304_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_fail(lean_object* v_00_u03b1_306_, lean_object* v_00_u03b9_307_, lean_object* v_msg_308_, lean_object* v_it_309_){
_start:
{
lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_310_, 0, v_msg_308_);
v___x_311_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_311_, 0, v_it_309_);
lean_ctor_set(v___x_311_, 1, v___x_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_tryCatch___redArg(lean_object* v_inst_312_, lean_object* v_inst_313_, lean_object* v_p_314_, lean_object* v_csuccess_315_, lean_object* v_cerror_316_, lean_object* v_it_317_){
_start:
{
lean_object* v___x_318_; 
lean_inc(v_it_317_);
v___x_318_ = lean_apply_1(v_p_314_, v_it_317_);
if (lean_obj_tag(v___x_318_) == 0)
{
lean_object* v_pos_319_; lean_object* v_res_320_; lean_object* v___x_321_; 
lean_dec(v_it_317_);
lean_dec_ref(v_cerror_316_);
lean_dec_ref(v_inst_313_);
lean_dec_ref(v_inst_312_);
v_pos_319_ = lean_ctor_get(v___x_318_, 0);
lean_inc(v_pos_319_);
v_res_320_ = lean_ctor_get(v___x_318_, 1);
lean_inc(v_res_320_);
lean_dec_ref_known(v___x_318_, 2);
v___x_321_ = lean_apply_2(v_csuccess_315_, v_res_320_, v_pos_319_);
return v___x_321_;
}
else
{
lean_object* v_pos_322_; lean_object* v_err_323_; lean_object* v___x_325_; uint8_t v_isShared_326_; uint8_t v_isSharedCheck_337_; 
lean_dec_ref(v_csuccess_315_);
v_pos_322_ = lean_ctor_get(v___x_318_, 0);
v_err_323_ = lean_ctor_get(v___x_318_, 1);
v_isSharedCheck_337_ = !lean_is_exclusive(v___x_318_);
if (v_isSharedCheck_337_ == 0)
{
v___x_325_ = v___x_318_;
v_isShared_326_ = v_isSharedCheck_337_;
goto v_resetjp_324_;
}
else
{
lean_inc(v_err_323_);
lean_inc(v_pos_322_);
lean_dec(v___x_318_);
v___x_325_ = lean_box(0);
v_isShared_326_ = v_isSharedCheck_337_;
goto v_resetjp_324_;
}
v_resetjp_324_:
{
lean_object* v_pos_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; uint8_t v___x_331_; 
v_pos_327_ = lean_ctor_get(v_inst_313_, 0);
lean_inc_n(v_pos_327_, 2);
lean_dec_ref(v_inst_313_);
v___x_328_ = lean_apply_1(v_pos_327_, v_it_317_);
lean_inc(v_pos_322_);
v___x_329_ = lean_apply_1(v_pos_327_, v_pos_322_);
v___x_330_ = lean_apply_2(v_inst_312_, v___x_328_, v___x_329_);
v___x_331_ = lean_unbox(v___x_330_);
if (v___x_331_ == 0)
{
lean_object* v___x_333_; 
lean_dec_ref(v_cerror_316_);
if (v_isShared_326_ == 0)
{
v___x_333_ = v___x_325_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_334_; 
v_reuseFailAlloc_334_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_334_, 0, v_pos_322_);
lean_ctor_set(v_reuseFailAlloc_334_, 1, v_err_323_);
v___x_333_ = v_reuseFailAlloc_334_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
return v___x_333_;
}
}
else
{
lean_object* v___x_335_; lean_object* v___x_336_; 
lean_del_object(v___x_325_);
lean_dec(v_err_323_);
v___x_335_ = lean_box(0);
v___x_336_ = lean_apply_2(v_cerror_316_, v___x_335_, v_pos_322_);
return v___x_336_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_tryCatch(lean_object* v_00_u03b1_338_, lean_object* v_00_u03b9_339_, lean_object* v_elem_340_, lean_object* v_idx_341_, lean_object* v_inst_342_, lean_object* v_inst_343_, lean_object* v_inst_344_, lean_object* v_00_u03b2_345_, lean_object* v_p_346_, lean_object* v_csuccess_347_, lean_object* v_cerror_348_, lean_object* v_it_349_){
_start:
{
lean_object* v___x_350_; 
lean_inc(v_it_349_);
v___x_350_ = lean_apply_1(v_p_346_, v_it_349_);
if (lean_obj_tag(v___x_350_) == 0)
{
lean_object* v_pos_351_; lean_object* v_res_352_; lean_object* v___x_353_; 
lean_dec(v_it_349_);
lean_dec_ref(v_cerror_348_);
lean_dec_ref(v_inst_344_);
lean_dec_ref(v_inst_342_);
v_pos_351_ = lean_ctor_get(v___x_350_, 0);
lean_inc(v_pos_351_);
v_res_352_ = lean_ctor_get(v___x_350_, 1);
lean_inc(v_res_352_);
lean_dec_ref_known(v___x_350_, 2);
v___x_353_ = lean_apply_2(v_csuccess_347_, v_res_352_, v_pos_351_);
return v___x_353_;
}
else
{
lean_object* v_pos_354_; lean_object* v_err_355_; lean_object* v___x_357_; uint8_t v_isShared_358_; uint8_t v_isSharedCheck_369_; 
lean_dec_ref(v_csuccess_347_);
v_pos_354_ = lean_ctor_get(v___x_350_, 0);
v_err_355_ = lean_ctor_get(v___x_350_, 1);
v_isSharedCheck_369_ = !lean_is_exclusive(v___x_350_);
if (v_isSharedCheck_369_ == 0)
{
v___x_357_ = v___x_350_;
v_isShared_358_ = v_isSharedCheck_369_;
goto v_resetjp_356_;
}
else
{
lean_inc(v_err_355_);
lean_inc(v_pos_354_);
lean_dec(v___x_350_);
v___x_357_ = lean_box(0);
v_isShared_358_ = v_isSharedCheck_369_;
goto v_resetjp_356_;
}
v_resetjp_356_:
{
lean_object* v_pos_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; uint8_t v___x_363_; 
v_pos_359_ = lean_ctor_get(v_inst_344_, 0);
lean_inc_n(v_pos_359_, 2);
lean_dec_ref(v_inst_344_);
v___x_360_ = lean_apply_1(v_pos_359_, v_it_349_);
lean_inc(v_pos_354_);
v___x_361_ = lean_apply_1(v_pos_359_, v_pos_354_);
v___x_362_ = lean_apply_2(v_inst_342_, v___x_360_, v___x_361_);
v___x_363_ = lean_unbox(v___x_362_);
if (v___x_363_ == 0)
{
lean_object* v___x_365_; 
lean_dec_ref(v_cerror_348_);
if (v_isShared_358_ == 0)
{
v___x_365_ = v___x_357_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v_pos_354_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v_err_355_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
return v___x_365_;
}
}
else
{
lean_object* v___x_367_; lean_object* v___x_368_; 
lean_del_object(v___x_357_);
lean_dec(v_err_355_);
v___x_367_ = lean_box(0);
v___x_368_ = lean_apply_2(v_cerror_348_, v___x_367_, v_pos_354_);
return v___x_368_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_tryCatch___boxed(lean_object* v_00_u03b1_370_, lean_object* v_00_u03b9_371_, lean_object* v_elem_372_, lean_object* v_idx_373_, lean_object* v_inst_374_, lean_object* v_inst_375_, lean_object* v_inst_376_, lean_object* v_00_u03b2_377_, lean_object* v_p_378_, lean_object* v_csuccess_379_, lean_object* v_cerror_380_, lean_object* v_it_381_){
_start:
{
lean_object* v_res_382_; 
v_res_382_ = l_Std_Internal_Parsec_tryCatch(v_00_u03b1_370_, v_00_u03b9_371_, v_elem_372_, v_idx_373_, v_inst_374_, v_inst_375_, v_inst_376_, v_00_u03b2_377_, v_p_378_, v_csuccess_379_, v_cerror_380_, v_it_381_);
lean_dec_ref(v_inst_375_);
return v_res_382_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__0(lean_object* v_00_u03b1_383_, lean_object* v_00_u03b2_384_, lean_object* v_f_385_, lean_object* v_x_386_, lean_object* v___y_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = lean_apply_1(v_x_386_, v___y_387_);
if (lean_obj_tag(v___x_388_) == 0)
{
lean_object* v_pos_389_; lean_object* v_res_390_; lean_object* v___x_392_; uint8_t v_isShared_393_; uint8_t v_isSharedCheck_398_; 
v_pos_389_ = lean_ctor_get(v___x_388_, 0);
v_res_390_ = lean_ctor_get(v___x_388_, 1);
v_isSharedCheck_398_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_398_ == 0)
{
v___x_392_ = v___x_388_;
v_isShared_393_ = v_isSharedCheck_398_;
goto v_resetjp_391_;
}
else
{
lean_inc(v_res_390_);
lean_inc(v_pos_389_);
lean_dec(v___x_388_);
v___x_392_ = lean_box(0);
v_isShared_393_ = v_isSharedCheck_398_;
goto v_resetjp_391_;
}
v_resetjp_391_:
{
lean_object* v___x_394_; lean_object* v___x_396_; 
v___x_394_ = lean_apply_1(v_f_385_, v_res_390_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 1, v___x_394_);
v___x_396_ = v___x_392_;
goto v_reusejp_395_;
}
else
{
lean_object* v_reuseFailAlloc_397_; 
v_reuseFailAlloc_397_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_397_, 0, v_pos_389_);
lean_ctor_set(v_reuseFailAlloc_397_, 1, v___x_394_);
v___x_396_ = v_reuseFailAlloc_397_;
goto v_reusejp_395_;
}
v_reusejp_395_:
{
return v___x_396_;
}
}
}
else
{
lean_object* v_pos_399_; lean_object* v_err_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_407_; 
lean_dec(v_f_385_);
v_pos_399_ = lean_ctor_get(v___x_388_, 0);
v_err_400_ = lean_ctor_get(v___x_388_, 1);
v_isSharedCheck_407_ = !lean_is_exclusive(v___x_388_);
if (v_isSharedCheck_407_ == 0)
{
v___x_402_ = v___x_388_;
v_isShared_403_ = v_isSharedCheck_407_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_err_400_);
lean_inc(v_pos_399_);
lean_dec(v___x_388_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_407_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v___x_405_; 
if (v_isShared_403_ == 0)
{
v___x_405_ = v___x_402_;
goto v_reusejp_404_;
}
else
{
lean_object* v_reuseFailAlloc_406_; 
v_reuseFailAlloc_406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_406_, 0, v_pos_399_);
lean_ctor_set(v_reuseFailAlloc_406_, 1, v_err_400_);
v___x_405_ = v_reuseFailAlloc_406_;
goto v_reusejp_404_;
}
v_reusejp_404_:
{
return v___x_405_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__1(lean_object* v_00_u03b1_408_, lean_object* v_00_u03b2_409_, lean_object* v___y_410_, lean_object* v___y_411_, lean_object* v___y_412_){
_start:
{
lean_object* v___x_413_; 
v___x_413_ = lean_apply_1(v___y_411_, v___y_412_);
if (lean_obj_tag(v___x_413_) == 0)
{
lean_object* v_pos_414_; lean_object* v___x_416_; uint8_t v_isShared_417_; uint8_t v_isSharedCheck_421_; 
v_pos_414_ = lean_ctor_get(v___x_413_, 0);
v_isSharedCheck_421_ = !lean_is_exclusive(v___x_413_);
if (v_isSharedCheck_421_ == 0)
{
lean_object* v_unused_422_; 
v_unused_422_ = lean_ctor_get(v___x_413_, 1);
lean_dec(v_unused_422_);
v___x_416_ = v___x_413_;
v_isShared_417_ = v_isSharedCheck_421_;
goto v_resetjp_415_;
}
else
{
lean_inc(v_pos_414_);
lean_dec(v___x_413_);
v___x_416_ = lean_box(0);
v_isShared_417_ = v_isSharedCheck_421_;
goto v_resetjp_415_;
}
v_resetjp_415_:
{
lean_object* v___x_419_; 
if (v_isShared_417_ == 0)
{
lean_ctor_set(v___x_416_, 1, v___y_410_);
v___x_419_ = v___x_416_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v_pos_414_);
lean_ctor_set(v_reuseFailAlloc_420_, 1, v___y_410_);
v___x_419_ = v_reuseFailAlloc_420_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
return v___x_419_;
}
}
}
else
{
lean_object* v_pos_423_; lean_object* v_err_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_431_; 
lean_dec(v___y_410_);
v_pos_423_ = lean_ctor_get(v___x_413_, 0);
v_err_424_ = lean_ctor_get(v___x_413_, 1);
v_isSharedCheck_431_ = !lean_is_exclusive(v___x_413_);
if (v_isSharedCheck_431_ == 0)
{
v___x_426_ = v___x_413_;
v_isShared_427_ = v_isSharedCheck_431_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_err_424_);
lean_inc(v_pos_423_);
lean_dec(v___x_413_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_431_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v___x_429_; 
if (v_isShared_427_ == 0)
{
v___x_429_ = v___x_426_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v_pos_423_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_err_424_);
v___x_429_ = v_reuseFailAlloc_430_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
return v___x_429_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__2(lean_object* v_00_u03b1_432_, lean_object* v___y_433_, lean_object* v___y_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_435_, 0, v___y_434_);
lean_ctor_set(v___x_435_, 1, v___y_433_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__3(lean_object* v_00_u03b1_436_, lean_object* v_00_u03b2_437_, lean_object* v_f_438_, lean_object* v_x_439_, lean_object* v___y_440_){
_start:
{
lean_object* v___x_441_; 
v___x_441_ = lean_apply_1(v_f_438_, v___y_440_);
if (lean_obj_tag(v___x_441_) == 0)
{
lean_object* v_pos_442_; lean_object* v_res_443_; lean_object* v___x_444_; lean_object* v___x_445_; 
v_pos_442_ = lean_ctor_get(v___x_441_, 0);
lean_inc(v_pos_442_);
v_res_443_ = lean_ctor_get(v___x_441_, 1);
lean_inc(v_res_443_);
lean_dec_ref_known(v___x_441_, 2);
v___x_444_ = lean_box(0);
v___x_445_ = lean_apply_2(v_x_439_, v___x_444_, v_pos_442_);
if (lean_obj_tag(v___x_445_) == 0)
{
lean_object* v_pos_446_; lean_object* v_res_447_; lean_object* v___x_449_; uint8_t v_isShared_450_; uint8_t v_isSharedCheck_455_; 
v_pos_446_ = lean_ctor_get(v___x_445_, 0);
v_res_447_ = lean_ctor_get(v___x_445_, 1);
v_isSharedCheck_455_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_455_ == 0)
{
v___x_449_ = v___x_445_;
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
else
{
lean_inc(v_res_447_);
lean_inc(v_pos_446_);
lean_dec(v___x_445_);
v___x_449_ = lean_box(0);
v_isShared_450_ = v_isSharedCheck_455_;
goto v_resetjp_448_;
}
v_resetjp_448_:
{
lean_object* v___x_451_; lean_object* v___x_453_; 
v___x_451_ = lean_apply_1(v_res_443_, v_res_447_);
if (v_isShared_450_ == 0)
{
lean_ctor_set(v___x_449_, 1, v___x_451_);
v___x_453_ = v___x_449_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_pos_446_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v___x_451_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
else
{
lean_object* v_pos_456_; lean_object* v_err_457_; lean_object* v___x_459_; uint8_t v_isShared_460_; uint8_t v_isSharedCheck_464_; 
lean_dec(v_res_443_);
v_pos_456_ = lean_ctor_get(v___x_445_, 0);
v_err_457_ = lean_ctor_get(v___x_445_, 1);
v_isSharedCheck_464_ = !lean_is_exclusive(v___x_445_);
if (v_isSharedCheck_464_ == 0)
{
v___x_459_ = v___x_445_;
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
else
{
lean_inc(v_err_457_);
lean_inc(v_pos_456_);
lean_dec(v___x_445_);
v___x_459_ = lean_box(0);
v_isShared_460_ = v_isSharedCheck_464_;
goto v_resetjp_458_;
}
v_resetjp_458_:
{
lean_object* v___x_462_; 
if (v_isShared_460_ == 0)
{
v___x_462_ = v___x_459_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v_pos_456_);
lean_ctor_set(v_reuseFailAlloc_463_, 1, v_err_457_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
}
else
{
lean_object* v_pos_465_; lean_object* v_err_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_473_; 
lean_dec_ref(v_x_439_);
v_pos_465_ = lean_ctor_get(v___x_441_, 0);
v_err_466_ = lean_ctor_get(v___x_441_, 1);
v_isSharedCheck_473_ = !lean_is_exclusive(v___x_441_);
if (v_isSharedCheck_473_ == 0)
{
v___x_468_ = v___x_441_;
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_err_466_);
lean_inc(v_pos_465_);
lean_dec(v___x_441_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v___x_471_; 
if (v_isShared_469_ == 0)
{
v___x_471_ = v___x_468_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v_pos_465_);
lean_ctor_set(v_reuseFailAlloc_472_, 1, v_err_466_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
return v___x_471_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__4(lean_object* v_00_u03b1_474_, lean_object* v_00_u03b2_475_, lean_object* v_x_476_, lean_object* v_y_477_, lean_object* v___y_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = lean_apply_1(v_x_476_, v___y_478_);
if (lean_obj_tag(v___x_479_) == 0)
{
lean_object* v_pos_480_; lean_object* v_res_481_; lean_object* v___x_482_; lean_object* v___x_483_; 
v_pos_480_ = lean_ctor_get(v___x_479_, 0);
lean_inc(v_pos_480_);
v_res_481_ = lean_ctor_get(v___x_479_, 1);
lean_inc(v_res_481_);
lean_dec_ref_known(v___x_479_, 2);
v___x_482_ = lean_box(0);
v___x_483_ = lean_apply_2(v_y_477_, v___x_482_, v_pos_480_);
if (lean_obj_tag(v___x_483_) == 0)
{
lean_object* v_pos_484_; lean_object* v___x_486_; uint8_t v_isShared_487_; uint8_t v_isSharedCheck_491_; 
v_pos_484_ = lean_ctor_get(v___x_483_, 0);
v_isSharedCheck_491_ = !lean_is_exclusive(v___x_483_);
if (v_isSharedCheck_491_ == 0)
{
lean_object* v_unused_492_; 
v_unused_492_ = lean_ctor_get(v___x_483_, 1);
lean_dec(v_unused_492_);
v___x_486_ = v___x_483_;
v_isShared_487_ = v_isSharedCheck_491_;
goto v_resetjp_485_;
}
else
{
lean_inc(v_pos_484_);
lean_dec(v___x_483_);
v___x_486_ = lean_box(0);
v_isShared_487_ = v_isSharedCheck_491_;
goto v_resetjp_485_;
}
v_resetjp_485_:
{
lean_object* v___x_489_; 
if (v_isShared_487_ == 0)
{
lean_ctor_set(v___x_486_, 1, v_res_481_);
v___x_489_ = v___x_486_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_pos_484_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v_res_481_);
v___x_489_ = v_reuseFailAlloc_490_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
return v___x_489_;
}
}
}
else
{
lean_object* v_pos_493_; lean_object* v_err_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_501_; 
lean_dec(v_res_481_);
v_pos_493_ = lean_ctor_get(v___x_483_, 0);
v_err_494_ = lean_ctor_get(v___x_483_, 1);
v_isSharedCheck_501_ = !lean_is_exclusive(v___x_483_);
if (v_isSharedCheck_501_ == 0)
{
v___x_496_ = v___x_483_;
v_isShared_497_ = v_isSharedCheck_501_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_err_494_);
lean_inc(v_pos_493_);
lean_dec(v___x_483_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_501_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_499_; 
if (v_isShared_497_ == 0)
{
v___x_499_ = v___x_496_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_pos_493_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_err_494_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
}
else
{
lean_dec_ref(v_y_477_);
return v___x_479_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___lam__5(lean_object* v_00_u03b1_502_, lean_object* v_00_u03b2_503_, lean_object* v_x_504_, lean_object* v_y_505_, lean_object* v___y_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = lean_apply_1(v_x_504_, v___y_506_);
if (lean_obj_tag(v___x_507_) == 0)
{
lean_object* v_pos_508_; lean_object* v___x_509_; lean_object* v___x_510_; 
v_pos_508_ = lean_ctor_get(v___x_507_, 0);
lean_inc(v_pos_508_);
lean_dec_ref_known(v___x_507_, 2);
v___x_509_ = lean_box(0);
v___x_510_ = lean_apply_2(v_y_505_, v___x_509_, v_pos_508_);
return v___x_510_;
}
else
{
lean_object* v_pos_511_; lean_object* v_err_512_; lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_519_; 
lean_dec_ref(v_y_505_);
v_pos_511_ = lean_ctor_get(v___x_507_, 0);
v_err_512_ = lean_ctor_get(v___x_507_, 1);
v_isSharedCheck_519_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_519_ == 0)
{
v___x_514_ = v___x_507_;
v_isShared_515_ = v_isSharedCheck_519_;
goto v_resetjp_513_;
}
else
{
lean_inc(v_err_512_);
lean_inc(v_pos_511_);
lean_dec(v___x_507_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_519_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_517_; 
if (v_isShared_515_ == 0)
{
v___x_517_ = v___x_514_;
goto v_reusejp_516_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v_pos_511_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v_err_512_);
v___x_517_ = v_reuseFailAlloc_518_;
goto v_reusejp_516_;
}
v_reusejp_516_:
{
return v___x_517_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg(){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = ((lean_object*)(l_Std_Internal_Parsec_instMonad___redArg___closed__9));
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad___redArg___boxed(lean_object* v___dummy_541_){
_start:
{
lean_object* v_res_542_; 
v_res_542_ = l_Std_Internal_Parsec_instMonad___redArg();
return v_res_542_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instMonad(lean_object* v_00_u03b9_543_){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = ((lean_object*)(l_Std_Internal_Parsec_instMonad___redArg___closed__9));
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_orElse___redArg(lean_object* v_inst_545_, lean_object* v_inst_546_, lean_object* v_p_547_, lean_object* v_q_548_, lean_object* v_a_549_){
_start:
{
lean_object* v___x_550_; 
lean_inc(v_a_549_);
v___x_550_ = lean_apply_1(v_p_547_, v_a_549_);
if (lean_obj_tag(v___x_550_) == 0)
{
lean_dec(v_a_549_);
lean_dec_ref(v_q_548_);
lean_dec_ref(v_inst_546_);
lean_dec_ref(v_inst_545_);
return v___x_550_;
}
else
{
lean_object* v_pos_551_; lean_object* v_pos_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; uint8_t v___x_556_; 
v_pos_551_ = lean_ctor_get(v___x_550_, 0);
lean_inc_n(v_pos_551_, 2);
v_pos_552_ = lean_ctor_get(v_inst_546_, 0);
lean_inc_n(v_pos_552_, 2);
lean_dec_ref(v_inst_546_);
v___x_553_ = lean_apply_1(v_pos_552_, v_a_549_);
v___x_554_ = lean_apply_1(v_pos_552_, v_pos_551_);
v___x_555_ = lean_apply_2(v_inst_545_, v___x_553_, v___x_554_);
v___x_556_ = lean_unbox(v___x_555_);
if (v___x_556_ == 0)
{
lean_dec(v_pos_551_);
lean_dec_ref(v_q_548_);
return v___x_550_;
}
else
{
lean_object* v___x_557_; lean_object* v___x_558_; 
lean_dec_ref_known(v___x_550_, 2);
v___x_557_ = lean_box(0);
v___x_558_ = lean_apply_2(v_q_548_, v___x_557_, v_pos_551_);
return v___x_558_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_orElse(lean_object* v_00_u03b1_559_, lean_object* v_00_u03b9_560_, lean_object* v_elem_561_, lean_object* v_idx_562_, lean_object* v_inst_563_, lean_object* v_inst_564_, lean_object* v_inst_565_, lean_object* v_p_566_, lean_object* v_q_567_, lean_object* v_a_568_){
_start:
{
lean_object* v___x_569_; 
lean_inc(v_a_568_);
v___x_569_ = lean_apply_1(v_p_566_, v_a_568_);
if (lean_obj_tag(v___x_569_) == 0)
{
lean_dec(v_a_568_);
lean_dec_ref(v_q_567_);
lean_dec_ref(v_inst_565_);
lean_dec_ref(v_inst_563_);
return v___x_569_;
}
else
{
lean_object* v_pos_570_; lean_object* v_pos_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; uint8_t v___x_575_; 
v_pos_570_ = lean_ctor_get(v___x_569_, 0);
lean_inc_n(v_pos_570_, 2);
v_pos_571_ = lean_ctor_get(v_inst_565_, 0);
lean_inc_n(v_pos_571_, 2);
lean_dec_ref(v_inst_565_);
v___x_572_ = lean_apply_1(v_pos_571_, v_a_568_);
v___x_573_ = lean_apply_1(v_pos_571_, v_pos_570_);
v___x_574_ = lean_apply_2(v_inst_563_, v___x_572_, v___x_573_);
v___x_575_ = lean_unbox(v___x_574_);
if (v___x_575_ == 0)
{
lean_dec(v_pos_570_);
lean_dec_ref(v_q_567_);
return v___x_569_;
}
else
{
lean_object* v___x_576_; lean_object* v___x_577_; 
lean_dec_ref_known(v___x_569_, 2);
v___x_576_ = lean_box(0);
v___x_577_ = lean_apply_2(v_q_567_, v___x_576_, v_pos_570_);
return v___x_577_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_orElse___boxed(lean_object* v_00_u03b1_578_, lean_object* v_00_u03b9_579_, lean_object* v_elem_580_, lean_object* v_idx_581_, lean_object* v_inst_582_, lean_object* v_inst_583_, lean_object* v_inst_584_, lean_object* v_p_585_, lean_object* v_q_586_, lean_object* v_a_587_){
_start:
{
lean_object* v_res_588_; 
v_res_588_ = l_Std_Internal_Parsec_orElse(v_00_u03b1_578_, v_00_u03b9_579_, v_elem_580_, v_idx_581_, v_inst_582_, v_inst_583_, v_inst_584_, v_p_585_, v_q_586_, v_a_587_);
lean_dec_ref(v_inst_583_);
return v_res_588_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_attempt___redArg(lean_object* v_p_589_, lean_object* v_it_590_){
_start:
{
lean_object* v___x_591_; 
lean_inc(v_it_590_);
v___x_591_ = lean_apply_1(v_p_589_, v_it_590_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_dec(v_it_590_);
return v___x_591_;
}
else
{
lean_object* v_err_592_; lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_599_; 
v_err_592_ = lean_ctor_get(v___x_591_, 1);
v_isSharedCheck_599_ = !lean_is_exclusive(v___x_591_);
if (v_isSharedCheck_599_ == 0)
{
lean_object* v_unused_600_; 
v_unused_600_ = lean_ctor_get(v___x_591_, 0);
lean_dec(v_unused_600_);
v___x_594_ = v___x_591_;
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
else
{
lean_inc(v_err_592_);
lean_dec(v___x_591_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_599_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_597_; 
if (v_isShared_595_ == 0)
{
lean_ctor_set(v___x_594_, 0, v_it_590_);
v___x_597_ = v___x_594_;
goto v_reusejp_596_;
}
else
{
lean_object* v_reuseFailAlloc_598_; 
v_reuseFailAlloc_598_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_598_, 0, v_it_590_);
lean_ctor_set(v_reuseFailAlloc_598_, 1, v_err_592_);
v___x_597_ = v_reuseFailAlloc_598_;
goto v_reusejp_596_;
}
v_reusejp_596_:
{
return v___x_597_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_attempt(lean_object* v_00_u03b1_601_, lean_object* v_00_u03b9_602_, lean_object* v_p_603_, lean_object* v_it_604_){
_start:
{
lean_object* v___x_605_; 
lean_inc(v_it_604_);
v___x_605_ = lean_apply_1(v_p_603_, v_it_604_);
if (lean_obj_tag(v___x_605_) == 0)
{
lean_dec(v_it_604_);
return v___x_605_;
}
else
{
lean_object* v_err_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_613_; 
v_err_606_ = lean_ctor_get(v___x_605_, 1);
v_isSharedCheck_613_ = !lean_is_exclusive(v___x_605_);
if (v_isSharedCheck_613_ == 0)
{
lean_object* v_unused_614_; 
v_unused_614_ = lean_ctor_get(v___x_605_, 0);
lean_dec(v_unused_614_);
v___x_608_ = v___x_605_;
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_err_606_);
lean_dec(v___x_605_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v___x_611_; 
if (v_isShared_609_ == 0)
{
lean_ctor_set(v___x_608_, 0, v_it_604_);
v___x_611_ = v___x_608_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_it_604_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v_err_606_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___redArg___lam__0(lean_object* v_00_u03b1_615_, lean_object* v___y_616_){
_start:
{
lean_object* v___x_617_; lean_object* v___x_618_; 
v___x_617_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__1));
v___x_618_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_618_, 0, v___y_616_);
lean_ctor_set(v___x_618_, 1, v___x_617_);
return v___x_618_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___redArg___lam__1(lean_object* v_inst_619_, lean_object* v_inst_620_, lean_object* v_00_u03b1_621_, lean_object* v___y_622_, lean_object* v___y_623_, lean_object* v___y_624_){
_start:
{
lean_object* v___x_625_; 
lean_inc(v___y_624_);
v___x_625_ = lean_apply_1(v___y_622_, v___y_624_);
if (lean_obj_tag(v___x_625_) == 0)
{
lean_dec(v___y_624_);
lean_dec_ref(v___y_623_);
lean_dec_ref(v_inst_620_);
lean_dec_ref(v_inst_619_);
return v___x_625_;
}
else
{
lean_object* v_pos_626_; lean_object* v_pos_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; uint8_t v___x_631_; 
v_pos_626_ = lean_ctor_get(v___x_625_, 0);
lean_inc_n(v_pos_626_, 2);
v_pos_627_ = lean_ctor_get(v_inst_619_, 0);
lean_inc_n(v_pos_627_, 2);
lean_dec_ref(v_inst_619_);
v___x_628_ = lean_apply_1(v_pos_627_, v___y_624_);
v___x_629_ = lean_apply_1(v_pos_627_, v_pos_626_);
v___x_630_ = lean_apply_2(v_inst_620_, v___x_628_, v___x_629_);
v___x_631_ = lean_unbox(v___x_630_);
if (v___x_631_ == 0)
{
lean_dec(v_pos_626_);
lean_dec_ref(v___y_623_);
return v___x_625_;
}
else
{
lean_object* v___x_632_; lean_object* v___x_633_; 
lean_dec_ref_known(v___x_625_, 2);
v___x_632_ = lean_box(0);
v___x_633_ = lean_apply_2(v___y_623_, v___x_632_, v_pos_626_);
return v___x_633_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___redArg(lean_object* v_inst_635_, lean_object* v_inst_636_){
_start:
{
lean_object* v___f_637_; lean_object* v___f_638_; lean_object* v___x_639_; lean_object* v___x_640_; 
v___f_637_ = ((lean_object*)(l_Std_Internal_Parsec_instAlternative___redArg___closed__0));
v___f_638_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_instAlternative___redArg___lam__1), 6, 2);
lean_closure_set(v___f_638_, 0, v_inst_636_);
lean_closure_set(v___f_638_, 1, v_inst_635_);
v___x_639_ = ((lean_object*)(l_Std_Internal_Parsec_instMonad___redArg___closed__7));
v___x_640_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_640_, 0, v___x_639_);
lean_ctor_set(v___x_640_, 1, v___f_637_);
lean_ctor_set(v___x_640_, 2, v___f_638_);
return v___x_640_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative(lean_object* v_00_u03b9_641_, lean_object* v_elem_642_, lean_object* v_idx_643_, lean_object* v_inst_644_, lean_object* v_inst_645_, lean_object* v_inst_646_){
_start:
{
lean_object* v___f_647_; lean_object* v___f_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
v___f_647_ = ((lean_object*)(l_Std_Internal_Parsec_instAlternative___redArg___closed__0));
v___f_648_ = lean_alloc_closure((void*)(l_Std_Internal_Parsec_instAlternative___redArg___lam__1), 6, 2);
lean_closure_set(v___f_648_, 0, v_inst_646_);
lean_closure_set(v___f_648_, 1, v_inst_644_);
v___x_649_ = ((lean_object*)(l_Std_Internal_Parsec_instMonad___redArg___closed__7));
v___x_650_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_650_, 0, v___x_649_);
lean_ctor_set(v___x_650_, 1, v___f_647_);
lean_ctor_set(v___x_650_, 2, v___f_648_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_instAlternative___boxed(lean_object* v_00_u03b9_651_, lean_object* v_elem_652_, lean_object* v_idx_653_, lean_object* v_inst_654_, lean_object* v_inst_655_, lean_object* v_inst_656_){
_start:
{
lean_object* v_res_657_; 
v_res_657_ = l_Std_Internal_Parsec_instAlternative(v_00_u03b9_651_, v_elem_652_, v_idx_653_, v_inst_654_, v_inst_655_, v_inst_656_);
lean_dec_ref(v_inst_655_);
return v_res_657_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_eof___redArg(lean_object* v_inst_661_, lean_object* v_it_662_){
_start:
{
lean_object* v_hasNext_663_; lean_object* v___x_664_; uint8_t v___x_665_; 
v_hasNext_663_ = lean_ctor_get(v_inst_661_, 3);
lean_inc_ref(v_hasNext_663_);
lean_dec_ref(v_inst_661_);
lean_inc(v_it_662_);
v___x_664_ = lean_apply_1(v_hasNext_663_, v_it_662_);
v___x_665_ = lean_unbox(v___x_664_);
if (v___x_665_ == 0)
{
lean_object* v___x_666_; lean_object* v___x_667_; 
v___x_666_ = lean_box(0);
v___x_667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_667_, 0, v_it_662_);
lean_ctor_set(v___x_667_, 1, v___x_666_);
return v___x_667_;
}
else
{
lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_668_ = ((lean_object*)(l_Std_Internal_Parsec_eof___redArg___closed__1));
v___x_669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_669_, 0, v_it_662_);
lean_ctor_set(v___x_669_, 1, v___x_668_);
return v___x_669_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_eof(lean_object* v_00_u03b9_670_, lean_object* v_elem_671_, lean_object* v_idx_672_, lean_object* v_inst_673_, lean_object* v_inst_674_, lean_object* v_inst_675_, lean_object* v_it_676_){
_start:
{
lean_object* v_hasNext_677_; lean_object* v___x_678_; uint8_t v___x_679_; 
v_hasNext_677_ = lean_ctor_get(v_inst_675_, 3);
lean_inc_ref(v_hasNext_677_);
lean_dec_ref(v_inst_675_);
lean_inc(v_it_676_);
v___x_678_ = lean_apply_1(v_hasNext_677_, v_it_676_);
v___x_679_ = lean_unbox(v___x_678_);
if (v___x_679_ == 0)
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = lean_box(0);
v___x_681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_681_, 0, v_it_676_);
lean_ctor_set(v___x_681_, 1, v___x_680_);
return v___x_681_;
}
else
{
lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_682_ = ((lean_object*)(l_Std_Internal_Parsec_eof___redArg___closed__1));
v___x_683_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_683_, 0, v_it_676_);
lean_ctor_set(v___x_683_, 1, v___x_682_);
return v___x_683_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_eof___boxed(lean_object* v_00_u03b9_684_, lean_object* v_elem_685_, lean_object* v_idx_686_, lean_object* v_inst_687_, lean_object* v_inst_688_, lean_object* v_inst_689_, lean_object* v_it_690_){
_start:
{
lean_object* v_res_691_; 
v_res_691_ = l_Std_Internal_Parsec_eof(v_00_u03b9_684_, v_elem_685_, v_idx_686_, v_inst_687_, v_inst_688_, v_inst_689_, v_it_690_);
lean_dec_ref(v_inst_688_);
lean_dec_ref(v_inst_687_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_isEof___redArg(lean_object* v_inst_692_, lean_object* v_it_693_){
_start:
{
lean_object* v_hasNext_694_; lean_object* v___x_695_; uint8_t v___x_696_; 
v_hasNext_694_ = lean_ctor_get(v_inst_692_, 3);
lean_inc_ref(v_hasNext_694_);
lean_dec_ref(v_inst_692_);
lean_inc(v_it_693_);
v___x_695_ = lean_apply_1(v_hasNext_694_, v_it_693_);
v___x_696_ = lean_unbox(v___x_695_);
if (v___x_696_ == 0)
{
uint8_t v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; 
v___x_697_ = 1;
v___x_698_ = lean_box(v___x_697_);
v___x_699_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_699_, 0, v_it_693_);
lean_ctor_set(v___x_699_, 1, v___x_698_);
return v___x_699_;
}
else
{
uint8_t v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_700_ = 0;
v___x_701_ = lean_box(v___x_700_);
v___x_702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_702_, 0, v_it_693_);
lean_ctor_set(v___x_702_, 1, v___x_701_);
return v___x_702_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_isEof(lean_object* v_00_u03b9_703_, lean_object* v_elem_704_, lean_object* v_idx_705_, lean_object* v_inst_706_, lean_object* v_inst_707_, lean_object* v_inst_708_, lean_object* v_it_709_){
_start:
{
lean_object* v_hasNext_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v_hasNext_710_ = lean_ctor_get(v_inst_708_, 3);
lean_inc_ref(v_hasNext_710_);
lean_dec_ref(v_inst_708_);
lean_inc(v_it_709_);
v___x_711_ = lean_apply_1(v_hasNext_710_, v_it_709_);
v___x_712_ = lean_unbox(v___x_711_);
if (v___x_712_ == 0)
{
uint8_t v___x_713_; lean_object* v___x_714_; lean_object* v___x_715_; 
v___x_713_ = 1;
v___x_714_ = lean_box(v___x_713_);
v___x_715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_715_, 0, v_it_709_);
lean_ctor_set(v___x_715_, 1, v___x_714_);
return v___x_715_;
}
else
{
uint8_t v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_716_ = 0;
v___x_717_ = lean_box(v___x_716_);
v___x_718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_718_, 0, v_it_709_);
lean_ctor_set(v___x_718_, 1, v___x_717_);
return v___x_718_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_isEof___boxed(lean_object* v_00_u03b9_719_, lean_object* v_elem_720_, lean_object* v_idx_721_, lean_object* v_inst_722_, lean_object* v_inst_723_, lean_object* v_inst_724_, lean_object* v_it_725_){
_start:
{
lean_object* v_res_726_; 
v_res_726_ = l_Std_Internal_Parsec_isEof(v_00_u03b9_719_, v_elem_720_, v_idx_721_, v_inst_722_, v_inst_723_, v_inst_724_, v_it_725_);
lean_dec_ref(v_inst_723_);
lean_dec_ref(v_inst_722_);
return v_res_726_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat___redArg(lean_object* v_inst_727_, lean_object* v_inst_728_, lean_object* v_pos_729_, lean_object* v_next_730_, lean_object* v_curr_731_, lean_object* v_hasNext_732_, lean_object* v_next_x27_733_, lean_object* v_curr_x27_734_, lean_object* v_p_735_, lean_object* v_acc_736_, lean_object* v_a_737_){
_start:
{
lean_object* v___x_738_; 
lean_inc_ref(v_p_735_);
lean_inc(v_a_737_);
v___x_738_ = lean_apply_1(v_p_735_, v_a_737_);
if (lean_obj_tag(v___x_738_) == 0)
{
lean_object* v_pos_739_; lean_object* v_res_740_; lean_object* v___x_741_; 
lean_dec(v_a_737_);
v_pos_739_ = lean_ctor_get(v___x_738_, 0);
lean_inc(v_pos_739_);
v_res_740_ = lean_ctor_get(v___x_738_, 1);
lean_inc(v_res_740_);
lean_dec_ref_known(v___x_738_, 2);
v___x_741_ = lean_array_push(v_acc_736_, v_res_740_);
v_acc_736_ = v___x_741_;
v_a_737_ = v_pos_739_;
goto _start;
}
else
{
lean_object* v_pos_743_; lean_object* v_err_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_758_; 
lean_dec_ref(v_p_735_);
v_pos_743_ = lean_ctor_get(v___x_738_, 0);
v_err_744_ = lean_ctor_get(v___x_738_, 1);
v_isSharedCheck_758_ = !lean_is_exclusive(v___x_738_);
if (v_isSharedCheck_758_ == 0)
{
v___x_746_ = v___x_738_;
v_isShared_747_ = v_isSharedCheck_758_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_err_744_);
lean_inc(v_pos_743_);
lean_dec(v___x_738_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_758_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; uint8_t v___x_751_; 
lean_inc(v_pos_729_);
v___x_748_ = lean_apply_1(v_pos_729_, v_a_737_);
lean_inc(v_pos_743_);
v___x_749_ = lean_apply_1(v_pos_729_, v_pos_743_);
v___x_750_ = lean_apply_2(v_inst_727_, v___x_748_, v___x_749_);
v___x_751_ = lean_unbox(v___x_750_);
if (v___x_751_ == 0)
{
lean_object* v___x_753_; 
lean_dec_ref(v_acc_736_);
if (v_isShared_747_ == 0)
{
v___x_753_ = v___x_746_;
goto v_reusejp_752_;
}
else
{
lean_object* v_reuseFailAlloc_754_; 
v_reuseFailAlloc_754_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_754_, 0, v_pos_743_);
lean_ctor_set(v_reuseFailAlloc_754_, 1, v_err_744_);
v___x_753_ = v_reuseFailAlloc_754_;
goto v_reusejp_752_;
}
v_reusejp_752_:
{
return v___x_753_;
}
}
else
{
lean_object* v___x_756_; 
lean_dec(v_err_744_);
if (v_isShared_747_ == 0)
{
lean_ctor_set_tag(v___x_746_, 0);
lean_ctor_set(v___x_746_, 1, v_acc_736_);
v___x_756_ = v___x_746_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v_pos_743_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v_acc_736_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
return v___x_756_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat___redArg___boxed(lean_object* v_inst_759_, lean_object* v_inst_760_, lean_object* v_pos_761_, lean_object* v_next_762_, lean_object* v_curr_763_, lean_object* v_hasNext_764_, lean_object* v_next_x27_765_, lean_object* v_curr_x27_766_, lean_object* v_p_767_, lean_object* v_acc_768_, lean_object* v_a_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l_Std_Internal_Parsec_manyCore___flat___redArg(v_inst_759_, v_inst_760_, v_pos_761_, v_next_762_, v_curr_763_, v_hasNext_764_, v_next_x27_765_, v_curr_x27_766_, v_p_767_, v_acc_768_, v_a_769_);
lean_dec(v_curr_x27_766_);
lean_dec(v_next_x27_765_);
lean_dec_ref(v_hasNext_764_);
lean_dec(v_curr_763_);
lean_dec(v_next_762_);
lean_dec_ref(v_inst_760_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat(lean_object* v_00_u03b1_771_, lean_object* v_00_u03b9_772_, lean_object* v_elem_773_, lean_object* v_idx_774_, lean_object* v_inst_775_, lean_object* v_inst_776_, lean_object* v_pos_777_, lean_object* v_next_778_, lean_object* v_curr_779_, lean_object* v_hasNext_780_, lean_object* v_next_x27_781_, lean_object* v_curr_x27_782_, lean_object* v_p_783_, lean_object* v_acc_784_, lean_object* v_a_785_){
_start:
{
lean_object* v___x_786_; 
v___x_786_ = l_Std_Internal_Parsec_manyCore___flat___redArg(v_inst_775_, v_inst_776_, v_pos_777_, v_next_778_, v_curr_779_, v_hasNext_780_, v_next_x27_781_, v_curr_x27_782_, v_p_783_, v_acc_784_, v_a_785_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___flat___boxed(lean_object* v_00_u03b1_787_, lean_object* v_00_u03b9_788_, lean_object* v_elem_789_, lean_object* v_idx_790_, lean_object* v_inst_791_, lean_object* v_inst_792_, lean_object* v_pos_793_, lean_object* v_next_794_, lean_object* v_curr_795_, lean_object* v_hasNext_796_, lean_object* v_next_x27_797_, lean_object* v_curr_x27_798_, lean_object* v_p_799_, lean_object* v_acc_800_, lean_object* v_a_801_){
_start:
{
lean_object* v_res_802_; 
v_res_802_ = l_Std_Internal_Parsec_manyCore___flat(v_00_u03b1_787_, v_00_u03b9_788_, v_elem_789_, v_idx_790_, v_inst_791_, v_inst_792_, v_pos_793_, v_next_794_, v_curr_795_, v_hasNext_796_, v_next_x27_797_, v_curr_x27_798_, v_p_799_, v_acc_800_, v_a_801_);
lean_dec(v_curr_x27_798_);
lean_dec(v_next_x27_797_);
lean_dec_ref(v_hasNext_796_);
lean_dec(v_curr_795_);
lean_dec(v_next_794_);
lean_dec_ref(v_inst_792_);
return v_res_802_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore(lean_object* v_00_u03b1_803_, lean_object* v_00_u03b9_804_, lean_object* v_elem_805_, lean_object* v_idx_806_, lean_object* v_inst_807_, lean_object* v_inst_808_, lean_object* v_inst_809_, lean_object* v_p_810_, lean_object* v_acc_811_, lean_object* v_a_812_){
_start:
{
lean_object* v___f_813_; lean_object* v___f_814_; lean_object* v___f_815_; lean_object* v___f_816_; lean_object* v___f_817_; lean_object* v___f_818_; lean_object* v___x_819_; 
v___f_813_ = lean_ctor_get(v_inst_809_, 0);
lean_inc(v___f_813_);
v___f_814_ = lean_ctor_get(v_inst_809_, 1);
lean_inc(v___f_814_);
v___f_815_ = lean_ctor_get(v_inst_809_, 2);
lean_inc(v___f_815_);
v___f_816_ = lean_ctor_get(v_inst_809_, 3);
lean_inc_ref(v___f_816_);
v___f_817_ = lean_ctor_get(v_inst_809_, 4);
lean_inc(v___f_817_);
v___f_818_ = lean_ctor_get(v_inst_809_, 5);
lean_inc(v___f_818_);
lean_dec_ref(v_inst_809_);
v___x_819_ = l_Std_Internal_Parsec_manyCore___flat___redArg(v_inst_807_, v_inst_808_, v___f_813_, v___f_814_, v___f_815_, v___f_816_, v___f_817_, v___f_818_, v_p_810_, v_acc_811_, v_a_812_);
lean_dec(v___f_818_);
lean_dec(v___f_817_);
lean_dec_ref(v___f_816_);
lean_dec(v___f_815_);
lean_dec(v___f_814_);
return v___x_819_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCore___boxed(lean_object* v_00_u03b1_820_, lean_object* v_00_u03b9_821_, lean_object* v_elem_822_, lean_object* v_idx_823_, lean_object* v_inst_824_, lean_object* v_inst_825_, lean_object* v_inst_826_, lean_object* v_p_827_, lean_object* v_acc_828_, lean_object* v_a_829_){
_start:
{
lean_object* v_res_830_; 
v_res_830_ = l_Std_Internal_Parsec_manyCore(v_00_u03b1_820_, v_00_u03b9_821_, v_elem_822_, v_idx_823_, v_inst_824_, v_inst_825_, v_inst_826_, v_p_827_, v_acc_828_, v_a_829_);
lean_dec_ref(v_inst_825_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many___redArg(lean_object* v_inst_833_, lean_object* v_inst_834_, lean_object* v_inst_835_, lean_object* v_p_836_, lean_object* v_a_837_){
_start:
{
lean_object* v___f_838_; lean_object* v___f_839_; lean_object* v___f_840_; lean_object* v___f_841_; lean_object* v___f_842_; lean_object* v___f_843_; lean_object* v___x_844_; lean_object* v___x_845_; 
v___f_838_ = lean_ctor_get(v_inst_835_, 0);
lean_inc(v___f_838_);
v___f_839_ = lean_ctor_get(v_inst_835_, 1);
lean_inc(v___f_839_);
v___f_840_ = lean_ctor_get(v_inst_835_, 2);
lean_inc(v___f_840_);
v___f_841_ = lean_ctor_get(v_inst_835_, 3);
lean_inc_ref(v___f_841_);
v___f_842_ = lean_ctor_get(v_inst_835_, 4);
lean_inc(v___f_842_);
v___f_843_ = lean_ctor_get(v_inst_835_, 5);
lean_inc(v___f_843_);
lean_dec_ref(v_inst_835_);
v___x_844_ = ((lean_object*)(l_Std_Internal_Parsec_many___redArg___closed__0));
v___x_845_ = l_Std_Internal_Parsec_manyCore___flat___redArg(v_inst_833_, v_inst_834_, v___f_838_, v___f_839_, v___f_840_, v___f_841_, v___f_842_, v___f_843_, v_p_836_, v___x_844_, v_a_837_);
lean_dec(v___f_843_);
lean_dec(v___f_842_);
lean_dec_ref(v___f_841_);
lean_dec(v___f_840_);
lean_dec(v___f_839_);
return v___x_845_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many___redArg___boxed(lean_object* v_inst_846_, lean_object* v_inst_847_, lean_object* v_inst_848_, lean_object* v_p_849_, lean_object* v_a_850_){
_start:
{
lean_object* v_res_851_; 
v_res_851_ = l_Std_Internal_Parsec_many___redArg(v_inst_846_, v_inst_847_, v_inst_848_, v_p_849_, v_a_850_);
lean_dec_ref(v_inst_847_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many(lean_object* v_00_u03b1_852_, lean_object* v_00_u03b9_853_, lean_object* v_elem_854_, lean_object* v_idx_855_, lean_object* v_inst_856_, lean_object* v_inst_857_, lean_object* v_inst_858_, lean_object* v_p_859_, lean_object* v_a_860_){
_start:
{
lean_object* v___f_861_; lean_object* v___f_862_; lean_object* v___f_863_; lean_object* v___f_864_; lean_object* v___f_865_; lean_object* v___f_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
v___f_861_ = lean_ctor_get(v_inst_858_, 0);
lean_inc(v___f_861_);
v___f_862_ = lean_ctor_get(v_inst_858_, 1);
lean_inc(v___f_862_);
v___f_863_ = lean_ctor_get(v_inst_858_, 2);
lean_inc(v___f_863_);
v___f_864_ = lean_ctor_get(v_inst_858_, 3);
lean_inc_ref(v___f_864_);
v___f_865_ = lean_ctor_get(v_inst_858_, 4);
lean_inc(v___f_865_);
v___f_866_ = lean_ctor_get(v_inst_858_, 5);
lean_inc(v___f_866_);
lean_dec_ref(v_inst_858_);
v___x_867_ = ((lean_object*)(l_Std_Internal_Parsec_many___redArg___closed__0));
v___x_868_ = l_Std_Internal_Parsec_manyCore___flat___redArg(v_inst_856_, v_inst_857_, v___f_861_, v___f_862_, v___f_863_, v___f_864_, v___f_865_, v___f_866_, v_p_859_, v___x_867_, v_a_860_);
lean_dec(v___f_866_);
lean_dec(v___f_865_);
lean_dec_ref(v___f_864_);
lean_dec(v___f_863_);
lean_dec(v___f_862_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many___boxed(lean_object* v_00_u03b1_869_, lean_object* v_00_u03b9_870_, lean_object* v_elem_871_, lean_object* v_idx_872_, lean_object* v_inst_873_, lean_object* v_inst_874_, lean_object* v_inst_875_, lean_object* v_p_876_, lean_object* v_a_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l_Std_Internal_Parsec_many(v_00_u03b1_869_, v_00_u03b9_870_, v_elem_871_, v_idx_872_, v_inst_873_, v_inst_874_, v_inst_875_, v_p_876_, v_a_877_);
lean_dec_ref(v_inst_874_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1___redArg(lean_object* v_inst_879_, lean_object* v_inst_880_, lean_object* v_inst_881_, lean_object* v_p_882_, lean_object* v_a_883_){
_start:
{
lean_object* v___x_884_; 
lean_inc_ref(v_p_882_);
v___x_884_ = lean_apply_1(v_p_882_, v_a_883_);
if (lean_obj_tag(v___x_884_) == 0)
{
lean_object* v_pos_885_; lean_object* v_res_886_; lean_object* v___f_887_; lean_object* v___f_888_; lean_object* v___f_889_; lean_object* v___f_890_; lean_object* v___f_891_; lean_object* v___f_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; 
v_pos_885_ = lean_ctor_get(v___x_884_, 0);
lean_inc(v_pos_885_);
v_res_886_ = lean_ctor_get(v___x_884_, 1);
lean_inc(v_res_886_);
lean_dec_ref_known(v___x_884_, 2);
v___f_887_ = lean_ctor_get(v_inst_881_, 0);
lean_inc(v___f_887_);
v___f_888_ = lean_ctor_get(v_inst_881_, 1);
lean_inc(v___f_888_);
v___f_889_ = lean_ctor_get(v_inst_881_, 2);
lean_inc(v___f_889_);
v___f_890_ = lean_ctor_get(v_inst_881_, 3);
lean_inc_ref(v___f_890_);
v___f_891_ = lean_ctor_get(v_inst_881_, 4);
lean_inc(v___f_891_);
v___f_892_ = lean_ctor_get(v_inst_881_, 5);
lean_inc(v___f_892_);
lean_dec_ref(v_inst_881_);
v___x_893_ = lean_unsigned_to_nat(1u);
v___x_894_ = lean_mk_empty_array_with_capacity(v___x_893_);
v___x_895_ = lean_array_push(v___x_894_, v_res_886_);
v___x_896_ = l_Std_Internal_Parsec_manyCore___flat___redArg(v_inst_879_, v_inst_880_, v___f_887_, v___f_888_, v___f_889_, v___f_890_, v___f_891_, v___f_892_, v_p_882_, v___x_895_, v_pos_885_);
lean_dec(v___f_892_);
lean_dec(v___f_891_);
lean_dec_ref(v___f_890_);
lean_dec(v___f_889_);
lean_dec(v___f_888_);
return v___x_896_;
}
else
{
lean_object* v_pos_897_; lean_object* v_err_898_; lean_object* v___x_900_; uint8_t v_isShared_901_; uint8_t v_isSharedCheck_905_; 
lean_dec_ref(v_p_882_);
lean_dec_ref(v_inst_881_);
lean_dec_ref(v_inst_879_);
v_pos_897_ = lean_ctor_get(v___x_884_, 0);
v_err_898_ = lean_ctor_get(v___x_884_, 1);
v_isSharedCheck_905_ = !lean_is_exclusive(v___x_884_);
if (v_isSharedCheck_905_ == 0)
{
v___x_900_ = v___x_884_;
v_isShared_901_ = v_isSharedCheck_905_;
goto v_resetjp_899_;
}
else
{
lean_inc(v_err_898_);
lean_inc(v_pos_897_);
lean_dec(v___x_884_);
v___x_900_ = lean_box(0);
v_isShared_901_ = v_isSharedCheck_905_;
goto v_resetjp_899_;
}
v_resetjp_899_:
{
lean_object* v___x_903_; 
if (v_isShared_901_ == 0)
{
v___x_903_ = v___x_900_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_904_; 
v_reuseFailAlloc_904_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_904_, 0, v_pos_897_);
lean_ctor_set(v_reuseFailAlloc_904_, 1, v_err_898_);
v___x_903_ = v_reuseFailAlloc_904_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
return v___x_903_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1___redArg___boxed(lean_object* v_inst_906_, lean_object* v_inst_907_, lean_object* v_inst_908_, lean_object* v_p_909_, lean_object* v_a_910_){
_start:
{
lean_object* v_res_911_; 
v_res_911_ = l_Std_Internal_Parsec_many1___redArg(v_inst_906_, v_inst_907_, v_inst_908_, v_p_909_, v_a_910_);
lean_dec_ref(v_inst_907_);
return v_res_911_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1(lean_object* v_00_u03b1_912_, lean_object* v_00_u03b9_913_, lean_object* v_elem_914_, lean_object* v_idx_915_, lean_object* v_inst_916_, lean_object* v_inst_917_, lean_object* v_inst_918_, lean_object* v_p_919_, lean_object* v_a_920_){
_start:
{
lean_object* v___x_921_; 
lean_inc_ref(v_p_919_);
v___x_921_ = lean_apply_1(v_p_919_, v_a_920_);
if (lean_obj_tag(v___x_921_) == 0)
{
lean_object* v_pos_922_; lean_object* v_res_923_; lean_object* v___f_924_; lean_object* v___f_925_; lean_object* v___f_926_; lean_object* v___f_927_; lean_object* v___f_928_; lean_object* v___f_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; 
v_pos_922_ = lean_ctor_get(v___x_921_, 0);
lean_inc(v_pos_922_);
v_res_923_ = lean_ctor_get(v___x_921_, 1);
lean_inc(v_res_923_);
lean_dec_ref_known(v___x_921_, 2);
v___f_924_ = lean_ctor_get(v_inst_918_, 0);
lean_inc(v___f_924_);
v___f_925_ = lean_ctor_get(v_inst_918_, 1);
lean_inc(v___f_925_);
v___f_926_ = lean_ctor_get(v_inst_918_, 2);
lean_inc(v___f_926_);
v___f_927_ = lean_ctor_get(v_inst_918_, 3);
lean_inc_ref(v___f_927_);
v___f_928_ = lean_ctor_get(v_inst_918_, 4);
lean_inc(v___f_928_);
v___f_929_ = lean_ctor_get(v_inst_918_, 5);
lean_inc(v___f_929_);
lean_dec_ref(v_inst_918_);
v___x_930_ = lean_unsigned_to_nat(1u);
v___x_931_ = lean_mk_empty_array_with_capacity(v___x_930_);
v___x_932_ = lean_array_push(v___x_931_, v_res_923_);
v___x_933_ = l_Std_Internal_Parsec_manyCore___flat___redArg(v_inst_916_, v_inst_917_, v___f_924_, v___f_925_, v___f_926_, v___f_927_, v___f_928_, v___f_929_, v_p_919_, v___x_932_, v_pos_922_);
lean_dec(v___f_929_);
lean_dec(v___f_928_);
lean_dec_ref(v___f_927_);
lean_dec(v___f_926_);
lean_dec(v___f_925_);
return v___x_933_;
}
else
{
lean_object* v_pos_934_; lean_object* v_err_935_; lean_object* v___x_937_; uint8_t v_isShared_938_; uint8_t v_isSharedCheck_942_; 
lean_dec_ref(v_p_919_);
lean_dec_ref(v_inst_918_);
lean_dec_ref(v_inst_916_);
v_pos_934_ = lean_ctor_get(v___x_921_, 0);
v_err_935_ = lean_ctor_get(v___x_921_, 1);
v_isSharedCheck_942_ = !lean_is_exclusive(v___x_921_);
if (v_isSharedCheck_942_ == 0)
{
v___x_937_ = v___x_921_;
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
else
{
lean_inc(v_err_935_);
lean_inc(v_pos_934_);
lean_dec(v___x_921_);
v___x_937_ = lean_box(0);
v_isShared_938_ = v_isSharedCheck_942_;
goto v_resetjp_936_;
}
v_resetjp_936_:
{
lean_object* v___x_940_; 
if (v_isShared_938_ == 0)
{
v___x_940_ = v___x_937_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v_pos_934_);
lean_ctor_set(v_reuseFailAlloc_941_, 1, v_err_935_);
v___x_940_ = v_reuseFailAlloc_941_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
return v___x_940_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1___boxed(lean_object* v_00_u03b1_943_, lean_object* v_00_u03b9_944_, lean_object* v_elem_945_, lean_object* v_idx_946_, lean_object* v_inst_947_, lean_object* v_inst_948_, lean_object* v_inst_949_, lean_object* v_p_950_, lean_object* v_a_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l_Std_Internal_Parsec_many1(v_00_u03b1_943_, v_00_u03b9_944_, v_elem_945_, v_idx_946_, v_inst_947_, v_inst_948_, v_inst_949_, v_p_950_, v_a_951_);
lean_dec_ref(v_inst_948_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_any___redArg(lean_object* v_inst_953_, lean_object* v_it_954_){
_start:
{
lean_object* v_hasNext_955_; lean_object* v_next_x27_956_; lean_object* v_curr_x27_957_; lean_object* v___x_958_; uint8_t v___x_959_; 
v_hasNext_955_ = lean_ctor_get(v_inst_953_, 3);
lean_inc_ref(v_hasNext_955_);
v_next_x27_956_ = lean_ctor_get(v_inst_953_, 4);
lean_inc(v_next_x27_956_);
v_curr_x27_957_ = lean_ctor_get(v_inst_953_, 5);
lean_inc(v_curr_x27_957_);
lean_dec_ref(v_inst_953_);
lean_inc(v_it_954_);
v___x_958_ = lean_apply_1(v_hasNext_955_, v_it_954_);
v___x_959_ = lean_unbox(v___x_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_960_; lean_object* v___x_961_; 
lean_dec(v_curr_x27_957_);
lean_dec(v_next_x27_956_);
v___x_960_ = lean_box(0);
v___x_961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_961_, 0, v_it_954_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
return v___x_961_;
}
else
{
lean_object* v_c_962_; lean_object* v_it_x27_963_; lean_object* v___x_964_; 
lean_inc(v_it_954_);
v_c_962_ = lean_apply_2(v_curr_x27_957_, v_it_954_, lean_box(0));
v_it_x27_963_ = lean_apply_2(v_next_x27_956_, v_it_954_, lean_box(0));
v___x_964_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_964_, 0, v_it_x27_963_);
lean_ctor_set(v___x_964_, 1, v_c_962_);
return v___x_964_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_any(lean_object* v_00_u03b9_965_, lean_object* v_elem_966_, lean_object* v_idx_967_, lean_object* v_inst_968_, lean_object* v_inst_969_, lean_object* v_inst_970_, lean_object* v_it_971_){
_start:
{
lean_object* v_hasNext_972_; lean_object* v_next_x27_973_; lean_object* v_curr_x27_974_; lean_object* v___x_975_; uint8_t v___x_976_; 
v_hasNext_972_ = lean_ctor_get(v_inst_970_, 3);
lean_inc_ref(v_hasNext_972_);
v_next_x27_973_ = lean_ctor_get(v_inst_970_, 4);
lean_inc(v_next_x27_973_);
v_curr_x27_974_ = lean_ctor_get(v_inst_970_, 5);
lean_inc(v_curr_x27_974_);
lean_dec_ref(v_inst_970_);
lean_inc(v_it_971_);
v___x_975_ = lean_apply_1(v_hasNext_972_, v_it_971_);
v___x_976_ = lean_unbox(v___x_975_);
if (v___x_976_ == 0)
{
lean_object* v___x_977_; lean_object* v___x_978_; 
lean_dec(v_curr_x27_974_);
lean_dec(v_next_x27_973_);
v___x_977_ = lean_box(0);
v___x_978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_978_, 0, v_it_971_);
lean_ctor_set(v___x_978_, 1, v___x_977_);
return v___x_978_;
}
else
{
lean_object* v_c_979_; lean_object* v_it_x27_980_; lean_object* v___x_981_; 
lean_inc(v_it_971_);
v_c_979_ = lean_apply_2(v_curr_x27_974_, v_it_971_, lean_box(0));
v_it_x27_980_ = lean_apply_2(v_next_x27_973_, v_it_971_, lean_box(0));
v___x_981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_981_, 0, v_it_x27_980_);
lean_ctor_set(v___x_981_, 1, v_c_979_);
return v___x_981_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_any___boxed(lean_object* v_00_u03b9_982_, lean_object* v_elem_983_, lean_object* v_idx_984_, lean_object* v_inst_985_, lean_object* v_inst_986_, lean_object* v_inst_987_, lean_object* v_it_988_){
_start:
{
lean_object* v_res_989_; 
v_res_989_ = l_Std_Internal_Parsec_any(v_00_u03b9_982_, v_elem_983_, v_idx_984_, v_inst_985_, v_inst_986_, v_inst_987_, v_it_988_);
lean_dec_ref(v_inst_986_);
lean_dec_ref(v_inst_985_);
return v_res_989_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_satisfy___redArg(lean_object* v_inst_993_, lean_object* v_p_994_, lean_object* v_a_995_){
_start:
{
lean_object* v_hasNext_996_; lean_object* v_next_x27_997_; lean_object* v_curr_x27_998_; lean_object* v___x_999_; uint8_t v___x_1000_; 
v_hasNext_996_ = lean_ctor_get(v_inst_993_, 3);
lean_inc_ref(v_hasNext_996_);
v_next_x27_997_ = lean_ctor_get(v_inst_993_, 4);
lean_inc(v_next_x27_997_);
v_curr_x27_998_ = lean_ctor_get(v_inst_993_, 5);
lean_inc(v_curr_x27_998_);
lean_dec_ref(v_inst_993_);
lean_inc(v_a_995_);
v___x_999_ = lean_apply_1(v_hasNext_996_, v_a_995_);
v___x_1000_ = lean_unbox(v___x_999_);
if (v___x_1000_ == 0)
{
lean_object* v___x_1001_; lean_object* v___x_1002_; 
lean_dec(v_curr_x27_998_);
lean_dec(v_next_x27_997_);
lean_dec_ref(v_p_994_);
v___x_1001_ = lean_box(0);
v___x_1002_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1002_, 0, v_a_995_);
lean_ctor_set(v___x_1002_, 1, v___x_1001_);
return v___x_1002_;
}
else
{
lean_object* v_c_1003_; lean_object* v_it_x27_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; uint8_t v___x_1007_; 
lean_inc_n(v_a_995_, 2);
v_c_1003_ = lean_apply_2(v_curr_x27_998_, v_a_995_, lean_box(0));
v_it_x27_1004_ = lean_apply_2(v_next_x27_997_, v_a_995_, lean_box(0));
lean_inc(v_c_1003_);
v___x_1005_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1005_, 0, v_it_x27_1004_);
lean_ctor_set(v___x_1005_, 1, v_c_1003_);
v___x_1006_ = lean_apply_1(v_p_994_, v_c_1003_);
v___x_1007_ = lean_unbox(v___x_1006_);
if (v___x_1007_ == 0)
{
lean_object* v___x_1008_; lean_object* v___x_1009_; 
lean_dec_ref_known(v___x_1005_, 2);
v___x_1008_ = ((lean_object*)(l_Std_Internal_Parsec_satisfy___redArg___closed__1));
v___x_1009_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1009_, 0, v_a_995_);
lean_ctor_set(v___x_1009_, 1, v___x_1008_);
return v___x_1009_;
}
else
{
lean_dec(v_a_995_);
return v___x_1005_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_satisfy(lean_object* v_00_u03b9_1010_, lean_object* v_elem_1011_, lean_object* v_idx_1012_, lean_object* v_inst_1013_, lean_object* v_inst_1014_, lean_object* v_inst_1015_, lean_object* v_p_1016_, lean_object* v_a_1017_){
_start:
{
lean_object* v_hasNext_1018_; lean_object* v_next_x27_1019_; lean_object* v_curr_x27_1020_; lean_object* v___x_1021_; uint8_t v___x_1022_; 
v_hasNext_1018_ = lean_ctor_get(v_inst_1015_, 3);
lean_inc_ref(v_hasNext_1018_);
v_next_x27_1019_ = lean_ctor_get(v_inst_1015_, 4);
lean_inc(v_next_x27_1019_);
v_curr_x27_1020_ = lean_ctor_get(v_inst_1015_, 5);
lean_inc(v_curr_x27_1020_);
lean_dec_ref(v_inst_1015_);
lean_inc(v_a_1017_);
v___x_1021_ = lean_apply_1(v_hasNext_1018_, v_a_1017_);
v___x_1022_ = lean_unbox(v___x_1021_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; lean_object* v___x_1024_; 
lean_dec(v_curr_x27_1020_);
lean_dec(v_next_x27_1019_);
lean_dec_ref(v_p_1016_);
v___x_1023_ = lean_box(0);
v___x_1024_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1024_, 0, v_a_1017_);
lean_ctor_set(v___x_1024_, 1, v___x_1023_);
return v___x_1024_;
}
else
{
lean_object* v_c_1025_; lean_object* v_it_x27_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; uint8_t v___x_1029_; 
lean_inc_n(v_a_1017_, 2);
v_c_1025_ = lean_apply_2(v_curr_x27_1020_, v_a_1017_, lean_box(0));
v_it_x27_1026_ = lean_apply_2(v_next_x27_1019_, v_a_1017_, lean_box(0));
lean_inc(v_c_1025_);
v___x_1027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1027_, 0, v_it_x27_1026_);
lean_ctor_set(v___x_1027_, 1, v_c_1025_);
v___x_1028_ = lean_apply_1(v_p_1016_, v_c_1025_);
v___x_1029_ = lean_unbox(v___x_1028_);
if (v___x_1029_ == 0)
{
lean_object* v___x_1030_; lean_object* v___x_1031_; 
lean_dec_ref_known(v___x_1027_, 2);
v___x_1030_ = ((lean_object*)(l_Std_Internal_Parsec_satisfy___redArg___closed__1));
v___x_1031_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1031_, 0, v_a_1017_);
lean_ctor_set(v___x_1031_, 1, v___x_1030_);
return v___x_1031_;
}
else
{
lean_dec(v_a_1017_);
return v___x_1027_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_satisfy___boxed(lean_object* v_00_u03b9_1032_, lean_object* v_elem_1033_, lean_object* v_idx_1034_, lean_object* v_inst_1035_, lean_object* v_inst_1036_, lean_object* v_inst_1037_, lean_object* v_p_1038_, lean_object* v_a_1039_){
_start:
{
lean_object* v_res_1040_; 
v_res_1040_ = l_Std_Internal_Parsec_satisfy(v_00_u03b9_1032_, v_elem_1033_, v_idx_1034_, v_inst_1035_, v_inst_1036_, v_inst_1037_, v_p_1038_, v_a_1039_);
lean_dec_ref(v_inst_1036_);
lean_dec_ref(v_inst_1035_);
return v_res_1040_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_notFollowedBy___redArg(lean_object* v_p_1041_, lean_object* v_it_1042_){
_start:
{
lean_object* v___x_1043_; 
lean_inc(v_it_1042_);
v___x_1043_ = lean_apply_1(v_p_1041_, v_it_1042_);
if (lean_obj_tag(v___x_1043_) == 0)
{
lean_object* v___x_1045_; uint8_t v_isShared_1046_; uint8_t v_isSharedCheck_1051_; 
v_isSharedCheck_1051_ = !lean_is_exclusive(v___x_1043_);
if (v_isSharedCheck_1051_ == 0)
{
lean_object* v_unused_1052_; lean_object* v_unused_1053_; 
v_unused_1052_ = lean_ctor_get(v___x_1043_, 1);
lean_dec(v_unused_1052_);
v_unused_1053_ = lean_ctor_get(v___x_1043_, 0);
lean_dec(v_unused_1053_);
v___x_1045_ = v___x_1043_;
v_isShared_1046_ = v_isSharedCheck_1051_;
goto v_resetjp_1044_;
}
else
{
lean_dec(v___x_1043_);
v___x_1045_ = lean_box(0);
v_isShared_1046_ = v_isSharedCheck_1051_;
goto v_resetjp_1044_;
}
v_resetjp_1044_:
{
lean_object* v___x_1047_; lean_object* v___x_1049_; 
v___x_1047_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__1));
if (v_isShared_1046_ == 0)
{
lean_ctor_set_tag(v___x_1045_, 1);
lean_ctor_set(v___x_1045_, 1, v___x_1047_);
lean_ctor_set(v___x_1045_, 0, v_it_1042_);
v___x_1049_ = v___x_1045_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1050_; 
v_reuseFailAlloc_1050_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1050_, 0, v_it_1042_);
lean_ctor_set(v_reuseFailAlloc_1050_, 1, v___x_1047_);
v___x_1049_ = v_reuseFailAlloc_1050_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
return v___x_1049_;
}
}
}
else
{
lean_object* v___x_1055_; uint8_t v_isShared_1056_; uint8_t v_isSharedCheck_1061_; 
v_isSharedCheck_1061_ = !lean_is_exclusive(v___x_1043_);
if (v_isSharedCheck_1061_ == 0)
{
lean_object* v_unused_1062_; lean_object* v_unused_1063_; 
v_unused_1062_ = lean_ctor_get(v___x_1043_, 1);
lean_dec(v_unused_1062_);
v_unused_1063_ = lean_ctor_get(v___x_1043_, 0);
lean_dec(v_unused_1063_);
v___x_1055_ = v___x_1043_;
v_isShared_1056_ = v_isSharedCheck_1061_;
goto v_resetjp_1054_;
}
else
{
lean_dec(v___x_1043_);
v___x_1055_ = lean_box(0);
v_isShared_1056_ = v_isSharedCheck_1061_;
goto v_resetjp_1054_;
}
v_resetjp_1054_:
{
lean_object* v___x_1057_; lean_object* v___x_1059_; 
v___x_1057_ = lean_box(0);
if (v_isShared_1056_ == 0)
{
lean_ctor_set_tag(v___x_1055_, 0);
lean_ctor_set(v___x_1055_, 1, v___x_1057_);
lean_ctor_set(v___x_1055_, 0, v_it_1042_);
v___x_1059_ = v___x_1055_;
goto v_reusejp_1058_;
}
else
{
lean_object* v_reuseFailAlloc_1060_; 
v_reuseFailAlloc_1060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1060_, 0, v_it_1042_);
lean_ctor_set(v_reuseFailAlloc_1060_, 1, v___x_1057_);
v___x_1059_ = v_reuseFailAlloc_1060_;
goto v_reusejp_1058_;
}
v_reusejp_1058_:
{
return v___x_1059_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_notFollowedBy(lean_object* v_00_u03b1_1064_, lean_object* v_00_u03b9_1065_, lean_object* v_p_1066_, lean_object* v_it_1067_){
_start:
{
lean_object* v___x_1068_; 
lean_inc(v_it_1067_);
v___x_1068_ = lean_apply_1(v_p_1066_, v_it_1067_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1076_; 
v_isSharedCheck_1076_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1076_ == 0)
{
lean_object* v_unused_1077_; lean_object* v_unused_1078_; 
v_unused_1077_ = lean_ctor_get(v___x_1068_, 1);
lean_dec(v_unused_1077_);
v_unused_1078_ = lean_ctor_get(v___x_1068_, 0);
lean_dec(v_unused_1078_);
v___x_1070_ = v___x_1068_;
v_isShared_1071_ = v_isSharedCheck_1076_;
goto v_resetjp_1069_;
}
else
{
lean_dec(v___x_1068_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1076_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
lean_object* v___x_1072_; lean_object* v___x_1074_; 
v___x_1072_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__1));
if (v_isShared_1071_ == 0)
{
lean_ctor_set_tag(v___x_1070_, 1);
lean_ctor_set(v___x_1070_, 1, v___x_1072_);
lean_ctor_set(v___x_1070_, 0, v_it_1067_);
v___x_1074_ = v___x_1070_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v_it_1067_);
lean_ctor_set(v_reuseFailAlloc_1075_, 1, v___x_1072_);
v___x_1074_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
return v___x_1074_;
}
}
}
else
{
lean_object* v___x_1080_; uint8_t v_isShared_1081_; uint8_t v_isSharedCheck_1086_; 
v_isSharedCheck_1086_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1086_ == 0)
{
lean_object* v_unused_1087_; lean_object* v_unused_1088_; 
v_unused_1087_ = lean_ctor_get(v___x_1068_, 1);
lean_dec(v_unused_1087_);
v_unused_1088_ = lean_ctor_get(v___x_1068_, 0);
lean_dec(v_unused_1088_);
v___x_1080_ = v___x_1068_;
v_isShared_1081_ = v_isSharedCheck_1086_;
goto v_resetjp_1079_;
}
else
{
lean_dec(v___x_1068_);
v___x_1080_ = lean_box(0);
v_isShared_1081_ = v_isSharedCheck_1086_;
goto v_resetjp_1079_;
}
v_resetjp_1079_:
{
lean_object* v___x_1082_; lean_object* v___x_1084_; 
v___x_1082_ = lean_box(0);
if (v_isShared_1081_ == 0)
{
lean_ctor_set_tag(v___x_1080_, 0);
lean_ctor_set(v___x_1080_, 1, v___x_1082_);
lean_ctor_set(v___x_1080_, 0, v_it_1067_);
v___x_1084_ = v___x_1080_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v_it_1067_);
lean_ctor_set(v_reuseFailAlloc_1085_, 1, v___x_1082_);
v___x_1084_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1083_;
}
v_reusejp_1083_:
{
return v___x_1084_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x3f___redArg(lean_object* v_inst_1089_, lean_object* v_it_1090_){
_start:
{
lean_object* v_hasNext_1091_; lean_object* v_curr_x27_1092_; lean_object* v___x_1093_; uint8_t v___x_1094_; 
v_hasNext_1091_ = lean_ctor_get(v_inst_1089_, 3);
lean_inc_ref(v_hasNext_1091_);
v_curr_x27_1092_ = lean_ctor_get(v_inst_1089_, 5);
lean_inc(v_curr_x27_1092_);
lean_dec_ref(v_inst_1089_);
lean_inc(v_it_1090_);
v___x_1093_ = lean_apply_1(v_hasNext_1091_, v_it_1090_);
v___x_1094_ = lean_unbox(v___x_1093_);
if (v___x_1094_ == 0)
{
lean_object* v___x_1095_; lean_object* v___x_1096_; 
lean_dec(v_curr_x27_1092_);
v___x_1095_ = lean_box(0);
v___x_1096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1096_, 0, v_it_1090_);
lean_ctor_set(v___x_1096_, 1, v___x_1095_);
return v___x_1096_;
}
else
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; 
lean_inc(v_it_1090_);
v___x_1097_ = lean_apply_2(v_curr_x27_1092_, v_it_1090_, lean_box(0));
v___x_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1097_);
v___x_1099_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1099_, 0, v_it_1090_);
lean_ctor_set(v___x_1099_, 1, v___x_1098_);
return v___x_1099_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x3f(lean_object* v_00_u03b9_1100_, lean_object* v_elem_1101_, lean_object* v_idx_1102_, lean_object* v_inst_1103_, lean_object* v_inst_1104_, lean_object* v_inst_1105_, lean_object* v_it_1106_){
_start:
{
lean_object* v_hasNext_1107_; lean_object* v_curr_x27_1108_; lean_object* v___x_1109_; uint8_t v___x_1110_; 
v_hasNext_1107_ = lean_ctor_get(v_inst_1105_, 3);
lean_inc_ref(v_hasNext_1107_);
v_curr_x27_1108_ = lean_ctor_get(v_inst_1105_, 5);
lean_inc(v_curr_x27_1108_);
lean_dec_ref(v_inst_1105_);
lean_inc(v_it_1106_);
v___x_1109_ = lean_apply_1(v_hasNext_1107_, v_it_1106_);
v___x_1110_ = lean_unbox(v___x_1109_);
if (v___x_1110_ == 0)
{
lean_object* v___x_1111_; lean_object* v___x_1112_; 
lean_dec(v_curr_x27_1108_);
v___x_1111_ = lean_box(0);
v___x_1112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1112_, 0, v_it_1106_);
lean_ctor_set(v___x_1112_, 1, v___x_1111_);
return v___x_1112_;
}
else
{
lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; 
lean_inc(v_it_1106_);
v___x_1113_ = lean_apply_2(v_curr_x27_1108_, v_it_1106_, lean_box(0));
v___x_1114_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1114_, 0, v___x_1113_);
v___x_1115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1115_, 0, v_it_1106_);
lean_ctor_set(v___x_1115_, 1, v___x_1114_);
return v___x_1115_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x3f___boxed(lean_object* v_00_u03b9_1116_, lean_object* v_elem_1117_, lean_object* v_idx_1118_, lean_object* v_inst_1119_, lean_object* v_inst_1120_, lean_object* v_inst_1121_, lean_object* v_it_1122_){
_start:
{
lean_object* v_res_1123_; 
v_res_1123_ = l_Std_Internal_Parsec_peek_x3f(v_00_u03b9_1116_, v_elem_1117_, v_idx_1118_, v_inst_1119_, v_inst_1120_, v_inst_1121_, v_it_1122_);
lean_dec_ref(v_inst_1120_);
lean_dec_ref(v_inst_1119_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekWhen_x3f___redArg(lean_object* v_inst_1124_, lean_object* v_p_1125_, lean_object* v_a_1126_){
_start:
{
lean_object* v_hasNext_1127_; lean_object* v_curr_x27_1128_; lean_object* v___x_1129_; uint8_t v___x_1130_; 
v_hasNext_1127_ = lean_ctor_get(v_inst_1124_, 3);
lean_inc_ref(v_hasNext_1127_);
v_curr_x27_1128_ = lean_ctor_get(v_inst_1124_, 5);
lean_inc(v_curr_x27_1128_);
lean_dec_ref(v_inst_1124_);
lean_inc(v_a_1126_);
v___x_1129_ = lean_apply_1(v_hasNext_1127_, v_a_1126_);
v___x_1130_ = lean_unbox(v___x_1129_);
if (v___x_1130_ == 0)
{
lean_object* v___x_1131_; lean_object* v___x_1132_; 
lean_dec(v_curr_x27_1128_);
lean_dec_ref(v_p_1125_);
v___x_1131_ = lean_box(0);
v___x_1132_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1132_, 0, v_a_1126_);
lean_ctor_set(v___x_1132_, 1, v___x_1131_);
return v___x_1132_;
}
else
{
lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; uint8_t v___x_1136_; 
lean_inc(v_a_1126_);
v___x_1133_ = lean_apply_2(v_curr_x27_1128_, v_a_1126_, lean_box(0));
lean_inc(v___x_1133_);
v___x_1134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1134_, 0, v___x_1133_);
v___x_1135_ = lean_apply_1(v_p_1125_, v___x_1133_);
v___x_1136_ = lean_unbox(v___x_1135_);
if (v___x_1136_ == 0)
{
lean_object* v___x_1137_; lean_object* v___x_1138_; 
lean_dec_ref_known(v___x_1134_, 1);
v___x_1137_ = lean_box(0);
v___x_1138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1138_, 0, v_a_1126_);
lean_ctor_set(v___x_1138_, 1, v___x_1137_);
return v___x_1138_;
}
else
{
lean_object* v___x_1139_; 
v___x_1139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1139_, 0, v_a_1126_);
lean_ctor_set(v___x_1139_, 1, v___x_1134_);
return v___x_1139_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekWhen_x3f(lean_object* v_00_u03b9_1140_, lean_object* v_elem_1141_, lean_object* v_idx_1142_, lean_object* v_inst_1143_, lean_object* v_inst_1144_, lean_object* v_inst_1145_, lean_object* v_p_1146_, lean_object* v_a_1147_){
_start:
{
lean_object* v_hasNext_1148_; lean_object* v_curr_x27_1149_; lean_object* v___x_1150_; uint8_t v___x_1151_; 
v_hasNext_1148_ = lean_ctor_get(v_inst_1145_, 3);
lean_inc_ref(v_hasNext_1148_);
v_curr_x27_1149_ = lean_ctor_get(v_inst_1145_, 5);
lean_inc(v_curr_x27_1149_);
lean_dec_ref(v_inst_1145_);
lean_inc(v_a_1147_);
v___x_1150_ = lean_apply_1(v_hasNext_1148_, v_a_1147_);
v___x_1151_ = lean_unbox(v___x_1150_);
if (v___x_1151_ == 0)
{
lean_object* v___x_1152_; lean_object* v___x_1153_; 
lean_dec(v_curr_x27_1149_);
lean_dec_ref(v_p_1146_);
v___x_1152_ = lean_box(0);
v___x_1153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1153_, 0, v_a_1147_);
lean_ctor_set(v___x_1153_, 1, v___x_1152_);
return v___x_1153_;
}
else
{
lean_object* v___x_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; uint8_t v___x_1157_; 
lean_inc(v_a_1147_);
v___x_1154_ = lean_apply_2(v_curr_x27_1149_, v_a_1147_, lean_box(0));
lean_inc(v___x_1154_);
v___x_1155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1155_, 0, v___x_1154_);
v___x_1156_ = lean_apply_1(v_p_1146_, v___x_1154_);
v___x_1157_ = lean_unbox(v___x_1156_);
if (v___x_1157_ == 0)
{
lean_object* v___x_1158_; lean_object* v___x_1159_; 
lean_dec_ref_known(v___x_1155_, 1);
v___x_1158_ = lean_box(0);
v___x_1159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1159_, 0, v_a_1147_);
lean_ctor_set(v___x_1159_, 1, v___x_1158_);
return v___x_1159_;
}
else
{
lean_object* v___x_1160_; 
v___x_1160_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1160_, 0, v_a_1147_);
lean_ctor_set(v___x_1160_, 1, v___x_1155_);
return v___x_1160_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekWhen_x3f___boxed(lean_object* v_00_u03b9_1161_, lean_object* v_elem_1162_, lean_object* v_idx_1163_, lean_object* v_inst_1164_, lean_object* v_inst_1165_, lean_object* v_inst_1166_, lean_object* v_p_1167_, lean_object* v_a_1168_){
_start:
{
lean_object* v_res_1169_; 
v_res_1169_ = l_Std_Internal_Parsec_peekWhen_x3f(v_00_u03b9_1161_, v_elem_1162_, v_idx_1163_, v_inst_1164_, v_inst_1165_, v_inst_1166_, v_p_1167_, v_a_1168_);
lean_dec_ref(v_inst_1165_);
lean_dec_ref(v_inst_1164_);
return v_res_1169_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x21___redArg(lean_object* v_inst_1170_, lean_object* v_it_1171_){
_start:
{
lean_object* v_hasNext_1172_; lean_object* v_curr_x27_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; 
v_hasNext_1172_ = lean_ctor_get(v_inst_1170_, 3);
lean_inc_ref(v_hasNext_1172_);
v_curr_x27_1173_ = lean_ctor_get(v_inst_1170_, 5);
lean_inc(v_curr_x27_1173_);
lean_dec_ref(v_inst_1170_);
lean_inc(v_it_1171_);
v___x_1174_ = lean_apply_1(v_hasNext_1172_, v_it_1171_);
v___x_1175_ = lean_unbox(v___x_1174_);
if (v___x_1175_ == 0)
{
lean_object* v___x_1176_; lean_object* v___x_1177_; 
lean_dec(v_curr_x27_1173_);
v___x_1176_ = lean_box(0);
v___x_1177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1177_, 0, v_it_1171_);
lean_ctor_set(v___x_1177_, 1, v___x_1176_);
return v___x_1177_;
}
else
{
lean_object* v___x_1178_; lean_object* v___x_1179_; 
lean_inc(v_it_1171_);
v___x_1178_ = lean_apply_2(v_curr_x27_1173_, v_it_1171_, lean_box(0));
v___x_1179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1179_, 0, v_it_1171_);
lean_ctor_set(v___x_1179_, 1, v___x_1178_);
return v___x_1179_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x21(lean_object* v_00_u03b9_1180_, lean_object* v_elem_1181_, lean_object* v_idx_1182_, lean_object* v_inst_1183_, lean_object* v_inst_1184_, lean_object* v_inst_1185_, lean_object* v_it_1186_){
_start:
{
lean_object* v_hasNext_1187_; lean_object* v_curr_x27_1188_; lean_object* v___x_1189_; uint8_t v___x_1190_; 
v_hasNext_1187_ = lean_ctor_get(v_inst_1185_, 3);
lean_inc_ref(v_hasNext_1187_);
v_curr_x27_1188_ = lean_ctor_get(v_inst_1185_, 5);
lean_inc(v_curr_x27_1188_);
lean_dec_ref(v_inst_1185_);
lean_inc(v_it_1186_);
v___x_1189_ = lean_apply_1(v_hasNext_1187_, v_it_1186_);
v___x_1190_ = lean_unbox(v___x_1189_);
if (v___x_1190_ == 0)
{
lean_object* v___x_1191_; lean_object* v___x_1192_; 
lean_dec(v_curr_x27_1188_);
v___x_1191_ = lean_box(0);
v___x_1192_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1192_, 0, v_it_1186_);
lean_ctor_set(v___x_1192_, 1, v___x_1191_);
return v___x_1192_;
}
else
{
lean_object* v___x_1193_; lean_object* v___x_1194_; 
lean_inc(v_it_1186_);
v___x_1193_ = lean_apply_2(v_curr_x27_1188_, v_it_1186_, lean_box(0));
v___x_1194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1194_, 0, v_it_1186_);
lean_ctor_set(v___x_1194_, 1, v___x_1193_);
return v___x_1194_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peek_x21___boxed(lean_object* v_00_u03b9_1195_, lean_object* v_elem_1196_, lean_object* v_idx_1197_, lean_object* v_inst_1198_, lean_object* v_inst_1199_, lean_object* v_inst_1200_, lean_object* v_it_1201_){
_start:
{
lean_object* v_res_1202_; 
v_res_1202_ = l_Std_Internal_Parsec_peek_x21(v_00_u03b9_1195_, v_elem_1196_, v_idx_1197_, v_inst_1198_, v_inst_1199_, v_inst_1200_, v_it_1201_);
lean_dec_ref(v_inst_1199_);
lean_dec_ref(v_inst_1198_);
return v_res_1202_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekD___redArg(lean_object* v_inst_1203_, lean_object* v_default_1204_, lean_object* v_it_1205_){
_start:
{
lean_object* v_hasNext_1206_; lean_object* v_curr_x27_1207_; lean_object* v___x_1208_; uint8_t v___x_1209_; 
v_hasNext_1206_ = lean_ctor_get(v_inst_1203_, 3);
lean_inc_ref(v_hasNext_1206_);
v_curr_x27_1207_ = lean_ctor_get(v_inst_1203_, 5);
lean_inc(v_curr_x27_1207_);
lean_dec_ref(v_inst_1203_);
lean_inc(v_it_1205_);
v___x_1208_ = lean_apply_1(v_hasNext_1206_, v_it_1205_);
v___x_1209_ = lean_unbox(v___x_1208_);
if (v___x_1209_ == 0)
{
lean_object* v___x_1210_; 
lean_dec(v_curr_x27_1207_);
v___x_1210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1210_, 0, v_it_1205_);
lean_ctor_set(v___x_1210_, 1, v_default_1204_);
return v___x_1210_;
}
else
{
lean_object* v___x_1211_; lean_object* v___x_1212_; 
lean_dec(v_default_1204_);
lean_inc(v_it_1205_);
v___x_1211_ = lean_apply_2(v_curr_x27_1207_, v_it_1205_, lean_box(0));
v___x_1212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1212_, 0, v_it_1205_);
lean_ctor_set(v___x_1212_, 1, v___x_1211_);
return v___x_1212_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekD(lean_object* v_00_u03b9_1213_, lean_object* v_elem_1214_, lean_object* v_idx_1215_, lean_object* v_inst_1216_, lean_object* v_inst_1217_, lean_object* v_inst_1218_, lean_object* v_default_1219_, lean_object* v_it_1220_){
_start:
{
lean_object* v_hasNext_1221_; lean_object* v_curr_x27_1222_; lean_object* v___x_1223_; uint8_t v___x_1224_; 
v_hasNext_1221_ = lean_ctor_get(v_inst_1218_, 3);
lean_inc_ref(v_hasNext_1221_);
v_curr_x27_1222_ = lean_ctor_get(v_inst_1218_, 5);
lean_inc(v_curr_x27_1222_);
lean_dec_ref(v_inst_1218_);
lean_inc(v_it_1220_);
v___x_1223_ = lean_apply_1(v_hasNext_1221_, v_it_1220_);
v___x_1224_ = lean_unbox(v___x_1223_);
if (v___x_1224_ == 0)
{
lean_object* v___x_1225_; 
lean_dec(v_curr_x27_1222_);
v___x_1225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1225_, 0, v_it_1220_);
lean_ctor_set(v___x_1225_, 1, v_default_1219_);
return v___x_1225_;
}
else
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
lean_dec(v_default_1219_);
lean_inc(v_it_1220_);
v___x_1226_ = lean_apply_2(v_curr_x27_1222_, v_it_1220_, lean_box(0));
v___x_1227_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1227_, 0, v_it_1220_);
lean_ctor_set(v___x_1227_, 1, v___x_1226_);
return v___x_1227_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_peekD___boxed(lean_object* v_00_u03b9_1228_, lean_object* v_elem_1229_, lean_object* v_idx_1230_, lean_object* v_inst_1231_, lean_object* v_inst_1232_, lean_object* v_inst_1233_, lean_object* v_default_1234_, lean_object* v_it_1235_){
_start:
{
lean_object* v_res_1236_; 
v_res_1236_ = l_Std_Internal_Parsec_peekD(v_00_u03b9_1228_, v_elem_1229_, v_idx_1230_, v_inst_1231_, v_inst_1232_, v_inst_1233_, v_default_1234_, v_it_1235_);
lean_dec_ref(v_inst_1232_);
lean_dec_ref(v_inst_1231_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_skip___redArg(lean_object* v_inst_1237_, lean_object* v_it_1238_){
_start:
{
lean_object* v_hasNext_1239_; lean_object* v_next_x27_1240_; lean_object* v___x_1241_; uint8_t v___x_1242_; 
v_hasNext_1239_ = lean_ctor_get(v_inst_1237_, 3);
lean_inc_ref(v_hasNext_1239_);
v_next_x27_1240_ = lean_ctor_get(v_inst_1237_, 4);
lean_inc(v_next_x27_1240_);
lean_dec_ref(v_inst_1237_);
lean_inc(v_it_1238_);
v___x_1241_ = lean_apply_1(v_hasNext_1239_, v_it_1238_);
v___x_1242_ = lean_unbox(v___x_1241_);
if (v___x_1242_ == 0)
{
lean_object* v___x_1243_; lean_object* v___x_1244_; 
lean_dec(v_next_x27_1240_);
v___x_1243_ = lean_box(0);
v___x_1244_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1244_, 0, v_it_1238_);
lean_ctor_set(v___x_1244_, 1, v___x_1243_);
return v___x_1244_;
}
else
{
lean_object* v___x_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___x_1245_ = lean_apply_2(v_next_x27_1240_, v_it_1238_, lean_box(0));
v___x_1246_ = lean_box(0);
v___x_1247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1247_, 0, v___x_1245_);
lean_ctor_set(v___x_1247_, 1, v___x_1246_);
return v___x_1247_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_skip(lean_object* v_00_u03b9_1248_, lean_object* v_elem_1249_, lean_object* v_idx_1250_, lean_object* v_inst_1251_, lean_object* v_inst_1252_, lean_object* v_inst_1253_, lean_object* v_it_1254_){
_start:
{
lean_object* v_hasNext_1255_; lean_object* v_next_x27_1256_; lean_object* v___x_1257_; uint8_t v___x_1258_; 
v_hasNext_1255_ = lean_ctor_get(v_inst_1253_, 3);
lean_inc_ref(v_hasNext_1255_);
v_next_x27_1256_ = lean_ctor_get(v_inst_1253_, 4);
lean_inc(v_next_x27_1256_);
lean_dec_ref(v_inst_1253_);
lean_inc(v_it_1254_);
v___x_1257_ = lean_apply_1(v_hasNext_1255_, v_it_1254_);
v___x_1258_ = lean_unbox(v___x_1257_);
if (v___x_1258_ == 0)
{
lean_object* v___x_1259_; lean_object* v___x_1260_; 
lean_dec(v_next_x27_1256_);
v___x_1259_ = lean_box(0);
v___x_1260_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1260_, 0, v_it_1254_);
lean_ctor_set(v___x_1260_, 1, v___x_1259_);
return v___x_1260_;
}
else
{
lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; 
v___x_1261_ = lean_apply_2(v_next_x27_1256_, v_it_1254_, lean_box(0));
v___x_1262_ = lean_box(0);
v___x_1263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1263_, 0, v___x_1261_);
lean_ctor_set(v___x_1263_, 1, v___x_1262_);
return v___x_1263_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_skip___boxed(lean_object* v_00_u03b9_1264_, lean_object* v_elem_1265_, lean_object* v_idx_1266_, lean_object* v_inst_1267_, lean_object* v_inst_1268_, lean_object* v_inst_1269_, lean_object* v_it_1270_){
_start:
{
lean_object* v_res_1271_; 
v_res_1271_ = l_Std_Internal_Parsec_skip(v_00_u03b9_1264_, v_elem_1265_, v_idx_1266_, v_inst_1267_, v_inst_1268_, v_inst_1269_, v_it_1270_);
lean_dec_ref(v_inst_1268_);
lean_dec_ref(v_inst_1267_);
return v_res_1271_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat___redArg(lean_object* v_inst_1272_, lean_object* v_inst_1273_, lean_object* v_pos_1274_, lean_object* v_next_1275_, lean_object* v_curr_1276_, lean_object* v_hasNext_1277_, lean_object* v_next_x27_1278_, lean_object* v_curr_x27_1279_, lean_object* v_p_1280_, lean_object* v_acc_1281_, lean_object* v_a_1282_){
_start:
{
lean_object* v___x_1283_; 
lean_inc_ref(v_p_1280_);
lean_inc(v_a_1282_);
v___x_1283_ = lean_apply_1(v_p_1280_, v_a_1282_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_pos_1284_; lean_object* v_res_1285_; uint32_t v___x_1286_; lean_object* v___x_1287_; 
lean_dec(v_a_1282_);
v_pos_1284_ = lean_ctor_get(v___x_1283_, 0);
lean_inc(v_pos_1284_);
v_res_1285_ = lean_ctor_get(v___x_1283_, 1);
lean_inc(v_res_1285_);
lean_dec_ref_known(v___x_1283_, 2);
v___x_1286_ = lean_unbox_uint32(v_res_1285_);
lean_dec(v_res_1285_);
v___x_1287_ = lean_string_push(v_acc_1281_, v___x_1286_);
v_acc_1281_ = v___x_1287_;
v_a_1282_ = v_pos_1284_;
goto _start;
}
else
{
lean_object* v_pos_1289_; lean_object* v_err_1290_; lean_object* v___x_1292_; uint8_t v_isShared_1293_; uint8_t v_isSharedCheck_1304_; 
lean_dec_ref(v_p_1280_);
v_pos_1289_ = lean_ctor_get(v___x_1283_, 0);
v_err_1290_ = lean_ctor_get(v___x_1283_, 1);
v_isSharedCheck_1304_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1304_ == 0)
{
v___x_1292_ = v___x_1283_;
v_isShared_1293_ = v_isSharedCheck_1304_;
goto v_resetjp_1291_;
}
else
{
lean_inc(v_err_1290_);
lean_inc(v_pos_1289_);
lean_dec(v___x_1283_);
v___x_1292_ = lean_box(0);
v_isShared_1293_ = v_isSharedCheck_1304_;
goto v_resetjp_1291_;
}
v_resetjp_1291_:
{
lean_object* v___x_1294_; lean_object* v___x_1295_; lean_object* v___x_1296_; uint8_t v___x_1297_; 
lean_inc(v_pos_1274_);
v___x_1294_ = lean_apply_1(v_pos_1274_, v_a_1282_);
lean_inc(v_pos_1289_);
v___x_1295_ = lean_apply_1(v_pos_1274_, v_pos_1289_);
v___x_1296_ = lean_apply_2(v_inst_1272_, v___x_1294_, v___x_1295_);
v___x_1297_ = lean_unbox(v___x_1296_);
if (v___x_1297_ == 0)
{
lean_object* v___x_1299_; 
lean_dec_ref(v_acc_1281_);
if (v_isShared_1293_ == 0)
{
v___x_1299_ = v___x_1292_;
goto v_reusejp_1298_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v_pos_1289_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v_err_1290_);
v___x_1299_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1298_;
}
v_reusejp_1298_:
{
return v___x_1299_;
}
}
else
{
lean_object* v___x_1302_; 
lean_dec(v_err_1290_);
if (v_isShared_1293_ == 0)
{
lean_ctor_set_tag(v___x_1292_, 0);
lean_ctor_set(v___x_1292_, 1, v_acc_1281_);
v___x_1302_ = v___x_1292_;
goto v_reusejp_1301_;
}
else
{
lean_object* v_reuseFailAlloc_1303_; 
v_reuseFailAlloc_1303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1303_, 0, v_pos_1289_);
lean_ctor_set(v_reuseFailAlloc_1303_, 1, v_acc_1281_);
v___x_1302_ = v_reuseFailAlloc_1303_;
goto v_reusejp_1301_;
}
v_reusejp_1301_:
{
return v___x_1302_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat___redArg___boxed(lean_object* v_inst_1305_, lean_object* v_inst_1306_, lean_object* v_pos_1307_, lean_object* v_next_1308_, lean_object* v_curr_1309_, lean_object* v_hasNext_1310_, lean_object* v_next_x27_1311_, lean_object* v_curr_x27_1312_, lean_object* v_p_1313_, lean_object* v_acc_1314_, lean_object* v_a_1315_){
_start:
{
lean_object* v_res_1316_; 
v_res_1316_ = l_Std_Internal_Parsec_manyCharsCore___flat___redArg(v_inst_1305_, v_inst_1306_, v_pos_1307_, v_next_1308_, v_curr_1309_, v_hasNext_1310_, v_next_x27_1311_, v_curr_x27_1312_, v_p_1313_, v_acc_1314_, v_a_1315_);
lean_dec(v_curr_x27_1312_);
lean_dec(v_next_x27_1311_);
lean_dec_ref(v_hasNext_1310_);
lean_dec(v_curr_1309_);
lean_dec(v_next_1308_);
lean_dec_ref(v_inst_1306_);
return v_res_1316_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat(lean_object* v_00_u03b9_1317_, lean_object* v_elem_1318_, lean_object* v_idx_1319_, lean_object* v_inst_1320_, lean_object* v_inst_1321_, lean_object* v_pos_1322_, lean_object* v_next_1323_, lean_object* v_curr_1324_, lean_object* v_hasNext_1325_, lean_object* v_next_x27_1326_, lean_object* v_curr_x27_1327_, lean_object* v_p_1328_, lean_object* v_acc_1329_, lean_object* v_a_1330_){
_start:
{
lean_object* v___x_1331_; 
v___x_1331_ = l_Std_Internal_Parsec_manyCharsCore___flat___redArg(v_inst_1320_, v_inst_1321_, v_pos_1322_, v_next_1323_, v_curr_1324_, v_hasNext_1325_, v_next_x27_1326_, v_curr_x27_1327_, v_p_1328_, v_acc_1329_, v_a_1330_);
return v___x_1331_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___flat___boxed(lean_object* v_00_u03b9_1332_, lean_object* v_elem_1333_, lean_object* v_idx_1334_, lean_object* v_inst_1335_, lean_object* v_inst_1336_, lean_object* v_pos_1337_, lean_object* v_next_1338_, lean_object* v_curr_1339_, lean_object* v_hasNext_1340_, lean_object* v_next_x27_1341_, lean_object* v_curr_x27_1342_, lean_object* v_p_1343_, lean_object* v_acc_1344_, lean_object* v_a_1345_){
_start:
{
lean_object* v_res_1346_; 
v_res_1346_ = l_Std_Internal_Parsec_manyCharsCore___flat(v_00_u03b9_1332_, v_elem_1333_, v_idx_1334_, v_inst_1335_, v_inst_1336_, v_pos_1337_, v_next_1338_, v_curr_1339_, v_hasNext_1340_, v_next_x27_1341_, v_curr_x27_1342_, v_p_1343_, v_acc_1344_, v_a_1345_);
lean_dec(v_curr_x27_1342_);
lean_dec(v_next_x27_1341_);
lean_dec_ref(v_hasNext_1340_);
lean_dec(v_curr_1339_);
lean_dec(v_next_1338_);
lean_dec_ref(v_inst_1336_);
return v_res_1346_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore(lean_object* v_00_u03b9_1347_, lean_object* v_elem_1348_, lean_object* v_idx_1349_, lean_object* v_inst_1350_, lean_object* v_inst_1351_, lean_object* v_inst_1352_, lean_object* v_p_1353_, lean_object* v_acc_1354_, lean_object* v_a_1355_){
_start:
{
lean_object* v___f_1356_; lean_object* v___f_1357_; lean_object* v___f_1358_; lean_object* v___f_1359_; lean_object* v___f_1360_; lean_object* v___f_1361_; lean_object* v___x_1362_; 
v___f_1356_ = lean_ctor_get(v_inst_1352_, 0);
lean_inc(v___f_1356_);
v___f_1357_ = lean_ctor_get(v_inst_1352_, 1);
lean_inc(v___f_1357_);
v___f_1358_ = lean_ctor_get(v_inst_1352_, 2);
lean_inc(v___f_1358_);
v___f_1359_ = lean_ctor_get(v_inst_1352_, 3);
lean_inc_ref(v___f_1359_);
v___f_1360_ = lean_ctor_get(v_inst_1352_, 4);
lean_inc(v___f_1360_);
v___f_1361_ = lean_ctor_get(v_inst_1352_, 5);
lean_inc(v___f_1361_);
lean_dec_ref(v_inst_1352_);
v___x_1362_ = l_Std_Internal_Parsec_manyCharsCore___flat___redArg(v_inst_1350_, v_inst_1351_, v___f_1356_, v___f_1357_, v___f_1358_, v___f_1359_, v___f_1360_, v___f_1361_, v_p_1353_, v_acc_1354_, v_a_1355_);
lean_dec(v___f_1361_);
lean_dec(v___f_1360_);
lean_dec_ref(v___f_1359_);
lean_dec(v___f_1358_);
lean_dec(v___f_1357_);
return v___x_1362_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyCharsCore___boxed(lean_object* v_00_u03b9_1363_, lean_object* v_elem_1364_, lean_object* v_idx_1365_, lean_object* v_inst_1366_, lean_object* v_inst_1367_, lean_object* v_inst_1368_, lean_object* v_p_1369_, lean_object* v_acc_1370_, lean_object* v_a_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l_Std_Internal_Parsec_manyCharsCore(v_00_u03b9_1363_, v_elem_1364_, v_idx_1365_, v_inst_1366_, v_inst_1367_, v_inst_1368_, v_p_1369_, v_acc_1370_, v_a_1371_);
lean_dec_ref(v_inst_1367_);
return v_res_1372_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars___redArg(lean_object* v_inst_1373_, lean_object* v_inst_1374_, lean_object* v_inst_1375_, lean_object* v_p_1376_, lean_object* v_a_1377_){
_start:
{
lean_object* v___f_1378_; lean_object* v___f_1379_; lean_object* v___f_1380_; lean_object* v___f_1381_; lean_object* v___f_1382_; lean_object* v___f_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___f_1378_ = lean_ctor_get(v_inst_1375_, 0);
lean_inc(v___f_1378_);
v___f_1379_ = lean_ctor_get(v_inst_1375_, 1);
lean_inc(v___f_1379_);
v___f_1380_ = lean_ctor_get(v_inst_1375_, 2);
lean_inc(v___f_1380_);
v___f_1381_ = lean_ctor_get(v_inst_1375_, 3);
lean_inc_ref(v___f_1381_);
v___f_1382_ = lean_ctor_get(v_inst_1375_, 4);
lean_inc(v___f_1382_);
v___f_1383_ = lean_ctor_get(v_inst_1375_, 5);
lean_inc(v___f_1383_);
lean_dec_ref(v_inst_1375_);
v___x_1384_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0));
v___x_1385_ = l_Std_Internal_Parsec_manyCharsCore___flat___redArg(v_inst_1373_, v_inst_1374_, v___f_1378_, v___f_1379_, v___f_1380_, v___f_1381_, v___f_1382_, v___f_1383_, v_p_1376_, v___x_1384_, v_a_1377_);
lean_dec(v___f_1383_);
lean_dec(v___f_1382_);
lean_dec_ref(v___f_1381_);
lean_dec(v___f_1380_);
lean_dec(v___f_1379_);
return v___x_1385_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars___redArg___boxed(lean_object* v_inst_1386_, lean_object* v_inst_1387_, lean_object* v_inst_1388_, lean_object* v_p_1389_, lean_object* v_a_1390_){
_start:
{
lean_object* v_res_1391_; 
v_res_1391_ = l_Std_Internal_Parsec_manyChars___redArg(v_inst_1386_, v_inst_1387_, v_inst_1388_, v_p_1389_, v_a_1390_);
lean_dec_ref(v_inst_1387_);
return v_res_1391_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars(lean_object* v_00_u03b9_1392_, lean_object* v_elem_1393_, lean_object* v_idx_1394_, lean_object* v_inst_1395_, lean_object* v_inst_1396_, lean_object* v_inst_1397_, lean_object* v_p_1398_, lean_object* v_a_1399_){
_start:
{
lean_object* v___f_1400_; lean_object* v___f_1401_; lean_object* v___f_1402_; lean_object* v___f_1403_; lean_object* v___f_1404_; lean_object* v___f_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; 
v___f_1400_ = lean_ctor_get(v_inst_1397_, 0);
lean_inc(v___f_1400_);
v___f_1401_ = lean_ctor_get(v_inst_1397_, 1);
lean_inc(v___f_1401_);
v___f_1402_ = lean_ctor_get(v_inst_1397_, 2);
lean_inc(v___f_1402_);
v___f_1403_ = lean_ctor_get(v_inst_1397_, 3);
lean_inc_ref(v___f_1403_);
v___f_1404_ = lean_ctor_get(v_inst_1397_, 4);
lean_inc(v___f_1404_);
v___f_1405_ = lean_ctor_get(v_inst_1397_, 5);
lean_inc(v___f_1405_);
lean_dec_ref(v_inst_1397_);
v___x_1406_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0));
v___x_1407_ = l_Std_Internal_Parsec_manyCharsCore___flat___redArg(v_inst_1395_, v_inst_1396_, v___f_1400_, v___f_1401_, v___f_1402_, v___f_1403_, v___f_1404_, v___f_1405_, v_p_1398_, v___x_1406_, v_a_1399_);
lean_dec(v___f_1405_);
lean_dec(v___f_1404_);
lean_dec_ref(v___f_1403_);
lean_dec(v___f_1402_);
lean_dec(v___f_1401_);
return v___x_1407_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_manyChars___boxed(lean_object* v_00_u03b9_1408_, lean_object* v_elem_1409_, lean_object* v_idx_1410_, lean_object* v_inst_1411_, lean_object* v_inst_1412_, lean_object* v_inst_1413_, lean_object* v_p_1414_, lean_object* v_a_1415_){
_start:
{
lean_object* v_res_1416_; 
v_res_1416_ = l_Std_Internal_Parsec_manyChars(v_00_u03b9_1408_, v_elem_1409_, v_idx_1410_, v_inst_1411_, v_inst_1412_, v_inst_1413_, v_p_1414_, v_a_1415_);
lean_dec_ref(v_inst_1412_);
return v_res_1416_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars___redArg(lean_object* v_inst_1417_, lean_object* v_inst_1418_, lean_object* v_inst_1419_, lean_object* v_p_1420_, lean_object* v_a_1421_){
_start:
{
lean_object* v___x_1422_; 
lean_inc_ref(v_p_1420_);
v___x_1422_ = lean_apply_1(v_p_1420_, v_a_1421_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_pos_1423_; lean_object* v_res_1424_; lean_object* v___f_1425_; lean_object* v___f_1426_; lean_object* v___f_1427_; lean_object* v___f_1428_; lean_object* v___f_1429_; lean_object* v___f_1430_; lean_object* v___x_1431_; uint32_t v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; 
v_pos_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_pos_1423_);
v_res_1424_ = lean_ctor_get(v___x_1422_, 1);
lean_inc(v_res_1424_);
lean_dec_ref_known(v___x_1422_, 2);
v___f_1425_ = lean_ctor_get(v_inst_1419_, 0);
lean_inc(v___f_1425_);
v___f_1426_ = lean_ctor_get(v_inst_1419_, 1);
lean_inc(v___f_1426_);
v___f_1427_ = lean_ctor_get(v_inst_1419_, 2);
lean_inc(v___f_1427_);
v___f_1428_ = lean_ctor_get(v_inst_1419_, 3);
lean_inc_ref(v___f_1428_);
v___f_1429_ = lean_ctor_get(v_inst_1419_, 4);
lean_inc(v___f_1429_);
v___f_1430_ = lean_ctor_get(v_inst_1419_, 5);
lean_inc(v___f_1430_);
lean_dec_ref(v_inst_1419_);
v___x_1431_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0));
v___x_1432_ = lean_unbox_uint32(v_res_1424_);
lean_dec(v_res_1424_);
v___x_1433_ = lean_string_push(v___x_1431_, v___x_1432_);
v___x_1434_ = l_Std_Internal_Parsec_manyCharsCore___flat___redArg(v_inst_1417_, v_inst_1418_, v___f_1425_, v___f_1426_, v___f_1427_, v___f_1428_, v___f_1429_, v___f_1430_, v_p_1420_, v___x_1433_, v_pos_1423_);
lean_dec(v___f_1430_);
lean_dec(v___f_1429_);
lean_dec_ref(v___f_1428_);
lean_dec(v___f_1427_);
lean_dec(v___f_1426_);
return v___x_1434_;
}
else
{
lean_object* v_pos_1435_; lean_object* v_err_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1443_; 
lean_dec_ref(v_p_1420_);
lean_dec_ref(v_inst_1419_);
lean_dec_ref(v_inst_1417_);
v_pos_1435_ = lean_ctor_get(v___x_1422_, 0);
v_err_1436_ = lean_ctor_get(v___x_1422_, 1);
v_isSharedCheck_1443_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1438_ = v___x_1422_;
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_err_1436_);
lean_inc(v_pos_1435_);
lean_dec(v___x_1422_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1443_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
lean_object* v___x_1441_; 
if (v_isShared_1439_ == 0)
{
v___x_1441_ = v___x_1438_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_pos_1435_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v_err_1436_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars___redArg___boxed(lean_object* v_inst_1444_, lean_object* v_inst_1445_, lean_object* v_inst_1446_, lean_object* v_p_1447_, lean_object* v_a_1448_){
_start:
{
lean_object* v_res_1449_; 
v_res_1449_ = l_Std_Internal_Parsec_many1Chars___redArg(v_inst_1444_, v_inst_1445_, v_inst_1446_, v_p_1447_, v_a_1448_);
lean_dec_ref(v_inst_1445_);
return v_res_1449_;
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars(lean_object* v_00_u03b9_1450_, lean_object* v_elem_1451_, lean_object* v_idx_1452_, lean_object* v_inst_1453_, lean_object* v_inst_1454_, lean_object* v_inst_1455_, lean_object* v_p_1456_, lean_object* v_a_1457_){
_start:
{
lean_object* v___x_1458_; 
lean_inc_ref(v_p_1456_);
v___x_1458_ = lean_apply_1(v_p_1456_, v_a_1457_);
if (lean_obj_tag(v___x_1458_) == 0)
{
lean_object* v_pos_1459_; lean_object* v_res_1460_; lean_object* v___f_1461_; lean_object* v___f_1462_; lean_object* v___f_1463_; lean_object* v___f_1464_; lean_object* v___f_1465_; lean_object* v___f_1466_; lean_object* v___x_1467_; uint32_t v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; 
v_pos_1459_ = lean_ctor_get(v___x_1458_, 0);
lean_inc(v_pos_1459_);
v_res_1460_ = lean_ctor_get(v___x_1458_, 1);
lean_inc(v_res_1460_);
lean_dec_ref_known(v___x_1458_, 2);
v___f_1461_ = lean_ctor_get(v_inst_1455_, 0);
lean_inc(v___f_1461_);
v___f_1462_ = lean_ctor_get(v_inst_1455_, 1);
lean_inc(v___f_1462_);
v___f_1463_ = lean_ctor_get(v_inst_1455_, 2);
lean_inc(v___f_1463_);
v___f_1464_ = lean_ctor_get(v_inst_1455_, 3);
lean_inc_ref(v___f_1464_);
v___f_1465_ = lean_ctor_get(v_inst_1455_, 4);
lean_inc(v___f_1465_);
v___f_1466_ = lean_ctor_get(v_inst_1455_, 5);
lean_inc(v___f_1466_);
lean_dec_ref(v_inst_1455_);
v___x_1467_ = ((lean_object*)(l_Std_Internal_Parsec_instInhabited___redArg___lam__0___closed__0));
v___x_1468_ = lean_unbox_uint32(v_res_1460_);
lean_dec(v_res_1460_);
v___x_1469_ = lean_string_push(v___x_1467_, v___x_1468_);
v___x_1470_ = l_Std_Internal_Parsec_manyCharsCore___flat___redArg(v_inst_1453_, v_inst_1454_, v___f_1461_, v___f_1462_, v___f_1463_, v___f_1464_, v___f_1465_, v___f_1466_, v_p_1456_, v___x_1469_, v_pos_1459_);
lean_dec(v___f_1466_);
lean_dec(v___f_1465_);
lean_dec_ref(v___f_1464_);
lean_dec(v___f_1463_);
lean_dec(v___f_1462_);
return v___x_1470_;
}
else
{
lean_object* v_pos_1471_; lean_object* v_err_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1479_; 
lean_dec_ref(v_p_1456_);
lean_dec_ref(v_inst_1455_);
lean_dec_ref(v_inst_1453_);
v_pos_1471_ = lean_ctor_get(v___x_1458_, 0);
v_err_1472_ = lean_ctor_get(v___x_1458_, 1);
v_isSharedCheck_1479_ = !lean_is_exclusive(v___x_1458_);
if (v_isSharedCheck_1479_ == 0)
{
v___x_1474_ = v___x_1458_;
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_err_1472_);
lean_inc(v_pos_1471_);
lean_dec(v___x_1458_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1479_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v___x_1477_; 
if (v_isShared_1475_ == 0)
{
v___x_1477_ = v___x_1474_;
goto v_reusejp_1476_;
}
else
{
lean_object* v_reuseFailAlloc_1478_; 
v_reuseFailAlloc_1478_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1478_, 0, v_pos_1471_);
lean_ctor_set(v_reuseFailAlloc_1478_, 1, v_err_1472_);
v___x_1477_ = v_reuseFailAlloc_1478_;
goto v_reusejp_1476_;
}
v_reusejp_1476_:
{
return v___x_1477_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Internal_Parsec_many1Chars___boxed(lean_object* v_00_u03b9_1480_, lean_object* v_elem_1481_, lean_object* v_idx_1482_, lean_object* v_inst_1483_, lean_object* v_inst_1484_, lean_object* v_inst_1485_, lean_object* v_p_1486_, lean_object* v_a_1487_){
_start:
{
lean_object* v_res_1488_; 
v_res_1488_ = l_Std_Internal_Parsec_many1Chars(v_00_u03b9_1480_, v_elem_1481_, v_idx_1482_, v_inst_1483_, v_inst_1484_, v_inst_1485_, v_p_1486_, v_a_1487_);
lean_dec_ref(v_inst_1484_);
return v_res_1488_;
}
}
lean_object* runtime_initialize_Init_NotationExtra(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Internal_Parsec_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_NotationExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Internal_Parsec_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_NotationExtra(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Internal_Parsec_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_NotationExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Internal_Parsec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Internal_Parsec_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
