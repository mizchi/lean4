// Lean compiler output
// Module: Init.Data.Format.Basic
// Imports: public import Init.Data.Int.Basic public import Init.Data.String.Bootstrap import Init.Control.State import Init.Data.Nat.Bitwise.Basic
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
typedef struct lean_struct_u8_u8_o { uint8_t f0; uint8_t f1; lean_object* f2; } lean_struct_u8_u8_o;
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_string_posof(lean_object*, uint32_t);
lean_object* lean_string_offsetofpos(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_get(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_string_pushn(lean_object*, uint32_t, lean_object*);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Format_instInhabitedFlattenBehavior_default;
LEAN_EXPORT uint8_t l_Std_Format_instInhabitedFlattenBehavior;
LEAN_EXPORT uint8_t l_Std_Format_instBEqFlattenBehavior_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Std_Format_instBEqFlattenBehavior_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Format_instBEqFlattenBehavior___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Format_instBEqFlattenBehavior_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Format_instBEqFlattenBehavior___closed__0 = (const lean_object*)&l_Std_Format_instBEqFlattenBehavior___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Format_instBEqFlattenBehavior = (const lean_object*)&l_Std_Format_instBEqFlattenBehavior___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Format_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_nil_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_nil_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_line_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_line_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_align_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_align_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_text_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_text_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_nest_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_nest_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_append_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_append_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_group_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_group_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_tag_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_tag_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instInhabitedFormat_default;
LEAN_EXPORT lean_object* l_Std_instInhabitedFormat;
static const lean_string_object l_Std_Format_isEmpty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Format_isEmpty___closed__0 = (const lean_object*)&l_Std_Format_isEmpty___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Format_isEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_fill(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_instAppend___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Std_Format_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Format_instAppend___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Format_instAppend___closed__0 = (const lean_object*)&l_Std_Format_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Format_instAppend = (const lean_object*)&l_Std_Format_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Format_instCoeString___lam__0(lean_object*);
static const lean_closure_object l_Std_Format_instCoeString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Format_instCoeString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Format_instCoeString___closed__0 = (const lean_object*)&l_Std_Format_instCoeString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Format_instCoeString = (const lean_object*)&l_Std_Format_instCoeString___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_join_spec__0(lean_object*, lean_object*);
static const lean_ctor_object l_Std_Format_join___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Format_isEmpty___closed__0_value)}};
static const lean_object* l_Std_Format_join___closed__0 = (const lean_object*)&l_Std_Format_join___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Format_join(lean_object*);
LEAN_EXPORT uint8_t l_Std_Format_isNil(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_isNil___boxed(lean_object*);
static const lean_ctor_object l_Std_Format_instInhabitedSpaceResult_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Std_Format_instInhabitedSpaceResult_default___closed__0 = (const lean_object*)&l_Std_Format_instInhabitedSpaceResult_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Format_instInhabitedSpaceResult_default = (const lean_object*)&l_Std_Format_instInhabitedSpaceResult_default___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instInhabitedSpaceResult = (const lean_object*)&l_Std_Format_instInhabitedSpaceResult_default___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_merge(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_merge___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_spec__0(lean_object*);
static const lean_ctor_object l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___closed__0 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___closed__0_value;
LEAN_EXPORT lean_struct_u8_u8_o l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Format_instBEqFlattenAllowability_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_instBEqFlattenAllowability_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Format_instBEqFlattenAllowability___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Format_instBEqFlattenAllowability_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Format_instBEqFlattenAllowability___closed__0 = (const lean_object*)&l_Std_Format_instBEqFlattenAllowability___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Format_instBEqFlattenAllowability = (const lean_object*)&l_Std_Format_instBEqFlattenAllowability___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Format_FlattenAllowability_shouldFlatten(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_shouldFlatten___boxed(lean_object*);
LEAN_EXPORT lean_struct_u8_u8_o l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__5(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "unreachable"};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___closed__0 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_prettyM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_prettyM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_bracket(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Format_paren___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Std_Format_paren___closed__0 = (const lean_object*)&l_Std_Format_paren___closed__0_value;
static const lean_string_object l_Std_Format_paren___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Std_Format_paren___closed__1 = (const lean_object*)&l_Std_Format_paren___closed__1_value;
static lean_once_cell_t l_Std_Format_paren___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Format_paren___closed__2;
static lean_once_cell_t l_Std_Format_paren___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Format_paren___closed__3;
static const lean_ctor_object l_Std_Format_paren___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Format_paren___closed__0_value)}};
static const lean_object* l_Std_Format_paren___closed__4 = (const lean_object*)&l_Std_Format_paren___closed__4_value;
static const lean_ctor_object l_Std_Format_paren___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Format_paren___closed__1_value)}};
static const lean_object* l_Std_Format_paren___closed__5 = (const lean_object*)&l_Std_Format_paren___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Format_paren(lean_object*);
static const lean_string_object l_Std_Format_sbracket___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Std_Format_sbracket___closed__0 = (const lean_object*)&l_Std_Format_sbracket___closed__0_value;
static const lean_string_object l_Std_Format_sbracket___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Std_Format_sbracket___closed__1 = (const lean_object*)&l_Std_Format_sbracket___closed__1_value;
static lean_once_cell_t l_Std_Format_sbracket___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Format_sbracket___closed__2;
static lean_once_cell_t l_Std_Format_sbracket___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Format_sbracket___closed__3;
static const lean_ctor_object l_Std_Format_sbracket___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Format_sbracket___closed__0_value)}};
static const lean_object* l_Std_Format_sbracket___closed__4 = (const lean_object*)&l_Std_Format_sbracket___closed__4_value;
static const lean_ctor_object l_Std_Format_sbracket___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Format_sbracket___closed__1_value)}};
static const lean_object* l_Std_Format_sbracket___closed__5 = (const lean_object*)&l_Std_Format_sbracket___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Format_sbracket(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_bracketFill(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_defIndent;
LEAN_EXPORT uint8_t l_Std_Format_defUnicode;
LEAN_EXPORT lean_object* l_Std_Format_defWidth;
static lean_once_cell_t l_Std_Format_nestD___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Format_nestD___closed__0;
LEAN_EXPORT lean_object* l_Std_Format_nestD(lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_indentD(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__0 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__0_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__1 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__1_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__2, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__2 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__2_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__3___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__3 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__3_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__4 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__4_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__5 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__5_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__6 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__6_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__7 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__7_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__8 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__8_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__9 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__9_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__10 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__10_value;
static const lean_ctor_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__4_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__5_value)}};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__11 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__11_value;
static const lean_ctor_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__11_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__6_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__7_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__8_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__9_value)}};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__12 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__12_value;
static const lean_ctor_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__12_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__10_value)}};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_get, .m_arity = 4, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__14 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__14_value;
static const lean_closure_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_bind, .m_arity = 8, .m_num_fixed = 7, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__14_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__2_value)} };
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__15 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__15_value;
static const lean_ctor_object l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__0_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__1_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__15_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__3_value),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__3_value)}};
static const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__16 = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__16_value;
LEAN_EXPORT const lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState = (const lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__16_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__1, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__0 = (const lean_object*)&l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__4, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__1 = (const lean_object*)&l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__7, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__2 = (const lean_object*)&l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_instMonad___redArg___lam__9, .m_arity = 6, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__3 = (const lean_object*)&l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_map, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__4 = (const lean_object*)&l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_pure, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__5 = (const lean_object*)&l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateT_bind, .m_arity = 8, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___closed__13_value)} };
static const lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__6 = (const lean_object*)&l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_prettyM___at___00Std_Format_pretty_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_prettyM___at___00Std_Format_pretty_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_pretty___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instToFormatFormat___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToFormatFormat___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_instToFormatFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToFormatFormat___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToFormatFormat___closed__0 = (const lean_object*)&l_Std_instToFormatFormat___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instToFormatFormat = (const lean_object*)&l_Std_instToFormatFormat___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instToFormatString___lam__0(lean_object*);
static const lean_closure_object l_Std_instToFormatString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToFormatString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToFormatString___closed__0 = (const lean_object*)&l_Std_instToFormatString___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instToFormatString = (const lean_object*)&l_Std_instToFormatString___closed__0_value;
LEAN_EXPORT lean_object* l_Std_Format_joinSep___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_prefixJoin___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_prefixJoin___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_prefixJoin(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSuffix___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSuffix___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSuffix(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Std_Format_FlattenBehavior_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Std_Format_FlattenBehavior_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Std_Format_FlattenBehavior_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim___redArg(lean_object* v_allOrNone_22_){
_start:
{
lean_inc(v_allOrNone_22_);
return v_allOrNone_22_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim___redArg___boxed(lean_object* v_allOrNone_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Std_Format_FlattenBehavior_allOrNone_elim___redArg(v_allOrNone_23_);
lean_dec(v_allOrNone_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_allOrNone_28_){
_start:
{
lean_inc(v_allOrNone_28_);
return v_allOrNone_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_allOrNone_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_allOrNone_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Std_Format_FlattenBehavior_allOrNone_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_allOrNone_32_);
lean_dec(v_allOrNone_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim___redArg(lean_object* v_fill_35_){
_start:
{
lean_inc(v_fill_35_);
return v_fill_35_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim___redArg___boxed(lean_object* v_fill_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_Format_FlattenBehavior_fill_elim___redArg(v_fill_36_);
lean_dec(v_fill_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_fill_41_){
_start:
{
lean_inc(v_fill_41_);
return v_fill_41_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenBehavior_fill_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_fill_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Std_Format_FlattenBehavior_fill_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_fill_45_);
lean_dec(v_fill_45_);
return v_res_47_;
}
}
static uint8_t _init_l_Std_Format_instInhabitedFlattenBehavior_default(void){
_start:
{
uint8_t v___x_48_; 
v___x_48_ = 0;
return v___x_48_;
}
}
static uint8_t _init_l_Std_Format_instInhabitedFlattenBehavior(void){
_start:
{
uint8_t v___x_49_; 
v___x_49_ = 0;
return v___x_49_;
}
}
LEAN_EXPORT uint8_t l_Std_Format_instBEqFlattenBehavior_beq(uint8_t v_x_50_, uint8_t v_y_51_){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; uint8_t v___x_56_; 
v___x_52_ = lean_box(v_x_50_);
v___x_53_ = lean_obj_tag_nat(v___x_52_);
lean_dec(v___x_52_);
v___x_54_ = lean_box(v_y_51_);
v___x_55_ = lean_obj_tag_nat(v___x_54_);
lean_dec(v___x_54_);
v___x_56_ = lean_nat_dec_eq(v___x_53_, v___x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_instBEqFlattenBehavior_beq___boxed(lean_object* v_x_57_, lean_object* v_y_58_){
_start:
{
uint8_t v_x_24__boxed_59_; uint8_t v_y_25__boxed_60_; uint8_t v_res_61_; lean_object* v_r_62_; 
v_x_24__boxed_59_ = lean_unbox(v_x_57_);
v_y_25__boxed_60_ = lean_unbox(v_y_58_);
v_res_61_ = l_Std_Format_instBEqFlattenBehavior_beq(v_x_24__boxed_59_, v_y_25__boxed_60_);
v_r_62_ = lean_box(v_res_61_);
return v_r_62_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_ctorIdx___impl(lean_object* v_x_65_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = lean_obj_tag_nat(v_x_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_ctorIdx___impl___boxed(lean_object* v_x_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Std_Format_ctorIdx___impl(v_x_67_);
lean_dec(v_x_67_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_ctorElim___redArg(lean_object* v_t_69_, lean_object* v_k_70_){
_start:
{
switch(lean_obj_tag(v_t_69_))
{
case 2:
{
uint8_t v_force_71_; lean_object* v___x_72_; lean_object* v___x_73_; 
v_force_71_ = lean_ctor_get_uint8(v_t_69_, 0);
lean_dec_ref_known(v_t_69_, 0);
v___x_72_ = lean_box(v_force_71_);
v___x_73_ = lean_apply_1(v_k_70_, v___x_72_);
return v___x_73_;
}
case 3:
{
lean_object* v_a_74_; lean_object* v___x_75_; 
v_a_74_ = lean_ctor_get(v_t_69_, 0);
lean_inc_ref(v_a_74_);
lean_dec_ref_known(v_t_69_, 1);
v___x_75_ = lean_apply_1(v_k_70_, v_a_74_);
return v___x_75_;
}
case 4:
{
lean_object* v_indent_76_; lean_object* v_f_77_; lean_object* v___x_78_; 
v_indent_76_ = lean_ctor_get(v_t_69_, 0);
lean_inc(v_indent_76_);
v_f_77_ = lean_ctor_get(v_t_69_, 1);
lean_inc(v_f_77_);
lean_dec_ref_known(v_t_69_, 2);
v___x_78_ = lean_apply_2(v_k_70_, v_indent_76_, v_f_77_);
return v___x_78_;
}
case 5:
{
lean_object* v_a_79_; lean_object* v_a_80_; lean_object* v___x_81_; 
v_a_79_ = lean_ctor_get(v_t_69_, 0);
lean_inc(v_a_79_);
v_a_80_ = lean_ctor_get(v_t_69_, 1);
lean_inc(v_a_80_);
lean_dec_ref_known(v_t_69_, 2);
v___x_81_ = lean_apply_2(v_k_70_, v_a_79_, v_a_80_);
return v___x_81_;
}
case 6:
{
lean_object* v_a_82_; uint8_t v_behavior_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v_a_82_ = lean_ctor_get(v_t_69_, 0);
lean_inc(v_a_82_);
v_behavior_83_ = lean_ctor_get_uint8(v_t_69_, sizeof(void*)*1);
lean_dec_ref_known(v_t_69_, 1);
v___x_84_ = lean_box(v_behavior_83_);
v___x_85_ = lean_apply_2(v_k_70_, v_a_82_, v___x_84_);
return v___x_85_;
}
case 7:
{
lean_object* v_a_86_; lean_object* v_a_87_; lean_object* v___x_88_; 
v_a_86_ = lean_ctor_get(v_t_69_, 0);
lean_inc(v_a_86_);
v_a_87_ = lean_ctor_get(v_t_69_, 1);
lean_inc(v_a_87_);
lean_dec_ref_known(v_t_69_, 2);
v___x_88_ = lean_apply_2(v_k_70_, v_a_86_, v_a_87_);
return v___x_88_;
}
default: 
{
lean_dec(v_t_69_);
return v_k_70_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_ctorElim(lean_object* v_motive_89_, lean_object* v_ctorIdx_90_, lean_object* v_t_91_, lean_object* v_h_92_, lean_object* v_k_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = l_Std_Format_ctorElim___redArg(v_t_91_, v_k_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_ctorElim___boxed(lean_object* v_motive_95_, lean_object* v_ctorIdx_96_, lean_object* v_t_97_, lean_object* v_h_98_, lean_object* v_k_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Std_Format_ctorElim(v_motive_95_, v_ctorIdx_96_, v_t_97_, v_h_98_, v_k_99_);
lean_dec(v_ctorIdx_96_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_nil_elim___redArg(lean_object* v_t_101_, lean_object* v_nil_102_){
_start:
{
lean_object* v___x_103_; 
v___x_103_ = l_Std_Format_ctorElim___redArg(v_t_101_, v_nil_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_nil_elim(lean_object* v_motive_104_, lean_object* v_t_105_, lean_object* v_h_106_, lean_object* v_nil_107_){
_start:
{
lean_object* v___x_108_; 
v___x_108_ = l_Std_Format_ctorElim___redArg(v_t_105_, v_nil_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_line_elim___redArg(lean_object* v_t_109_, lean_object* v_line_110_){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = l_Std_Format_ctorElim___redArg(v_t_109_, v_line_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_line_elim(lean_object* v_motive_112_, lean_object* v_t_113_, lean_object* v_h_114_, lean_object* v_line_115_){
_start:
{
lean_object* v___x_116_; 
v___x_116_ = l_Std_Format_ctorElim___redArg(v_t_113_, v_line_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_align_elim___redArg(lean_object* v_t_117_, lean_object* v_align_118_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = l_Std_Format_ctorElim___redArg(v_t_117_, v_align_118_);
return v___x_119_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_align_elim(lean_object* v_motive_120_, lean_object* v_t_121_, lean_object* v_h_122_, lean_object* v_align_123_){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = l_Std_Format_ctorElim___redArg(v_t_121_, v_align_123_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_text_elim___redArg(lean_object* v_t_125_, lean_object* v_text_126_){
_start:
{
lean_object* v___x_127_; 
v___x_127_ = l_Std_Format_ctorElim___redArg(v_t_125_, v_text_126_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_text_elim(lean_object* v_motive_128_, lean_object* v_t_129_, lean_object* v_h_130_, lean_object* v_text_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Std_Format_ctorElim___redArg(v_t_129_, v_text_131_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_nest_elim___redArg(lean_object* v_t_133_, lean_object* v_nest_134_){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = l_Std_Format_ctorElim___redArg(v_t_133_, v_nest_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_nest_elim(lean_object* v_motive_136_, lean_object* v_t_137_, lean_object* v_h_138_, lean_object* v_nest_139_){
_start:
{
lean_object* v___x_140_; 
v___x_140_ = l_Std_Format_ctorElim___redArg(v_t_137_, v_nest_139_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_append_elim___redArg(lean_object* v_t_141_, lean_object* v_append_142_){
_start:
{
lean_object* v___x_143_; 
v___x_143_ = l_Std_Format_ctorElim___redArg(v_t_141_, v_append_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_append_elim(lean_object* v_motive_144_, lean_object* v_t_145_, lean_object* v_h_146_, lean_object* v_append_147_){
_start:
{
lean_object* v___x_148_; 
v___x_148_ = l_Std_Format_ctorElim___redArg(v_t_145_, v_append_147_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_group_elim___redArg(lean_object* v_t_149_, lean_object* v_group_150_){
_start:
{
lean_object* v___x_151_; 
v___x_151_ = l_Std_Format_ctorElim___redArg(v_t_149_, v_group_150_);
return v___x_151_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_group_elim(lean_object* v_motive_152_, lean_object* v_t_153_, lean_object* v_h_154_, lean_object* v_group_155_){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Std_Format_ctorElim___redArg(v_t_153_, v_group_155_);
return v___x_156_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_tag_elim___redArg(lean_object* v_t_157_, lean_object* v_tag_158_){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = l_Std_Format_ctorElim___redArg(v_t_157_, v_tag_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_tag_elim(lean_object* v_motive_160_, lean_object* v_t_161_, lean_object* v_h_162_, lean_object* v_tag_163_){
_start:
{
lean_object* v___x_164_; 
v___x_164_ = l_Std_Format_ctorElim___redArg(v_t_161_, v_tag_163_);
return v___x_164_;
}
}
static lean_object* _init_l_Std_instInhabitedFormat_default(void){
_start:
{
lean_object* v___x_165_; 
v___x_165_ = lean_box(0);
return v___x_165_;
}
}
static lean_object* _init_l_Std_instInhabitedFormat(void){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = lean_box(0);
return v___x_166_;
}
}
LEAN_EXPORT uint8_t l_Std_Format_isEmpty(lean_object* v_x_168_){
_start:
{
switch(lean_obj_tag(v_x_168_))
{
case 1:
{
uint8_t v___x_169_; 
v___x_169_ = 0;
return v___x_169_;
}
case 3:
{
lean_object* v_a_170_; lean_object* v___x_171_; uint8_t v___x_172_; 
v_a_170_ = lean_ctor_get(v_x_168_, 0);
v___x_171_ = ((lean_object*)(l_Std_Format_isEmpty___closed__0));
v___x_172_ = lean_string_dec_eq(v_a_170_, v___x_171_);
return v___x_172_;
}
case 4:
{
lean_object* v_f_173_; 
v_f_173_ = lean_ctor_get(v_x_168_, 1);
v_x_168_ = v_f_173_;
goto _start;
}
case 5:
{
lean_object* v_a_175_; lean_object* v_a_176_; uint8_t v___x_177_; 
v_a_175_ = lean_ctor_get(v_x_168_, 0);
v_a_176_ = lean_ctor_get(v_x_168_, 1);
v___x_177_ = l_Std_Format_isEmpty(v_a_175_);
if (v___x_177_ == 0)
{
return v___x_177_;
}
else
{
v_x_168_ = v_a_176_;
goto _start;
}
}
case 6:
{
lean_object* v_a_179_; 
v_a_179_ = lean_ctor_get(v_x_168_, 0);
v_x_168_ = v_a_179_;
goto _start;
}
case 7:
{
lean_object* v_a_181_; 
v_a_181_ = lean_ctor_get(v_x_168_, 1);
v_x_168_ = v_a_181_;
goto _start;
}
default: 
{
uint8_t v___x_183_; 
v___x_183_ = 1;
return v___x_183_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_isEmpty___boxed(lean_object* v_x_184_){
_start:
{
uint8_t v_res_185_; lean_object* v_r_186_; 
v_res_185_ = l_Std_Format_isEmpty(v_x_184_);
lean_dec(v_x_184_);
v_r_186_ = lean_box(v_res_185_);
return v_r_186_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_fill(lean_object* v_f_187_){
_start:
{
uint8_t v___x_188_; lean_object* v___x_189_; 
v___x_188_ = 1;
v___x_189_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_189_, 0, v_f_187_);
lean_ctor_set_uint8(v___x_189_, sizeof(void*)*1, v___x_188_);
return v___x_189_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_instAppend___lam__0(lean_object* v_a_190_, lean_object* v_a_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_192_, 0, v_a_190_);
lean_ctor_set(v___x_192_, 1, v_a_191_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_instCoeString___lam__0(lean_object* v_a_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_196_, 0, v_a_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_join_spec__0(lean_object* v_x_199_, lean_object* v_x_200_){
_start:
{
if (lean_obj_tag(v_x_200_) == 0)
{
return v_x_199_;
}
else
{
lean_object* v_head_201_; lean_object* v_tail_202_; lean_object* v___x_204_; uint8_t v_isShared_205_; uint8_t v_isSharedCheck_210_; 
v_head_201_ = lean_ctor_get(v_x_200_, 0);
v_tail_202_ = lean_ctor_get(v_x_200_, 1);
v_isSharedCheck_210_ = !lean_is_exclusive(v_x_200_);
if (v_isSharedCheck_210_ == 0)
{
v___x_204_ = v_x_200_;
v_isShared_205_ = v_isSharedCheck_210_;
goto v_resetjp_203_;
}
else
{
lean_inc(v_tail_202_);
lean_inc(v_head_201_);
lean_dec(v_x_200_);
v___x_204_ = lean_box(0);
v_isShared_205_ = v_isSharedCheck_210_;
goto v_resetjp_203_;
}
v_resetjp_203_:
{
lean_object* v___x_207_; 
if (v_isShared_205_ == 0)
{
lean_ctor_set_tag(v___x_204_, 5);
lean_ctor_set(v___x_204_, 1, v_head_201_);
lean_ctor_set(v___x_204_, 0, v_x_199_);
v___x_207_ = v___x_204_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_209_; 
v_reuseFailAlloc_209_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_209_, 0, v_x_199_);
lean_ctor_set(v_reuseFailAlloc_209_, 1, v_head_201_);
v___x_207_ = v_reuseFailAlloc_209_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
v_x_199_ = v___x_207_;
v_x_200_ = v_tail_202_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_join(lean_object* v_xs_213_){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; 
v___x_214_ = ((lean_object*)(l_Std_Format_join___closed__0));
v___x_215_ = l_List_foldl___at___00Std_Format_join_spec__0(v___x_214_, v_xs_213_);
return v___x_215_;
}
}
LEAN_EXPORT uint8_t l_Std_Format_isNil(lean_object* v_x_216_){
_start:
{
if (lean_obj_tag(v_x_216_) == 0)
{
uint8_t v___x_217_; 
v___x_217_ = 1;
return v___x_217_;
}
else
{
uint8_t v___x_218_; 
v___x_218_ = 0;
return v___x_218_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_isNil___boxed(lean_object* v_x_219_){
_start:
{
uint8_t v_res_220_; lean_object* v_r_221_; 
v_res_220_ = l_Std_Format_isNil(v_x_219_);
lean_dec(v_x_219_);
v_r_221_ = lean_box(v_res_220_);
return v_r_221_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_merge(lean_object* v_w_227_, lean_object* v_r_u2081_228_, lean_object* v_r_u2082_229_){
_start:
{
uint8_t v_foundLine_230_; lean_object* v_space_231_; uint8_t v___x_232_; 
v_foundLine_230_ = lean_ctor_get_uint8(v_r_u2081_228_, sizeof(void*)*1);
v_space_231_ = lean_ctor_get(v_r_u2081_228_, 0);
v___x_232_ = lean_nat_dec_lt(v_w_227_, v_space_231_);
if (v___x_232_ == 0)
{
if (v_foundLine_230_ == 0)
{
lean_object* v___x_233_; lean_object* v_r_u2082_234_; uint8_t v_foundLine_235_; uint8_t v_foundFlattenedHardLine_236_; lean_object* v_space_237_; lean_object* v___x_239_; uint8_t v_isShared_240_; uint8_t v_isSharedCheck_245_; 
v___x_233_ = lean_nat_sub(v_w_227_, v_space_231_);
v_r_u2082_234_ = lean_apply_1(v_r_u2082_229_, v___x_233_);
v_foundLine_235_ = lean_ctor_get_uint8(v_r_u2082_234_, sizeof(void*)*1);
v_foundFlattenedHardLine_236_ = lean_ctor_get_uint8(v_r_u2082_234_, sizeof(void*)*1 + 1);
v_space_237_ = lean_ctor_get(v_r_u2082_234_, 0);
v_isSharedCheck_245_ = !lean_is_exclusive(v_r_u2082_234_);
if (v_isSharedCheck_245_ == 0)
{
v___x_239_ = v_r_u2082_234_;
v_isShared_240_ = v_isSharedCheck_245_;
goto v_resetjp_238_;
}
else
{
lean_inc(v_space_237_);
lean_dec(v_r_u2082_234_);
v___x_239_ = lean_box(0);
v_isShared_240_ = v_isSharedCheck_245_;
goto v_resetjp_238_;
}
v_resetjp_238_:
{
lean_object* v___x_241_; lean_object* v___x_243_; 
v___x_241_ = lean_nat_add(v_space_231_, v_space_237_);
lean_dec(v_space_237_);
if (v_isShared_240_ == 0)
{
lean_ctor_set(v___x_239_, 0, v___x_241_);
v___x_243_ = v___x_239_;
goto v_reusejp_242_;
}
else
{
lean_object* v_reuseFailAlloc_244_; 
v_reuseFailAlloc_244_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_244_, 0, v___x_241_);
lean_ctor_set_uint8(v_reuseFailAlloc_244_, sizeof(void*)*1, v_foundLine_235_);
lean_ctor_set_uint8(v_reuseFailAlloc_244_, sizeof(void*)*1 + 1, v_foundFlattenedHardLine_236_);
v___x_243_ = v_reuseFailAlloc_244_;
goto v_reusejp_242_;
}
v_reusejp_242_:
{
return v___x_243_;
}
}
}
else
{
lean_dec_ref(v_r_u2082_229_);
lean_inc_ref(v_r_u2081_228_);
return v_r_u2081_228_;
}
}
else
{
lean_dec_ref(v_r_u2082_229_);
lean_inc_ref(v_r_u2081_228_);
return v_r_u2081_228_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_merge___boxed(lean_object* v_w_246_, lean_object* v_r_u2081_247_, lean_object* v_r_u2082_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l___private_Init_Data_Format_Basic_0__Std_Format_merge(v_w_246_, v_r_u2081_247_, v_r_u2082_248_);
lean_dec_ref(v_r_u2081_247_);
lean_dec(v_w_246_);
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_spec__0(lean_object* v_a_250_){
_start:
{
lean_object* v___x_251_; 
v___x_251_ = lean_nat_to_int(v_a_250_);
return v___x_251_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed(lean_object* v_x_255_, uint8_t v_x_256_, lean_object* v_x_257_, lean_object* v_x_258_){
_start:
{
switch(lean_obj_tag(v_x_255_))
{
case 0:
{
lean_object* v___x_259_; uint8_t v___f_260_; uint8_t v___f_261_; lean_object* v___f_262_; lean_struct_u8_u8_o v___s_263_; 
lean_dec(v_x_258_);
lean_dec(v_x_257_);
v___x_259_ = ((lean_object*)(l_Std_Format_instInhabitedSpaceResult_default___closed__0));
v___f_260_ = lean_ctor_get_uint8(v___x_259_, sizeof(void*)*1);
v___f_261_ = lean_ctor_get_uint8(v___x_259_, sizeof(void*)*1 + 1);
v___f_262_ = lean_ctor_get(v___x_259_, 0);
lean_inc(v___f_262_);
v___s_263_.f0 = v___f_260_;
v___s_263_.f1 = v___f_261_;
v___s_263_.f2 = v___f_262_;
return v___s_263_;
}
case 1:
{
lean_dec(v_x_258_);
lean_dec(v_x_257_);
if (v_x_256_ == 0)
{
uint8_t v___x_264_; lean_object* v___x_265_; lean_struct_u8_u8_o v___s_266_; 
v___x_264_ = 1;
v___x_265_ = lean_unsigned_to_nat(0u);
v___s_266_.f0 = v___x_264_;
v___s_266_.f1 = v_x_256_;
v___s_266_.f2 = v___x_265_;
return v___s_266_;
}
else
{
lean_object* v___x_267_; uint8_t v___f_268_; uint8_t v___f_269_; lean_object* v___f_270_; lean_struct_u8_u8_o v___s_271_; 
v___x_267_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___closed__0));
v___f_268_ = lean_ctor_get_uint8(v___x_267_, sizeof(void*)*1);
v___f_269_ = lean_ctor_get_uint8(v___x_267_, sizeof(void*)*1 + 1);
v___f_270_ = lean_ctor_get(v___x_267_, 0);
lean_inc(v___f_270_);
v___s_271_.f0 = v___f_268_;
v___s_271_.f1 = v___f_269_;
v___s_271_.f2 = v___f_270_;
return v___s_271_;
}
}
case 2:
{
uint8_t v_force_272_; uint8_t v___y_274_; 
v_force_272_ = lean_ctor_get_uint8(v_x_255_, 0);
lean_dec_ref_known(v_x_255_, 0);
if (v_x_256_ == 0)
{
v___y_274_ = v_x_256_;
goto v___jp_273_;
}
else
{
if (v_force_272_ == 0)
{
lean_object* v___x_283_; lean_struct_u8_u8_o v___s_284_; 
lean_dec(v_x_258_);
lean_dec(v_x_257_);
v___x_283_ = lean_unsigned_to_nat(0u);
v___s_284_.f0 = v_force_272_;
v___s_284_.f1 = v_force_272_;
v___s_284_.f2 = v___x_283_;
return v___s_284_;
}
else
{
uint8_t v___x_285_; 
v___x_285_ = 0;
v___y_274_ = v___x_285_;
goto v___jp_273_;
}
}
v___jp_273_:
{
lean_object* v___x_275_; uint8_t v___x_276_; 
v___x_275_ = lean_nat_to_int(v_x_258_);
v___x_276_ = lean_int_dec_lt(v___x_275_, v_x_257_);
if (v___x_276_ == 0)
{
uint8_t v___x_277_; lean_object* v___x_278_; lean_struct_u8_u8_o v___s_279_; 
lean_dec(v___x_275_);
lean_dec(v_x_257_);
v___x_277_ = 1;
v___x_278_ = lean_unsigned_to_nat(0u);
v___s_279_.f0 = v___x_277_;
v___s_279_.f1 = v___x_276_;
v___s_279_.f2 = v___x_278_;
return v___s_279_;
}
else
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_struct_u8_u8_o v___s_282_; 
v___x_280_ = lean_int_sub(v_x_257_, v___x_275_);
lean_dec(v___x_275_);
lean_dec(v_x_257_);
v___x_281_ = l_Int_toNat(v___x_280_);
lean_dec(v___x_280_);
v___s_282_.f0 = v___y_274_;
v___s_282_.f1 = v___y_274_;
v___s_282_.f2 = v___x_281_;
return v___s_282_;
}
}
}
case 3:
{
lean_object* v_a_286_; uint32_t v___x_287_; lean_object* v_p_288_; lean_object* v_off_289_; uint8_t v___y_291_; lean_object* v___x_294_; uint8_t v_decide_295_; 
lean_dec(v_x_258_);
lean_dec(v_x_257_);
v_a_286_ = lean_ctor_get(v_x_255_, 0);
lean_inc_ref_n(v_a_286_, 3);
lean_dec_ref_known(v_x_255_, 1);
v___x_287_ = 10;
v_p_288_ = lean_string_posof(v_a_286_, v___x_287_);
lean_inc(v_p_288_);
v_off_289_ = lean_string_offsetofpos(v_a_286_, v_p_288_);
v___x_294_ = lean_string_utf8_byte_size(v_a_286_);
lean_dec_ref(v_a_286_);
v_decide_295_ = lean_nat_dec_eq(v_p_288_, v___x_294_);
lean_dec(v_p_288_);
if (v_decide_295_ == 0)
{
uint8_t v___x_296_; 
v___x_296_ = 1;
v___y_291_ = v___x_296_;
goto v___jp_290_;
}
else
{
uint8_t v___x_297_; 
v___x_297_ = 0;
v___y_291_ = v___x_297_;
goto v___jp_290_;
}
v___jp_290_:
{
if (v_x_256_ == 0)
{
lean_struct_u8_u8_o v___s_292_; 
v___s_292_.f0 = v___y_291_;
v___s_292_.f1 = v_x_256_;
v___s_292_.f2 = v_off_289_;
return v___s_292_;
}
else
{
lean_struct_u8_u8_o v___s_293_; 
v___s_293_.f0 = v___y_291_;
v___s_293_.f1 = v___y_291_;
v___s_293_.f2 = v_off_289_;
return v___s_293_;
}
}
}
case 4:
{
lean_object* v_indent_298_; lean_object* v_f_299_; lean_object* v___x_300_; 
v_indent_298_ = lean_ctor_get(v_x_255_, 0);
lean_inc(v_indent_298_);
v_f_299_ = lean_ctor_get(v_x_255_, 1);
lean_inc(v_f_299_);
lean_dec_ref_known(v_x_255_, 2);
v___x_300_ = lean_int_sub(v_x_257_, v_indent_298_);
lean_dec(v_indent_298_);
lean_dec(v_x_257_);
v_x_255_ = v_f_299_;
v_x_257_ = v___x_300_;
goto _start;
}
case 5:
{
lean_object* v_a_302_; lean_object* v_a_303_; lean_struct_u8_u8_o v___x_304_; uint8_t v_foundLine_305_; lean_object* v_space_306_; uint8_t v___x_307_; 
v_a_302_ = lean_ctor_get(v_x_255_, 0);
lean_inc(v_a_302_);
v_a_303_ = lean_ctor_get(v_x_255_, 1);
lean_inc(v_a_303_);
lean_dec_ref_known(v_x_255_, 2);
lean_inc(v_x_258_);
lean_inc(v_x_257_);
v___x_304_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed(v_a_302_, v_x_256_, v_x_257_, v_x_258_);
v_foundLine_305_ = v___x_304_.f0;
v_space_306_ = v___x_304_.f2;
v___x_307_ = lean_nat_dec_lt(v_x_258_, v_space_306_);
if (v___x_307_ == 0)
{
if (v_foundLine_305_ == 0)
{
lean_object* v___x_308_; lean_struct_u8_u8_o v_r_u2082_309_; uint8_t v_foundLine_310_; uint8_t v_foundFlattenedHardLine_311_; lean_object* v_space_312_; lean_object* v___x_313_; lean_struct_u8_u8_o v___s_314_; 
v___x_308_ = lean_nat_sub(v_x_258_, v_space_306_);
lean_dec(v_x_258_);
v_r_u2082_309_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed(v_a_303_, v_x_256_, v_x_257_, v___x_308_);
v_foundLine_310_ = v_r_u2082_309_.f0;
v_foundFlattenedHardLine_311_ = v_r_u2082_309_.f1;
v_space_312_ = v_r_u2082_309_.f2;
v___x_313_ = lean_nat_add(v_space_306_, v_space_312_);
lean_dec(v_space_312_);
lean_dec(v_space_306_);
v___s_314_.f0 = v_foundLine_310_;
v___s_314_.f1 = v_foundFlattenedHardLine_311_;
v___s_314_.f2 = v___x_313_;
return v___s_314_;
}
else
{
lean_dec(v_a_303_);
lean_dec(v_x_258_);
lean_dec(v_x_257_);
return v___x_304_;
}
}
else
{
lean_dec(v_a_303_);
lean_dec(v_x_258_);
lean_dec(v_x_257_);
return v___x_304_;
}
}
case 6:
{
lean_object* v_a_315_; uint8_t v___x_316_; 
v_a_315_ = lean_ctor_get(v_x_255_, 0);
lean_inc(v_a_315_);
lean_dec_ref_known(v_x_255_, 1);
v___x_316_ = 1;
v_x_255_ = v_a_315_;
v_x_256_ = v___x_316_;
goto _start;
}
default: 
{
lean_object* v_a_318_; 
v_a_318_ = lean_ctor_get(v_x_255_, 1);
lean_inc(v_a_318_);
lean_dec_ref_known(v_x_255_, 2);
v_x_255_ = v_a_318_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine(lean_object* v_x_320_, uint8_t v_x_321_, lean_object* v_x_322_, lean_object* v_x_323_){
_start:
{
lean_struct_u8_u8_o v___r_324_; uint8_t v___f_325_; uint8_t v___f_326_; lean_object* v___f_327_; lean_object* v___y_328_; 
v___r_324_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed(v_x_320_, v_x_321_, v_x_322_, v_x_323_);
v___f_325_ = v___r_324_.f0;
v___f_326_ = v___r_324_.f1;
v___f_327_ = v___r_324_.f2;
v___y_328_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___y_328_, 0, v___f_327_);
lean_ctor_set_uint8(v___y_328_, sizeof(void*)*1, v___f_325_);
lean_ctor_set_uint8(v___y_328_, sizeof(void*)*1 + 1, v___f_326_);
return v___y_328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed___boxed(lean_object* v_x_329_, lean_object* v_x_330_, lean_object* v_x_331_, lean_object* v_x_332_){
_start:
{
uint8_t v_x_399__boxed_333_; lean_struct_u8_u8_o v_res_334_; lean_object* v_r_335_; 
v_x_399__boxed_333_ = lean_unbox(v_x_330_);
v_res_334_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed(v_x_329_, v_x_399__boxed_333_, v_x_331_, v_x_332_);
v_r_335_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_335_, 0, lean_box(v_res_334_.f0));
lean_ctor_set(v_r_335_, 1, lean_box(v_res_334_.f1));
lean_ctor_set(v_r_335_, 2, v_res_334_.f2);
return v_r_335_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___boxed(lean_object* v_x_336_, lean_object* v_x_337_, lean_object* v_x_338_, lean_object* v_x_339_){
_start:
{
uint8_t v_x_443__boxed_340_; lean_object* v_res_341_; 
v_x_443__boxed_340_ = lean_unbox(v_x_337_);
v_res_341_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine(v_x_336_, v_x_443__boxed_340_, v_x_338_, v_x_339_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorIdx___impl(lean_object* v_x_342_){
_start:
{
lean_object* v___x_343_; 
v___x_343_ = lean_obj_tag_nat(v_x_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorIdx___impl___boxed(lean_object* v_x_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Std_Format_FlattenAllowability_ctorIdx___impl(v_x_344_);
lean_dec(v_x_344_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim___redArg(lean_object* v_t_346_, lean_object* v_k_347_){
_start:
{
if (lean_obj_tag(v_t_346_) == 0)
{
uint8_t v_fits_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
v_fits_348_ = lean_ctor_get_uint8(v_t_346_, 0);
v___x_349_ = lean_box(v_fits_348_);
v___x_350_ = lean_apply_1(v_k_347_, v___x_349_);
return v___x_350_;
}
else
{
return v_k_347_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim___redArg___boxed(lean_object* v_t_351_, lean_object* v_k_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = l_Std_Format_FlattenAllowability_ctorElim___redArg(v_t_351_, v_k_352_);
lean_dec(v_t_351_);
return v_res_353_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim(lean_object* v_motive_354_, lean_object* v_ctorIdx_355_, lean_object* v_t_356_, lean_object* v_h_357_, lean_object* v_k_358_){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = l_Std_Format_FlattenAllowability_ctorElim___redArg(v_t_356_, v_k_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_ctorElim___boxed(lean_object* v_motive_360_, lean_object* v_ctorIdx_361_, lean_object* v_t_362_, lean_object* v_h_363_, lean_object* v_k_364_){
_start:
{
lean_object* v_res_365_; 
v_res_365_ = l_Std_Format_FlattenAllowability_ctorElim(v_motive_360_, v_ctorIdx_361_, v_t_362_, v_h_363_, v_k_364_);
lean_dec(v_t_362_);
lean_dec(v_ctorIdx_361_);
return v_res_365_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim___redArg(lean_object* v_t_366_, lean_object* v_allow_367_){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_Std_Format_FlattenAllowability_ctorElim___redArg(v_t_366_, v_allow_367_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim___redArg___boxed(lean_object* v_t_369_, lean_object* v_allow_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Std_Format_FlattenAllowability_allow_elim___redArg(v_t_369_, v_allow_370_);
lean_dec(v_t_369_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim(lean_object* v_motive_372_, lean_object* v_t_373_, lean_object* v_h_374_, lean_object* v_allow_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = l_Std_Format_FlattenAllowability_ctorElim___redArg(v_t_373_, v_allow_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_allow_elim___boxed(lean_object* v_motive_377_, lean_object* v_t_378_, lean_object* v_h_379_, lean_object* v_allow_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l_Std_Format_FlattenAllowability_allow_elim(v_motive_377_, v_t_378_, v_h_379_, v_allow_380_);
lean_dec(v_t_378_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim___redArg(lean_object* v_t_382_, lean_object* v_disallow_383_){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Std_Format_FlattenAllowability_ctorElim___redArg(v_t_382_, v_disallow_383_);
return v___x_384_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim___redArg___boxed(lean_object* v_t_385_, lean_object* v_disallow_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Std_Format_FlattenAllowability_disallow_elim___redArg(v_t_385_, v_disallow_386_);
lean_dec(v_t_385_);
return v_res_387_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim(lean_object* v_motive_388_, lean_object* v_t_389_, lean_object* v_h_390_, lean_object* v_disallow_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l_Std_Format_FlattenAllowability_ctorElim___redArg(v_t_389_, v_disallow_391_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_disallow_elim___boxed(lean_object* v_motive_393_, lean_object* v_t_394_, lean_object* v_h_395_, lean_object* v_disallow_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l_Std_Format_FlattenAllowability_disallow_elim(v_motive_393_, v_t_394_, v_h_395_, v_disallow_396_);
lean_dec(v_t_394_);
return v_res_397_;
}
}
LEAN_EXPORT uint8_t l_Std_Format_instBEqFlattenAllowability_beq(lean_object* v_x_398_, lean_object* v_x_399_){
_start:
{
if (lean_obj_tag(v_x_398_) == 0)
{
if (lean_obj_tag(v_x_399_) == 0)
{
uint8_t v_fits_400_; 
v_fits_400_ = lean_ctor_get_uint8(v_x_399_, 0);
if (v_fits_400_ == 0)
{
uint8_t v_fits_401_; 
v_fits_401_ = lean_ctor_get_uint8(v_x_398_, 0);
if (v_fits_401_ == 0)
{
uint8_t v___x_402_; 
v___x_402_ = 1;
return v___x_402_;
}
else
{
return v_fits_400_;
}
}
else
{
uint8_t v_fits_403_; 
v_fits_403_ = lean_ctor_get_uint8(v_x_398_, 0);
return v_fits_403_;
}
}
else
{
uint8_t v___x_404_; 
v___x_404_ = 0;
return v___x_404_;
}
}
else
{
if (lean_obj_tag(v_x_399_) == 1)
{
uint8_t v___x_405_; 
v___x_405_ = 1;
return v___x_405_;
}
else
{
uint8_t v___x_406_; 
v___x_406_ = 0;
return v___x_406_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_instBEqFlattenAllowability_beq___boxed(lean_object* v_x_407_, lean_object* v_x_408_){
_start:
{
uint8_t v_res_409_; lean_object* v_r_410_; 
v_res_409_ = l_Std_Format_instBEqFlattenAllowability_beq(v_x_407_, v_x_408_);
lean_dec(v_x_408_);
lean_dec(v_x_407_);
v_r_410_ = lean_box(v_res_409_);
return v_r_410_;
}
}
LEAN_EXPORT uint8_t l_Std_Format_FlattenAllowability_shouldFlatten(lean_object* v_x_413_){
_start:
{
if (lean_obj_tag(v_x_413_) == 0)
{
uint8_t v_fits_414_; 
v_fits_414_ = lean_ctor_get_uint8(v_x_413_, 0);
if (v_fits_414_ == 1)
{
return v_fits_414_;
}
else
{
uint8_t v___x_415_; 
v___x_415_ = 0;
return v___x_415_;
}
}
else
{
uint8_t v___x_416_; 
v___x_416_ = 0;
return v___x_416_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_FlattenAllowability_shouldFlatten___boxed(lean_object* v_x_417_){
_start:
{
uint8_t v_res_418_; lean_object* v_r_419_; 
v_res_418_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_x_417_);
lean_dec(v_x_417_);
v_r_419_ = lean_box(v_res_418_);
return v_r_419_;
}
}
LEAN_EXPORT lean_struct_u8_u8_o l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed(lean_object* v_x_420_, lean_object* v_x_421_, lean_object* v_x_422_){
_start:
{
if (lean_obj_tag(v_x_420_) == 0)
{
lean_object* v___x_423_; uint8_t v___f_424_; uint8_t v___f_425_; lean_object* v___f_426_; lean_struct_u8_u8_o v___s_427_; 
lean_dec(v_x_422_);
lean_dec(v_x_421_);
v___x_423_ = ((lean_object*)(l_Std_Format_instInhabitedSpaceResult_default___closed__0));
v___f_424_ = lean_ctor_get_uint8(v___x_423_, sizeof(void*)*1);
v___f_425_ = lean_ctor_get_uint8(v___x_423_, sizeof(void*)*1 + 1);
v___f_426_ = lean_ctor_get(v___x_423_, 0);
lean_inc(v___f_426_);
v___s_427_.f0 = v___f_424_;
v___s_427_.f1 = v___f_425_;
v___s_427_.f2 = v___f_426_;
return v___s_427_;
}
else
{
lean_object* v_head_428_; lean_object* v_items_429_; 
v_head_428_ = lean_ctor_get(v_x_420_, 0);
lean_inc(v_head_428_);
v_items_429_ = lean_ctor_get(v_head_428_, 1);
lean_inc(v_items_429_);
if (lean_obj_tag(v_items_429_) == 0)
{
lean_object* v_tail_430_; 
lean_dec(v_head_428_);
v_tail_430_ = lean_ctor_get(v_x_420_, 1);
lean_inc(v_tail_430_);
lean_dec_ref_known(v_x_420_, 2);
v_x_420_ = v_tail_430_;
goto _start;
}
else
{
lean_object* v_head_432_; lean_object* v_tail_433_; lean_object* v_fla_434_; uint8_t v_flb_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_469_; 
v_head_432_ = lean_ctor_get(v_items_429_, 0);
lean_inc(v_head_432_);
v_tail_433_ = lean_ctor_get(v_x_420_, 1);
lean_inc(v_tail_433_);
lean_dec_ref_known(v_x_420_, 2);
v_fla_434_ = lean_ctor_get(v_head_428_, 0);
v_flb_435_ = lean_ctor_get_uint8(v_head_428_, sizeof(void*)*2);
v_isSharedCheck_469_ = !lean_is_exclusive(v_head_428_);
if (v_isSharedCheck_469_ == 0)
{
lean_object* v_unused_470_; 
v_unused_470_ = lean_ctor_get(v_head_428_, 1);
lean_dec(v_unused_470_);
v___x_437_ = v_head_428_;
v_isShared_438_ = v_isSharedCheck_469_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_fla_434_);
lean_dec(v_head_428_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_469_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v_tail_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_467_; 
v_tail_439_ = lean_ctor_get(v_items_429_, 1);
v_isSharedCheck_467_ = !lean_is_exclusive(v_items_429_);
if (v_isSharedCheck_467_ == 0)
{
lean_object* v_unused_468_; 
v_unused_468_ = lean_ctor_get(v_items_429_, 0);
lean_dec(v_unused_468_);
v___x_441_ = v_items_429_;
v_isShared_442_ = v_isSharedCheck_467_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_tail_439_);
lean_dec(v_items_429_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_467_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v_f_443_; lean_object* v_indent_444_; uint8_t v___x_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_struct_u8_u8_o v___x_450_; uint8_t v_foundLine_451_; lean_object* v_space_452_; uint8_t v___x_453_; 
v_f_443_ = lean_ctor_get(v_head_432_, 0);
lean_inc(v_f_443_);
v_indent_444_ = lean_ctor_get(v_head_432_, 1);
lean_inc(v_indent_444_);
lean_dec(v_head_432_);
v___x_445_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_434_);
lean_inc_n(v_x_422_, 2);
v___x_446_ = lean_nat_to_int(v_x_422_);
lean_inc(v_x_421_);
v___x_447_ = lean_nat_to_int(v_x_421_);
v___x_448_ = lean_int_add(v___x_446_, v___x_447_);
lean_dec(v___x_447_);
lean_dec(v___x_446_);
v___x_449_ = lean_int_sub(v___x_448_, v_indent_444_);
lean_dec(v_indent_444_);
lean_dec(v___x_448_);
v___x_450_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine___unboxed(v_f_443_, v___x_445_, v___x_449_, v_x_422_);
v_foundLine_451_ = v___x_450_.f0;
v_space_452_ = v___x_450_.f2;
v___x_453_ = lean_nat_dec_lt(v_x_422_, v_space_452_);
if (v___x_453_ == 0)
{
if (v_foundLine_451_ == 0)
{
lean_object* v___x_455_; 
if (v_isShared_438_ == 0)
{
lean_ctor_set(v___x_437_, 1, v_tail_439_);
v___x_455_ = v___x_437_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v_fla_434_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_tail_439_);
lean_ctor_set_uint8(v_reuseFailAlloc_466_, sizeof(void*)*2, v_flb_435_);
v___x_455_ = v_reuseFailAlloc_466_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
lean_object* v___x_457_; 
if (v_isShared_442_ == 0)
{
lean_ctor_set(v___x_441_, 1, v_tail_433_);
lean_ctor_set(v___x_441_, 0, v___x_455_);
v___x_457_ = v___x_441_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_455_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_tail_433_);
v___x_457_ = v_reuseFailAlloc_465_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_object* v___x_458_; lean_struct_u8_u8_o v_r_u2082_459_; uint8_t v_foundLine_460_; uint8_t v_foundFlattenedHardLine_461_; lean_object* v_space_462_; lean_object* v___x_463_; lean_struct_u8_u8_o v___s_464_; 
v___x_458_ = lean_nat_sub(v_x_422_, v_space_452_);
lean_dec(v_x_422_);
v_r_u2082_459_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed(v___x_457_, v_x_421_, v___x_458_);
v_foundLine_460_ = v_r_u2082_459_.f0;
v_foundFlattenedHardLine_461_ = v_r_u2082_459_.f1;
v_space_462_ = v_r_u2082_459_.f2;
v___x_463_ = lean_nat_add(v_space_452_, v_space_462_);
lean_dec(v_space_462_);
lean_dec(v_space_452_);
v___s_464_.f0 = v_foundLine_460_;
v___s_464_.f1 = v_foundFlattenedHardLine_461_;
v___s_464_.f2 = v___x_463_;
return v___s_464_;
}
}
}
else
{
lean_del_object(v___x_441_);
lean_dec(v_tail_439_);
lean_del_object(v___x_437_);
lean_dec(v_fla_434_);
lean_dec(v_tail_433_);
lean_dec(v_x_422_);
lean_dec(v_x_421_);
return v___x_450_;
}
}
else
{
lean_del_object(v___x_441_);
lean_dec(v_tail_439_);
lean_del_object(v___x_437_);
lean_dec(v_fla_434_);
lean_dec(v_tail_433_);
lean_dec(v_x_422_);
lean_dec(v_x_421_);
return v___x_450_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27(lean_object* v_x_471_, lean_object* v_x_472_, lean_object* v_x_473_){
_start:
{
lean_struct_u8_u8_o v___r_474_; uint8_t v___f_475_; uint8_t v___f_476_; lean_object* v___f_477_; lean_object* v___y_478_; 
v___r_474_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed(v_x_471_, v_x_472_, v_x_473_);
v___f_475_ = v___r_474_.f0;
v___f_476_ = v___r_474_.f1;
v___f_477_ = v___r_474_.f2;
v___y_478_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___y_478_, 0, v___f_477_);
lean_ctor_set_uint8(v___y_478_, sizeof(void*)*1, v___f_475_);
lean_ctor_set_uint8(v___y_478_, sizeof(void*)*1 + 1, v___f_476_);
return v___y_478_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed___boxed(lean_object* v_x_479_, lean_object* v_x_480_, lean_object* v_x_481_){
_start:
{
lean_struct_u8_u8_o v_res_482_; lean_object* v_r_483_; 
v_res_482_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed(v_x_479_, v_x_480_, v_x_481_);
v_r_483_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_483_, 0, lean_box(v_res_482_.f0));
lean_ctor_set(v_r_483_, 1, lean_box(v_res_482_.f1));
lean_ctor_set(v_r_483_, 2, v_res_482_.f2);
return v_r_483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___lam__0(uint8_t v_flb_484_, lean_object* v_items_485_, lean_object* v_w_486_, lean_object* v_gs_487_, lean_object* v_toPure_488_, lean_object* v_k_489_){
_start:
{
uint8_t v___x_490_; uint8_t v___x_491_; lean_object* v___x_492_; lean_object* v_g_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v_r_497_; uint8_t v_foundLine_498_; uint8_t v_foundFlattenedHardLine_499_; lean_object* v_space_500_; uint8_t v___y_502_; lean_object* v___y_508_; uint8_t v___x_512_; 
v___x_490_ = 0;
v___x_491_ = l_Std_Format_instBEqFlattenBehavior_beq(v_flb_484_, v___x_490_);
v___x_492_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_492_, 0, v___x_491_);
lean_inc(v_items_485_);
v_g_493_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_g_493_, 0, v___x_492_);
lean_ctor_set(v_g_493_, 1, v_items_485_);
lean_ctor_set_uint8(v_g_493_, sizeof(void*)*2, v_flb_484_);
v___x_494_ = lean_box(0);
v___x_495_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_495_, 0, v_g_493_);
lean_ctor_set(v___x_495_, 1, v___x_494_);
v___x_496_ = lean_nat_sub(v_w_486_, v_k_489_);
lean_inc(v___x_496_);
lean_inc(v_k_489_);
v_r_497_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27(v___x_495_, v_k_489_, v___x_496_);
v_foundLine_498_ = lean_ctor_get_uint8(v_r_497_, sizeof(void*)*1);
v_foundFlattenedHardLine_499_ = lean_ctor_get_uint8(v_r_497_, sizeof(void*)*1 + 1);
v_space_500_ = lean_ctor_get(v_r_497_, 0);
v___x_512_ = lean_nat_dec_lt(v___x_496_, v_space_500_);
if (v___x_512_ == 0)
{
if (v_foundLine_498_ == 0)
{
lean_object* v___x_514_; uint8_t v_isShared_515_; uint8_t v_isSharedCheck_525_; 
lean_inc(v_space_500_);
v_isSharedCheck_525_ = !lean_is_exclusive(v_r_497_);
if (v_isSharedCheck_525_ == 0)
{
lean_object* v_unused_526_; 
v_unused_526_ = lean_ctor_get(v_r_497_, 0);
lean_dec(v_unused_526_);
v___x_514_ = v_r_497_;
v_isShared_515_ = v_isSharedCheck_525_;
goto v_resetjp_513_;
}
else
{
lean_dec(v_r_497_);
v___x_514_ = lean_box(0);
v_isShared_515_ = v_isSharedCheck_525_;
goto v_resetjp_513_;
}
v_resetjp_513_:
{
lean_object* v___x_516_; lean_struct_u8_u8_o v_r_u2082_517_; uint8_t v_foundLine_518_; uint8_t v_foundFlattenedHardLine_519_; lean_object* v_space_520_; lean_object* v___x_521_; lean_object* v___x_523_; 
v___x_516_ = lean_nat_sub(v___x_496_, v_space_500_);
lean_inc(v_gs_487_);
v_r_u2082_517_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed(v_gs_487_, v_k_489_, v___x_516_);
v_foundLine_518_ = v_r_u2082_517_.f0;
v_foundFlattenedHardLine_519_ = v_r_u2082_517_.f1;
v_space_520_ = v_r_u2082_517_.f2;
v___x_521_ = lean_nat_add(v_space_500_, v_space_520_);
lean_dec(v_space_520_);
lean_dec(v_space_500_);
if (v_isShared_515_ == 0)
{
lean_ctor_set(v___x_514_, 0, v___x_521_);
v___x_523_ = v___x_514_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v___x_521_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
lean_ctor_set_uint8(v___x_523_, sizeof(void*)*1, v_foundLine_518_);
lean_ctor_set_uint8(v___x_523_, sizeof(void*)*1 + 1, v_foundFlattenedHardLine_519_);
v___y_508_ = v___x_523_;
goto v___jp_507_;
}
}
}
else
{
lean_dec(v_k_489_);
v___y_508_ = v_r_497_;
goto v___jp_507_;
}
}
else
{
lean_dec(v_k_489_);
v___y_508_ = v_r_497_;
goto v___jp_507_;
}
v___jp_501_:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_503_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_503_, 0, v___y_502_);
v___x_504_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_504_, 0, v___x_503_);
lean_ctor_set(v___x_504_, 1, v_items_485_);
lean_ctor_set_uint8(v___x_504_, sizeof(void*)*2, v_flb_484_);
v___x_505_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_505_, 0, v___x_504_);
lean_ctor_set(v___x_505_, 1, v_gs_487_);
v___x_506_ = lean_apply_2(v_toPure_488_, lean_box(0), v___x_505_);
return v___x_506_;
}
v___jp_507_:
{
if (v_foundFlattenedHardLine_499_ == 0)
{
lean_object* v_space_509_; uint8_t v___x_510_; 
v_space_509_ = lean_ctor_get(v___y_508_, 0);
lean_inc(v_space_509_);
lean_dec_ref(v___y_508_);
v___x_510_ = lean_nat_dec_le(v_space_509_, v___x_496_);
lean_dec(v___x_496_);
lean_dec(v_space_509_);
v___y_502_ = v___x_510_;
goto v___jp_501_;
}
else
{
uint8_t v___x_511_; 
lean_dec_ref(v___y_508_);
lean_dec(v___x_496_);
v___x_511_ = 0;
v___y_502_ = v___x_511_;
goto v___jp_501_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___lam__0___boxed(lean_object* v_flb_527_, lean_object* v_items_528_, lean_object* v_w_529_, lean_object* v_gs_530_, lean_object* v_toPure_531_, lean_object* v_k_532_){
_start:
{
uint8_t v_flb_boxed_533_; lean_object* v_res_534_; 
v_flb_boxed_533_ = lean_unbox(v_flb_527_);
v_res_534_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___lam__0(v_flb_boxed_533_, v_items_528_, v_w_529_, v_gs_530_, v_toPure_531_, v_k_532_);
lean_dec(v_w_529_);
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(uint8_t v_flb_535_, lean_object* v_items_536_, lean_object* v_gs_537_, lean_object* v_w_538_, lean_object* v_inst_539_, lean_object* v_inst_540_){
_start:
{
lean_object* v_toApplicative_541_; lean_object* v_toBind_542_; lean_object* v_currColumn_543_; lean_object* v_toPure_544_; lean_object* v___x_545_; lean_object* v___f_546_; lean_object* v___x_547_; 
v_toApplicative_541_ = lean_ctor_get(v_inst_539_, 0);
lean_inc_ref(v_toApplicative_541_);
v_toBind_542_ = lean_ctor_get(v_inst_539_, 1);
lean_inc(v_toBind_542_);
lean_dec_ref(v_inst_539_);
v_currColumn_543_ = lean_ctor_get(v_inst_540_, 2);
lean_inc(v_currColumn_543_);
lean_dec_ref(v_inst_540_);
v_toPure_544_ = lean_ctor_get(v_toApplicative_541_, 1);
lean_inc(v_toPure_544_);
lean_dec_ref(v_toApplicative_541_);
v___x_545_ = lean_box(v_flb_535_);
v___f_546_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___lam__0___boxed), 6, 5);
lean_closure_set(v___f_546_, 0, v___x_545_);
lean_closure_set(v___f_546_, 1, v_items_536_);
lean_closure_set(v___f_546_, 2, v_w_538_);
lean_closure_set(v___f_546_, 3, v_gs_537_);
lean_closure_set(v___f_546_, 4, v_toPure_544_);
v___x_547_ = lean_apply_4(v_toBind_542_, lean_box(0), lean_box(0), v_currColumn_543_, v___f_546_);
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg___boxed(lean_object* v_flb_548_, lean_object* v_items_549_, lean_object* v_gs_550_, lean_object* v_w_551_, lean_object* v_inst_552_, lean_object* v_inst_553_){
_start:
{
uint8_t v_flb_boxed_554_; lean_object* v_res_555_; 
v_flb_boxed_554_ = lean_unbox(v_flb_548_);
v_res_555_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(v_flb_boxed_554_, v_items_549_, v_gs_550_, v_w_551_, v_inst_552_, v_inst_553_);
return v_res_555_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup(lean_object* v_m_556_, uint8_t v_flb_557_, lean_object* v_items_558_, lean_object* v_gs_559_, lean_object* v_w_560_, lean_object* v_inst_561_, lean_object* v_inst_562_){
_start:
{
lean_object* v___x_563_; 
v___x_563_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(v_flb_557_, v_items_558_, v_gs_559_, v_w_560_, v_inst_561_, v_inst_562_);
return v___x_563_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___boxed(lean_object* v_m_564_, lean_object* v_flb_565_, lean_object* v_items_566_, lean_object* v_gs_567_, lean_object* v_w_568_, lean_object* v_inst_569_, lean_object* v_inst_570_){
_start:
{
uint8_t v_flb_boxed_571_; lean_object* v_res_572_; 
v_flb_boxed_571_ = lean_unbox(v_flb_565_);
v_res_572_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup(v_m_564_, v_flb_boxed_571_, v_items_566_, v_gs_567_, v_w_568_, v_inst_569_, v_inst_570_);
return v_res_572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(lean_object* v_fla_573_, uint8_t v_flb_574_, lean_object* v_tail_575_, lean_object* v_is_x27_576_){
_start:
{
lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_577_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_577_, 0, v_fla_573_);
lean_ctor_set(v___x_577_, 1, v_is_x27_576_);
lean_ctor_set_uint8(v___x_577_, sizeof(void*)*2, v_flb_574_);
v___x_578_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
lean_ctor_set(v___x_578_, 1, v_tail_575_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0___boxed(lean_object* v_fla_579_, lean_object* v_flb_580_, lean_object* v_tail_581_, lean_object* v_is_x27_582_){
_start:
{
uint8_t v_flb_1479__boxed_583_; lean_object* v_res_584_; 
v_flb_1479__boxed_583_ = lean_unbox(v_flb_580_);
v_res_584_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_579_, v_flb_1479__boxed_583_, v_tail_581_, v_is_x27_582_);
return v_res_584_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__3(lean_object* v_endTags_585_, lean_object* v_activeTags_586_, lean_object* v_toBind_587_, lean_object* v___f_588_, lean_object* v_____r_589_){
_start:
{
lean_object* v___x_590_; lean_object* v___x_591_; 
v___x_590_ = lean_apply_1(v_endTags_585_, v_activeTags_586_);
v___x_591_ = lean_apply_4(v_toBind_587_, lean_box(0), lean_box(0), v___x_590_, v___f_588_);
return v___x_591_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__2(lean_object* v_indent_592_, lean_object* v_pushNewline_593_, lean_object* v_toBind_594_, lean_object* v___f_595_, lean_object* v_____r_596_){
_start:
{
lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; 
v___x_597_ = l_Int_toNat(v_indent_592_);
v___x_598_ = lean_apply_1(v_pushNewline_593_, v___x_597_);
v___x_599_ = lean_apply_4(v_toBind_594_, lean_box(0), lean_box(0), v___x_598_, v___f_595_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__2___boxed(lean_object* v_indent_600_, lean_object* v_pushNewline_601_, lean_object* v_toBind_602_, lean_object* v___f_603_, lean_object* v_____r_604_){
_start:
{
lean_object* v_res_605_; 
v_res_605_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__2(v_indent_600_, v_pushNewline_601_, v_toBind_602_, v___f_603_, v_____r_604_);
lean_dec(v_indent_600_);
return v_res_605_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__8(lean_object* v_inst_606_, lean_object* v_activeTags_607_, lean_object* v_toBind_608_, lean_object* v___f_609_, lean_object* v_____r_610_){
_start:
{
lean_object* v_endTags_611_; lean_object* v___x_612_; lean_object* v___x_613_; 
v_endTags_611_ = lean_ctor_get(v_inst_606_, 4);
lean_inc(v_endTags_611_);
lean_dec_ref(v_inst_606_);
v___x_612_ = lean_apply_1(v_endTags_611_, v_activeTags_607_);
v___x_613_ = lean_apply_4(v_toBind_608_, lean_box(0), lean_box(0), v___x_612_, v___f_609_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__7(lean_object* v_indent_614_, lean_object* v_inst_615_, lean_object* v_toBind_616_, lean_object* v___f_617_, lean_object* v___f_618_, lean_object* v_k_619_){
_start:
{
lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_620_ = lean_nat_to_int(v_k_619_);
v___x_621_ = lean_int_dec_lt(v___x_620_, v_indent_614_);
if (v___x_621_ == 0)
{
lean_object* v_pushNewline_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; 
lean_dec(v___x_620_);
lean_dec(v___f_618_);
v_pushNewline_622_ = lean_ctor_get(v_inst_615_, 1);
lean_inc(v_pushNewline_622_);
lean_dec_ref(v_inst_615_);
v___x_623_ = l_Int_toNat(v_indent_614_);
v___x_624_ = lean_apply_1(v_pushNewline_622_, v___x_623_);
v___x_625_ = lean_apply_4(v_toBind_616_, lean_box(0), lean_box(0), v___x_624_, v___f_617_);
return v___x_625_;
}
else
{
lean_object* v_pushOutput_626_; lean_object* v___x_627_; uint32_t v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; 
lean_dec(v___f_617_);
v_pushOutput_626_ = lean_ctor_get(v_inst_615_, 0);
lean_inc(v_pushOutput_626_);
lean_dec_ref(v_inst_615_);
v___x_627_ = ((lean_object*)(l_Std_Format_isEmpty___closed__0));
v___x_628_ = 32;
v___x_629_ = lean_int_sub(v_indent_614_, v___x_620_);
lean_dec(v___x_620_);
v___x_630_ = l_Int_toNat(v___x_629_);
lean_dec(v___x_629_);
v___x_631_ = lean_string_pushn(v___x_627_, v___x_628_, v___x_630_);
v___x_632_ = lean_apply_1(v_pushOutput_626_, v___x_631_);
v___x_633_ = lean_apply_4(v_toBind_616_, lean_box(0), lean_box(0), v___x_632_, v___f_618_);
return v___x_633_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__7___boxed(lean_object* v_indent_634_, lean_object* v_inst_635_, lean_object* v_toBind_636_, lean_object* v___f_637_, lean_object* v___f_638_, lean_object* v_k_639_){
_start:
{
lean_object* v_res_640_; 
v_res_640_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__7(v_indent_634_, v_inst_635_, v_toBind_636_, v___f_637_, v___f_638_, v_k_639_);
lean_dec(v_indent_634_);
return v_res_640_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__1(lean_object* v_gs_x27_641_, lean_object* v_tail_642_, lean_object* v_w_643_, lean_object* v_inst_644_, lean_object* v_inst_645_, lean_object* v_____r_646_){
_start:
{
lean_object* v___x_647_; lean_object* v___x_648_; 
v___x_647_ = lean_apply_1(v_gs_x27_641_, v_tail_642_);
v___x_648_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(v_w_643_, v_inst_644_, v_inst_645_, v___x_647_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__5(uint8_t v_flb_650_, lean_object* v_tail_651_, lean_object* v_tail_652_, lean_object* v_w_653_, lean_object* v_inst_654_, lean_object* v_inst_655_, lean_object* v_toBind_656_, lean_object* v_____r_657_){
_start:
{
lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
lean_inc_ref(v_inst_655_);
lean_inc_ref(v_inst_654_);
lean_inc(v_w_653_);
v___x_658_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(v_flb_650_, v_tail_651_, v_tail_652_, v_w_653_, v_inst_654_, v_inst_655_);
v___x_659_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg), 4, 3);
lean_closure_set(v___x_659_, 0, v_w_653_);
lean_closure_set(v___x_659_, 1, v_inst_654_);
lean_closure_set(v___x_659_, 2, v_inst_655_);
v___x_660_ = lean_apply_4(v_toBind_656_, lean_box(0), lean_box(0), v___x_658_, v___x_659_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__5___boxed(lean_object* v_flb_661_, lean_object* v_tail_662_, lean_object* v_tail_663_, lean_object* v_w_664_, lean_object* v_inst_665_, lean_object* v_inst_666_, lean_object* v_toBind_667_, lean_object* v_____r_668_){
_start:
{
uint8_t v_flb_1571__boxed_669_; lean_object* v_res_670_; 
v_flb_1571__boxed_669_ = lean_unbox(v_flb_661_);
v_res_670_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__5(v_flb_1571__boxed_669_, v_tail_662_, v_tail_663_, v_w_664_, v_inst_665_, v_inst_666_, v_toBind_667_, v_____r_668_);
return v_res_670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6(lean_object* v_breakHere_672_, lean_object* v_w_673_, lean_object* v_inst_674_, lean_object* v_inst_675_, lean_object* v_endTags_676_, lean_object* v_activeTags_677_, lean_object* v_toBind_678_, lean_object* v_pushOutput_679_, lean_object* v___x_680_, lean_object* v___x_681_, lean_object* v_____x_682_){
_start:
{
if (lean_obj_tag(v_____x_682_) == 1)
{
lean_object* v_head_683_; lean_object* v_fla_684_; uint8_t v___x_685_; 
v_head_683_ = lean_ctor_get(v_____x_682_, 0);
v_fla_684_ = lean_ctor_get(v_head_683_, 0);
v___x_685_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_684_);
if (v___x_685_ == 0)
{
lean_dec_ref_known(v_____x_682_, 2);
lean_dec_ref(v___x_680_);
lean_dec(v_pushOutput_679_);
lean_dec(v_toBind_678_);
lean_dec(v_activeTags_677_);
lean_dec(v_endTags_676_);
lean_dec_ref(v_inst_675_);
lean_dec_ref(v_inst_674_);
lean_dec(v_w_673_);
lean_inc(v_breakHere_672_);
return v_breakHere_672_;
}
else
{
lean_object* v___f_686_; lean_object* v___f_687_; lean_object* v___x_688_; lean_object* v___x_689_; 
v___f_686_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__4), 5, 4);
lean_closure_set(v___f_686_, 0, v_w_673_);
lean_closure_set(v___f_686_, 1, v_inst_674_);
lean_closure_set(v___f_686_, 2, v_inst_675_);
lean_closure_set(v___f_686_, 3, v_____x_682_);
lean_inc(v_toBind_678_);
v___f_687_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__3), 5, 4);
lean_closure_set(v___f_687_, 0, v_endTags_676_);
lean_closure_set(v___f_687_, 1, v_activeTags_677_);
lean_closure_set(v___f_687_, 2, v_toBind_678_);
lean_closure_set(v___f_687_, 3, v___f_686_);
v___x_688_ = lean_apply_1(v_pushOutput_679_, v___x_680_);
v___x_689_ = lean_apply_4(v_toBind_678_, lean_box(0), lean_box(0), v___x_688_, v___f_687_);
return v___x_689_;
}
}
else
{
lean_object* v___x_690_; lean_object* v___x_691_; 
lean_dec(v_____x_682_);
lean_dec_ref(v___x_680_);
lean_dec(v_pushOutput_679_);
lean_dec(v_toBind_678_);
lean_dec(v_activeTags_677_);
lean_dec(v_endTags_676_);
lean_dec_ref(v_inst_675_);
lean_dec_ref(v_inst_674_);
lean_dec(v_w_673_);
v___x_690_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___closed__0));
v___x_691_ = l_panic___redArg(v___x_681_, v___x_690_);
return v___x_691_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___boxed(lean_object* v_breakHere_692_, lean_object* v_w_693_, lean_object* v_inst_694_, lean_object* v_inst_695_, lean_object* v_endTags_696_, lean_object* v_activeTags_697_, lean_object* v_toBind_698_, lean_object* v_pushOutput_699_, lean_object* v___x_700_, lean_object* v___x_701_, lean_object* v_____x_702_){
_start:
{
lean_object* v_res_703_; 
v_res_703_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6(v_breakHere_692_, v_w_693_, v_inst_694_, v_inst_695_, v_endTags_696_, v_activeTags_697_, v_toBind_698_, v_pushOutput_699_, v___x_700_, v___x_701_, v_____x_702_);
lean_dec(v___x_701_);
lean_dec(v_breakHere_692_);
return v_res_703_;
}
}
static lean_object* _init_l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1(void){
_start:
{
lean_object* v___x_704_; lean_object* v___x_705_; 
v___x_704_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0));
v___x_705_ = lean_string_length(v___x_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__9(lean_object* v_a_706_, lean_object* v_p_707_, lean_object* v___x_708_, lean_object* v_indent_709_, lean_object* v_activeTags_710_, lean_object* v_tail_711_, lean_object* v_fla_712_, uint8_t v_flb_713_, lean_object* v_tail_714_, lean_object* v_w_715_, lean_object* v_inst_716_, lean_object* v_inst_717_, lean_object* v_toBind_718_, lean_object* v_gs_x27_719_, lean_object* v_____r_720_){
_start:
{
lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v_is_725_; lean_object* v___x_726_; uint8_t v___x_727_; 
v___x_721_ = lean_string_utf8_next(v_a_706_, v_p_707_);
v___x_722_ = lean_string_utf8_extract(v_a_706_, v___x_721_, v___x_708_);
lean_dec(v___x_721_);
v___x_723_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_723_, 0, v___x_722_);
v___x_724_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_724_, 0, v___x_723_);
lean_ctor_set(v___x_724_, 1, v_indent_709_);
lean_ctor_set(v___x_724_, 2, v_activeTags_710_);
v_is_725_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_is_725_, 0, v___x_724_);
lean_ctor_set(v_is_725_, 1, v_tail_711_);
v___x_726_ = lean_box(1);
v___x_727_ = l_Std_Format_instBEqFlattenAllowability_beq(v_fla_712_, v___x_726_);
if (v___x_727_ == 0)
{
lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; 
lean_dec_ref(v_gs_x27_719_);
lean_inc_ref(v_inst_717_);
lean_inc_ref(v_inst_716_);
lean_inc(v_w_715_);
v___x_728_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(v_flb_713_, v_is_725_, v_tail_714_, v_w_715_, v_inst_716_, v_inst_717_);
v___x_729_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg), 4, 3);
lean_closure_set(v___x_729_, 0, v_w_715_);
lean_closure_set(v___x_729_, 1, v_inst_716_);
lean_closure_set(v___x_729_, 2, v_inst_717_);
v___x_730_ = lean_apply_4(v_toBind_718_, lean_box(0), lean_box(0), v___x_728_, v___x_729_);
return v___x_730_;
}
else
{
lean_object* v___x_731_; lean_object* v___x_732_; 
lean_dec(v_toBind_718_);
lean_dec(v_tail_714_);
v___x_731_ = lean_apply_1(v_gs_x27_719_, v_is_725_);
v___x_732_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(v_w_715_, v_inst_716_, v_inst_717_, v___x_731_);
return v___x_732_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__9___boxed(lean_object* v_a_733_, lean_object* v_p_734_, lean_object* v___x_735_, lean_object* v_indent_736_, lean_object* v_activeTags_737_, lean_object* v_tail_738_, lean_object* v_fla_739_, lean_object* v_flb_740_, lean_object* v_tail_741_, lean_object* v_w_742_, lean_object* v_inst_743_, lean_object* v_inst_744_, lean_object* v_toBind_745_, lean_object* v_gs_x27_746_, lean_object* v_____r_747_){
_start:
{
uint8_t v_flb_1609__boxed_748_; lean_object* v_res_749_; 
v_flb_1609__boxed_748_ = lean_unbox(v_flb_740_);
v_res_749_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__9(v_a_733_, v_p_734_, v___x_735_, v_indent_736_, v_activeTags_737_, v_tail_738_, v_fla_739_, v_flb_1609__boxed_748_, v_tail_741_, v_w_742_, v_inst_743_, v_inst_744_, v_toBind_745_, v_gs_x27_746_, v_____r_747_);
lean_dec(v_fla_739_);
lean_dec(v___x_735_);
lean_dec(v_p_734_);
lean_dec_ref(v_a_733_);
return v_res_749_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__12(lean_object* v_activeTags_750_, lean_object* v_a_751_, lean_object* v_indent_752_, lean_object* v_tail_753_, lean_object* v_gs_x27_754_, lean_object* v_w_755_, lean_object* v_inst_756_, lean_object* v_inst_757_, lean_object* v_____r_758_){
_start:
{
lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_759_ = lean_unsigned_to_nat(1u);
v___x_760_ = lean_nat_add(v_activeTags_750_, v___x_759_);
v___x_761_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_761_, 0, v_a_751_);
lean_ctor_set(v___x_761_, 1, v_indent_752_);
lean_ctor_set(v___x_761_, 2, v___x_760_);
v___x_762_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_762_, 0, v___x_761_);
lean_ctor_set(v___x_762_, 1, v_tail_753_);
v___x_763_ = lean_apply_1(v_gs_x27_754_, v___x_762_);
v___x_764_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(v_w_755_, v_inst_756_, v_inst_757_, v___x_763_);
return v___x_764_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__12___boxed(lean_object* v_activeTags_765_, lean_object* v_a_766_, lean_object* v_indent_767_, lean_object* v_tail_768_, lean_object* v_gs_x27_769_, lean_object* v_w_770_, lean_object* v_inst_771_, lean_object* v_inst_772_, lean_object* v_____r_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__12(v_activeTags_765_, v_a_766_, v_indent_767_, v_tail_768_, v_gs_x27_769_, v_w_770_, v_inst_771_, v_inst_772_, v_____r_773_);
lean_dec(v_activeTags_765_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(lean_object* v_w_775_, lean_object* v_inst_776_, lean_object* v_inst_777_, lean_object* v_x_778_){
_start:
{
if (lean_obj_tag(v_x_778_) == 0)
{
lean_object* v_toApplicative_779_; lean_object* v_toPure_780_; lean_object* v___x_781_; lean_object* v___x_782_; 
v_toApplicative_779_ = lean_ctor_get(v_inst_776_, 0);
lean_inc_ref(v_toApplicative_779_);
lean_dec_ref(v_inst_777_);
lean_dec_ref(v_inst_776_);
lean_dec(v_w_775_);
v_toPure_780_ = lean_ctor_get(v_toApplicative_779_, 1);
lean_inc(v_toPure_780_);
lean_dec_ref(v_toApplicative_779_);
v___x_781_ = lean_box(0);
v___x_782_ = lean_apply_2(v_toPure_780_, lean_box(0), v___x_781_);
return v___x_782_;
}
else
{
lean_object* v_head_783_; lean_object* v_items_784_; 
v_head_783_ = lean_ctor_get(v_x_778_, 0);
v_items_784_ = lean_ctor_get(v_head_783_, 1);
lean_inc(v_items_784_);
if (lean_obj_tag(v_items_784_) == 0)
{
lean_object* v_tail_785_; 
v_tail_785_ = lean_ctor_get(v_x_778_, 1);
lean_inc(v_tail_785_);
lean_dec_ref_known(v_x_778_, 2);
v_x_778_ = v_tail_785_;
goto _start;
}
else
{
lean_object* v_head_787_; lean_object* v_toBind_788_; lean_object* v_tail_789_; lean_object* v___x_791_; uint8_t v_isShared_792_; uint8_t v_isSharedCheck_932_; 
lean_inc(v_head_783_);
v_head_787_ = lean_ctor_get(v_items_784_, 0);
lean_inc(v_head_787_);
v_toBind_788_ = lean_ctor_get(v_inst_776_, 1);
v_tail_789_ = lean_ctor_get(v_x_778_, 1);
v_isSharedCheck_932_ = !lean_is_exclusive(v_x_778_);
if (v_isSharedCheck_932_ == 0)
{
lean_object* v_unused_933_; 
v_unused_933_ = lean_ctor_get(v_x_778_, 0);
lean_dec(v_unused_933_);
v___x_791_ = v_x_778_;
v_isShared_792_ = v_isSharedCheck_932_;
goto v_resetjp_790_;
}
else
{
lean_inc(v_tail_789_);
lean_dec(v_x_778_);
v___x_791_ = lean_box(0);
v_isShared_792_ = v_isSharedCheck_932_;
goto v_resetjp_790_;
}
v_resetjp_790_:
{
lean_object* v_fla_793_; uint8_t v_flb_794_; lean_object* v_tail_795_; lean_object* v___x_797_; uint8_t v_isShared_798_; uint8_t v_isSharedCheck_930_; 
v_fla_793_ = lean_ctor_get(v_head_783_, 0);
lean_inc(v_fla_793_);
v_flb_794_ = lean_ctor_get_uint8(v_head_783_, sizeof(void*)*2);
lean_dec(v_head_783_);
v_tail_795_ = lean_ctor_get(v_items_784_, 1);
v_isSharedCheck_930_ = !lean_is_exclusive(v_items_784_);
if (v_isSharedCheck_930_ == 0)
{
lean_object* v_unused_931_; 
v_unused_931_ = lean_ctor_get(v_items_784_, 0);
lean_dec(v_unused_931_);
v___x_797_ = v_items_784_;
v_isShared_798_ = v_isSharedCheck_930_;
goto v_resetjp_796_;
}
else
{
lean_inc(v_tail_795_);
lean_dec(v_items_784_);
v___x_797_ = lean_box(0);
v_isShared_798_ = v_isSharedCheck_930_;
goto v_resetjp_796_;
}
v_resetjp_796_:
{
lean_object* v_f_799_; lean_object* v_indent_800_; lean_object* v_activeTags_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_929_; 
v_f_799_ = lean_ctor_get(v_head_787_, 0);
v_indent_800_ = lean_ctor_get(v_head_787_, 1);
v_activeTags_801_ = lean_ctor_get(v_head_787_, 2);
v_isSharedCheck_929_ = !lean_is_exclusive(v_head_787_);
if (v_isSharedCheck_929_ == 0)
{
v___x_803_ = v_head_787_;
v_isShared_804_ = v_isSharedCheck_929_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_activeTags_801_);
lean_inc(v_indent_800_);
lean_inc(v_f_799_);
lean_dec(v_head_787_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_929_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v___x_805_; lean_object* v_gs_x27_806_; 
v___x_805_ = lean_box(v_flb_794_);
lean_inc(v_tail_789_);
lean_inc(v_fla_793_);
v_gs_x27_806_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v_gs_x27_806_, 0, v_fla_793_);
lean_closure_set(v_gs_x27_806_, 1, v___x_805_);
lean_closure_set(v_gs_x27_806_, 2, v_tail_789_);
switch(lean_obj_tag(v_f_799_))
{
case 0:
{
lean_object* v_endTags_807_; lean_object* v___f_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
lean_inc(v_toBind_788_);
lean_del_object(v___x_803_);
lean_dec(v_indent_800_);
lean_del_object(v___x_797_);
lean_dec(v_fla_793_);
lean_del_object(v___x_791_);
lean_dec(v_tail_789_);
v_endTags_807_ = lean_ctor_get(v_inst_777_, 4);
lean_inc(v_endTags_807_);
v___f_808_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__1), 6, 5);
lean_closure_set(v___f_808_, 0, v_gs_x27_806_);
lean_closure_set(v___f_808_, 1, v_tail_795_);
lean_closure_set(v___f_808_, 2, v_w_775_);
lean_closure_set(v___f_808_, 3, v_inst_776_);
lean_closure_set(v___f_808_, 4, v_inst_777_);
v___x_809_ = lean_apply_1(v_endTags_807_, v_activeTags_801_);
v___x_810_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_809_, v___f_808_);
return v___x_810_;
}
case 1:
{
lean_inc(v_toBind_788_);
lean_del_object(v___x_803_);
lean_del_object(v___x_797_);
lean_del_object(v___x_791_);
if (v_flb_794_ == 0)
{
uint8_t v___x_811_; 
lean_dec(v_tail_789_);
v___x_811_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_793_);
lean_dec(v_fla_793_);
if (v___x_811_ == 0)
{
lean_object* v_pushNewline_812_; lean_object* v_endTags_813_; lean_object* v___f_814_; lean_object* v___f_815_; lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; 
v_pushNewline_812_ = lean_ctor_get(v_inst_777_, 1);
lean_inc(v_pushNewline_812_);
v_endTags_813_ = lean_ctor_get(v_inst_777_, 4);
lean_inc(v_endTags_813_);
v___f_814_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__1), 6, 5);
lean_closure_set(v___f_814_, 0, v_gs_x27_806_);
lean_closure_set(v___f_814_, 1, v_tail_795_);
lean_closure_set(v___f_814_, 2, v_w_775_);
lean_closure_set(v___f_814_, 3, v_inst_776_);
lean_closure_set(v___f_814_, 4, v_inst_777_);
lean_inc(v_toBind_788_);
v___f_815_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__3), 5, 4);
lean_closure_set(v___f_815_, 0, v_endTags_813_);
lean_closure_set(v___f_815_, 1, v_activeTags_801_);
lean_closure_set(v___f_815_, 2, v_toBind_788_);
lean_closure_set(v___f_815_, 3, v___f_814_);
v___x_816_ = l_Int_toNat(v_indent_800_);
lean_dec(v_indent_800_);
v___x_817_ = lean_apply_1(v_pushNewline_812_, v___x_816_);
v___x_818_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_817_, v___f_815_);
return v___x_818_;
}
else
{
lean_object* v_pushOutput_819_; lean_object* v_endTags_820_; lean_object* v___f_821_; lean_object* v___f_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; 
lean_dec(v_indent_800_);
v_pushOutput_819_ = lean_ctor_get(v_inst_777_, 0);
lean_inc(v_pushOutput_819_);
v_endTags_820_ = lean_ctor_get(v_inst_777_, 4);
lean_inc(v_endTags_820_);
v___f_821_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__1), 6, 5);
lean_closure_set(v___f_821_, 0, v_gs_x27_806_);
lean_closure_set(v___f_821_, 1, v_tail_795_);
lean_closure_set(v___f_821_, 2, v_w_775_);
lean_closure_set(v___f_821_, 3, v_inst_776_);
lean_closure_set(v___f_821_, 4, v_inst_777_);
lean_inc(v_toBind_788_);
v___f_822_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__3), 5, 4);
lean_closure_set(v___f_822_, 0, v_endTags_820_);
lean_closure_set(v___f_822_, 1, v_activeTags_801_);
lean_closure_set(v___f_822_, 2, v_toBind_788_);
lean_closure_set(v___f_822_, 3, v___f_821_);
v___x_823_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0));
v___x_824_ = lean_apply_1(v_pushOutput_819_, v___x_823_);
v___x_825_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_824_, v___f_822_);
return v___x_825_;
}
}
else
{
lean_object* v_pushOutput_826_; lean_object* v_pushNewline_827_; lean_object* v_endTags_828_; lean_object* v___x_829_; lean_object* v___f_830_; lean_object* v___f_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v_breakHere_834_; uint8_t v___x_835_; 
lean_dec_ref(v_gs_x27_806_);
v_pushOutput_826_ = lean_ctor_get(v_inst_777_, 0);
v_pushNewline_827_ = lean_ctor_get(v_inst_777_, 1);
v_endTags_828_ = lean_ctor_get(v_inst_777_, 4);
v___x_829_ = lean_box(v_flb_794_);
lean_inc_n(v_toBind_788_, 3);
lean_inc_ref(v_inst_777_);
lean_inc_ref(v_inst_776_);
lean_inc(v_w_775_);
lean_inc(v_tail_789_);
lean_inc(v_tail_795_);
v___f_830_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__5___boxed), 8, 7);
lean_closure_set(v___f_830_, 0, v___x_829_);
lean_closure_set(v___f_830_, 1, v_tail_795_);
lean_closure_set(v___f_830_, 2, v_tail_789_);
lean_closure_set(v___f_830_, 3, v_w_775_);
lean_closure_set(v___f_830_, 4, v_inst_776_);
lean_closure_set(v___f_830_, 5, v_inst_777_);
lean_closure_set(v___f_830_, 6, v_toBind_788_);
lean_inc(v_activeTags_801_);
lean_inc(v_endTags_828_);
v___f_831_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__3), 5, 4);
lean_closure_set(v___f_831_, 0, v_endTags_828_);
lean_closure_set(v___f_831_, 1, v_activeTags_801_);
lean_closure_set(v___f_831_, 2, v_toBind_788_);
lean_closure_set(v___f_831_, 3, v___f_830_);
v___x_832_ = l_Int_toNat(v_indent_800_);
lean_dec(v_indent_800_);
lean_inc(v_pushNewline_827_);
v___x_833_ = lean_apply_1(v_pushNewline_827_, v___x_832_);
v_breakHere_834_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_833_, v___f_831_);
v___x_835_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_793_);
lean_dec(v_fla_793_);
if (v___x_835_ == 0)
{
lean_dec(v_activeTags_801_);
lean_dec(v_tail_795_);
lean_dec(v_tail_789_);
lean_dec(v_toBind_788_);
lean_dec_ref(v_inst_777_);
lean_dec_ref(v_inst_776_);
lean_dec(v_w_775_);
return v_breakHere_834_;
}
else
{
lean_object* v___x_836_; lean_object* v___x_837_; lean_object* v___x_838_; lean_object* v___f_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v___x_836_ = lean_box(0);
lean_inc_ref_n(v_inst_776_, 2);
v___x_837_ = l_instInhabitedOfMonad___redArg(v_inst_776_, v___x_836_);
v___x_838_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0));
lean_inc(v_pushOutput_826_);
lean_inc(v_toBind_788_);
lean_inc(v_endTags_828_);
lean_inc_ref(v_inst_777_);
lean_inc(v_w_775_);
v___f_839_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___boxed), 11, 10);
lean_closure_set(v___f_839_, 0, v_breakHere_834_);
lean_closure_set(v___f_839_, 1, v_w_775_);
lean_closure_set(v___f_839_, 2, v_inst_776_);
lean_closure_set(v___f_839_, 3, v_inst_777_);
lean_closure_set(v___f_839_, 4, v_endTags_828_);
lean_closure_set(v___f_839_, 5, v_activeTags_801_);
lean_closure_set(v___f_839_, 6, v_toBind_788_);
lean_closure_set(v___f_839_, 7, v_pushOutput_826_);
lean_closure_set(v___f_839_, 8, v___x_838_);
lean_closure_set(v___f_839_, 9, v___x_837_);
v___x_840_ = lean_obj_once(&l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1, &l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1_once, _init_l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1);
v___x_841_ = lean_nat_sub(v_w_775_, v___x_840_);
lean_dec(v_w_775_);
v___x_842_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(v_flb_794_, v_tail_795_, v_tail_789_, v___x_841_, v_inst_776_, v_inst_777_);
v___x_843_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_842_, v___f_839_);
return v___x_843_;
}
}
}
case 2:
{
uint8_t v_force_844_; lean_object* v___f_845_; lean_object* v___f_846_; lean_object* v___f_847_; uint8_t v___x_851_; 
lean_inc_n(v_toBind_788_, 3);
lean_del_object(v___x_803_);
lean_del_object(v___x_797_);
lean_del_object(v___x_791_);
lean_dec(v_tail_789_);
v_force_844_ = lean_ctor_get_uint8(v_f_799_, 0);
lean_dec_ref_known(v_f_799_, 0);
lean_inc_ref_n(v_inst_777_, 3);
v___f_845_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__1), 6, 5);
lean_closure_set(v___f_845_, 0, v_gs_x27_806_);
lean_closure_set(v___f_845_, 1, v_tail_795_);
lean_closure_set(v___f_845_, 2, v_w_775_);
lean_closure_set(v___f_845_, 3, v_inst_776_);
lean_closure_set(v___f_845_, 4, v_inst_777_);
lean_inc_ref(v___f_845_);
lean_inc(v_activeTags_801_);
v___f_846_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__8), 5, 4);
lean_closure_set(v___f_846_, 0, v_inst_777_);
lean_closure_set(v___f_846_, 1, v_activeTags_801_);
lean_closure_set(v___f_846_, 2, v_toBind_788_);
lean_closure_set(v___f_846_, 3, v___f_845_);
lean_inc_ref(v___f_846_);
v___f_847_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__7___boxed), 6, 5);
lean_closure_set(v___f_847_, 0, v_indent_800_);
lean_closure_set(v___f_847_, 1, v_inst_777_);
lean_closure_set(v___f_847_, 2, v_toBind_788_);
lean_closure_set(v___f_847_, 3, v___f_846_);
lean_closure_set(v___f_847_, 4, v___f_846_);
v___x_851_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_793_);
lean_dec(v_fla_793_);
if (v___x_851_ == 0)
{
lean_dec_ref(v___f_845_);
lean_dec(v_activeTags_801_);
goto v___jp_848_;
}
else
{
if (v_force_844_ == 0)
{
lean_object* v_endTags_852_; lean_object* v___x_853_; lean_object* v___x_854_; 
lean_dec_ref(v___f_847_);
v_endTags_852_ = lean_ctor_get(v_inst_777_, 4);
lean_inc(v_endTags_852_);
lean_dec_ref(v_inst_777_);
v___x_853_ = lean_apply_1(v_endTags_852_, v_activeTags_801_);
v___x_854_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_853_, v___f_845_);
return v___x_854_;
}
else
{
lean_dec_ref(v___f_845_);
lean_dec(v_activeTags_801_);
goto v___jp_848_;
}
}
v___jp_848_:
{
lean_object* v_currColumn_849_; lean_object* v___x_850_; 
v_currColumn_849_ = lean_ctor_get(v_inst_777_, 2);
lean_inc(v_currColumn_849_);
lean_dec_ref(v_inst_777_);
v___x_850_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v_currColumn_849_, v___f_847_);
return v___x_850_;
}
}
case 3:
{
lean_object* v_a_855_; uint32_t v___x_856_; lean_object* v_p_857_; lean_object* v___x_858_; uint8_t v_decide_859_; 
lean_inc(v_toBind_788_);
lean_del_object(v___x_803_);
lean_del_object(v___x_797_);
lean_del_object(v___x_791_);
v_a_855_ = lean_ctor_get(v_f_799_, 0);
lean_inc_ref_n(v_a_855_, 2);
lean_dec_ref_known(v_f_799_, 1);
v___x_856_ = 10;
v_p_857_ = lean_string_posof(v_a_855_, v___x_856_);
v___x_858_ = lean_string_utf8_byte_size(v_a_855_);
v_decide_859_ = lean_nat_dec_eq(v_p_857_, v___x_858_);
if (v_decide_859_ == 0)
{
lean_object* v_pushOutput_860_; lean_object* v_pushNewline_861_; lean_object* v___x_862_; lean_object* v___f_863_; lean_object* v___f_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; 
v_pushOutput_860_ = lean_ctor_get(v_inst_777_, 0);
lean_inc(v_pushOutput_860_);
v_pushNewline_861_ = lean_ctor_get(v_inst_777_, 1);
lean_inc(v_pushNewline_861_);
v___x_862_ = lean_box(v_flb_794_);
lean_inc_n(v_toBind_788_, 2);
lean_inc(v_indent_800_);
lean_inc(v_p_857_);
lean_inc_ref(v_a_855_);
v___f_863_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__9___boxed), 15, 14);
lean_closure_set(v___f_863_, 0, v_a_855_);
lean_closure_set(v___f_863_, 1, v_p_857_);
lean_closure_set(v___f_863_, 2, v___x_858_);
lean_closure_set(v___f_863_, 3, v_indent_800_);
lean_closure_set(v___f_863_, 4, v_activeTags_801_);
lean_closure_set(v___f_863_, 5, v_tail_795_);
lean_closure_set(v___f_863_, 6, v_fla_793_);
lean_closure_set(v___f_863_, 7, v___x_862_);
lean_closure_set(v___f_863_, 8, v_tail_789_);
lean_closure_set(v___f_863_, 9, v_w_775_);
lean_closure_set(v___f_863_, 10, v_inst_776_);
lean_closure_set(v___f_863_, 11, v_inst_777_);
lean_closure_set(v___f_863_, 12, v_toBind_788_);
lean_closure_set(v___f_863_, 13, v_gs_x27_806_);
v___f_864_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__2___boxed), 5, 4);
lean_closure_set(v___f_864_, 0, v_indent_800_);
lean_closure_set(v___f_864_, 1, v_pushNewline_861_);
lean_closure_set(v___f_864_, 2, v_toBind_788_);
lean_closure_set(v___f_864_, 3, v___f_863_);
v___x_865_ = lean_unsigned_to_nat(0u);
v___x_866_ = lean_string_utf8_extract(v_a_855_, v___x_865_, v_p_857_);
lean_dec(v_p_857_);
lean_dec_ref(v_a_855_);
v___x_867_ = lean_apply_1(v_pushOutput_860_, v___x_866_);
v___x_868_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_867_, v___f_864_);
return v___x_868_;
}
else
{
lean_object* v_pushOutput_869_; lean_object* v_endTags_870_; lean_object* v___f_871_; lean_object* v___f_872_; lean_object* v___x_873_; lean_object* v___x_874_; 
lean_dec(v_p_857_);
lean_dec(v_indent_800_);
lean_dec(v_fla_793_);
lean_dec(v_tail_789_);
v_pushOutput_869_ = lean_ctor_get(v_inst_777_, 0);
lean_inc(v_pushOutput_869_);
v_endTags_870_ = lean_ctor_get(v_inst_777_, 4);
lean_inc(v_endTags_870_);
v___f_871_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__1), 6, 5);
lean_closure_set(v___f_871_, 0, v_gs_x27_806_);
lean_closure_set(v___f_871_, 1, v_tail_795_);
lean_closure_set(v___f_871_, 2, v_w_775_);
lean_closure_set(v___f_871_, 3, v_inst_776_);
lean_closure_set(v___f_871_, 4, v_inst_777_);
lean_inc(v_toBind_788_);
v___f_872_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__3), 5, 4);
lean_closure_set(v___f_872_, 0, v_endTags_870_);
lean_closure_set(v___f_872_, 1, v_activeTags_801_);
lean_closure_set(v___f_872_, 2, v_toBind_788_);
lean_closure_set(v___f_872_, 3, v___f_871_);
v___x_873_ = lean_apply_1(v_pushOutput_869_, v_a_855_);
v___x_874_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_873_, v___f_872_);
return v___x_874_;
}
}
case 4:
{
lean_object* v_indent_875_; lean_object* v_f_876_; lean_object* v___x_877_; lean_object* v___x_879_; 
lean_dec_ref(v_gs_x27_806_);
lean_del_object(v___x_791_);
v_indent_875_ = lean_ctor_get(v_f_799_, 0);
lean_inc(v_indent_875_);
v_f_876_ = lean_ctor_get(v_f_799_, 1);
lean_inc(v_f_876_);
lean_dec_ref_known(v_f_799_, 2);
v___x_877_ = lean_int_add(v_indent_800_, v_indent_875_);
lean_dec(v_indent_875_);
lean_dec(v_indent_800_);
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 1, v___x_877_);
lean_ctor_set(v___x_803_, 0, v_f_876_);
v___x_879_ = v___x_803_;
goto v_reusejp_878_;
}
else
{
lean_object* v_reuseFailAlloc_885_; 
v_reuseFailAlloc_885_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_885_, 0, v_f_876_);
lean_ctor_set(v_reuseFailAlloc_885_, 1, v___x_877_);
lean_ctor_set(v_reuseFailAlloc_885_, 2, v_activeTags_801_);
v___x_879_ = v_reuseFailAlloc_885_;
goto v_reusejp_878_;
}
v_reusejp_878_:
{
lean_object* v___x_881_; 
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 0, v___x_879_);
v___x_881_ = v___x_797_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_879_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v_tail_795_);
v___x_881_ = v_reuseFailAlloc_884_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
lean_object* v___x_882_; 
v___x_882_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_793_, v_flb_794_, v_tail_789_, v___x_881_);
v_x_778_ = v___x_882_;
goto _start;
}
}
}
case 5:
{
lean_object* v_a_886_; lean_object* v_a_887_; lean_object* v___x_888_; lean_object* v___x_890_; 
lean_dec_ref(v_gs_x27_806_);
v_a_886_ = lean_ctor_get(v_f_799_, 0);
lean_inc(v_a_886_);
v_a_887_ = lean_ctor_get(v_f_799_, 1);
lean_inc(v_a_887_);
lean_dec_ref_known(v_f_799_, 2);
v___x_888_ = lean_unsigned_to_nat(0u);
lean_inc(v_indent_800_);
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 2, v___x_888_);
lean_ctor_set(v___x_803_, 0, v_a_886_);
v___x_890_ = v___x_803_;
goto v_reusejp_889_;
}
else
{
lean_object* v_reuseFailAlloc_900_; 
v_reuseFailAlloc_900_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_900_, 0, v_a_886_);
lean_ctor_set(v_reuseFailAlloc_900_, 1, v_indent_800_);
lean_ctor_set(v_reuseFailAlloc_900_, 2, v___x_888_);
v___x_890_ = v_reuseFailAlloc_900_;
goto v_reusejp_889_;
}
v_reusejp_889_:
{
lean_object* v___x_891_; lean_object* v___x_893_; 
v___x_891_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_891_, 0, v_a_887_);
lean_ctor_set(v___x_891_, 1, v_indent_800_);
lean_ctor_set(v___x_891_, 2, v_activeTags_801_);
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 0, v___x_891_);
v___x_893_ = v___x_797_;
goto v_reusejp_892_;
}
else
{
lean_object* v_reuseFailAlloc_899_; 
v_reuseFailAlloc_899_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_899_, 0, v___x_891_);
lean_ctor_set(v_reuseFailAlloc_899_, 1, v_tail_795_);
v___x_893_ = v_reuseFailAlloc_899_;
goto v_reusejp_892_;
}
v_reusejp_892_:
{
lean_object* v___x_895_; 
if (v_isShared_792_ == 0)
{
lean_ctor_set(v___x_791_, 1, v___x_893_);
lean_ctor_set(v___x_791_, 0, v___x_890_);
v___x_895_ = v___x_791_;
goto v_reusejp_894_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v___x_890_);
lean_ctor_set(v_reuseFailAlloc_898_, 1, v___x_893_);
v___x_895_ = v_reuseFailAlloc_898_;
goto v_reusejp_894_;
}
v_reusejp_894_:
{
lean_object* v___x_896_; 
v___x_896_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_793_, v_flb_794_, v_tail_789_, v___x_895_);
v_x_778_ = v___x_896_;
goto _start;
}
}
}
}
case 6:
{
lean_object* v_a_901_; uint8_t v_behavior_902_; uint8_t v___x_903_; 
lean_dec_ref(v_gs_x27_806_);
lean_del_object(v___x_791_);
v_a_901_ = lean_ctor_get(v_f_799_, 0);
lean_inc(v_a_901_);
v_behavior_902_ = lean_ctor_get_uint8(v_f_799_, sizeof(void*)*1);
lean_dec_ref_known(v_f_799_, 1);
v___x_903_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_793_);
if (v___x_903_ == 0)
{
lean_object* v___x_905_; 
lean_inc(v_toBind_788_);
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 0, v_a_901_);
v___x_905_ = v___x_803_;
goto v_reusejp_904_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v_a_901_);
lean_ctor_set(v_reuseFailAlloc_914_, 1, v_indent_800_);
lean_ctor_set(v_reuseFailAlloc_914_, 2, v_activeTags_801_);
v___x_905_ = v_reuseFailAlloc_914_;
goto v_reusejp_904_;
}
v_reusejp_904_:
{
lean_object* v___x_906_; lean_object* v___x_908_; 
v___x_906_ = lean_box(0);
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 1, v___x_906_);
lean_ctor_set(v___x_797_, 0, v___x_905_);
v___x_908_ = v___x_797_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_913_; 
v_reuseFailAlloc_913_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_913_, 0, v___x_905_);
lean_ctor_set(v_reuseFailAlloc_913_, 1, v___x_906_);
v___x_908_ = v_reuseFailAlloc_913_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_909_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_793_, v_flb_794_, v_tail_789_, v_tail_795_);
lean_inc_ref(v_inst_777_);
lean_inc_ref(v_inst_776_);
lean_inc(v_w_775_);
v___x_910_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___redArg(v_behavior_902_, v___x_908_, v___x_909_, v_w_775_, v_inst_776_, v_inst_777_);
v___x_911_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg), 4, 3);
lean_closure_set(v___x_911_, 0, v_w_775_);
lean_closure_set(v___x_911_, 1, v_inst_776_);
lean_closure_set(v___x_911_, 2, v_inst_777_);
v___x_912_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_910_, v___x_911_);
return v___x_912_;
}
}
}
else
{
lean_object* v___x_916_; 
if (v_isShared_804_ == 0)
{
lean_ctor_set(v___x_803_, 0, v_a_901_);
v___x_916_ = v___x_803_;
goto v_reusejp_915_;
}
else
{
lean_object* v_reuseFailAlloc_922_; 
v_reuseFailAlloc_922_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_922_, 0, v_a_901_);
lean_ctor_set(v_reuseFailAlloc_922_, 1, v_indent_800_);
lean_ctor_set(v_reuseFailAlloc_922_, 2, v_activeTags_801_);
v___x_916_ = v_reuseFailAlloc_922_;
goto v_reusejp_915_;
}
v_reusejp_915_:
{
lean_object* v___x_918_; 
if (v_isShared_798_ == 0)
{
lean_ctor_set(v___x_797_, 0, v___x_916_);
v___x_918_ = v___x_797_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_921_; 
v_reuseFailAlloc_921_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_921_, 0, v___x_916_);
lean_ctor_set(v_reuseFailAlloc_921_, 1, v_tail_795_);
v___x_918_ = v_reuseFailAlloc_921_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
lean_object* v___x_919_; 
v___x_919_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_793_, v_flb_794_, v_tail_789_, v___x_918_);
v_x_778_ = v___x_919_;
goto _start;
}
}
}
}
default: 
{
lean_object* v_a_923_; lean_object* v_a_924_; lean_object* v_startTag_925_; lean_object* v___f_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
lean_inc(v_toBind_788_);
lean_del_object(v___x_803_);
lean_del_object(v___x_797_);
lean_dec(v_fla_793_);
lean_del_object(v___x_791_);
lean_dec(v_tail_789_);
v_a_923_ = lean_ctor_get(v_f_799_, 0);
lean_inc(v_a_923_);
v_a_924_ = lean_ctor_get(v_f_799_, 1);
lean_inc(v_a_924_);
lean_dec_ref_known(v_f_799_, 2);
v_startTag_925_ = lean_ctor_get(v_inst_777_, 3);
lean_inc(v_startTag_925_);
v___f_926_ = lean_alloc_closure((void*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__12___boxed), 9, 8);
lean_closure_set(v___f_926_, 0, v_activeTags_801_);
lean_closure_set(v___f_926_, 1, v_a_924_);
lean_closure_set(v___f_926_, 2, v_indent_800_);
lean_closure_set(v___f_926_, 3, v_tail_795_);
lean_closure_set(v___f_926_, 4, v_gs_x27_806_);
lean_closure_set(v___f_926_, 5, v_w_775_);
lean_closure_set(v___f_926_, 6, v_inst_776_);
lean_closure_set(v___f_926_, 7, v_inst_777_);
v___x_927_ = lean_apply_1(v_startTag_925_, v_a_923_);
v___x_928_ = lean_apply_4(v_toBind_788_, lean_box(0), lean_box(0), v___x_927_, v___f_926_);
return v___x_928_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__4(lean_object* v_w_934_, lean_object* v_inst_935_, lean_object* v_inst_936_, lean_object* v_____x_937_, lean_object* v_____r_938_){
_start:
{
lean_object* v___x_939_; 
v___x_939_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(v_w_934_, v_inst_935_, v_inst_936_, v_____x_937_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be(lean_object* v_m_940_, lean_object* v_w_941_, lean_object* v_inst_942_, lean_object* v_inst_943_, lean_object* v_x_944_){
_start:
{
lean_object* v___x_945_; 
v___x_945_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(v_w_941_, v_inst_942_, v_inst_943_, v_x_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_prettyM___redArg(lean_object* v_f_946_, lean_object* v_w_947_, lean_object* v_indent_948_, lean_object* v_inst_949_, lean_object* v_inst_950_){
_start:
{
lean_object* v___x_951_; uint8_t v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_951_ = lean_box(1);
v___x_952_ = 0;
v___x_953_ = lean_nat_to_int(v_indent_948_);
v___x_954_ = lean_unsigned_to_nat(0u);
v___x_955_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_955_, 0, v_f_946_);
lean_ctor_set(v___x_955_, 1, v___x_953_);
lean_ctor_set(v___x_955_, 2, v___x_954_);
v___x_956_ = lean_box(0);
v___x_957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_957_, 0, v___x_955_);
lean_ctor_set(v___x_957_, 1, v___x_956_);
v___x_958_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_958_, 0, v___x_951_);
lean_ctor_set(v___x_958_, 1, v___x_957_);
lean_ctor_set_uint8(v___x_958_, sizeof(void*)*2, v___x_952_);
v___x_959_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_959_, 0, v___x_958_);
lean_ctor_set(v___x_959_, 1, v___x_956_);
v___x_960_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg(v_w_947_, v_inst_949_, v_inst_950_, v___x_959_);
return v___x_960_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_prettyM(lean_object* v_m_961_, lean_object* v_f_962_, lean_object* v_w_963_, lean_object* v_indent_964_, lean_object* v_inst_965_, lean_object* v_inst_966_){
_start:
{
lean_object* v___x_967_; 
v___x_967_ = l_Std_Format_prettyM___redArg(v_f_962_, v_w_963_, v_indent_964_, v_inst_965_, v_inst_966_);
return v___x_967_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_bracket(lean_object* v_l_968_, lean_object* v_f_969_, lean_object* v_r_970_){
_start:
{
lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; lean_object* v___x_977_; uint8_t v___x_978_; lean_object* v___x_979_; 
v___x_971_ = lean_string_length(v_l_968_);
v___x_972_ = lean_nat_to_int(v___x_971_);
v___x_973_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_973_, 0, v_l_968_);
v___x_974_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_974_, 0, v___x_973_);
lean_ctor_set(v___x_974_, 1, v_f_969_);
v___x_975_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_975_, 0, v_r_970_);
v___x_976_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_976_, 0, v___x_974_);
lean_ctor_set(v___x_976_, 1, v___x_975_);
v___x_977_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_977_, 0, v___x_972_);
lean_ctor_set(v___x_977_, 1, v___x_976_);
v___x_978_ = 0;
v___x_979_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_979_, 0, v___x_977_);
lean_ctor_set_uint8(v___x_979_, sizeof(void*)*1, v___x_978_);
return v___x_979_;
}
}
static lean_object* _init_l_Std_Format_paren___closed__2(void){
_start:
{
lean_object* v___x_982_; lean_object* v___x_983_; 
v___x_982_ = ((lean_object*)(l_Std_Format_paren___closed__0));
v___x_983_ = lean_string_length(v___x_982_);
return v___x_983_;
}
}
static lean_object* _init_l_Std_Format_paren___closed__3(void){
_start:
{
lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_984_ = lean_obj_once(&l_Std_Format_paren___closed__2, &l_Std_Format_paren___closed__2_once, _init_l_Std_Format_paren___closed__2);
v___x_985_ = lean_nat_to_int(v___x_984_);
return v___x_985_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_paren(lean_object* v_f_990_){
_start:
{
lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; uint8_t v___x_997_; lean_object* v___x_998_; 
v___x_991_ = lean_obj_once(&l_Std_Format_paren___closed__3, &l_Std_Format_paren___closed__3_once, _init_l_Std_Format_paren___closed__3);
v___x_992_ = ((lean_object*)(l_Std_Format_paren___closed__4));
v___x_993_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_993_, 0, v___x_992_);
lean_ctor_set(v___x_993_, 1, v_f_990_);
v___x_994_ = ((lean_object*)(l_Std_Format_paren___closed__5));
v___x_995_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_995_, 0, v___x_993_);
lean_ctor_set(v___x_995_, 1, v___x_994_);
v___x_996_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_996_, 0, v___x_991_);
lean_ctor_set(v___x_996_, 1, v___x_995_);
v___x_997_ = 0;
v___x_998_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_998_, 0, v___x_996_);
lean_ctor_set_uint8(v___x_998_, sizeof(void*)*1, v___x_997_);
return v___x_998_;
}
}
static lean_object* _init_l_Std_Format_sbracket___closed__2(void){
_start:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; 
v___x_1001_ = ((lean_object*)(l_Std_Format_sbracket___closed__0));
v___x_1002_ = lean_string_length(v___x_1001_);
return v___x_1002_;
}
}
static lean_object* _init_l_Std_Format_sbracket___closed__3(void){
_start:
{
lean_object* v___x_1003_; lean_object* v___x_1004_; 
v___x_1003_ = lean_obj_once(&l_Std_Format_sbracket___closed__2, &l_Std_Format_sbracket___closed__2_once, _init_l_Std_Format_sbracket___closed__2);
v___x_1004_ = lean_nat_to_int(v___x_1003_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_sbracket(lean_object* v_f_1009_){
_start:
{
lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; uint8_t v___x_1016_; lean_object* v___x_1017_; 
v___x_1010_ = lean_obj_once(&l_Std_Format_sbracket___closed__3, &l_Std_Format_sbracket___closed__3_once, _init_l_Std_Format_sbracket___closed__3);
v___x_1011_ = ((lean_object*)(l_Std_Format_sbracket___closed__4));
v___x_1012_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1012_, 0, v___x_1011_);
lean_ctor_set(v___x_1012_, 1, v_f_1009_);
v___x_1013_ = ((lean_object*)(l_Std_Format_sbracket___closed__5));
v___x_1014_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1014_, 0, v___x_1012_);
lean_ctor_set(v___x_1014_, 1, v___x_1013_);
v___x_1015_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1015_, 0, v___x_1010_);
lean_ctor_set(v___x_1015_, 1, v___x_1014_);
v___x_1016_ = 0;
v___x_1017_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1017_, 0, v___x_1015_);
lean_ctor_set_uint8(v___x_1017_, sizeof(void*)*1, v___x_1016_);
return v___x_1017_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_bracketFill(lean_object* v_l_1018_, lean_object* v_f_1019_, lean_object* v_r_1020_){
_start:
{
lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; 
v___x_1021_ = lean_string_length(v_l_1018_);
v___x_1022_ = lean_nat_to_int(v___x_1021_);
v___x_1023_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1023_, 0, v_l_1018_);
v___x_1024_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1024_, 0, v___x_1023_);
lean_ctor_set(v___x_1024_, 1, v_f_1019_);
v___x_1025_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1025_, 0, v_r_1020_);
v___x_1026_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1026_, 0, v___x_1024_);
lean_ctor_set(v___x_1026_, 1, v___x_1025_);
v___x_1027_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1027_, 0, v___x_1022_);
lean_ctor_set(v___x_1027_, 1, v___x_1026_);
v___x_1028_ = l_Std_Format_fill(v___x_1027_);
return v___x_1028_;
}
}
static lean_object* _init_l_Std_Format_defIndent(void){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = lean_unsigned_to_nat(2u);
return v___x_1029_;
}
}
static uint8_t _init_l_Std_Format_defUnicode(void){
_start:
{
uint8_t v___x_1030_; 
v___x_1030_ = 1;
return v___x_1030_;
}
}
static lean_object* _init_l_Std_Format_defWidth(void){
_start:
{
lean_object* v___x_1031_; 
v___x_1031_ = lean_unsigned_to_nat(120u);
return v___x_1031_;
}
}
static lean_object* _init_l_Std_Format_nestD___closed__0(void){
_start:
{
lean_object* v___x_1032_; lean_object* v___x_1033_; 
v___x_1032_ = lean_unsigned_to_nat(2u);
v___x_1033_ = lean_nat_to_int(v___x_1032_);
return v___x_1033_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_nestD(lean_object* v_f_1034_){
_start:
{
lean_object* v___x_1035_; lean_object* v___x_1036_; 
v___x_1035_ = lean_obj_once(&l_Std_Format_nestD___closed__0, &l_Std_Format_nestD___closed__0_once, _init_l_Std_Format_nestD___closed__0);
v___x_1036_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1036_, 0, v___x_1035_);
lean_ctor_set(v___x_1036_, 1, v_f_1034_);
return v___x_1036_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_indentD(lean_object* v_f_1037_){
_start:
{
lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; 
v___x_1038_ = lean_box(1);
v___x_1039_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1039_, 0, v___x_1038_);
lean_ctor_set(v___x_1039_, 1, v_f_1037_);
v___x_1040_ = l_Std_Format_nestD(v___x_1039_);
return v___x_1040_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__0(lean_object* v_s_1041_, lean_object* v___y_1042_){
_start:
{
lean_object* v_out_1043_; lean_object* v_column_1044_; lean_object* v___x_1046_; uint8_t v_isShared_1047_; uint8_t v_isSharedCheck_1056_; 
v_out_1043_ = lean_ctor_get(v___y_1042_, 0);
v_column_1044_ = lean_ctor_get(v___y_1042_, 1);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___y_1042_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1046_ = v___y_1042_;
v_isShared_1047_ = v_isSharedCheck_1056_;
goto v_resetjp_1045_;
}
else
{
lean_inc(v_column_1044_);
lean_inc(v_out_1043_);
lean_dec(v___y_1042_);
v___x_1046_ = lean_box(0);
v_isShared_1047_ = v_isSharedCheck_1056_;
goto v_resetjp_1045_;
}
v_resetjp_1045_:
{
lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1053_; 
v___x_1048_ = lean_box(0);
v___x_1049_ = lean_string_append(v_out_1043_, v_s_1041_);
v___x_1050_ = lean_string_length(v_s_1041_);
v___x_1051_ = lean_nat_add(v_column_1044_, v___x_1050_);
lean_dec(v___x_1050_);
lean_dec(v_column_1044_);
if (v_isShared_1047_ == 0)
{
lean_ctor_set(v___x_1046_, 1, v___x_1051_);
lean_ctor_set(v___x_1046_, 0, v___x_1049_);
v___x_1053_ = v___x_1046_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v___x_1049_);
lean_ctor_set(v_reuseFailAlloc_1055_, 1, v___x_1051_);
v___x_1053_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
lean_object* v___x_1054_; 
v___x_1054_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1054_, 0, v___x_1048_);
lean_ctor_set(v___x_1054_, 1, v___x_1053_);
return v___x_1054_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__0___boxed(lean_object* v_s_1057_, lean_object* v___y_1058_){
_start:
{
lean_object* v_res_1059_; 
v_res_1059_ = l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__0(v_s_1057_, v___y_1058_);
lean_dec_ref(v_s_1057_);
return v_res_1059_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1(lean_object* v_indent_1061_, lean_object* v___y_1062_){
_start:
{
lean_object* v_out_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1076_; 
v_out_1063_ = lean_ctor_get(v___y_1062_, 0);
v_isSharedCheck_1076_ = !lean_is_exclusive(v___y_1062_);
if (v_isSharedCheck_1076_ == 0)
{
lean_object* v_unused_1077_; 
v_unused_1077_ = lean_ctor_get(v___y_1062_, 1);
lean_dec(v_unused_1077_);
v___x_1065_ = v___y_1062_;
v_isShared_1066_ = v_isSharedCheck_1076_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_out_1063_);
lean_dec(v___y_1062_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1076_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v___x_1067_; lean_object* v___x_1068_; uint32_t v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1067_ = lean_box(0);
v___x_1068_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0));
v___x_1069_ = 32;
lean_inc(v_indent_1061_);
v___x_1070_ = lean_string_pushn(v___x_1068_, v___x_1069_, v_indent_1061_);
v___x_1071_ = lean_string_append(v_out_1063_, v___x_1070_);
lean_dec_ref(v___x_1070_);
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 1, v_indent_1061_);
lean_ctor_set(v___x_1065_, 0, v___x_1071_);
v___x_1073_ = v___x_1065_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v___x_1071_);
lean_ctor_set(v_reuseFailAlloc_1075_, 1, v_indent_1061_);
v___x_1073_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
lean_object* v___x_1074_; 
v___x_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1074_, 0, v___x_1067_);
lean_ctor_set(v___x_1074_, 1, v___x_1073_);
return v___x_1074_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__2(lean_object* v_____do__lift_1078_, lean_object* v___y_1079_){
_start:
{
lean_object* v_column_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1087_; 
v_column_1080_ = lean_ctor_get(v_____do__lift_1078_, 1);
v_isSharedCheck_1087_ = !lean_is_exclusive(v_____do__lift_1078_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v_____do__lift_1078_, 0);
lean_dec(v_unused_1088_);
v___x_1082_ = v_____do__lift_1078_;
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_column_1080_);
lean_dec(v_____do__lift_1078_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1087_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___x_1085_; 
if (v_isShared_1083_ == 0)
{
lean_ctor_set(v___x_1082_, 1, v___y_1079_);
lean_ctor_set(v___x_1082_, 0, v_column_1080_);
v___x_1085_ = v___x_1082_;
goto v_reusejp_1084_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_column_1080_);
lean_ctor_set(v_reuseFailAlloc_1086_, 1, v___y_1079_);
v___x_1085_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1084_;
}
v_reusejp_1084_:
{
return v___x_1085_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__3(lean_object* v_x_1089_, lean_object* v___y_1090_){
_start:
{
lean_object* v___x_1091_; lean_object* v___x_1092_; 
v___x_1091_ = lean_box(0);
v___x_1092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1092_, 0, v___x_1091_);
lean_ctor_set(v___x_1092_, 1, v___y_1090_);
return v___x_1092_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__3___boxed(lean_object* v_x_1093_, lean_object* v___y_1094_){
_start:
{
lean_object* v_res_1095_; 
v_res_1095_ = l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__3(v_x_1093_, v___y_1094_);
lean_dec(v_x_1093_);
return v_res_1095_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(uint8_t v_flb_1131_, lean_object* v_items_1132_, lean_object* v_gs_1133_, lean_object* v_w_1134_, lean_object* v___y_1135_){
_start:
{
lean_object* v_column_1136_; uint8_t v___x_1137_; uint8_t v___x_1138_; lean_object* v___x_1139_; lean_object* v_g_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v_r_1144_; uint8_t v_foundLine_1145_; uint8_t v_foundFlattenedHardLine_1146_; lean_object* v_space_1147_; uint8_t v___y_1149_; lean_object* v___y_1155_; uint8_t v___x_1159_; 
v_column_1136_ = lean_ctor_get(v___y_1135_, 1);
v___x_1137_ = 0;
v___x_1138_ = l_Std_Format_instBEqFlattenBehavior_beq(v_flb_1131_, v___x_1137_);
v___x_1139_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_1139_, 0, v___x_1138_);
lean_inc(v_items_1132_);
v_g_1140_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_g_1140_, 0, v___x_1139_);
lean_ctor_set(v_g_1140_, 1, v_items_1132_);
lean_ctor_set_uint8(v_g_1140_, sizeof(void*)*2, v_flb_1131_);
v___x_1141_ = lean_box(0);
v___x_1142_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1142_, 0, v_g_1140_);
lean_ctor_set(v___x_1142_, 1, v___x_1141_);
v___x_1143_ = lean_nat_sub(v_w_1134_, v_column_1136_);
lean_inc(v___x_1143_);
lean_inc(v_column_1136_);
v_r_1144_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27(v___x_1142_, v_column_1136_, v___x_1143_);
v_foundLine_1145_ = lean_ctor_get_uint8(v_r_1144_, sizeof(void*)*1);
v_foundFlattenedHardLine_1146_ = lean_ctor_get_uint8(v_r_1144_, sizeof(void*)*1 + 1);
v_space_1147_ = lean_ctor_get(v_r_1144_, 0);
v___x_1159_ = lean_nat_dec_lt(v___x_1143_, v_space_1147_);
if (v___x_1159_ == 0)
{
if (v_foundLine_1145_ == 0)
{
lean_object* v___x_1161_; uint8_t v_isShared_1162_; uint8_t v_isSharedCheck_1172_; 
lean_inc(v_space_1147_);
v_isSharedCheck_1172_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1172_ == 0)
{
lean_object* v_unused_1173_; 
v_unused_1173_ = lean_ctor_get(v_r_1144_, 0);
lean_dec(v_unused_1173_);
v___x_1161_ = v_r_1144_;
v_isShared_1162_ = v_isSharedCheck_1172_;
goto v_resetjp_1160_;
}
else
{
lean_dec(v_r_1144_);
v___x_1161_ = lean_box(0);
v_isShared_1162_ = v_isSharedCheck_1172_;
goto v_resetjp_1160_;
}
v_resetjp_1160_:
{
lean_object* v___x_1163_; lean_struct_u8_u8_o v_r_u2082_1164_; uint8_t v_foundLine_1165_; uint8_t v_foundFlattenedHardLine_1166_; lean_object* v_space_1167_; lean_object* v___x_1168_; lean_object* v___x_1170_; 
v___x_1163_ = lean_nat_sub(v___x_1143_, v_space_1147_);
lean_inc(v_column_1136_);
lean_inc(v_gs_1133_);
v_r_u2082_1164_ = l___private_Init_Data_Format_Basic_0__Std_Format_spaceUptoLine_x27___unboxed(v_gs_1133_, v_column_1136_, v___x_1163_);
v_foundLine_1165_ = v_r_u2082_1164_.f0;
v_foundFlattenedHardLine_1166_ = v_r_u2082_1164_.f1;
v_space_1167_ = v_r_u2082_1164_.f2;
v___x_1168_ = lean_nat_add(v_space_1147_, v_space_1167_);
lean_dec(v_space_1167_);
lean_dec(v_space_1147_);
if (v_isShared_1162_ == 0)
{
lean_ctor_set(v___x_1161_, 0, v___x_1168_);
v___x_1170_ = v___x_1161_;
goto v_reusejp_1169_;
}
else
{
lean_object* v_reuseFailAlloc_1171_; 
v_reuseFailAlloc_1171_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_1171_, 0, v___x_1168_);
v___x_1170_ = v_reuseFailAlloc_1171_;
goto v_reusejp_1169_;
}
v_reusejp_1169_:
{
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*1, v_foundLine_1165_);
lean_ctor_set_uint8(v___x_1170_, sizeof(void*)*1 + 1, v_foundFlattenedHardLine_1166_);
v___y_1155_ = v___x_1170_;
goto v___jp_1154_;
}
}
}
else
{
v___y_1155_ = v_r_1144_;
goto v___jp_1154_;
}
}
else
{
v___y_1155_ = v_r_1144_;
goto v___jp_1154_;
}
v___jp_1148_:
{
lean_object* v___x_1150_; lean_object* v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1150_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_1150_, 0, v___y_1149_);
v___x_1151_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1151_, 0, v___x_1150_);
lean_ctor_set(v___x_1151_, 1, v_items_1132_);
lean_ctor_set_uint8(v___x_1151_, sizeof(void*)*2, v_flb_1131_);
v___x_1152_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1152_, 0, v___x_1151_);
lean_ctor_set(v___x_1152_, 1, v_gs_1133_);
v___x_1153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1153_, 0, v___x_1152_);
lean_ctor_set(v___x_1153_, 1, v___y_1135_);
return v___x_1153_;
}
v___jp_1154_:
{
if (v_foundFlattenedHardLine_1146_ == 0)
{
lean_object* v_space_1156_; uint8_t v___x_1157_; 
v_space_1156_ = lean_ctor_get(v___y_1155_, 0);
lean_inc(v_space_1156_);
lean_dec_ref(v___y_1155_);
v___x_1157_ = lean_nat_dec_le(v_space_1156_, v___x_1143_);
lean_dec(v___x_1143_);
lean_dec(v_space_1156_);
v___y_1149_ = v___x_1157_;
goto v___jp_1148_;
}
else
{
uint8_t v___x_1158_; 
lean_dec_ref(v___y_1155_);
lean_dec(v___x_1143_);
v___x_1158_ = 0;
v___y_1149_ = v___x_1158_;
goto v___jp_1148_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1___boxed(lean_object* v_flb_1174_, lean_object* v_items_1175_, lean_object* v_gs_1176_, lean_object* v_w_1177_, lean_object* v___y_1178_){
_start:
{
uint8_t v_flb_boxed_1179_; lean_object* v_res_1180_; 
v_flb_boxed_1179_ = lean_unbox(v_flb_1174_);
v_res_1180_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(v_flb_boxed_1179_, v_items_1175_, v_gs_1176_, v_w_1177_, v___y_1178_);
lean_dec(v_w_1177_);
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2(lean_object* v_msg_1195_, lean_object* v___y_1196_){
_start:
{
lean_object* v___f_1197_; lean_object* v___f_1198_; lean_object* v___f_1199_; lean_object* v___f_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_4906__overap_1209_; lean_object* v___x_1210_; 
v___f_1197_ = ((lean_object*)(l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__0));
v___f_1198_ = ((lean_object*)(l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__1));
v___f_1199_ = ((lean_object*)(l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__2));
v___f_1200_ = ((lean_object*)(l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__3));
v___x_1201_ = ((lean_object*)(l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__4));
v___x_1202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1202_, 0, v___x_1201_);
lean_ctor_set(v___x_1202_, 1, v___f_1197_);
v___x_1203_ = ((lean_object*)(l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__5));
v___x_1204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1204_, 0, v___x_1202_);
lean_ctor_set(v___x_1204_, 1, v___x_1203_);
lean_ctor_set(v___x_1204_, 2, v___f_1198_);
lean_ctor_set(v___x_1204_, 3, v___f_1199_);
lean_ctor_set(v___x_1204_, 4, v___f_1200_);
v___x_1205_ = ((lean_object*)(l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2___closed__6));
v___x_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1204_);
lean_ctor_set(v___x_1206_, 1, v___x_1205_);
v___x_1207_ = lean_box(0);
v___x_1208_ = l_instInhabitedOfMonad___redArg(v___x_1206_, v___x_1207_);
v___x_4906__overap_1209_ = lean_panic_fn_borrowed(v___x_1208_, v_msg_1195_);
lean_dec(v___x_1208_);
v___x_1210_ = lean_apply_1(v___x_4906__overap_1209_, v___y_1196_);
return v___x_1210_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0(lean_object* v_w_1211_, lean_object* v_x_1212_, lean_object* v___y_1213_){
_start:
{
if (lean_obj_tag(v_x_1212_) == 0)
{
lean_object* v___x_1214_; lean_object* v___x_1215_; 
v___x_1214_ = lean_box(0);
v___x_1215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1215_, 0, v___x_1214_);
lean_ctor_set(v___x_1215_, 1, v___y_1213_);
return v___x_1215_;
}
else
{
lean_object* v_head_1216_; lean_object* v_items_1217_; 
v_head_1216_ = lean_ctor_get(v_x_1212_, 0);
v_items_1217_ = lean_ctor_get(v_head_1216_, 1);
lean_inc(v_items_1217_);
if (lean_obj_tag(v_items_1217_) == 0)
{
lean_object* v_tail_1218_; 
v_tail_1218_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1218_);
lean_dec_ref_known(v_x_1212_, 2);
v_x_1212_ = v_tail_1218_;
goto _start;
}
else
{
lean_object* v_head_1220_; lean_object* v_f_1221_; 
lean_inc(v_head_1216_);
v_head_1220_ = lean_ctor_get(v_items_1217_, 0);
lean_inc(v_head_1220_);
v_f_1221_ = lean_ctor_get(v_head_1220_, 0);
lean_inc(v_f_1221_);
switch(lean_obj_tag(v_f_1221_))
{
case 0:
{
lean_object* v_tail_1222_; lean_object* v_fla_1223_; uint8_t v_flb_1224_; lean_object* v_tail_1225_; lean_object* v___x_1226_; 
lean_dec(v_head_1220_);
v_tail_1222_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1222_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1223_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1223_);
v_flb_1224_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
lean_dec(v_head_1216_);
v_tail_1225_ = lean_ctor_get(v_items_1217_, 1);
lean_inc(v_tail_1225_);
lean_dec_ref_known(v_items_1217_, 2);
v___x_1226_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1223_, v_flb_1224_, v_tail_1222_, v_tail_1225_);
v_x_1212_ = v___x_1226_;
goto _start;
}
case 1:
{
uint8_t v_flb_1228_; 
v_flb_1228_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
if (v_flb_1228_ == 0)
{
lean_object* v_tail_1229_; lean_object* v_fla_1230_; lean_object* v_tail_1231_; lean_object* v_indent_1232_; uint8_t v___x_1233_; 
v_tail_1229_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1229_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1230_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1230_);
lean_dec(v_head_1216_);
v_tail_1231_ = lean_ctor_get(v_items_1217_, 1);
lean_inc(v_tail_1231_);
lean_dec_ref_known(v_items_1217_, 2);
v_indent_1232_ = lean_ctor_get(v_head_1220_, 1);
lean_inc(v_indent_1232_);
lean_dec(v_head_1220_);
v___x_1233_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_1230_);
if (v___x_1233_ == 0)
{
lean_object* v_out_1234_; lean_object* v___x_1236_; uint8_t v_isShared_1237_; uint8_t v_isSharedCheck_1248_; 
v_out_1234_ = lean_ctor_get(v___y_1213_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___y_1213_);
if (v_isSharedCheck_1248_ == 0)
{
lean_object* v_unused_1249_; 
v_unused_1249_ = lean_ctor_get(v___y_1213_, 1);
lean_dec(v_unused_1249_);
v___x_1236_ = v___y_1213_;
v_isShared_1237_ = v_isSharedCheck_1248_;
goto v_resetjp_1235_;
}
else
{
lean_inc(v_out_1234_);
lean_dec(v___y_1213_);
v___x_1236_ = lean_box(0);
v_isShared_1237_ = v_isSharedCheck_1248_;
goto v_resetjp_1235_;
}
v_resetjp_1235_:
{
lean_object* v___x_1238_; lean_object* v___x_1239_; uint32_t v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; lean_object* v___x_1244_; 
v___x_1238_ = l_Int_toNat(v_indent_1232_);
lean_dec(v_indent_1232_);
v___x_1239_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0));
v___x_1240_ = 32;
lean_inc(v___x_1238_);
v___x_1241_ = lean_string_pushn(v___x_1239_, v___x_1240_, v___x_1238_);
v___x_1242_ = lean_string_append(v_out_1234_, v___x_1241_);
lean_dec_ref(v___x_1241_);
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 1, v___x_1238_);
lean_ctor_set(v___x_1236_, 0, v___x_1242_);
v___x_1244_ = v___x_1236_;
goto v_reusejp_1243_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v___x_1242_);
lean_ctor_set(v_reuseFailAlloc_1247_, 1, v___x_1238_);
v___x_1244_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1243_;
}
v_reusejp_1243_:
{
lean_object* v___x_1245_; 
v___x_1245_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1230_, v_flb_1228_, v_tail_1229_, v_tail_1231_);
v_x_1212_ = v___x_1245_;
v___y_1213_ = v___x_1244_;
goto _start;
}
}
}
else
{
lean_object* v_out_1250_; lean_object* v_column_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1264_; 
lean_dec(v_indent_1232_);
v_out_1250_ = lean_ctor_get(v___y_1213_, 0);
v_column_1251_ = lean_ctor_get(v___y_1213_, 1);
v_isSharedCheck_1264_ = !lean_is_exclusive(v___y_1213_);
if (v_isSharedCheck_1264_ == 0)
{
v___x_1253_ = v___y_1213_;
v_isShared_1254_ = v_isSharedCheck_1264_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_column_1251_);
lean_inc(v_out_1250_);
lean_dec(v___y_1213_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1264_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
lean_object* v___x_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1260_; 
v___x_1255_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0));
v___x_1256_ = lean_string_append(v_out_1250_, v___x_1255_);
v___x_1257_ = lean_obj_once(&l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1, &l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1_once, _init_l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1);
v___x_1258_ = lean_nat_add(v_column_1251_, v___x_1257_);
lean_dec(v_column_1251_);
if (v_isShared_1254_ == 0)
{
lean_ctor_set(v___x_1253_, 1, v___x_1258_);
lean_ctor_set(v___x_1253_, 0, v___x_1256_);
v___x_1260_ = v___x_1253_;
goto v_reusejp_1259_;
}
else
{
lean_object* v_reuseFailAlloc_1263_; 
v_reuseFailAlloc_1263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1263_, 0, v___x_1256_);
lean_ctor_set(v_reuseFailAlloc_1263_, 1, v___x_1258_);
v___x_1260_ = v_reuseFailAlloc_1263_;
goto v_reusejp_1259_;
}
v_reusejp_1259_:
{
lean_object* v___x_1261_; 
v___x_1261_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1230_, v_flb_1228_, v_tail_1229_, v_tail_1231_);
v_x_1212_ = v___x_1261_;
v___y_1213_ = v___x_1260_;
goto _start;
}
}
}
}
else
{
lean_object* v_tail_1265_; lean_object* v_fla_1266_; lean_object* v_tail_1267_; lean_object* v_indent_1268_; lean_object* v___x_1269_; uint8_t v___x_1270_; 
v_tail_1265_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1265_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1266_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1266_);
lean_dec(v_head_1216_);
v_tail_1267_ = lean_ctor_get(v_items_1217_, 1);
lean_inc(v_tail_1267_);
lean_dec_ref_known(v_items_1217_, 2);
v_indent_1268_ = lean_ctor_get(v_head_1220_, 1);
lean_inc(v_indent_1268_);
lean_dec(v_head_1220_);
v___x_1269_ = l_Int_toNat(v_indent_1268_);
lean_dec(v_indent_1268_);
v___x_1270_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_1266_);
lean_dec(v_fla_1266_);
if (v___x_1270_ == 0)
{
lean_object* v_out_1271_; lean_object* v___x_1273_; uint8_t v_isShared_1274_; uint8_t v_isSharedCheck_1286_; 
v_out_1271_ = lean_ctor_get(v___y_1213_, 0);
v_isSharedCheck_1286_ = !lean_is_exclusive(v___y_1213_);
if (v_isSharedCheck_1286_ == 0)
{
lean_object* v_unused_1287_; 
v_unused_1287_ = lean_ctor_get(v___y_1213_, 1);
lean_dec(v_unused_1287_);
v___x_1273_ = v___y_1213_;
v_isShared_1274_ = v_isSharedCheck_1286_;
goto v_resetjp_1272_;
}
else
{
lean_inc(v_out_1271_);
lean_dec(v___y_1213_);
v___x_1273_ = lean_box(0);
v_isShared_1274_ = v_isSharedCheck_1286_;
goto v_resetjp_1272_;
}
v_resetjp_1272_:
{
lean_object* v___x_1275_; uint32_t v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1280_; 
v___x_1275_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0));
v___x_1276_ = 32;
lean_inc(v___x_1269_);
v___x_1277_ = lean_string_pushn(v___x_1275_, v___x_1276_, v___x_1269_);
v___x_1278_ = lean_string_append(v_out_1271_, v___x_1277_);
lean_dec_ref(v___x_1277_);
if (v_isShared_1274_ == 0)
{
lean_ctor_set(v___x_1273_, 1, v___x_1269_);
lean_ctor_set(v___x_1273_, 0, v___x_1278_);
v___x_1280_ = v___x_1273_;
goto v_reusejp_1279_;
}
else
{
lean_object* v_reuseFailAlloc_1285_; 
v_reuseFailAlloc_1285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1285_, 0, v___x_1278_);
lean_ctor_set(v_reuseFailAlloc_1285_, 1, v___x_1269_);
v___x_1280_ = v_reuseFailAlloc_1285_;
goto v_reusejp_1279_;
}
v_reusejp_1279_:
{
lean_object* v___x_1281_; lean_object* v_fst_1282_; lean_object* v_snd_1283_; 
v___x_1281_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(v_flb_1228_, v_tail_1267_, v_tail_1265_, v_w_1211_, v___x_1280_);
v_fst_1282_ = lean_ctor_get(v___x_1281_, 0);
lean_inc(v_fst_1282_);
v_snd_1283_ = lean_ctor_get(v___x_1281_, 1);
lean_inc(v_snd_1283_);
lean_dec_ref(v___x_1281_);
v_x_1212_ = v_fst_1282_;
v___y_1213_ = v_snd_1283_;
goto _start;
}
}
}
else
{
lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v_fst_1292_; 
v___x_1288_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__0));
v___x_1289_ = lean_obj_once(&l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1, &l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1_once, _init_l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___closed__1);
v___x_1290_ = lean_nat_sub(v_w_1211_, v___x_1289_);
lean_inc(v_tail_1265_);
lean_inc(v_tail_1267_);
v___x_1291_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(v_flb_1228_, v_tail_1267_, v_tail_1265_, v___x_1290_, v___y_1213_);
lean_dec(v___x_1290_);
v_fst_1292_ = lean_ctor_get(v___x_1291_, 0);
if (lean_obj_tag(v_fst_1292_) == 1)
{
lean_object* v_head_1293_; lean_object* v_snd_1294_; lean_object* v_fla_1295_; uint8_t v___x_1296_; 
lean_inc_ref(v_fst_1292_);
v_head_1293_ = lean_ctor_get(v_fst_1292_, 0);
v_snd_1294_ = lean_ctor_get(v___x_1291_, 1);
lean_inc(v_snd_1294_);
lean_dec_ref(v___x_1291_);
v_fla_1295_ = lean_ctor_get(v_head_1293_, 0);
v___x_1296_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_1295_);
if (v___x_1296_ == 0)
{
lean_object* v_out_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1312_; 
lean_dec_ref_known(v_fst_1292_, 2);
v_out_1297_ = lean_ctor_get(v_snd_1294_, 0);
v_isSharedCheck_1312_ = !lean_is_exclusive(v_snd_1294_);
if (v_isSharedCheck_1312_ == 0)
{
lean_object* v_unused_1313_; 
v_unused_1313_ = lean_ctor_get(v_snd_1294_, 1);
lean_dec(v_unused_1313_);
v___x_1299_ = v_snd_1294_;
v_isShared_1300_ = v_isSharedCheck_1312_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_out_1297_);
lean_dec(v_snd_1294_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1312_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1301_; uint32_t v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; lean_object* v___x_1306_; 
v___x_1301_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0));
v___x_1302_ = 32;
lean_inc(v___x_1269_);
v___x_1303_ = lean_string_pushn(v___x_1301_, v___x_1302_, v___x_1269_);
v___x_1304_ = lean_string_append(v_out_1297_, v___x_1303_);
lean_dec_ref(v___x_1303_);
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 1, v___x_1269_);
lean_ctor_set(v___x_1299_, 0, v___x_1304_);
v___x_1306_ = v___x_1299_;
goto v_reusejp_1305_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v___x_1304_);
lean_ctor_set(v_reuseFailAlloc_1311_, 1, v___x_1269_);
v___x_1306_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1305_;
}
v_reusejp_1305_:
{
lean_object* v___x_1307_; lean_object* v_fst_1308_; lean_object* v_snd_1309_; 
v___x_1307_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(v_flb_1228_, v_tail_1267_, v_tail_1265_, v_w_1211_, v___x_1306_);
v_fst_1308_ = lean_ctor_get(v___x_1307_, 0);
lean_inc(v_fst_1308_);
v_snd_1309_ = lean_ctor_get(v___x_1307_, 1);
lean_inc(v_snd_1309_);
lean_dec_ref(v___x_1307_);
v_x_1212_ = v_fst_1308_;
v___y_1213_ = v_snd_1309_;
goto _start;
}
}
}
else
{
lean_object* v_out_1314_; lean_object* v_column_1315_; lean_object* v___x_1317_; uint8_t v_isShared_1318_; uint8_t v_isSharedCheck_1325_; 
lean_dec(v___x_1269_);
lean_dec(v_tail_1267_);
lean_dec(v_tail_1265_);
v_out_1314_ = lean_ctor_get(v_snd_1294_, 0);
v_column_1315_ = lean_ctor_get(v_snd_1294_, 1);
v_isSharedCheck_1325_ = !lean_is_exclusive(v_snd_1294_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1317_ = v_snd_1294_;
v_isShared_1318_ = v_isSharedCheck_1325_;
goto v_resetjp_1316_;
}
else
{
lean_inc(v_column_1315_);
lean_inc(v_out_1314_);
lean_dec(v_snd_1294_);
v___x_1317_ = lean_box(0);
v_isShared_1318_ = v_isSharedCheck_1325_;
goto v_resetjp_1316_;
}
v_resetjp_1316_:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1322_; 
v___x_1319_ = lean_string_append(v_out_1314_, v___x_1288_);
v___x_1320_ = lean_nat_add(v_column_1315_, v___x_1289_);
lean_dec(v_column_1315_);
if (v_isShared_1318_ == 0)
{
lean_ctor_set(v___x_1317_, 1, v___x_1320_);
lean_ctor_set(v___x_1317_, 0, v___x_1319_);
v___x_1322_ = v___x_1317_;
goto v_reusejp_1321_;
}
else
{
lean_object* v_reuseFailAlloc_1324_; 
v_reuseFailAlloc_1324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1324_, 0, v___x_1319_);
lean_ctor_set(v_reuseFailAlloc_1324_, 1, v___x_1320_);
v___x_1322_ = v_reuseFailAlloc_1324_;
goto v_reusejp_1321_;
}
v_reusejp_1321_:
{
v_x_1212_ = v_fst_1292_;
v___y_1213_ = v___x_1322_;
goto _start;
}
}
}
}
else
{
lean_object* v_snd_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; 
lean_dec(v___x_1269_);
lean_dec(v_tail_1267_);
lean_dec(v_tail_1265_);
v_snd_1326_ = lean_ctor_get(v___x_1291_, 1);
lean_inc(v_snd_1326_);
lean_dec_ref(v___x_1291_);
v___x_1327_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__6___closed__0));
v___x_1328_ = l_panic___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__2(v___x_1327_, v_snd_1326_);
return v___x_1328_;
}
}
}
}
case 2:
{
lean_object* v_tail_1329_; lean_object* v_fla_1330_; uint8_t v_flb_1331_; lean_object* v_tail_1332_; lean_object* v_indent_1333_; uint8_t v_force_1334_; uint8_t v___x_1367_; 
v_tail_1329_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1329_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1330_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1330_);
v_flb_1331_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
lean_dec(v_head_1216_);
v_tail_1332_ = lean_ctor_get(v_items_1217_, 1);
lean_inc(v_tail_1332_);
lean_dec_ref_known(v_items_1217_, 2);
v_indent_1333_ = lean_ctor_get(v_head_1220_, 1);
lean_inc(v_indent_1333_);
lean_dec(v_head_1220_);
v_force_1334_ = lean_ctor_get_uint8(v_f_1221_, 0);
lean_dec_ref_known(v_f_1221_, 0);
v___x_1367_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_1330_);
if (v___x_1367_ == 0)
{
goto v___jp_1335_;
}
else
{
if (v_force_1334_ == 0)
{
lean_object* v___x_1368_; 
lean_dec(v_indent_1333_);
v___x_1368_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1330_, v_flb_1331_, v_tail_1329_, v_tail_1332_);
v_x_1212_ = v___x_1368_;
goto _start;
}
else
{
goto v___jp_1335_;
}
}
v___jp_1335_:
{
lean_object* v_out_1336_; lean_object* v_column_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1366_; 
v_out_1336_ = lean_ctor_get(v___y_1213_, 0);
v_column_1337_ = lean_ctor_get(v___y_1213_, 1);
v_isSharedCheck_1366_ = !lean_is_exclusive(v___y_1213_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1339_ = v___y_1213_;
v_isShared_1340_ = v_isSharedCheck_1366_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_column_1337_);
lean_inc(v_out_1336_);
lean_dec(v___y_1213_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1366_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v___x_1341_; uint8_t v___x_1342_; 
lean_inc(v_column_1337_);
v___x_1341_ = lean_nat_to_int(v_column_1337_);
v___x_1342_ = lean_int_dec_lt(v___x_1341_, v_indent_1333_);
if (v___x_1342_ == 0)
{
lean_object* v___x_1343_; lean_object* v___x_1344_; uint32_t v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1349_; 
lean_dec(v___x_1341_);
lean_dec(v_column_1337_);
v___x_1343_ = l_Int_toNat(v_indent_1333_);
lean_dec(v_indent_1333_);
v___x_1344_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0));
v___x_1345_ = 32;
lean_inc(v___x_1343_);
v___x_1346_ = lean_string_pushn(v___x_1344_, v___x_1345_, v___x_1343_);
v___x_1347_ = lean_string_append(v_out_1336_, v___x_1346_);
lean_dec_ref(v___x_1346_);
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 1, v___x_1343_);
lean_ctor_set(v___x_1339_, 0, v___x_1347_);
v___x_1349_ = v___x_1339_;
goto v_reusejp_1348_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v___x_1347_);
lean_ctor_set(v_reuseFailAlloc_1352_, 1, v___x_1343_);
v___x_1349_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1348_;
}
v_reusejp_1348_:
{
lean_object* v___x_1350_; 
v___x_1350_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1330_, v_flb_1331_, v_tail_1329_, v_tail_1332_);
v_x_1212_ = v___x_1350_;
v___y_1213_ = v___x_1349_;
goto _start;
}
}
else
{
lean_object* v___x_1353_; uint32_t v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1362_; 
v___x_1353_ = ((lean_object*)(l_Std_Format_isEmpty___closed__0));
v___x_1354_ = 32;
v___x_1355_ = lean_int_sub(v_indent_1333_, v___x_1341_);
lean_dec(v___x_1341_);
lean_dec(v_indent_1333_);
v___x_1356_ = l_Int_toNat(v___x_1355_);
lean_dec(v___x_1355_);
v___x_1357_ = lean_string_pushn(v___x_1353_, v___x_1354_, v___x_1356_);
v___x_1358_ = lean_string_append(v_out_1336_, v___x_1357_);
v___x_1359_ = lean_string_length(v___x_1357_);
lean_dec_ref(v___x_1357_);
v___x_1360_ = lean_nat_add(v_column_1337_, v___x_1359_);
lean_dec(v___x_1359_);
lean_dec(v_column_1337_);
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 1, v___x_1360_);
lean_ctor_set(v___x_1339_, 0, v___x_1358_);
v___x_1362_ = v___x_1339_;
goto v_reusejp_1361_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v___x_1358_);
lean_ctor_set(v_reuseFailAlloc_1365_, 1, v___x_1360_);
v___x_1362_ = v_reuseFailAlloc_1365_;
goto v_reusejp_1361_;
}
v_reusejp_1361_:
{
lean_object* v___x_1363_; 
v___x_1363_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1330_, v_flb_1331_, v_tail_1329_, v_tail_1332_);
v_x_1212_ = v___x_1363_;
v___y_1213_ = v___x_1362_;
goto _start;
}
}
}
}
}
case 3:
{
lean_object* v_tail_1370_; lean_object* v_fla_1371_; uint8_t v_flb_1372_; lean_object* v_tail_1373_; lean_object* v___x_1375_; uint8_t v_isShared_1376_; uint8_t v_isSharedCheck_1443_; 
v_tail_1370_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1370_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1371_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1371_);
v_flb_1372_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
lean_dec(v_head_1216_);
v_tail_1373_ = lean_ctor_get(v_items_1217_, 1);
v_isSharedCheck_1443_ = !lean_is_exclusive(v_items_1217_);
if (v_isSharedCheck_1443_ == 0)
{
lean_object* v_unused_1444_; 
v_unused_1444_ = lean_ctor_get(v_items_1217_, 0);
lean_dec(v_unused_1444_);
v___x_1375_ = v_items_1217_;
v_isShared_1376_ = v_isSharedCheck_1443_;
goto v_resetjp_1374_;
}
else
{
lean_inc(v_tail_1373_);
lean_dec(v_items_1217_);
v___x_1375_ = lean_box(0);
v_isShared_1376_ = v_isSharedCheck_1443_;
goto v_resetjp_1374_;
}
v_resetjp_1374_:
{
lean_object* v_indent_1377_; lean_object* v_activeTags_1378_; lean_object* v___x_1380_; uint8_t v_isShared_1381_; uint8_t v_isSharedCheck_1441_; 
v_indent_1377_ = lean_ctor_get(v_head_1220_, 1);
v_activeTags_1378_ = lean_ctor_get(v_head_1220_, 2);
v_isSharedCheck_1441_ = !lean_is_exclusive(v_head_1220_);
if (v_isSharedCheck_1441_ == 0)
{
lean_object* v_unused_1442_; 
v_unused_1442_ = lean_ctor_get(v_head_1220_, 0);
lean_dec(v_unused_1442_);
v___x_1380_ = v_head_1220_;
v_isShared_1381_ = v_isSharedCheck_1441_;
goto v_resetjp_1379_;
}
else
{
lean_inc(v_activeTags_1378_);
lean_inc(v_indent_1377_);
lean_dec(v_head_1220_);
v___x_1380_ = lean_box(0);
v_isShared_1381_ = v_isSharedCheck_1441_;
goto v_resetjp_1379_;
}
v_resetjp_1379_:
{
lean_object* v_a_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1440_; 
v_a_1382_ = lean_ctor_get(v_f_1221_, 0);
v_isSharedCheck_1440_ = !lean_is_exclusive(v_f_1221_);
if (v_isSharedCheck_1440_ == 0)
{
v___x_1384_ = v_f_1221_;
v_isShared_1385_ = v_isSharedCheck_1440_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_a_1382_);
lean_dec(v_f_1221_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1440_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
uint32_t v___x_1386_; lean_object* v_p_1387_; lean_object* v___x_1388_; uint8_t v_decide_1389_; 
v___x_1386_ = 10;
lean_inc_ref(v_a_1382_);
v_p_1387_ = lean_string_posof(v_a_1382_, v___x_1386_);
v___x_1388_ = lean_string_utf8_byte_size(v_a_1382_);
v_decide_1389_ = lean_nat_dec_eq(v_p_1387_, v___x_1388_);
if (v_decide_1389_ == 0)
{
lean_object* v_out_1390_; lean_object* v___x_1392_; uint8_t v_isShared_1393_; uint8_t v_isSharedCheck_1424_; 
v_out_1390_ = lean_ctor_get(v___y_1213_, 0);
v_isSharedCheck_1424_ = !lean_is_exclusive(v___y_1213_);
if (v_isSharedCheck_1424_ == 0)
{
lean_object* v_unused_1425_; 
v_unused_1425_ = lean_ctor_get(v___y_1213_, 1);
lean_dec(v_unused_1425_);
v___x_1392_ = v___y_1213_;
v_isShared_1393_ = v_isSharedCheck_1424_;
goto v_resetjp_1391_;
}
else
{
lean_inc(v_out_1390_);
lean_dec(v___y_1213_);
v___x_1392_ = lean_box(0);
v_isShared_1393_ = v_isSharedCheck_1424_;
goto v_resetjp_1391_;
}
v_resetjp_1391_:
{
lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; lean_object* v___x_1398_; uint32_t v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1403_; 
v___x_1394_ = lean_unsigned_to_nat(0u);
v___x_1395_ = lean_string_utf8_extract(v_a_1382_, v___x_1394_, v_p_1387_);
v___x_1396_ = lean_string_append(v_out_1390_, v___x_1395_);
lean_dec_ref(v___x_1395_);
v___x_1397_ = l_Int_toNat(v_indent_1377_);
v___x_1398_ = ((lean_object*)(l___private_Init_Data_Format_Basic_0__Std_Format_instMonadPrettyFormatStateMState___lam__1___closed__0));
v___x_1399_ = 32;
lean_inc(v___x_1397_);
v___x_1400_ = lean_string_pushn(v___x_1398_, v___x_1399_, v___x_1397_);
v___x_1401_ = lean_string_append(v___x_1396_, v___x_1400_);
lean_dec_ref(v___x_1400_);
if (v_isShared_1393_ == 0)
{
lean_ctor_set(v___x_1392_, 1, v___x_1397_);
lean_ctor_set(v___x_1392_, 0, v___x_1401_);
v___x_1403_ = v___x_1392_;
goto v_reusejp_1402_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v___x_1401_);
lean_ctor_set(v_reuseFailAlloc_1423_, 1, v___x_1397_);
v___x_1403_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1402_;
}
v_reusejp_1402_:
{
lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1407_; 
v___x_1404_ = lean_string_utf8_next(v_a_1382_, v_p_1387_);
lean_dec(v_p_1387_);
v___x_1405_ = lean_string_utf8_extract(v_a_1382_, v___x_1404_, v___x_1388_);
lean_dec(v___x_1404_);
lean_dec_ref(v_a_1382_);
if (v_isShared_1385_ == 0)
{
lean_ctor_set(v___x_1384_, 0, v___x_1405_);
v___x_1407_ = v___x_1384_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1422_; 
v_reuseFailAlloc_1422_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1422_, 0, v___x_1405_);
v___x_1407_ = v_reuseFailAlloc_1422_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
lean_object* v___x_1409_; 
if (v_isShared_1381_ == 0)
{
lean_ctor_set(v___x_1380_, 0, v___x_1407_);
v___x_1409_ = v___x_1380_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v___x_1407_);
lean_ctor_set(v_reuseFailAlloc_1421_, 1, v_indent_1377_);
lean_ctor_set(v_reuseFailAlloc_1421_, 2, v_activeTags_1378_);
v___x_1409_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
lean_object* v_is_1411_; 
if (v_isShared_1376_ == 0)
{
lean_ctor_set(v___x_1375_, 0, v___x_1409_);
v_is_1411_ = v___x_1375_;
goto v_reusejp_1410_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v___x_1409_);
lean_ctor_set(v_reuseFailAlloc_1420_, 1, v_tail_1373_);
v_is_1411_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1410_;
}
v_reusejp_1410_:
{
lean_object* v___x_1412_; uint8_t v___x_1413_; 
v___x_1412_ = lean_box(1);
v___x_1413_ = l_Std_Format_instBEqFlattenAllowability_beq(v_fla_1371_, v___x_1412_);
if (v___x_1413_ == 0)
{
lean_object* v___x_1414_; lean_object* v_fst_1415_; lean_object* v_snd_1416_; 
lean_dec(v_fla_1371_);
v___x_1414_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(v_flb_1372_, v_is_1411_, v_tail_1370_, v_w_1211_, v___x_1403_);
v_fst_1415_ = lean_ctor_get(v___x_1414_, 0);
lean_inc(v_fst_1415_);
v_snd_1416_ = lean_ctor_get(v___x_1414_, 1);
lean_inc(v_snd_1416_);
lean_dec_ref(v___x_1414_);
v_x_1212_ = v_fst_1415_;
v___y_1213_ = v_snd_1416_;
goto _start;
}
else
{
lean_object* v___x_1418_; 
v___x_1418_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1371_, v_flb_1372_, v_tail_1370_, v_is_1411_);
v_x_1212_ = v___x_1418_;
v___y_1213_ = v___x_1403_;
goto _start;
}
}
}
}
}
}
}
else
{
lean_object* v_out_1426_; lean_object* v_column_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1439_; 
lean_dec(v_p_1387_);
lean_del_object(v___x_1384_);
lean_del_object(v___x_1380_);
lean_dec(v_activeTags_1378_);
lean_dec(v_indent_1377_);
lean_del_object(v___x_1375_);
v_out_1426_ = lean_ctor_get(v___y_1213_, 0);
v_column_1427_ = lean_ctor_get(v___y_1213_, 1);
v_isSharedCheck_1439_ = !lean_is_exclusive(v___y_1213_);
if (v_isSharedCheck_1439_ == 0)
{
v___x_1429_ = v___y_1213_;
v_isShared_1430_ = v_isSharedCheck_1439_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_column_1427_);
lean_inc(v_out_1426_);
lean_dec(v___y_1213_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1439_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1435_; 
v___x_1431_ = lean_string_append(v_out_1426_, v_a_1382_);
v___x_1432_ = lean_string_length(v_a_1382_);
lean_dec_ref(v_a_1382_);
v___x_1433_ = lean_nat_add(v_column_1427_, v___x_1432_);
lean_dec(v___x_1432_);
lean_dec(v_column_1427_);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 1, v___x_1433_);
lean_ctor_set(v___x_1429_, 0, v___x_1431_);
v___x_1435_ = v___x_1429_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v___x_1431_);
lean_ctor_set(v_reuseFailAlloc_1438_, 1, v___x_1433_);
v___x_1435_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
lean_object* v___x_1436_; 
v___x_1436_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1371_, v_flb_1372_, v_tail_1370_, v_tail_1373_);
v_x_1212_ = v___x_1436_;
v___y_1213_ = v___x_1435_;
goto _start;
}
}
}
}
}
}
}
case 4:
{
lean_object* v_tail_1445_; lean_object* v_fla_1446_; uint8_t v_flb_1447_; lean_object* v_tail_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1470_; 
v_tail_1445_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1445_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1446_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1446_);
v_flb_1447_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
lean_dec(v_head_1216_);
v_tail_1448_ = lean_ctor_get(v_items_1217_, 1);
v_isSharedCheck_1470_ = !lean_is_exclusive(v_items_1217_);
if (v_isSharedCheck_1470_ == 0)
{
lean_object* v_unused_1471_; 
v_unused_1471_ = lean_ctor_get(v_items_1217_, 0);
lean_dec(v_unused_1471_);
v___x_1450_ = v_items_1217_;
v_isShared_1451_ = v_isSharedCheck_1470_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_tail_1448_);
lean_dec(v_items_1217_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1470_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v_indent_1452_; lean_object* v_activeTags_1453_; lean_object* v___x_1455_; uint8_t v_isShared_1456_; uint8_t v_isSharedCheck_1468_; 
v_indent_1452_ = lean_ctor_get(v_head_1220_, 1);
v_activeTags_1453_ = lean_ctor_get(v_head_1220_, 2);
v_isSharedCheck_1468_ = !lean_is_exclusive(v_head_1220_);
if (v_isSharedCheck_1468_ == 0)
{
lean_object* v_unused_1469_; 
v_unused_1469_ = lean_ctor_get(v_head_1220_, 0);
lean_dec(v_unused_1469_);
v___x_1455_ = v_head_1220_;
v_isShared_1456_ = v_isSharedCheck_1468_;
goto v_resetjp_1454_;
}
else
{
lean_inc(v_activeTags_1453_);
lean_inc(v_indent_1452_);
lean_dec(v_head_1220_);
v___x_1455_ = lean_box(0);
v_isShared_1456_ = v_isSharedCheck_1468_;
goto v_resetjp_1454_;
}
v_resetjp_1454_:
{
lean_object* v_indent_1457_; lean_object* v_f_1458_; lean_object* v___x_1459_; lean_object* v___x_1461_; 
v_indent_1457_ = lean_ctor_get(v_f_1221_, 0);
lean_inc(v_indent_1457_);
v_f_1458_ = lean_ctor_get(v_f_1221_, 1);
lean_inc(v_f_1458_);
lean_dec_ref_known(v_f_1221_, 2);
v___x_1459_ = lean_int_add(v_indent_1452_, v_indent_1457_);
lean_dec(v_indent_1457_);
lean_dec(v_indent_1452_);
if (v_isShared_1456_ == 0)
{
lean_ctor_set(v___x_1455_, 1, v___x_1459_);
lean_ctor_set(v___x_1455_, 0, v_f_1458_);
v___x_1461_ = v___x_1455_;
goto v_reusejp_1460_;
}
else
{
lean_object* v_reuseFailAlloc_1467_; 
v_reuseFailAlloc_1467_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1467_, 0, v_f_1458_);
lean_ctor_set(v_reuseFailAlloc_1467_, 1, v___x_1459_);
lean_ctor_set(v_reuseFailAlloc_1467_, 2, v_activeTags_1453_);
v___x_1461_ = v_reuseFailAlloc_1467_;
goto v_reusejp_1460_;
}
v_reusejp_1460_:
{
lean_object* v___x_1463_; 
if (v_isShared_1451_ == 0)
{
lean_ctor_set(v___x_1450_, 0, v___x_1461_);
v___x_1463_ = v___x_1450_;
goto v_reusejp_1462_;
}
else
{
lean_object* v_reuseFailAlloc_1466_; 
v_reuseFailAlloc_1466_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1466_, 0, v___x_1461_);
lean_ctor_set(v_reuseFailAlloc_1466_, 1, v_tail_1448_);
v___x_1463_ = v_reuseFailAlloc_1466_;
goto v_reusejp_1462_;
}
v_reusejp_1462_:
{
lean_object* v___x_1464_; 
v___x_1464_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1446_, v_flb_1447_, v_tail_1445_, v___x_1463_);
v_x_1212_ = v___x_1464_;
goto _start;
}
}
}
}
}
case 5:
{
lean_object* v_tail_1472_; lean_object* v___x_1474_; uint8_t v_isShared_1475_; uint8_t v_isSharedCheck_1506_; 
v_tail_1472_ = lean_ctor_get(v_x_1212_, 1);
v_isSharedCheck_1506_ = !lean_is_exclusive(v_x_1212_);
if (v_isSharedCheck_1506_ == 0)
{
lean_object* v_unused_1507_; 
v_unused_1507_ = lean_ctor_get(v_x_1212_, 0);
lean_dec(v_unused_1507_);
v___x_1474_ = v_x_1212_;
v_isShared_1475_ = v_isSharedCheck_1506_;
goto v_resetjp_1473_;
}
else
{
lean_inc(v_tail_1472_);
lean_dec(v_x_1212_);
v___x_1474_ = lean_box(0);
v_isShared_1475_ = v_isSharedCheck_1506_;
goto v_resetjp_1473_;
}
v_resetjp_1473_:
{
lean_object* v_fla_1476_; uint8_t v_flb_1477_; lean_object* v_tail_1478_; lean_object* v___x_1480_; uint8_t v_isShared_1481_; uint8_t v_isSharedCheck_1504_; 
v_fla_1476_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1476_);
v_flb_1477_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
lean_dec(v_head_1216_);
v_tail_1478_ = lean_ctor_get(v_items_1217_, 1);
v_isSharedCheck_1504_ = !lean_is_exclusive(v_items_1217_);
if (v_isSharedCheck_1504_ == 0)
{
lean_object* v_unused_1505_; 
v_unused_1505_ = lean_ctor_get(v_items_1217_, 0);
lean_dec(v_unused_1505_);
v___x_1480_ = v_items_1217_;
v_isShared_1481_ = v_isSharedCheck_1504_;
goto v_resetjp_1479_;
}
else
{
lean_inc(v_tail_1478_);
lean_dec(v_items_1217_);
v___x_1480_ = lean_box(0);
v_isShared_1481_ = v_isSharedCheck_1504_;
goto v_resetjp_1479_;
}
v_resetjp_1479_:
{
lean_object* v_indent_1482_; lean_object* v_activeTags_1483_; lean_object* v___x_1485_; uint8_t v_isShared_1486_; uint8_t v_isSharedCheck_1502_; 
v_indent_1482_ = lean_ctor_get(v_head_1220_, 1);
v_activeTags_1483_ = lean_ctor_get(v_head_1220_, 2);
v_isSharedCheck_1502_ = !lean_is_exclusive(v_head_1220_);
if (v_isSharedCheck_1502_ == 0)
{
lean_object* v_unused_1503_; 
v_unused_1503_ = lean_ctor_get(v_head_1220_, 0);
lean_dec(v_unused_1503_);
v___x_1485_ = v_head_1220_;
v_isShared_1486_ = v_isSharedCheck_1502_;
goto v_resetjp_1484_;
}
else
{
lean_inc(v_activeTags_1483_);
lean_inc(v_indent_1482_);
lean_dec(v_head_1220_);
v___x_1485_ = lean_box(0);
v_isShared_1486_ = v_isSharedCheck_1502_;
goto v_resetjp_1484_;
}
v_resetjp_1484_:
{
lean_object* v_a_1487_; lean_object* v_a_1488_; lean_object* v___x_1489_; lean_object* v___x_1491_; 
v_a_1487_ = lean_ctor_get(v_f_1221_, 0);
lean_inc(v_a_1487_);
v_a_1488_ = lean_ctor_get(v_f_1221_, 1);
lean_inc(v_a_1488_);
lean_dec_ref_known(v_f_1221_, 2);
v___x_1489_ = lean_unsigned_to_nat(0u);
lean_inc(v_indent_1482_);
if (v_isShared_1486_ == 0)
{
lean_ctor_set(v___x_1485_, 2, v___x_1489_);
lean_ctor_set(v___x_1485_, 0, v_a_1487_);
v___x_1491_ = v___x_1485_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v_a_1487_);
lean_ctor_set(v_reuseFailAlloc_1501_, 1, v_indent_1482_);
lean_ctor_set(v_reuseFailAlloc_1501_, 2, v___x_1489_);
v___x_1491_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
lean_object* v___x_1492_; lean_object* v___x_1494_; 
v___x_1492_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1492_, 0, v_a_1488_);
lean_ctor_set(v___x_1492_, 1, v_indent_1482_);
lean_ctor_set(v___x_1492_, 2, v_activeTags_1483_);
if (v_isShared_1481_ == 0)
{
lean_ctor_set(v___x_1480_, 0, v___x_1492_);
v___x_1494_ = v___x_1480_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v___x_1492_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v_tail_1478_);
v___x_1494_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
lean_object* v___x_1496_; 
if (v_isShared_1475_ == 0)
{
lean_ctor_set(v___x_1474_, 1, v___x_1494_);
lean_ctor_set(v___x_1474_, 0, v___x_1491_);
v___x_1496_ = v___x_1474_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v___x_1491_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v___x_1494_);
v___x_1496_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
lean_object* v___x_1497_; 
v___x_1497_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1476_, v_flb_1477_, v_tail_1472_, v___x_1496_);
v_x_1212_ = v___x_1497_;
goto _start;
}
}
}
}
}
}
}
case 6:
{
lean_object* v_tail_1508_; lean_object* v_fla_1509_; uint8_t v_flb_1510_; lean_object* v_tail_1511_; lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1545_; 
v_tail_1508_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1508_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1509_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1509_);
v_flb_1510_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
lean_dec(v_head_1216_);
v_tail_1511_ = lean_ctor_get(v_items_1217_, 1);
v_isSharedCheck_1545_ = !lean_is_exclusive(v_items_1217_);
if (v_isSharedCheck_1545_ == 0)
{
lean_object* v_unused_1546_; 
v_unused_1546_ = lean_ctor_get(v_items_1217_, 0);
lean_dec(v_unused_1546_);
v___x_1513_ = v_items_1217_;
v_isShared_1514_ = v_isSharedCheck_1545_;
goto v_resetjp_1512_;
}
else
{
lean_inc(v_tail_1511_);
lean_dec(v_items_1217_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1545_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
lean_object* v_indent_1515_; lean_object* v_activeTags_1516_; lean_object* v___x_1518_; uint8_t v_isShared_1519_; uint8_t v_isSharedCheck_1543_; 
v_indent_1515_ = lean_ctor_get(v_head_1220_, 1);
v_activeTags_1516_ = lean_ctor_get(v_head_1220_, 2);
v_isSharedCheck_1543_ = !lean_is_exclusive(v_head_1220_);
if (v_isSharedCheck_1543_ == 0)
{
lean_object* v_unused_1544_; 
v_unused_1544_ = lean_ctor_get(v_head_1220_, 0);
lean_dec(v_unused_1544_);
v___x_1518_ = v_head_1220_;
v_isShared_1519_ = v_isSharedCheck_1543_;
goto v_resetjp_1517_;
}
else
{
lean_inc(v_activeTags_1516_);
lean_inc(v_indent_1515_);
lean_dec(v_head_1220_);
v___x_1518_ = lean_box(0);
v_isShared_1519_ = v_isSharedCheck_1543_;
goto v_resetjp_1517_;
}
v_resetjp_1517_:
{
lean_object* v_a_1520_; uint8_t v_behavior_1521_; uint8_t v___x_1522_; 
v_a_1520_ = lean_ctor_get(v_f_1221_, 0);
lean_inc(v_a_1520_);
v_behavior_1521_ = lean_ctor_get_uint8(v_f_1221_, sizeof(void*)*1);
lean_dec_ref_known(v_f_1221_, 1);
v___x_1522_ = l_Std_Format_FlattenAllowability_shouldFlatten(v_fla_1509_);
if (v___x_1522_ == 0)
{
lean_object* v___x_1524_; 
if (v_isShared_1519_ == 0)
{
lean_ctor_set(v___x_1518_, 0, v_a_1520_);
v___x_1524_ = v___x_1518_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_a_1520_);
lean_ctor_set(v_reuseFailAlloc_1534_, 1, v_indent_1515_);
lean_ctor_set(v_reuseFailAlloc_1534_, 2, v_activeTags_1516_);
v___x_1524_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
lean_object* v___x_1525_; lean_object* v___x_1527_; 
v___x_1525_ = lean_box(0);
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 1, v___x_1525_);
lean_ctor_set(v___x_1513_, 0, v___x_1524_);
v___x_1527_ = v___x_1513_;
goto v_reusejp_1526_;
}
else
{
lean_object* v_reuseFailAlloc_1533_; 
v_reuseFailAlloc_1533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1533_, 0, v___x_1524_);
lean_ctor_set(v_reuseFailAlloc_1533_, 1, v___x_1525_);
v___x_1527_ = v_reuseFailAlloc_1533_;
goto v_reusejp_1526_;
}
v_reusejp_1526_:
{
lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v_fst_1530_; lean_object* v_snd_1531_; 
v___x_1528_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1509_, v_flb_1510_, v_tail_1508_, v_tail_1511_);
v___x_1529_ = l___private_Init_Data_Format_Basic_0__Std_Format_pushGroup___at___00__private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0_spec__1(v_behavior_1521_, v___x_1527_, v___x_1528_, v_w_1211_, v___y_1213_);
v_fst_1530_ = lean_ctor_get(v___x_1529_, 0);
lean_inc(v_fst_1530_);
v_snd_1531_ = lean_ctor_get(v___x_1529_, 1);
lean_inc(v_snd_1531_);
lean_dec_ref(v___x_1529_);
v_x_1212_ = v_fst_1530_;
v___y_1213_ = v_snd_1531_;
goto _start;
}
}
}
else
{
lean_object* v___x_1536_; 
if (v_isShared_1519_ == 0)
{
lean_ctor_set(v___x_1518_, 0, v_a_1520_);
v___x_1536_ = v___x_1518_;
goto v_reusejp_1535_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_a_1520_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v_indent_1515_);
lean_ctor_set(v_reuseFailAlloc_1542_, 2, v_activeTags_1516_);
v___x_1536_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1535_;
}
v_reusejp_1535_:
{
lean_object* v___x_1538_; 
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 0, v___x_1536_);
v___x_1538_ = v___x_1513_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v_tail_1511_);
v___x_1538_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
lean_object* v___x_1539_; 
v___x_1539_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1509_, v_flb_1510_, v_tail_1508_, v___x_1538_);
v_x_1212_ = v___x_1539_;
goto _start;
}
}
}
}
}
}
default: 
{
lean_object* v_tail_1547_; lean_object* v_fla_1548_; uint8_t v_flb_1549_; lean_object* v_tail_1550_; lean_object* v___x_1552_; uint8_t v_isShared_1553_; uint8_t v_isSharedCheck_1572_; 
v_tail_1547_ = lean_ctor_get(v_x_1212_, 1);
lean_inc(v_tail_1547_);
lean_dec_ref_known(v_x_1212_, 2);
v_fla_1548_ = lean_ctor_get(v_head_1216_, 0);
lean_inc(v_fla_1548_);
v_flb_1549_ = lean_ctor_get_uint8(v_head_1216_, sizeof(void*)*2);
lean_dec(v_head_1216_);
v_tail_1550_ = lean_ctor_get(v_items_1217_, 1);
v_isSharedCheck_1572_ = !lean_is_exclusive(v_items_1217_);
if (v_isSharedCheck_1572_ == 0)
{
lean_object* v_unused_1573_; 
v_unused_1573_ = lean_ctor_get(v_items_1217_, 0);
lean_dec(v_unused_1573_);
v___x_1552_ = v_items_1217_;
v_isShared_1553_ = v_isSharedCheck_1572_;
goto v_resetjp_1551_;
}
else
{
lean_inc(v_tail_1550_);
lean_dec(v_items_1217_);
v___x_1552_ = lean_box(0);
v_isShared_1553_ = v_isSharedCheck_1572_;
goto v_resetjp_1551_;
}
v_resetjp_1551_:
{
lean_object* v_indent_1554_; lean_object* v_activeTags_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1570_; 
v_indent_1554_ = lean_ctor_get(v_head_1220_, 1);
v_activeTags_1555_ = lean_ctor_get(v_head_1220_, 2);
v_isSharedCheck_1570_ = !lean_is_exclusive(v_head_1220_);
if (v_isSharedCheck_1570_ == 0)
{
lean_object* v_unused_1571_; 
v_unused_1571_ = lean_ctor_get(v_head_1220_, 0);
lean_dec(v_unused_1571_);
v___x_1557_ = v_head_1220_;
v_isShared_1558_ = v_isSharedCheck_1570_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_activeTags_1555_);
lean_inc(v_indent_1554_);
lean_dec(v_head_1220_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1570_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v_a_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1563_; 
v_a_1559_ = lean_ctor_get(v_f_1221_, 1);
lean_inc(v_a_1559_);
lean_dec_ref_known(v_f_1221_, 2);
v___x_1560_ = lean_unsigned_to_nat(1u);
v___x_1561_ = lean_nat_add(v_activeTags_1555_, v___x_1560_);
lean_dec(v_activeTags_1555_);
if (v_isShared_1558_ == 0)
{
lean_ctor_set(v___x_1557_, 2, v___x_1561_);
lean_ctor_set(v___x_1557_, 0, v_a_1559_);
v___x_1563_ = v___x_1557_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1569_; 
v_reuseFailAlloc_1569_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1569_, 0, v_a_1559_);
lean_ctor_set(v_reuseFailAlloc_1569_, 1, v_indent_1554_);
lean_ctor_set(v_reuseFailAlloc_1569_, 2, v___x_1561_);
v___x_1563_ = v_reuseFailAlloc_1569_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
lean_object* v___x_1565_; 
if (v_isShared_1553_ == 0)
{
lean_ctor_set(v___x_1552_, 0, v___x_1563_);
v___x_1565_ = v___x_1552_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1568_; 
v_reuseFailAlloc_1568_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1568_, 0, v___x_1563_);
lean_ctor_set(v_reuseFailAlloc_1568_, 1, v_tail_1550_);
v___x_1565_ = v_reuseFailAlloc_1568_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
lean_object* v___x_1566_; 
v___x_1566_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___redArg___lam__0(v_fla_1548_, v_flb_1549_, v_tail_1547_, v___x_1565_);
v_x_1212_ = v___x_1566_;
goto _start;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0___boxed(lean_object* v_w_1574_, lean_object* v_x_1575_, lean_object* v___y_1576_){
_start:
{
lean_object* v_res_1577_; 
v_res_1577_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0(v_w_1574_, v_x_1575_, v___y_1576_);
lean_dec(v_w_1574_);
return v_res_1577_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_prettyM___at___00Std_Format_pretty_spec__0(lean_object* v_f_1578_, lean_object* v_w_1579_, lean_object* v_indent_1580_, lean_object* v___y_1581_){
_start:
{
lean_object* v___x_1582_; uint8_t v___x_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; 
v___x_1582_ = lean_box(1);
v___x_1583_ = 0;
v___x_1584_ = lean_nat_to_int(v_indent_1580_);
v___x_1585_ = lean_unsigned_to_nat(0u);
v___x_1586_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1586_, 0, v_f_1578_);
lean_ctor_set(v___x_1586_, 1, v___x_1584_);
lean_ctor_set(v___x_1586_, 2, v___x_1585_);
v___x_1587_ = lean_box(0);
v___x_1588_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1588_, 0, v___x_1586_);
lean_ctor_set(v___x_1588_, 1, v___x_1587_);
v___x_1589_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_1589_, 0, v___x_1582_);
lean_ctor_set(v___x_1589_, 1, v___x_1588_);
lean_ctor_set_uint8(v___x_1589_, sizeof(void*)*2, v___x_1583_);
v___x_1590_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1590_, 0, v___x_1589_);
lean_ctor_set(v___x_1590_, 1, v___x_1587_);
v___x_1591_ = l___private_Init_Data_Format_Basic_0__Std_Format_be___at___00Std_Format_prettyM___at___00Std_Format_pretty_spec__0_spec__0(v_w_1579_, v___x_1590_, v___y_1581_);
return v___x_1591_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_prettyM___at___00Std_Format_pretty_spec__0___boxed(lean_object* v_f_1592_, lean_object* v_w_1593_, lean_object* v_indent_1594_, lean_object* v___y_1595_){
_start:
{
lean_object* v_res_1596_; 
v_res_1596_ = l_Std_Format_prettyM___at___00Std_Format_pretty_spec__0(v_f_1592_, v_w_1593_, v_indent_1594_, v___y_1595_);
lean_dec(v_w_1593_);
return v_res_1596_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_pretty(lean_object* v_f_1597_, lean_object* v_width_1598_, lean_object* v_indent_1599_, lean_object* v_column_1600_){
_start:
{
lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v_snd_1604_; lean_object* v_out_1605_; 
v___x_1601_ = ((lean_object*)(l_Std_Format_isEmpty___closed__0));
v___x_1602_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1602_, 0, v___x_1601_);
lean_ctor_set(v___x_1602_, 1, v_column_1600_);
v___x_1603_ = l_Std_Format_prettyM___at___00Std_Format_pretty_spec__0(v_f_1597_, v_width_1598_, v_indent_1599_, v___x_1602_);
v_snd_1604_ = lean_ctor_get(v___x_1603_, 1);
lean_inc(v_snd_1604_);
lean_dec_ref(v___x_1603_);
v_out_1605_ = lean_ctor_get(v_snd_1604_, 0);
lean_inc_ref(v_out_1605_);
lean_dec(v_snd_1604_);
return v_out_1605_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_pretty___boxed(lean_object* v_f_1606_, lean_object* v_width_1607_, lean_object* v_indent_1608_, lean_object* v_column_1609_){
_start:
{
lean_object* v_res_1610_; 
v_res_1610_ = l_Std_Format_pretty(v_f_1606_, v_width_1607_, v_indent_1608_, v_column_1609_);
lean_dec(v_width_1607_);
return v_res_1610_;
}
}
LEAN_EXPORT lean_object* l_Std_instToFormatFormat___lam__0(lean_object* v_f_1611_){
_start:
{
lean_inc(v_f_1611_);
return v_f_1611_;
}
}
LEAN_EXPORT lean_object* l_Std_instToFormatFormat___lam__0___boxed(lean_object* v_f_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l_Std_instToFormatFormat___lam__0(v_f_1612_);
lean_dec(v_f_1612_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_Std_instToFormatString___lam__0(lean_object* v_s_1616_){
_start:
{
lean_object* v___x_1617_; 
v___x_1617_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1617_, 0, v_s_1616_);
return v___x_1617_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___redArg___lam__0(lean_object* v_x_1620_, lean_object* v_inst_1621_, lean_object* v_x1_1622_, lean_object* v_x2_1623_){
_start:
{
lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; 
v___x_1624_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1624_, 0, v_x1_1622_);
lean_ctor_set(v___x_1624_, 1, v_x_1620_);
v___x_1625_ = lean_apply_1(v_inst_1621_, v_x2_1623_);
v___x_1626_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1626_, 0, v___x_1624_);
lean_ctor_set(v___x_1626_, 1, v___x_1625_);
return v___x_1626_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___redArg(lean_object* v_inst_1627_, lean_object* v_x_1628_, lean_object* v_x_1629_){
_start:
{
if (lean_obj_tag(v_x_1628_) == 0)
{
lean_object* v___x_1630_; 
lean_dec(v_x_1629_);
lean_dec_ref(v_inst_1627_);
v___x_1630_ = lean_box(0);
return v___x_1630_;
}
else
{
lean_object* v_tail_1631_; 
v_tail_1631_ = lean_ctor_get(v_x_1628_, 1);
if (lean_obj_tag(v_tail_1631_) == 0)
{
lean_object* v_head_1632_; lean_object* v___x_1633_; 
lean_dec(v_x_1629_);
v_head_1632_ = lean_ctor_get(v_x_1628_, 0);
lean_inc(v_head_1632_);
lean_dec_ref_known(v_x_1628_, 2);
v___x_1633_ = lean_apply_1(v_inst_1627_, v_head_1632_);
return v___x_1633_;
}
else
{
lean_object* v_head_1634_; lean_object* v___f_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; 
lean_inc(v_tail_1631_);
v_head_1634_ = lean_ctor_get(v_x_1628_, 0);
lean_inc(v_head_1634_);
lean_dec_ref_known(v_x_1628_, 2);
lean_inc_ref(v_inst_1627_);
v___f_1635_ = lean_alloc_closure((void*)(l_Std_Format_joinSep___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1635_, 0, v_x_1629_);
lean_closure_set(v___f_1635_, 1, v_inst_1627_);
v___x_1636_ = lean_apply_1(v_inst_1627_, v_head_1634_);
v___x_1637_ = l_List_foldl___redArg(v___f_1635_, v___x_1636_, v_tail_1631_);
return v___x_1637_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep(lean_object* v_00_u03b1_1638_, lean_object* v_inst_1639_, lean_object* v_x_1640_, lean_object* v_x_1641_){
_start:
{
lean_object* v___x_1642_; 
v___x_1642_ = l_Std_Format_joinSep___redArg(v_inst_1639_, v_x_1640_, v_x_1641_);
return v___x_1642_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_prefixJoin___redArg___lam__0(lean_object* v_pre_1643_, lean_object* v_inst_1644_, lean_object* v_x1_1645_, lean_object* v_x2_1646_){
_start:
{
lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; 
v___x_1647_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1647_, 0, v_x1_1645_);
lean_ctor_set(v___x_1647_, 1, v_pre_1643_);
v___x_1648_ = lean_apply_1(v_inst_1644_, v_x2_1646_);
v___x_1649_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1647_);
lean_ctor_set(v___x_1649_, 1, v___x_1648_);
return v___x_1649_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_prefixJoin___redArg(lean_object* v_inst_1650_, lean_object* v_pre_1651_, lean_object* v_x_1652_){
_start:
{
if (lean_obj_tag(v_x_1652_) == 0)
{
lean_object* v___x_1653_; 
lean_dec(v_pre_1651_);
lean_dec_ref(v_inst_1650_);
v___x_1653_ = lean_box(0);
return v___x_1653_;
}
else
{
lean_object* v_head_1654_; lean_object* v_tail_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1665_; 
v_head_1654_ = lean_ctor_get(v_x_1652_, 0);
v_tail_1655_ = lean_ctor_get(v_x_1652_, 1);
v_isSharedCheck_1665_ = !lean_is_exclusive(v_x_1652_);
if (v_isSharedCheck_1665_ == 0)
{
v___x_1657_ = v_x_1652_;
v_isShared_1658_ = v_isSharedCheck_1665_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_tail_1655_);
lean_inc(v_head_1654_);
lean_dec(v_x_1652_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1665_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v___f_1659_; lean_object* v___x_1660_; lean_object* v___x_1662_; 
lean_inc_ref(v_inst_1650_);
lean_inc(v_pre_1651_);
v___f_1659_ = lean_alloc_closure((void*)(l_Std_Format_prefixJoin___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1659_, 0, v_pre_1651_);
lean_closure_set(v___f_1659_, 1, v_inst_1650_);
v___x_1660_ = lean_apply_1(v_inst_1650_, v_head_1654_);
if (v_isShared_1658_ == 0)
{
lean_ctor_set_tag(v___x_1657_, 5);
lean_ctor_set(v___x_1657_, 1, v___x_1660_);
lean_ctor_set(v___x_1657_, 0, v_pre_1651_);
v___x_1662_ = v___x_1657_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v_pre_1651_);
lean_ctor_set(v_reuseFailAlloc_1664_, 1, v___x_1660_);
v___x_1662_ = v_reuseFailAlloc_1664_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
lean_object* v___x_1663_; 
v___x_1663_ = l_List_foldl___redArg(v___f_1659_, v___x_1662_, v_tail_1655_);
return v___x_1663_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_prefixJoin(lean_object* v_00_u03b1_1666_, lean_object* v_inst_1667_, lean_object* v_pre_1668_, lean_object* v_x_1669_){
_start:
{
lean_object* v___x_1670_; 
v___x_1670_ = l_Std_Format_prefixJoin___redArg(v_inst_1667_, v_pre_1668_, v_x_1669_);
return v___x_1670_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSuffix___redArg___lam__0(lean_object* v_inst_1671_, lean_object* v_x_1672_, lean_object* v_x1_1673_, lean_object* v_x2_1674_){
_start:
{
lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; 
v___x_1675_ = lean_apply_1(v_inst_1671_, v_x2_1674_);
v___x_1676_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1676_, 0, v_x1_1673_);
lean_ctor_set(v___x_1676_, 1, v___x_1675_);
v___x_1677_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
lean_ctor_set(v___x_1677_, 1, v_x_1672_);
return v___x_1677_;
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSuffix___redArg(lean_object* v_inst_1678_, lean_object* v_x_1679_, lean_object* v_x_1680_){
_start:
{
if (lean_obj_tag(v_x_1679_) == 0)
{
lean_object* v___x_1681_; 
lean_dec(v_x_1680_);
lean_dec_ref(v_inst_1678_);
v___x_1681_ = lean_box(0);
return v___x_1681_;
}
else
{
lean_object* v_head_1682_; lean_object* v_tail_1683_; lean_object* v___x_1685_; uint8_t v_isShared_1686_; uint8_t v_isSharedCheck_1693_; 
v_head_1682_ = lean_ctor_get(v_x_1679_, 0);
v_tail_1683_ = lean_ctor_get(v_x_1679_, 1);
v_isSharedCheck_1693_ = !lean_is_exclusive(v_x_1679_);
if (v_isSharedCheck_1693_ == 0)
{
v___x_1685_ = v_x_1679_;
v_isShared_1686_ = v_isSharedCheck_1693_;
goto v_resetjp_1684_;
}
else
{
lean_inc(v_tail_1683_);
lean_inc(v_head_1682_);
lean_dec(v_x_1679_);
v___x_1685_ = lean_box(0);
v_isShared_1686_ = v_isSharedCheck_1693_;
goto v_resetjp_1684_;
}
v_resetjp_1684_:
{
lean_object* v___f_1687_; lean_object* v___x_1688_; lean_object* v___x_1690_; 
lean_inc(v_x_1680_);
lean_inc_ref(v_inst_1678_);
v___f_1687_ = lean_alloc_closure((void*)(l_Std_Format_joinSuffix___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1687_, 0, v_inst_1678_);
lean_closure_set(v___f_1687_, 1, v_x_1680_);
v___x_1688_ = lean_apply_1(v_inst_1678_, v_head_1682_);
if (v_isShared_1686_ == 0)
{
lean_ctor_set_tag(v___x_1685_, 5);
lean_ctor_set(v___x_1685_, 1, v_x_1680_);
lean_ctor_set(v___x_1685_, 0, v___x_1688_);
v___x_1690_ = v___x_1685_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v___x_1688_);
lean_ctor_set(v_reuseFailAlloc_1692_, 1, v_x_1680_);
v___x_1690_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
lean_object* v___x_1691_; 
v___x_1691_ = l_List_foldl___redArg(v___f_1687_, v___x_1690_, v_tail_1683_);
return v___x_1691_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSuffix(lean_object* v_00_u03b1_1694_, lean_object* v_inst_1695_, lean_object* v_x_1696_, lean_object* v_x_1697_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = l_Std_Format_joinSuffix___redArg(v_inst_1695_, v_x_1696_, v_x_1697_);
return v___x_1698_;
}
}
lean_object* runtime_initialize_Init_Data_Int_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Control_State(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Bitwise_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Format_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Int_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Control_State(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Bitwise_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Format_instInhabitedFlattenBehavior_default = _init_l_Std_Format_instInhabitedFlattenBehavior_default();
l_Std_Format_instInhabitedFlattenBehavior = _init_l_Std_Format_instInhabitedFlattenBehavior();
l_Std_instInhabitedFormat_default = _init_l_Std_instInhabitedFormat_default();
lean_mark_persistent(l_Std_instInhabitedFormat_default);
l_Std_instInhabitedFormat = _init_l_Std_instInhabitedFormat();
lean_mark_persistent(l_Std_instInhabitedFormat);
l_Std_Format_defIndent = _init_l_Std_Format_defIndent();
lean_mark_persistent(l_Std_Format_defIndent);
l_Std_Format_defUnicode = _init_l_Std_Format_defUnicode();
l_Std_Format_defWidth = _init_l_Std_Format_defWidth();
lean_mark_persistent(l_Std_Format_defWidth);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Format_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Int_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Control_State(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Bitwise_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Format_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Int_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Control_State(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Bitwise_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Format_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Format_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Format_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
