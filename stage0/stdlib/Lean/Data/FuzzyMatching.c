// Lean compiler output
// Module: Lean.Data.FuzzyMatching
// Imports: public import Init.Data.Range.Polymorphic.Iterators public import Init.Data.Range.Polymorphic.Nat public import Init.Data.OfScientific public import Init.Data.Option.Coe public import Init.Data.Range import Lean.Server.Completion.CompletionUtils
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
typedef struct lean_struct_o_o_u16_u16 { lean_object* f0; lean_object* f1; uint16_t f2; uint16_t f3; } lean_struct_o_o_u16_u16;
uint16_t lean_int16_of_nat(lean_object*);
uint16_t lean_int16_neg(uint16_t);
uint8_t lean_int16_dec_eq(uint16_t, uint16_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* lean_array_get_size(lean_object*);
uint16_t lean_int16_add(uint16_t, uint16_t);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_int16_dec_le(uint16_t, uint16_t);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
double lean_float_of_nat(lean_object*);
extern uint16_t l_instInhabitedInt16;
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint16_t lean_int16_sub(uint16_t, uint16_t);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_int16_to_int(uint16_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_String_charactersIn(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
double l_Float_ofInt(lean_object*);
double lean_float_div(double, double);
double lean_float_maximum(double, double);
double lean_float_minimum(double, double);
lean_object* lean_int_mul(lean_object*, lean_object*);
uint8_t lean_float_decLt(double, double);
uint8_t lean_string_utf8_at_end(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5_value;
static const lean_closure_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__0_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__1_value)}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__7_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__2_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__3_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__4_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__5_value)}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8_value;
static const lean_ctor_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__8_value),((lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__6_value)}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9_value;
static const lean_array_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charType(uint32_t);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charType___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_instInhabitedCharRole_default;
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_instInhabitedCharRole;
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charRole(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charRole___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0;
LEAN_EXPORT uint16_t l_Lean_FuzzyMatching_instInhabitedScore_default;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful;
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful___boxed(lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map(uint16_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Data.FuzzyMatching"};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0_value;
static const lean_string_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 69, .m_capacity = 69, .m_length = 68, .m_data = "_private.Lean.Data.FuzzyMatching.0.Lean.FuzzyMatching.Score.ofInt16!"};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1_value;
static const lean_string_object l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "assertion violation: x != awful.inner\n  "};
static const lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2 = (const lean_object*)&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2_value;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21(uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___boxed(lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest(uint16_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set(lean_object*, lean_object*, lean_object*, lean_object*, uint16_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(uint32_t, uint32_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0;
static lean_once_cell_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1;
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1___boxed(lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(lean_object*, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint16_t, uint16_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_u16_u16 l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint16_t, uint16_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint16_t, uint16_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint16_t, uint16_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_FuzzyMatching_fuzzyMatchScore_x3f_spec__0(lean_object*);
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0;
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1;
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2;
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1;
static lean_once_cell_t l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3;
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_fuzzyMatch(lean_object*, lean_object*, double);
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatch___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0(lean_object* v___x_1_, lean_object* v_string_2_, lean_object* v___x_3_, lean_object* v_f_4_, lean_object* v_a_5_, lean_object* v_x_6_, lean_object* v___y_7_){
_start:
{
lean_object* v___x_8_; uint32_t v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; uint32_t v___x_13_; uint32_t v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v___x_8_ = lean_nat_sub(v_a_5_, v___x_1_);
v___x_9_ = lean_string_utf8_get(v_string_2_, v___x_8_);
lean_dec(v___x_8_);
v___x_10_ = lean_box_uint32(v___x_9_);
v___x_11_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
v___x_12_ = lean_nat_sub(v_a_5_, v___x_3_);
v___x_13_ = lean_string_utf8_get(v_string_2_, v___x_12_);
lean_dec(v___x_12_);
v___x_14_ = lean_string_utf8_get(v_string_2_, v_a_5_);
v___x_15_ = lean_box_uint32(v___x_14_);
v___x_16_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
v___x_17_ = lean_box_uint32(v___x_13_);
v___x_18_ = lean_apply_3(v_f_4_, v___x_11_, v___x_17_, v___x_16_);
v___x_19_ = lean_array_push(v___y_7_, v___x_18_);
v___x_20_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_20_, 0, v___x_19_);
return v___x_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0___boxed(lean_object* v___x_21_, lean_object* v_string_22_, lean_object* v___x_23_, lean_object* v_f_24_, lean_object* v_a_25_, lean_object* v_x_26_, lean_object* v___y_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0(v___x_21_, v_string_22_, v___x_23_, v_f_24_, v_a_25_, v_x_26_, v___y_27_);
lean_dec(v_a_25_);
lean_dec(v___x_23_);
lean_dec_ref(v_string_22_);
lean_dec(v___x_21_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg(lean_object* v_f_50_, lean_object* v_string_51_){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_52_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__9));
v___x_53_ = lean_string_utf8_byte_size(v_string_51_);
v___x_54_ = lean_unsigned_to_nat(0u);
v___x_55_ = lean_nat_dec_eq(v___x_53_, v___x_54_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; lean_object* v___x_57_; uint8_t v___x_58_; 
v___x_56_ = lean_string_length(v_string_51_);
v___x_57_ = lean_unsigned_to_nat(1u);
v___x_58_ = lean_nat_dec_eq(v___x_56_, v___x_57_);
if (v___x_58_ == 0)
{
lean_object* v_result_59_; lean_object* v___x_60_; uint32_t v___x_61_; uint32_t v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v_result_67_; lean_object* v___x_68_; lean_object* v___f_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; uint32_t v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; uint32_t v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v_result_59_ = lean_mk_empty_array_with_capacity(v___x_56_);
v___x_60_ = lean_box(0);
v___x_61_ = lean_string_utf8_get(v_string_51_, v___x_54_);
v___x_62_ = lean_string_utf8_get(v_string_51_, v___x_57_);
v___x_63_ = lean_box_uint32(v___x_62_);
v___x_64_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
v___x_65_ = lean_box_uint32(v___x_61_);
lean_inc_n(v_f_50_, 2);
v___x_66_ = lean_apply_3(v_f_50_, v___x_60_, v___x_65_, v___x_64_);
v_result_67_ = lean_array_push(v_result_59_, v___x_66_);
v___x_68_ = lean_unsigned_to_nat(2u);
lean_inc_ref(v_string_51_);
v___f_69_ = lean_alloc_closure((void*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___lam__0___boxed), 7, 4);
lean_closure_set(v___f_69_, 0, v___x_68_);
lean_closure_set(v___f_69_, 1, v_string_51_);
lean_closure_set(v___f_69_, 2, v___x_57_);
lean_closure_set(v___f_69_, 3, v_f_50_);
v___x_70_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_70_, 0, v___x_68_);
lean_ctor_set(v___x_70_, 1, v___x_56_);
lean_ctor_set(v___x_70_, 2, v___x_57_);
v___x_71_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v___x_52_, v___x_70_, v___f_69_, v_result_67_, v___x_68_, lean_box(0), lean_box(0));
v___x_72_ = lean_nat_sub(v___x_56_, v___x_68_);
v___x_73_ = lean_string_utf8_get(v_string_51_, v___x_72_);
lean_dec(v___x_72_);
v___x_74_ = lean_box_uint32(v___x_73_);
v___x_75_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_75_, 0, v___x_74_);
v___x_76_ = lean_nat_sub(v___x_56_, v___x_57_);
v___x_77_ = lean_string_utf8_get(v_string_51_, v___x_76_);
lean_dec(v___x_76_);
lean_dec_ref(v_string_51_);
v___x_78_ = lean_box_uint32(v___x_77_);
v___x_79_ = lean_apply_3(v_f_50_, v___x_75_, v___x_78_, v___x_60_);
v___x_80_ = lean_array_push(v___x_71_, v___x_79_);
return v___x_80_;
}
else
{
lean_object* v___x_81_; uint32_t v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_81_ = lean_box(0);
v___x_82_ = lean_string_utf8_get(v_string_51_, v___x_54_);
lean_dec_ref(v_string_51_);
v___x_83_ = lean_box_uint32(v___x_82_);
v___x_84_ = lean_apply_3(v_f_50_, v___x_81_, v___x_83_, v___x_81_);
v___x_85_ = lean_mk_empty_array_with_capacity(v___x_57_);
v___x_86_ = lean_array_push(v___x_85_, v___x_84_);
return v___x_86_;
}
}
else
{
lean_object* v___x_87_; 
lean_dec_ref(v_string_51_);
lean_dec(v_f_50_);
v___x_87_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg___closed__10));
return v___x_87_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround(lean_object* v_00_u03b1_88_, lean_object* v_f_89_, lean_object* v_string_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___redArg(v_f_89_, v_string_90_);
return v___x_91_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(lean_object* v_a_92_, lean_object* v_b_93_, lean_object* v_aPos_94_, lean_object* v_bPos_95_){
_start:
{
uint8_t v___x_96_; 
v___x_96_ = lean_string_utf8_at_end(v_a_92_, v_aPos_94_);
if (v___x_96_ == 0)
{
uint8_t v___x_97_; 
v___x_97_ = lean_string_utf8_at_end(v_b_93_, v_bPos_95_);
if (v___x_97_ == 0)
{
uint32_t v_ac_98_; uint32_t v_bc_99_; lean_object* v_bPos_100_; uint32_t v___y_102_; uint32_t v___y_103_; uint32_t v___y_109_; uint32_t v___x_116_; uint8_t v___x_117_; 
v_ac_98_ = lean_string_utf8_get_fast(v_a_92_, v_aPos_94_);
v_bc_99_ = lean_string_utf8_get_fast(v_b_93_, v_bPos_95_);
v_bPos_100_ = lean_string_utf8_next_fast(v_b_93_, v_bPos_95_);
lean_dec(v_bPos_95_);
v___x_116_ = 65;
v___x_117_ = lean_uint32_dec_le(v___x_116_, v_ac_98_);
if (v___x_117_ == 0)
{
v___y_109_ = v_ac_98_;
goto v___jp_108_;
}
else
{
uint32_t v___x_118_; uint8_t v___x_119_; 
v___x_118_ = 90;
v___x_119_ = lean_uint32_dec_le(v_ac_98_, v___x_118_);
if (v___x_119_ == 0)
{
v___y_109_ = v_ac_98_;
goto v___jp_108_;
}
else
{
uint32_t v___x_120_; uint32_t v___x_121_; 
v___x_120_ = 32;
v___x_121_ = lean_uint32_add(v_ac_98_, v___x_120_);
v___y_109_ = v___x_121_;
goto v___jp_108_;
}
}
v___jp_101_:
{
uint8_t v___x_104_; 
v___x_104_ = lean_uint32_dec_eq(v___y_102_, v___y_103_);
if (v___x_104_ == 0)
{
v_bPos_95_ = v_bPos_100_;
goto _start;
}
else
{
lean_object* v_aPos_106_; 
v_aPos_106_ = lean_string_utf8_next_fast(v_a_92_, v_aPos_94_);
lean_dec(v_aPos_94_);
v_aPos_94_ = v_aPos_106_;
v_bPos_95_ = v_bPos_100_;
goto _start;
}
}
v___jp_108_:
{
uint32_t v___x_110_; uint8_t v___x_111_; 
v___x_110_ = 65;
v___x_111_ = lean_uint32_dec_le(v___x_110_, v_bc_99_);
if (v___x_111_ == 0)
{
v___y_102_ = v___y_109_;
v___y_103_ = v_bc_99_;
goto v___jp_101_;
}
else
{
uint32_t v___x_112_; uint8_t v___x_113_; 
v___x_112_ = 90;
v___x_113_ = lean_uint32_dec_le(v_bc_99_, v___x_112_);
if (v___x_113_ == 0)
{
v___y_102_ = v___y_109_;
v___y_103_ = v_bc_99_;
goto v___jp_101_;
}
else
{
uint32_t v___x_114_; uint32_t v___x_115_; 
v___x_114_ = 32;
v___x_115_ = lean_uint32_add(v_bc_99_, v___x_114_);
v___y_102_ = v___y_109_;
v___y_103_ = v___x_115_;
goto v___jp_101_;
}
}
}
}
else
{
lean_dec(v_bPos_95_);
lean_dec(v_aPos_94_);
return v___x_96_;
}
}
else
{
lean_dec(v_bPos_95_);
lean_dec(v_aPos_94_);
return v___x_96_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go___boxed(lean_object* v_a_122_, lean_object* v_b_123_, lean_object* v_aPos_124_, lean_object* v_bPos_125_){
_start:
{
uint8_t v_res_126_; lean_object* v_r_127_; 
v_res_126_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(v_a_122_, v_b_123_, v_aPos_124_, v_bPos_125_);
lean_dec_ref(v_b_123_);
lean_dec_ref(v_a_122_);
v_r_127_ = lean_box(v_res_126_);
return v_r_127_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower(lean_object* v_a_128_, lean_object* v_b_129_){
_start:
{
lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower_go(v_a_128_, v_b_129_, v___x_130_, v___x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower___boxed(lean_object* v_a_132_, lean_object* v_b_133_){
_start:
{
uint8_t v_res_134_; lean_object* v_r_135_; 
v_res_134_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_containsInOrderLower(v_a_132_, v_b_133_);
lean_dec_ref(v_b_133_);
lean_dec_ref(v_a_132_);
v_r_135_ = lean_box(v_res_134_);
return v_r_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx___impl(uint8_t v_x_136_){
_start:
{
lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_137_ = lean_box(v_x_136_);
v___x_138_ = lean_obj_tag_nat(v___x_137_);
lean_dec(v___x_137_);
return v___x_138_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorIdx___impl___boxed(lean_object* v_x_139_){
_start:
{
uint8_t v_x_4__boxed_140_; lean_object* v_res_141_; 
v_x_4__boxed_140_ = lean_unbox(v_x_139_);
v_res_141_ = l_Lean_FuzzyMatching_CharType_ctorIdx___impl(v_x_4__boxed_140_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg(lean_object* v_k_142_){
_start:
{
lean_inc(v_k_142_);
return v_k_142_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___redArg___boxed(lean_object* v_k_143_){
_start:
{
lean_object* v_res_144_; 
v_res_144_ = l_Lean_FuzzyMatching_CharType_ctorElim___redArg(v_k_143_);
lean_dec(v_k_143_);
return v_res_144_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim(lean_object* v_motive_145_, lean_object* v_ctorIdx_146_, uint8_t v_t_147_, lean_object* v_h_148_, lean_object* v_k_149_){
_start:
{
lean_inc(v_k_149_);
return v_k_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_ctorElim___boxed(lean_object* v_motive_150_, lean_object* v_ctorIdx_151_, lean_object* v_t_152_, lean_object* v_h_153_, lean_object* v_k_154_){
_start:
{
uint8_t v_t_boxed_155_; lean_object* v_res_156_; 
v_t_boxed_155_ = lean_unbox(v_t_152_);
v_res_156_ = l_Lean_FuzzyMatching_CharType_ctorElim(v_motive_150_, v_ctorIdx_151_, v_t_boxed_155_, v_h_153_, v_k_154_);
lean_dec(v_k_154_);
lean_dec(v_ctorIdx_151_);
return v_res_156_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg(lean_object* v_lower_157_){
_start:
{
lean_inc(v_lower_157_);
return v_lower_157_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___redArg___boxed(lean_object* v_lower_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = l_Lean_FuzzyMatching_CharType_lower_elim___redArg(v_lower_158_);
lean_dec(v_lower_158_);
return v_res_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim(lean_object* v_motive_160_, uint8_t v_t_161_, lean_object* v_h_162_, lean_object* v_lower_163_){
_start:
{
lean_inc(v_lower_163_);
return v_lower_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_lower_elim___boxed(lean_object* v_motive_164_, lean_object* v_t_165_, lean_object* v_h_166_, lean_object* v_lower_167_){
_start:
{
uint8_t v_t_boxed_168_; lean_object* v_res_169_; 
v_t_boxed_168_ = lean_unbox(v_t_165_);
v_res_169_ = l_Lean_FuzzyMatching_CharType_lower_elim(v_motive_164_, v_t_boxed_168_, v_h_166_, v_lower_167_);
lean_dec(v_lower_167_);
return v_res_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg(lean_object* v_upper_170_){
_start:
{
lean_inc(v_upper_170_);
return v_upper_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___redArg___boxed(lean_object* v_upper_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l_Lean_FuzzyMatching_CharType_upper_elim___redArg(v_upper_171_);
lean_dec(v_upper_171_);
return v_res_172_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim(lean_object* v_motive_173_, uint8_t v_t_174_, lean_object* v_h_175_, lean_object* v_upper_176_){
_start:
{
lean_inc(v_upper_176_);
return v_upper_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_upper_elim___boxed(lean_object* v_motive_177_, lean_object* v_t_178_, lean_object* v_h_179_, lean_object* v_upper_180_){
_start:
{
uint8_t v_t_boxed_181_; lean_object* v_res_182_; 
v_t_boxed_181_ = lean_unbox(v_t_178_);
v_res_182_ = l_Lean_FuzzyMatching_CharType_upper_elim(v_motive_177_, v_t_boxed_181_, v_h_179_, v_upper_180_);
lean_dec(v_upper_180_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg(lean_object* v_separator_183_){
_start:
{
lean_inc(v_separator_183_);
return v_separator_183_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___redArg___boxed(lean_object* v_separator_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l_Lean_FuzzyMatching_CharType_separator_elim___redArg(v_separator_184_);
lean_dec(v_separator_184_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim(lean_object* v_motive_186_, uint8_t v_t_187_, lean_object* v_h_188_, lean_object* v_separator_189_){
_start:
{
lean_inc(v_separator_189_);
return v_separator_189_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharType_separator_elim___boxed(lean_object* v_motive_190_, lean_object* v_t_191_, lean_object* v_h_192_, lean_object* v_separator_193_){
_start:
{
uint8_t v_t_boxed_194_; lean_object* v_res_195_; 
v_t_boxed_194_ = lean_unbox(v_t_191_);
v_res_195_ = l_Lean_FuzzyMatching_CharType_separator_elim(v_motive_190_, v_t_boxed_194_, v_h_192_, v_separator_193_);
lean_dec(v_separator_193_);
return v_res_195_;
}
}
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charType(uint32_t v_c_196_){
_start:
{
uint32_t v___x_217_; uint8_t v___x_218_; 
v___x_217_ = 65;
v___x_218_ = lean_uint32_dec_le(v___x_217_, v_c_196_);
if (v___x_218_ == 0)
{
goto v___jp_212_;
}
else
{
uint32_t v___x_219_; uint8_t v___x_220_; 
v___x_219_ = 90;
v___x_220_ = lean_uint32_dec_le(v_c_196_, v___x_219_);
if (v___x_220_ == 0)
{
goto v___jp_212_;
}
else
{
goto v___jp_197_;
}
}
v___jp_197_:
{
uint32_t v___x_198_; uint8_t v___x_199_; 
v___x_198_ = 65;
v___x_199_ = lean_uint32_dec_le(v___x_198_, v_c_196_);
if (v___x_199_ == 0)
{
uint8_t v___x_200_; 
v___x_200_ = 0;
return v___x_200_;
}
else
{
uint32_t v___x_201_; uint8_t v___x_202_; 
v___x_201_ = 90;
v___x_202_ = lean_uint32_dec_le(v_c_196_, v___x_201_);
if (v___x_202_ == 0)
{
uint8_t v___x_203_; 
v___x_203_ = 0;
return v___x_203_;
}
else
{
uint8_t v___x_204_; 
v___x_204_ = 1;
return v___x_204_;
}
}
}
v___jp_205_:
{
uint32_t v___x_206_; uint8_t v___x_207_; 
v___x_206_ = 48;
v___x_207_ = lean_uint32_dec_le(v___x_206_, v_c_196_);
if (v___x_207_ == 0)
{
uint8_t v___x_208_; 
v___x_208_ = 2;
return v___x_208_;
}
else
{
uint32_t v___x_209_; uint8_t v___x_210_; 
v___x_209_ = 57;
v___x_210_ = lean_uint32_dec_le(v_c_196_, v___x_209_);
if (v___x_210_ == 0)
{
uint8_t v___x_211_; 
v___x_211_ = 2;
return v___x_211_;
}
else
{
goto v___jp_197_;
}
}
}
v___jp_212_:
{
uint32_t v___x_213_; uint8_t v___x_214_; 
v___x_213_ = 97;
v___x_214_ = lean_uint32_dec_le(v___x_213_, v_c_196_);
if (v___x_214_ == 0)
{
goto v___jp_205_;
}
else
{
uint32_t v___x_215_; uint8_t v___x_216_; 
v___x_215_ = 122;
v___x_216_ = lean_uint32_dec_le(v_c_196_, v___x_215_);
if (v___x_216_ == 0)
{
goto v___jp_205_;
}
else
{
goto v___jp_197_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charType___boxed(lean_object* v_c_221_){
_start:
{
uint32_t v_c_boxed_222_; uint8_t v_res_223_; lean_object* v_r_224_; 
v_c_boxed_222_ = lean_unbox_uint32(v_c_221_);
lean_dec(v_c_221_);
v_res_223_ = l_Lean_FuzzyMatching_charType(v_c_boxed_222_);
v_r_224_ = lean_box(v_res_223_);
return v_r_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx___impl(uint8_t v_x_225_){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_226_ = lean_box(v_x_225_);
v___x_227_ = lean_obj_tag_nat(v___x_226_);
lean_dec(v___x_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorIdx___impl___boxed(lean_object* v_x_228_){
_start:
{
uint8_t v_x_4__boxed_229_; lean_object* v_res_230_; 
v_x_4__boxed_229_ = lean_unbox(v_x_228_);
v_res_230_ = l_Lean_FuzzyMatching_CharRole_ctorIdx___impl(v_x_4__boxed_229_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg(lean_object* v_k_231_){
_start:
{
lean_inc(v_k_231_);
return v_k_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___redArg___boxed(lean_object* v_k_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_Lean_FuzzyMatching_CharRole_ctorElim___redArg(v_k_232_);
lean_dec(v_k_232_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim(lean_object* v_motive_234_, lean_object* v_ctorIdx_235_, uint8_t v_t_236_, lean_object* v_h_237_, lean_object* v_k_238_){
_start:
{
lean_inc(v_k_238_);
return v_k_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_ctorElim___boxed(lean_object* v_motive_239_, lean_object* v_ctorIdx_240_, lean_object* v_t_241_, lean_object* v_h_242_, lean_object* v_k_243_){
_start:
{
uint8_t v_t_boxed_244_; lean_object* v_res_245_; 
v_t_boxed_244_ = lean_unbox(v_t_241_);
v_res_245_ = l_Lean_FuzzyMatching_CharRole_ctorElim(v_motive_239_, v_ctorIdx_240_, v_t_boxed_244_, v_h_242_, v_k_243_);
lean_dec(v_k_243_);
lean_dec(v_ctorIdx_240_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg(lean_object* v_head_246_){
_start:
{
lean_inc(v_head_246_);
return v_head_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___redArg___boxed(lean_object* v_head_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l_Lean_FuzzyMatching_CharRole_head_elim___redArg(v_head_247_);
lean_dec(v_head_247_);
return v_res_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim(lean_object* v_motive_249_, uint8_t v_t_250_, lean_object* v_h_251_, lean_object* v_head_252_){
_start:
{
lean_inc(v_head_252_);
return v_head_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_head_elim___boxed(lean_object* v_motive_253_, lean_object* v_t_254_, lean_object* v_h_255_, lean_object* v_head_256_){
_start:
{
uint8_t v_t_boxed_257_; lean_object* v_res_258_; 
v_t_boxed_257_ = lean_unbox(v_t_254_);
v_res_258_ = l_Lean_FuzzyMatching_CharRole_head_elim(v_motive_253_, v_t_boxed_257_, v_h_255_, v_head_256_);
lean_dec(v_head_256_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg(lean_object* v_tail_259_){
_start:
{
lean_inc(v_tail_259_);
return v_tail_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___redArg___boxed(lean_object* v_tail_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lean_FuzzyMatching_CharRole_tail_elim___redArg(v_tail_260_);
lean_dec(v_tail_260_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim(lean_object* v_motive_262_, uint8_t v_t_263_, lean_object* v_h_264_, lean_object* v_tail_265_){
_start:
{
lean_inc(v_tail_265_);
return v_tail_265_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_tail_elim___boxed(lean_object* v_motive_266_, lean_object* v_t_267_, lean_object* v_h_268_, lean_object* v_tail_269_){
_start:
{
uint8_t v_t_boxed_270_; lean_object* v_res_271_; 
v_t_boxed_270_ = lean_unbox(v_t_267_);
v_res_271_ = l_Lean_FuzzyMatching_CharRole_tail_elim(v_motive_266_, v_t_boxed_270_, v_h_268_, v_tail_269_);
lean_dec(v_tail_269_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg(lean_object* v_separator_272_){
_start:
{
lean_inc(v_separator_272_);
return v_separator_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___redArg___boxed(lean_object* v_separator_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = l_Lean_FuzzyMatching_CharRole_separator_elim___redArg(v_separator_273_);
lean_dec(v_separator_273_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim(lean_object* v_motive_275_, uint8_t v_t_276_, lean_object* v_h_277_, lean_object* v_separator_278_){
_start:
{
lean_inc(v_separator_278_);
return v_separator_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_CharRole_separator_elim___boxed(lean_object* v_motive_279_, lean_object* v_t_280_, lean_object* v_h_281_, lean_object* v_separator_282_){
_start:
{
uint8_t v_t_boxed_283_; lean_object* v_res_284_; 
v_t_boxed_283_ = lean_unbox(v_t_280_);
v_res_284_ = l_Lean_FuzzyMatching_CharRole_separator_elim(v_motive_279_, v_t_boxed_283_, v_h_281_, v_separator_282_);
lean_dec(v_separator_282_);
return v_res_284_;
}
}
static uint8_t _init_l_Lean_FuzzyMatching_instInhabitedCharRole_default(void){
_start:
{
uint8_t v___x_285_; 
v___x_285_ = 0;
return v___x_285_;
}
}
static uint8_t _init_l_Lean_FuzzyMatching_instInhabitedCharRole(void){
_start:
{
uint8_t v___x_286_; 
v___x_286_ = 0;
return v___x_286_;
}
}
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_charRole(lean_object* v_prev_x3f_287_, uint8_t v_curr_288_, lean_object* v_next_x3f_289_){
_start:
{
if (v_curr_288_ == 2)
{
uint8_t v___x_290_; 
v___x_290_ = 2;
return v___x_290_;
}
else
{
if (lean_obj_tag(v_prev_x3f_287_) == 0)
{
uint8_t v___x_291_; 
v___x_291_ = 0;
return v___x_291_;
}
else
{
lean_object* v_val_292_; uint8_t v___x_293_; 
v_val_292_ = lean_ctor_get(v_prev_x3f_287_, 0);
v___x_293_ = lean_unbox(v_val_292_);
if (v___x_293_ == 2)
{
uint8_t v___x_294_; 
v___x_294_ = 0;
return v___x_294_;
}
else
{
if (v_curr_288_ == 0)
{
uint8_t v___x_295_; 
v___x_295_ = 1;
return v___x_295_;
}
else
{
uint8_t v___x_296_; 
v___x_296_ = lean_unbox(v_val_292_);
if (v___x_296_ == 1)
{
if (lean_obj_tag(v_next_x3f_289_) == 1)
{
lean_object* v_val_297_; uint8_t v___x_298_; 
v_val_297_ = lean_ctor_get(v_next_x3f_289_, 0);
v___x_298_ = lean_unbox(v_val_297_);
if (v___x_298_ == 0)
{
uint8_t v___x_299_; 
v___x_299_ = 0;
return v___x_299_;
}
else
{
uint8_t v___x_300_; 
v___x_300_ = 1;
return v___x_300_;
}
}
else
{
uint8_t v___x_301_; 
v___x_301_ = 1;
return v___x_301_;
}
}
else
{
uint8_t v___x_302_; 
v___x_302_ = 0;
return v___x_302_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_charRole___boxed(lean_object* v_prev_x3f_303_, lean_object* v_curr_304_, lean_object* v_next_x3f_305_){
_start:
{
uint8_t v_curr_boxed_306_; uint8_t v_res_307_; lean_object* v_r_308_; 
v_curr_boxed_306_ = lean_unbox(v_curr_304_);
v_res_307_ = l_Lean_FuzzyMatching_charRole(v_prev_x3f_303_, v_curr_boxed_306_, v_next_x3f_305_);
lean_dec(v_next_x3f_305_);
lean_dec(v_prev_x3f_303_);
v_r_308_ = lean_box(v_res_307_);
return v_r_308_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg(lean_object* v_string_309_, lean_object* v_start_310_, lean_object* v_stop_311_, lean_object* v_step_312_, lean_object* v_b_313_, lean_object* v_i_314_){
_start:
{
uint8_t v___x_315_; 
v___x_315_ = lean_nat_dec_lt(v_i_314_, v_stop_311_);
if (v___x_315_ == 0)
{
lean_dec(v_i_314_);
return v_b_313_;
}
else
{
uint8_t v___y_317_; lean_object* v___x_322_; lean_object* v___x_323_; uint32_t v___x_324_; uint8_t v___x_325_; 
v___x_322_ = lean_unsigned_to_nat(1u);
v___x_323_ = lean_nat_sub(v_i_314_, v___x_322_);
v___x_324_ = lean_string_utf8_get(v_string_309_, v___x_323_);
lean_dec(v___x_323_);
v___x_325_ = l_Lean_FuzzyMatching_charType(v___x_324_);
if (v___x_325_ == 2)
{
uint8_t v___x_326_; 
v___x_326_ = 2;
v___y_317_ = v___x_326_;
goto v___jp_316_;
}
else
{
lean_object* v___x_327_; lean_object* v___x_328_; uint32_t v___x_329_; uint8_t v___x_330_; 
v___x_327_ = lean_unsigned_to_nat(2u);
v___x_328_ = lean_nat_sub(v_i_314_, v___x_327_);
v___x_329_ = lean_string_utf8_get(v_string_309_, v___x_328_);
lean_dec(v___x_328_);
v___x_330_ = l_Lean_FuzzyMatching_charType(v___x_329_);
if (v___x_330_ == 2)
{
uint8_t v___x_331_; 
v___x_331_ = 0;
v___y_317_ = v___x_331_;
goto v___jp_316_;
}
else
{
if (v___x_325_ == 0)
{
uint8_t v___x_332_; 
v___x_332_ = 1;
v___y_317_ = v___x_332_;
goto v___jp_316_;
}
else
{
if (v___x_330_ == 1)
{
uint32_t v___x_333_; uint8_t v___x_334_; 
v___x_333_ = lean_string_utf8_get(v_string_309_, v_i_314_);
v___x_334_ = l_Lean_FuzzyMatching_charType(v___x_333_);
if (v___x_334_ == 0)
{
uint8_t v___x_335_; 
v___x_335_ = 0;
v___y_317_ = v___x_335_;
goto v___jp_316_;
}
else
{
uint8_t v___x_336_; 
v___x_336_ = 1;
v___y_317_ = v___x_336_;
goto v___jp_316_;
}
}
else
{
uint8_t v___x_337_; 
v___x_337_ = 0;
v___y_317_ = v___x_337_;
goto v___jp_316_;
}
}
}
}
v___jp_316_:
{
lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_318_ = lean_box(v___y_317_);
v___x_319_ = lean_array_push(v_b_313_, v___x_318_);
v___x_320_ = lean_nat_add(v_i_314_, v_step_312_);
lean_dec(v_i_314_);
v_b_313_ = v___x_319_;
v_i_314_ = v___x_320_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg___boxed(lean_object* v_string_338_, lean_object* v_start_339_, lean_object* v_stop_340_, lean_object* v_step_341_, lean_object* v_b_342_, lean_object* v_i_343_){
_start:
{
lean_object* v_res_344_; 
v_res_344_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg(v_string_338_, v_start_339_, v_stop_340_, v_step_341_, v_b_342_, v_i_343_);
lean_dec(v_step_341_);
lean_dec(v_stop_340_);
lean_dec(v_start_339_);
lean_dec_ref(v_string_338_);
return v_res_344_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(lean_object* v_string_345_, lean_object* v_range_346_, lean_object* v_b_347_, lean_object* v_i_348_){
_start:
{
lean_object* v_start_349_; lean_object* v_stop_350_; lean_object* v_step_351_; uint8_t v___x_352_; 
v_start_349_ = lean_ctor_get(v_range_346_, 0);
v_stop_350_ = lean_ctor_get(v_range_346_, 1);
v_step_351_ = lean_ctor_get(v_range_346_, 2);
v___x_352_ = lean_nat_dec_lt(v_i_348_, v_stop_350_);
if (v___x_352_ == 0)
{
return v_b_347_;
}
else
{
uint8_t v___y_354_; lean_object* v___x_359_; lean_object* v___x_360_; uint32_t v___x_361_; uint8_t v___x_362_; 
v___x_359_ = lean_unsigned_to_nat(1u);
v___x_360_ = lean_nat_sub(v_i_348_, v___x_359_);
v___x_361_ = lean_string_utf8_get(v_string_345_, v___x_360_);
lean_dec(v___x_360_);
v___x_362_ = l_Lean_FuzzyMatching_charType(v___x_361_);
if (v___x_362_ == 2)
{
uint8_t v___x_363_; 
v___x_363_ = 2;
v___y_354_ = v___x_363_;
goto v___jp_353_;
}
else
{
lean_object* v___x_364_; lean_object* v___x_365_; uint32_t v___x_366_; uint8_t v___x_367_; 
v___x_364_ = lean_unsigned_to_nat(2u);
v___x_365_ = lean_nat_sub(v_i_348_, v___x_364_);
v___x_366_ = lean_string_utf8_get(v_string_345_, v___x_365_);
lean_dec(v___x_365_);
v___x_367_ = l_Lean_FuzzyMatching_charType(v___x_366_);
if (v___x_367_ == 2)
{
uint8_t v___x_368_; 
v___x_368_ = 0;
v___y_354_ = v___x_368_;
goto v___jp_353_;
}
else
{
if (v___x_362_ == 0)
{
uint8_t v___x_369_; 
v___x_369_ = 1;
v___y_354_ = v___x_369_;
goto v___jp_353_;
}
else
{
if (v___x_367_ == 1)
{
uint32_t v___x_370_; uint8_t v___x_371_; 
v___x_370_ = lean_string_utf8_get(v_string_345_, v_i_348_);
v___x_371_ = l_Lean_FuzzyMatching_charType(v___x_370_);
if (v___x_371_ == 0)
{
uint8_t v___x_372_; 
v___x_372_ = 0;
v___y_354_ = v___x_372_;
goto v___jp_353_;
}
else
{
uint8_t v___x_373_; 
v___x_373_ = 1;
v___y_354_ = v___x_373_;
goto v___jp_353_;
}
}
else
{
uint8_t v___x_374_; 
v___x_374_ = 0;
v___y_354_ = v___x_374_;
goto v___jp_353_;
}
}
}
}
v___jp_353_:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_355_ = lean_box(v___y_354_);
v___x_356_ = lean_array_push(v_b_347_, v___x_355_);
v___x_357_ = lean_nat_add(v_i_348_, v_step_351_);
v___x_358_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg(v_string_345_, v_start_349_, v_stop_350_, v_step_351_, v___x_356_, v___x_357_);
return v___x_358_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg___boxed(lean_object* v_string_375_, lean_object* v_range_376_, lean_object* v_b_377_, lean_object* v_i_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(v_string_375_, v_range_376_, v_b_377_, v_i_378_);
lean_dec(v_i_378_);
lean_dec_ref(v_range_376_);
lean_dec_ref(v_string_375_);
return v_res_379_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(lean_object* v_prev_x3f_380_, uint32_t v_curr_381_, lean_object* v_next_x3f_382_){
_start:
{
lean_object* v___y_384_; uint8_t v___y_385_; lean_object* v___y_386_; lean_object* v___y_401_; 
if (lean_obj_tag(v_prev_x3f_380_) == 0)
{
lean_object* v___x_415_; 
v___x_415_ = lean_box(0);
v___y_401_ = v___x_415_;
goto v___jp_400_;
}
else
{
lean_object* v_val_416_; lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_426_; 
v_val_416_ = lean_ctor_get(v_prev_x3f_380_, 0);
v_isSharedCheck_426_ = !lean_is_exclusive(v_prev_x3f_380_);
if (v_isSharedCheck_426_ == 0)
{
v___x_418_ = v_prev_x3f_380_;
v_isShared_419_ = v_isSharedCheck_426_;
goto v_resetjp_417_;
}
else
{
lean_inc(v_val_416_);
lean_dec(v_prev_x3f_380_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_426_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
uint32_t v___x_420_; uint8_t v___x_421_; lean_object* v___x_422_; lean_object* v___x_424_; 
v___x_420_ = lean_unbox_uint32(v_val_416_);
lean_dec(v_val_416_);
v___x_421_ = l_Lean_FuzzyMatching_charType(v___x_420_);
v___x_422_ = lean_box(v___x_421_);
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 0, v___x_422_);
v___x_424_ = v___x_418_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_422_);
v___x_424_ = v_reuseFailAlloc_425_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
v___y_401_ = v___x_424_;
goto v___jp_400_;
}
}
}
v___jp_383_:
{
if (v___y_385_ == 2)
{
uint8_t v___x_387_; 
lean_dec(v___y_386_);
lean_dec(v___y_384_);
v___x_387_ = 2;
return v___x_387_;
}
else
{
if (lean_obj_tag(v___y_384_) == 0)
{
uint8_t v___x_388_; 
lean_dec(v___y_386_);
v___x_388_ = 0;
return v___x_388_;
}
else
{
lean_object* v_val_389_; uint8_t v___x_390_; 
v_val_389_ = lean_ctor_get(v___y_384_, 0);
lean_inc(v_val_389_);
lean_dec_ref_known(v___y_384_, 1);
v___x_390_ = lean_unbox(v_val_389_);
if (v___x_390_ == 2)
{
uint8_t v___x_391_; 
lean_dec(v_val_389_);
lean_dec(v___y_386_);
v___x_391_ = 0;
return v___x_391_;
}
else
{
if (v___y_385_ == 0)
{
uint8_t v___x_392_; 
lean_dec(v_val_389_);
lean_dec(v___y_386_);
v___x_392_ = 1;
return v___x_392_;
}
else
{
uint8_t v___x_393_; 
v___x_393_ = lean_unbox(v_val_389_);
lean_dec(v_val_389_);
if (v___x_393_ == 1)
{
if (lean_obj_tag(v___y_386_) == 1)
{
lean_object* v_val_394_; uint8_t v___x_395_; 
v_val_394_ = lean_ctor_get(v___y_386_, 0);
lean_inc(v_val_394_);
lean_dec_ref_known(v___y_386_, 1);
v___x_395_ = lean_unbox(v_val_394_);
lean_dec(v_val_394_);
if (v___x_395_ == 0)
{
uint8_t v___x_396_; 
v___x_396_ = 0;
return v___x_396_;
}
else
{
uint8_t v___x_397_; 
v___x_397_ = 1;
return v___x_397_;
}
}
else
{
uint8_t v___x_398_; 
lean_dec(v___y_386_);
v___x_398_ = 1;
return v___x_398_;
}
}
else
{
uint8_t v___x_399_; 
lean_dec(v___y_386_);
v___x_399_ = 0;
return v___x_399_;
}
}
}
}
}
}
v___jp_400_:
{
uint8_t v___x_402_; 
v___x_402_ = l_Lean_FuzzyMatching_charType(v_curr_381_);
if (lean_obj_tag(v_next_x3f_382_) == 0)
{
lean_object* v___x_403_; 
v___x_403_ = lean_box(0);
v___y_384_ = v___y_401_;
v___y_385_ = v___x_402_;
v___y_386_ = v___x_403_;
goto v___jp_383_;
}
else
{
lean_object* v_val_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_414_; 
v_val_404_ = lean_ctor_get(v_next_x3f_382_, 0);
v_isSharedCheck_414_ = !lean_is_exclusive(v_next_x3f_382_);
if (v_isSharedCheck_414_ == 0)
{
v___x_406_ = v_next_x3f_382_;
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_val_404_);
lean_dec(v_next_x3f_382_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
uint32_t v___x_408_; uint8_t v___x_409_; lean_object* v___x_410_; lean_object* v___x_412_; 
v___x_408_ = lean_unbox_uint32(v_val_404_);
lean_dec(v_val_404_);
v___x_409_ = l_Lean_FuzzyMatching_charType(v___x_408_);
v___x_410_ = lean_box(v___x_409_);
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 0, v___x_410_);
v___x_412_ = v___x_406_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v___x_410_);
v___x_412_ = v_reuseFailAlloc_413_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
v___y_384_ = v___y_401_;
v___y_385_ = v___x_402_;
v___y_386_ = v___x_412_;
goto v___jp_383_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0___boxed(lean_object* v_prev_x3f_427_, lean_object* v_curr_428_, lean_object* v_next_x3f_429_){
_start:
{
uint32_t v_curr_boxed_430_; uint8_t v_res_431_; lean_object* v_r_432_; 
v_curr_boxed_430_ = lean_unbox_uint32(v_curr_428_);
lean_dec(v_curr_428_);
v_res_431_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v_prev_x3f_427_, v_curr_boxed_430_, v_next_x3f_429_);
v_r_432_ = lean_box(v_res_431_);
return v_r_432_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(lean_object* v_string_435_){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; uint8_t v___x_438_; 
v___x_436_ = lean_string_utf8_byte_size(v_string_435_);
v___x_437_ = lean_unsigned_to_nat(0u);
v___x_438_ = lean_nat_dec_eq(v___x_436_, v___x_437_);
if (v___x_438_ == 0)
{
lean_object* v___x_439_; lean_object* v___x_440_; uint8_t v___x_441_; 
v___x_439_ = lean_string_length(v_string_435_);
v___x_440_ = lean_unsigned_to_nat(1u);
v___x_441_ = lean_nat_dec_eq(v___x_439_, v___x_440_);
if (v___x_441_ == 0)
{
lean_object* v_result_442_; lean_object* v___x_443_; uint32_t v___x_444_; uint32_t v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; uint8_t v___x_448_; lean_object* v___x_449_; lean_object* v_result_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; uint32_t v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; uint32_t v___x_459_; uint8_t v___x_460_; lean_object* v___x_461_; lean_object* v___x_462_; 
v_result_442_ = lean_mk_empty_array_with_capacity(v___x_439_);
v___x_443_ = lean_box(0);
v___x_444_ = lean_string_utf8_get(v_string_435_, v___x_437_);
v___x_445_ = lean_string_utf8_get(v_string_435_, v___x_440_);
v___x_446_ = lean_box_uint32(v___x_445_);
v___x_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_447_, 0, v___x_446_);
v___x_448_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v___x_443_, v___x_444_, v___x_447_);
v___x_449_ = lean_box(v___x_448_);
v_result_450_ = lean_array_push(v_result_442_, v___x_449_);
v___x_451_ = lean_unsigned_to_nat(2u);
v___x_452_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_452_, 0, v___x_451_);
lean_ctor_set(v___x_452_, 1, v___x_439_);
lean_ctor_set(v___x_452_, 2, v___x_440_);
v___x_453_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(v_string_435_, v___x_452_, v_result_450_, v___x_451_);
lean_dec_ref_known(v___x_452_, 3);
v___x_454_ = lean_nat_sub(v___x_439_, v___x_451_);
v___x_455_ = lean_string_utf8_get(v_string_435_, v___x_454_);
lean_dec(v___x_454_);
v___x_456_ = lean_box_uint32(v___x_455_);
v___x_457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_457_, 0, v___x_456_);
v___x_458_ = lean_nat_sub(v___x_439_, v___x_440_);
v___x_459_ = lean_string_utf8_get(v_string_435_, v___x_458_);
lean_dec(v___x_458_);
v___x_460_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v___x_457_, v___x_459_, v___x_443_);
v___x_461_ = lean_box(v___x_460_);
v___x_462_ = lean_array_push(v___x_453_, v___x_461_);
return v___x_462_;
}
else
{
lean_object* v___x_463_; uint32_t v___x_464_; uint8_t v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
v___x_463_ = lean_box(0);
v___x_464_ = lean_string_utf8_get(v_string_435_, v___x_437_);
v___x_465_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___lam__0(v___x_463_, v___x_464_, v___x_463_);
v___x_466_ = lean_mk_empty_array_with_capacity(v___x_440_);
v___x_467_ = lean_box(v___x_465_);
v___x_468_ = lean_array_push(v___x_466_, v___x_467_);
return v___x_468_;
}
}
else
{
lean_object* v___x_469_; 
v___x_469_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___closed__0));
return v___x_469_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0___boxed(lean_object* v_string_470_){
_start:
{
lean_object* v_res_471_; 
v_res_471_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_string_470_);
lean_dec_ref(v_string_470_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo(lean_object* v_s_472_){
_start:
{
lean_object* v___x_473_; 
v___x_473_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_s_472_);
return v___x_473_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo___boxed(lean_object* v_s_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo(v_s_474_);
lean_dec_ref(v_s_474_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0(lean_object* v_string_476_, lean_object* v_range_477_, lean_object* v_b_478_, lean_object* v_i_479_, lean_object* v_hs_480_, lean_object* v_hl_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___redArg(v_string_476_, v_range_477_, v_b_478_, v_i_479_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0___boxed(lean_object* v_string_483_, lean_object* v_range_484_, lean_object* v_b_485_, lean_object* v_i_486_, lean_object* v_hs_487_, lean_object* v_hl_488_){
_start:
{
lean_object* v_res_489_; 
v_res_489_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0(v_string_483_, v_range_484_, v_b_485_, v_i_486_, v_hs_487_, v_hl_488_);
lean_dec(v_i_486_);
lean_dec_ref(v_range_484_);
lean_dec_ref(v_string_483_);
return v_res_489_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat(lean_object* v_string_490_, lean_object* v_start_491_, lean_object* v_stop_492_, lean_object* v_step_493_, lean_object* v_b_494_, lean_object* v_i_495_, lean_object* v_hs_496_, lean_object* v_hl_497_){
_start:
{
lean_object* v___x_498_; 
v___x_498_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg(v_string_490_, v_start_491_, v_stop_492_, v_step_493_, v_b_494_, v_i_495_);
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___boxed(lean_object* v_string_499_, lean_object* v_start_500_, lean_object* v_stop_501_, lean_object* v_step_502_, lean_object* v_b_503_, lean_object* v_i_504_, lean_object* v_hs_505_, lean_object* v_hl_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat(v_string_499_, v_start_500_, v_stop_501_, v_step_502_, v_b_503_, v_i_504_, v_hs_505_, v_hl_506_);
lean_dec(v_step_502_);
lean_dec(v_stop_501_);
lean_dec(v_start_500_);
lean_dec_ref(v_string_499_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1(lean_object* v_string_508_, lean_object* v_range_509_, lean_object* v_b_510_, lean_object* v_i_511_, lean_object* v_hs_512_, lean_object* v_hl_513_){
_start:
{
lean_object* v___f_514_; lean_object* v___f_515_; lean_object* v___f_516_; lean_object* v___x_517_; 
v___f_514_ = lean_ctor_get(v_range_509_, 0);
v___f_515_ = lean_ctor_get(v_range_509_, 1);
v___f_516_ = lean_ctor_get(v_range_509_, 2);
v___x_517_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___flat___redArg(v_string_508_, v___f_514_, v___f_515_, v___f_516_, v_b_510_, v_i_511_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1___boxed(lean_object* v_string_518_, lean_object* v_range_519_, lean_object* v_b_520_, lean_object* v_i_521_, lean_object* v_hs_522_, lean_object* v_hl_523_){
_start:
{
lean_object* v_res_524_; 
v_res_524_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0_spec__0_spec__1(v_string_518_, v_range_519_, v_b_520_, v_i_521_, v_hs_522_, v_hl_523_);
lean_dec_ref(v_range_519_);
lean_dec_ref(v_string_518_);
return v_res_524_;
}
}
static uint16_t _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0(void){
_start:
{
lean_object* v___x_525_; uint16_t v___x_526_; 
v___x_525_ = lean_unsigned_to_nat(0u);
v___x_526_ = lean_int16_of_nat(v___x_525_);
return v___x_526_;
}
}
static uint16_t _init_l_Lean_FuzzyMatching_instInhabitedScore_default(void){
_start:
{
uint16_t v___x_527_; 
v___x_527_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
return v___x_527_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore(void){
_start:
{
uint16_t v___x_528_; 
v___x_528_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
return v___x_528_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0(void){
_start:
{
lean_object* v___x_529_; uint16_t v___x_530_; 
v___x_529_ = lean_unsigned_to_nat(32768u);
v___x_530_ = lean_int16_of_nat(v___x_529_);
return v___x_530_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1(void){
_start:
{
uint16_t v___x_531_; uint16_t v___x_532_; 
v___x_531_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__0);
v___x_532_ = lean_int16_neg(v___x_531_);
return v___x_532_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful(void){
_start:
{
uint16_t v___x_533_; 
v___x_533_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
return v___x_533_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful(uint16_t v_x_534_){
_start:
{
uint16_t v___x_535_; uint8_t v___x_536_; 
v___x_535_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_536_ = lean_int16_dec_le(v_x_534_, v___x_535_);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful___boxed(lean_object* v_x_537_){
_start:
{
uint16_t v_x_boxed_538_; uint8_t v_res_539_; lean_object* v_r_540_; 
v_x_boxed_538_ = lean_unbox(v_x_537_);
v_res_539_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_isAwful(v_x_boxed_538_);
v_r_540_ = lean_box(v_res_539_);
return v_r_540_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map(uint16_t v_x_541_, lean_object* v_f_542_){
_start:
{
uint16_t v___x_543_; uint8_t v___x_544_; 
v___x_543_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_544_ = lean_int16_dec_le(v_x_541_, v___x_543_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; lean_object* v___x_546_; uint16_t v___x_547_; 
v___x_545_ = lean_box(v_x_541_);
v___x_546_ = lean_apply_1(v_f_542_, v___x_545_);
v___x_547_ = lean_unbox(v___x_546_);
return v___x_547_;
}
else
{
lean_dec_ref(v_f_542_);
return v_x_541_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___boxed(lean_object* v_x_548_, lean_object* v_f_549_){
_start:
{
uint16_t v_x_boxed_550_; uint16_t v_res_551_; lean_object* v_r_552_; 
v_x_boxed_550_ = lean_unbox(v_x_548_);
v_res_551_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map(v_x_boxed_550_, v_f_549_);
v_r_552_ = lean_box(v_res_551_);
return v_r_552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f(uint16_t v_x_553_){
_start:
{
uint16_t v___x_554_; uint8_t v___x_555_; 
v___x_554_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_555_ = lean_int16_dec_le(v_x_553_, v___x_554_);
if (v___x_555_ == 0)
{
lean_object* v___x_556_; lean_object* v___x_557_; 
v___x_556_ = lean_box(v_x_553_);
v___x_557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_557_, 0, v___x_556_);
return v___x_557_;
}
else
{
lean_object* v___x_558_; 
v___x_558_ = lean_box(0);
return v___x_558_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f___boxed(lean_object* v_x_559_){
_start:
{
uint16_t v_x_boxed_560_; lean_object* v_res_561_; 
v_x_boxed_560_ = lean_unbox(v_x_559_);
v_res_561_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt16_x3f(v_x_boxed_560_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f(uint16_t v_x_562_){
_start:
{
uint16_t v___x_563_; uint8_t v___x_564_; 
v___x_563_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_564_ = lean_int16_dec_le(v_x_562_, v___x_563_);
if (v___x_564_ == 0)
{
lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_565_ = lean_int16_to_int(v_x_562_);
v___x_566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
return v___x_566_;
}
else
{
lean_object* v___x_567_; 
v___x_567_ = lean_box(0);
return v___x_567_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f___boxed(lean_object* v_x_568_){
_start:
{
uint16_t v_x_boxed_569_; lean_object* v_res_570_; 
v_x_boxed_569_ = lean_unbox(v_x_568_);
v_res_570_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_toInt_x3f(v_x_boxed_569_);
return v_res_570_;
}
}
static lean_object* _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3(void){
_start:
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
v___x_574_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__2));
v___x_575_ = lean_unsigned_to_nat(2u);
v___x_576_ = lean_unsigned_to_nat(127u);
v___x_577_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__1));
v___x_578_ = ((lean_object*)(l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__0));
v___x_579_ = l_mkPanicMessageWithDecl(v___x_578_, v___x_577_, v___x_576_, v___x_575_, v___x_574_);
return v___x_579_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21(uint16_t v_x_580_){
_start:
{
uint16_t v___x_581_; uint8_t v___x_582_; 
v___x_581_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_582_ = lean_int16_dec_eq(v_x_580_, v___x_581_);
if (v___x_582_ == 0)
{
return v_x_580_;
}
else
{
uint16_t v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; uint16_t v___x_587_; 
v___x_583_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_584_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3);
v___x_585_ = lean_box(v___x_583_);
v___x_586_ = l_panic___redArg(v___x_585_, v___x_584_);
lean_dec(v___x_585_);
v___x_587_ = lean_unbox(v___x_586_);
lean_dec(v___x_586_);
return v___x_587_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___boxed(lean_object* v_x_588_){
_start:
{
uint16_t v_x_boxed_589_; uint16_t v_res_590_; lean_object* v_r_591_; 
v_x_boxed_589_ = lean_unbox(v_x_588_);
v_res_590_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21(v_x_boxed_589_);
v_r_591_ = lean_box(v_res_590_);
return v_r_591_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest(uint16_t v_missScore_592_, uint16_t v_matchScore_593_){
_start:
{
uint8_t v___x_594_; 
v___x_594_ = lean_int16_dec_le(v_missScore_592_, v_matchScore_593_);
if (v___x_594_ == 0)
{
return v_missScore_592_;
}
else
{
return v_matchScore_593_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest___boxed(lean_object* v_missScore_595_, lean_object* v_matchScore_596_){
_start:
{
uint16_t v_missScore_boxed_597_; uint16_t v_matchScore_boxed_598_; uint16_t v_res_599_; lean_object* v_r_600_; 
v_missScore_boxed_597_ = lean_unbox(v_missScore_595_);
v_matchScore_boxed_598_ = lean_unbox(v_matchScore_596_);
v_res_599_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_selectBest(v_missScore_boxed_597_, v_matchScore_boxed_598_);
v_r_600_ = lean_box(v_res_599_);
return v_r_600_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx(lean_object* v_word_601_, lean_object* v_patternIdx_602_, lean_object* v_wordIdx_603_){
_start:
{
lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; 
v___x_604_ = lean_string_length(v_word_601_);
v___x_605_ = lean_nat_mul(v_patternIdx_602_, v___x_604_);
v___x_606_ = lean_unsigned_to_nat(2u);
v___x_607_ = lean_nat_mul(v___x_605_, v___x_606_);
lean_dec(v___x_605_);
v___x_608_ = lean_nat_mul(v_wordIdx_603_, v___x_606_);
v___x_609_ = lean_nat_add(v___x_607_, v___x_608_);
lean_dec(v___x_608_);
lean_dec(v___x_607_);
return v___x_609_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx___boxed(lean_object* v_word_610_, lean_object* v_patternIdx_611_, lean_object* v_wordIdx_612_){
_start:
{
lean_object* v_res_613_; 
v_res_613_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getDoubleIdx(v_word_610_, v_patternIdx_611_, v_wordIdx_612_);
lean_dec(v_wordIdx_612_);
lean_dec(v_patternIdx_611_);
lean_dec_ref(v_word_610_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx(lean_object* v_word_614_, lean_object* v_patternIdx_615_, lean_object* v_wordIdx_616_){
_start:
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; 
v___x_617_ = lean_string_length(v_word_614_);
v___x_618_ = lean_nat_mul(v_patternIdx_615_, v___x_617_);
v___x_619_ = lean_nat_add(v___x_618_, v_wordIdx_616_);
lean_dec(v___x_618_);
return v___x_619_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx___boxed(lean_object* v_word_620_, lean_object* v_patternIdx_621_, lean_object* v_wordIdx_622_){
_start:
{
lean_object* v_res_623_; 
v_res_623_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getIdx(v_word_620_, v_patternIdx_621_, v_wordIdx_622_);
lean_dec(v_wordIdx_622_);
lean_dec(v_patternIdx_621_);
lean_dec_ref(v_word_620_);
return v_res_623_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss(lean_object* v_word_624_, lean_object* v_result_625_, lean_object* v_patternIdx_626_, lean_object* v_wordIdx_627_){
_start:
{
uint16_t v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; uint16_t v___x_637_; 
v___x_628_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_629_ = lean_string_length(v_word_624_);
v___x_630_ = lean_nat_mul(v_patternIdx_626_, v___x_629_);
v___x_631_ = lean_unsigned_to_nat(2u);
v___x_632_ = lean_nat_mul(v___x_630_, v___x_631_);
lean_dec(v___x_630_);
v___x_633_ = lean_nat_mul(v_wordIdx_627_, v___x_631_);
v___x_634_ = lean_nat_add(v___x_632_, v___x_633_);
lean_dec(v___x_633_);
lean_dec(v___x_632_);
v___x_635_ = lean_box(v___x_628_);
v___x_636_ = lean_array_get(v___x_635_, v_result_625_, v___x_634_);
lean_dec(v___x_634_);
lean_dec(v___x_635_);
v___x_637_ = lean_unbox(v___x_636_);
lean_dec(v___x_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss___boxed(lean_object* v_word_638_, lean_object* v_result_639_, lean_object* v_patternIdx_640_, lean_object* v_wordIdx_641_){
_start:
{
uint16_t v_res_642_; lean_object* v_r_643_; 
v_res_642_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMiss(v_word_638_, v_result_639_, v_patternIdx_640_, v_wordIdx_641_);
lean_dec(v_wordIdx_641_);
lean_dec(v_patternIdx_640_);
lean_dec_ref(v_result_639_);
lean_dec_ref(v_word_638_);
v_r_643_ = lean_box(v_res_642_);
return v_r_643_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch(lean_object* v_word_644_, lean_object* v_result_645_, lean_object* v_patternIdx_646_, lean_object* v_wordIdx_647_){
_start:
{
uint16_t v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; uint16_t v___x_659_; 
v___x_648_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_649_ = lean_string_length(v_word_644_);
v___x_650_ = lean_nat_mul(v_patternIdx_646_, v___x_649_);
v___x_651_ = lean_unsigned_to_nat(2u);
v___x_652_ = lean_nat_mul(v___x_650_, v___x_651_);
lean_dec(v___x_650_);
v___x_653_ = lean_nat_mul(v_wordIdx_647_, v___x_651_);
v___x_654_ = lean_nat_add(v___x_652_, v___x_653_);
lean_dec(v___x_653_);
lean_dec(v___x_652_);
v___x_655_ = lean_unsigned_to_nat(1u);
v___x_656_ = lean_nat_add(v___x_654_, v___x_655_);
lean_dec(v___x_654_);
v___x_657_ = lean_box(v___x_648_);
v___x_658_ = lean_array_get(v___x_657_, v_result_645_, v___x_656_);
lean_dec(v___x_656_);
lean_dec(v___x_657_);
v___x_659_ = lean_unbox(v___x_658_);
lean_dec(v___x_658_);
return v___x_659_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch___boxed(lean_object* v_word_660_, lean_object* v_result_661_, lean_object* v_patternIdx_662_, lean_object* v_wordIdx_663_){
_start:
{
uint16_t v_res_664_; lean_object* v_r_665_; 
v_res_664_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_getMatch(v_word_660_, v_result_661_, v_patternIdx_662_, v_wordIdx_663_);
lean_dec(v_wordIdx_663_);
lean_dec(v_patternIdx_662_);
lean_dec_ref(v_result_661_);
lean_dec_ref(v_word_660_);
v_r_665_ = lean_box(v_res_664_);
return v_r_665_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set(lean_object* v_word_666_, lean_object* v_result_667_, lean_object* v_patternIdx_668_, lean_object* v_wordIdx_669_, uint16_t v_missValue_670_, uint16_t v_matchValue_671_){
_start:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v_idx_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_672_ = lean_string_length(v_word_666_);
v___x_673_ = lean_nat_mul(v_patternIdx_668_, v___x_672_);
v___x_674_ = lean_unsigned_to_nat(2u);
v___x_675_ = lean_nat_mul(v___x_673_, v___x_674_);
lean_dec(v___x_673_);
v___x_676_ = lean_nat_mul(v_wordIdx_669_, v___x_674_);
v_idx_677_ = lean_nat_add(v___x_675_, v___x_676_);
lean_dec(v___x_676_);
lean_dec(v___x_675_);
v___x_678_ = lean_box(v_missValue_670_);
v___x_679_ = lean_array_set(v_result_667_, v_idx_677_, v___x_678_);
v___x_680_ = lean_unsigned_to_nat(1u);
v___x_681_ = lean_nat_add(v_idx_677_, v___x_680_);
lean_dec(v_idx_677_);
v___x_682_ = lean_box(v_matchValue_671_);
v___x_683_ = lean_array_set(v___x_679_, v___x_681_, v___x_682_);
lean_dec(v___x_681_);
return v___x_683_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set___boxed(lean_object* v_word_684_, lean_object* v_result_685_, lean_object* v_patternIdx_686_, lean_object* v_wordIdx_687_, lean_object* v_missValue_688_, lean_object* v_matchValue_689_){
_start:
{
uint16_t v_missValue_boxed_690_; uint16_t v_matchValue_boxed_691_; lean_object* v_res_692_; 
v_missValue_boxed_690_ = lean_unbox(v_missValue_688_);
v_matchValue_boxed_691_ = lean_unbox(v_matchValue_689_);
v_res_692_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_set(v_word_684_, v_result_685_, v_patternIdx_686_, v_wordIdx_687_, v_missValue_boxed_690_, v_matchValue_boxed_691_);
lean_dec(v_wordIdx_687_);
lean_dec(v_patternIdx_686_);
lean_dec_ref(v_word_684_);
return v_res_692_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0(void){
_start:
{
lean_object* v___x_693_; uint16_t v___x_694_; 
v___x_693_ = lean_unsigned_to_nat(1u);
v___x_694_ = lean_int16_of_nat(v___x_693_);
return v___x_694_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1(void){
_start:
{
lean_object* v___x_695_; uint16_t v___x_696_; 
v___x_695_ = lean_unsigned_to_nat(3u);
v___x_696_ = lean_int16_of_nat(v___x_695_);
return v___x_696_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(uint8_t v_wordRole_697_, uint8_t v_wordStart_698_){
_start:
{
if (v_wordStart_698_ == 0)
{
if (v_wordRole_697_ == 0)
{
uint16_t v___x_699_; 
v___x_699_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
return v___x_699_;
}
else
{
uint16_t v___x_700_; 
v___x_700_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
return v___x_700_;
}
}
else
{
uint16_t v___x_701_; 
v___x_701_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1);
return v___x_701_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___boxed(lean_object* v_wordRole_702_, lean_object* v_wordStart_703_){
_start:
{
uint8_t v_wordRole_boxed_704_; uint8_t v_wordStart_boxed_705_; uint16_t v_res_706_; lean_object* v_r_707_; 
v_wordRole_boxed_704_ = lean_unbox(v_wordRole_702_);
v_wordStart_boxed_705_ = lean_unbox(v_wordStart_703_);
v_res_706_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(v_wordRole_boxed_704_, v_wordStart_boxed_705_);
v_r_707_ = lean_box(v_res_706_);
return v_r_707_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(uint32_t v_patternChar_708_, uint32_t v_wordChar_709_, uint8_t v_patternRole_710_, uint8_t v_wordRole_711_){
_start:
{
uint32_t v___y_713_; uint32_t v___y_714_; uint32_t v___y_718_; uint32_t v___x_725_; uint8_t v___x_726_; 
v___x_725_ = 65;
v___x_726_ = lean_uint32_dec_le(v___x_725_, v_patternChar_708_);
if (v___x_726_ == 0)
{
v___y_718_ = v_patternChar_708_;
goto v___jp_717_;
}
else
{
uint32_t v___x_727_; uint8_t v___x_728_; 
v___x_727_ = 90;
v___x_728_ = lean_uint32_dec_le(v_patternChar_708_, v___x_727_);
if (v___x_728_ == 0)
{
v___y_718_ = v_patternChar_708_;
goto v___jp_717_;
}
else
{
uint32_t v___x_729_; uint32_t v___x_730_; 
v___x_729_ = 32;
v___x_730_ = lean_uint32_add(v_patternChar_708_, v___x_729_);
v___y_718_ = v___x_730_;
goto v___jp_717_;
}
}
v___jp_712_:
{
uint8_t v___x_715_; 
v___x_715_ = lean_uint32_dec_eq(v___y_713_, v___y_714_);
if (v___x_715_ == 0)
{
return v___x_715_;
}
else
{
if (v_patternRole_710_ == 0)
{
if (v_wordRole_711_ == 0)
{
return v___x_715_;
}
else
{
uint8_t v___x_716_; 
v___x_716_ = 0;
return v___x_716_;
}
}
else
{
return v___x_715_;
}
}
}
v___jp_717_:
{
uint32_t v___x_719_; uint8_t v___x_720_; 
v___x_719_ = 65;
v___x_720_ = lean_uint32_dec_le(v___x_719_, v_wordChar_709_);
if (v___x_720_ == 0)
{
v___y_713_ = v___y_718_;
v___y_714_ = v_wordChar_709_;
goto v___jp_712_;
}
else
{
uint32_t v___x_721_; uint8_t v___x_722_; 
v___x_721_ = 90;
v___x_722_ = lean_uint32_dec_le(v_wordChar_709_, v___x_721_);
if (v___x_722_ == 0)
{
v___y_713_ = v___y_718_;
v___y_714_ = v_wordChar_709_;
goto v___jp_712_;
}
else
{
uint32_t v___x_723_; uint32_t v___x_724_; 
v___x_723_ = 32;
v___x_724_ = lean_uint32_add(v_wordChar_709_, v___x_723_);
v___y_713_ = v___y_718_;
v___y_714_ = v___x_724_;
goto v___jp_712_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch___boxed(lean_object* v_patternChar_731_, lean_object* v_wordChar_732_, lean_object* v_patternRole_733_, lean_object* v_wordRole_734_){
_start:
{
uint32_t v_patternChar_boxed_735_; uint32_t v_wordChar_boxed_736_; uint8_t v_patternRole_boxed_737_; uint8_t v_wordRole_boxed_738_; uint8_t v_res_739_; lean_object* v_r_740_; 
v_patternChar_boxed_735_ = lean_unbox_uint32(v_patternChar_731_);
lean_dec(v_patternChar_731_);
v_wordChar_boxed_736_ = lean_unbox_uint32(v_wordChar_732_);
lean_dec(v_wordChar_732_);
v_patternRole_boxed_737_ = lean_unbox(v_patternRole_733_);
v_wordRole_boxed_738_ = lean_unbox(v_wordRole_734_);
v_res_739_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(v_patternChar_boxed_735_, v_wordChar_boxed_736_, v_patternRole_boxed_737_, v_wordRole_boxed_738_);
v_r_740_ = lean_box(v_res_739_);
return v_r_740_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0(void){
_start:
{
lean_object* v___x_741_; uint16_t v___x_742_; 
v___x_741_ = lean_unsigned_to_nat(2u);
v___x_742_ = lean_int16_of_nat(v___x_741_);
return v___x_742_;
}
}
static uint16_t _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1(void){
_start:
{
uint16_t v_score_743_; uint16_t v_score_744_; 
v_score_743_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v_score_744_ = lean_int16_add(v_score_743_, v_score_743_);
return v_score_744_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(lean_object* v_pattern_745_, lean_object* v_word_746_, lean_object* v_patternIdx_747_, lean_object* v_wordIdx_748_, uint8_t v_patternRole_749_, uint8_t v_wordRole_750_, uint16_t v_consecutive_751_){
_start:
{
uint16_t v_score_753_; uint16_t v_score_758_; lean_object* v___x_763_; uint16_t v_score_765_; uint16_t v_score_774_; uint32_t v___x_777_; uint32_t v___x_778_; uint8_t v___x_779_; 
v___x_763_ = lean_unsigned_to_nat(1u);
v_score_774_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_777_ = lean_string_utf8_get(v_pattern_745_, v_patternIdx_747_);
v___x_778_ = lean_string_utf8_get(v_word_746_, v_wordIdx_748_);
v___x_779_ = lean_uint32_dec_eq(v___x_777_, v___x_778_);
if (v___x_779_ == 0)
{
if (v_patternRole_749_ == 0)
{
if (v_wordRole_750_ == 0)
{
goto v___jp_775_;
}
else
{
v_score_765_ = v_score_774_;
goto v___jp_764_;
}
}
else
{
v_score_765_ = v_score_774_;
goto v___jp_764_;
}
}
else
{
goto v___jp_775_;
}
v___jp_752_:
{
uint16_t v___x_754_; uint8_t v___x_755_; 
v___x_754_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_755_ = lean_int16_dec_le(v_consecutive_751_, v___x_754_);
if (v___x_755_ == 0)
{
uint16_t v_score_756_; 
v_score_756_ = lean_int16_add(v_score_753_, v_consecutive_751_);
return v_score_756_;
}
else
{
return v_score_753_;
}
}
v___jp_757_:
{
lean_object* v___x_759_; uint8_t v___x_760_; 
v___x_759_ = lean_unsigned_to_nat(0u);
v___x_760_ = lean_nat_dec_eq(v_wordIdx_748_, v___x_759_);
if (v___x_760_ == 0)
{
v_score_753_ = v_score_758_;
goto v___jp_752_;
}
else
{
uint16_t v___x_761_; uint16_t v_score_762_; 
v___x_761_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__1);
v_score_762_ = lean_int16_add(v_score_758_, v___x_761_);
v_score_753_ = v_score_762_;
goto v___jp_752_;
}
}
v___jp_764_:
{
lean_object* v___x_766_; lean_object* v___x_767_; uint8_t v___x_768_; 
v___x_766_ = lean_string_length(v_word_746_);
v___x_767_ = lean_nat_sub(v___x_766_, v___x_763_);
v___x_768_ = lean_nat_dec_eq(v_wordIdx_748_, v___x_767_);
lean_dec(v___x_767_);
if (v___x_768_ == 0)
{
v_score_758_ = v_score_765_;
goto v___jp_757_;
}
else
{
lean_object* v___x_769_; lean_object* v___x_770_; uint8_t v___x_771_; 
v___x_769_ = lean_string_length(v_pattern_745_);
v___x_770_ = lean_nat_sub(v___x_769_, v___x_763_);
v___x_771_ = lean_nat_dec_eq(v_patternIdx_747_, v___x_770_);
lean_dec(v___x_770_);
if (v___x_771_ == 0)
{
v_score_758_ = v_score_765_;
goto v___jp_757_;
}
else
{
uint16_t v___x_772_; uint16_t v_score_773_; 
v___x_772_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__0);
v_score_773_ = lean_int16_add(v_score_765_, v___x_772_);
v_score_758_ = v_score_773_;
goto v___jp_757_;
}
}
}
v___jp_775_:
{
uint16_t v_score_776_; 
v_score_776_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___closed__1);
v_score_765_ = v_score_776_;
goto v___jp_764_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult___boxed(lean_object* v_pattern_780_, lean_object* v_word_781_, lean_object* v_patternIdx_782_, lean_object* v_wordIdx_783_, lean_object* v_patternRole_784_, lean_object* v_wordRole_785_, lean_object* v_consecutive_786_){
_start:
{
uint8_t v_patternRole_boxed_787_; uint8_t v_wordRole_boxed_788_; uint16_t v_consecutive_boxed_789_; uint16_t v_res_790_; lean_object* v_r_791_; 
v_patternRole_boxed_787_ = lean_unbox(v_patternRole_784_);
v_wordRole_boxed_788_ = lean_unbox(v_wordRole_785_);
v_consecutive_boxed_789_ = lean_unbox(v_consecutive_786_);
v_res_790_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_780_, v_word_781_, v_patternIdx_782_, v_wordIdx_783_, v_patternRole_boxed_787_, v_wordRole_boxed_788_, v_consecutive_boxed_789_);
lean_dec(v_wordIdx_783_);
lean_dec(v_patternIdx_782_);
lean_dec_ref(v_word_781_);
lean_dec_ref(v_pattern_780_);
v_r_791_ = lean_box(v_res_790_);
return v_r_791_;
}
}
LEAN_EXPORT uint16_t l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(lean_object* v_msg_792_){
_start:
{
uint16_t v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; uint16_t v___x_796_; 
v___x_793_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_794_ = lean_box(v___x_793_);
v___x_795_ = lean_panic_fn_borrowed(v___x_794_, v_msg_792_);
lean_dec(v___x_794_);
v___x_796_ = lean_unbox(v___x_795_);
lean_dec(v___x_795_);
return v___x_796_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1___boxed(lean_object* v_msg_797_){
_start:
{
uint16_t v_res_798_; lean_object* v_r_799_; 
v_res_798_ = l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(v_msg_797_);
v_r_799_ = lean_box(v_res_798_);
return v_r_799_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(lean_object* v___x_800_, lean_object* v_a_801_, uint16_t v_x_802_){
_start:
{
uint16_t v___x_803_; uint8_t v___x_804_; 
v___x_803_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_804_ = lean_int16_dec_le(v_x_802_, v___x_803_);
if (v___x_804_ == 0)
{
uint8_t v___x_805_; 
v___x_805_ = lean_nat_dec_le(v___x_800_, v_a_801_);
if (v___x_805_ == 0)
{
return v_x_802_;
}
else
{
uint16_t v___x_806_; uint16_t v___x_807_; 
v___x_806_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_807_ = lean_int16_add(v_x_802_, v___x_806_);
return v___x_807_;
}
}
else
{
return v_x_802_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2___boxed(lean_object* v___x_808_, lean_object* v_a_809_, lean_object* v_x_810_){
_start:
{
uint16_t v_x_boxed_811_; uint16_t v_res_812_; lean_object* v_r_813_; 
v_x_boxed_811_ = lean_unbox(v_x_810_);
v_res_812_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(v___x_808_, v_a_809_, v_x_boxed_811_);
lean_dec(v_a_809_);
lean_dec(v___x_808_);
v_r_813_ = lean_box(v_res_812_);
return v_r_813_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(lean_object* v_pattern_814_, lean_object* v_word_815_, lean_object* v_a_816_, lean_object* v_a_817_, uint8_t v___x_818_, uint8_t v___x_819_, lean_object* v___x_820_, uint16_t v_x_821_){
_start:
{
uint16_t v_matchScore_822_; uint8_t v___x_823_; 
v_matchScore_822_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_823_ = lean_int16_dec_le(v_x_821_, v_matchScore_822_);
if (v___x_823_ == 0)
{
uint16_t v___x_824_; uint16_t v___x_825_; uint16_t v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; uint16_t v___x_829_; uint16_t v___x_830_; 
v___x_824_ = l_instInhabitedInt16;
v___x_825_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_814_, v_word_815_, v_a_816_, v_a_817_, v___x_818_, v___x_819_, v_matchScore_822_);
v___x_826_ = lean_int16_add(v_x_821_, v___x_825_);
v___x_827_ = lean_box(v___x_824_);
v___x_828_ = lean_array_get(v___x_827_, v___x_820_, v_a_817_);
lean_dec(v___x_827_);
v___x_829_ = lean_unbox(v___x_828_);
lean_dec(v___x_828_);
v___x_830_ = lean_int16_sub(v___x_826_, v___x_829_);
return v___x_830_;
}
else
{
return v_x_821_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3___boxed(lean_object* v_pattern_831_, lean_object* v_word_832_, lean_object* v_a_833_, lean_object* v_a_834_, lean_object* v___x_835_, lean_object* v___x_836_, lean_object* v___x_837_, lean_object* v_x_838_){
_start:
{
uint8_t v___x_3098__boxed_839_; uint8_t v___x_3099__boxed_840_; uint16_t v_x_boxed_841_; uint16_t v_res_842_; lean_object* v_r_843_; 
v___x_3098__boxed_839_ = lean_unbox(v___x_835_);
v___x_3099__boxed_840_ = lean_unbox(v___x_836_);
v_x_boxed_841_ = lean_unbox(v_x_838_);
v_res_842_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(v_pattern_831_, v_word_832_, v_a_833_, v_a_834_, v___x_3098__boxed_839_, v___x_3099__boxed_840_, v___x_837_, v_x_boxed_841_);
lean_dec_ref(v___x_837_);
lean_dec(v_a_834_);
lean_dec(v_a_833_);
lean_dec_ref(v_word_832_);
lean_dec_ref(v_pattern_831_);
v_r_843_ = lean_box(v_res_842_);
return v_r_843_;
}
}
LEAN_EXPORT uint16_t l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(lean_object* v_pattern_844_, lean_object* v_word_845_, lean_object* v_a_846_, lean_object* v_a_847_, uint8_t v___x_848_, uint8_t v___x_849_, uint16_t v___x_850_, uint16_t v_x_851_){
_start:
{
uint16_t v___x_852_; uint8_t v___x_853_; 
v___x_852_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_853_ = lean_int16_dec_le(v_x_851_, v___x_852_);
if (v___x_853_ == 0)
{
uint16_t v___y_855_; uint8_t v___x_858_; 
v___x_858_ = lean_int16_dec_eq(v___x_850_, v___x_852_);
if (v___x_858_ == 0)
{
v___y_855_ = v___x_850_;
goto v___jp_854_;
}
else
{
lean_object* v___x_859_; uint16_t v___x_860_; 
v___x_859_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3);
v___x_860_ = l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(v___x_859_);
v___y_855_ = v___x_860_;
goto v___jp_854_;
}
v___jp_854_:
{
uint16_t v___x_856_; uint16_t v___x_857_; 
v___x_856_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_844_, v_word_845_, v_a_846_, v_a_847_, v___x_848_, v___x_849_, v___y_855_);
v___x_857_ = lean_int16_add(v_x_851_, v___x_856_);
return v___x_857_;
}
}
else
{
return v_x_851_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4___boxed(lean_object* v_pattern_861_, lean_object* v_word_862_, lean_object* v_a_863_, lean_object* v_a_864_, lean_object* v___x_865_, lean_object* v___x_866_, lean_object* v___x_867_, lean_object* v_x_868_){
_start:
{
uint8_t v___x_3138__boxed_869_; uint8_t v___x_3139__boxed_870_; uint16_t v___x_3140__boxed_871_; uint16_t v_x_boxed_872_; uint16_t v_res_873_; lean_object* v_r_874_; 
v___x_3138__boxed_869_ = lean_unbox(v___x_865_);
v___x_3139__boxed_870_ = lean_unbox(v___x_866_);
v___x_3140__boxed_871_ = lean_unbox(v___x_867_);
v_x_boxed_872_ = lean_unbox(v_x_868_);
v_res_873_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(v_pattern_861_, v_word_862_, v_a_863_, v_a_864_, v___x_3138__boxed_869_, v___x_3139__boxed_870_, v___x_3140__boxed_871_, v_x_boxed_872_);
lean_dec(v_a_864_);
lean_dec(v_a_863_);
lean_dec_ref(v_word_862_);
lean_dec_ref(v_pattern_861_);
v_r_874_ = lean_box(v_res_873_);
return v_r_874_;
}
}
LEAN_EXPORT lean_struct_o_o_u16_u16 l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___unboxed(lean_object* v_wordRoles_875_, lean_object* v_start_876_, lean_object* v_stop_877_, lean_object* v_step_878_, lean_object* v_fst_879_, lean_object* v_fst_880_, uint16_t v_fst_881_, uint16_t v_snd_882_, lean_object* v_i_883_){
_start:
{
uint8_t v___x_884_; 
v___x_884_ = lean_nat_dec_lt(v_i_883_, v_stop_877_);
if (v___x_884_ == 0)
{
lean_struct_o_o_u16_u16 v___s_885_; 
lean_dec(v_i_883_);
v___s_885_.f0 = v_fst_879_;
v___s_885_.f1 = v_fst_880_;
v___s_885_.f2 = v_fst_881_;
v___s_885_.f3 = v_snd_882_;
return v___s_885_;
}
else
{
lean_object* v_lastSepIdx_886_; lean_object* v___x_887_; uint8_t v___x_888_; 
v_lastSepIdx_886_ = lean_unsigned_to_nat(0u);
v___x_887_ = lean_array_get_size(v_wordRoles_875_);
v___x_888_ = lean_nat_dec_lt(v_i_883_, v___x_887_);
if (v___x_888_ == 0)
{
uint8_t v___x_889_; lean_object* v_lastSepIdx_891_; uint16_t v_penaltyNs_892_; uint16_t v_penaltySkip_893_; uint8_t v___x_905_; 
v___x_889_ = 0;
v___x_905_ = lean_nat_dec_eq(v_i_883_, v_lastSepIdx_886_);
if (v___x_905_ == 0)
{
lean_object* v___x_906_; lean_object* v___x_907_; uint8_t v___x_908_; 
v___x_906_ = lean_box(v___x_889_);
v___x_907_ = lean_array_get(v___x_906_, v_wordRoles_875_, v_i_883_);
lean_dec(v___x_906_);
v___x_908_ = lean_unbox(v___x_907_);
lean_dec(v___x_907_);
if (v___x_908_ == 2)
{
uint16_t v_penaltyNs_909_; uint16_t v___x_910_; uint16_t v___x_911_; 
lean_dec(v_fst_880_);
v_penaltyNs_909_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
v___x_910_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_911_ = lean_int16_add(v_fst_881_, v___x_910_);
lean_inc(v_i_883_);
v_lastSepIdx_891_ = v_i_883_;
v_penaltyNs_892_ = v___x_911_;
v_penaltySkip_893_ = v_penaltyNs_909_;
goto v___jp_890_;
}
else
{
v_lastSepIdx_891_ = v_fst_880_;
v_penaltyNs_892_ = v_fst_881_;
v_penaltySkip_893_ = v_snd_882_;
goto v___jp_890_;
}
}
else
{
v_lastSepIdx_891_ = v_fst_880_;
v_penaltyNs_892_ = v_fst_881_;
v_penaltySkip_893_ = v_snd_882_;
goto v___jp_890_;
}
v___jp_890_:
{
lean_object* v___x_894_; lean_object* v___x_895_; uint8_t v___x_896_; uint8_t v___x_897_; uint16_t v___x_898_; uint16_t v___x_899_; uint16_t v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; 
v___x_894_ = lean_box(v___x_889_);
v___x_895_ = lean_array_get(v___x_894_, v_wordRoles_875_, v_i_883_);
lean_dec(v___x_894_);
v___x_896_ = lean_nat_dec_eq(v_i_883_, v_lastSepIdx_886_);
v___x_897_ = lean_unbox(v___x_895_);
lean_dec(v___x_895_);
v___x_898_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(v___x_897_, v___x_896_);
v___x_899_ = lean_int16_add(v_penaltySkip_893_, v___x_898_);
v___x_900_ = lean_int16_add(v___x_899_, v_penaltyNs_892_);
v___x_901_ = lean_box(v___x_900_);
v___x_902_ = lean_array_set(v_fst_879_, v_i_883_, v___x_901_);
v___x_903_ = lean_nat_add(v_i_883_, v_step_878_);
lean_dec(v_i_883_);
v_fst_879_ = v___x_902_;
v_fst_880_ = v_lastSepIdx_891_;
v_fst_881_ = v_penaltyNs_892_;
v_snd_882_ = v___x_899_;
v_i_883_ = v___x_903_;
goto _start;
}
}
else
{
lean_object* v_lastSepIdx_913_; uint16_t v_penaltyNs_914_; uint16_t v_penaltySkip_915_; uint8_t v___x_926_; 
v___x_926_ = lean_nat_dec_eq(v_i_883_, v_lastSepIdx_886_);
if (v___x_926_ == 0)
{
lean_object* v___x_927_; uint8_t v___x_928_; 
v___x_927_ = lean_array_fget_borrowed(v_wordRoles_875_, v_i_883_);
v___x_928_ = lean_unbox(v___x_927_);
if (v___x_928_ == 2)
{
uint16_t v_penaltyNs_929_; uint16_t v___x_930_; uint16_t v___x_931_; 
lean_dec(v_fst_880_);
v_penaltyNs_929_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
v___x_930_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_931_ = lean_int16_add(v_fst_881_, v___x_930_);
lean_inc(v_i_883_);
v_lastSepIdx_913_ = v_i_883_;
v_penaltyNs_914_ = v___x_931_;
v_penaltySkip_915_ = v_penaltyNs_929_;
goto v___jp_912_;
}
else
{
v_lastSepIdx_913_ = v_fst_880_;
v_penaltyNs_914_ = v_fst_881_;
v_penaltySkip_915_ = v_snd_882_;
goto v___jp_912_;
}
}
else
{
v_lastSepIdx_913_ = v_fst_880_;
v_penaltyNs_914_ = v_fst_881_;
v_penaltySkip_915_ = v_snd_882_;
goto v___jp_912_;
}
v___jp_912_:
{
lean_object* v___x_916_; uint8_t v___x_917_; uint8_t v___x_918_; uint16_t v___x_919_; uint16_t v___x_920_; uint16_t v___x_921_; lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; 
v___x_916_ = lean_array_fget_borrowed(v_wordRoles_875_, v_i_883_);
v___x_917_ = lean_nat_dec_eq(v_i_883_, v_lastSepIdx_886_);
v___x_918_ = lean_unbox(v___x_916_);
v___x_919_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty(v___x_918_, v___x_917_);
v___x_920_ = lean_int16_add(v_penaltySkip_915_, v___x_919_);
v___x_921_ = lean_int16_add(v___x_920_, v_penaltyNs_914_);
v___x_922_ = lean_box(v___x_921_);
v___x_923_ = lean_array_set(v_fst_879_, v_i_883_, v___x_922_);
v___x_924_ = lean_nat_add(v_i_883_, v_step_878_);
lean_dec(v_i_883_);
v_fst_879_ = v___x_923_;
v_fst_880_ = v_lastSepIdx_913_;
v_fst_881_ = v_penaltyNs_914_;
v_snd_882_ = v___x_920_;
v_i_883_ = v___x_924_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg(lean_object* v_wordRoles_932_, lean_object* v_start_933_, lean_object* v_stop_934_, lean_object* v_step_935_, lean_object* v_fst_936_, lean_object* v_fst_937_, uint16_t v_fst_938_, uint16_t v_snd_939_, lean_object* v_i_940_){
_start:
{
lean_struct_o_o_u16_u16 v___r_941_; lean_object* v___f_942_; lean_object* v___f_943_; uint16_t v___f_944_; uint16_t v___f_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___y_948_; lean_object* v___y_949_; lean_object* v___y_950_; 
v___r_941_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___unboxed(v_wordRoles_932_, v_start_933_, v_stop_934_, v_step_935_, v_fst_936_, v_fst_937_, v_fst_938_, v_snd_939_, v_i_940_);
v___f_942_ = v___r_941_.f0;
v___f_943_ = v___r_941_.f1;
v___f_944_ = v___r_941_.f2;
v___f_945_ = v___r_941_.f3;
v___x_946_ = lean_box(v___f_944_);
v___x_947_ = lean_box(v___f_945_);
v___y_948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_948_, 0, v___x_946_);
lean_ctor_set(v___y_948_, 1, v___x_947_);
v___y_949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_949_, 0, v___f_943_);
lean_ctor_set(v___y_949_, 1, v___y_948_);
v___y_950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_950_, 0, v___f_942_);
lean_ctor_set(v___y_950_, 1, v___y_949_);
return v___y_950_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___unboxed___boxed(lean_object* v_wordRoles_951_, lean_object* v_start_952_, lean_object* v_stop_953_, lean_object* v_step_954_, lean_object* v_fst_955_, lean_object* v_fst_956_, lean_object* v_fst_957_, lean_object* v_snd_958_, lean_object* v_i_959_){
_start:
{
uint16_t v_fst_boxed_960_; uint16_t v_snd_boxed_961_; lean_struct_o_o_u16_u16 v_res_962_; lean_object* v_r_963_; 
v_fst_boxed_960_ = lean_unbox(v_fst_957_);
v_snd_boxed_961_ = lean_unbox(v_snd_958_);
v_res_962_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___unboxed(v_wordRoles_951_, v_start_952_, v_stop_953_, v_step_954_, v_fst_955_, v_fst_956_, v_fst_boxed_960_, v_snd_boxed_961_, v_i_959_);
lean_dec(v_step_954_);
lean_dec(v_stop_953_);
lean_dec(v_start_952_);
lean_dec_ref(v_wordRoles_951_);
v_r_963_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_963_, 0, v_res_962_.f0);
lean_ctor_set(v_r_963_, 1, v_res_962_.f1);
lean_ctor_set(v_r_963_, 2, lean_box(v_res_962_.f2));
lean_ctor_set(v_r_963_, 3, lean_box(v_res_962_.f3));
return v_r_963_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___boxed(lean_object* v_wordRoles_964_, lean_object* v_start_965_, lean_object* v_stop_966_, lean_object* v_step_967_, lean_object* v_fst_968_, lean_object* v_fst_969_, lean_object* v_fst_970_, lean_object* v_snd_971_, lean_object* v_i_972_){
_start:
{
uint16_t v_fst_boxed_973_; uint16_t v_snd_boxed_974_; lean_object* v_res_975_; 
v_fst_boxed_973_ = lean_unbox(v_fst_970_);
v_snd_boxed_974_ = lean_unbox(v_snd_971_);
v_res_975_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg(v_wordRoles_964_, v_start_965_, v_stop_966_, v_step_967_, v_fst_968_, v_fst_969_, v_fst_boxed_973_, v_snd_boxed_974_, v_i_972_);
lean_dec(v_step_967_);
lean_dec(v_stop_966_);
lean_dec(v_start_965_);
lean_dec_ref(v_wordRoles_964_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg(lean_object* v_word_976_, lean_object* v_a_977_, lean_object* v_pattern_978_, lean_object* v_patternRoles_979_, lean_object* v_wordRoles_980_, lean_object* v___x_981_, lean_object* v___x_982_, lean_object* v_start_983_, lean_object* v_stop_984_, lean_object* v_step_985_, lean_object* v_fst_986_, lean_object* v_snd_987_, lean_object* v_i_988_){
_start:
{
uint8_t v___x_989_; 
v___x_989_ = lean_nat_dec_lt(v_i_988_, v_stop_984_);
if (v___x_989_ == 0)
{
lean_object* v___s_990_; 
lean_dec(v_i_988_);
v___s_990_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_990_, 0, v_fst_986_);
lean_ctor_set(v___s_990_, 1, v_snd_987_);
return v___s_990_;
}
else
{
uint8_t v___x_991_; uint16_t v_matchScore_992_; uint16_t v___x_993_; lean_object* v___x_994_; uint16_t v___y_996_; lean_object* v_runLengths_997_; uint16_t v_matchScore_998_; lean_object* v___y_1013_; uint16_t v___y_1014_; uint16_t v___y_1015_; uint16_t v___y_1018_; uint8_t v___x_1100_; 
v___x_991_ = 0;
v_matchScore_992_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_993_ = l_instInhabitedInt16;
v___x_994_ = lean_unsigned_to_nat(1u);
v___x_1100_ = lean_nat_dec_le(v___x_994_, v_i_988_);
if (v___x_1100_ == 0)
{
v___y_1018_ = v_matchScore_992_;
goto v___jp_1017_;
}
else
{
lean_object* v___x_1101_; lean_object* v___x_1102_; lean_object* v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; uint8_t v___x_1110_; 
v___x_1101_ = lean_nat_sub(v_i_988_, v___x_994_);
v___x_1102_ = lean_string_length(v_word_976_);
v___x_1103_ = lean_nat_mul(v_a_977_, v___x_1102_);
v___x_1104_ = lean_unsigned_to_nat(2u);
v___x_1105_ = lean_nat_mul(v___x_1103_, v___x_1104_);
lean_dec(v___x_1103_);
v___x_1106_ = lean_nat_mul(v___x_1101_, v___x_1104_);
v___x_1107_ = lean_nat_add(v___x_1105_, v___x_1106_);
lean_dec(v___x_1106_);
lean_dec(v___x_1105_);
v___x_1108_ = lean_nat_add(v___x_1107_, v___x_994_);
v___x_1109_ = lean_array_get_size(v_fst_986_);
v___x_1110_ = lean_nat_dec_lt(v___x_1108_, v___x_1109_);
if (v___x_1110_ == 0)
{
uint16_t v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; uint16_t v___x_1116_; uint16_t v___x_1117_; uint8_t v___x_1118_; 
lean_dec(v___x_1101_);
v___x_1111_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_1112_ = lean_box(v___x_1111_);
v___x_1113_ = lean_array_get(v___x_1112_, v_fst_986_, v___x_1107_);
lean_dec(v___x_1107_);
lean_dec(v___x_1112_);
v___x_1114_ = lean_box(v___x_1111_);
v___x_1115_ = lean_array_get(v___x_1114_, v_fst_986_, v___x_1108_);
lean_dec(v___x_1108_);
lean_dec(v___x_1114_);
v___x_1116_ = lean_unbox(v___x_1113_);
v___x_1117_ = lean_unbox(v___x_1115_);
v___x_1118_ = lean_int16_dec_le(v___x_1116_, v___x_1117_);
if (v___x_1118_ == 0)
{
uint16_t v___x_1119_; 
lean_dec(v___x_1115_);
v___x_1119_ = lean_unbox(v___x_1113_);
lean_dec(v___x_1113_);
v___y_1018_ = v___x_1119_;
goto v___jp_1017_;
}
else
{
uint16_t v___x_1120_; 
lean_dec(v___x_1113_);
v___x_1120_ = lean_unbox(v___x_1115_);
lean_dec(v___x_1115_);
v___y_1018_ = v___x_1120_;
goto v___jp_1017_;
}
}
else
{
lean_object* v___x_1121_; size_t v___x_1122_; size_t v___x_1123_; size_t v___x_1124_; size_t v___x_1125_; size_t v___x_1126_; size_t v___x_1127_; size_t v___x_1128_; size_t v___x_1129_; size_t v___x_1130_; lean_object* v___x_1131_; uint16_t v___x_1132_; uint16_t v___x_1133_; uint8_t v___x_1134_; 
lean_dec(v___x_1108_);
v___x_1121_ = lean_array_fget_borrowed(v_fst_986_, v___x_1107_);
lean_dec(v___x_1107_);
v___x_1122_ = lean_usize_of_nat(v_a_977_);
v___x_1123_ = lean_usize_of_nat(v___x_1102_);
v___x_1124_ = lean_usize_mul(v___x_1122_, v___x_1123_);
v___x_1125_ = ((size_t)1ULL);
v___x_1126_ = lean_usize_shift_left(v___x_1124_, v___x_1125_);
v___x_1127_ = lean_usize_of_nat(v___x_1101_);
lean_dec(v___x_1101_);
v___x_1128_ = lean_usize_shift_left(v___x_1127_, v___x_1125_);
v___x_1129_ = lean_usize_add(v___x_1126_, v___x_1128_);
v___x_1130_ = lean_usize_add(v___x_1129_, v___x_1125_);
v___x_1131_ = lean_array_uget_borrowed(v_fst_986_, v___x_1130_);
v___x_1132_ = lean_unbox(v___x_1121_);
v___x_1133_ = lean_unbox(v___x_1131_);
v___x_1134_ = lean_int16_dec_le(v___x_1132_, v___x_1133_);
if (v___x_1134_ == 0)
{
uint16_t v___x_1135_; 
v___x_1135_ = lean_unbox(v___x_1121_);
v___y_1018_ = v___x_1135_;
goto v___jp_1017_;
}
else
{
uint16_t v___x_1136_; 
v___x_1136_ = lean_unbox(v___x_1131_);
v___y_1018_ = v___x_1136_;
goto v___jp_1017_;
}
}
}
v___jp_995_:
{
lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1001_; lean_object* v___x_1002_; lean_object* v___x_1003_; lean_object* v_idx_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; 
v___x_999_ = lean_string_length(v_word_976_);
v___x_1000_ = lean_nat_mul(v_a_977_, v___x_999_);
v___x_1001_ = lean_unsigned_to_nat(2u);
v___x_1002_ = lean_nat_mul(v___x_1000_, v___x_1001_);
lean_dec(v___x_1000_);
v___x_1003_ = lean_nat_mul(v_i_988_, v___x_1001_);
v_idx_1004_ = lean_nat_add(v___x_1002_, v___x_1003_);
lean_dec(v___x_1003_);
lean_dec(v___x_1002_);
v___x_1005_ = lean_box(v___y_996_);
v___x_1006_ = lean_array_set(v_fst_986_, v_idx_1004_, v___x_1005_);
v___x_1007_ = lean_nat_add(v_idx_1004_, v___x_994_);
lean_dec(v_idx_1004_);
v___x_1008_ = lean_box(v_matchScore_998_);
v___x_1009_ = lean_array_set(v___x_1006_, v___x_1007_, v___x_1008_);
lean_dec(v___x_1007_);
v___x_1010_ = lean_nat_add(v_i_988_, v_step_985_);
lean_dec(v_i_988_);
v_fst_986_ = v___x_1009_;
v_snd_987_ = v_runLengths_997_;
v_i_988_ = v___x_1010_;
goto _start;
}
v___jp_1012_:
{
uint16_t v___x_1016_; 
v___x_1016_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__2(v___x_982_, v_i_988_, v___y_1015_);
v___y_996_ = v___y_1014_;
v_runLengths_997_ = v___y_1013_;
v_matchScore_998_ = v___x_1016_;
goto v___jp_995_;
}
v___jp_1017_:
{
uint32_t v___x_1019_; uint32_t v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; uint8_t v___x_1025_; uint8_t v___x_1026_; uint8_t v___x_1027_; 
v___x_1019_ = lean_string_utf8_get(v_pattern_978_, v_a_977_);
v___x_1020_ = lean_string_utf8_get(v_word_976_, v_i_988_);
v___x_1021_ = lean_box(v___x_991_);
v___x_1022_ = lean_array_get(v___x_1021_, v_patternRoles_979_, v_a_977_);
lean_dec(v___x_1021_);
v___x_1023_ = lean_box(v___x_991_);
v___x_1024_ = lean_array_get(v___x_1023_, v_wordRoles_980_, v_i_988_);
lean_dec(v___x_1023_);
v___x_1025_ = lean_unbox(v___x_1022_);
v___x_1026_ = lean_unbox(v___x_1024_);
v___x_1027_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_allowMatch(v___x_1019_, v___x_1020_, v___x_1025_, v___x_1026_);
if (v___x_1027_ == 0)
{
lean_dec(v___x_1024_);
lean_dec(v___x_1022_);
v___y_996_ = v___y_1018_;
v_runLengths_997_ = v_snd_987_;
v_matchScore_998_ = v_matchScore_992_;
goto v___jp_995_;
}
else
{
uint8_t v___x_1028_; 
v___x_1028_ = lean_nat_dec_le(v___x_994_, v_a_977_);
if (v___x_1028_ == 0)
{
lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; uint16_t v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; uint8_t v___x_1035_; uint8_t v___x_1036_; uint16_t v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; uint16_t v___x_1040_; uint16_t v___x_1041_; uint8_t v___x_1042_; 
v___x_1029_ = lean_string_length(v_word_976_);
v___x_1030_ = lean_nat_mul(v_a_977_, v___x_1029_);
v___x_1031_ = lean_nat_add(v___x_1030_, v_i_988_);
lean_dec(v___x_1030_);
v___x_1032_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_1033_ = lean_box(v___x_1032_);
v___x_1034_ = lean_array_set(v_snd_987_, v___x_1031_, v___x_1033_);
lean_dec(v___x_1031_);
v___x_1035_ = lean_unbox(v___x_1022_);
lean_dec(v___x_1022_);
v___x_1036_ = lean_unbox(v___x_1024_);
lean_dec(v___x_1024_);
v___x_1037_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_matchResult(v_pattern_978_, v_word_976_, v_a_977_, v_i_988_, v___x_1035_, v___x_1036_, v_matchScore_992_);
v___x_1038_ = lean_box(v___x_993_);
v___x_1039_ = lean_array_get(v___x_1038_, v___x_981_, v_i_988_);
lean_dec(v___x_1038_);
v___x_1040_ = lean_unbox(v___x_1039_);
lean_dec(v___x_1039_);
v___x_1041_ = lean_int16_sub(v___x_1037_, v___x_1040_);
v___x_1042_ = lean_int16_dec_eq(v___x_1041_, v_matchScore_992_);
if (v___x_1042_ == 0)
{
v___y_996_ = v___y_1018_;
v_runLengths_997_ = v___x_1034_;
v_matchScore_998_ = v___x_1041_;
goto v___jp_995_;
}
else
{
lean_object* v___x_1043_; uint16_t v___x_1044_; 
v___x_1043_ = lean_obj_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_ofInt16_x21___closed__3);
v___x_1044_ = l_panic___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__1(v___x_1043_);
v___y_996_ = v___y_1018_;
v_runLengths_997_ = v___x_1034_;
v_matchScore_998_ = v___x_1044_;
goto v___jp_995_;
}
}
else
{
lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; uint16_t v___x_1052_; uint16_t v___x_1053_; uint16_t v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; uint8_t v___x_1065_; 
v___x_1045_ = lean_nat_sub(v_a_977_, v___x_994_);
v___x_1046_ = lean_nat_sub(v_i_988_, v___x_994_);
v___x_1047_ = lean_string_length(v_word_976_);
v___x_1048_ = lean_nat_mul(v___x_1045_, v___x_1047_);
v___x_1049_ = lean_nat_add(v___x_1048_, v___x_1046_);
v___x_1050_ = lean_box(v___x_993_);
v___x_1051_ = lean_array_get(v___x_1050_, v_snd_987_, v___x_1049_);
lean_dec(v___x_1049_);
lean_dec(v___x_1050_);
v___x_1052_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_skipPenalty___closed__0);
v___x_1053_ = lean_unbox(v___x_1051_);
lean_dec(v___x_1051_);
v___x_1054_ = lean_int16_add(v___x_1053_, v___x_1052_);
v___x_1055_ = lean_nat_mul(v_a_977_, v___x_1047_);
v___x_1056_ = lean_nat_add(v___x_1055_, v_i_988_);
lean_dec(v___x_1055_);
v___x_1057_ = lean_box(v___x_1054_);
v___x_1058_ = lean_array_set(v_snd_987_, v___x_1056_, v___x_1057_);
lean_dec(v___x_1056_);
v___x_1059_ = lean_unsigned_to_nat(2u);
v___x_1060_ = lean_nat_mul(v___x_1048_, v___x_1059_);
lean_dec(v___x_1048_);
v___x_1061_ = lean_nat_mul(v___x_1046_, v___x_1059_);
v___x_1062_ = lean_nat_add(v___x_1060_, v___x_1061_);
lean_dec(v___x_1061_);
lean_dec(v___x_1060_);
v___x_1063_ = lean_nat_add(v___x_1062_, v___x_994_);
v___x_1064_ = lean_array_get_size(v_fst_986_);
v___x_1065_ = lean_nat_dec_lt(v___x_1063_, v___x_1064_);
if (v___x_1065_ == 0)
{
uint16_t v___x_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; uint8_t v___x_1069_; uint8_t v___x_1070_; uint16_t v___x_1071_; uint16_t v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; uint8_t v___x_1075_; uint8_t v___x_1076_; uint16_t v___x_1077_; uint16_t v___x_1078_; uint8_t v___x_1079_; 
lean_dec(v___x_1046_);
lean_dec(v___x_1045_);
v___x_1066_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_1067_ = lean_box(v___x_1066_);
v___x_1068_ = lean_array_get(v___x_1067_, v_fst_986_, v___x_1062_);
lean_dec(v___x_1062_);
lean_dec(v___x_1067_);
v___x_1069_ = lean_unbox(v___x_1022_);
v___x_1070_ = lean_unbox(v___x_1024_);
v___x_1071_ = lean_unbox(v___x_1068_);
lean_dec(v___x_1068_);
v___x_1072_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(v_pattern_978_, v_word_976_, v_a_977_, v_i_988_, v___x_1069_, v___x_1070_, v___x_981_, v___x_1071_);
v___x_1073_ = lean_box(v___x_1066_);
v___x_1074_ = lean_array_get(v___x_1073_, v_fst_986_, v___x_1063_);
lean_dec(v___x_1063_);
lean_dec(v___x_1073_);
v___x_1075_ = lean_unbox(v___x_1022_);
lean_dec(v___x_1022_);
v___x_1076_ = lean_unbox(v___x_1024_);
lean_dec(v___x_1024_);
v___x_1077_ = lean_unbox(v___x_1074_);
lean_dec(v___x_1074_);
v___x_1078_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(v_pattern_978_, v_word_976_, v_a_977_, v_i_988_, v___x_1075_, v___x_1076_, v___x_1054_, v___x_1077_);
v___x_1079_ = lean_int16_dec_le(v___x_1072_, v___x_1078_);
if (v___x_1079_ == 0)
{
v___y_1013_ = v___x_1058_;
v___y_1014_ = v___y_1018_;
v___y_1015_ = v___x_1072_;
goto v___jp_1012_;
}
else
{
v___y_1013_ = v___x_1058_;
v___y_1014_ = v___y_1018_;
v___y_1015_ = v___x_1078_;
goto v___jp_1012_;
}
}
else
{
lean_object* v___x_1080_; uint8_t v___x_1081_; uint8_t v___x_1082_; uint16_t v___x_1083_; uint16_t v___x_1084_; size_t v___x_1085_; size_t v___x_1086_; size_t v___x_1087_; size_t v___x_1088_; size_t v___x_1089_; size_t v___x_1090_; size_t v___x_1091_; size_t v___x_1092_; size_t v___x_1093_; lean_object* v___x_1094_; uint8_t v___x_1095_; uint8_t v___x_1096_; uint16_t v___x_1097_; uint16_t v___x_1098_; uint8_t v___x_1099_; 
lean_dec(v___x_1063_);
v___x_1080_ = lean_array_fget_borrowed(v_fst_986_, v___x_1062_);
lean_dec(v___x_1062_);
v___x_1081_ = lean_unbox(v___x_1022_);
v___x_1082_ = lean_unbox(v___x_1024_);
v___x_1083_ = lean_unbox(v___x_1080_);
v___x_1084_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__3(v_pattern_978_, v_word_976_, v_a_977_, v_i_988_, v___x_1081_, v___x_1082_, v___x_981_, v___x_1083_);
v___x_1085_ = lean_usize_of_nat(v___x_1045_);
lean_dec(v___x_1045_);
v___x_1086_ = lean_usize_of_nat(v___x_1047_);
v___x_1087_ = lean_usize_mul(v___x_1085_, v___x_1086_);
v___x_1088_ = ((size_t)1ULL);
v___x_1089_ = lean_usize_shift_left(v___x_1087_, v___x_1088_);
v___x_1090_ = lean_usize_of_nat(v___x_1046_);
lean_dec(v___x_1046_);
v___x_1091_ = lean_usize_shift_left(v___x_1090_, v___x_1088_);
v___x_1092_ = lean_usize_add(v___x_1089_, v___x_1091_);
v___x_1093_ = lean_usize_add(v___x_1092_, v___x_1088_);
v___x_1094_ = lean_array_uget_borrowed(v_fst_986_, v___x_1093_);
v___x_1095_ = lean_unbox(v___x_1022_);
lean_dec(v___x_1022_);
v___x_1096_ = lean_unbox(v___x_1024_);
lean_dec(v___x_1024_);
v___x_1097_ = lean_unbox(v___x_1094_);
v___x_1098_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_map___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__4(v_pattern_978_, v_word_976_, v_a_977_, v_i_988_, v___x_1095_, v___x_1096_, v___x_1054_, v___x_1097_);
v___x_1099_ = lean_int16_dec_le(v___x_1084_, v___x_1098_);
if (v___x_1099_ == 0)
{
v___y_1013_ = v___x_1058_;
v___y_1014_ = v___y_1018_;
v___y_1015_ = v___x_1084_;
goto v___jp_1012_;
}
else
{
v___y_1013_ = v___x_1058_;
v___y_1014_ = v___y_1018_;
v___y_1015_ = v___x_1098_;
goto v___jp_1012_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg___boxed(lean_object* v_word_1137_, lean_object* v_a_1138_, lean_object* v_pattern_1139_, lean_object* v_patternRoles_1140_, lean_object* v_wordRoles_1141_, lean_object* v___x_1142_, lean_object* v___x_1143_, lean_object* v_start_1144_, lean_object* v_stop_1145_, lean_object* v_step_1146_, lean_object* v_fst_1147_, lean_object* v_snd_1148_, lean_object* v_i_1149_){
_start:
{
lean_object* v_res_1150_; 
v_res_1150_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg(v_word_1137_, v_a_1138_, v_pattern_1139_, v_patternRoles_1140_, v_wordRoles_1141_, v___x_1142_, v___x_1143_, v_start_1144_, v_stop_1145_, v_step_1146_, v_fst_1147_, v_snd_1148_, v_i_1149_);
lean_dec(v_step_1146_);
lean_dec(v_stop_1145_);
lean_dec(v_start_1144_);
lean_dec(v___x_1143_);
lean_dec_ref(v___x_1142_);
lean_dec_ref(v_wordRoles_1141_);
lean_dec_ref(v_patternRoles_1140_);
lean_dec_ref(v_pattern_1139_);
lean_dec(v_a_1138_);
lean_dec_ref(v_word_1137_);
return v_res_1150_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg(lean_object* v___x_1151_, lean_object* v___x_1152_, lean_object* v_word_1153_, lean_object* v_pattern_1154_, lean_object* v_patternRoles_1155_, lean_object* v_wordRoles_1156_, lean_object* v___x_1157_, lean_object* v___x_1158_, lean_object* v_start_1159_, lean_object* v_stop_1160_, lean_object* v_step_1161_, lean_object* v_fst_1162_, lean_object* v_snd_1163_, lean_object* v_i_1164_){
_start:
{
uint8_t v___x_1165_; 
v___x_1165_ = lean_nat_dec_lt(v_i_1164_, v_stop_1160_);
if (v___x_1165_ == 0)
{
lean_object* v___s_1166_; 
lean_dec(v_i_1164_);
v___s_1166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_1166_, 0, v_fst_1162_);
lean_ctor_set(v___s_1166_, 1, v_snd_1163_);
return v___s_1166_;
}
else
{
lean_object* v___x_1167_; lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v_fst_1172_; lean_object* v_snd_1173_; lean_object* v___x_1174_; 
v___x_1167_ = lean_unsigned_to_nat(1u);
v___x_1168_ = lean_nat_sub(v___x_1151_, v_i_1164_);
v___x_1169_ = lean_nat_sub(v___x_1168_, v___x_1167_);
lean_dec(v___x_1168_);
v___x_1170_ = lean_nat_sub(v___x_1152_, v___x_1169_);
lean_dec(v___x_1169_);
lean_inc(v_i_1164_);
v___x_1171_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg(v_word_1153_, v_i_1164_, v_pattern_1154_, v_patternRoles_1155_, v_wordRoles_1156_, v___x_1157_, v___x_1158_, v_i_1164_, v___x_1170_, v___x_1167_, v_fst_1162_, v_snd_1163_, v_i_1164_);
lean_dec(v___x_1170_);
v_fst_1172_ = lean_ctor_get(v___x_1171_, 0);
lean_inc(v_fst_1172_);
v_snd_1173_ = lean_ctor_get(v___x_1171_, 1);
lean_inc(v_snd_1173_);
lean_dec_ref(v___x_1171_);
v___x_1174_ = lean_nat_add(v_i_1164_, v_step_1161_);
lean_dec(v_i_1164_);
v_fst_1162_ = v_fst_1172_;
v_snd_1163_ = v_snd_1173_;
v_i_1164_ = v___x_1174_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg___boxed(lean_object* v___x_1176_, lean_object* v___x_1177_, lean_object* v_word_1178_, lean_object* v_pattern_1179_, lean_object* v_patternRoles_1180_, lean_object* v_wordRoles_1181_, lean_object* v___x_1182_, lean_object* v___x_1183_, lean_object* v_start_1184_, lean_object* v_stop_1185_, lean_object* v_step_1186_, lean_object* v_fst_1187_, lean_object* v_snd_1188_, lean_object* v_i_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg(v___x_1176_, v___x_1177_, v_word_1178_, v_pattern_1179_, v_patternRoles_1180_, v_wordRoles_1181_, v___x_1182_, v___x_1183_, v_start_1184_, v_stop_1185_, v_step_1186_, v_fst_1187_, v_snd_1188_, v_i_1189_);
lean_dec(v_step_1186_);
lean_dec(v_stop_1185_);
lean_dec(v_start_1184_);
lean_dec(v___x_1183_);
lean_dec_ref(v___x_1182_);
lean_dec_ref(v_wordRoles_1181_);
lean_dec_ref(v_patternRoles_1180_);
lean_dec_ref(v_pattern_1179_);
lean_dec_ref(v_word_1178_);
lean_dec(v___x_1177_);
lean_dec(v___x_1176_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg(lean_object* v_word_1191_, lean_object* v_pattern_1192_, lean_object* v_patternRoles_1193_, lean_object* v_wordRoles_1194_, lean_object* v___x_1195_, lean_object* v___x_1196_, lean_object* v___x_1197_, lean_object* v___x_1198_, lean_object* v_range_1199_, lean_object* v_fst_1200_, lean_object* v_snd_1201_, lean_object* v_i_1202_){
_start:
{
lean_object* v_start_1203_; lean_object* v_stop_1204_; lean_object* v_step_1205_; uint8_t v___x_1206_; 
v_start_1203_ = lean_ctor_get(v_range_1199_, 0);
v_stop_1204_ = lean_ctor_get(v_range_1199_, 1);
v_step_1205_ = lean_ctor_get(v_range_1199_, 2);
v___x_1206_ = lean_nat_dec_lt(v_i_1202_, v_stop_1204_);
if (v___x_1206_ == 0)
{
lean_object* v___s_1207_; 
lean_dec(v_i_1202_);
v___s_1207_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_1207_, 0, v_fst_1200_);
lean_ctor_set(v___s_1207_, 1, v_snd_1201_);
return v___s_1207_;
}
else
{
lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v_fst_1213_; lean_object* v_snd_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; 
v___x_1208_ = lean_unsigned_to_nat(1u);
v___x_1209_ = lean_nat_sub(v___x_1197_, v_i_1202_);
v___x_1210_ = lean_nat_sub(v___x_1209_, v___x_1208_);
lean_dec(v___x_1209_);
v___x_1211_ = lean_nat_sub(v___x_1198_, v___x_1210_);
lean_dec(v___x_1210_);
lean_inc(v_i_1202_);
v___x_1212_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg(v_word_1191_, v_i_1202_, v_pattern_1192_, v_patternRoles_1193_, v_wordRoles_1194_, v___x_1195_, v___x_1196_, v_i_1202_, v___x_1211_, v___x_1208_, v_fst_1200_, v_snd_1201_, v_i_1202_);
lean_dec(v___x_1211_);
v_fst_1213_ = lean_ctor_get(v___x_1212_, 0);
lean_inc(v_fst_1213_);
v_snd_1214_ = lean_ctor_get(v___x_1212_, 1);
lean_inc(v_snd_1214_);
lean_dec_ref(v___x_1212_);
v___x_1215_ = lean_nat_add(v_i_1202_, v_step_1205_);
lean_dec(v_i_1202_);
v___x_1216_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg(v___x_1197_, v___x_1198_, v_word_1191_, v_pattern_1192_, v_patternRoles_1193_, v_wordRoles_1194_, v___x_1195_, v___x_1196_, v_start_1203_, v_stop_1204_, v_step_1205_, v_fst_1213_, v_snd_1214_, v___x_1215_);
return v___x_1216_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg___boxed(lean_object* v_word_1217_, lean_object* v_pattern_1218_, lean_object* v_patternRoles_1219_, lean_object* v_wordRoles_1220_, lean_object* v___x_1221_, lean_object* v___x_1222_, lean_object* v___x_1223_, lean_object* v___x_1224_, lean_object* v_range_1225_, lean_object* v_fst_1226_, lean_object* v_snd_1227_, lean_object* v_i_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg(v_word_1217_, v_pattern_1218_, v_patternRoles_1219_, v_wordRoles_1220_, v___x_1221_, v___x_1222_, v___x_1223_, v___x_1224_, v_range_1225_, v_fst_1226_, v_snd_1227_, v_i_1228_);
lean_dec_ref(v_range_1225_);
lean_dec(v___x_1224_);
lean_dec(v___x_1223_);
lean_dec(v___x_1222_);
lean_dec_ref(v___x_1221_);
lean_dec_ref(v_wordRoles_1220_);
lean_dec_ref(v_patternRoles_1219_);
lean_dec_ref(v_pattern_1218_);
lean_dec_ref(v_word_1217_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(lean_object* v_pattern_1230_, lean_object* v_word_1231_, lean_object* v_patternRoles_1232_, lean_object* v_wordRoles_1233_){
_start:
{
lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; lean_object* v_lastSepIdx_1239_; uint16_t v_penaltyNs_1240_; lean_object* v___x_1241_; lean_object* v_runLengths_1242_; lean_object* v___x_1243_; lean_object* v_startPenalties_1244_; lean_object* v___x_1245_; lean_struct_o_o_u16_u16 v___x_1246_; lean_object* v_fst_1247_; lean_object* v_fst_1248_; uint16_t v_matchScore_1249_; lean_object* v___x_1250_; lean_object* v_result_1251_; lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v_fst_1254_; uint16_t v___y_1256_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; lean_object* v___x_1264_; lean_object* v___x_1265_; lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; uint8_t v___x_1269_; 
v___x_1234_ = lean_string_length(v_pattern_1230_);
v___x_1235_ = lean_string_length(v_word_1231_);
v___x_1236_ = lean_nat_mul(v___x_1234_, v___x_1235_);
v___x_1237_ = lean_unsigned_to_nat(2u);
v___x_1238_ = lean_nat_mul(v___x_1236_, v___x_1237_);
v_lastSepIdx_1239_ = lean_unsigned_to_nat(0u);
v_penaltyNs_1240_ = lean_uint16_once(&l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0, &l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0_once, _init_l_Lean_FuzzyMatching_instInhabitedScore_default___closed__0);
v___x_1241_ = lean_box(v_penaltyNs_1240_);
v_runLengths_1242_ = lean_mk_array(v___x_1236_, v___x_1241_);
v___x_1243_ = lean_box(v_penaltyNs_1240_);
v_startPenalties_1244_ = lean_mk_array(v___x_1235_, v___x_1243_);
v___x_1245_ = lean_unsigned_to_nat(1u);
v___x_1246_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg___unboxed(v_wordRoles_1233_, v_lastSepIdx_1239_, v___x_1235_, v___x_1245_, v_startPenalties_1244_, v_lastSepIdx_1239_, v_penaltyNs_1240_, v_penaltyNs_1240_, v_lastSepIdx_1239_);
v_fst_1247_ = v___x_1246_.f0;
v_fst_1248_ = v___x_1246_.f1;
v_matchScore_1249_ = lean_uint16_once(&l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1, &l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1_once, _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful___closed__1);
v___x_1250_ = lean_box(v_matchScore_1249_);
v_result_1251_ = lean_mk_array(v___x_1238_, v___x_1250_);
v___x_1252_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1252_, 0, v_lastSepIdx_1239_);
lean_ctor_set(v___x_1252_, 1, v___x_1234_);
lean_ctor_set(v___x_1252_, 2, v___x_1245_);
v___x_1253_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg(v_word_1231_, v_pattern_1230_, v_patternRoles_1232_, v_wordRoles_1233_, v_fst_1247_, v_fst_1248_, v___x_1234_, v___x_1235_, v___x_1252_, v_result_1251_, v_runLengths_1242_, v_lastSepIdx_1239_);
lean_dec_ref_known(v___x_1252_, 3);
lean_dec(v_fst_1248_);
lean_dec_ref(v_fst_1247_);
v_fst_1254_ = lean_ctor_get(v___x_1253_, 0);
lean_inc(v_fst_1254_);
lean_dec_ref(v___x_1253_);
v___x_1261_ = lean_nat_sub(v___x_1234_, v___x_1245_);
v___x_1262_ = lean_nat_sub(v___x_1235_, v___x_1245_);
v___x_1263_ = lean_nat_mul(v___x_1261_, v___x_1235_);
v___x_1264_ = lean_nat_mul(v___x_1263_, v___x_1237_);
lean_dec(v___x_1263_);
v___x_1265_ = lean_nat_mul(v___x_1262_, v___x_1237_);
v___x_1266_ = lean_nat_add(v___x_1264_, v___x_1265_);
lean_dec(v___x_1265_);
lean_dec(v___x_1264_);
v___x_1267_ = lean_nat_add(v___x_1266_, v___x_1245_);
v___x_1268_ = lean_array_get_size(v_fst_1254_);
v___x_1269_ = lean_nat_dec_lt(v___x_1267_, v___x_1268_);
if (v___x_1269_ == 0)
{
uint16_t v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; uint16_t v___x_1275_; uint16_t v___x_1276_; uint8_t v___x_1277_; 
lean_dec(v___x_1262_);
lean_dec(v___x_1261_);
v___x_1270_ = l_Lean_FuzzyMatching_instInhabitedScore_default;
v___x_1271_ = lean_box(v___x_1270_);
v___x_1272_ = lean_array_get(v___x_1271_, v_fst_1254_, v___x_1266_);
lean_dec(v___x_1266_);
lean_dec(v___x_1271_);
v___x_1273_ = lean_box(v___x_1270_);
v___x_1274_ = lean_array_get(v___x_1273_, v_fst_1254_, v___x_1267_);
lean_dec(v___x_1267_);
lean_dec(v_fst_1254_);
lean_dec(v___x_1273_);
v___x_1275_ = lean_unbox(v___x_1272_);
v___x_1276_ = lean_unbox(v___x_1274_);
v___x_1277_ = lean_int16_dec_le(v___x_1275_, v___x_1276_);
if (v___x_1277_ == 0)
{
uint16_t v___x_1278_; 
lean_dec(v___x_1274_);
v___x_1278_ = lean_unbox(v___x_1272_);
lean_dec(v___x_1272_);
v___y_1256_ = v___x_1278_;
goto v___jp_1255_;
}
else
{
uint16_t v___x_1279_; 
lean_dec(v___x_1272_);
v___x_1279_ = lean_unbox(v___x_1274_);
lean_dec(v___x_1274_);
v___y_1256_ = v___x_1279_;
goto v___jp_1255_;
}
}
else
{
lean_object* v___x_1280_; size_t v___x_1281_; size_t v___x_1282_; size_t v___x_1283_; size_t v___x_1284_; size_t v___x_1285_; size_t v___x_1286_; size_t v___x_1287_; size_t v___x_1288_; size_t v___x_1289_; lean_object* v___x_1290_; uint16_t v___x_1291_; uint16_t v___x_1292_; uint8_t v___x_1293_; 
lean_dec(v___x_1267_);
v___x_1280_ = lean_array_fget(v_fst_1254_, v___x_1266_);
lean_dec(v___x_1266_);
v___x_1281_ = lean_usize_of_nat(v___x_1261_);
lean_dec(v___x_1261_);
v___x_1282_ = lean_usize_of_nat(v___x_1235_);
v___x_1283_ = lean_usize_mul(v___x_1281_, v___x_1282_);
v___x_1284_ = ((size_t)1ULL);
v___x_1285_ = lean_usize_shift_left(v___x_1283_, v___x_1284_);
v___x_1286_ = lean_usize_of_nat(v___x_1262_);
lean_dec(v___x_1262_);
v___x_1287_ = lean_usize_shift_left(v___x_1286_, v___x_1284_);
v___x_1288_ = lean_usize_add(v___x_1285_, v___x_1287_);
v___x_1289_ = lean_usize_add(v___x_1288_, v___x_1284_);
v___x_1290_ = lean_array_uget(v_fst_1254_, v___x_1289_);
lean_dec(v_fst_1254_);
v___x_1291_ = lean_unbox(v___x_1280_);
v___x_1292_ = lean_unbox(v___x_1290_);
v___x_1293_ = lean_int16_dec_le(v___x_1291_, v___x_1292_);
if (v___x_1293_ == 0)
{
uint16_t v___x_1294_; 
lean_dec(v___x_1290_);
v___x_1294_ = lean_unbox(v___x_1280_);
lean_dec(v___x_1280_);
v___y_1256_ = v___x_1294_;
goto v___jp_1255_;
}
else
{
uint16_t v___x_1295_; 
lean_dec(v___x_1280_);
v___x_1295_ = lean_unbox(v___x_1290_);
lean_dec(v___x_1290_);
v___y_1256_ = v___x_1295_;
goto v___jp_1255_;
}
}
v___jp_1255_:
{
uint8_t v___x_1257_; 
v___x_1257_ = lean_int16_dec_le(v___y_1256_, v_matchScore_1249_);
if (v___x_1257_ == 0)
{
lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___x_1258_ = lean_int16_to_int(v___y_1256_);
v___x_1259_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1259_, 0, v___x_1258_);
return v___x_1259_;
}
else
{
lean_object* v___x_1260_; 
v___x_1260_ = lean_box(0);
return v___x_1260_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore___boxed(lean_object* v_pattern_1296_, lean_object* v_word_1297_, lean_object* v_patternRoles_1298_, lean_object* v_wordRoles_1299_){
_start:
{
lean_object* v_res_1300_; 
v_res_1300_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(v_pattern_1296_, v_word_1297_, v_patternRoles_1298_, v_wordRoles_1299_);
lean_dec_ref(v_wordRoles_1299_);
lean_dec_ref(v_patternRoles_1298_);
lean_dec_ref(v_word_1297_);
lean_dec_ref(v_pattern_1296_);
return v_res_1300_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat(lean_object* v_wordRoles_1301_, lean_object* v_start_1302_, lean_object* v_stop_1303_, lean_object* v_step_1304_, lean_object* v_fst_1305_, lean_object* v_fst_1306_, uint16_t v_fst_1307_, uint16_t v_snd_1308_, lean_object* v_i_1309_, lean_object* v_hs_1310_, lean_object* v_hl_1311_){
_start:
{
lean_object* v___x_1312_; 
v___x_1312_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg(v_wordRoles_1301_, v_start_1302_, v_stop_1303_, v_step_1304_, v_fst_1305_, v_fst_1306_, v_fst_1307_, v_snd_1308_, v_i_1309_);
return v___x_1312_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___boxed(lean_object* v_wordRoles_1313_, lean_object* v_start_1314_, lean_object* v_stop_1315_, lean_object* v_step_1316_, lean_object* v_fst_1317_, lean_object* v_fst_1318_, lean_object* v_fst_1319_, lean_object* v_snd_1320_, lean_object* v_i_1321_, lean_object* v_hs_1322_, lean_object* v_hl_1323_){
_start:
{
uint16_t v_fst_boxed_1324_; uint16_t v_snd_boxed_1325_; lean_object* v_res_1326_; 
v_fst_boxed_1324_ = lean_unbox(v_fst_1319_);
v_snd_boxed_1325_ = lean_unbox(v_snd_1320_);
v_res_1326_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat(v_wordRoles_1313_, v_start_1314_, v_stop_1315_, v_step_1316_, v_fst_1317_, v_fst_1318_, v_fst_boxed_1324_, v_snd_boxed_1325_, v_i_1321_, v_hs_1322_, v_hl_1323_);
lean_dec(v_step_1316_);
lean_dec(v_stop_1315_);
lean_dec(v_start_1314_);
lean_dec_ref(v_wordRoles_1313_);
return v_res_1326_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0(lean_object* v_wordRoles_1327_, lean_object* v_range_1328_, lean_object* v_b_1329_, lean_object* v_i_1330_, lean_object* v_hs_1331_, lean_object* v_hl_1332_){
_start:
{
lean_object* v___f_1333_; lean_object* v___f_1334_; lean_object* v___f_1335_; lean_object* v___f_1336_; lean_object* v___f_1337_; lean_object* v___f_1338_; lean_object* v___f_1339_; lean_object* v___f_1340_; lean_object* v___f_1341_; uint16_t v___x_1342_; uint16_t v___x_1343_; lean_object* v___x_1344_; 
v___f_1333_ = lean_ctor_get(v_b_1329_, 1);
lean_inc(v___f_1333_);
v___f_1334_ = lean_ctor_get(v___f_1333_, 1);
lean_inc(v___f_1334_);
v___f_1335_ = lean_ctor_get(v_range_1328_, 0);
v___f_1336_ = lean_ctor_get(v_range_1328_, 1);
v___f_1337_ = lean_ctor_get(v_range_1328_, 2);
v___f_1338_ = lean_ctor_get(v_b_1329_, 0);
lean_inc(v___f_1338_);
lean_dec_ref(v_b_1329_);
v___f_1339_ = lean_ctor_get(v___f_1333_, 0);
lean_inc(v___f_1339_);
lean_dec(v___f_1333_);
v___f_1340_ = lean_ctor_get(v___f_1334_, 0);
lean_inc(v___f_1340_);
v___f_1341_ = lean_ctor_get(v___f_1334_, 1);
lean_inc(v___f_1341_);
lean_dec(v___f_1334_);
v___x_1342_ = lean_unbox(v___f_1340_);
lean_dec(v___f_1340_);
v___x_1343_ = lean_unbox(v___f_1341_);
lean_dec(v___f_1341_);
v___x_1344_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___flat___redArg(v_wordRoles_1327_, v___f_1335_, v___f_1336_, v___f_1337_, v___f_1338_, v___f_1339_, v___x_1342_, v___x_1343_, v_i_1330_);
return v___x_1344_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0___boxed(lean_object* v_wordRoles_1345_, lean_object* v_range_1346_, lean_object* v_b_1347_, lean_object* v_i_1348_, lean_object* v_hs_1349_, lean_object* v_hl_1350_){
_start:
{
lean_object* v_res_1351_; 
v_res_1351_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__0(v_wordRoles_1345_, v_range_1346_, v_b_1347_, v_i_1348_, v_hs_1349_, v_hl_1350_);
lean_dec_ref(v_range_1346_);
lean_dec_ref(v_wordRoles_1345_);
return v_res_1351_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat(lean_object* v_word_1352_, lean_object* v_a_1353_, lean_object* v_pattern_1354_, lean_object* v_patternRoles_1355_, lean_object* v_wordRoles_1356_, lean_object* v___x_1357_, lean_object* v___x_1358_, lean_object* v_start_1359_, lean_object* v_stop_1360_, lean_object* v_step_1361_, lean_object* v_fst_1362_, lean_object* v_snd_1363_, lean_object* v_i_1364_, lean_object* v_hs_1365_, lean_object* v_hl_1366_){
_start:
{
lean_object* v___x_1367_; 
v___x_1367_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg(v_word_1352_, v_a_1353_, v_pattern_1354_, v_patternRoles_1355_, v_wordRoles_1356_, v___x_1357_, v___x_1358_, v_start_1359_, v_stop_1360_, v_step_1361_, v_fst_1362_, v_snd_1363_, v_i_1364_);
return v___x_1367_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___boxed(lean_object* v_word_1368_, lean_object* v_a_1369_, lean_object* v_pattern_1370_, lean_object* v_patternRoles_1371_, lean_object* v_wordRoles_1372_, lean_object* v___x_1373_, lean_object* v___x_1374_, lean_object* v_start_1375_, lean_object* v_stop_1376_, lean_object* v_step_1377_, lean_object* v_fst_1378_, lean_object* v_snd_1379_, lean_object* v_i_1380_, lean_object* v_hs_1381_, lean_object* v_hl_1382_){
_start:
{
lean_object* v_res_1383_; 
v_res_1383_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat(v_word_1368_, v_a_1369_, v_pattern_1370_, v_patternRoles_1371_, v_wordRoles_1372_, v___x_1373_, v___x_1374_, v_start_1375_, v_stop_1376_, v_step_1377_, v_fst_1378_, v_snd_1379_, v_i_1380_, v_hs_1381_, v_hl_1382_);
lean_dec(v_step_1377_);
lean_dec(v_stop_1376_);
lean_dec(v_start_1375_);
lean_dec(v___x_1374_);
lean_dec_ref(v___x_1373_);
lean_dec_ref(v_wordRoles_1372_);
lean_dec_ref(v_patternRoles_1371_);
lean_dec_ref(v_pattern_1370_);
lean_dec(v_a_1369_);
lean_dec_ref(v_word_1368_);
return v_res_1383_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5(lean_object* v_word_1384_, lean_object* v_a_1385_, lean_object* v_pattern_1386_, lean_object* v_patternRoles_1387_, lean_object* v_wordRoles_1388_, lean_object* v___x_1389_, lean_object* v___x_1390_, lean_object* v_range_1391_, lean_object* v_b_1392_, lean_object* v_i_1393_, lean_object* v_hs_1394_, lean_object* v_hl_1395_){
_start:
{
lean_object* v___f_1396_; lean_object* v___f_1397_; lean_object* v___f_1398_; lean_object* v___f_1399_; lean_object* v___f_1400_; lean_object* v___x_1401_; 
v___f_1396_ = lean_ctor_get(v_range_1391_, 0);
v___f_1397_ = lean_ctor_get(v_range_1391_, 1);
v___f_1398_ = lean_ctor_get(v_range_1391_, 2);
v___f_1399_ = lean_ctor_get(v_b_1392_, 0);
lean_inc(v___f_1399_);
v___f_1400_ = lean_ctor_get(v_b_1392_, 1);
lean_inc(v___f_1400_);
lean_dec_ref(v_b_1392_);
v___x_1401_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___flat___redArg(v_word_1384_, v_a_1385_, v_pattern_1386_, v_patternRoles_1387_, v_wordRoles_1388_, v___x_1389_, v___x_1390_, v___f_1396_, v___f_1397_, v___f_1398_, v___f_1399_, v___f_1400_, v_i_1393_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5___boxed(lean_object* v_word_1402_, lean_object* v_a_1403_, lean_object* v_pattern_1404_, lean_object* v_patternRoles_1405_, lean_object* v_wordRoles_1406_, lean_object* v___x_1407_, lean_object* v___x_1408_, lean_object* v_range_1409_, lean_object* v_b_1410_, lean_object* v_i_1411_, lean_object* v_hs_1412_, lean_object* v_hl_1413_){
_start:
{
lean_object* v_res_1414_; 
v_res_1414_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__5(v_word_1402_, v_a_1403_, v_pattern_1404_, v_patternRoles_1405_, v_wordRoles_1406_, v___x_1407_, v___x_1408_, v_range_1409_, v_b_1410_, v_i_1411_, v_hs_1412_, v_hl_1413_);
lean_dec_ref(v_range_1409_);
lean_dec(v___x_1408_);
lean_dec_ref(v___x_1407_);
lean_dec_ref(v_wordRoles_1406_);
lean_dec_ref(v_patternRoles_1405_);
lean_dec_ref(v_pattern_1404_);
lean_dec(v_a_1403_);
lean_dec_ref(v_word_1402_);
return v_res_1414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat(lean_object* v_word_1415_, lean_object* v_pattern_1416_, lean_object* v_patternRoles_1417_, lean_object* v_wordRoles_1418_, lean_object* v___x_1419_, lean_object* v___x_1420_, lean_object* v___x_1421_, lean_object* v___x_1422_, lean_object* v_range_1423_, lean_object* v_fst_1424_, lean_object* v_snd_1425_, lean_object* v_i_1426_, lean_object* v_hs_1427_, lean_object* v_hl_1428_){
_start:
{
lean_object* v___x_1429_; 
v___x_1429_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg(v_word_1415_, v_pattern_1416_, v_patternRoles_1417_, v_wordRoles_1418_, v___x_1419_, v___x_1420_, v___x_1421_, v___x_1422_, v_range_1423_, v_fst_1424_, v_snd_1425_, v_i_1426_);
return v___x_1429_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___boxed(lean_object* v_word_1430_, lean_object* v_pattern_1431_, lean_object* v_patternRoles_1432_, lean_object* v_wordRoles_1433_, lean_object* v___x_1434_, lean_object* v___x_1435_, lean_object* v___x_1436_, lean_object* v___x_1437_, lean_object* v_range_1438_, lean_object* v_fst_1439_, lean_object* v_snd_1440_, lean_object* v_i_1441_, lean_object* v_hs_1442_, lean_object* v_hl_1443_){
_start:
{
lean_object* v_res_1444_; 
v_res_1444_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat(v_word_1430_, v_pattern_1431_, v_patternRoles_1432_, v_wordRoles_1433_, v___x_1434_, v___x_1435_, v___x_1436_, v___x_1437_, v_range_1438_, v_fst_1439_, v_snd_1440_, v_i_1441_, v_hs_1442_, v_hl_1443_);
lean_dec_ref(v_range_1438_);
lean_dec(v___x_1437_);
lean_dec(v___x_1436_);
lean_dec(v___x_1435_);
lean_dec_ref(v___x_1434_);
lean_dec_ref(v_wordRoles_1433_);
lean_dec_ref(v_patternRoles_1432_);
lean_dec_ref(v_pattern_1431_);
lean_dec_ref(v_word_1430_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6(lean_object* v_word_1445_, lean_object* v_pattern_1446_, lean_object* v_patternRoles_1447_, lean_object* v_wordRoles_1448_, lean_object* v___x_1449_, lean_object* v___x_1450_, lean_object* v___x_1451_, lean_object* v___x_1452_, lean_object* v_range_1453_, lean_object* v_b_1454_, lean_object* v_i_1455_, lean_object* v_hs_1456_, lean_object* v_hl_1457_){
_start:
{
lean_object* v___f_1458_; lean_object* v___f_1459_; lean_object* v___x_1460_; 
v___f_1458_ = lean_ctor_get(v_b_1454_, 0);
lean_inc(v___f_1458_);
v___f_1459_ = lean_ctor_get(v_b_1454_, 1);
lean_inc(v___f_1459_);
lean_dec_ref(v_b_1454_);
v___x_1460_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___flat___redArg(v_word_1445_, v_pattern_1446_, v_patternRoles_1447_, v_wordRoles_1448_, v___x_1449_, v___x_1450_, v___x_1451_, v___x_1452_, v_range_1453_, v___f_1458_, v___f_1459_, v_i_1455_);
return v___x_1460_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6___boxed(lean_object* v_word_1461_, lean_object* v_pattern_1462_, lean_object* v_patternRoles_1463_, lean_object* v_wordRoles_1464_, lean_object* v___x_1465_, lean_object* v___x_1466_, lean_object* v___x_1467_, lean_object* v___x_1468_, lean_object* v_range_1469_, lean_object* v_b_1470_, lean_object* v_i_1471_, lean_object* v_hs_1472_, lean_object* v_hl_1473_){
_start:
{
lean_object* v_res_1474_; 
v_res_1474_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6(v_word_1461_, v_pattern_1462_, v_patternRoles_1463_, v_wordRoles_1464_, v___x_1465_, v___x_1466_, v___x_1467_, v___x_1468_, v_range_1469_, v_b_1470_, v_i_1471_, v_hs_1472_, v_hl_1473_);
lean_dec_ref(v_range_1469_);
lean_dec(v___x_1468_);
lean_dec(v___x_1467_);
lean_dec(v___x_1466_);
lean_dec_ref(v___x_1465_);
lean_dec_ref(v_wordRoles_1464_);
lean_dec_ref(v_patternRoles_1463_);
lean_dec_ref(v_pattern_1462_);
lean_dec_ref(v_word_1461_);
return v_res_1474_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat(lean_object* v___x_1475_, lean_object* v___x_1476_, lean_object* v_word_1477_, lean_object* v_pattern_1478_, lean_object* v_patternRoles_1479_, lean_object* v_wordRoles_1480_, lean_object* v___x_1481_, lean_object* v___x_1482_, lean_object* v_start_1483_, lean_object* v_stop_1484_, lean_object* v_step_1485_, lean_object* v_fst_1486_, lean_object* v_snd_1487_, lean_object* v_i_1488_, lean_object* v_hs_1489_, lean_object* v_hl_1490_){
_start:
{
lean_object* v___x_1491_; 
v___x_1491_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg(v___x_1475_, v___x_1476_, v_word_1477_, v_pattern_1478_, v_patternRoles_1479_, v_wordRoles_1480_, v___x_1481_, v___x_1482_, v_start_1483_, v_stop_1484_, v_step_1485_, v_fst_1486_, v_snd_1487_, v_i_1488_);
return v___x_1491_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___boxed(lean_object* v___x_1492_, lean_object* v___x_1493_, lean_object* v_word_1494_, lean_object* v_pattern_1495_, lean_object* v_patternRoles_1496_, lean_object* v_wordRoles_1497_, lean_object* v___x_1498_, lean_object* v___x_1499_, lean_object* v_start_1500_, lean_object* v_stop_1501_, lean_object* v_step_1502_, lean_object* v_fst_1503_, lean_object* v_snd_1504_, lean_object* v_i_1505_, lean_object* v_hs_1506_, lean_object* v_hl_1507_){
_start:
{
lean_object* v_res_1508_; 
v_res_1508_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat(v___x_1492_, v___x_1493_, v_word_1494_, v_pattern_1495_, v_patternRoles_1496_, v_wordRoles_1497_, v___x_1498_, v___x_1499_, v_start_1500_, v_stop_1501_, v_step_1502_, v_fst_1503_, v_snd_1504_, v_i_1505_, v_hs_1506_, v_hl_1507_);
lean_dec(v_step_1502_);
lean_dec(v_stop_1501_);
lean_dec(v_start_1500_);
lean_dec(v___x_1499_);
lean_dec_ref(v___x_1498_);
lean_dec_ref(v_wordRoles_1497_);
lean_dec_ref(v_patternRoles_1496_);
lean_dec_ref(v_pattern_1495_);
lean_dec_ref(v_word_1494_);
lean_dec(v___x_1493_);
lean_dec(v___x_1492_);
return v_res_1508_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6(lean_object* v___x_1509_, lean_object* v___x_1510_, lean_object* v_word_1511_, lean_object* v_pattern_1512_, lean_object* v_patternRoles_1513_, lean_object* v_wordRoles_1514_, lean_object* v___x_1515_, lean_object* v___x_1516_, lean_object* v_range_1517_, lean_object* v_b_1518_, lean_object* v_i_1519_, lean_object* v_hs_1520_, lean_object* v_hl_1521_){
_start:
{
lean_object* v___f_1522_; lean_object* v___f_1523_; lean_object* v___f_1524_; lean_object* v___f_1525_; lean_object* v___f_1526_; lean_object* v___x_1527_; 
v___f_1522_ = lean_ctor_get(v_range_1517_, 0);
v___f_1523_ = lean_ctor_get(v_range_1517_, 1);
v___f_1524_ = lean_ctor_get(v_range_1517_, 2);
v___f_1525_ = lean_ctor_get(v_b_1518_, 0);
lean_inc(v___f_1525_);
v___f_1526_ = lean_ctor_get(v_b_1518_, 1);
lean_inc(v___f_1526_);
lean_dec_ref(v_b_1518_);
v___x_1527_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___flat___redArg(v___x_1509_, v___x_1510_, v_word_1511_, v_pattern_1512_, v_patternRoles_1513_, v_wordRoles_1514_, v___x_1515_, v___x_1516_, v___f_1522_, v___f_1523_, v___f_1524_, v___f_1525_, v___f_1526_, v_i_1519_);
return v___x_1527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6___boxed(lean_object* v___x_1528_, lean_object* v___x_1529_, lean_object* v_word_1530_, lean_object* v_pattern_1531_, lean_object* v_patternRoles_1532_, lean_object* v_wordRoles_1533_, lean_object* v___x_1534_, lean_object* v___x_1535_, lean_object* v_range_1536_, lean_object* v_b_1537_, lean_object* v_i_1538_, lean_object* v_hs_1539_, lean_object* v_hl_1540_){
_start:
{
lean_object* v_res_1541_; 
v_res_1541_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore_spec__6_spec__6(v___x_1528_, v___x_1529_, v_word_1530_, v_pattern_1531_, v_patternRoles_1532_, v_wordRoles_1533_, v___x_1534_, v___x_1535_, v_range_1536_, v_b_1537_, v_i_1538_, v_hs_1539_, v_hl_1540_);
lean_dec_ref(v_range_1536_);
lean_dec(v___x_1535_);
lean_dec_ref(v___x_1534_);
lean_dec_ref(v_wordRoles_1533_);
lean_dec_ref(v_patternRoles_1532_);
lean_dec_ref(v_pattern_1531_);
lean_dec_ref(v_word_1530_);
lean_dec(v___x_1529_);
lean_dec(v___x_1528_);
return v_res_1541_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_FuzzyMatching_fuzzyMatchScore_x3f_spec__0(lean_object* v_a_1542_){
_start:
{
lean_object* v___x_1543_; 
v___x_1543_ = lean_nat_to_int(v_a_1542_);
return v___x_1543_;
}
}
static double _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0(void){
_start:
{
lean_object* v___x_1544_; double v___x_1545_; 
v___x_1544_ = lean_unsigned_to_nat(1u);
v___x_1545_ = lean_float_of_nat(v___x_1544_);
return v___x_1545_;
}
}
static double _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1(void){
_start:
{
lean_object* v___x_1546_; double v___x_1547_; 
v___x_1546_ = lean_unsigned_to_nat(0u);
v___x_1547_ = lean_float_of_nat(v___x_1546_);
return v___x_1547_;
}
}
static lean_object* _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2(void){
_start:
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1548_ = lean_unsigned_to_nat(2u);
v___x_1549_ = lean_nat_to_int(v___x_1548_);
return v___x_1549_;
}
}
static lean_object* _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1(void){
_start:
{
double v___x_1550_; lean_object* v___x_1551_; 
v___x_1550_ = lean_float_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0);
v___x_1551_ = lean_box_float(v___x_1550_);
return v___x_1551_;
}
}
static lean_object* _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3(void){
_start:
{
lean_object* v___x_1552_; lean_object* v___x_1553_; 
v___x_1552_ = l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1;
v___x_1553_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1553_, 0, v___x_1552_);
return v___x_1553_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(lean_object* v_pattern_1554_, lean_object* v_word_1555_){
_start:
{
lean_object* v___x_1556_; lean_object* v___x_1557_; uint8_t v___x_1558_; 
v___x_1556_ = lean_string_utf8_byte_size(v_pattern_1554_);
v___x_1557_ = lean_unsigned_to_nat(0u);
v___x_1558_ = lean_nat_dec_eq(v___x_1556_, v___x_1557_);
if (v___x_1558_ == 0)
{
lean_object* v___x_1559_; lean_object* v___x_1560_; uint8_t v___x_1561_; 
v___x_1559_ = lean_string_length(v_word_1555_);
v___x_1560_ = lean_string_length(v_pattern_1554_);
v___x_1561_ = lean_nat_dec_lt(v___x_1559_, v___x_1560_);
if (v___x_1561_ == 0)
{
uint8_t v___x_1562_; 
v___x_1562_ = l_Lean_String_charactersIn(v_pattern_1554_, v_word_1555_);
if (v___x_1562_ == 0)
{
lean_object* v___x_1563_; 
v___x_1563_ = lean_box(0);
return v___x_1563_;
}
else
{
lean_object* v___x_1564_; lean_object* v___x_1565_; lean_object* v___x_1566_; 
v___x_1564_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_pattern_1554_);
v___x_1565_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_iterateLookaround___at___00__private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_stringInfo_spec__0(v_word_1555_);
v___x_1566_ = l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_fuzzyMatchCore(v_pattern_1554_, v_word_1555_, v___x_1564_, v___x_1565_);
lean_dec_ref(v___x_1565_);
lean_dec_ref(v___x_1564_);
if (lean_obj_tag(v___x_1566_) == 1)
{
lean_object* v_val_1567_; lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1596_; 
v_val_1567_ = lean_ctor_get(v___x_1566_, 0);
v_isSharedCheck_1596_ = !lean_is_exclusive(v___x_1566_);
if (v_isSharedCheck_1596_ == 0)
{
v___x_1569_ = v___x_1566_;
v_isShared_1570_ = v_isSharedCheck_1596_;
goto v_resetjp_1568_;
}
else
{
lean_inc(v_val_1567_);
lean_dec(v___x_1566_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1596_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
lean_object* v_score_1572_; uint8_t v___x_1593_; 
v___x_1593_ = lean_nat_dec_eq(v___x_1560_, v___x_1559_);
if (v___x_1593_ == 0)
{
v_score_1572_ = v_val_1567_;
goto v___jp_1571_;
}
else
{
lean_object* v___x_1594_; lean_object* v_score_1595_; 
v___x_1594_ = lean_obj_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__2);
v_score_1595_ = lean_int_mul(v_val_1567_, v___x_1594_);
lean_dec(v_val_1567_);
v_score_1572_ = v_score_1595_;
goto v___jp_1571_;
}
v___jp_1571_:
{
lean_object* v_perfect_1573_; lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v_perfectMatch_1580_; double v___x_1581_; lean_object* v___x_1582_; double v___x_1583_; double v_normScore_1584_; double v___x_1585_; double v___x_1586_; double v___x_1587_; double v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1591_; 
v_perfect_1573_ = lean_unsigned_to_nat(4u);
v___x_1574_ = lean_nat_mul(v_perfect_1573_, v___x_1560_);
v___x_1575_ = lean_unsigned_to_nat(1u);
v___x_1576_ = lean_nat_add(v___x_1560_, v___x_1575_);
v___x_1577_ = lean_nat_mul(v___x_1560_, v___x_1576_);
lean_dec(v___x_1576_);
v___x_1578_ = lean_nat_shiftr(v___x_1577_, v___x_1575_);
lean_dec(v___x_1577_);
v___x_1579_ = lean_nat_sub(v___x_1578_, v___x_1575_);
lean_dec(v___x_1578_);
v_perfectMatch_1580_ = lean_nat_add(v___x_1574_, v___x_1579_);
lean_dec(v___x_1579_);
lean_dec(v___x_1574_);
v___x_1581_ = l_Float_ofInt(v_score_1572_);
lean_dec(v_score_1572_);
v___x_1582_ = lean_nat_to_int(v_perfectMatch_1580_);
v___x_1583_ = l_Float_ofInt(v___x_1582_);
lean_dec(v___x_1582_);
v_normScore_1584_ = lean_float_div(v___x_1581_, v___x_1583_);
v___x_1585_ = lean_float_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__0);
v___x_1586_ = lean_float_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__1);
v___x_1587_ = lean_float_maximum(v___x_1586_, v_normScore_1584_);
v___x_1588_ = lean_float_minimum(v___x_1585_, v___x_1587_);
v___x_1589_ = lean_box_float(v___x_1588_);
if (v_isShared_1570_ == 0)
{
lean_ctor_set(v___x_1569_, 0, v___x_1589_);
v___x_1591_ = v___x_1569_;
goto v_reusejp_1590_;
}
else
{
lean_object* v_reuseFailAlloc_1592_; 
v_reuseFailAlloc_1592_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1592_, 0, v___x_1589_);
v___x_1591_ = v_reuseFailAlloc_1592_;
goto v_reusejp_1590_;
}
v_reusejp_1590_:
{
return v___x_1591_;
}
}
}
}
else
{
lean_object* v___x_1597_; 
lean_dec(v___x_1566_);
v___x_1597_ = lean_box(0);
return v___x_1597_;
}
}
}
else
{
lean_object* v___x_1598_; 
v___x_1598_ = lean_box(0);
return v___x_1598_;
}
}
else
{
lean_object* v___x_1599_; 
v___x_1599_ = lean_obj_once(&l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3, &l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3_once, _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3);
return v___x_1599_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___boxed(lean_object* v_pattern_1600_, lean_object* v_word_1601_){
_start:
{
lean_object* v_res_1602_; 
v_res_1602_ = l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(v_pattern_1600_, v_word_1601_);
lean_dec_ref(v_word_1601_);
lean_dec_ref(v_pattern_1600_);
return v_res_1602_;
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(lean_object* v_pattern_1603_, lean_object* v_word_1604_, double v_threshold_1605_){
_start:
{
lean_object* v___x_1606_; 
v___x_1606_ = l_Lean_FuzzyMatching_fuzzyMatchScore_x3f(v_pattern_1603_, v_word_1604_);
if (lean_obj_tag(v___x_1606_) == 0)
{
return v___x_1606_;
}
else
{
lean_object* v_val_1607_; double v___x_1608_; uint8_t v___x_1609_; 
v_val_1607_ = lean_ctor_get(v___x_1606_, 0);
v___x_1608_ = lean_unbox_float(v_val_1607_);
v___x_1609_ = lean_float_decLt(v_threshold_1605_, v___x_1608_);
if (v___x_1609_ == 0)
{
lean_object* v___x_1610_; 
lean_dec_ref_known(v___x_1606_, 1);
v___x_1610_ = lean_box(0);
return v___x_1610_;
}
else
{
return v___x_1606_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f___boxed(lean_object* v_pattern_1611_, lean_object* v_word_1612_, lean_object* v_threshold_1613_){
_start:
{
double v_threshold_boxed_1614_; lean_object* v_res_1615_; 
v_threshold_boxed_1614_ = lean_unbox_float(v_threshold_1613_);
lean_dec_ref(v_threshold_1613_);
v_res_1615_ = l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(v_pattern_1611_, v_word_1612_, v_threshold_boxed_1614_);
lean_dec_ref(v_word_1612_);
lean_dec_ref(v_pattern_1611_);
return v_res_1615_;
}
}
LEAN_EXPORT uint8_t l_Lean_FuzzyMatching_fuzzyMatch(lean_object* v_pattern_1616_, lean_object* v_word_1617_, double v_threshold_1618_){
_start:
{
lean_object* v___x_1619_; 
v___x_1619_ = l_Lean_FuzzyMatching_fuzzyMatchScoreWithThreshold_x3f(v_pattern_1616_, v_word_1617_, v_threshold_1618_);
if (lean_obj_tag(v___x_1619_) == 0)
{
uint8_t v___x_1620_; 
v___x_1620_ = 0;
return v___x_1620_;
}
else
{
uint8_t v___x_1621_; 
lean_dec_ref_known(v___x_1619_, 1);
v___x_1621_ = 1;
return v___x_1621_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_FuzzyMatching_fuzzyMatch___boxed(lean_object* v_pattern_1622_, lean_object* v_word_1623_, lean_object* v_threshold_1624_){
_start:
{
double v_threshold_boxed_1625_; uint8_t v_res_1626_; lean_object* v_r_1627_; 
v_threshold_boxed_1625_ = lean_unbox_float(v_threshold_1624_);
lean_dec_ref(v_threshold_1624_);
v_res_1626_ = l_Lean_FuzzyMatching_fuzzyMatch(v_pattern_1622_, v_word_1623_, v_threshold_boxed_1625_);
lean_dec_ref(v_word_1623_);
lean_dec_ref(v_pattern_1622_);
v_r_1627_ = lean_box(v_res_1626_);
return v_r_1627_;
}
}
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_OfScientific(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Completion_CompletionUtils(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_FuzzyMatching(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_OfScientific(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion_CompletionUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_FuzzyMatching_instInhabitedCharRole_default = _init_l_Lean_FuzzyMatching_instInhabitedCharRole_default();
l_Lean_FuzzyMatching_instInhabitedCharRole = _init_l_Lean_FuzzyMatching_instInhabitedCharRole();
l_Lean_FuzzyMatching_instInhabitedScore_default = _init_l_Lean_FuzzyMatching_instInhabitedScore_default();
l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore = _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_instInhabitedScore();
l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful = _init_l___private_Lean_Data_FuzzyMatching_0__Lean_FuzzyMatching_Score_awful();
l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1 = _init_l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1();
lean_mark_persistent(l_Lean_FuzzyMatching_fuzzyMatchScore_x3f___closed__3___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_FuzzyMatching(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* initialize_Init_Data_OfScientific(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* initialize_Init_Data_Range(uint8_t builtin);
lean_object* initialize_Lean_Server_Completion_CompletionUtils(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_FuzzyMatching(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_OfScientific(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Completion_CompletionUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_FuzzyMatching(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_FuzzyMatching(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_FuzzyMatching(builtin);
}
#ifdef __cplusplus
}
#endif
