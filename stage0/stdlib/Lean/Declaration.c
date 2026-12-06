// Lean compiler output
// Module: Lean.Declaration
// Imports: public import Lean.Expr import Init.Data.Ord.UInt import Init.Data.ToString.Macro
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
typedef struct lean_struct_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; } lean_struct_o_o_o_u8;
typedef struct lean_struct_o_o_o_o_o_u8_o { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; lean_object* f4; uint8_t f5; lean_object* f6; } lean_struct_o_o_o_o_o_u8_o;
typedef struct lean_struct_o_o_o_u8_u8_u8_u8_u8 { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; uint8_t f4; uint8_t f5; uint8_t f6; uint8_t f7; } lean_struct_o_o_o_u8_u8_u8_u8_u8;
typedef struct lean_struct_o_o_o_o_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; lean_object* f4; lean_object* f5; lean_object* f6; uint8_t f7; } lean_struct_o_o_o_o_o_o_o_u8;
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Name_appendCore(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingDomain_x21(lean_object*);
lean_object* l_Lean_Expr_getAppFn(lean_object*);
lean_object* l_Lean_Expr_constName_x21(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_Expr_bindingBody_x21(lean_object*);
lean_object* l_List_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedReducibilityHints_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedReducibilityHints;
LEAN_EXPORT uint8_t l_Lean_instBEqReducibilityHints_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqReducibilityHints_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqReducibilityHints___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqReducibilityHints_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqReducibilityHints___closed__0 = (const lean_object*)&l_Lean_instBEqReducibilityHints___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqReducibilityHints = (const lean_object*)&l_Lean_instBEqReducibilityHints___closed__0_value;
LEAN_EXPORT uint32_t lean_reducibility_hints_get_height(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_getHeightEx___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_compare___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_ReducibilityHints_instOrd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ReducibilityHints_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ReducibilityHints_instOrd___closed__0 = (const lean_object*)&l_Lean_ReducibilityHints_instOrd___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_ReducibilityHints_instOrd = (const lean_object*)&l_Lean_ReducibilityHints_instOrd___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isAbbrev(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isAbbrev___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isRegular(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isRegular___boxed(lean_object*);
static const lean_string_object l_Lean_instInhabitedConstantVal_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_instInhabitedConstantVal_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedConstantVal_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedConstantVal_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedConstantVal_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_instInhabitedConstantVal_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedConstantVal_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedConstantVal_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstantVal_default___closed__2;
static lean_once_cell_t l_Lean_instInhabitedConstantVal_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstantVal_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantVal;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqConstantVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstantVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstantVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstantVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstantVal___closed__0 = (const lean_object*)&l_Lean_instBEqConstantVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstantVal = (const lean_object*)&l_Lean_instBEqConstantVal___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedAxiomVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedAxiomVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAxiomVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedAxiomVal;
LEAN_EXPORT uint8_t l_Lean_instBEqAxiomVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqAxiomVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqAxiomVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqAxiomVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqAxiomVal___closed__0 = (const lean_object*)&l_Lean_instBEqAxiomVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqAxiomVal = (const lean_object*)&l_Lean_instBEqAxiomVal___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_mkAxiomValEx___unboxed(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lean_mk_axiom_val(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkAxiomValEx___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkAxiomValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_axiom_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_AxiomVal_isUnsafeEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedDefinitionSafety_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedDefinitionSafety;
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionSafety_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionSafety_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqDefinitionSafety___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqDefinitionSafety_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqDefinitionSafety___closed__0 = (const lean_object*)&l_Lean_instBEqDefinitionSafety___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqDefinitionSafety = (const lean_object*)&l_Lean_instBEqDefinitionSafety___closed__0_value;
static const lean_string_object l_Lean_instReprDefinitionSafety_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.DefinitionSafety.unsafe"};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__0 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprDefinitionSafety_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__1 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__1_value;
static lean_once_cell_t l_Lean_instReprDefinitionSafety_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprDefinitionSafety_repr___closed__2;
static lean_once_cell_t l_Lean_instReprDefinitionSafety_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprDefinitionSafety_repr___closed__3;
static const lean_string_object l_Lean_instReprDefinitionSafety_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.DefinitionSafety.safe"};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__4 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__4_value;
static const lean_ctor_object l_Lean_instReprDefinitionSafety_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__4_value)}};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__5 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__5_value;
static const lean_string_object l_Lean_instReprDefinitionSafety_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.DefinitionSafety.partial"};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__6 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprDefinitionSafety_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__6_value)}};
static const lean_object* l_Lean_instReprDefinitionSafety_repr___closed__7 = (const lean_object*)&l_Lean_instReprDefinitionSafety_repr___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprDefinitionSafety___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprDefinitionSafety_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprDefinitionSafety___closed__0 = (const lean_object*)&l_Lean_instReprDefinitionSafety___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprDefinitionSafety = (const lean_object*)&l_Lean_instReprDefinitionSafety___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedDefinitionVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDefinitionVal_default___closed__0;
static const lean_ctor_object l_Lean_instInhabitedDefinitionVal_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instInhabitedDefinitionVal_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedDefinitionVal_default___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedDefinitionVal_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDefinitionVal_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDefinitionVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDefinitionVal;
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqDefinitionVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqDefinitionVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqDefinitionVal___closed__0 = (const lean_object*)&l_Lean_instBEqDefinitionVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqDefinitionVal = (const lean_object*)&l_Lean_instBEqDefinitionVal___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_o_o_u8_o l_Lean_mkDefinitionValEx___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* lean_mk_definition_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValEx___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_definition_val_get_safety(lean_object*);
LEAN_EXPORT lean_object* l_Lean_DefinitionVal_getSafetyEx___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedTheoremVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedTheoremVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTheoremVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedTheoremVal;
LEAN_EXPORT uint8_t l_Lean_instBEqTheoremVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqTheoremVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqTheoremVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqTheoremVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqTheoremVal___closed__0 = (const lean_object*)&l_Lean_instBEqTheoremVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqTheoremVal = (const lean_object*)&l_Lean_instBEqTheoremVal___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedOpaqueVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedOpaqueVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedOpaqueVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedOpaqueVal;
LEAN_EXPORT uint8_t l_Lean_instBEqOpaqueVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqOpaqueVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqOpaqueVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqOpaqueVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqOpaqueVal___closed__0 = (const lean_object*)&l_Lean_instBEqOpaqueVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqOpaqueVal = (const lean_object*)&l_Lean_instBEqOpaqueVal___closed__0_value;
LEAN_EXPORT uint8_t lean_opaque_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_OpaqueVal_isUnsafeEx___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstructor_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstructor_default___closed__0;
static lean_once_cell_t l_Lean_instInhabitedConstructor_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstructor_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructor_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructor;
LEAN_EXPORT uint8_t l_Lean_instBEqConstructor_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstructor_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstructor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstructor_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstructor___closed__0 = (const lean_object*)&l_Lean_instBEqConstructor___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstructor = (const lean_object*)&l_Lean_instBEqConstructor___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedInductiveType_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedInductiveType_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveType_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveType;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveType_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveType_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqInductiveType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqInductiveType_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqInductiveType___closed__0 = (const lean_object*)&l_Lean_instBEqInductiveType___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqInductiveType = (const lean_object*)&l_Lean_instBEqInductiveType___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_u8_u8 l_Lean_mkInductiveTypeEx___unboxed(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* lean_mk_inductive_type(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkInductiveTypeEx___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkInductiveTypeEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_is_impredicative(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_isImpredicativeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_is_k(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_isKEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_has_projections(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasProjectionsEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_has_eta(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasEtaEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_type_has_large_elim(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasLargeElimEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedDeclaration_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDeclaration_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclaration_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclaration;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqDeclaration___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqDeclaration_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqDeclaration___closed__0 = (const lean_object*)&l_Lean_instBEqDeclaration___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqDeclaration = (const lean_object*)&l_Lean_instBEqDeclaration___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_o_u8_o l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0___unboxed___boxed(lean_object*);
static const lean_string_object l_Lean_Declaration_definitionVal_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Declaration"};
static const lean_object* l_Lean_Declaration_definitionVal_x21___closed__0 = (const lean_object*)&l_Lean_Declaration_definitionVal_x21___closed__0_value;
static const lean_string_object l_Lean_Declaration_definitionVal_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Declaration.definitionVal!"};
static const lean_object* l_Lean_Declaration_definitionVal_x21___closed__1 = (const lean_object*)&l_Lean_Declaration_definitionVal_x21___closed__1_value;
static const lean_string_object l_Lean_Declaration_definitionVal_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Expected a `Declaration.defnDecl`."};
static const lean_object* l_Lean_Declaration_definitionVal_x21___closed__2 = (const lean_object*)&l_Lean_Declaration_definitionVal_x21___closed__2_value;
static lean_once_cell_t l_Lean_Declaration_definitionVal_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Declaration_definitionVal_x21___closed__3;
LEAN_EXPORT lean_struct_o_o_o_o_o_u8_o l_Lean_Declaration_definitionVal_x21___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Declaration_getTopLevelNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Quot"};
static const lean_object* l_Lean_Declaration_getTopLevelNames___closed__0 = (const lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value;
static const lean_ctor_object l_Lean_Declaration_getTopLevelNames___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_object* l_Lean_Declaration_getTopLevelNames___closed__1 = (const lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__1_value;
static const lean_ctor_object l_Lean_Declaration_getTopLevelNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Declaration_getTopLevelNames___closed__2 = (const lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rec"};
static const lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(18, 106, 38, 217, 182, 144, 186, 220)}};
static const lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Lean_Declaration_getNames___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l_Lean_Declaration_getNames___closed__0 = (const lean_object*)&l_Lean_Declaration_getNames___closed__0_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Declaration_getNames___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__1_value_aux_0),((lean_object*)&l_Lean_Declaration_getNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(255, 113, 137, 82, 82, 132, 58, 248)}};
static const lean_object* l_Lean_Declaration_getNames___closed__1 = (const lean_object*)&l_Lean_Declaration_getNames___closed__1_value;
static const lean_string_object l_Lean_Declaration_getNames___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l_Lean_Declaration_getNames___closed__2 = (const lean_object*)&l_Lean_Declaration_getNames___closed__2_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Declaration_getNames___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__3_value_aux_0),((lean_object*)&l_Lean_Declaration_getNames___closed__2_value),LEAN_SCALAR_PTR_LITERAL(91, 125, 38, 34, 222, 200, 201, 80)}};
static const lean_object* l_Lean_Declaration_getNames___closed__3 = (const lean_object*)&l_Lean_Declaration_getNames___closed__3_value;
static const lean_string_object l_Lean_Declaration_getNames___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l_Lean_Declaration_getNames___closed__4 = (const lean_object*)&l_Lean_Declaration_getNames___closed__4_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 127, 250, 116, 111, 99, 160, 200)}};
static const lean_ctor_object l_Lean_Declaration_getNames___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__5_value_aux_0),((lean_object*)&l_Lean_Declaration_getNames___closed__4_value),LEAN_SCALAR_PTR_LITERAL(150, 213, 121, 152, 109, 27, 137, 60)}};
static const lean_object* l_Lean_Declaration_getNames___closed__5 = (const lean_object*)&l_Lean_Declaration_getNames___closed__5_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Declaration_getNames___closed__6 = (const lean_object*)&l_Lean_Declaration_getNames___closed__6_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__3_value),((lean_object*)&l_Lean_Declaration_getNames___closed__6_value)}};
static const lean_object* l_Lean_Declaration_getNames___closed__7 = (const lean_object*)&l_Lean_Declaration_getNames___closed__7_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getNames___closed__1_value),((lean_object*)&l_Lean_Declaration_getNames___closed__7_value)}};
static const lean_object* l_Lean_Declaration_getNames___closed__8 = (const lean_object*)&l_Lean_Declaration_getNames___closed__8_value;
static const lean_ctor_object l_Lean_Declaration_getNames___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Declaration_getTopLevelNames___closed__1_value),((lean_object*)&l_Lean_Declaration_getNames___closed__8_value)}};
static const lean_object* l_Lean_Declaration_getNames___closed__9 = (const lean_object*)&l_Lean_Declaration_getNames___closed__9_value;
static const lean_array_object l_Lean_Declaration_getNames___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Declaration_getNames___closed__10 = (const lean_object*)&l_Lean_Declaration_getNames___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedInductiveVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedInductiveVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedInductiveVal;
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqInductiveVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqInductiveVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqInductiveVal___closed__0 = (const lean_object*)&l_Lean_instBEqInductiveVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqInductiveVal = (const lean_object*)&l_Lean_instBEqInductiveVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_impredicative(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isImpredicativeEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_is_k(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isKEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_has_projections(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasProjectionsEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_has_eta(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasEtaEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_inductive_val_has_large_elim(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasLargeElimEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object*);
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstructorVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstructorVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructorVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstructorVal;
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstructorVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstructorVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstructorVal___closed__0 = (const lean_object*)&l_Lean_instBEqConstructorVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstructorVal = (const lean_object*)&l_Lean_instBEqConstructorVal___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_o_o_o_o_u8 l_Lean_mkConstructorValEx___unboxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedRecursorRule_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedRecursorRule_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorRule_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorRule;
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorRule_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorRule_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqRecursorRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqRecursorRule_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqRecursorRule___closed__0 = (const lean_object*)&l_Lean_instBEqRecursorRule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqRecursorRule = (const lean_object*)&l_Lean_instBEqRecursorRule___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedRecursorVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedRecursorVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedRecursorVal;
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqRecursorVal_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqRecursorVal_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqRecursorVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqRecursorVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqRecursorVal___closed__0 = (const lean_object*)&l_Lean_instBEqRecursorVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqRecursorVal = (const lean_object*)&l_Lean_instBEqRecursorVal___closed__0_value;
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_recursor_k(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object*);
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instInhabitedQuotKind_default;
LEAN_EXPORT uint8_t l_Lean_instInhabitedQuotKind;
LEAN_EXPORT uint8_t l_Lean_instBEqQuotKind_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_instBEqQuotKind_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqQuotKind___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqQuotKind_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqQuotKind___closed__0 = (const lean_object*)&l_Lean_instBEqQuotKind___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqQuotKind = (const lean_object*)&l_Lean_instBEqQuotKind___closed__0_value;
static lean_once_cell_t l_Lean_instInhabitedQuotVal_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedQuotVal_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedQuotVal_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedQuotVal;
LEAN_EXPORT uint8_t l_Lean_instBEqQuotVal_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqQuotVal_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqQuotVal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqQuotVal_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqQuotVal___closed__0 = (const lean_object*)&l_Lean_instBEqQuotVal___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqQuotVal = (const lean_object*)&l_Lean_instBEqQuotVal___closed__0_value;
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_mkQuotValEx___unboxed(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* lean_mk_quot_val(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkQuotValEx___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkQuotValEx___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstantInfo_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstantInfo_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantInfo_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstantInfo;
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqConstantInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqConstantInfo_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqConstantInfo___closed__0 = (const lean_object*)&l_Lean_instBEqConstantInfo___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqConstantInfo = (const lean_object*)&l_Lean_instBEqConstantInfo___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.ConstantInfo.value!"};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__0 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__0_value;
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "declaration with value expected"};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__1 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__1_value;
static lean_once_cell_t l_Lean_ConstantInfo_value_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstantInfo_value_x21___closed__2;
static lean_once_cell_t l_Lean_ConstantInfo_value_x21___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstantInfo_value_x21___closed__3;
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "declaration with value expected, but "};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__4 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__4_value;
static const lean_string_object l_Lean_ConstantInfo_value_x21___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " has none"};
static const lean_object* l_Lean_ConstantInfo_value_x21___closed__5 = (const lean_object*)&l_Lean_ConstantInfo_value_x21___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object*);
static const lean_string_object l_Lean_ConstantInfo_inductiveVal_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.ConstantInfo.inductiveVal!"};
static const lean_object* l_Lean_ConstantInfo_inductiveVal_x21___closed__0 = (const lean_object*)&l_Lean_ConstantInfo_inductiveVal_x21___closed__0_value;
static const lean_string_object l_Lean_ConstantInfo_inductiveVal_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Expected a `ConstantInfo.inductInfo`."};
static const lean_object* l_Lean_ConstantInfo_inductiveVal_x21___closed__1 = (const lean_object*)&l_Lean_ConstantInfo_inductiveVal_x21___closed__1_value;
static lean_once_cell_t l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_ConstantInfo_inductiveVal_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_ReducibilityHints_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 2)
{
uint32_t v_a_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_a_7_ = lean_ctor_get_uint32(v_t_5_, 0);
v___x_8_ = lean_box_uint32(v_a_7_);
v___x_9_ = lean_apply_1(v_k_6_, v___x_8_);
return v___x_9_;
}
else
{
return v_k_6_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___redArg___boxed(lean_object* v_t_10_, lean_object* v_k_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_10_, v_k_11_);
lean_dec(v_t_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_ReducibilityHints_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_t_21_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg(lean_object* v_t_25_, lean_object* v_opaque_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_25_, v_opaque_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___redArg___boxed(lean_object* v_t_28_, lean_object* v_opaque_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Lean_ReducibilityHints_opaque_elim___redArg(v_t_28_, v_opaque_29_);
lean_dec(v_t_28_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim(lean_object* v_motive_31_, lean_object* v_t_32_, lean_object* v_h_33_, lean_object* v_opaque_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_32_, v_opaque_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_opaque_elim___boxed(lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_opaque_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Lean_ReducibilityHints_opaque_elim(v_motive_36_, v_t_37_, v_h_38_, v_opaque_39_);
lean_dec(v_t_37_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg(lean_object* v_t_41_, lean_object* v_abbrev_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_41_, v_abbrev_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___redArg___boxed(lean_object* v_t_44_, lean_object* v_abbrev_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Lean_ReducibilityHints_abbrev_elim___redArg(v_t_44_, v_abbrev_45_);
lean_dec(v_t_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim(lean_object* v_motive_47_, lean_object* v_t_48_, lean_object* v_h_49_, lean_object* v_abbrev_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_48_, v_abbrev_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_abbrev_elim___boxed(lean_object* v_motive_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_abbrev_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Lean_ReducibilityHints_abbrev_elim(v_motive_52_, v_t_53_, v_h_54_, v_abbrev_55_);
lean_dec(v_t_53_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg(lean_object* v_t_57_, lean_object* v_regular_58_){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_57_, v_regular_58_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___redArg___boxed(lean_object* v_t_60_, lean_object* v_regular_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_ReducibilityHints_regular_elim___redArg(v_t_60_, v_regular_61_);
lean_dec(v_t_60_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim(lean_object* v_motive_63_, lean_object* v_t_64_, lean_object* v_h_65_, lean_object* v_regular_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lean_ReducibilityHints_ctorElim___redArg(v_t_64_, v_regular_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_regular_elim___boxed(lean_object* v_motive_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_regular_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_ReducibilityHints_regular_elim(v_motive_68_, v_t_69_, v_h_70_, v_regular_71_);
lean_dec(v_t_69_);
return v_res_72_;
}
}
static lean_object* _init_l_Lean_instInhabitedReducibilityHints_default(void){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = lean_box(0);
return v___x_73_;
}
}
static lean_object* _init_l_Lean_instInhabitedReducibilityHints(void){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(0);
return v___x_74_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqReducibilityHints_beq(lean_object* v_x_75_, lean_object* v_x_76_){
_start:
{
switch(lean_obj_tag(v_x_75_))
{
case 0:
{
if (lean_obj_tag(v_x_76_) == 0)
{
uint8_t v___x_77_; 
v___x_77_ = 1;
return v___x_77_;
}
else
{
uint8_t v___x_78_; 
v___x_78_ = 0;
return v___x_78_;
}
}
case 1:
{
if (lean_obj_tag(v_x_76_) == 1)
{
uint8_t v___x_79_; 
v___x_79_ = 1;
return v___x_79_;
}
else
{
uint8_t v___x_80_; 
v___x_80_ = 0;
return v___x_80_;
}
}
default: 
{
if (lean_obj_tag(v_x_76_) == 2)
{
uint32_t v_a_81_; uint32_t v_a_82_; uint8_t v___x_83_; 
v_a_81_ = lean_ctor_get_uint32(v_x_75_, 0);
v_a_82_ = lean_ctor_get_uint32(v_x_76_, 0);
v___x_83_ = lean_uint32_dec_eq(v_a_81_, v_a_82_);
return v___x_83_;
}
else
{
uint8_t v___x_84_; 
v___x_84_ = 0;
return v___x_84_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqReducibilityHints_beq___boxed(lean_object* v_x_85_, lean_object* v_x_86_){
_start:
{
uint8_t v_res_87_; lean_object* v_r_88_; 
v_res_87_ = l_Lean_instBEqReducibilityHints_beq(v_x_85_, v_x_86_);
lean_dec(v_x_86_);
lean_dec(v_x_85_);
v_r_88_ = lean_box(v_res_87_);
return v_r_88_;
}
}
LEAN_EXPORT uint32_t lean_reducibility_hints_get_height(lean_object* v_h_91_){
_start:
{
if (lean_obj_tag(v_h_91_) == 2)
{
uint32_t v_a_92_; 
v_a_92_ = lean_ctor_get_uint32(v_h_91_, 0);
lean_dec_ref_known(v_h_91_, 0);
return v_a_92_;
}
else
{
uint32_t v___x_93_; 
lean_dec(v_h_91_);
v___x_93_ = 0;
return v___x_93_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_getHeightEx___boxed(lean_object* v_h_94_){
_start:
{
uint32_t v_res_95_; lean_object* v_r_96_; 
v_res_95_ = lean_reducibility_hints_get_height(v_h_94_);
v_r_96_ = lean_box_uint32(v_res_95_);
return v_r_96_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_lt(lean_object* v_x_97_, lean_object* v_x_98_){
_start:
{
switch(lean_obj_tag(v_x_97_))
{
case 1:
{
if (lean_obj_tag(v_x_98_) == 1)
{
uint8_t v___x_99_; 
v___x_99_ = 0;
return v___x_99_;
}
else
{
uint8_t v___x_100_; 
v___x_100_ = 1;
return v___x_100_;
}
}
case 2:
{
switch(lean_obj_tag(v_x_98_))
{
case 2:
{
uint32_t v_a_101_; uint32_t v_a_102_; uint8_t v___x_103_; 
v_a_101_ = lean_ctor_get_uint32(v_x_97_, 0);
v_a_102_ = lean_ctor_get_uint32(v_x_98_, 0);
v___x_103_ = lean_uint32_dec_lt(v_a_102_, v_a_101_);
return v___x_103_;
}
case 0:
{
uint8_t v___x_104_; 
v___x_104_ = 1;
return v___x_104_;
}
default: 
{
uint8_t v___x_105_; 
v___x_105_ = 0;
return v___x_105_;
}
}
}
default: 
{
uint8_t v___x_106_; 
v___x_106_ = 0;
return v___x_106_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_lt___boxed(lean_object* v_x_107_, lean_object* v_x_108_){
_start:
{
uint8_t v_res_109_; lean_object* v_r_110_; 
v_res_109_ = l_Lean_ReducibilityHints_lt(v_x_107_, v_x_108_);
lean_dec(v_x_108_);
lean_dec(v_x_107_);
v_r_110_ = lean_box(v_res_109_);
return v_r_110_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_compare(lean_object* v_x_111_, lean_object* v_x_112_){
_start:
{
switch(lean_obj_tag(v_x_111_))
{
case 0:
{
if (lean_obj_tag(v_x_112_) == 0)
{
uint8_t v___x_113_; 
v___x_113_ = 1;
return v___x_113_;
}
else
{
uint8_t v___x_114_; 
v___x_114_ = 2;
return v___x_114_;
}
}
case 1:
{
if (lean_obj_tag(v_x_112_) == 1)
{
uint8_t v___x_115_; 
v___x_115_ = 1;
return v___x_115_;
}
else
{
uint8_t v___x_116_; 
v___x_116_ = 0;
return v___x_116_;
}
}
default: 
{
switch(lean_obj_tag(v_x_112_))
{
case 0:
{
uint8_t v___x_117_; 
v___x_117_ = 0;
return v___x_117_;
}
case 1:
{
uint8_t v___x_118_; 
v___x_118_ = 2;
return v___x_118_;
}
default: 
{
uint32_t v_a_119_; uint32_t v_a_120_; uint8_t v___x_121_; 
v_a_119_ = lean_ctor_get_uint32(v_x_111_, 0);
v_a_120_ = lean_ctor_get_uint32(v_x_112_, 0);
v___x_121_ = lean_uint32_dec_lt(v_a_120_, v_a_119_);
if (v___x_121_ == 0)
{
uint8_t v___x_122_; 
v___x_122_ = lean_uint32_dec_eq(v_a_120_, v_a_119_);
if (v___x_122_ == 0)
{
uint8_t v___x_123_; 
v___x_123_ = 2;
return v___x_123_;
}
else
{
uint8_t v___x_124_; 
v___x_124_ = 1;
return v___x_124_;
}
}
else
{
uint8_t v___x_125_; 
v___x_125_ = 0;
return v___x_125_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_compare___boxed(lean_object* v_x_126_, lean_object* v_x_127_){
_start:
{
uint8_t v_res_128_; lean_object* v_r_129_; 
v_res_128_ = l_Lean_ReducibilityHints_compare(v_x_126_, v_x_127_);
lean_dec(v_x_127_);
lean_dec(v_x_126_);
v_r_129_ = lean_box(v_res_128_);
return v_r_129_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isAbbrev(lean_object* v_x_132_){
_start:
{
if (lean_obj_tag(v_x_132_) == 1)
{
uint8_t v___x_133_; 
v___x_133_ = 1;
return v___x_133_;
}
else
{
uint8_t v___x_134_; 
v___x_134_ = 0;
return v___x_134_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isAbbrev___boxed(lean_object* v_x_135_){
_start:
{
uint8_t v_res_136_; lean_object* v_r_137_; 
v_res_136_ = l_Lean_ReducibilityHints_isAbbrev(v_x_135_);
lean_dec(v_x_135_);
v_r_137_ = lean_box(v_res_136_);
return v_r_137_;
}
}
LEAN_EXPORT uint8_t l_Lean_ReducibilityHints_isRegular(lean_object* v_x_138_){
_start:
{
if (lean_obj_tag(v_x_138_) == 2)
{
uint8_t v___x_139_; 
v___x_139_ = 1;
return v___x_139_;
}
else
{
uint8_t v___x_140_; 
v___x_140_ = 0;
return v___x_140_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ReducibilityHints_isRegular___boxed(lean_object* v_x_141_){
_start:
{
uint8_t v_res_142_; lean_object* v_r_143_; 
v_res_142_ = l_Lean_ReducibilityHints_isRegular(v_x_141_);
lean_dec(v_x_141_);
v_r_143_ = lean_box(v_res_142_);
return v_r_143_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal_default___closed__2(void){
_start:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v___x_147_ = lean_box(0);
v___x_148_ = ((lean_object*)(l_Lean_instInhabitedConstantVal_default___closed__1));
v___x_149_ = l_Lean_Expr_const___override(v___x_148_, v___x_147_);
return v___x_149_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal_default___closed__3(void){
_start:
{
lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_150_ = lean_obj_once(&l_Lean_instInhabitedConstantVal_default___closed__2, &l_Lean_instInhabitedConstantVal_default___closed__2_once, _init_l_Lean_instInhabitedConstantVal_default___closed__2);
v___x_151_ = lean_box(0);
v___x_152_ = lean_box(0);
v___x_153_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_153_, 0, v___x_152_);
lean_ctor_set(v___x_153_, 1, v___x_151_);
lean_ctor_set(v___x_153_, 2, v___x_150_);
return v___x_153_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal_default(void){
_start:
{
lean_object* v___x_154_; 
v___x_154_ = lean_obj_once(&l_Lean_instInhabitedConstantVal_default___closed__3, &l_Lean_instInhabitedConstantVal_default___closed__3_once, _init_l_Lean_instInhabitedConstantVal_default___closed__3);
return v___x_154_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantVal(void){
_start:
{
lean_object* v___x_155_; 
v___x_155_ = l_Lean_instInhabitedConstantVal_default;
return v___x_155_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(lean_object* v_x_156_, lean_object* v_x_157_){
_start:
{
if (lean_obj_tag(v_x_156_) == 0)
{
if (lean_obj_tag(v_x_157_) == 0)
{
uint8_t v___x_158_; 
v___x_158_ = 1;
return v___x_158_;
}
else
{
uint8_t v___x_159_; 
v___x_159_ = 0;
return v___x_159_;
}
}
else
{
if (lean_obj_tag(v_x_157_) == 0)
{
uint8_t v___x_160_; 
v___x_160_ = 0;
return v___x_160_;
}
else
{
lean_object* v_head_161_; lean_object* v_tail_162_; lean_object* v_head_163_; lean_object* v_tail_164_; uint8_t v___x_165_; 
v_head_161_ = lean_ctor_get(v_x_156_, 0);
v_tail_162_ = lean_ctor_get(v_x_156_, 1);
v_head_163_ = lean_ctor_get(v_x_157_, 0);
v_tail_164_ = lean_ctor_get(v_x_157_, 1);
v___x_165_ = lean_name_eq(v_head_161_, v_head_163_);
if (v___x_165_ == 0)
{
return v___x_165_;
}
else
{
v_x_156_ = v_tail_162_;
v_x_157_ = v_tail_164_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0___boxed(lean_object* v_x_167_, lean_object* v_x_168_){
_start:
{
uint8_t v_res_169_; lean_object* v_r_170_; 
v_res_169_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_x_167_, v_x_168_);
lean_dec(v_x_168_);
lean_dec(v_x_167_);
v_r_170_ = lean_box(v_res_169_);
return v_r_170_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantVal_beq(lean_object* v_x_171_, lean_object* v_x_172_){
_start:
{
lean_object* v_name_173_; lean_object* v_levelParams_174_; lean_object* v_type_175_; lean_object* v_name_176_; lean_object* v_levelParams_177_; lean_object* v_type_178_; uint8_t v___x_179_; 
v_name_173_ = lean_ctor_get(v_x_171_, 0);
v_levelParams_174_ = lean_ctor_get(v_x_171_, 1);
v_type_175_ = lean_ctor_get(v_x_171_, 2);
v_name_176_ = lean_ctor_get(v_x_172_, 0);
v_levelParams_177_ = lean_ctor_get(v_x_172_, 1);
v_type_178_ = lean_ctor_get(v_x_172_, 2);
v___x_179_ = lean_name_eq(v_name_173_, v_name_176_);
if (v___x_179_ == 0)
{
return v___x_179_;
}
else
{
uint8_t v___x_180_; 
v___x_180_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_levelParams_174_, v_levelParams_177_);
if (v___x_180_ == 0)
{
return v___x_180_;
}
else
{
uint8_t v___x_181_; 
v___x_181_ = lean_expr_eqv(v_type_175_, v_type_178_);
return v___x_181_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantVal_beq___boxed(lean_object* v_x_182_, lean_object* v_x_183_){
_start:
{
uint8_t v_res_184_; lean_object* v_r_185_; 
v_res_184_ = l_Lean_instBEqConstantVal_beq(v_x_182_, v_x_183_);
lean_dec_ref(v_x_183_);
lean_dec_ref(v_x_182_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
static lean_object* _init_l_Lean_instInhabitedAxiomVal_default___closed__0(void){
_start:
{
uint8_t v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_188_ = 0;
v___x_189_ = l_Lean_instInhabitedConstantVal_default;
v___x_190_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_190_, 0, v___x_189_);
lean_ctor_set_uint8(v___x_190_, sizeof(void*)*1, v___x_188_);
return v___x_190_;
}
}
static lean_object* _init_l_Lean_instInhabitedAxiomVal_default(void){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = lean_obj_once(&l_Lean_instInhabitedAxiomVal_default___closed__0, &l_Lean_instInhabitedAxiomVal_default___closed__0_once, _init_l_Lean_instInhabitedAxiomVal_default___closed__0);
return v___x_191_;
}
}
static lean_object* _init_l_Lean_instInhabitedAxiomVal(void){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = l_Lean_instInhabitedAxiomVal_default;
return v___x_192_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqAxiomVal_beq(lean_object* v_x_193_, lean_object* v_x_194_){
_start:
{
lean_object* v_toConstantVal_195_; uint8_t v_isUnsafe_196_; lean_object* v_toConstantVal_197_; uint8_t v_isUnsafe_198_; uint8_t v___x_199_; 
v_toConstantVal_195_ = lean_ctor_get(v_x_193_, 0);
v_isUnsafe_196_ = lean_ctor_get_uint8(v_x_193_, sizeof(void*)*1);
v_toConstantVal_197_ = lean_ctor_get(v_x_194_, 0);
v_isUnsafe_198_ = lean_ctor_get_uint8(v_x_194_, sizeof(void*)*1);
v___x_199_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_195_, v_toConstantVal_197_);
if (v___x_199_ == 0)
{
return v___x_199_;
}
else
{
if (v_isUnsafe_198_ == 0)
{
if (v_isUnsafe_196_ == 0)
{
return v___x_199_;
}
else
{
return v_isUnsafe_198_;
}
}
else
{
return v_isUnsafe_196_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqAxiomVal_beq___boxed(lean_object* v_x_200_, lean_object* v_x_201_){
_start:
{
uint8_t v_res_202_; lean_object* v_r_203_; 
v_res_202_ = l_Lean_instBEqAxiomVal_beq(v_x_200_, v_x_201_);
lean_dec_ref(v_x_201_);
lean_dec_ref(v_x_200_);
v_r_203_ = lean_box(v_res_202_);
return v_r_203_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_mkAxiomValEx___unboxed(lean_object* v_name_206_, lean_object* v_levelParams_207_, lean_object* v_type_208_, uint8_t v_isUnsafe_209_){
_start:
{
lean_struct_o_o_o_u8 v___s_210_; 
v___s_210_.f0 = v_name_206_;
v___s_210_.f1 = v_levelParams_207_;
v___s_210_.f2 = v_type_208_;
v___s_210_.f3 = v_isUnsafe_209_;
return v___s_210_;
}
}
LEAN_EXPORT lean_object* lean_mk_axiom_val(lean_object* v_name_211_, lean_object* v_levelParams_212_, lean_object* v_type_213_, uint8_t v_isUnsafe_214_){
_start:
{
lean_struct_o_o_o_u8 v___r_215_; uint8_t v___f_216_; lean_object* v___f_217_; lean_object* v___f_218_; lean_object* v___f_219_; lean_object* v___y_220_; lean_object* v___y_221_; 
v___r_215_ = l_Lean_mkAxiomValEx___unboxed(v_name_211_, v_levelParams_212_, v_type_213_, v_isUnsafe_214_);
v___f_216_ = v___r_215_.f3;
v___f_217_ = v___r_215_.f0;
v___f_218_ = v___r_215_.f1;
v___f_219_ = v___r_215_.f2;
v___y_220_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_220_, 0, v___f_217_);
lean_ctor_set(v___y_220_, 1, v___f_218_);
lean_ctor_set(v___y_220_, 2, v___f_219_);
v___y_221_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_221_, 0, v___y_220_);
lean_ctor_set_uint8(v___y_221_, sizeof(void*)*1, v___f_216_);
return v___y_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAxiomValEx___unboxed___boxed(lean_object* v_name_222_, lean_object* v_levelParams_223_, lean_object* v_type_224_, lean_object* v_isUnsafe_225_){
_start:
{
uint8_t v_isUnsafe_boxed_226_; lean_struct_o_o_o_u8 v_res_227_; lean_object* v_r_228_; 
v_isUnsafe_boxed_226_ = lean_unbox(v_isUnsafe_225_);
v_res_227_ = l_Lean_mkAxiomValEx___unboxed(v_name_222_, v_levelParams_223_, v_type_224_, v_isUnsafe_boxed_226_);
v_r_228_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_228_, 0, v_res_227_.f0);
lean_ctor_set(v_r_228_, 1, v_res_227_.f1);
lean_ctor_set(v_r_228_, 2, v_res_227_.f2);
lean_ctor_set(v_r_228_, 3, lean_box(v_res_227_.f3));
return v_r_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkAxiomValEx___boxed(lean_object* v_name_229_, lean_object* v_levelParams_230_, lean_object* v_type_231_, lean_object* v_isUnsafe_232_){
_start:
{
uint8_t v_isUnsafe_boxed_233_; lean_object* v_res_234_; 
v_isUnsafe_boxed_233_ = lean_unbox(v_isUnsafe_232_);
v_res_234_ = lean_mk_axiom_val(v_name_229_, v_levelParams_230_, v_type_231_, v_isUnsafe_boxed_233_);
return v_res_234_;
}
}
LEAN_EXPORT uint8_t lean_axiom_val_is_unsafe(lean_object* v_v_235_){
_start:
{
uint8_t v_isUnsafe_236_; 
v_isUnsafe_236_ = lean_ctor_get_uint8(v_v_235_, sizeof(void*)*1);
lean_dec_ref(v_v_235_);
return v_isUnsafe_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_AxiomVal_isUnsafeEx___boxed(lean_object* v_v_237_){
_start:
{
uint8_t v_res_238_; lean_object* v_r_239_; 
v_res_238_ = lean_axiom_val_is_unsafe(v_v_237_);
v_r_239_ = lean_box(v_res_238_);
return v_r_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl(uint8_t v_x_240_){
_start:
{
lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_241_ = lean_box(v_x_240_);
v___x_242_ = lean_obj_tag_nat(v___x_241_);
lean_dec(v___x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorIdx___impl___boxed(lean_object* v_x_243_){
_start:
{
uint8_t v_x_4__boxed_244_; lean_object* v_res_245_; 
v_x_4__boxed_244_ = lean_unbox(v_x_243_);
v_res_245_ = l_Lean_DefinitionSafety_ctorIdx___impl(v_x_4__boxed_244_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg(lean_object* v_k_246_){
_start:
{
lean_inc(v_k_246_);
return v_k_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___redArg___boxed(lean_object* v_k_247_){
_start:
{
lean_object* v_res_248_; 
v_res_248_ = l_Lean_DefinitionSafety_ctorElim___redArg(v_k_247_);
lean_dec(v_k_247_);
return v_res_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim(lean_object* v_motive_249_, lean_object* v_ctorIdx_250_, uint8_t v_t_251_, lean_object* v_h_252_, lean_object* v_k_253_){
_start:
{
lean_inc(v_k_253_);
return v_k_253_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_ctorElim___boxed(lean_object* v_motive_254_, lean_object* v_ctorIdx_255_, lean_object* v_t_256_, lean_object* v_h_257_, lean_object* v_k_258_){
_start:
{
uint8_t v_t_boxed_259_; lean_object* v_res_260_; 
v_t_boxed_259_ = lean_unbox(v_t_256_);
v_res_260_ = l_Lean_DefinitionSafety_ctorElim(v_motive_254_, v_ctorIdx_255_, v_t_boxed_259_, v_h_257_, v_k_258_);
lean_dec(v_k_258_);
lean_dec(v_ctorIdx_255_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg(lean_object* v_unsafe_261_){
_start:
{
lean_inc(v_unsafe_261_);
return v_unsafe_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___redArg___boxed(lean_object* v_unsafe_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Lean_DefinitionSafety_unsafe_elim___redArg(v_unsafe_262_);
lean_dec(v_unsafe_262_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim(lean_object* v_motive_264_, uint8_t v_t_265_, lean_object* v_h_266_, lean_object* v_unsafe_267_){
_start:
{
lean_inc(v_unsafe_267_);
return v_unsafe_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_unsafe_elim___boxed(lean_object* v_motive_268_, lean_object* v_t_269_, lean_object* v_h_270_, lean_object* v_unsafe_271_){
_start:
{
uint8_t v_t_boxed_272_; lean_object* v_res_273_; 
v_t_boxed_272_ = lean_unbox(v_t_269_);
v_res_273_ = l_Lean_DefinitionSafety_unsafe_elim(v_motive_268_, v_t_boxed_272_, v_h_270_, v_unsafe_271_);
lean_dec(v_unsafe_271_);
return v_res_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg(lean_object* v_safe_274_){
_start:
{
lean_inc(v_safe_274_);
return v_safe_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___redArg___boxed(lean_object* v_safe_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l_Lean_DefinitionSafety_safe_elim___redArg(v_safe_275_);
lean_dec(v_safe_275_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim(lean_object* v_motive_277_, uint8_t v_t_278_, lean_object* v_h_279_, lean_object* v_safe_280_){
_start:
{
lean_inc(v_safe_280_);
return v_safe_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_safe_elim___boxed(lean_object* v_motive_281_, lean_object* v_t_282_, lean_object* v_h_283_, lean_object* v_safe_284_){
_start:
{
uint8_t v_t_boxed_285_; lean_object* v_res_286_; 
v_t_boxed_285_ = lean_unbox(v_t_282_);
v_res_286_ = l_Lean_DefinitionSafety_safe_elim(v_motive_281_, v_t_boxed_285_, v_h_283_, v_safe_284_);
lean_dec(v_safe_284_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg(lean_object* v_partial_287_){
_start:
{
lean_inc(v_partial_287_);
return v_partial_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___redArg___boxed(lean_object* v_partial_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = l_Lean_DefinitionSafety_partial_elim___redArg(v_partial_288_);
lean_dec(v_partial_288_);
return v_res_289_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim(lean_object* v_motive_290_, uint8_t v_t_291_, lean_object* v_h_292_, lean_object* v_partial_293_){
_start:
{
lean_inc(v_partial_293_);
return v_partial_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionSafety_partial_elim___boxed(lean_object* v_motive_294_, lean_object* v_t_295_, lean_object* v_h_296_, lean_object* v_partial_297_){
_start:
{
uint8_t v_t_boxed_298_; lean_object* v_res_299_; 
v_t_boxed_298_ = lean_unbox(v_t_295_);
v_res_299_ = l_Lean_DefinitionSafety_partial_elim(v_motive_294_, v_t_boxed_298_, v_h_296_, v_partial_297_);
lean_dec(v_partial_297_);
return v_res_299_;
}
}
static uint8_t _init_l_Lean_instInhabitedDefinitionSafety_default(void){
_start:
{
uint8_t v___x_300_; 
v___x_300_ = 0;
return v___x_300_;
}
}
static uint8_t _init_l_Lean_instInhabitedDefinitionSafety(void){
_start:
{
uint8_t v___x_301_; 
v___x_301_ = 0;
return v___x_301_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionSafety_beq(uint8_t v_x_302_, uint8_t v_y_303_){
_start:
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_304_ = lean_box(v_x_302_);
v___x_305_ = lean_obj_tag_nat(v___x_304_);
lean_dec(v___x_304_);
v___x_306_ = lean_box(v_y_303_);
v___x_307_ = lean_obj_tag_nat(v___x_306_);
lean_dec(v___x_306_);
v___x_308_ = lean_nat_dec_eq(v___x_305_, v___x_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionSafety_beq___boxed(lean_object* v_x_309_, lean_object* v_y_310_){
_start:
{
uint8_t v_x_24__boxed_311_; uint8_t v_y_25__boxed_312_; uint8_t v_res_313_; lean_object* v_r_314_; 
v_x_24__boxed_311_ = lean_unbox(v_x_309_);
v_y_25__boxed_312_ = lean_unbox(v_y_310_);
v_res_313_ = l_Lean_instBEqDefinitionSafety_beq(v_x_24__boxed_311_, v_y_25__boxed_312_);
v_r_314_ = lean_box(v_res_313_);
return v_r_314_;
}
}
static lean_object* _init_l_Lean_instReprDefinitionSafety_repr___closed__2(void){
_start:
{
lean_object* v___x_320_; lean_object* v___x_321_; 
v___x_320_ = lean_unsigned_to_nat(2u);
v___x_321_ = lean_nat_to_int(v___x_320_);
return v___x_321_;
}
}
static lean_object* _init_l_Lean_instReprDefinitionSafety_repr___closed__3(void){
_start:
{
lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_322_ = lean_unsigned_to_nat(1u);
v___x_323_ = lean_nat_to_int(v___x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr(uint8_t v_x_330_, lean_object* v_prec_331_){
_start:
{
switch(v_x_330_)
{
case 0:
{
lean_object* v___y_333_; lean_object* v___x_339_; uint8_t v___x_340_; 
v___x_339_ = lean_unsigned_to_nat(1024u);
v___x_340_ = lean_nat_dec_le(v___x_339_, v_prec_331_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
v___x_341_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__2, &l_Lean_instReprDefinitionSafety_repr___closed__2_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__2);
v___y_333_ = v___x_341_;
goto v___jp_332_;
}
else
{
lean_object* v___x_342_; 
v___x_342_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__3, &l_Lean_instReprDefinitionSafety_repr___closed__3_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__3);
v___y_333_ = v___x_342_;
goto v___jp_332_;
}
v___jp_332_:
{
lean_object* v___x_334_; lean_object* v___x_335_; uint8_t v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_334_ = ((lean_object*)(l_Lean_instReprDefinitionSafety_repr___closed__1));
lean_inc(v___y_333_);
v___x_335_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_335_, 0, v___y_333_);
lean_ctor_set(v___x_335_, 1, v___x_334_);
v___x_336_ = 0;
v___x_337_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_337_, 0, v___x_335_);
lean_ctor_set_uint8(v___x_337_, sizeof(void*)*1, v___x_336_);
v___x_338_ = l_Repr_addAppParen(v___x_337_, v_prec_331_);
return v___x_338_;
}
}
case 1:
{
lean_object* v___y_344_; lean_object* v___x_350_; uint8_t v___x_351_; 
v___x_350_ = lean_unsigned_to_nat(1024u);
v___x_351_ = lean_nat_dec_le(v___x_350_, v_prec_331_);
if (v___x_351_ == 0)
{
lean_object* v___x_352_; 
v___x_352_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__2, &l_Lean_instReprDefinitionSafety_repr___closed__2_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__2);
v___y_344_ = v___x_352_;
goto v___jp_343_;
}
else
{
lean_object* v___x_353_; 
v___x_353_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__3, &l_Lean_instReprDefinitionSafety_repr___closed__3_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__3);
v___y_344_ = v___x_353_;
goto v___jp_343_;
}
v___jp_343_:
{
lean_object* v___x_345_; lean_object* v___x_346_; uint8_t v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_345_ = ((lean_object*)(l_Lean_instReprDefinitionSafety_repr___closed__5));
lean_inc(v___y_344_);
v___x_346_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_346_, 0, v___y_344_);
lean_ctor_set(v___x_346_, 1, v___x_345_);
v___x_347_ = 0;
v___x_348_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_348_, 0, v___x_346_);
lean_ctor_set_uint8(v___x_348_, sizeof(void*)*1, v___x_347_);
v___x_349_ = l_Repr_addAppParen(v___x_348_, v_prec_331_);
return v___x_349_;
}
}
default: 
{
lean_object* v___y_355_; lean_object* v___x_361_; uint8_t v___x_362_; 
v___x_361_ = lean_unsigned_to_nat(1024u);
v___x_362_ = lean_nat_dec_le(v___x_361_, v_prec_331_);
if (v___x_362_ == 0)
{
lean_object* v___x_363_; 
v___x_363_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__2, &l_Lean_instReprDefinitionSafety_repr___closed__2_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__2);
v___y_355_ = v___x_363_;
goto v___jp_354_;
}
else
{
lean_object* v___x_364_; 
v___x_364_ = lean_obj_once(&l_Lean_instReprDefinitionSafety_repr___closed__3, &l_Lean_instReprDefinitionSafety_repr___closed__3_once, _init_l_Lean_instReprDefinitionSafety_repr___closed__3);
v___y_355_ = v___x_364_;
goto v___jp_354_;
}
v___jp_354_:
{
lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_356_ = ((lean_object*)(l_Lean_instReprDefinitionSafety_repr___closed__7));
lean_inc(v___y_355_);
v___x_357_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_357_, 0, v___y_355_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
v___x_358_ = 0;
v___x_359_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_359_, 0, v___x_357_);
lean_ctor_set_uint8(v___x_359_, sizeof(void*)*1, v___x_358_);
v___x_360_ = l_Repr_addAppParen(v___x_359_, v_prec_331_);
return v___x_360_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprDefinitionSafety_repr___boxed(lean_object* v_x_365_, lean_object* v_prec_366_){
_start:
{
uint8_t v_x_171__boxed_367_; lean_object* v_res_368_; 
v_x_171__boxed_367_ = lean_unbox(v_x_365_);
v_res_368_ = l_Lean_instReprDefinitionSafety_repr(v_x_171__boxed_367_, v_prec_366_);
lean_dec(v_prec_366_);
return v_res_368_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal_default___closed__0(void){
_start:
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_371_ = lean_box(0);
v___x_372_ = ((lean_object*)(l_Lean_instInhabitedConstantVal_default___closed__1));
v___x_373_ = l_Lean_Expr_const___override(v___x_372_, v___x_371_);
return v___x_373_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal_default___closed__2(void){
_start:
{
lean_object* v___x_377_; uint8_t v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; 
v___x_377_ = ((lean_object*)(l_Lean_instInhabitedDefinitionVal_default___closed__1));
v___x_378_ = 0;
v___x_379_ = lean_box(0);
v___x_380_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__0, &l_Lean_instInhabitedDefinitionVal_default___closed__0_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__0);
v___x_381_ = l_Lean_instInhabitedConstantVal_default;
v___x_382_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_382_, 0, v___x_381_);
lean_ctor_set(v___x_382_, 1, v___x_380_);
lean_ctor_set(v___x_382_, 2, v___x_379_);
lean_ctor_set(v___x_382_, 3, v___x_377_);
lean_ctor_set_uint8(v___x_382_, sizeof(void*)*4, v___x_378_);
return v___x_382_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal_default(void){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__2, &l_Lean_instInhabitedDefinitionVal_default___closed__2_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__2);
return v___x_383_;
}
}
static lean_object* _init_l_Lean_instInhabitedDefinitionVal(void){
_start:
{
lean_object* v___x_384_; 
v___x_384_ = l_Lean_instInhabitedDefinitionVal_default;
return v___x_384_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDefinitionVal_beq(lean_object* v_x_385_, lean_object* v_x_386_){
_start:
{
lean_object* v_toConstantVal_387_; lean_object* v_value_388_; lean_object* v_hints_389_; uint8_t v_safety_390_; lean_object* v_all_391_; lean_object* v_toConstantVal_392_; lean_object* v_value_393_; lean_object* v_hints_394_; uint8_t v_safety_395_; lean_object* v_all_396_; uint8_t v___x_397_; 
v_toConstantVal_387_ = lean_ctor_get(v_x_385_, 0);
v_value_388_ = lean_ctor_get(v_x_385_, 1);
v_hints_389_ = lean_ctor_get(v_x_385_, 2);
v_safety_390_ = lean_ctor_get_uint8(v_x_385_, sizeof(void*)*4);
v_all_391_ = lean_ctor_get(v_x_385_, 3);
v_toConstantVal_392_ = lean_ctor_get(v_x_386_, 0);
v_value_393_ = lean_ctor_get(v_x_386_, 1);
v_hints_394_ = lean_ctor_get(v_x_386_, 2);
v_safety_395_ = lean_ctor_get_uint8(v_x_386_, sizeof(void*)*4);
v_all_396_ = lean_ctor_get(v_x_386_, 3);
v___x_397_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_387_, v_toConstantVal_392_);
if (v___x_397_ == 0)
{
return v___x_397_;
}
else
{
uint8_t v___x_398_; 
v___x_398_ = lean_expr_eqv(v_value_388_, v_value_393_);
if (v___x_398_ == 0)
{
return v___x_398_;
}
else
{
uint8_t v___x_399_; 
v___x_399_ = l_Lean_instBEqReducibilityHints_beq(v_hints_389_, v_hints_394_);
if (v___x_399_ == 0)
{
return v___x_399_;
}
else
{
uint8_t v___x_400_; 
v___x_400_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_390_, v_safety_395_);
if (v___x_400_ == 0)
{
return v___x_400_;
}
else
{
uint8_t v___x_401_; 
v___x_401_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_391_, v_all_396_);
return v___x_401_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDefinitionVal_beq___boxed(lean_object* v_x_402_, lean_object* v_x_403_){
_start:
{
uint8_t v_res_404_; lean_object* v_r_405_; 
v_res_404_ = l_Lean_instBEqDefinitionVal_beq(v_x_402_, v_x_403_);
lean_dec_ref(v_x_403_);
lean_dec_ref(v_x_402_);
v_r_405_ = lean_box(v_res_404_);
return v_r_405_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_u8_o l_Lean_mkDefinitionValEx___unboxed(lean_object* v_name_408_, lean_object* v_levelParams_409_, lean_object* v_type_410_, lean_object* v_value_411_, lean_object* v_hints_412_, uint8_t v_safety_413_, lean_object* v_all_414_){
_start:
{
lean_struct_o_o_o_o_o_u8_o v___s_415_; 
v___s_415_.f0 = v_name_408_;
v___s_415_.f1 = v_levelParams_409_;
v___s_415_.f2 = v_type_410_;
v___s_415_.f3 = v_value_411_;
v___s_415_.f4 = v_hints_412_;
v___s_415_.f5 = v_safety_413_;
v___s_415_.f6 = v_all_414_;
return v___s_415_;
}
}
LEAN_EXPORT lean_object* lean_mk_definition_val(lean_object* v_name_416_, lean_object* v_levelParams_417_, lean_object* v_type_418_, lean_object* v_value_419_, lean_object* v_hints_420_, uint8_t v_safety_421_, lean_object* v_all_422_){
_start:
{
lean_struct_o_o_o_o_o_u8_o v___r_423_; lean_object* v___f_424_; lean_object* v___f_425_; uint8_t v___f_426_; lean_object* v___f_427_; lean_object* v___f_428_; lean_object* v___f_429_; lean_object* v___f_430_; lean_object* v___y_431_; lean_object* v___y_432_; 
v___r_423_ = l_Lean_mkDefinitionValEx___unboxed(v_name_416_, v_levelParams_417_, v_type_418_, v_value_419_, v_hints_420_, v_safety_421_, v_all_422_);
v___f_424_ = v___r_423_.f3;
v___f_425_ = v___r_423_.f4;
v___f_426_ = v___r_423_.f5;
v___f_427_ = v___r_423_.f6;
v___f_428_ = v___r_423_.f0;
v___f_429_ = v___r_423_.f1;
v___f_430_ = v___r_423_.f2;
v___y_431_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_431_, 0, v___f_428_);
lean_ctor_set(v___y_431_, 1, v___f_429_);
lean_ctor_set(v___y_431_, 2, v___f_430_);
v___y_432_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___y_432_, 0, v___y_431_);
lean_ctor_set(v___y_432_, 1, v___f_424_);
lean_ctor_set(v___y_432_, 2, v___f_425_);
lean_ctor_set(v___y_432_, 3, v___f_427_);
lean_ctor_set_uint8(v___y_432_, sizeof(void*)*4, v___f_426_);
return v___y_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValEx___unboxed___boxed(lean_object* v_name_433_, lean_object* v_levelParams_434_, lean_object* v_type_435_, lean_object* v_value_436_, lean_object* v_hints_437_, lean_object* v_safety_438_, lean_object* v_all_439_){
_start:
{
uint8_t v_safety_boxed_440_; lean_struct_o_o_o_o_o_u8_o v_res_441_; lean_object* v_r_442_; 
v_safety_boxed_440_ = lean_unbox(v_safety_438_);
v_res_441_ = l_Lean_mkDefinitionValEx___unboxed(v_name_433_, v_levelParams_434_, v_type_435_, v_value_436_, v_hints_437_, v_safety_boxed_440_, v_all_439_);
v_r_442_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_442_, 0, v_res_441_.f0);
lean_ctor_set(v_r_442_, 1, v_res_441_.f1);
lean_ctor_set(v_r_442_, 2, v_res_441_.f2);
lean_ctor_set(v_r_442_, 3, v_res_441_.f3);
lean_ctor_set(v_r_442_, 4, v_res_441_.f4);
lean_ctor_set(v_r_442_, 5, lean_box(v_res_441_.f5));
lean_ctor_set(v_r_442_, 6, v_res_441_.f6);
return v_r_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkDefinitionValEx___boxed(lean_object* v_name_443_, lean_object* v_levelParams_444_, lean_object* v_type_445_, lean_object* v_value_446_, lean_object* v_hints_447_, lean_object* v_safety_448_, lean_object* v_all_449_){
_start:
{
uint8_t v_safety_boxed_450_; lean_object* v_res_451_; 
v_safety_boxed_450_ = lean_unbox(v_safety_448_);
v_res_451_ = lean_mk_definition_val(v_name_443_, v_levelParams_444_, v_type_445_, v_value_446_, v_hints_447_, v_safety_boxed_450_, v_all_449_);
return v_res_451_;
}
}
LEAN_EXPORT uint8_t lean_definition_val_get_safety(lean_object* v_v_452_){
_start:
{
uint8_t v_safety_453_; 
v_safety_453_ = lean_ctor_get_uint8(v_v_452_, sizeof(void*)*4);
lean_dec_ref(v_v_452_);
return v_safety_453_;
}
}
LEAN_EXPORT lean_object* l_Lean_DefinitionVal_getSafetyEx___boxed(lean_object* v_v_454_){
_start:
{
uint8_t v_res_455_; lean_object* v_r_456_; 
v_res_455_ = lean_definition_val_get_safety(v_v_454_);
v_r_456_ = lean_box(v_res_455_);
return v_r_456_;
}
}
static lean_object* _init_l_Lean_instInhabitedTheoremVal_default___closed__0(void){
_start:
{
lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
v___x_457_ = ((lean_object*)(l_Lean_instInhabitedDefinitionVal_default___closed__1));
v___x_458_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__0, &l_Lean_instInhabitedDefinitionVal_default___closed__0_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__0);
v___x_459_ = l_Lean_instInhabitedConstantVal_default;
v___x_460_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_460_, 0, v___x_459_);
lean_ctor_set(v___x_460_, 1, v___x_458_);
lean_ctor_set(v___x_460_, 2, v___x_457_);
return v___x_460_;
}
}
static lean_object* _init_l_Lean_instInhabitedTheoremVal_default(void){
_start:
{
lean_object* v___x_461_; 
v___x_461_ = lean_obj_once(&l_Lean_instInhabitedTheoremVal_default___closed__0, &l_Lean_instInhabitedTheoremVal_default___closed__0_once, _init_l_Lean_instInhabitedTheoremVal_default___closed__0);
return v___x_461_;
}
}
static lean_object* _init_l_Lean_instInhabitedTheoremVal(void){
_start:
{
lean_object* v___x_462_; 
v___x_462_ = l_Lean_instInhabitedTheoremVal_default;
return v___x_462_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqTheoremVal_beq(lean_object* v_x_463_, lean_object* v_x_464_){
_start:
{
lean_object* v_toConstantVal_465_; lean_object* v_value_466_; lean_object* v_all_467_; lean_object* v_toConstantVal_468_; lean_object* v_value_469_; lean_object* v_all_470_; uint8_t v___x_471_; 
v_toConstantVal_465_ = lean_ctor_get(v_x_463_, 0);
v_value_466_ = lean_ctor_get(v_x_463_, 1);
v_all_467_ = lean_ctor_get(v_x_463_, 2);
v_toConstantVal_468_ = lean_ctor_get(v_x_464_, 0);
v_value_469_ = lean_ctor_get(v_x_464_, 1);
v_all_470_ = lean_ctor_get(v_x_464_, 2);
v___x_471_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_465_, v_toConstantVal_468_);
if (v___x_471_ == 0)
{
return v___x_471_;
}
else
{
uint8_t v___x_472_; 
v___x_472_ = lean_expr_eqv(v_value_466_, v_value_469_);
if (v___x_472_ == 0)
{
return v___x_472_;
}
else
{
uint8_t v___x_473_; 
v___x_473_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_467_, v_all_470_);
return v___x_473_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqTheoremVal_beq___boxed(lean_object* v_x_474_, lean_object* v_x_475_){
_start:
{
uint8_t v_res_476_; lean_object* v_r_477_; 
v_res_476_ = l_Lean_instBEqTheoremVal_beq(v_x_474_, v_x_475_);
lean_dec_ref(v_x_475_);
lean_dec_ref(v_x_474_);
v_r_477_ = lean_box(v_res_476_);
return v_r_477_;
}
}
static lean_object* _init_l_Lean_instInhabitedOpaqueVal_default___closed__0(void){
_start:
{
lean_object* v___x_480_; uint8_t v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_480_ = ((lean_object*)(l_Lean_instInhabitedDefinitionVal_default___closed__1));
v___x_481_ = 0;
v___x_482_ = lean_obj_once(&l_Lean_instInhabitedDefinitionVal_default___closed__0, &l_Lean_instInhabitedDefinitionVal_default___closed__0_once, _init_l_Lean_instInhabitedDefinitionVal_default___closed__0);
v___x_483_ = l_Lean_instInhabitedConstantVal_default;
v___x_484_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set(v___x_484_, 1, v___x_482_);
lean_ctor_set(v___x_484_, 2, v___x_480_);
lean_ctor_set_uint8(v___x_484_, sizeof(void*)*3, v___x_481_);
return v___x_484_;
}
}
static lean_object* _init_l_Lean_instInhabitedOpaqueVal_default(void){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = lean_obj_once(&l_Lean_instInhabitedOpaqueVal_default___closed__0, &l_Lean_instInhabitedOpaqueVal_default___closed__0_once, _init_l_Lean_instInhabitedOpaqueVal_default___closed__0);
return v___x_485_;
}
}
static lean_object* _init_l_Lean_instInhabitedOpaqueVal(void){
_start:
{
lean_object* v___x_486_; 
v___x_486_ = l_Lean_instInhabitedOpaqueVal_default;
return v___x_486_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqOpaqueVal_beq(lean_object* v_x_487_, lean_object* v_x_488_){
_start:
{
lean_object* v_toConstantVal_489_; lean_object* v_value_490_; uint8_t v_isUnsafe_491_; lean_object* v_all_492_; lean_object* v_toConstantVal_493_; lean_object* v_value_494_; uint8_t v_isUnsafe_495_; lean_object* v_all_496_; uint8_t v___x_497_; 
v_toConstantVal_489_ = lean_ctor_get(v_x_487_, 0);
v_value_490_ = lean_ctor_get(v_x_487_, 1);
v_isUnsafe_491_ = lean_ctor_get_uint8(v_x_487_, sizeof(void*)*3);
v_all_492_ = lean_ctor_get(v_x_487_, 2);
v_toConstantVal_493_ = lean_ctor_get(v_x_488_, 0);
v_value_494_ = lean_ctor_get(v_x_488_, 1);
v_isUnsafe_495_ = lean_ctor_get_uint8(v_x_488_, sizeof(void*)*3);
v_all_496_ = lean_ctor_get(v_x_488_, 2);
v___x_497_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_489_, v_toConstantVal_493_);
if (v___x_497_ == 0)
{
return v___x_497_;
}
else
{
uint8_t v___x_498_; 
v___x_498_ = lean_expr_eqv(v_value_490_, v_value_494_);
if (v___x_498_ == 0)
{
return v___x_498_;
}
else
{
if (v_isUnsafe_495_ == 0)
{
if (v_isUnsafe_491_ == 0)
{
uint8_t v___x_499_; 
v___x_499_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_492_, v_all_496_);
return v___x_499_;
}
else
{
return v_isUnsafe_495_;
}
}
else
{
if (v_isUnsafe_491_ == 0)
{
return v_isUnsafe_491_;
}
else
{
uint8_t v___x_500_; 
v___x_500_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_492_, v_all_496_);
return v___x_500_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqOpaqueVal_beq___boxed(lean_object* v_x_501_, lean_object* v_x_502_){
_start:
{
uint8_t v_res_503_; lean_object* v_r_504_; 
v_res_503_ = l_Lean_instBEqOpaqueVal_beq(v_x_501_, v_x_502_);
lean_dec_ref(v_x_502_);
lean_dec_ref(v_x_501_);
v_r_504_ = lean_box(v_res_503_);
return v_r_504_;
}
}
LEAN_EXPORT uint8_t lean_opaque_val_is_unsafe(lean_object* v_v_507_){
_start:
{
uint8_t v_isUnsafe_508_; 
v_isUnsafe_508_ = lean_ctor_get_uint8(v_v_507_, sizeof(void*)*3);
lean_dec_ref(v_v_507_);
return v_isUnsafe_508_;
}
}
LEAN_EXPORT lean_object* l_Lean_OpaqueVal_isUnsafeEx___boxed(lean_object* v_v_509_){
_start:
{
uint8_t v_res_510_; lean_object* v_r_511_; 
v_res_510_ = lean_opaque_val_is_unsafe(v_v_509_);
v_r_511_ = lean_box(v_res_510_);
return v_r_511_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor_default___closed__0(void){
_start:
{
lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; 
v___x_512_ = lean_box(0);
v___x_513_ = ((lean_object*)(l_Lean_instInhabitedConstantVal_default___closed__1));
v___x_514_ = l_Lean_Expr_const___override(v___x_513_, v___x_512_);
return v___x_514_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor_default___closed__1(void){
_start:
{
lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_515_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_516_ = lean_box(0);
v___x_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_517_, 0, v___x_516_);
lean_ctor_set(v___x_517_, 1, v___x_515_);
return v___x_517_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor_default(void){
_start:
{
lean_object* v___x_518_; 
v___x_518_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__1, &l_Lean_instInhabitedConstructor_default___closed__1_once, _init_l_Lean_instInhabitedConstructor_default___closed__1);
return v___x_518_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructor(void){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_Lean_instInhabitedConstructor_default;
return v___x_519_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructor_beq(lean_object* v_x_520_, lean_object* v_x_521_){
_start:
{
lean_object* v_name_522_; lean_object* v_type_523_; lean_object* v_name_524_; lean_object* v_type_525_; uint8_t v___x_526_; 
v_name_522_ = lean_ctor_get(v_x_520_, 0);
v_type_523_ = lean_ctor_get(v_x_520_, 1);
v_name_524_ = lean_ctor_get(v_x_521_, 0);
v_type_525_ = lean_ctor_get(v_x_521_, 1);
v___x_526_ = lean_name_eq(v_name_522_, v_name_524_);
if (v___x_526_ == 0)
{
return v___x_526_;
}
else
{
uint8_t v___x_527_; 
v___x_527_ = lean_expr_eqv(v_type_523_, v_type_525_);
return v___x_527_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructor_beq___boxed(lean_object* v_x_528_, lean_object* v_x_529_){
_start:
{
uint8_t v_res_530_; lean_object* v_r_531_; 
v_res_530_ = l_Lean_instBEqConstructor_beq(v_x_528_, v_x_529_);
lean_dec_ref(v_x_529_);
lean_dec_ref(v_x_528_);
v_r_531_ = lean_box(v_res_530_);
return v_r_531_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType_default___closed__0(void){
_start:
{
uint8_t v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_534_ = 0;
v___x_535_ = lean_box(0);
v___x_536_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_537_ = lean_box(0);
v___x_538_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_538_, 0, v___x_537_);
lean_ctor_set(v___x_538_, 1, v___x_536_);
lean_ctor_set(v___x_538_, 2, v___x_535_);
lean_ctor_set_uint8(v___x_538_, sizeof(void*)*3, v___x_534_);
lean_ctor_set_uint8(v___x_538_, sizeof(void*)*3 + 1, v___x_534_);
lean_ctor_set_uint8(v___x_538_, sizeof(void*)*3 + 2, v___x_534_);
lean_ctor_set_uint8(v___x_538_, sizeof(void*)*3 + 3, v___x_534_);
lean_ctor_set_uint8(v___x_538_, sizeof(void*)*3 + 4, v___x_534_);
return v___x_538_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType_default(void){
_start:
{
lean_object* v___x_539_; 
v___x_539_ = lean_obj_once(&l_Lean_instInhabitedInductiveType_default___closed__0, &l_Lean_instInhabitedInductiveType_default___closed__0_once, _init_l_Lean_instInhabitedInductiveType_default___closed__0);
return v___x_539_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveType(void){
_start:
{
lean_object* v___x_540_; 
v___x_540_ = l_Lean_instInhabitedInductiveType_default;
return v___x_540_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(lean_object* v_x_541_, lean_object* v_x_542_){
_start:
{
if (lean_obj_tag(v_x_541_) == 0)
{
if (lean_obj_tag(v_x_542_) == 0)
{
uint8_t v___x_543_; 
v___x_543_ = 1;
return v___x_543_;
}
else
{
uint8_t v___x_544_; 
v___x_544_ = 0;
return v___x_544_;
}
}
else
{
if (lean_obj_tag(v_x_542_) == 0)
{
uint8_t v___x_545_; 
v___x_545_ = 0;
return v___x_545_;
}
else
{
lean_object* v_head_546_; lean_object* v_tail_547_; lean_object* v_head_548_; lean_object* v_tail_549_; uint8_t v___x_550_; 
v_head_546_ = lean_ctor_get(v_x_541_, 0);
v_tail_547_ = lean_ctor_get(v_x_541_, 1);
v_head_548_ = lean_ctor_get(v_x_542_, 0);
v_tail_549_ = lean_ctor_get(v_x_542_, 1);
v___x_550_ = l_Lean_instBEqConstructor_beq(v_head_546_, v_head_548_);
if (v___x_550_ == 0)
{
return v___x_550_;
}
else
{
v_x_541_ = v_tail_547_;
v_x_542_ = v_tail_549_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0___boxed(lean_object* v_x_552_, lean_object* v_x_553_){
_start:
{
uint8_t v_res_554_; lean_object* v_r_555_; 
v_res_554_ = l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(v_x_552_, v_x_553_);
lean_dec(v_x_553_);
lean_dec(v_x_552_);
v_r_555_ = lean_box(v_res_554_);
return v_r_555_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveType_beq(lean_object* v_x_556_, lean_object* v_x_557_){
_start:
{
lean_object* v_name_558_; lean_object* v_type_559_; lean_object* v_ctors_560_; uint8_t v_isImpredicative_561_; uint8_t v_isK_562_; uint8_t v_hasProjections_563_; uint8_t v_hasEta_564_; uint8_t v_hasLargeElim_565_; lean_object* v_name_566_; lean_object* v_type_567_; lean_object* v_ctors_568_; uint8_t v_isImpredicative_569_; uint8_t v_isK_570_; uint8_t v_hasProjections_571_; uint8_t v_hasEta_572_; uint8_t v_hasLargeElim_573_; uint8_t v___x_574_; 
v_name_558_ = lean_ctor_get(v_x_556_, 0);
v_type_559_ = lean_ctor_get(v_x_556_, 1);
v_ctors_560_ = lean_ctor_get(v_x_556_, 2);
v_isImpredicative_561_ = lean_ctor_get_uint8(v_x_556_, sizeof(void*)*3);
v_isK_562_ = lean_ctor_get_uint8(v_x_556_, sizeof(void*)*3 + 1);
v_hasProjections_563_ = lean_ctor_get_uint8(v_x_556_, sizeof(void*)*3 + 2);
v_hasEta_564_ = lean_ctor_get_uint8(v_x_556_, sizeof(void*)*3 + 3);
v_hasLargeElim_565_ = lean_ctor_get_uint8(v_x_556_, sizeof(void*)*3 + 4);
v_name_566_ = lean_ctor_get(v_x_557_, 0);
v_type_567_ = lean_ctor_get(v_x_557_, 1);
v_ctors_568_ = lean_ctor_get(v_x_557_, 2);
v_isImpredicative_569_ = lean_ctor_get_uint8(v_x_557_, sizeof(void*)*3);
v_isK_570_ = lean_ctor_get_uint8(v_x_557_, sizeof(void*)*3 + 1);
v_hasProjections_571_ = lean_ctor_get_uint8(v_x_557_, sizeof(void*)*3 + 2);
v_hasEta_572_ = lean_ctor_get_uint8(v_x_557_, sizeof(void*)*3 + 3);
v_hasLargeElim_573_ = lean_ctor_get_uint8(v_x_557_, sizeof(void*)*3 + 4);
v___x_574_ = lean_name_eq(v_name_558_, v_name_566_);
if (v___x_574_ == 0)
{
return v___x_574_;
}
else
{
uint8_t v___x_575_; 
v___x_575_ = lean_expr_eqv(v_type_559_, v_type_567_);
if (v___x_575_ == 0)
{
return v___x_575_;
}
else
{
uint8_t v___x_576_; 
v___x_576_ = l_List_beq___at___00Lean_instBEqInductiveType_beq_spec__0(v_ctors_560_, v_ctors_568_);
if (v___x_576_ == 0)
{
return v___x_576_;
}
else
{
uint8_t v___y_578_; uint8_t v___y_580_; uint8_t v___y_582_; uint8_t v___y_584_; 
if (v_isImpredicative_569_ == 0)
{
if (v_isImpredicative_561_ == 0)
{
v___y_584_ = v___x_576_;
goto v___jp_583_;
}
else
{
return v_isImpredicative_569_;
}
}
else
{
if (v_isImpredicative_561_ == 0)
{
return v_isImpredicative_561_;
}
else
{
v___y_584_ = v_isImpredicative_561_;
goto v___jp_583_;
}
}
v___jp_577_:
{
if (v_hasLargeElim_573_ == 0)
{
if (v_hasLargeElim_565_ == 0)
{
return v___y_578_;
}
else
{
return v_hasLargeElim_573_;
}
}
else
{
return v_hasLargeElim_565_;
}
}
v___jp_579_:
{
if (v_hasEta_572_ == 0)
{
if (v_hasEta_564_ == 0)
{
v___y_578_ = v___y_580_;
goto v___jp_577_;
}
else
{
return v_hasEta_572_;
}
}
else
{
if (v_hasEta_564_ == 0)
{
return v_hasEta_564_;
}
else
{
v___y_578_ = v_hasEta_564_;
goto v___jp_577_;
}
}
}
v___jp_581_:
{
if (v_hasProjections_571_ == 0)
{
if (v_hasProjections_563_ == 0)
{
v___y_580_ = v___y_582_;
goto v___jp_579_;
}
else
{
return v_hasProjections_571_;
}
}
else
{
if (v_hasProjections_563_ == 0)
{
return v_hasProjections_563_;
}
else
{
v___y_580_ = v_hasProjections_563_;
goto v___jp_579_;
}
}
}
v___jp_583_:
{
if (v_isK_570_ == 0)
{
if (v_isK_562_ == 0)
{
v___y_582_ = v___y_584_;
goto v___jp_581_;
}
else
{
return v_isK_570_;
}
}
else
{
if (v_isK_562_ == 0)
{
return v_isK_562_;
}
else
{
v___y_582_ = v_isK_562_;
goto v___jp_581_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveType_beq___boxed(lean_object* v_x_585_, lean_object* v_x_586_){
_start:
{
uint8_t v_res_587_; lean_object* v_r_588_; 
v_res_587_ = l_Lean_instBEqInductiveType_beq(v_x_585_, v_x_586_);
lean_dec_ref(v_x_586_);
lean_dec_ref(v_x_585_);
v_r_588_ = lean_box(v_res_587_);
return v_r_588_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8_u8_u8_u8_u8 l_Lean_mkInductiveTypeEx___unboxed(lean_object* v_name_591_, lean_object* v_type_592_, lean_object* v_ctors_593_, uint8_t v_isImpredicative_594_, uint8_t v_isK_595_, uint8_t v_hasProjections_596_, uint8_t v_hasEta_597_, uint8_t v_hasLargeElim_598_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_u8_u8 v___s_599_; 
v___s_599_.f0 = v_name_591_;
v___s_599_.f1 = v_type_592_;
v___s_599_.f2 = v_ctors_593_;
v___s_599_.f3 = v_isImpredicative_594_;
v___s_599_.f4 = v_isK_595_;
v___s_599_.f5 = v_hasProjections_596_;
v___s_599_.f6 = v_hasEta_597_;
v___s_599_.f7 = v_hasLargeElim_598_;
return v___s_599_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_type(lean_object* v_name_600_, lean_object* v_type_601_, lean_object* v_ctors_602_, uint8_t v_isImpredicative_603_, uint8_t v_isK_604_, uint8_t v_hasProjections_605_, uint8_t v_hasEta_606_, uint8_t v_hasLargeElim_607_){
_start:
{
lean_struct_o_o_o_u8_u8_u8_u8_u8 v___r_608_; lean_object* v___f_609_; lean_object* v___f_610_; lean_object* v___f_611_; uint8_t v___f_612_; uint8_t v___f_613_; uint8_t v___f_614_; uint8_t v___f_615_; uint8_t v___f_616_; lean_object* v___y_617_; 
v___r_608_ = l_Lean_mkInductiveTypeEx___unboxed(v_name_600_, v_type_601_, v_ctors_602_, v_isImpredicative_603_, v_isK_604_, v_hasProjections_605_, v_hasEta_606_, v_hasLargeElim_607_);
v___f_609_ = v___r_608_.f0;
v___f_610_ = v___r_608_.f1;
v___f_611_ = v___r_608_.f2;
v___f_612_ = v___r_608_.f3;
v___f_613_ = v___r_608_.f4;
v___f_614_ = v___r_608_.f5;
v___f_615_ = v___r_608_.f6;
v___f_616_ = v___r_608_.f7;
v___y_617_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___y_617_, 0, v___f_609_);
lean_ctor_set(v___y_617_, 1, v___f_610_);
lean_ctor_set(v___y_617_, 2, v___f_611_);
lean_ctor_set_uint8(v___y_617_, sizeof(void*)*3, v___f_612_);
lean_ctor_set_uint8(v___y_617_, sizeof(void*)*3 + 1, v___f_613_);
lean_ctor_set_uint8(v___y_617_, sizeof(void*)*3 + 2, v___f_614_);
lean_ctor_set_uint8(v___y_617_, sizeof(void*)*3 + 3, v___f_615_);
lean_ctor_set_uint8(v___y_617_, sizeof(void*)*3 + 4, v___f_616_);
return v___y_617_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveTypeEx___unboxed___boxed(lean_object* v_name_618_, lean_object* v_type_619_, lean_object* v_ctors_620_, lean_object* v_isImpredicative_621_, lean_object* v_isK_622_, lean_object* v_hasProjections_623_, lean_object* v_hasEta_624_, lean_object* v_hasLargeElim_625_){
_start:
{
uint8_t v_isImpredicative_boxed_626_; uint8_t v_isK_boxed_627_; uint8_t v_hasProjections_boxed_628_; uint8_t v_hasEta_boxed_629_; uint8_t v_hasLargeElim_boxed_630_; lean_struct_o_o_o_u8_u8_u8_u8_u8 v_res_631_; lean_object* v_r_632_; 
v_isImpredicative_boxed_626_ = lean_unbox(v_isImpredicative_621_);
v_isK_boxed_627_ = lean_unbox(v_isK_622_);
v_hasProjections_boxed_628_ = lean_unbox(v_hasProjections_623_);
v_hasEta_boxed_629_ = lean_unbox(v_hasEta_624_);
v_hasLargeElim_boxed_630_ = lean_unbox(v_hasLargeElim_625_);
v_res_631_ = l_Lean_mkInductiveTypeEx___unboxed(v_name_618_, v_type_619_, v_ctors_620_, v_isImpredicative_boxed_626_, v_isK_boxed_627_, v_hasProjections_boxed_628_, v_hasEta_boxed_629_, v_hasLargeElim_boxed_630_);
v_r_632_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_632_, 0, v_res_631_.f0);
lean_ctor_set(v_r_632_, 1, v_res_631_.f1);
lean_ctor_set(v_r_632_, 2, v_res_631_.f2);
lean_ctor_set(v_r_632_, 3, lean_box(v_res_631_.f3));
lean_ctor_set(v_r_632_, 4, lean_box(v_res_631_.f4));
lean_ctor_set(v_r_632_, 5, lean_box(v_res_631_.f5));
lean_ctor_set(v_r_632_, 6, lean_box(v_res_631_.f6));
lean_ctor_set(v_r_632_, 7, lean_box(v_res_631_.f7));
return v_r_632_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveTypeEx___boxed(lean_object* v_name_633_, lean_object* v_type_634_, lean_object* v_ctors_635_, lean_object* v_isImpredicative_636_, lean_object* v_isK_637_, lean_object* v_hasProjections_638_, lean_object* v_hasEta_639_, lean_object* v_hasLargeElim_640_){
_start:
{
uint8_t v_isImpredicative_boxed_641_; uint8_t v_isK_boxed_642_; uint8_t v_hasProjections_boxed_643_; uint8_t v_hasEta_boxed_644_; uint8_t v_hasLargeElim_boxed_645_; lean_object* v_res_646_; 
v_isImpredicative_boxed_641_ = lean_unbox(v_isImpredicative_636_);
v_isK_boxed_642_ = lean_unbox(v_isK_637_);
v_hasProjections_boxed_643_ = lean_unbox(v_hasProjections_638_);
v_hasEta_boxed_644_ = lean_unbox(v_hasEta_639_);
v_hasLargeElim_boxed_645_ = lean_unbox(v_hasLargeElim_640_);
v_res_646_ = lean_mk_inductive_type(v_name_633_, v_type_634_, v_ctors_635_, v_isImpredicative_boxed_641_, v_isK_boxed_642_, v_hasProjections_boxed_643_, v_hasEta_boxed_644_, v_hasLargeElim_boxed_645_);
return v_res_646_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_is_impredicative(lean_object* v_v_647_){
_start:
{
uint8_t v_isImpredicative_648_; 
v_isImpredicative_648_ = lean_ctor_get_uint8(v_v_647_, sizeof(void*)*3);
lean_dec_ref(v_v_647_);
return v_isImpredicative_648_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_isImpredicativeEx___boxed(lean_object* v_v_649_){
_start:
{
uint8_t v_res_650_; lean_object* v_r_651_; 
v_res_650_ = lean_inductive_type_is_impredicative(v_v_649_);
v_r_651_ = lean_box(v_res_650_);
return v_r_651_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_is_k(lean_object* v_v_652_){
_start:
{
uint8_t v_isK_653_; 
v_isK_653_ = lean_ctor_get_uint8(v_v_652_, sizeof(void*)*3 + 1);
lean_dec_ref(v_v_652_);
return v_isK_653_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_isKEx___boxed(lean_object* v_v_654_){
_start:
{
uint8_t v_res_655_; lean_object* v_r_656_; 
v_res_655_ = lean_inductive_type_is_k(v_v_654_);
v_r_656_ = lean_box(v_res_655_);
return v_r_656_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_has_projections(lean_object* v_v_657_){
_start:
{
uint8_t v_hasProjections_658_; 
v_hasProjections_658_ = lean_ctor_get_uint8(v_v_657_, sizeof(void*)*3 + 2);
lean_dec_ref(v_v_657_);
return v_hasProjections_658_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasProjectionsEx___boxed(lean_object* v_v_659_){
_start:
{
uint8_t v_res_660_; lean_object* v_r_661_; 
v_res_660_ = lean_inductive_type_has_projections(v_v_659_);
v_r_661_ = lean_box(v_res_660_);
return v_r_661_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_has_eta(lean_object* v_v_662_){
_start:
{
uint8_t v_hasEta_663_; 
v_hasEta_663_ = lean_ctor_get_uint8(v_v_662_, sizeof(void*)*3 + 3);
lean_dec_ref(v_v_662_);
return v_hasEta_663_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasEtaEx___boxed(lean_object* v_v_664_){
_start:
{
uint8_t v_res_665_; lean_object* v_r_666_; 
v_res_665_ = lean_inductive_type_has_eta(v_v_664_);
v_r_666_ = lean_box(v_res_665_);
return v_r_666_;
}
}
LEAN_EXPORT uint8_t lean_inductive_type_has_large_elim(lean_object* v_v_667_){
_start:
{
uint8_t v_hasLargeElim_668_; 
v_hasLargeElim_668_ = lean_ctor_get_uint8(v_v_667_, sizeof(void*)*3 + 4);
lean_dec_ref(v_v_667_);
return v_hasLargeElim_668_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveType_hasLargeElimEx___boxed(lean_object* v_v_669_){
_start:
{
uint8_t v_res_670_; lean_object* v_r_671_; 
v_res_670_ = lean_inductive_type_has_large_elim(v_v_669_);
v_r_671_ = lean_box(v_res_670_);
return v_r_671_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl(lean_object* v_x_672_){
_start:
{
lean_object* v___x_673_; 
v___x_673_ = lean_obj_tag_nat(v_x_672_);
return v___x_673_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorIdx___impl___boxed(lean_object* v_x_674_){
_start:
{
lean_object* v_res_675_; 
v_res_675_ = l_Lean_Declaration_ctorIdx___impl(v_x_674_);
lean_dec(v_x_674_);
return v_res_675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___redArg(lean_object* v_t_676_, lean_object* v_k_677_){
_start:
{
switch(lean_obj_tag(v_t_676_))
{
case 4:
{
return v_k_677_;
}
case 5:
{
lean_object* v_defns_678_; lean_object* v___x_679_; 
v_defns_678_ = lean_ctor_get(v_t_676_, 0);
lean_inc(v_defns_678_);
lean_dec_ref_known(v_t_676_, 1);
v___x_679_ = lean_apply_1(v_k_677_, v_defns_678_);
return v___x_679_;
}
case 6:
{
lean_object* v_lparams_680_; lean_object* v_nparams_681_; lean_object* v_types_682_; uint8_t v_isUnsafe_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v_lparams_680_ = lean_ctor_get(v_t_676_, 0);
lean_inc(v_lparams_680_);
v_nparams_681_ = lean_ctor_get(v_t_676_, 1);
lean_inc(v_nparams_681_);
v_types_682_ = lean_ctor_get(v_t_676_, 2);
lean_inc(v_types_682_);
v_isUnsafe_683_ = lean_ctor_get_uint8(v_t_676_, sizeof(void*)*3);
lean_dec_ref_known(v_t_676_, 3);
v___x_684_ = lean_box(v_isUnsafe_683_);
v___x_685_ = lean_apply_4(v_k_677_, v_lparams_680_, v_nparams_681_, v_types_682_, v___x_684_);
return v___x_685_;
}
default: 
{
lean_object* v_val_686_; lean_object* v___x_687_; 
v_val_686_ = lean_ctor_get(v_t_676_, 0);
lean_inc_ref(v_val_686_);
lean_dec(v_t_676_);
v___x_687_ = lean_apply_1(v_k_677_, v_val_686_);
return v___x_687_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim(lean_object* v_motive_688_, lean_object* v_ctorIdx_689_, lean_object* v_t_690_, lean_object* v_h_691_, lean_object* v_k_692_){
_start:
{
lean_object* v___x_693_; 
v___x_693_ = l_Lean_Declaration_ctorElim___redArg(v_t_690_, v_k_692_);
return v___x_693_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_ctorElim___boxed(lean_object* v_motive_694_, lean_object* v_ctorIdx_695_, lean_object* v_t_696_, lean_object* v_h_697_, lean_object* v_k_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Lean_Declaration_ctorElim(v_motive_694_, v_ctorIdx_695_, v_t_696_, v_h_697_, v_k_698_);
lean_dec(v_ctorIdx_695_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim___redArg(lean_object* v_t_700_, lean_object* v_axiomDecl_701_){
_start:
{
lean_object* v___x_702_; 
v___x_702_ = l_Lean_Declaration_ctorElim___redArg(v_t_700_, v_axiomDecl_701_);
return v___x_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_axiomDecl_elim(lean_object* v_motive_703_, lean_object* v_t_704_, lean_object* v_h_705_, lean_object* v_axiomDecl_706_){
_start:
{
lean_object* v___x_707_; 
v___x_707_ = l_Lean_Declaration_ctorElim___redArg(v_t_704_, v_axiomDecl_706_);
return v___x_707_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim___redArg(lean_object* v_t_708_, lean_object* v_defnDecl_709_){
_start:
{
lean_object* v___x_710_; 
v___x_710_ = l_Lean_Declaration_ctorElim___redArg(v_t_708_, v_defnDecl_709_);
return v___x_710_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_defnDecl_elim(lean_object* v_motive_711_, lean_object* v_t_712_, lean_object* v_h_713_, lean_object* v_defnDecl_714_){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = l_Lean_Declaration_ctorElim___redArg(v_t_712_, v_defnDecl_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim___redArg(lean_object* v_t_716_, lean_object* v_thmDecl_717_){
_start:
{
lean_object* v___x_718_; 
v___x_718_ = l_Lean_Declaration_ctorElim___redArg(v_t_716_, v_thmDecl_717_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_thmDecl_elim(lean_object* v_motive_719_, lean_object* v_t_720_, lean_object* v_h_721_, lean_object* v_thmDecl_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Lean_Declaration_ctorElim___redArg(v_t_720_, v_thmDecl_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim___redArg(lean_object* v_t_724_, lean_object* v_opaqueDecl_725_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = l_Lean_Declaration_ctorElim___redArg(v_t_724_, v_opaqueDecl_725_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_opaqueDecl_elim(lean_object* v_motive_727_, lean_object* v_t_728_, lean_object* v_h_729_, lean_object* v_opaqueDecl_730_){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = l_Lean_Declaration_ctorElim___redArg(v_t_728_, v_opaqueDecl_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim___redArg(lean_object* v_t_732_, lean_object* v_quotDecl_733_){
_start:
{
lean_object* v___x_734_; 
v___x_734_ = l_Lean_Declaration_ctorElim___redArg(v_t_732_, v_quotDecl_733_);
return v___x_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_quotDecl_elim(lean_object* v_motive_735_, lean_object* v_t_736_, lean_object* v_h_737_, lean_object* v_quotDecl_738_){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = l_Lean_Declaration_ctorElim___redArg(v_t_736_, v_quotDecl_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim___redArg(lean_object* v_t_740_, lean_object* v_mutualDefnDecl_741_){
_start:
{
lean_object* v___x_742_; 
v___x_742_ = l_Lean_Declaration_ctorElim___redArg(v_t_740_, v_mutualDefnDecl_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_mutualDefnDecl_elim(lean_object* v_motive_743_, lean_object* v_t_744_, lean_object* v_h_745_, lean_object* v_mutualDefnDecl_746_){
_start:
{
lean_object* v___x_747_; 
v___x_747_ = l_Lean_Declaration_ctorElim___redArg(v_t_744_, v_mutualDefnDecl_746_);
return v___x_747_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim___redArg(lean_object* v_t_748_, lean_object* v_inductDecl_749_){
_start:
{
lean_object* v___x_750_; 
v___x_750_ = l_Lean_Declaration_ctorElim___redArg(v_t_748_, v_inductDecl_749_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_inductDecl_elim(lean_object* v_motive_751_, lean_object* v_t_752_, lean_object* v_h_753_, lean_object* v_inductDecl_754_){
_start:
{
lean_object* v___x_755_; 
v___x_755_ = l_Lean_Declaration_ctorElim___redArg(v_t_752_, v_inductDecl_754_);
return v___x_755_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default___closed__0(void){
_start:
{
lean_object* v___x_756_; lean_object* v___x_757_; 
v___x_756_ = l_Lean_instInhabitedAxiomVal_default;
v___x_757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_757_, 0, v___x_756_);
return v___x_757_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration_default(void){
_start:
{
lean_object* v___x_758_; 
v___x_758_ = lean_obj_once(&l_Lean_instInhabitedDeclaration_default___closed__0, &l_Lean_instInhabitedDeclaration_default___closed__0_once, _init_l_Lean_instInhabitedDeclaration_default___closed__0);
return v___x_758_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclaration(void){
_start:
{
lean_object* v___x_759_; 
v___x_759_ = l_Lean_instInhabitedDeclaration_default;
return v___x_759_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(lean_object* v_x_760_, lean_object* v_x_761_){
_start:
{
if (lean_obj_tag(v_x_760_) == 0)
{
if (lean_obj_tag(v_x_761_) == 0)
{
uint8_t v___x_762_; 
v___x_762_ = 1;
return v___x_762_;
}
else
{
uint8_t v___x_763_; 
v___x_763_ = 0;
return v___x_763_;
}
}
else
{
if (lean_obj_tag(v_x_761_) == 0)
{
uint8_t v___x_764_; 
v___x_764_ = 0;
return v___x_764_;
}
else
{
lean_object* v_head_765_; lean_object* v_tail_766_; lean_object* v_head_767_; lean_object* v_tail_768_; uint8_t v___x_769_; 
v_head_765_ = lean_ctor_get(v_x_760_, 0);
v_tail_766_ = lean_ctor_get(v_x_760_, 1);
v_head_767_ = lean_ctor_get(v_x_761_, 0);
v_tail_768_ = lean_ctor_get(v_x_761_, 1);
v___x_769_ = l_Lean_instBEqDefinitionVal_beq(v_head_765_, v_head_767_);
if (v___x_769_ == 0)
{
return v___x_769_;
}
else
{
v_x_760_ = v_tail_766_;
v_x_761_ = v_tail_768_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0___boxed(lean_object* v_x_771_, lean_object* v_x_772_){
_start:
{
uint8_t v_res_773_; lean_object* v_r_774_; 
v_res_773_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_x_771_, v_x_772_);
lean_dec(v_x_772_);
lean_dec(v_x_771_);
v_r_774_ = lean_box(v_res_773_);
return v_r_774_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__1(lean_object* v_x_775_, lean_object* v_x_776_){
_start:
{
if (lean_obj_tag(v_x_775_) == 0)
{
if (lean_obj_tag(v_x_776_) == 0)
{
uint8_t v___x_777_; 
v___x_777_ = 1;
return v___x_777_;
}
else
{
uint8_t v___x_778_; 
v___x_778_ = 0;
return v___x_778_;
}
}
else
{
if (lean_obj_tag(v_x_776_) == 0)
{
uint8_t v___x_779_; 
v___x_779_ = 0;
return v___x_779_;
}
else
{
lean_object* v_head_780_; lean_object* v_tail_781_; lean_object* v_head_782_; lean_object* v_tail_783_; uint8_t v___x_784_; 
v_head_780_ = lean_ctor_get(v_x_775_, 0);
v_tail_781_ = lean_ctor_get(v_x_775_, 1);
v_head_782_ = lean_ctor_get(v_x_776_, 0);
v_tail_783_ = lean_ctor_get(v_x_776_, 1);
v___x_784_ = l_Lean_instBEqInductiveType_beq(v_head_780_, v_head_782_);
if (v___x_784_ == 0)
{
return v___x_784_;
}
else
{
v_x_775_ = v_tail_781_;
v_x_776_ = v_tail_783_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__1___boxed(lean_object* v_x_786_, lean_object* v_x_787_){
_start:
{
uint8_t v_res_788_; lean_object* v_r_789_; 
v_res_788_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__1(v_x_786_, v_x_787_);
lean_dec(v_x_787_);
lean_dec(v_x_786_);
v_r_789_ = lean_box(v_res_788_);
return v_r_789_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqDeclaration_beq(lean_object* v_x_790_, lean_object* v_x_791_){
_start:
{
switch(lean_obj_tag(v_x_790_))
{
case 0:
{
if (lean_obj_tag(v_x_791_) == 0)
{
lean_object* v_val_792_; lean_object* v_val_793_; uint8_t v___x_794_; 
v_val_792_ = lean_ctor_get(v_x_790_, 0);
v_val_793_ = lean_ctor_get(v_x_791_, 0);
v___x_794_ = l_Lean_instBEqAxiomVal_beq(v_val_792_, v_val_793_);
return v___x_794_;
}
else
{
uint8_t v___x_795_; 
v___x_795_ = 0;
return v___x_795_;
}
}
case 1:
{
if (lean_obj_tag(v_x_791_) == 1)
{
lean_object* v_val_796_; lean_object* v_val_797_; uint8_t v___x_798_; 
v_val_796_ = lean_ctor_get(v_x_790_, 0);
v_val_797_ = lean_ctor_get(v_x_791_, 0);
v___x_798_ = l_Lean_instBEqDefinitionVal_beq(v_val_796_, v_val_797_);
return v___x_798_;
}
else
{
uint8_t v___x_799_; 
v___x_799_ = 0;
return v___x_799_;
}
}
case 2:
{
if (lean_obj_tag(v_x_791_) == 2)
{
lean_object* v_val_800_; lean_object* v_val_801_; uint8_t v___x_802_; 
v_val_800_ = lean_ctor_get(v_x_790_, 0);
v_val_801_ = lean_ctor_get(v_x_791_, 0);
v___x_802_ = l_Lean_instBEqTheoremVal_beq(v_val_800_, v_val_801_);
return v___x_802_;
}
else
{
uint8_t v___x_803_; 
v___x_803_ = 0;
return v___x_803_;
}
}
case 3:
{
if (lean_obj_tag(v_x_791_) == 3)
{
lean_object* v_val_804_; lean_object* v_val_805_; uint8_t v___x_806_; 
v_val_804_ = lean_ctor_get(v_x_790_, 0);
v_val_805_ = lean_ctor_get(v_x_791_, 0);
v___x_806_ = l_Lean_instBEqOpaqueVal_beq(v_val_804_, v_val_805_);
return v___x_806_;
}
else
{
uint8_t v___x_807_; 
v___x_807_ = 0;
return v___x_807_;
}
}
case 4:
{
if (lean_obj_tag(v_x_791_) == 4)
{
uint8_t v___x_808_; 
v___x_808_ = 1;
return v___x_808_;
}
else
{
uint8_t v___x_809_; 
v___x_809_ = 0;
return v___x_809_;
}
}
case 5:
{
if (lean_obj_tag(v_x_791_) == 5)
{
lean_object* v_defns_810_; lean_object* v_defns_811_; uint8_t v___x_812_; 
v_defns_810_ = lean_ctor_get(v_x_790_, 0);
v_defns_811_ = lean_ctor_get(v_x_791_, 0);
v___x_812_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__0(v_defns_810_, v_defns_811_);
return v___x_812_;
}
else
{
uint8_t v___x_813_; 
v___x_813_ = 0;
return v___x_813_;
}
}
default: 
{
if (lean_obj_tag(v_x_791_) == 6)
{
lean_object* v_lparams_814_; lean_object* v_nparams_815_; lean_object* v_types_816_; uint8_t v_isUnsafe_817_; lean_object* v_lparams_818_; lean_object* v_nparams_819_; lean_object* v_types_820_; uint8_t v_isUnsafe_821_; uint8_t v___x_822_; 
v_lparams_814_ = lean_ctor_get(v_x_790_, 0);
v_nparams_815_ = lean_ctor_get(v_x_790_, 1);
v_types_816_ = lean_ctor_get(v_x_790_, 2);
v_isUnsafe_817_ = lean_ctor_get_uint8(v_x_790_, sizeof(void*)*3);
v_lparams_818_ = lean_ctor_get(v_x_791_, 0);
v_nparams_819_ = lean_ctor_get(v_x_791_, 1);
v_types_820_ = lean_ctor_get(v_x_791_, 2);
v_isUnsafe_821_ = lean_ctor_get_uint8(v_x_791_, sizeof(void*)*3);
v___x_822_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_lparams_814_, v_lparams_818_);
if (v___x_822_ == 0)
{
return v___x_822_;
}
else
{
uint8_t v___x_823_; 
v___x_823_ = lean_nat_dec_eq(v_nparams_815_, v_nparams_819_);
if (v___x_823_ == 0)
{
return v___x_823_;
}
else
{
uint8_t v___x_824_; 
v___x_824_ = l_List_beq___at___00Lean_instBEqDeclaration_beq_spec__1(v_types_816_, v_types_820_);
if (v___x_824_ == 0)
{
return v___x_824_;
}
else
{
if (v_isUnsafe_821_ == 0)
{
if (v_isUnsafe_817_ == 0)
{
return v___x_824_;
}
else
{
return v_isUnsafe_821_;
}
}
else
{
return v_isUnsafe_817_;
}
}
}
}
}
else
{
uint8_t v___x_825_; 
v___x_825_ = 0;
return v___x_825_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqDeclaration_beq___boxed(lean_object* v_x_826_, lean_object* v_x_827_){
_start:
{
uint8_t v_res_828_; lean_object* v_r_829_; 
v_res_828_ = l_Lean_instBEqDeclaration_beq(v_x_826_, v_x_827_);
lean_dec(v_x_827_);
lean_dec(v_x_826_);
v_r_829_ = lean_box(v_res_828_);
return v_r_829_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_decl(lean_object* v_lparams_832_, lean_object* v_nparams_833_, lean_object* v_types_834_, uint8_t v_isUnsafe_835_){
_start:
{
lean_object* v___x_836_; 
v___x_836_ = lean_alloc_ctor(6, 3, 1);
lean_ctor_set(v___x_836_, 0, v_lparams_832_);
lean_ctor_set(v___x_836_, 1, v_nparams_833_);
lean_ctor_set(v___x_836_, 2, v_types_834_);
lean_ctor_set_uint8(v___x_836_, sizeof(void*)*3, v_isUnsafe_835_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveDeclEs___boxed(lean_object* v_lparams_837_, lean_object* v_nparams_838_, lean_object* v_types_839_, lean_object* v_isUnsafe_840_){
_start:
{
uint8_t v_isUnsafe_boxed_841_; lean_object* v_res_842_; 
v_isUnsafe_boxed_841_ = lean_unbox(v_isUnsafe_840_);
v_res_842_ = lean_mk_inductive_decl(v_lparams_837_, v_nparams_838_, v_types_839_, v_isUnsafe_boxed_841_);
return v_res_842_;
}
}
LEAN_EXPORT uint8_t lean_is_unsafe_inductive_decl(lean_object* v_x_843_){
_start:
{
if (lean_obj_tag(v_x_843_) == 6)
{
uint8_t v_isUnsafe_844_; 
v_isUnsafe_844_ = lean_ctor_get_uint8(v_x_843_, sizeof(void*)*3);
lean_dec_ref_known(v_x_843_, 3);
return v_isUnsafe_844_;
}
else
{
uint8_t v___x_845_; 
lean_dec(v_x_843_);
v___x_845_ = 0;
return v___x_845_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_isUnsafeInductiveDeclEx___boxed(lean_object* v_x_846_){
_start:
{
uint8_t v_res_847_; lean_object* v_r_848_; 
v_res_847_ = lean_is_unsafe_inductive_decl(v_x_846_);
v_r_848_ = lean_box(v_res_847_);
return v_r_848_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_u8_o l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0___unboxed(lean_object* v_msg_849_){
_start:
{
lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___n_852_; lean_object* v___f_853_; lean_object* v___f_854_; lean_object* v___f_855_; lean_object* v___f_856_; lean_object* v___f_857_; uint8_t v___f_858_; lean_object* v___f_859_; lean_struct_o_o_o_o_o_u8_o v___s_860_; 
v___x_850_ = l_Lean_instInhabitedDefinitionVal_default;
v___x_851_ = lean_panic_fn_borrowed(v___x_850_, v_msg_849_);
v___n_852_ = lean_ctor_get(v___x_851_, 0);
v___f_853_ = lean_ctor_get(v___n_852_, 0);
lean_inc(v___f_853_);
v___f_854_ = lean_ctor_get(v___n_852_, 1);
lean_inc(v___f_854_);
v___f_855_ = lean_ctor_get(v___n_852_, 2);
lean_inc_ref(v___f_855_);
v___f_856_ = lean_ctor_get(v___x_851_, 1);
lean_inc_ref(v___f_856_);
v___f_857_ = lean_ctor_get(v___x_851_, 2);
lean_inc(v___f_857_);
v___f_858_ = lean_ctor_get_uint8(v___x_851_, sizeof(void*)*4);
v___f_859_ = lean_ctor_get(v___x_851_, 3);
lean_inc(v___f_859_);
lean_dec(v___x_851_);
v___s_860_.f0 = v___f_853_;
v___s_860_.f1 = v___f_854_;
v___s_860_.f2 = v___f_855_;
v___s_860_.f3 = v___f_856_;
v___s_860_.f4 = v___f_857_;
v___s_860_.f5 = v___f_858_;
v___s_860_.f6 = v___f_859_;
return v___s_860_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0(lean_object* v_msg_861_){
_start:
{
lean_struct_o_o_o_o_o_u8_o v___r_862_; lean_object* v___f_863_; lean_object* v___f_864_; uint8_t v___f_865_; lean_object* v___f_866_; lean_object* v___f_867_; lean_object* v___f_868_; lean_object* v___f_869_; lean_object* v___y_870_; lean_object* v___y_871_; 
v___r_862_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0___unboxed(v_msg_861_);
v___f_863_ = v___r_862_.f3;
v___f_864_ = v___r_862_.f4;
v___f_865_ = v___r_862_.f5;
v___f_866_ = v___r_862_.f6;
v___f_867_ = v___r_862_.f0;
v___f_868_ = v___r_862_.f1;
v___f_869_ = v___r_862_.f2;
v___y_870_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_870_, 0, v___f_867_);
lean_ctor_set(v___y_870_, 1, v___f_868_);
lean_ctor_set(v___y_870_, 2, v___f_869_);
v___y_871_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___y_871_, 0, v___y_870_);
lean_ctor_set(v___y_871_, 1, v___f_863_);
lean_ctor_set(v___y_871_, 2, v___f_864_);
lean_ctor_set(v___y_871_, 3, v___f_866_);
lean_ctor_set_uint8(v___y_871_, sizeof(void*)*4, v___f_865_);
return v___y_871_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0___unboxed___boxed(lean_object* v_msg_872_){
_start:
{
lean_struct_o_o_o_o_o_u8_o v_res_873_; lean_object* v_r_874_; 
v_res_873_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0___unboxed(v_msg_872_);
v_r_874_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_874_, 0, v_res_873_.f0);
lean_ctor_set(v_r_874_, 1, v_res_873_.f1);
lean_ctor_set(v_r_874_, 2, v_res_873_.f2);
lean_ctor_set(v_r_874_, 3, v_res_873_.f3);
lean_ctor_set(v_r_874_, 4, v_res_873_.f4);
lean_ctor_set(v_r_874_, 5, lean_box(v_res_873_.f5));
lean_ctor_set(v_r_874_, 6, v_res_873_.f6);
return v_r_874_;
}
}
static lean_object* _init_l_Lean_Declaration_definitionVal_x21___closed__3(void){
_start:
{
lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; 
v___x_878_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__2));
v___x_879_ = lean_unsigned_to_nat(9u);
v___x_880_ = lean_unsigned_to_nat(205u);
v___x_881_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__1));
v___x_882_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_883_ = l_mkPanicMessageWithDecl(v___x_882_, v___x_881_, v___x_880_, v___x_879_, v___x_878_);
return v___x_883_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_u8_o l_Lean_Declaration_definitionVal_x21___unboxed(lean_object* v_x_884_){
_start:
{
if (lean_obj_tag(v_x_884_) == 1)
{
lean_object* v_val_885_; lean_object* v___n_886_; lean_object* v___f_887_; lean_object* v___f_888_; lean_object* v___f_889_; lean_object* v___f_890_; lean_object* v___f_891_; uint8_t v___f_892_; lean_object* v___f_893_; lean_struct_o_o_o_o_o_u8_o v___s_894_; 
v_val_885_ = lean_ctor_get(v_x_884_, 0);
v___n_886_ = lean_ctor_get(v_val_885_, 0);
v___f_887_ = lean_ctor_get(v___n_886_, 0);
v___f_888_ = lean_ctor_get(v___n_886_, 1);
v___f_889_ = lean_ctor_get(v___n_886_, 2);
v___f_890_ = lean_ctor_get(v_val_885_, 1);
v___f_891_ = lean_ctor_get(v_val_885_, 2);
v___f_892_ = lean_ctor_get_uint8(v_val_885_, sizeof(void*)*4);
v___f_893_ = lean_ctor_get(v_val_885_, 3);
lean_inc(v___f_893_);
lean_inc(v___f_891_);
lean_inc_ref(v___f_890_);
lean_inc_ref(v___f_889_);
lean_inc(v___f_888_);
lean_inc(v___f_887_);
v___s_894_.f0 = v___f_887_;
v___s_894_.f1 = v___f_888_;
v___s_894_.f2 = v___f_889_;
v___s_894_.f3 = v___f_890_;
v___s_894_.f4 = v___f_891_;
v___s_894_.f5 = v___f_892_;
v___s_894_.f6 = v___f_893_;
return v___s_894_;
}
else
{
lean_object* v___x_895_; lean_struct_o_o_o_o_o_u8_o v___x_896_; 
v___x_895_ = lean_obj_once(&l_Lean_Declaration_definitionVal_x21___closed__3, &l_Lean_Declaration_definitionVal_x21___closed__3_once, _init_l_Lean_Declaration_definitionVal_x21___closed__3);
v___x_896_ = l_panic___at___00Lean_Declaration_definitionVal_x21_spec__0___unboxed(v___x_895_);
return v___x_896_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21(lean_object* v_x_897_){
_start:
{
lean_struct_o_o_o_o_o_u8_o v___r_898_; lean_object* v___f_899_; lean_object* v___f_900_; uint8_t v___f_901_; lean_object* v___f_902_; lean_object* v___f_903_; lean_object* v___f_904_; lean_object* v___f_905_; lean_object* v___y_906_; lean_object* v___y_907_; 
v___r_898_ = l_Lean_Declaration_definitionVal_x21___unboxed(v_x_897_);
v___f_899_ = v___r_898_.f3;
v___f_900_ = v___r_898_.f4;
v___f_901_ = v___r_898_.f5;
v___f_902_ = v___r_898_.f6;
v___f_903_ = v___r_898_.f0;
v___f_904_ = v___r_898_.f1;
v___f_905_ = v___r_898_.f2;
v___y_906_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_906_, 0, v___f_903_);
lean_ctor_set(v___y_906_, 1, v___f_904_);
lean_ctor_set(v___y_906_, 2, v___f_905_);
v___y_907_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___y_907_, 0, v___y_906_);
lean_ctor_set(v___y_907_, 1, v___f_899_);
lean_ctor_set(v___y_907_, 2, v___f_900_);
lean_ctor_set(v___y_907_, 3, v___f_902_);
lean_ctor_set_uint8(v___y_907_, sizeof(void*)*4, v___f_901_);
return v___y_907_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___unboxed___boxed(lean_object* v_x_908_){
_start:
{
lean_struct_o_o_o_o_o_u8_o v_res_909_; lean_object* v_r_910_; 
v_res_909_ = l_Lean_Declaration_definitionVal_x21___unboxed(v_x_908_);
lean_dec(v_x_908_);
v_r_910_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_910_, 0, v_res_909_.f0);
lean_ctor_set(v_r_910_, 1, v_res_909_.f1);
lean_ctor_set(v_r_910_, 2, v_res_909_.f2);
lean_ctor_set(v_r_910_, 3, v_res_909_.f3);
lean_ctor_set(v_r_910_, 4, v_res_909_.f4);
lean_ctor_set(v_r_910_, 5, lean_box(v_res_909_.f5));
lean_ctor_set(v_r_910_, 6, v_res_909_.f6);
return v_r_910_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_definitionVal_x21___boxed(lean_object* v_x_911_){
_start:
{
lean_object* v_res_912_; 
v_res_912_ = l_Lean_Declaration_definitionVal_x21(v_x_911_);
lean_dec(v_x_911_);
return v_res_912_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(lean_object* v_a_913_, lean_object* v_a_914_){
_start:
{
if (lean_obj_tag(v_a_913_) == 0)
{
lean_object* v___x_915_; 
v___x_915_ = l_List_reverse___redArg(v_a_914_);
return v___x_915_;
}
else
{
lean_object* v_head_916_; lean_object* v_toConstantVal_917_; lean_object* v_tail_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_927_; 
v_head_916_ = lean_ctor_get(v_a_913_, 0);
v_toConstantVal_917_ = lean_ctor_get(v_head_916_, 0);
lean_inc_ref(v_toConstantVal_917_);
v_tail_918_ = lean_ctor_get(v_a_913_, 1);
v_isSharedCheck_927_ = !lean_is_exclusive(v_a_913_);
if (v_isSharedCheck_927_ == 0)
{
lean_object* v_unused_928_; 
v_unused_928_ = lean_ctor_get(v_a_913_, 0);
lean_dec(v_unused_928_);
v___x_920_ = v_a_913_;
v_isShared_921_ = v_isSharedCheck_927_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_tail_918_);
lean_dec(v_a_913_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_927_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v_name_922_; lean_object* v___x_924_; 
v_name_922_ = lean_ctor_get(v_toConstantVal_917_, 0);
lean_inc(v_name_922_);
lean_dec_ref(v_toConstantVal_917_);
if (v_isShared_921_ == 0)
{
lean_ctor_set(v___x_920_, 1, v_a_914_);
lean_ctor_set(v___x_920_, 0, v_name_922_);
v___x_924_ = v___x_920_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v_name_922_);
lean_ctor_set(v_reuseFailAlloc_926_, 1, v_a_914_);
v___x_924_ = v_reuseFailAlloc_926_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
v_a_913_ = v_tail_918_;
v_a_914_ = v___x_924_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(lean_object* v_a_929_, lean_object* v_a_930_){
_start:
{
if (lean_obj_tag(v_a_929_) == 0)
{
lean_object* v___x_931_; 
v___x_931_ = l_List_reverse___redArg(v_a_930_);
return v___x_931_;
}
else
{
lean_object* v_head_932_; lean_object* v_tail_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_942_; 
v_head_932_ = lean_ctor_get(v_a_929_, 0);
v_tail_933_ = lean_ctor_get(v_a_929_, 1);
v_isSharedCheck_942_ = !lean_is_exclusive(v_a_929_);
if (v_isSharedCheck_942_ == 0)
{
v___x_935_ = v_a_929_;
v_isShared_936_ = v_isSharedCheck_942_;
goto v_resetjp_934_;
}
else
{
lean_inc(v_tail_933_);
lean_inc(v_head_932_);
lean_dec(v_a_929_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_942_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
lean_object* v_name_937_; lean_object* v___x_939_; 
v_name_937_ = lean_ctor_get(v_head_932_, 0);
lean_inc(v_name_937_);
lean_dec(v_head_932_);
if (v_isShared_936_ == 0)
{
lean_ctor_set(v___x_935_, 1, v_a_930_);
lean_ctor_set(v___x_935_, 0, v_name_937_);
v___x_939_ = v___x_935_;
goto v_reusejp_938_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v_name_937_);
lean_ctor_set(v_reuseFailAlloc_941_, 1, v_a_930_);
v___x_939_ = v_reuseFailAlloc_941_;
goto v_reusejp_938_;
}
v_reusejp_938_:
{
v_a_929_ = v_tail_933_;
v_a_930_ = v___x_939_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getTopLevelNames(lean_object* v_x_949_){
_start:
{
switch(lean_obj_tag(v_x_949_))
{
case 4:
{
lean_object* v___x_950_; 
v___x_950_ = ((lean_object*)(l_Lean_Declaration_getTopLevelNames___closed__2));
return v___x_950_;
}
case 5:
{
lean_object* v_defns_951_; lean_object* v___x_952_; lean_object* v___x_953_; 
v_defns_951_ = lean_ctor_get(v_x_949_, 0);
lean_inc(v_defns_951_);
lean_dec_ref_known(v_x_949_, 1);
v___x_952_ = lean_box(0);
v___x_953_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_951_, v___x_952_);
return v___x_953_;
}
case 6:
{
lean_object* v_types_954_; lean_object* v___x_955_; lean_object* v___x_956_; 
v_types_954_ = lean_ctor_get(v_x_949_, 2);
lean_inc(v_types_954_);
lean_dec_ref_known(v_x_949_, 3);
v___x_955_ = lean_box(0);
v___x_956_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__1(v_types_954_, v___x_955_);
return v___x_956_;
}
default: 
{
lean_object* v_val_957_; lean_object* v_toConstantVal_958_; lean_object* v_name_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v_val_957_ = lean_ctor_get(v_x_949_, 0);
lean_inc_ref(v_val_957_);
lean_dec(v_x_949_);
v_toConstantVal_958_ = lean_ctor_get(v_val_957_, 0);
lean_inc_ref(v_toConstantVal_958_);
lean_dec_ref(v_val_957_);
v_name_959_ = lean_ctor_get(v_toConstantVal_958_, 0);
lean_inc(v_name_959_);
lean_dec_ref(v_toConstantVal_958_);
v___x_960_ = lean_box(0);
v___x_961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_961_, 0, v_name_959_);
lean_ctor_set(v___x_961_, 1, v___x_960_);
return v___x_961_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(lean_object* v_a_962_, lean_object* v_a_963_){
_start:
{
if (lean_obj_tag(v_a_962_) == 0)
{
lean_object* v___x_964_; 
v___x_964_ = l_List_reverse___redArg(v_a_963_);
return v___x_964_;
}
else
{
lean_object* v_head_965_; lean_object* v_tail_966_; lean_object* v___x_968_; uint8_t v_isShared_969_; uint8_t v_isSharedCheck_975_; 
v_head_965_ = lean_ctor_get(v_a_962_, 0);
v_tail_966_ = lean_ctor_get(v_a_962_, 1);
v_isSharedCheck_975_ = !lean_is_exclusive(v_a_962_);
if (v_isSharedCheck_975_ == 0)
{
v___x_968_ = v_a_962_;
v_isShared_969_ = v_isSharedCheck_975_;
goto v_resetjp_967_;
}
else
{
lean_inc(v_tail_966_);
lean_inc(v_head_965_);
lean_dec(v_a_962_);
v___x_968_ = lean_box(0);
v_isShared_969_ = v_isSharedCheck_975_;
goto v_resetjp_967_;
}
v_resetjp_967_:
{
lean_object* v_name_970_; lean_object* v___x_972_; 
v_name_970_ = lean_ctor_get(v_head_965_, 0);
lean_inc(v_name_970_);
lean_dec(v_head_965_);
if (v_isShared_969_ == 0)
{
lean_ctor_set(v___x_968_, 1, v_a_963_);
lean_ctor_set(v___x_968_, 0, v_name_970_);
v___x_972_ = v___x_968_;
goto v_reusejp_971_;
}
else
{
lean_object* v_reuseFailAlloc_974_; 
v_reuseFailAlloc_974_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_974_, 0, v_name_970_);
lean_ctor_set(v_reuseFailAlloc_974_, 1, v_a_963_);
v___x_972_ = v_reuseFailAlloc_974_;
goto v_reusejp_971_;
}
v_reusejp_971_:
{
v_a_962_ = v_tail_966_;
v_a_963_ = v___x_972_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(lean_object* v_a_979_, lean_object* v_a_980_){
_start:
{
if (lean_obj_tag(v_a_979_) == 0)
{
lean_object* v___x_981_; 
v___x_981_ = lean_array_to_list(v_a_980_);
return v___x_981_;
}
else
{
lean_object* v_head_982_; lean_object* v_tail_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_999_; 
v_head_982_ = lean_ctor_get(v_a_979_, 0);
v_tail_983_ = lean_ctor_get(v_a_979_, 1);
v_isSharedCheck_999_ = !lean_is_exclusive(v_a_979_);
if (v_isSharedCheck_999_ == 0)
{
v___x_985_ = v_a_979_;
v_isShared_986_ = v_isSharedCheck_999_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_tail_983_);
lean_inc(v_head_982_);
lean_dec(v_a_979_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_999_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v_name_987_; lean_object* v_ctors_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_994_; 
v_name_987_ = lean_ctor_get(v_head_982_, 0);
lean_inc(v_name_987_);
v_ctors_988_ = lean_ctor_get(v_head_982_, 2);
lean_inc(v_ctors_988_);
lean_dec(v_head_982_);
v___x_989_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__1));
v___x_990_ = l_Lean_Name_appendCore(v_name_987_, v___x_989_);
v___x_991_ = lean_box(0);
v___x_992_ = l_List_mapTR_loop___at___00Lean_Declaration_getNames_spec__0(v_ctors_988_, v___x_991_);
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 1, v___x_992_);
lean_ctor_set(v___x_985_, 0, v___x_990_);
v___x_994_ = v___x_985_;
goto v_reusejp_993_;
}
else
{
lean_object* v_reuseFailAlloc_998_; 
v_reuseFailAlloc_998_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_998_, 0, v___x_990_);
lean_ctor_set(v_reuseFailAlloc_998_, 1, v___x_992_);
v___x_994_ = v_reuseFailAlloc_998_;
goto v_reusejp_993_;
}
v_reusejp_993_:
{
lean_object* v___x_995_; lean_object* v___x_996_; 
v___x_995_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_995_, 0, v_name_987_);
lean_ctor_set(v___x_995_, 1, v___x_994_);
v___x_996_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_980_, v___x_995_);
v_a_979_ = v_tail_983_;
v_a_980_ = v___x_996_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getNames(lean_object* v_x_1026_){
_start:
{
switch(lean_obj_tag(v_x_1026_))
{
case 4:
{
lean_object* v___x_1027_; 
v___x_1027_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__9));
return v___x_1027_;
}
case 5:
{
lean_object* v_defns_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
v_defns_1028_ = lean_ctor_get(v_x_1026_, 0);
lean_inc(v_defns_1028_);
lean_dec_ref_known(v_x_1026_, 1);
v___x_1029_ = lean_box(0);
v___x_1030_ = l_List_mapTR_loop___at___00Lean_Declaration_getTopLevelNames_spec__0(v_defns_1028_, v___x_1029_);
return v___x_1030_;
}
case 6:
{
lean_object* v_types_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; 
v_types_1031_ = lean_ctor_get(v_x_1026_, 2);
lean_inc(v_types_1031_);
lean_dec_ref_known(v_x_1026_, 3);
v___x_1032_ = ((lean_object*)(l_Lean_Declaration_getNames___closed__10));
v___x_1033_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1(v_types_1031_, v___x_1032_);
return v___x_1033_;
}
default: 
{
lean_object* v_val_1034_; lean_object* v_toConstantVal_1035_; lean_object* v_name_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; 
v_val_1034_ = lean_ctor_get(v_x_1026_, 0);
lean_inc_ref(v_val_1034_);
lean_dec(v_x_1026_);
v_toConstantVal_1035_ = lean_ctor_get(v_val_1034_, 0);
lean_inc_ref(v_toConstantVal_1035_);
lean_dec_ref(v_val_1034_);
v_name_1036_ = lean_ctor_get(v_toConstantVal_1035_, 0);
lean_inc(v_name_1036_);
lean_dec_ref(v_toConstantVal_1035_);
v___x_1037_ = lean_box(0);
v___x_1038_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1038_, 0, v_name_1036_);
lean_ctor_set(v___x_1038_, 1, v___x_1037_);
return v___x_1038_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__0(lean_object* v_f_1039_, lean_object* v_value_1040_, lean_object* v_a_1041_){
_start:
{
lean_object* v___x_1042_; 
v___x_1042_ = lean_apply_2(v_f_1039_, v_a_1041_, v_value_1040_);
return v___x_1042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__3(lean_object* v_f_1043_, lean_object* v_value_1044_, lean_object* v_a_1045_){
_start:
{
lean_object* v___x_1046_; 
v___x_1046_ = lean_apply_2(v_f_1043_, v_a_1045_, v_value_1044_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__1(lean_object* v_f_1047_, lean_object* v_toBind_1048_, lean_object* v_a_1049_, lean_object* v_v_1050_){
_start:
{
lean_object* v_toConstantVal_1051_; lean_object* v_value_1052_; lean_object* v_type_1053_; lean_object* v___f_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; 
v_toConstantVal_1051_ = lean_ctor_get(v_v_1050_, 0);
lean_inc_ref(v_toConstantVal_1051_);
v_value_1052_ = lean_ctor_get(v_v_1050_, 1);
lean_inc_ref(v_value_1052_);
lean_dec_ref(v_v_1050_);
v_type_1053_ = lean_ctor_get(v_toConstantVal_1051_, 2);
lean_inc_ref(v_type_1053_);
lean_dec_ref(v_toConstantVal_1051_);
lean_inc(v_f_1047_);
v___f_1054_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__3), 3, 2);
lean_closure_set(v___f_1054_, 0, v_f_1047_);
lean_closure_set(v___f_1054_, 1, v_value_1052_);
v___x_1055_ = lean_apply_2(v_f_1047_, v_a_1049_, v_type_1053_);
v___x_1056_ = lean_apply_4(v_toBind_1048_, lean_box(0), lean_box(0), v___x_1055_, v___f_1054_);
return v___x_1056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__2(lean_object* v_f_1057_, lean_object* v_a_1058_, lean_object* v_ctor_1059_){
_start:
{
lean_object* v_type_1060_; lean_object* v___x_1061_; 
v_type_1060_ = lean_ctor_get(v_ctor_1059_, 1);
lean_inc_ref(v_type_1060_);
lean_dec_ref(v_ctor_1059_);
v___x_1061_ = lean_apply_2(v_f_1057_, v_a_1058_, v_type_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__4(lean_object* v_toFunctor_1062_, lean_object* v_toPure_1063_, lean_object* v_toSeq_1064_, lean_object* v_toSeqLeft_1065_, lean_object* v_toSeqRight_1066_, lean_object* v_toBind_1067_, lean_object* v___f_1068_, lean_object* v_ctors_1069_, lean_object* v_a_1070_){
_start:
{
lean_object* v___x_1071_; 
v___x_1071_ = l_List_foldlM___flat___redArg(v_toFunctor_1062_, v_toPure_1063_, v_toSeq_1064_, v_toSeqLeft_1065_, v_toSeqRight_1066_, v_toBind_1067_, v___f_1068_, v_a_1070_, v_ctors_1069_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg___lam__5(lean_object* v_toFunctor_1072_, lean_object* v_toPure_1073_, lean_object* v_toSeq_1074_, lean_object* v_toSeqLeft_1075_, lean_object* v_toSeqRight_1076_, lean_object* v_toBind_1077_, lean_object* v___f_1078_, lean_object* v_f_1079_, lean_object* v_a_1080_, lean_object* v_inductType_1081_){
_start:
{
lean_object* v_type_1082_; lean_object* v_ctors_1083_; lean_object* v___f_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; 
v_type_1082_ = lean_ctor_get(v_inductType_1081_, 1);
lean_inc_ref(v_type_1082_);
v_ctors_1083_ = lean_ctor_get(v_inductType_1081_, 2);
lean_inc(v_ctors_1083_);
lean_dec_ref(v_inductType_1081_);
lean_inc(v_toBind_1077_);
v___f_1084_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__4), 9, 8);
lean_closure_set(v___f_1084_, 0, v_toFunctor_1072_);
lean_closure_set(v___f_1084_, 1, v_toPure_1073_);
lean_closure_set(v___f_1084_, 2, v_toSeq_1074_);
lean_closure_set(v___f_1084_, 3, v_toSeqLeft_1075_);
lean_closure_set(v___f_1084_, 4, v_toSeqRight_1076_);
lean_closure_set(v___f_1084_, 5, v_toBind_1077_);
lean_closure_set(v___f_1084_, 6, v___f_1078_);
lean_closure_set(v___f_1084_, 7, v_ctors_1083_);
v___x_1085_ = lean_apply_2(v_f_1079_, v_a_1080_, v_type_1082_);
v___x_1086_ = lean_apply_4(v_toBind_1077_, lean_box(0), lean_box(0), v___x_1085_, v___f_1084_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___redArg(lean_object* v_inst_1087_, lean_object* v_d_1088_, lean_object* v_f_1089_, lean_object* v_a_1090_){
_start:
{
switch(lean_obj_tag(v_d_1088_))
{
case 0:
{
lean_object* v_val_1091_; lean_object* v_toConstantVal_1092_; lean_object* v_type_1093_; lean_object* v___x_1094_; 
lean_dec_ref(v_inst_1087_);
v_val_1091_ = lean_ctor_get(v_d_1088_, 0);
lean_inc_ref(v_val_1091_);
lean_dec_ref_known(v_d_1088_, 1);
v_toConstantVal_1092_ = lean_ctor_get(v_val_1091_, 0);
lean_inc_ref(v_toConstantVal_1092_);
lean_dec_ref(v_val_1091_);
v_type_1093_ = lean_ctor_get(v_toConstantVal_1092_, 2);
lean_inc_ref(v_type_1093_);
lean_dec_ref(v_toConstantVal_1092_);
v___x_1094_ = lean_apply_2(v_f_1089_, v_a_1090_, v_type_1093_);
return v___x_1094_;
}
case 4:
{
lean_object* v_toApplicative_1095_; lean_object* v_toPure_1096_; lean_object* v___x_1097_; 
v_toApplicative_1095_ = lean_ctor_get(v_inst_1087_, 0);
lean_inc_ref(v_toApplicative_1095_);
lean_dec(v_f_1089_);
lean_dec_ref(v_inst_1087_);
v_toPure_1096_ = lean_ctor_get(v_toApplicative_1095_, 1);
lean_inc(v_toPure_1096_);
lean_dec_ref(v_toApplicative_1095_);
v___x_1097_ = lean_apply_2(v_toPure_1096_, lean_box(0), v_a_1090_);
return v___x_1097_;
}
case 5:
{
lean_object* v_toApplicative_1098_; lean_object* v_toBind_1099_; lean_object* v_toFunctor_1100_; lean_object* v_toPure_1101_; lean_object* v_toSeq_1102_; lean_object* v_toSeqLeft_1103_; lean_object* v_toSeqRight_1104_; lean_object* v_defns_1105_; lean_object* v___f_1106_; lean_object* v___x_1107_; 
v_toApplicative_1098_ = lean_ctor_get(v_inst_1087_, 0);
lean_inc_ref(v_toApplicative_1098_);
v_toBind_1099_ = lean_ctor_get(v_inst_1087_, 1);
lean_inc_n(v_toBind_1099_, 2);
lean_dec_ref(v_inst_1087_);
v_toFunctor_1100_ = lean_ctor_get(v_toApplicative_1098_, 0);
lean_inc_ref(v_toFunctor_1100_);
v_toPure_1101_ = lean_ctor_get(v_toApplicative_1098_, 1);
lean_inc(v_toPure_1101_);
v_toSeq_1102_ = lean_ctor_get(v_toApplicative_1098_, 2);
lean_inc(v_toSeq_1102_);
v_toSeqLeft_1103_ = lean_ctor_get(v_toApplicative_1098_, 3);
lean_inc(v_toSeqLeft_1103_);
v_toSeqRight_1104_ = lean_ctor_get(v_toApplicative_1098_, 4);
lean_inc(v_toSeqRight_1104_);
lean_dec_ref(v_toApplicative_1098_);
v_defns_1105_ = lean_ctor_get(v_d_1088_, 0);
lean_inc(v_defns_1105_);
lean_dec_ref_known(v_d_1088_, 1);
v___f_1106_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__1), 4, 2);
lean_closure_set(v___f_1106_, 0, v_f_1089_);
lean_closure_set(v___f_1106_, 1, v_toBind_1099_);
v___x_1107_ = l_List_foldlM___flat___redArg(v_toFunctor_1100_, v_toPure_1101_, v_toSeq_1102_, v_toSeqLeft_1103_, v_toSeqRight_1104_, v_toBind_1099_, v___f_1106_, v_a_1090_, v_defns_1105_);
return v___x_1107_;
}
case 6:
{
lean_object* v_toApplicative_1108_; lean_object* v_toBind_1109_; lean_object* v_toFunctor_1110_; lean_object* v_toPure_1111_; lean_object* v_toSeq_1112_; lean_object* v_toSeqLeft_1113_; lean_object* v_toSeqRight_1114_; lean_object* v_types_1115_; lean_object* v___f_1116_; lean_object* v___f_1117_; lean_object* v___x_1118_; 
v_toApplicative_1108_ = lean_ctor_get(v_inst_1087_, 0);
lean_inc_ref(v_toApplicative_1108_);
v_toBind_1109_ = lean_ctor_get(v_inst_1087_, 1);
lean_inc_n(v_toBind_1109_, 2);
lean_dec_ref(v_inst_1087_);
v_toFunctor_1110_ = lean_ctor_get(v_toApplicative_1108_, 0);
lean_inc_ref_n(v_toFunctor_1110_, 2);
v_toPure_1111_ = lean_ctor_get(v_toApplicative_1108_, 1);
lean_inc_n(v_toPure_1111_, 2);
v_toSeq_1112_ = lean_ctor_get(v_toApplicative_1108_, 2);
lean_inc_n(v_toSeq_1112_, 2);
v_toSeqLeft_1113_ = lean_ctor_get(v_toApplicative_1108_, 3);
lean_inc_n(v_toSeqLeft_1113_, 2);
v_toSeqRight_1114_ = lean_ctor_get(v_toApplicative_1108_, 4);
lean_inc_n(v_toSeqRight_1114_, 2);
lean_dec_ref(v_toApplicative_1108_);
v_types_1115_ = lean_ctor_get(v_d_1088_, 2);
lean_inc(v_types_1115_);
lean_dec_ref_known(v_d_1088_, 3);
lean_inc(v_f_1089_);
v___f_1116_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__2), 3, 1);
lean_closure_set(v___f_1116_, 0, v_f_1089_);
v___f_1117_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__5), 10, 8);
lean_closure_set(v___f_1117_, 0, v_toFunctor_1110_);
lean_closure_set(v___f_1117_, 1, v_toPure_1111_);
lean_closure_set(v___f_1117_, 2, v_toSeq_1112_);
lean_closure_set(v___f_1117_, 3, v_toSeqLeft_1113_);
lean_closure_set(v___f_1117_, 4, v_toSeqRight_1114_);
lean_closure_set(v___f_1117_, 5, v_toBind_1109_);
lean_closure_set(v___f_1117_, 6, v___f_1116_);
lean_closure_set(v___f_1117_, 7, v_f_1089_);
v___x_1118_ = l_List_foldlM___flat___redArg(v_toFunctor_1110_, v_toPure_1111_, v_toSeq_1112_, v_toSeqLeft_1113_, v_toSeqRight_1114_, v_toBind_1109_, v___f_1117_, v_a_1090_, v_types_1115_);
return v___x_1118_;
}
default: 
{
lean_object* v_val_1119_; lean_object* v_toConstantVal_1120_; lean_object* v_toBind_1121_; lean_object* v_value_1122_; lean_object* v_type_1123_; lean_object* v___f_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v_val_1119_ = lean_ctor_get(v_d_1088_, 0);
lean_inc_ref(v_val_1119_);
lean_dec(v_d_1088_);
v_toConstantVal_1120_ = lean_ctor_get(v_val_1119_, 0);
lean_inc_ref(v_toConstantVal_1120_);
v_toBind_1121_ = lean_ctor_get(v_inst_1087_, 1);
lean_inc(v_toBind_1121_);
lean_dec_ref(v_inst_1087_);
v_value_1122_ = lean_ctor_get(v_val_1119_, 1);
lean_inc_ref(v_value_1122_);
lean_dec_ref(v_val_1119_);
v_type_1123_ = lean_ctor_get(v_toConstantVal_1120_, 2);
lean_inc_ref(v_type_1123_);
lean_dec_ref(v_toConstantVal_1120_);
lean_inc(v_f_1089_);
v___f_1124_ = lean_alloc_closure((void*)(l_Lean_Declaration_foldExprM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1124_, 0, v_f_1089_);
lean_closure_set(v___f_1124_, 1, v_value_1122_);
v___x_1125_ = lean_apply_2(v_f_1089_, v_a_1090_, v_type_1123_);
v___x_1126_ = lean_apply_4(v_toBind_1121_, lean_box(0), lean_box(0), v___x_1125_, v___f_1124_);
return v___x_1126_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM(lean_object* v_00_u03b1_1127_, lean_object* v_m_1128_, lean_object* v_inst_1129_, lean_object* v_d_1130_, lean_object* v_f_1131_, lean_object* v_a_1132_){
_start:
{
lean_object* v___x_1133_; 
v___x_1133_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1129_, v_d_1130_, v_f_1131_, v_a_1132_);
return v___x_1133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg___lam__0(lean_object* v_f_1134_, lean_object* v_x_1135_, lean_object* v_a_1136_){
_start:
{
lean_object* v___x_1137_; 
v___x_1137_ = lean_apply_1(v_f_1134_, v_a_1136_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM___redArg(lean_object* v_inst_1138_, lean_object* v_d_1139_, lean_object* v_f_1140_){
_start:
{
lean_object* v___f_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___f_1141_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1141_, 0, v_f_1140_);
v___x_1142_ = lean_box(0);
v___x_1143_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1138_, v_d_1139_, v___f_1141_, v___x_1142_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forExprM(lean_object* v_m_1144_, lean_object* v_inst_1145_, lean_object* v_d_1146_, lean_object* v_f_1147_){
_start:
{
lean_object* v___f_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; 
v___f_1148_ = lean_alloc_closure((void*)(l_Lean_Declaration_forExprM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_1148_, 0, v_f_1147_);
v___x_1149_ = lean_box(0);
v___x_1150_ = l_Lean_Declaration_foldExprM___redArg(v_inst_1145_, v_d_1146_, v___f_1148_, v___x_1149_);
return v___x_1150_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default___closed__0(void){
_start:
{
uint8_t v___x_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; lean_object* v___x_1155_; 
v___x_1151_ = 0;
v___x_1152_ = lean_box(0);
v___x_1153_ = lean_unsigned_to_nat(0u);
v___x_1154_ = l_Lean_instInhabitedConstantVal_default;
v___x_1155_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v___x_1155_, 0, v___x_1154_);
lean_ctor_set(v___x_1155_, 1, v___x_1153_);
lean_ctor_set(v___x_1155_, 2, v___x_1153_);
lean_ctor_set(v___x_1155_, 3, v___x_1152_);
lean_ctor_set(v___x_1155_, 4, v___x_1152_);
lean_ctor_set(v___x_1155_, 5, v___x_1153_);
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*6, v___x_1151_);
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*6 + 1, v___x_1151_);
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*6 + 2, v___x_1151_);
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*6 + 3, v___x_1151_);
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*6 + 4, v___x_1151_);
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*6 + 5, v___x_1151_);
lean_ctor_set_uint8(v___x_1155_, sizeof(void*)*6 + 6, v___x_1151_);
return v___x_1155_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal_default(void){
_start:
{
lean_object* v___x_1156_; 
v___x_1156_ = lean_obj_once(&l_Lean_instInhabitedInductiveVal_default___closed__0, &l_Lean_instInhabitedInductiveVal_default___closed__0_once, _init_l_Lean_instInhabitedInductiveVal_default___closed__0);
return v___x_1156_;
}
}
static lean_object* _init_l_Lean_instInhabitedInductiveVal(void){
_start:
{
lean_object* v___x_1157_; 
v___x_1157_ = l_Lean_instInhabitedInductiveVal_default;
return v___x_1157_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqInductiveVal_beq(lean_object* v_x_1158_, lean_object* v_x_1159_){
_start:
{
lean_object* v_toConstantVal_1160_; lean_object* v_numParams_1161_; lean_object* v_numIndices_1162_; lean_object* v_all_1163_; lean_object* v_ctors_1164_; lean_object* v_numNested_1165_; uint8_t v_isRec_1166_; uint8_t v_isUnsafe_1167_; uint8_t v_isImpredicative_1168_; uint8_t v_isK_1169_; uint8_t v_hasProjections_1170_; uint8_t v_hasEta_1171_; uint8_t v_hasLargeElim_1172_; lean_object* v_toConstantVal_1173_; lean_object* v_numParams_1174_; lean_object* v_numIndices_1175_; lean_object* v_all_1176_; lean_object* v_ctors_1177_; lean_object* v_numNested_1178_; uint8_t v_isRec_1179_; uint8_t v_isUnsafe_1180_; uint8_t v_isImpredicative_1181_; uint8_t v_isK_1182_; uint8_t v_hasProjections_1183_; uint8_t v_hasEta_1184_; uint8_t v_hasLargeElim_1185_; uint8_t v___x_1186_; 
v_toConstantVal_1160_ = lean_ctor_get(v_x_1158_, 0);
v_numParams_1161_ = lean_ctor_get(v_x_1158_, 1);
v_numIndices_1162_ = lean_ctor_get(v_x_1158_, 2);
v_all_1163_ = lean_ctor_get(v_x_1158_, 3);
v_ctors_1164_ = lean_ctor_get(v_x_1158_, 4);
v_numNested_1165_ = lean_ctor_get(v_x_1158_, 5);
v_isRec_1166_ = lean_ctor_get_uint8(v_x_1158_, sizeof(void*)*6);
v_isUnsafe_1167_ = lean_ctor_get_uint8(v_x_1158_, sizeof(void*)*6 + 1);
v_isImpredicative_1168_ = lean_ctor_get_uint8(v_x_1158_, sizeof(void*)*6 + 2);
v_isK_1169_ = lean_ctor_get_uint8(v_x_1158_, sizeof(void*)*6 + 3);
v_hasProjections_1170_ = lean_ctor_get_uint8(v_x_1158_, sizeof(void*)*6 + 4);
v_hasEta_1171_ = lean_ctor_get_uint8(v_x_1158_, sizeof(void*)*6 + 5);
v_hasLargeElim_1172_ = lean_ctor_get_uint8(v_x_1158_, sizeof(void*)*6 + 6);
v_toConstantVal_1173_ = lean_ctor_get(v_x_1159_, 0);
v_numParams_1174_ = lean_ctor_get(v_x_1159_, 1);
v_numIndices_1175_ = lean_ctor_get(v_x_1159_, 2);
v_all_1176_ = lean_ctor_get(v_x_1159_, 3);
v_ctors_1177_ = lean_ctor_get(v_x_1159_, 4);
v_numNested_1178_ = lean_ctor_get(v_x_1159_, 5);
v_isRec_1179_ = lean_ctor_get_uint8(v_x_1159_, sizeof(void*)*6);
v_isUnsafe_1180_ = lean_ctor_get_uint8(v_x_1159_, sizeof(void*)*6 + 1);
v_isImpredicative_1181_ = lean_ctor_get_uint8(v_x_1159_, sizeof(void*)*6 + 2);
v_isK_1182_ = lean_ctor_get_uint8(v_x_1159_, sizeof(void*)*6 + 3);
v_hasProjections_1183_ = lean_ctor_get_uint8(v_x_1159_, sizeof(void*)*6 + 4);
v_hasEta_1184_ = lean_ctor_get_uint8(v_x_1159_, sizeof(void*)*6 + 5);
v_hasLargeElim_1185_ = lean_ctor_get_uint8(v_x_1159_, sizeof(void*)*6 + 6);
v___x_1186_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1160_, v_toConstantVal_1173_);
if (v___x_1186_ == 0)
{
return v___x_1186_;
}
else
{
uint8_t v___x_1187_; 
v___x_1187_ = lean_nat_dec_eq(v_numParams_1161_, v_numParams_1174_);
if (v___x_1187_ == 0)
{
return v___x_1187_;
}
else
{
uint8_t v___x_1188_; 
v___x_1188_ = lean_nat_dec_eq(v_numIndices_1162_, v_numIndices_1175_);
if (v___x_1188_ == 0)
{
return v___x_1188_;
}
else
{
uint8_t v___x_1189_; 
v___x_1189_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1163_, v_all_1176_);
if (v___x_1189_ == 0)
{
return v___x_1189_;
}
else
{
uint8_t v___x_1190_; 
v___x_1190_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_ctors_1164_, v_ctors_1177_);
if (v___x_1190_ == 0)
{
return v___x_1190_;
}
else
{
uint8_t v___x_1191_; 
v___x_1191_ = lean_nat_dec_eq(v_numNested_1165_, v_numNested_1178_);
if (v___x_1191_ == 0)
{
return v___x_1191_;
}
else
{
uint8_t v___y_1193_; uint8_t v___y_1195_; uint8_t v___y_1197_; uint8_t v___y_1199_; uint8_t v___y_1201_; uint8_t v___y_1203_; 
if (v_isRec_1179_ == 0)
{
if (v_isRec_1166_ == 0)
{
v___y_1203_ = v___x_1191_;
goto v___jp_1202_;
}
else
{
return v_isRec_1179_;
}
}
else
{
if (v_isRec_1166_ == 0)
{
return v_isRec_1166_;
}
else
{
v___y_1203_ = v_isRec_1166_;
goto v___jp_1202_;
}
}
v___jp_1192_:
{
if (v_hasLargeElim_1185_ == 0)
{
if (v_hasLargeElim_1172_ == 0)
{
return v___y_1193_;
}
else
{
return v_hasLargeElim_1185_;
}
}
else
{
return v_hasLargeElim_1172_;
}
}
v___jp_1194_:
{
if (v_hasEta_1184_ == 0)
{
if (v_hasEta_1171_ == 0)
{
v___y_1193_ = v___y_1195_;
goto v___jp_1192_;
}
else
{
return v_hasEta_1184_;
}
}
else
{
if (v_hasEta_1171_ == 0)
{
return v_hasEta_1171_;
}
else
{
v___y_1193_ = v_hasEta_1171_;
goto v___jp_1192_;
}
}
}
v___jp_1196_:
{
if (v_hasProjections_1183_ == 0)
{
if (v_hasProjections_1170_ == 0)
{
v___y_1195_ = v___y_1197_;
goto v___jp_1194_;
}
else
{
return v_hasProjections_1183_;
}
}
else
{
if (v_hasProjections_1170_ == 0)
{
return v_hasProjections_1170_;
}
else
{
v___y_1195_ = v_hasProjections_1170_;
goto v___jp_1194_;
}
}
}
v___jp_1198_:
{
if (v_isK_1182_ == 0)
{
if (v_isK_1169_ == 0)
{
v___y_1197_ = v___y_1199_;
goto v___jp_1196_;
}
else
{
return v_isK_1182_;
}
}
else
{
if (v_isK_1169_ == 0)
{
return v_isK_1169_;
}
else
{
v___y_1197_ = v_isK_1169_;
goto v___jp_1196_;
}
}
}
v___jp_1200_:
{
if (v_isImpredicative_1181_ == 0)
{
if (v_isImpredicative_1168_ == 0)
{
v___y_1199_ = v___y_1201_;
goto v___jp_1198_;
}
else
{
return v_isImpredicative_1181_;
}
}
else
{
if (v_isImpredicative_1168_ == 0)
{
return v_isImpredicative_1168_;
}
else
{
v___y_1199_ = v_isImpredicative_1168_;
goto v___jp_1198_;
}
}
}
v___jp_1202_:
{
if (v_isUnsafe_1180_ == 0)
{
if (v_isUnsafe_1167_ == 0)
{
v___y_1201_ = v___y_1203_;
goto v___jp_1200_;
}
else
{
return v_isUnsafe_1180_;
}
}
else
{
if (v_isUnsafe_1167_ == 0)
{
return v_isUnsafe_1167_;
}
else
{
v___y_1201_ = v_isUnsafe_1167_;
goto v___jp_1200_;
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
LEAN_EXPORT lean_object* l_Lean_instBEqInductiveVal_beq___boxed(lean_object* v_x_1204_, lean_object* v_x_1205_){
_start:
{
uint8_t v_res_1206_; lean_object* v_r_1207_; 
v_res_1206_ = l_Lean_instBEqInductiveVal_beq(v_x_1204_, v_x_1205_);
lean_dec_ref(v_x_1205_);
lean_dec_ref(v_x_1204_);
v_r_1207_ = lean_box(v_res_1206_);
return v_r_1207_;
}
}
LEAN_EXPORT lean_object* lean_mk_inductive_val(lean_object* v_name_1210_, lean_object* v_levelParams_1211_, lean_object* v_type_1212_, lean_object* v_numParams_1213_, lean_object* v_numIndices_1214_, lean_object* v_all_1215_, lean_object* v_ctors_1216_, lean_object* v_numNested_1217_, uint8_t v_isRec_1218_, uint8_t v_isUnsafe_1219_, uint8_t v_isImpredicative_1220_, uint8_t v_isK_1221_, uint8_t v_hasProjections_1222_, uint8_t v_hasEta_1223_, uint8_t v_hasLargeElim_1224_){
_start:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; 
v___x_1225_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1225_, 0, v_name_1210_);
lean_ctor_set(v___x_1225_, 1, v_levelParams_1211_);
lean_ctor_set(v___x_1225_, 2, v_type_1212_);
v___x_1226_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v___x_1226_, 0, v___x_1225_);
lean_ctor_set(v___x_1226_, 1, v_numParams_1213_);
lean_ctor_set(v___x_1226_, 2, v_numIndices_1214_);
lean_ctor_set(v___x_1226_, 3, v_all_1215_);
lean_ctor_set(v___x_1226_, 4, v_ctors_1216_);
lean_ctor_set(v___x_1226_, 5, v_numNested_1217_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*6, v_isRec_1218_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*6 + 1, v_isUnsafe_1219_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*6 + 2, v_isImpredicative_1220_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*6 + 3, v_isK_1221_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*6 + 4, v_hasProjections_1222_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*6 + 5, v_hasEta_1223_);
lean_ctor_set_uint8(v___x_1226_, sizeof(void*)*6 + 6, v_hasLargeElim_1224_);
return v___x_1226_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkInductiveValEx___boxed(lean_object* v_name_1227_, lean_object* v_levelParams_1228_, lean_object* v_type_1229_, lean_object* v_numParams_1230_, lean_object* v_numIndices_1231_, lean_object* v_all_1232_, lean_object* v_ctors_1233_, lean_object* v_numNested_1234_, lean_object* v_isRec_1235_, lean_object* v_isUnsafe_1236_, lean_object* v_isImpredicative_1237_, lean_object* v_isK_1238_, lean_object* v_hasProjections_1239_, lean_object* v_hasEta_1240_, lean_object* v_hasLargeElim_1241_){
_start:
{
uint8_t v_isRec_boxed_1242_; uint8_t v_isUnsafe_boxed_1243_; uint8_t v_isImpredicative_boxed_1244_; uint8_t v_isK_boxed_1245_; uint8_t v_hasProjections_boxed_1246_; uint8_t v_hasEta_boxed_1247_; uint8_t v_hasLargeElim_boxed_1248_; lean_object* v_res_1249_; 
v_isRec_boxed_1242_ = lean_unbox(v_isRec_1235_);
v_isUnsafe_boxed_1243_ = lean_unbox(v_isUnsafe_1236_);
v_isImpredicative_boxed_1244_ = lean_unbox(v_isImpredicative_1237_);
v_isK_boxed_1245_ = lean_unbox(v_isK_1238_);
v_hasProjections_boxed_1246_ = lean_unbox(v_hasProjections_1239_);
v_hasEta_boxed_1247_ = lean_unbox(v_hasEta_1240_);
v_hasLargeElim_boxed_1248_ = lean_unbox(v_hasLargeElim_1241_);
v_res_1249_ = lean_mk_inductive_val(v_name_1227_, v_levelParams_1228_, v_type_1229_, v_numParams_1230_, v_numIndices_1231_, v_all_1232_, v_ctors_1233_, v_numNested_1234_, v_isRec_boxed_1242_, v_isUnsafe_boxed_1243_, v_isImpredicative_boxed_1244_, v_isK_boxed_1245_, v_hasProjections_boxed_1246_, v_hasEta_boxed_1247_, v_hasLargeElim_boxed_1248_);
return v_res_1249_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_rec(lean_object* v_v_1250_){
_start:
{
uint8_t v_isRec_1251_; 
v_isRec_1251_ = lean_ctor_get_uint8(v_v_1250_, sizeof(void*)*6);
lean_dec_ref(v_v_1250_);
return v_isRec_1251_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isRecEx___boxed(lean_object* v_v_1252_){
_start:
{
uint8_t v_res_1253_; lean_object* v_r_1254_; 
v_res_1253_ = lean_inductive_val_is_rec(v_v_1252_);
v_r_1254_ = lean_box(v_res_1253_);
return v_r_1254_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_unsafe(lean_object* v_v_1255_){
_start:
{
uint8_t v_isUnsafe_1256_; 
v_isUnsafe_1256_ = lean_ctor_get_uint8(v_v_1255_, sizeof(void*)*6 + 1);
lean_dec_ref(v_v_1255_);
return v_isUnsafe_1256_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isUnsafeEx___boxed(lean_object* v_v_1257_){
_start:
{
uint8_t v_res_1258_; lean_object* v_r_1259_; 
v_res_1258_ = lean_inductive_val_is_unsafe(v_v_1257_);
v_r_1259_ = lean_box(v_res_1258_);
return v_r_1259_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_impredicative(lean_object* v_v_1260_){
_start:
{
uint8_t v_isImpredicative_1261_; 
v_isImpredicative_1261_ = lean_ctor_get_uint8(v_v_1260_, sizeof(void*)*6 + 2);
lean_dec_ref(v_v_1260_);
return v_isImpredicative_1261_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isImpredicativeEx___boxed(lean_object* v_v_1262_){
_start:
{
uint8_t v_res_1263_; lean_object* v_r_1264_; 
v_res_1263_ = lean_inductive_val_is_impredicative(v_v_1262_);
v_r_1264_ = lean_box(v_res_1263_);
return v_r_1264_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_is_k(lean_object* v_v_1265_){
_start:
{
uint8_t v_isK_1266_; 
v_isK_1266_ = lean_ctor_get_uint8(v_v_1265_, sizeof(void*)*6 + 3);
lean_dec_ref(v_v_1265_);
return v_isK_1266_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isKEx___boxed(lean_object* v_v_1267_){
_start:
{
uint8_t v_res_1268_; lean_object* v_r_1269_; 
v_res_1268_ = lean_inductive_val_is_k(v_v_1267_);
v_r_1269_ = lean_box(v_res_1268_);
return v_r_1269_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_projections(lean_object* v_v_1270_){
_start:
{
uint8_t v_hasProjections_1271_; 
v_hasProjections_1271_ = lean_ctor_get_uint8(v_v_1270_, sizeof(void*)*6 + 4);
lean_dec_ref(v_v_1270_);
return v_hasProjections_1271_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasProjectionsEx___boxed(lean_object* v_v_1272_){
_start:
{
uint8_t v_res_1273_; lean_object* v_r_1274_; 
v_res_1273_ = lean_inductive_val_has_projections(v_v_1272_);
v_r_1274_ = lean_box(v_res_1273_);
return v_r_1274_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_eta(lean_object* v_v_1275_){
_start:
{
uint8_t v_hasEta_1276_; 
v_hasEta_1276_ = lean_ctor_get_uint8(v_v_1275_, sizeof(void*)*6 + 5);
lean_dec_ref(v_v_1275_);
return v_hasEta_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasEtaEx___boxed(lean_object* v_v_1277_){
_start:
{
uint8_t v_res_1278_; lean_object* v_r_1279_; 
v_res_1278_ = lean_inductive_val_has_eta(v_v_1277_);
v_r_1279_ = lean_box(v_res_1278_);
return v_r_1279_;
}
}
LEAN_EXPORT uint8_t lean_inductive_val_has_large_elim(lean_object* v_v_1280_){
_start:
{
uint8_t v_hasLargeElim_1281_; 
v_hasLargeElim_1281_ = lean_ctor_get_uint8(v_v_1280_, sizeof(void*)*6 + 6);
lean_dec_ref(v_v_1280_);
return v_hasLargeElim_1281_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_hasLargeElimEx___boxed(lean_object* v_v_1282_){
_start:
{
uint8_t v_res_1283_; lean_object* v_r_1284_; 
v_res_1283_ = lean_inductive_val_has_large_elim(v_v_1282_);
v_r_1284_ = lean_box(v_res_1283_);
return v_r_1284_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors(lean_object* v_v_1285_){
_start:
{
lean_object* v_ctors_1286_; lean_object* v___x_1287_; 
v_ctors_1286_ = lean_ctor_get(v_v_1285_, 4);
v___x_1287_ = l_List_lengthTR___redArg(v_ctors_1286_);
return v___x_1287_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numCtors___boxed(lean_object* v_v_1288_){
_start:
{
lean_object* v_res_1289_; 
v_res_1289_ = l_Lean_InductiveVal_numCtors(v_v_1288_);
lean_dec_ref(v_v_1288_);
return v_res_1289_;
}
}
LEAN_EXPORT uint8_t l_Lean_InductiveVal_isNested(lean_object* v_v_1290_){
_start:
{
lean_object* v_numNested_1291_; lean_object* v___x_1292_; uint8_t v___x_1293_; 
v_numNested_1291_ = lean_ctor_get(v_v_1290_, 5);
v___x_1292_ = lean_unsigned_to_nat(0u);
v___x_1293_ = lean_nat_dec_lt(v___x_1292_, v_numNested_1291_);
return v___x_1293_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_isNested___boxed(lean_object* v_v_1294_){
_start:
{
uint8_t v_res_1295_; lean_object* v_r_1296_; 
v_res_1295_ = l_Lean_InductiveVal_isNested(v_v_1294_);
lean_dec_ref(v_v_1294_);
v_r_1296_ = lean_box(v_res_1295_);
return v_r_1296_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers(lean_object* v_v_1297_){
_start:
{
lean_object* v_all_1298_; lean_object* v_numNested_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; 
v_all_1298_ = lean_ctor_get(v_v_1297_, 3);
v_numNested_1299_ = lean_ctor_get(v_v_1297_, 5);
v___x_1300_ = l_List_lengthTR___redArg(v_all_1298_);
v___x_1301_ = lean_nat_add(v___x_1300_, v_numNested_1299_);
lean_dec(v___x_1300_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l_Lean_InductiveVal_numTypeFormers___boxed(lean_object* v_v_1302_){
_start:
{
lean_object* v_res_1303_; 
v_res_1303_ = l_Lean_InductiveVal_numTypeFormers(v_v_1302_);
lean_dec_ref(v_v_1302_);
return v_res_1303_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; 
v___x_1304_ = 0;
v___x_1305_ = lean_unsigned_to_nat(0u);
v___x_1306_ = lean_box(0);
v___x_1307_ = l_Lean_instInhabitedConstantVal_default;
v___x_1308_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_1308_, 0, v___x_1307_);
lean_ctor_set(v___x_1308_, 1, v___x_1306_);
lean_ctor_set(v___x_1308_, 2, v___x_1305_);
lean_ctor_set(v___x_1308_, 3, v___x_1305_);
lean_ctor_set(v___x_1308_, 4, v___x_1305_);
lean_ctor_set_uint8(v___x_1308_, sizeof(void*)*5, v___x_1304_);
return v___x_1308_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal_default(void){
_start:
{
lean_object* v___x_1309_; 
v___x_1309_ = lean_obj_once(&l_Lean_instInhabitedConstructorVal_default___closed__0, &l_Lean_instInhabitedConstructorVal_default___closed__0_once, _init_l_Lean_instInhabitedConstructorVal_default___closed__0);
return v___x_1309_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstructorVal(void){
_start:
{
lean_object* v___x_1310_; 
v___x_1310_ = l_Lean_instInhabitedConstructorVal_default;
return v___x_1310_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstructorVal_beq(lean_object* v_x_1311_, lean_object* v_x_1312_){
_start:
{
lean_object* v_toConstantVal_1313_; lean_object* v_induct_1314_; lean_object* v_cidx_1315_; lean_object* v_numParams_1316_; lean_object* v_numFields_1317_; uint8_t v_isUnsafe_1318_; lean_object* v_toConstantVal_1319_; lean_object* v_induct_1320_; lean_object* v_cidx_1321_; lean_object* v_numParams_1322_; lean_object* v_numFields_1323_; uint8_t v_isUnsafe_1324_; uint8_t v___x_1325_; 
v_toConstantVal_1313_ = lean_ctor_get(v_x_1311_, 0);
v_induct_1314_ = lean_ctor_get(v_x_1311_, 1);
v_cidx_1315_ = lean_ctor_get(v_x_1311_, 2);
v_numParams_1316_ = lean_ctor_get(v_x_1311_, 3);
v_numFields_1317_ = lean_ctor_get(v_x_1311_, 4);
v_isUnsafe_1318_ = lean_ctor_get_uint8(v_x_1311_, sizeof(void*)*5);
v_toConstantVal_1319_ = lean_ctor_get(v_x_1312_, 0);
v_induct_1320_ = lean_ctor_get(v_x_1312_, 1);
v_cidx_1321_ = lean_ctor_get(v_x_1312_, 2);
v_numParams_1322_ = lean_ctor_get(v_x_1312_, 3);
v_numFields_1323_ = lean_ctor_get(v_x_1312_, 4);
v_isUnsafe_1324_ = lean_ctor_get_uint8(v_x_1312_, sizeof(void*)*5);
v___x_1325_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1313_, v_toConstantVal_1319_);
if (v___x_1325_ == 0)
{
return v___x_1325_;
}
else
{
uint8_t v___x_1326_; 
v___x_1326_ = lean_name_eq(v_induct_1314_, v_induct_1320_);
if (v___x_1326_ == 0)
{
return v___x_1326_;
}
else
{
uint8_t v___x_1327_; 
v___x_1327_ = lean_nat_dec_eq(v_cidx_1315_, v_cidx_1321_);
if (v___x_1327_ == 0)
{
return v___x_1327_;
}
else
{
uint8_t v___x_1328_; 
v___x_1328_ = lean_nat_dec_eq(v_numParams_1316_, v_numParams_1322_);
if (v___x_1328_ == 0)
{
return v___x_1328_;
}
else
{
uint8_t v___x_1329_; 
v___x_1329_ = lean_nat_dec_eq(v_numFields_1317_, v_numFields_1323_);
if (v___x_1329_ == 0)
{
return v___x_1329_;
}
else
{
if (v_isUnsafe_1324_ == 0)
{
if (v_isUnsafe_1318_ == 0)
{
return v___x_1329_;
}
else
{
return v_isUnsafe_1324_;
}
}
else
{
return v_isUnsafe_1318_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstructorVal_beq___boxed(lean_object* v_x_1330_, lean_object* v_x_1331_){
_start:
{
uint8_t v_res_1332_; lean_object* v_r_1333_; 
v_res_1332_ = l_Lean_instBEqConstructorVal_beq(v_x_1330_, v_x_1331_);
lean_dec_ref(v_x_1331_);
lean_dec_ref(v_x_1330_);
v_r_1333_ = lean_box(v_res_1332_);
return v_r_1333_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_o_o_u8 l_Lean_mkConstructorValEx___unboxed(lean_object* v_name_1336_, lean_object* v_levelParams_1337_, lean_object* v_type_1338_, lean_object* v_induct_1339_, lean_object* v_cidx_1340_, lean_object* v_numParams_1341_, lean_object* v_numFields_1342_, uint8_t v_isUnsafe_1343_){
_start:
{
lean_struct_o_o_o_o_o_o_o_u8 v___s_1344_; 
v___s_1344_.f0 = v_name_1336_;
v___s_1344_.f1 = v_levelParams_1337_;
v___s_1344_.f2 = v_type_1338_;
v___s_1344_.f3 = v_induct_1339_;
v___s_1344_.f4 = v_cidx_1340_;
v___s_1344_.f5 = v_numParams_1341_;
v___s_1344_.f6 = v_numFields_1342_;
v___s_1344_.f7 = v_isUnsafe_1343_;
return v___s_1344_;
}
}
LEAN_EXPORT lean_object* lean_mk_constructor_val(lean_object* v_name_1345_, lean_object* v_levelParams_1346_, lean_object* v_type_1347_, lean_object* v_induct_1348_, lean_object* v_cidx_1349_, lean_object* v_numParams_1350_, lean_object* v_numFields_1351_, uint8_t v_isUnsafe_1352_){
_start:
{
lean_struct_o_o_o_o_o_o_o_u8 v___r_1353_; lean_object* v___f_1354_; lean_object* v___f_1355_; lean_object* v___f_1356_; lean_object* v___f_1357_; uint8_t v___f_1358_; lean_object* v___f_1359_; lean_object* v___f_1360_; lean_object* v___f_1361_; lean_object* v___y_1362_; lean_object* v___y_1363_; 
v___r_1353_ = l_Lean_mkConstructorValEx___unboxed(v_name_1345_, v_levelParams_1346_, v_type_1347_, v_induct_1348_, v_cidx_1349_, v_numParams_1350_, v_numFields_1351_, v_isUnsafe_1352_);
v___f_1354_ = v___r_1353_.f3;
v___f_1355_ = v___r_1353_.f4;
v___f_1356_ = v___r_1353_.f5;
v___f_1357_ = v___r_1353_.f6;
v___f_1358_ = v___r_1353_.f7;
v___f_1359_ = v___r_1353_.f0;
v___f_1360_ = v___r_1353_.f1;
v___f_1361_ = v___r_1353_.f2;
v___y_1362_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_1362_, 0, v___f_1359_);
lean_ctor_set(v___y_1362_, 1, v___f_1360_);
lean_ctor_set(v___y_1362_, 2, v___f_1361_);
v___y_1363_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___y_1363_, 0, v___y_1362_);
lean_ctor_set(v___y_1363_, 1, v___f_1354_);
lean_ctor_set(v___y_1363_, 2, v___f_1355_);
lean_ctor_set(v___y_1363_, 3, v___f_1356_);
lean_ctor_set(v___y_1363_, 4, v___f_1357_);
lean_ctor_set_uint8(v___y_1363_, sizeof(void*)*5, v___f_1358_);
return v___y_1363_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___unboxed___boxed(lean_object* v_name_1364_, lean_object* v_levelParams_1365_, lean_object* v_type_1366_, lean_object* v_induct_1367_, lean_object* v_cidx_1368_, lean_object* v_numParams_1369_, lean_object* v_numFields_1370_, lean_object* v_isUnsafe_1371_){
_start:
{
uint8_t v_isUnsafe_boxed_1372_; lean_struct_o_o_o_o_o_o_o_u8 v_res_1373_; lean_object* v_r_1374_; 
v_isUnsafe_boxed_1372_ = lean_unbox(v_isUnsafe_1371_);
v_res_1373_ = l_Lean_mkConstructorValEx___unboxed(v_name_1364_, v_levelParams_1365_, v_type_1366_, v_induct_1367_, v_cidx_1368_, v_numParams_1369_, v_numFields_1370_, v_isUnsafe_boxed_1372_);
v_r_1374_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_1374_, 0, v_res_1373_.f0);
lean_ctor_set(v_r_1374_, 1, v_res_1373_.f1);
lean_ctor_set(v_r_1374_, 2, v_res_1373_.f2);
lean_ctor_set(v_r_1374_, 3, v_res_1373_.f3);
lean_ctor_set(v_r_1374_, 4, v_res_1373_.f4);
lean_ctor_set(v_r_1374_, 5, v_res_1373_.f5);
lean_ctor_set(v_r_1374_, 6, v_res_1373_.f6);
lean_ctor_set(v_r_1374_, 7, lean_box(v_res_1373_.f7));
return v_r_1374_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkConstructorValEx___boxed(lean_object* v_name_1375_, lean_object* v_levelParams_1376_, lean_object* v_type_1377_, lean_object* v_induct_1378_, lean_object* v_cidx_1379_, lean_object* v_numParams_1380_, lean_object* v_numFields_1381_, lean_object* v_isUnsafe_1382_){
_start:
{
uint8_t v_isUnsafe_boxed_1383_; lean_object* v_res_1384_; 
v_isUnsafe_boxed_1383_ = lean_unbox(v_isUnsafe_1382_);
v_res_1384_ = lean_mk_constructor_val(v_name_1375_, v_levelParams_1376_, v_type_1377_, v_induct_1378_, v_cidx_1379_, v_numParams_1380_, v_numFields_1381_, v_isUnsafe_boxed_1383_);
return v_res_1384_;
}
}
LEAN_EXPORT uint8_t lean_constructor_val_is_unsafe(lean_object* v_v_1385_){
_start:
{
uint8_t v_isUnsafe_1386_; 
v_isUnsafe_1386_ = lean_ctor_get_uint8(v_v_1385_, sizeof(void*)*5);
lean_dec_ref(v_v_1385_);
return v_isUnsafe_1386_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstructorVal_isUnsafeEx___boxed(lean_object* v_v_1387_){
_start:
{
uint8_t v_res_1388_; lean_object* v_r_1389_; 
v_res_1388_ = lean_constructor_val_is_unsafe(v_v_1387_);
v_r_1389_ = lean_box(v_res_1388_);
return v_r_1389_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule_default___closed__0(void){
_start:
{
lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1390_ = lean_obj_once(&l_Lean_instInhabitedConstructor_default___closed__0, &l_Lean_instInhabitedConstructor_default___closed__0_once, _init_l_Lean_instInhabitedConstructor_default___closed__0);
v___x_1391_ = lean_unsigned_to_nat(0u);
v___x_1392_ = lean_box(0);
v___x_1393_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1393_, 0, v___x_1392_);
lean_ctor_set(v___x_1393_, 1, v___x_1391_);
lean_ctor_set(v___x_1393_, 2, v___x_1390_);
return v___x_1393_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule_default(void){
_start:
{
lean_object* v___x_1394_; 
v___x_1394_ = lean_obj_once(&l_Lean_instInhabitedRecursorRule_default___closed__0, &l_Lean_instInhabitedRecursorRule_default___closed__0_once, _init_l_Lean_instInhabitedRecursorRule_default___closed__0);
return v___x_1394_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorRule(void){
_start:
{
lean_object* v___x_1395_; 
v___x_1395_ = l_Lean_instInhabitedRecursorRule_default;
return v___x_1395_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorRule_beq(lean_object* v_x_1396_, lean_object* v_x_1397_){
_start:
{
lean_object* v_ctor_1398_; lean_object* v_nfields_1399_; lean_object* v_rhs_1400_; lean_object* v_ctor_1401_; lean_object* v_nfields_1402_; lean_object* v_rhs_1403_; uint8_t v___x_1404_; 
v_ctor_1398_ = lean_ctor_get(v_x_1396_, 0);
v_nfields_1399_ = lean_ctor_get(v_x_1396_, 1);
v_rhs_1400_ = lean_ctor_get(v_x_1396_, 2);
v_ctor_1401_ = lean_ctor_get(v_x_1397_, 0);
v_nfields_1402_ = lean_ctor_get(v_x_1397_, 1);
v_rhs_1403_ = lean_ctor_get(v_x_1397_, 2);
v___x_1404_ = lean_name_eq(v_ctor_1398_, v_ctor_1401_);
if (v___x_1404_ == 0)
{
return v___x_1404_;
}
else
{
uint8_t v___x_1405_; 
v___x_1405_ = lean_nat_dec_eq(v_nfields_1399_, v_nfields_1402_);
if (v___x_1405_ == 0)
{
return v___x_1405_;
}
else
{
uint8_t v___x_1406_; 
v___x_1406_ = lean_expr_eqv(v_rhs_1400_, v_rhs_1403_);
return v___x_1406_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorRule_beq___boxed(lean_object* v_x_1407_, lean_object* v_x_1408_){
_start:
{
uint8_t v_res_1409_; lean_object* v_r_1410_; 
v_res_1409_ = l_Lean_instBEqRecursorRule_beq(v_x_1407_, v_x_1408_);
lean_dec_ref(v_x_1408_);
lean_dec_ref(v_x_1407_);
v_r_1410_ = lean_box(v_res_1409_);
return v_r_1410_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default___closed__0(void){
_start:
{
uint8_t v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1416_; lean_object* v___x_1417_; 
v___x_1413_ = 0;
v___x_1414_ = lean_unsigned_to_nat(0u);
v___x_1415_ = lean_box(0);
v___x_1416_ = l_Lean_instInhabitedConstantVal_default;
v___x_1417_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1417_, 0, v___x_1416_);
lean_ctor_set(v___x_1417_, 1, v___x_1415_);
lean_ctor_set(v___x_1417_, 2, v___x_1414_);
lean_ctor_set(v___x_1417_, 3, v___x_1414_);
lean_ctor_set(v___x_1417_, 4, v___x_1414_);
lean_ctor_set(v___x_1417_, 5, v___x_1414_);
lean_ctor_set(v___x_1417_, 6, v___x_1415_);
lean_ctor_set_uint8(v___x_1417_, sizeof(void*)*7, v___x_1413_);
lean_ctor_set_uint8(v___x_1417_, sizeof(void*)*7 + 1, v___x_1413_);
return v___x_1417_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal_default(void){
_start:
{
lean_object* v___x_1418_; 
v___x_1418_ = lean_obj_once(&l_Lean_instInhabitedRecursorVal_default___closed__0, &l_Lean_instInhabitedRecursorVal_default___closed__0_once, _init_l_Lean_instInhabitedRecursorVal_default___closed__0);
return v___x_1418_;
}
}
static lean_object* _init_l_Lean_instInhabitedRecursorVal(void){
_start:
{
lean_object* v___x_1419_; 
v___x_1419_ = l_Lean_instInhabitedRecursorVal_default;
return v___x_1419_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_instBEqRecursorVal_beq_spec__0(lean_object* v_x_1420_, lean_object* v_x_1421_){
_start:
{
if (lean_obj_tag(v_x_1420_) == 0)
{
if (lean_obj_tag(v_x_1421_) == 0)
{
uint8_t v___x_1422_; 
v___x_1422_ = 1;
return v___x_1422_;
}
else
{
uint8_t v___x_1423_; 
v___x_1423_ = 0;
return v___x_1423_;
}
}
else
{
if (lean_obj_tag(v_x_1421_) == 0)
{
uint8_t v___x_1424_; 
v___x_1424_ = 0;
return v___x_1424_;
}
else
{
lean_object* v_head_1425_; lean_object* v_tail_1426_; lean_object* v_head_1427_; lean_object* v_tail_1428_; uint8_t v___x_1429_; 
v_head_1425_ = lean_ctor_get(v_x_1420_, 0);
v_tail_1426_ = lean_ctor_get(v_x_1420_, 1);
v_head_1427_ = lean_ctor_get(v_x_1421_, 0);
v_tail_1428_ = lean_ctor_get(v_x_1421_, 1);
v___x_1429_ = l_Lean_instBEqRecursorRule_beq(v_head_1425_, v_head_1427_);
if (v___x_1429_ == 0)
{
return v___x_1429_;
}
else
{
v_x_1420_ = v_tail_1426_;
v_x_1421_ = v_tail_1428_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_instBEqRecursorVal_beq_spec__0___boxed(lean_object* v_x_1431_, lean_object* v_x_1432_){
_start:
{
uint8_t v_res_1433_; lean_object* v_r_1434_; 
v_res_1433_ = l_List_beq___at___00Lean_instBEqRecursorVal_beq_spec__0(v_x_1431_, v_x_1432_);
lean_dec(v_x_1432_);
lean_dec(v_x_1431_);
v_r_1434_ = lean_box(v_res_1433_);
return v_r_1434_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqRecursorVal_beq(lean_object* v_x_1435_, lean_object* v_x_1436_){
_start:
{
lean_object* v_toConstantVal_1437_; lean_object* v_all_1438_; lean_object* v_numParams_1439_; lean_object* v_numIndices_1440_; lean_object* v_numMotives_1441_; lean_object* v_numMinors_1442_; lean_object* v_rules_1443_; uint8_t v_k_1444_; uint8_t v_isUnsafe_1445_; lean_object* v_toConstantVal_1446_; lean_object* v_all_1447_; lean_object* v_numParams_1448_; lean_object* v_numIndices_1449_; lean_object* v_numMotives_1450_; lean_object* v_numMinors_1451_; lean_object* v_rules_1452_; uint8_t v_k_1453_; uint8_t v_isUnsafe_1454_; uint8_t v___x_1455_; 
v_toConstantVal_1437_ = lean_ctor_get(v_x_1435_, 0);
v_all_1438_ = lean_ctor_get(v_x_1435_, 1);
v_numParams_1439_ = lean_ctor_get(v_x_1435_, 2);
v_numIndices_1440_ = lean_ctor_get(v_x_1435_, 3);
v_numMotives_1441_ = lean_ctor_get(v_x_1435_, 4);
v_numMinors_1442_ = lean_ctor_get(v_x_1435_, 5);
v_rules_1443_ = lean_ctor_get(v_x_1435_, 6);
v_k_1444_ = lean_ctor_get_uint8(v_x_1435_, sizeof(void*)*7);
v_isUnsafe_1445_ = lean_ctor_get_uint8(v_x_1435_, sizeof(void*)*7 + 1);
v_toConstantVal_1446_ = lean_ctor_get(v_x_1436_, 0);
v_all_1447_ = lean_ctor_get(v_x_1436_, 1);
v_numParams_1448_ = lean_ctor_get(v_x_1436_, 2);
v_numIndices_1449_ = lean_ctor_get(v_x_1436_, 3);
v_numMotives_1450_ = lean_ctor_get(v_x_1436_, 4);
v_numMinors_1451_ = lean_ctor_get(v_x_1436_, 5);
v_rules_1452_ = lean_ctor_get(v_x_1436_, 6);
v_k_1453_ = lean_ctor_get_uint8(v_x_1436_, sizeof(void*)*7);
v_isUnsafe_1454_ = lean_ctor_get_uint8(v_x_1436_, sizeof(void*)*7 + 1);
v___x_1455_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1437_, v_toConstantVal_1446_);
if (v___x_1455_ == 0)
{
return v___x_1455_;
}
else
{
uint8_t v___x_1456_; 
v___x_1456_ = l_List_beq___at___00Lean_instBEqConstantVal_beq_spec__0(v_all_1438_, v_all_1447_);
if (v___x_1456_ == 0)
{
return v___x_1456_;
}
else
{
uint8_t v___x_1457_; 
v___x_1457_ = lean_nat_dec_eq(v_numParams_1439_, v_numParams_1448_);
if (v___x_1457_ == 0)
{
return v___x_1457_;
}
else
{
uint8_t v___x_1458_; 
v___x_1458_ = lean_nat_dec_eq(v_numIndices_1440_, v_numIndices_1449_);
if (v___x_1458_ == 0)
{
return v___x_1458_;
}
else
{
uint8_t v___x_1459_; 
v___x_1459_ = lean_nat_dec_eq(v_numMotives_1441_, v_numMotives_1450_);
if (v___x_1459_ == 0)
{
return v___x_1459_;
}
else
{
uint8_t v___x_1460_; 
v___x_1460_ = lean_nat_dec_eq(v_numMinors_1442_, v_numMinors_1451_);
if (v___x_1460_ == 0)
{
return v___x_1460_;
}
else
{
uint8_t v___x_1461_; 
v___x_1461_ = l_List_beq___at___00Lean_instBEqRecursorVal_beq_spec__0(v_rules_1443_, v_rules_1452_);
if (v___x_1461_ == 0)
{
return v___x_1461_;
}
else
{
uint8_t v___y_1463_; 
if (v_k_1453_ == 0)
{
if (v_k_1444_ == 0)
{
v___y_1463_ = v___x_1461_;
goto v___jp_1462_;
}
else
{
return v_k_1453_;
}
}
else
{
if (v_k_1444_ == 0)
{
return v_k_1444_;
}
else
{
v___y_1463_ = v_k_1444_;
goto v___jp_1462_;
}
}
v___jp_1462_:
{
if (v_isUnsafe_1454_ == 0)
{
if (v_isUnsafe_1445_ == 0)
{
return v___y_1463_;
}
else
{
return v_isUnsafe_1454_;
}
}
else
{
return v_isUnsafe_1445_;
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
LEAN_EXPORT lean_object* l_Lean_instBEqRecursorVal_beq___boxed(lean_object* v_x_1464_, lean_object* v_x_1465_){
_start:
{
uint8_t v_res_1466_; lean_object* v_r_1467_; 
v_res_1466_ = l_Lean_instBEqRecursorVal_beq(v_x_1464_, v_x_1465_);
lean_dec_ref(v_x_1465_);
lean_dec_ref(v_x_1464_);
v_r_1467_ = lean_box(v_res_1466_);
return v_r_1467_;
}
}
LEAN_EXPORT lean_object* lean_mk_recursor_val(lean_object* v_name_1470_, lean_object* v_levelParams_1471_, lean_object* v_type_1472_, lean_object* v_all_1473_, lean_object* v_numParams_1474_, lean_object* v_numIndices_1475_, lean_object* v_numMotives_1476_, lean_object* v_numMinors_1477_, lean_object* v_rules_1478_, uint8_t v_k_1479_, uint8_t v_isUnsafe_1480_){
_start:
{
lean_object* v___x_1481_; lean_object* v___x_1482_; 
v___x_1481_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1481_, 0, v_name_1470_);
lean_ctor_set(v___x_1481_, 1, v_levelParams_1471_);
lean_ctor_set(v___x_1481_, 2, v_type_1472_);
v___x_1482_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_1482_, 0, v___x_1481_);
lean_ctor_set(v___x_1482_, 1, v_all_1473_);
lean_ctor_set(v___x_1482_, 2, v_numParams_1474_);
lean_ctor_set(v___x_1482_, 3, v_numIndices_1475_);
lean_ctor_set(v___x_1482_, 4, v_numMotives_1476_);
lean_ctor_set(v___x_1482_, 5, v_numMinors_1477_);
lean_ctor_set(v___x_1482_, 6, v_rules_1478_);
lean_ctor_set_uint8(v___x_1482_, sizeof(void*)*7, v_k_1479_);
lean_ctor_set_uint8(v___x_1482_, sizeof(void*)*7 + 1, v_isUnsafe_1480_);
return v___x_1482_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecursorValEx___boxed(lean_object* v_name_1483_, lean_object* v_levelParams_1484_, lean_object* v_type_1485_, lean_object* v_all_1486_, lean_object* v_numParams_1487_, lean_object* v_numIndices_1488_, lean_object* v_numMotives_1489_, lean_object* v_numMinors_1490_, lean_object* v_rules_1491_, lean_object* v_k_1492_, lean_object* v_isUnsafe_1493_){
_start:
{
uint8_t v_k_boxed_1494_; uint8_t v_isUnsafe_boxed_1495_; lean_object* v_res_1496_; 
v_k_boxed_1494_ = lean_unbox(v_k_1492_);
v_isUnsafe_boxed_1495_ = lean_unbox(v_isUnsafe_1493_);
v_res_1496_ = lean_mk_recursor_val(v_name_1483_, v_levelParams_1484_, v_type_1485_, v_all_1486_, v_numParams_1487_, v_numIndices_1488_, v_numMotives_1489_, v_numMinors_1490_, v_rules_1491_, v_k_boxed_1494_, v_isUnsafe_boxed_1495_);
return v_res_1496_;
}
}
LEAN_EXPORT uint8_t lean_recursor_k(lean_object* v_v_1497_){
_start:
{
uint8_t v_k_1498_; 
v_k_1498_ = lean_ctor_get_uint8(v_v_1497_, sizeof(void*)*7);
lean_dec_ref(v_v_1497_);
return v_k_1498_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_kEx___boxed(lean_object* v_v_1499_){
_start:
{
uint8_t v_res_1500_; lean_object* v_r_1501_; 
v_res_1500_ = lean_recursor_k(v_v_1499_);
v_r_1501_ = lean_box(v_res_1500_);
return v_r_1501_;
}
}
LEAN_EXPORT uint8_t lean_recursor_is_unsafe(lean_object* v_v_1502_){
_start:
{
uint8_t v_isUnsafe_1503_; 
v_isUnsafe_1503_ = lean_ctor_get_uint8(v_v_1502_, sizeof(void*)*7 + 1);
lean_dec_ref(v_v_1502_);
return v_isUnsafe_1503_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_isUnsafeEx___boxed(lean_object* v_v_1504_){
_start:
{
uint8_t v_res_1505_; lean_object* v_r_1506_; 
v_res_1505_ = lean_recursor_is_unsafe(v_v_1504_);
v_r_1506_ = lean_box(v_res_1505_);
return v_r_1506_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx(lean_object* v_v_1507_){
_start:
{
lean_object* v_numParams_1508_; lean_object* v_numIndices_1509_; lean_object* v_numMotives_1510_; lean_object* v_numMinors_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; 
v_numParams_1508_ = lean_ctor_get(v_v_1507_, 2);
v_numIndices_1509_ = lean_ctor_get(v_v_1507_, 3);
v_numMotives_1510_ = lean_ctor_get(v_v_1507_, 4);
v_numMinors_1511_ = lean_ctor_get(v_v_1507_, 5);
v___x_1512_ = lean_nat_add(v_numParams_1508_, v_numMotives_1510_);
v___x_1513_ = lean_nat_add(v___x_1512_, v_numMinors_1511_);
lean_dec(v___x_1512_);
v___x_1514_ = lean_nat_add(v___x_1513_, v_numIndices_1509_);
lean_dec(v___x_1513_);
return v___x_1514_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorIdx___boxed(lean_object* v_v_1515_){
_start:
{
lean_object* v_res_1516_; 
v_res_1516_ = l_Lean_RecursorVal_getMajorIdx(v_v_1515_);
lean_dec_ref(v_v_1515_);
return v_res_1516_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx(lean_object* v_v_1517_){
_start:
{
lean_object* v_numParams_1518_; lean_object* v_numMotives_1519_; lean_object* v_numMinors_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; 
v_numParams_1518_ = lean_ctor_get(v_v_1517_, 2);
v_numMotives_1519_ = lean_ctor_get(v_v_1517_, 4);
v_numMinors_1520_ = lean_ctor_get(v_v_1517_, 5);
v___x_1521_ = lean_nat_add(v_numParams_1518_, v_numMotives_1519_);
v___x_1522_ = lean_nat_add(v___x_1521_, v_numMinors_1520_);
lean_dec(v___x_1521_);
return v___x_1522_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstIndexIdx___boxed(lean_object* v_v_1523_){
_start:
{
lean_object* v_res_1524_; 
v_res_1524_ = l_Lean_RecursorVal_getFirstIndexIdx(v_v_1523_);
lean_dec_ref(v_v_1523_);
return v_res_1524_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx(lean_object* v_v_1525_){
_start:
{
lean_object* v_numParams_1526_; lean_object* v_numMotives_1527_; lean_object* v___x_1528_; 
v_numParams_1526_ = lean_ctor_get(v_v_1525_, 2);
v_numMotives_1527_ = lean_ctor_get(v_v_1525_, 4);
v___x_1528_ = lean_nat_add(v_numParams_1526_, v_numMotives_1527_);
return v___x_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getFirstMinorIdx___boxed(lean_object* v_v_1529_){
_start:
{
lean_object* v_res_1530_; 
v_res_1530_ = l_Lean_RecursorVal_getFirstMinorIdx(v_v_1529_);
lean_dec_ref(v_v_1529_);
return v_res_1530_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(lean_object* v_x_1531_, lean_object* v_x_1532_){
_start:
{
lean_object* v_zero_1533_; uint8_t v_isZero_1534_; 
v_zero_1533_ = lean_unsigned_to_nat(0u);
v_isZero_1534_ = lean_nat_dec_eq(v_x_1531_, v_zero_1533_);
if (v_isZero_1534_ == 1)
{
lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; 
lean_dec(v_x_1531_);
v___x_1535_ = l_Lean_Expr_bindingDomain_x21(v_x_1532_);
lean_dec_ref(v_x_1532_);
v___x_1536_ = l_Lean_Expr_getAppFn(v___x_1535_);
lean_dec_ref(v___x_1535_);
v___x_1537_ = l_Lean_Expr_constName_x21(v___x_1536_);
lean_dec_ref(v___x_1536_);
return v___x_1537_;
}
else
{
lean_object* v_one_1538_; lean_object* v_n_1539_; lean_object* v___x_1540_; 
v_one_1538_ = lean_unsigned_to_nat(1u);
v_n_1539_ = lean_nat_sub(v_x_1531_, v_one_1538_);
lean_dec(v_x_1531_);
v___x_1540_ = l_Lean_Expr_bindingBody_x21(v_x_1532_);
lean_dec_ref(v_x_1532_);
v_x_1531_ = v_n_1539_;
v_x_1532_ = v___x_1540_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_RecursorVal_getMajorInduct(lean_object* v_v_1542_){
_start:
{
lean_object* v_toConstantVal_1543_; lean_object* v_type_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; 
v_toConstantVal_1543_ = lean_ctor_get(v_v_1542_, 0);
v_type_1544_ = lean_ctor_get(v_toConstantVal_1543_, 2);
lean_inc_ref(v_type_1544_);
v___x_1545_ = l_Lean_RecursorVal_getMajorIdx(v_v_1542_);
lean_dec_ref(v_v_1542_);
v___x_1546_ = l___private_Lean_Declaration_0__Lean_RecursorVal_getMajorInduct_go(v___x_1545_, v_type_1544_);
return v___x_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl(uint8_t v_x_1547_){
_start:
{
lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1548_ = lean_box(v_x_1547_);
v___x_1549_ = lean_obj_tag_nat(v___x_1548_);
lean_dec(v___x_1548_);
return v___x_1549_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorIdx___impl___boxed(lean_object* v_x_1550_){
_start:
{
uint8_t v_x_4__boxed_1551_; lean_object* v_res_1552_; 
v_x_4__boxed_1551_ = lean_unbox(v_x_1550_);
v_res_1552_ = l_Lean_QuotKind_ctorIdx___impl(v_x_4__boxed_1551_);
return v_res_1552_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg(lean_object* v_k_1553_){
_start:
{
lean_inc(v_k_1553_);
return v_k_1553_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___redArg___boxed(lean_object* v_k_1554_){
_start:
{
lean_object* v_res_1555_; 
v_res_1555_ = l_Lean_QuotKind_ctorElim___redArg(v_k_1554_);
lean_dec(v_k_1554_);
return v_res_1555_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim(lean_object* v_motive_1556_, lean_object* v_ctorIdx_1557_, uint8_t v_t_1558_, lean_object* v_h_1559_, lean_object* v_k_1560_){
_start:
{
lean_inc(v_k_1560_);
return v_k_1560_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctorElim___boxed(lean_object* v_motive_1561_, lean_object* v_ctorIdx_1562_, lean_object* v_t_1563_, lean_object* v_h_1564_, lean_object* v_k_1565_){
_start:
{
uint8_t v_t_boxed_1566_; lean_object* v_res_1567_; 
v_t_boxed_1566_ = lean_unbox(v_t_1563_);
v_res_1567_ = l_Lean_QuotKind_ctorElim(v_motive_1561_, v_ctorIdx_1562_, v_t_boxed_1566_, v_h_1564_, v_k_1565_);
lean_dec(v_k_1565_);
lean_dec(v_ctorIdx_1562_);
return v_res_1567_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg(lean_object* v_type_1568_){
_start:
{
lean_inc(v_type_1568_);
return v_type_1568_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___redArg___boxed(lean_object* v_type_1569_){
_start:
{
lean_object* v_res_1570_; 
v_res_1570_ = l_Lean_QuotKind_type_elim___redArg(v_type_1569_);
lean_dec(v_type_1569_);
return v_res_1570_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim(lean_object* v_motive_1571_, uint8_t v_t_1572_, lean_object* v_h_1573_, lean_object* v_type_1574_){
_start:
{
lean_inc(v_type_1574_);
return v_type_1574_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_type_elim___boxed(lean_object* v_motive_1575_, lean_object* v_t_1576_, lean_object* v_h_1577_, lean_object* v_type_1578_){
_start:
{
uint8_t v_t_boxed_1579_; lean_object* v_res_1580_; 
v_t_boxed_1579_ = lean_unbox(v_t_1576_);
v_res_1580_ = l_Lean_QuotKind_type_elim(v_motive_1575_, v_t_boxed_1579_, v_h_1577_, v_type_1578_);
lean_dec(v_type_1578_);
return v_res_1580_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg(lean_object* v_ctor_1581_){
_start:
{
lean_inc(v_ctor_1581_);
return v_ctor_1581_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___redArg___boxed(lean_object* v_ctor_1582_){
_start:
{
lean_object* v_res_1583_; 
v_res_1583_ = l_Lean_QuotKind_ctor_elim___redArg(v_ctor_1582_);
lean_dec(v_ctor_1582_);
return v_res_1583_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim(lean_object* v_motive_1584_, uint8_t v_t_1585_, lean_object* v_h_1586_, lean_object* v_ctor_1587_){
_start:
{
lean_inc(v_ctor_1587_);
return v_ctor_1587_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ctor_elim___boxed(lean_object* v_motive_1588_, lean_object* v_t_1589_, lean_object* v_h_1590_, lean_object* v_ctor_1591_){
_start:
{
uint8_t v_t_boxed_1592_; lean_object* v_res_1593_; 
v_t_boxed_1592_ = lean_unbox(v_t_1589_);
v_res_1593_ = l_Lean_QuotKind_ctor_elim(v_motive_1588_, v_t_boxed_1592_, v_h_1590_, v_ctor_1591_);
lean_dec(v_ctor_1591_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg(lean_object* v_lift_1594_){
_start:
{
lean_inc(v_lift_1594_);
return v_lift_1594_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___redArg___boxed(lean_object* v_lift_1595_){
_start:
{
lean_object* v_res_1596_; 
v_res_1596_ = l_Lean_QuotKind_lift_elim___redArg(v_lift_1595_);
lean_dec(v_lift_1595_);
return v_res_1596_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim(lean_object* v_motive_1597_, uint8_t v_t_1598_, lean_object* v_h_1599_, lean_object* v_lift_1600_){
_start:
{
lean_inc(v_lift_1600_);
return v_lift_1600_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_lift_elim___boxed(lean_object* v_motive_1601_, lean_object* v_t_1602_, lean_object* v_h_1603_, lean_object* v_lift_1604_){
_start:
{
uint8_t v_t_boxed_1605_; lean_object* v_res_1606_; 
v_t_boxed_1605_ = lean_unbox(v_t_1602_);
v_res_1606_ = l_Lean_QuotKind_lift_elim(v_motive_1601_, v_t_boxed_1605_, v_h_1603_, v_lift_1604_);
lean_dec(v_lift_1604_);
return v_res_1606_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg(lean_object* v_ind_1607_){
_start:
{
lean_inc(v_ind_1607_);
return v_ind_1607_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___redArg___boxed(lean_object* v_ind_1608_){
_start:
{
lean_object* v_res_1609_; 
v_res_1609_ = l_Lean_QuotKind_ind_elim___redArg(v_ind_1608_);
lean_dec(v_ind_1608_);
return v_res_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim(lean_object* v_motive_1610_, uint8_t v_t_1611_, lean_object* v_h_1612_, lean_object* v_ind_1613_){
_start:
{
lean_inc(v_ind_1613_);
return v_ind_1613_;
}
}
LEAN_EXPORT lean_object* l_Lean_QuotKind_ind_elim___boxed(lean_object* v_motive_1614_, lean_object* v_t_1615_, lean_object* v_h_1616_, lean_object* v_ind_1617_){
_start:
{
uint8_t v_t_boxed_1618_; lean_object* v_res_1619_; 
v_t_boxed_1618_ = lean_unbox(v_t_1615_);
v_res_1619_ = l_Lean_QuotKind_ind_elim(v_motive_1614_, v_t_boxed_1618_, v_h_1616_, v_ind_1617_);
lean_dec(v_ind_1617_);
return v_res_1619_;
}
}
static uint8_t _init_l_Lean_instInhabitedQuotKind_default(void){
_start:
{
uint8_t v___x_1620_; 
v___x_1620_ = 0;
return v___x_1620_;
}
}
static uint8_t _init_l_Lean_instInhabitedQuotKind(void){
_start:
{
uint8_t v___x_1621_; 
v___x_1621_ = 0;
return v___x_1621_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqQuotKind_beq(uint8_t v_x_1622_, uint8_t v_y_1623_){
_start:
{
lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; uint8_t v___x_1628_; 
v___x_1624_ = lean_box(v_x_1622_);
v___x_1625_ = lean_obj_tag_nat(v___x_1624_);
lean_dec(v___x_1624_);
v___x_1626_ = lean_box(v_y_1623_);
v___x_1627_ = lean_obj_tag_nat(v___x_1626_);
lean_dec(v___x_1626_);
v___x_1628_ = lean_nat_dec_eq(v___x_1625_, v___x_1627_);
return v___x_1628_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqQuotKind_beq___boxed(lean_object* v_x_1629_, lean_object* v_y_1630_){
_start:
{
uint8_t v_x_24__boxed_1631_; uint8_t v_y_25__boxed_1632_; uint8_t v_res_1633_; lean_object* v_r_1634_; 
v_x_24__boxed_1631_ = lean_unbox(v_x_1629_);
v_y_25__boxed_1632_ = lean_unbox(v_y_1630_);
v_res_1633_ = l_Lean_instBEqQuotKind_beq(v_x_24__boxed_1631_, v_y_25__boxed_1632_);
v_r_1634_ = lean_box(v_res_1633_);
return v_r_1634_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal_default___closed__0(void){
_start:
{
uint8_t v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; 
v___x_1637_ = 0;
v___x_1638_ = l_Lean_instInhabitedConstantVal_default;
v___x_1639_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1639_, 0, v___x_1638_);
lean_ctor_set_uint8(v___x_1639_, sizeof(void*)*1, v___x_1637_);
return v___x_1639_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal_default(void){
_start:
{
lean_object* v___x_1640_; 
v___x_1640_ = lean_obj_once(&l_Lean_instInhabitedQuotVal_default___closed__0, &l_Lean_instInhabitedQuotVal_default___closed__0_once, _init_l_Lean_instInhabitedQuotVal_default___closed__0);
return v___x_1640_;
}
}
static lean_object* _init_l_Lean_instInhabitedQuotVal(void){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = l_Lean_instInhabitedQuotVal_default;
return v___x_1641_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqQuotVal_beq(lean_object* v_x_1642_, lean_object* v_x_1643_){
_start:
{
lean_object* v_toConstantVal_1644_; uint8_t v_kind_1645_; lean_object* v_toConstantVal_1646_; uint8_t v_kind_1647_; uint8_t v___x_1648_; 
v_toConstantVal_1644_ = lean_ctor_get(v_x_1642_, 0);
v_kind_1645_ = lean_ctor_get_uint8(v_x_1642_, sizeof(void*)*1);
v_toConstantVal_1646_ = lean_ctor_get(v_x_1643_, 0);
v_kind_1647_ = lean_ctor_get_uint8(v_x_1643_, sizeof(void*)*1);
v___x_1648_ = l_Lean_instBEqConstantVal_beq(v_toConstantVal_1644_, v_toConstantVal_1646_);
if (v___x_1648_ == 0)
{
return v___x_1648_;
}
else
{
uint8_t v___x_1649_; 
v___x_1649_ = l_Lean_instBEqQuotKind_beq(v_kind_1645_, v_kind_1647_);
return v___x_1649_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqQuotVal_beq___boxed(lean_object* v_x_1650_, lean_object* v_x_1651_){
_start:
{
uint8_t v_res_1652_; lean_object* v_r_1653_; 
v_res_1652_ = l_Lean_instBEqQuotVal_beq(v_x_1650_, v_x_1651_);
lean_dec_ref(v_x_1651_);
lean_dec_ref(v_x_1650_);
v_r_1653_ = lean_box(v_res_1652_);
return v_r_1653_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Lean_mkQuotValEx___unboxed(lean_object* v_name_1656_, lean_object* v_levelParams_1657_, lean_object* v_type_1658_, uint8_t v_kind_1659_){
_start:
{
lean_struct_o_o_o_u8 v___s_1660_; 
v___s_1660_.f0 = v_name_1656_;
v___s_1660_.f1 = v_levelParams_1657_;
v___s_1660_.f2 = v_type_1658_;
v___s_1660_.f3 = v_kind_1659_;
return v___s_1660_;
}
}
LEAN_EXPORT lean_object* lean_mk_quot_val(lean_object* v_name_1661_, lean_object* v_levelParams_1662_, lean_object* v_type_1663_, uint8_t v_kind_1664_){
_start:
{
lean_struct_o_o_o_u8 v___r_1665_; uint8_t v___f_1666_; lean_object* v___f_1667_; lean_object* v___f_1668_; lean_object* v___f_1669_; lean_object* v___y_1670_; lean_object* v___y_1671_; 
v___r_1665_ = l_Lean_mkQuotValEx___unboxed(v_name_1661_, v_levelParams_1662_, v_type_1663_, v_kind_1664_);
v___f_1666_ = v___r_1665_.f3;
v___f_1667_ = v___r_1665_.f0;
v___f_1668_ = v___r_1665_.f1;
v___f_1669_ = v___r_1665_.f2;
v___y_1670_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_1670_, 0, v___f_1667_);
lean_ctor_set(v___y_1670_, 1, v___f_1668_);
lean_ctor_set(v___y_1670_, 2, v___f_1669_);
v___y_1671_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_1671_, 0, v___y_1670_);
lean_ctor_set_uint8(v___y_1671_, sizeof(void*)*1, v___f_1666_);
return v___y_1671_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkQuotValEx___unboxed___boxed(lean_object* v_name_1672_, lean_object* v_levelParams_1673_, lean_object* v_type_1674_, lean_object* v_kind_1675_){
_start:
{
uint8_t v_kind_boxed_1676_; lean_struct_o_o_o_u8 v_res_1677_; lean_object* v_r_1678_; 
v_kind_boxed_1676_ = lean_unbox(v_kind_1675_);
v_res_1677_ = l_Lean_mkQuotValEx___unboxed(v_name_1672_, v_levelParams_1673_, v_type_1674_, v_kind_boxed_1676_);
v_r_1678_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_1678_, 0, v_res_1677_.f0);
lean_ctor_set(v_r_1678_, 1, v_res_1677_.f1);
lean_ctor_set(v_r_1678_, 2, v_res_1677_.f2);
lean_ctor_set(v_r_1678_, 3, lean_box(v_res_1677_.f3));
return v_r_1678_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkQuotValEx___boxed(lean_object* v_name_1679_, lean_object* v_levelParams_1680_, lean_object* v_type_1681_, lean_object* v_kind_1682_){
_start:
{
uint8_t v_kind_boxed_1683_; lean_object* v_res_1684_; 
v_kind_boxed_1683_ = lean_unbox(v_kind_1682_);
v_res_1684_ = lean_mk_quot_val(v_name_1679_, v_levelParams_1680_, v_type_1681_, v_kind_boxed_1683_);
return v_res_1684_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl(lean_object* v_x_1685_){
_start:
{
lean_object* v___x_1686_; 
v___x_1686_ = lean_obj_tag_nat(v_x_1685_);
return v___x_1686_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorIdx___impl___boxed(lean_object* v_x_1687_){
_start:
{
lean_object* v_res_1688_; 
v_res_1688_ = l_Lean_ConstantInfo_ctorIdx___impl(v_x_1687_);
lean_dec_ref(v_x_1687_);
return v_res_1688_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___redArg(lean_object* v_t_1689_, lean_object* v_k_1690_){
_start:
{
lean_object* v_val_1691_; lean_object* v___x_1692_; 
v_val_1691_ = lean_ctor_get(v_t_1689_, 0);
lean_inc_ref(v_val_1691_);
lean_dec_ref(v_t_1689_);
v___x_1692_ = lean_apply_1(v_k_1690_, v_val_1691_);
return v___x_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim(lean_object* v_motive_1693_, lean_object* v_ctorIdx_1694_, lean_object* v_t_1695_, lean_object* v_h_1696_, lean_object* v_k_1697_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1695_, v_k_1697_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorElim___boxed(lean_object* v_motive_1699_, lean_object* v_ctorIdx_1700_, lean_object* v_t_1701_, lean_object* v_h_1702_, lean_object* v_k_1703_){
_start:
{
lean_object* v_res_1704_; 
v_res_1704_ = l_Lean_ConstantInfo_ctorElim(v_motive_1699_, v_ctorIdx_1700_, v_t_1701_, v_h_1702_, v_k_1703_);
lean_dec(v_ctorIdx_1700_);
return v_res_1704_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim___redArg(lean_object* v_t_1705_, lean_object* v_axiomInfo_1706_){
_start:
{
lean_object* v___x_1707_; 
v___x_1707_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1705_, v_axiomInfo_1706_);
return v___x_1707_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_axiomInfo_elim(lean_object* v_motive_1708_, lean_object* v_t_1709_, lean_object* v_h_1710_, lean_object* v_axiomInfo_1711_){
_start:
{
lean_object* v___x_1712_; 
v___x_1712_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1709_, v_axiomInfo_1711_);
return v___x_1712_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim___redArg(lean_object* v_t_1713_, lean_object* v_defnInfo_1714_){
_start:
{
lean_object* v___x_1715_; 
v___x_1715_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1713_, v_defnInfo_1714_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_defnInfo_elim(lean_object* v_motive_1716_, lean_object* v_t_1717_, lean_object* v_h_1718_, lean_object* v_defnInfo_1719_){
_start:
{
lean_object* v___x_1720_; 
v___x_1720_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1717_, v_defnInfo_1719_);
return v___x_1720_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim___redArg(lean_object* v_t_1721_, lean_object* v_thmInfo_1722_){
_start:
{
lean_object* v___x_1723_; 
v___x_1723_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1721_, v_thmInfo_1722_);
return v___x_1723_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_thmInfo_elim(lean_object* v_motive_1724_, lean_object* v_t_1725_, lean_object* v_h_1726_, lean_object* v_thmInfo_1727_){
_start:
{
lean_object* v___x_1728_; 
v___x_1728_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1725_, v_thmInfo_1727_);
return v___x_1728_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim___redArg(lean_object* v_t_1729_, lean_object* v_opaqueInfo_1730_){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1729_, v_opaqueInfo_1730_);
return v___x_1731_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_opaqueInfo_elim(lean_object* v_motive_1732_, lean_object* v_t_1733_, lean_object* v_h_1734_, lean_object* v_opaqueInfo_1735_){
_start:
{
lean_object* v___x_1736_; 
v___x_1736_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1733_, v_opaqueInfo_1735_);
return v___x_1736_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim___redArg(lean_object* v_t_1737_, lean_object* v_quotInfo_1738_){
_start:
{
lean_object* v___x_1739_; 
v___x_1739_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1737_, v_quotInfo_1738_);
return v___x_1739_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_quotInfo_elim(lean_object* v_motive_1740_, lean_object* v_t_1741_, lean_object* v_h_1742_, lean_object* v_quotInfo_1743_){
_start:
{
lean_object* v___x_1744_; 
v___x_1744_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1741_, v_quotInfo_1743_);
return v___x_1744_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim___redArg(lean_object* v_t_1745_, lean_object* v_inductInfo_1746_){
_start:
{
lean_object* v___x_1747_; 
v___x_1747_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1745_, v_inductInfo_1746_);
return v___x_1747_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductInfo_elim(lean_object* v_motive_1748_, lean_object* v_t_1749_, lean_object* v_h_1750_, lean_object* v_inductInfo_1751_){
_start:
{
lean_object* v___x_1752_; 
v___x_1752_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1749_, v_inductInfo_1751_);
return v___x_1752_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim___redArg(lean_object* v_t_1753_, lean_object* v_ctorInfo_1754_){
_start:
{
lean_object* v___x_1755_; 
v___x_1755_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1753_, v_ctorInfo_1754_);
return v___x_1755_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_ctorInfo_elim(lean_object* v_motive_1756_, lean_object* v_t_1757_, lean_object* v_h_1758_, lean_object* v_ctorInfo_1759_){
_start:
{
lean_object* v___x_1760_; 
v___x_1760_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1757_, v_ctorInfo_1759_);
return v___x_1760_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim___redArg(lean_object* v_t_1761_, lean_object* v_recInfo_1762_){
_start:
{
lean_object* v___x_1763_; 
v___x_1763_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1761_, v_recInfo_1762_);
return v___x_1763_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_recInfo_elim(lean_object* v_motive_1764_, lean_object* v_t_1765_, lean_object* v_h_1766_, lean_object* v_recInfo_1767_){
_start:
{
lean_object* v___x_1768_; 
v___x_1768_ = l_Lean_ConstantInfo_ctorElim___redArg(v_t_1765_, v_recInfo_1767_);
return v___x_1768_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default___closed__0(void){
_start:
{
lean_object* v___x_1769_; lean_object* v___x_1770_; 
v___x_1769_ = l_Lean_instInhabitedAxiomVal_default;
v___x_1770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1770_, 0, v___x_1769_);
return v___x_1770_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo_default(void){
_start:
{
lean_object* v___x_1771_; 
v___x_1771_ = lean_obj_once(&l_Lean_instInhabitedConstantInfo_default___closed__0, &l_Lean_instInhabitedConstantInfo_default___closed__0_once, _init_l_Lean_instInhabitedConstantInfo_default___closed__0);
return v___x_1771_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstantInfo(void){
_start:
{
lean_object* v___x_1772_; 
v___x_1772_ = l_Lean_instInhabitedConstantInfo_default;
return v___x_1772_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqConstantInfo_beq(lean_object* v_x_1773_, lean_object* v_x_1774_){
_start:
{
switch(lean_obj_tag(v_x_1773_))
{
case 0:
{
if (lean_obj_tag(v_x_1774_) == 0)
{
lean_object* v_val_1775_; lean_object* v_val_1776_; uint8_t v___x_1777_; 
v_val_1775_ = lean_ctor_get(v_x_1773_, 0);
v_val_1776_ = lean_ctor_get(v_x_1774_, 0);
v___x_1777_ = l_Lean_instBEqAxiomVal_beq(v_val_1775_, v_val_1776_);
return v___x_1777_;
}
else
{
uint8_t v___x_1778_; 
v___x_1778_ = 0;
return v___x_1778_;
}
}
case 1:
{
if (lean_obj_tag(v_x_1774_) == 1)
{
lean_object* v_val_1779_; lean_object* v_val_1780_; uint8_t v___x_1781_; 
v_val_1779_ = lean_ctor_get(v_x_1773_, 0);
v_val_1780_ = lean_ctor_get(v_x_1774_, 0);
v___x_1781_ = l_Lean_instBEqDefinitionVal_beq(v_val_1779_, v_val_1780_);
return v___x_1781_;
}
else
{
uint8_t v___x_1782_; 
v___x_1782_ = 0;
return v___x_1782_;
}
}
case 2:
{
if (lean_obj_tag(v_x_1774_) == 2)
{
lean_object* v_val_1783_; lean_object* v_val_1784_; uint8_t v___x_1785_; 
v_val_1783_ = lean_ctor_get(v_x_1773_, 0);
v_val_1784_ = lean_ctor_get(v_x_1774_, 0);
v___x_1785_ = l_Lean_instBEqTheoremVal_beq(v_val_1783_, v_val_1784_);
return v___x_1785_;
}
else
{
uint8_t v___x_1786_; 
v___x_1786_ = 0;
return v___x_1786_;
}
}
case 3:
{
if (lean_obj_tag(v_x_1774_) == 3)
{
lean_object* v_val_1787_; lean_object* v_val_1788_; uint8_t v___x_1789_; 
v_val_1787_ = lean_ctor_get(v_x_1773_, 0);
v_val_1788_ = lean_ctor_get(v_x_1774_, 0);
v___x_1789_ = l_Lean_instBEqOpaqueVal_beq(v_val_1787_, v_val_1788_);
return v___x_1789_;
}
else
{
uint8_t v___x_1790_; 
v___x_1790_ = 0;
return v___x_1790_;
}
}
case 4:
{
if (lean_obj_tag(v_x_1774_) == 4)
{
lean_object* v_val_1791_; lean_object* v_val_1792_; uint8_t v___x_1793_; 
v_val_1791_ = lean_ctor_get(v_x_1773_, 0);
v_val_1792_ = lean_ctor_get(v_x_1774_, 0);
v___x_1793_ = l_Lean_instBEqQuotVal_beq(v_val_1791_, v_val_1792_);
return v___x_1793_;
}
else
{
uint8_t v___x_1794_; 
v___x_1794_ = 0;
return v___x_1794_;
}
}
case 5:
{
if (lean_obj_tag(v_x_1774_) == 5)
{
lean_object* v_val_1795_; lean_object* v_val_1796_; uint8_t v___x_1797_; 
v_val_1795_ = lean_ctor_get(v_x_1773_, 0);
v_val_1796_ = lean_ctor_get(v_x_1774_, 0);
v___x_1797_ = l_Lean_instBEqInductiveVal_beq(v_val_1795_, v_val_1796_);
return v___x_1797_;
}
else
{
uint8_t v___x_1798_; 
v___x_1798_ = 0;
return v___x_1798_;
}
}
case 6:
{
if (lean_obj_tag(v_x_1774_) == 6)
{
lean_object* v_val_1799_; lean_object* v_val_1800_; uint8_t v___x_1801_; 
v_val_1799_ = lean_ctor_get(v_x_1773_, 0);
v_val_1800_ = lean_ctor_get(v_x_1774_, 0);
v___x_1801_ = l_Lean_instBEqConstructorVal_beq(v_val_1799_, v_val_1800_);
return v___x_1801_;
}
else
{
uint8_t v___x_1802_; 
v___x_1802_ = 0;
return v___x_1802_;
}
}
default: 
{
if (lean_obj_tag(v_x_1774_) == 7)
{
lean_object* v_val_1803_; lean_object* v_val_1804_; uint8_t v___x_1805_; 
v_val_1803_ = lean_ctor_get(v_x_1773_, 0);
v_val_1804_ = lean_ctor_get(v_x_1774_, 0);
v___x_1805_ = l_Lean_instBEqRecursorVal_beq(v_val_1803_, v_val_1804_);
return v___x_1805_;
}
else
{
uint8_t v___x_1806_; 
v___x_1806_ = 0;
return v___x_1806_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqConstantInfo_beq___boxed(lean_object* v_x_1807_, lean_object* v_x_1808_){
_start:
{
uint8_t v_res_1809_; lean_object* v_r_1810_; 
v_res_1809_ = l_Lean_instBEqConstantInfo_beq(v_x_1807_, v_x_1808_);
lean_dec_ref(v_x_1808_);
lean_dec_ref(v_x_1807_);
v_r_1810_ = lean_box(v_res_1809_);
return v_r_1810_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal(lean_object* v_x_1813_){
_start:
{
lean_object* v_val_1814_; lean_object* v_toConstantVal_1815_; 
v_val_1814_ = lean_ctor_get(v_x_1813_, 0);
v_toConstantVal_1815_ = lean_ctor_get(v_val_1814_, 0);
lean_inc_ref(v_toConstantVal_1815_);
return v_toConstantVal_1815_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_toConstantVal___boxed(lean_object* v_x_1816_){
_start:
{
lean_object* v_res_1817_; 
v_res_1817_ = l_Lean_ConstantInfo_toConstantVal(v_x_1816_);
lean_dec_ref(v_x_1816_);
return v_res_1817_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isUnsafe(lean_object* v_x_1818_){
_start:
{
switch(lean_obj_tag(v_x_1818_))
{
case 0:
{
lean_object* v_val_1819_; uint8_t v_isUnsafe_1820_; 
v_val_1819_ = lean_ctor_get(v_x_1818_, 0);
v_isUnsafe_1820_ = lean_ctor_get_uint8(v_val_1819_, sizeof(void*)*1);
return v_isUnsafe_1820_;
}
case 1:
{
lean_object* v_val_1821_; uint8_t v_safety_1822_; uint8_t v___x_1823_; uint8_t v___x_1824_; 
v_val_1821_ = lean_ctor_get(v_x_1818_, 0);
v_safety_1822_ = lean_ctor_get_uint8(v_val_1821_, sizeof(void*)*4);
v___x_1823_ = 0;
v___x_1824_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_1822_, v___x_1823_);
return v___x_1824_;
}
case 3:
{
lean_object* v_val_1825_; uint8_t v_isUnsafe_1826_; 
v_val_1825_ = lean_ctor_get(v_x_1818_, 0);
v_isUnsafe_1826_ = lean_ctor_get_uint8(v_val_1825_, sizeof(void*)*3);
return v_isUnsafe_1826_;
}
case 5:
{
lean_object* v_val_1827_; uint8_t v_isUnsafe_1828_; 
v_val_1827_ = lean_ctor_get(v_x_1818_, 0);
v_isUnsafe_1828_ = lean_ctor_get_uint8(v_val_1827_, sizeof(void*)*6 + 1);
return v_isUnsafe_1828_;
}
case 6:
{
lean_object* v_val_1829_; uint8_t v_isUnsafe_1830_; 
v_val_1829_ = lean_ctor_get(v_x_1818_, 0);
v_isUnsafe_1830_ = lean_ctor_get_uint8(v_val_1829_, sizeof(void*)*5);
return v_isUnsafe_1830_;
}
case 7:
{
lean_object* v_val_1831_; uint8_t v_isUnsafe_1832_; 
v_val_1831_ = lean_ctor_get(v_x_1818_, 0);
v_isUnsafe_1832_ = lean_ctor_get_uint8(v_val_1831_, sizeof(void*)*7 + 1);
return v_isUnsafe_1832_;
}
default: 
{
uint8_t v___x_1833_; 
v___x_1833_ = 0;
return v___x_1833_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isUnsafe___boxed(lean_object* v_x_1834_){
_start:
{
uint8_t v_res_1835_; lean_object* v_r_1836_; 
v_res_1835_ = l_Lean_ConstantInfo_isUnsafe(v_x_1834_);
lean_dec_ref(v_x_1834_);
v_r_1836_ = lean_box(v_res_1835_);
return v_r_1836_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isPartial(lean_object* v_x_1837_){
_start:
{
if (lean_obj_tag(v_x_1837_) == 1)
{
lean_object* v_val_1838_; uint8_t v_safety_1839_; uint8_t v___x_1840_; uint8_t v___x_1841_; 
v_val_1838_ = lean_ctor_get(v_x_1837_, 0);
v_safety_1839_ = lean_ctor_get_uint8(v_val_1838_, sizeof(void*)*4);
v___x_1840_ = 2;
v___x_1841_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_1839_, v___x_1840_);
return v___x_1841_;
}
else
{
uint8_t v___x_1842_; 
v___x_1842_ = 0;
return v___x_1842_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isPartial___boxed(lean_object* v_x_1843_){
_start:
{
uint8_t v_res_1844_; lean_object* v_r_1845_; 
v_res_1844_ = l_Lean_ConstantInfo_isPartial(v_x_1843_);
lean_dec_ref(v_x_1843_);
v_r_1845_ = lean_box(v_res_1844_);
return v_r_1845_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name(lean_object* v_d_1846_){
_start:
{
lean_object* v___x_1847_; lean_object* v_name_1848_; 
v___x_1847_ = l_Lean_ConstantInfo_toConstantVal(v_d_1846_);
v_name_1848_ = lean_ctor_get(v___x_1847_, 0);
lean_inc(v_name_1848_);
lean_dec_ref(v___x_1847_);
return v_name_1848_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_name___boxed(lean_object* v_d_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l_Lean_ConstantInfo_name(v_d_1849_);
lean_dec_ref(v_d_1849_);
return v_res_1850_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams(lean_object* v_d_1851_){
_start:
{
lean_object* v___x_1852_; lean_object* v_levelParams_1853_; 
v___x_1852_ = l_Lean_ConstantInfo_toConstantVal(v_d_1851_);
v_levelParams_1853_ = lean_ctor_get(v___x_1852_, 1);
lean_inc(v_levelParams_1853_);
lean_dec_ref(v___x_1852_);
return v_levelParams_1853_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_levelParams___boxed(lean_object* v_d_1854_){
_start:
{
lean_object* v_res_1855_; 
v_res_1855_ = l_Lean_ConstantInfo_levelParams(v_d_1854_);
lean_dec_ref(v_d_1854_);
return v_res_1855_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams(lean_object* v_d_1856_){
_start:
{
lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1857_ = l_Lean_ConstantInfo_levelParams(v_d_1856_);
v___x_1858_ = l_List_lengthTR___redArg(v___x_1857_);
lean_dec(v___x_1857_);
return v___x_1858_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_numLevelParams___boxed(lean_object* v_d_1859_){
_start:
{
lean_object* v_res_1860_; 
v_res_1860_ = l_Lean_ConstantInfo_numLevelParams(v_d_1859_);
lean_dec_ref(v_d_1859_);
return v_res_1860_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type(lean_object* v_d_1861_){
_start:
{
lean_object* v___x_1862_; lean_object* v_type_1863_; 
v___x_1862_ = l_Lean_ConstantInfo_toConstantVal(v_d_1861_);
v_type_1863_ = lean_ctor_get(v___x_1862_, 2);
lean_inc_ref(v_type_1863_);
lean_dec_ref(v___x_1862_);
return v_type_1863_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_type___boxed(lean_object* v_d_1864_){
_start:
{
lean_object* v_res_1865_; 
v_res_1865_ = l_Lean_ConstantInfo_type(v_d_1864_);
lean_dec_ref(v_d_1864_);
return v_res_1865_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f(lean_object* v_info_1866_, uint8_t v_allowOpaque_1867_){
_start:
{
switch(lean_obj_tag(v_info_1866_))
{
case 1:
{
lean_object* v_val_1868_; lean_object* v___x_1870_; uint8_t v_isShared_1871_; uint8_t v_isSharedCheck_1876_; 
v_val_1868_ = lean_ctor_get(v_info_1866_, 0);
v_isSharedCheck_1876_ = !lean_is_exclusive(v_info_1866_);
if (v_isSharedCheck_1876_ == 0)
{
v___x_1870_ = v_info_1866_;
v_isShared_1871_ = v_isSharedCheck_1876_;
goto v_resetjp_1869_;
}
else
{
lean_inc(v_val_1868_);
lean_dec(v_info_1866_);
v___x_1870_ = lean_box(0);
v_isShared_1871_ = v_isSharedCheck_1876_;
goto v_resetjp_1869_;
}
v_resetjp_1869_:
{
lean_object* v_value_1872_; lean_object* v___x_1874_; 
v_value_1872_ = lean_ctor_get(v_val_1868_, 1);
lean_inc_ref(v_value_1872_);
lean_dec_ref(v_val_1868_);
if (v_isShared_1871_ == 0)
{
lean_ctor_set(v___x_1870_, 0, v_value_1872_);
v___x_1874_ = v___x_1870_;
goto v_reusejp_1873_;
}
else
{
lean_object* v_reuseFailAlloc_1875_; 
v_reuseFailAlloc_1875_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1875_, 0, v_value_1872_);
v___x_1874_ = v_reuseFailAlloc_1875_;
goto v_reusejp_1873_;
}
v_reusejp_1873_:
{
return v___x_1874_;
}
}
}
case 2:
{
lean_object* v_val_1877_; lean_object* v___x_1879_; uint8_t v_isShared_1880_; uint8_t v_isSharedCheck_1886_; 
v_val_1877_ = lean_ctor_get(v_info_1866_, 0);
v_isSharedCheck_1886_ = !lean_is_exclusive(v_info_1866_);
if (v_isSharedCheck_1886_ == 0)
{
v___x_1879_ = v_info_1866_;
v_isShared_1880_ = v_isSharedCheck_1886_;
goto v_resetjp_1878_;
}
else
{
lean_inc(v_val_1877_);
lean_dec(v_info_1866_);
v___x_1879_ = lean_box(0);
v_isShared_1880_ = v_isSharedCheck_1886_;
goto v_resetjp_1878_;
}
v_resetjp_1878_:
{
if (v_allowOpaque_1867_ == 0)
{
lean_object* v___x_1881_; 
lean_del_object(v___x_1879_);
lean_dec_ref(v_val_1877_);
v___x_1881_ = lean_box(0);
return v___x_1881_;
}
else
{
lean_object* v_value_1882_; lean_object* v___x_1884_; 
v_value_1882_ = lean_ctor_get(v_val_1877_, 1);
lean_inc_ref(v_value_1882_);
lean_dec_ref(v_val_1877_);
if (v_isShared_1880_ == 0)
{
lean_ctor_set_tag(v___x_1879_, 1);
lean_ctor_set(v___x_1879_, 0, v_value_1882_);
v___x_1884_ = v___x_1879_;
goto v_reusejp_1883_;
}
else
{
lean_object* v_reuseFailAlloc_1885_; 
v_reuseFailAlloc_1885_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1885_, 0, v_value_1882_);
v___x_1884_ = v_reuseFailAlloc_1885_;
goto v_reusejp_1883_;
}
v_reusejp_1883_:
{
return v___x_1884_;
}
}
}
}
case 3:
{
lean_object* v_val_1887_; lean_object* v___x_1889_; uint8_t v_isShared_1890_; uint8_t v_isSharedCheck_1896_; 
v_val_1887_ = lean_ctor_get(v_info_1866_, 0);
v_isSharedCheck_1896_ = !lean_is_exclusive(v_info_1866_);
if (v_isSharedCheck_1896_ == 0)
{
v___x_1889_ = v_info_1866_;
v_isShared_1890_ = v_isSharedCheck_1896_;
goto v_resetjp_1888_;
}
else
{
lean_inc(v_val_1887_);
lean_dec(v_info_1866_);
v___x_1889_ = lean_box(0);
v_isShared_1890_ = v_isSharedCheck_1896_;
goto v_resetjp_1888_;
}
v_resetjp_1888_:
{
if (v_allowOpaque_1867_ == 0)
{
lean_object* v___x_1891_; 
lean_del_object(v___x_1889_);
lean_dec_ref(v_val_1887_);
v___x_1891_ = lean_box(0);
return v___x_1891_;
}
else
{
lean_object* v_value_1892_; lean_object* v___x_1894_; 
v_value_1892_ = lean_ctor_get(v_val_1887_, 1);
lean_inc_ref(v_value_1892_);
lean_dec_ref(v_val_1887_);
if (v_isShared_1890_ == 0)
{
lean_ctor_set_tag(v___x_1889_, 1);
lean_ctor_set(v___x_1889_, 0, v_value_1892_);
v___x_1894_ = v___x_1889_;
goto v_reusejp_1893_;
}
else
{
lean_object* v_reuseFailAlloc_1895_; 
v_reuseFailAlloc_1895_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1895_, 0, v_value_1892_);
v___x_1894_ = v_reuseFailAlloc_1895_;
goto v_reusejp_1893_;
}
v_reusejp_1893_:
{
return v___x_1894_;
}
}
}
}
default: 
{
lean_object* v___x_1897_; 
lean_dec_ref(v_info_1866_);
v___x_1897_ = lean_box(0);
return v___x_1897_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x3f___boxed(lean_object* v_info_1898_, lean_object* v_allowOpaque_1899_){
_start:
{
uint8_t v_allowOpaque_boxed_1900_; lean_object* v_res_1901_; 
v_allowOpaque_boxed_1900_ = lean_unbox(v_allowOpaque_1899_);
v_res_1901_ = l_Lean_ConstantInfo_value_x3f(v_info_1898_, v_allowOpaque_boxed_1900_);
return v_res_1901_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_hasValue(lean_object* v_info_1902_, uint8_t v_allowOpaque_1903_){
_start:
{
switch(lean_obj_tag(v_info_1902_))
{
case 1:
{
uint8_t v___x_1904_; 
v___x_1904_ = 1;
return v___x_1904_;
}
case 2:
{
return v_allowOpaque_1903_;
}
case 3:
{
return v_allowOpaque_1903_;
}
default: 
{
uint8_t v___x_1905_; 
v___x_1905_ = 0;
return v___x_1905_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hasValue___boxed(lean_object* v_info_1906_, lean_object* v_allowOpaque_1907_){
_start:
{
uint8_t v_allowOpaque_boxed_1908_; uint8_t v_res_1909_; lean_object* v_r_1910_; 
v_allowOpaque_boxed_1908_ = lean_unbox(v_allowOpaque_1907_);
v_res_1909_ = l_Lean_ConstantInfo_hasValue(v_info_1906_, v_allowOpaque_boxed_1908_);
lean_dec_ref(v_info_1906_);
v_r_1910_ = lean_box(v_res_1909_);
return v_r_1910_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(lean_object* v_msg_1911_){
_start:
{
lean_object* v___x_1912_; lean_object* v___x_1913_; 
v___x_1912_ = l_Lean_instInhabitedExpr;
v___x_1913_ = lean_panic_fn_borrowed(v___x_1912_, v_msg_1911_);
return v___x_1913_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__2(void){
_start:
{
lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; 
v___x_1916_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_1917_ = lean_unsigned_to_nat(62u);
v___x_1918_ = lean_unsigned_to_nat(505u);
v___x_1919_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_1920_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1921_ = l_mkPanicMessageWithDecl(v___x_1920_, v___x_1919_, v___x_1918_, v___x_1917_, v___x_1916_);
return v___x_1921_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_value_x21___closed__3(void){
_start:
{
lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; 
v___x_1922_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__1));
v___x_1923_ = lean_unsigned_to_nat(62u);
v___x_1924_ = lean_unsigned_to_nat(506u);
v___x_1925_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_1926_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1927_ = l_mkPanicMessageWithDecl(v___x_1926_, v___x_1925_, v___x_1924_, v___x_1923_, v___x_1922_);
return v___x_1927_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21(lean_object* v_info_1930_, uint8_t v_allowOpaque_1931_){
_start:
{
switch(lean_obj_tag(v_info_1930_))
{
case 1:
{
lean_object* v_val_1932_; lean_object* v_value_1933_; 
v_val_1932_ = lean_ctor_get(v_info_1930_, 0);
v_value_1933_ = lean_ctor_get(v_val_1932_, 1);
lean_inc_ref(v_value_1933_);
return v_value_1933_;
}
case 2:
{
if (v_allowOpaque_1931_ == 0)
{
lean_object* v___x_1934_; lean_object* v___x_1935_; 
v___x_1934_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__2, &l_Lean_ConstantInfo_value_x21___closed__2_once, _init_l_Lean_ConstantInfo_value_x21___closed__2);
v___x_1935_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_1934_);
return v___x_1935_;
}
else
{
lean_object* v_val_1936_; lean_object* v_value_1937_; 
v_val_1936_ = lean_ctor_get(v_info_1930_, 0);
v_value_1937_ = lean_ctor_get(v_val_1936_, 1);
lean_inc_ref(v_value_1937_);
return v_value_1937_;
}
}
case 3:
{
if (v_allowOpaque_1931_ == 0)
{
lean_object* v___x_1938_; lean_object* v___x_1939_; 
v___x_1938_ = lean_obj_once(&l_Lean_ConstantInfo_value_x21___closed__3, &l_Lean_ConstantInfo_value_x21___closed__3_once, _init_l_Lean_ConstantInfo_value_x21___closed__3);
v___x_1939_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_1938_);
return v___x_1939_;
}
else
{
lean_object* v_val_1940_; lean_object* v_value_1941_; 
v_val_1940_ = lean_ctor_get(v_info_1930_, 0);
v_value_1941_ = lean_ctor_get(v_val_1940_, 1);
lean_inc_ref(v_value_1941_);
return v_value_1941_;
}
}
default: 
{
lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; uint8_t v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; 
v___x_1942_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_1943_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__0));
v___x_1944_ = lean_unsigned_to_nat(507u);
v___x_1945_ = lean_unsigned_to_nat(31u);
v___x_1946_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__4));
v___x_1947_ = l_Lean_ConstantInfo_name(v_info_1930_);
v___x_1948_ = 1;
v___x_1949_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1947_, v___x_1948_);
v___x_1950_ = lean_string_append(v___x_1946_, v___x_1949_);
lean_dec_ref(v___x_1949_);
v___x_1951_ = ((lean_object*)(l_Lean_ConstantInfo_value_x21___closed__5));
v___x_1952_ = lean_string_append(v___x_1950_, v___x_1951_);
v___x_1953_ = l_mkPanicMessageWithDecl(v___x_1942_, v___x_1943_, v___x_1944_, v___x_1945_, v___x_1952_);
lean_dec_ref(v___x_1952_);
v___x_1954_ = l_panic___at___00Lean_ConstantInfo_value_x21_spec__0(v___x_1953_);
return v___x_1954_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_value_x21___boxed(lean_object* v_info_1955_, lean_object* v_allowOpaque_1956_){
_start:
{
uint8_t v_allowOpaque_boxed_1957_; lean_object* v_res_1958_; 
v_allowOpaque_boxed_1957_ = lean_unbox(v_allowOpaque_1956_);
v_res_1958_ = l_Lean_ConstantInfo_value_x21(v_info_1955_, v_allowOpaque_boxed_1957_);
lean_dec_ref(v_info_1955_);
return v_res_1958_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints(lean_object* v_x_1959_){
_start:
{
if (lean_obj_tag(v_x_1959_) == 1)
{
lean_object* v_val_1960_; lean_object* v_hints_1961_; 
v_val_1960_ = lean_ctor_get(v_x_1959_, 0);
v_hints_1961_ = lean_ctor_get(v_val_1960_, 2);
lean_inc(v_hints_1961_);
return v_hints_1961_;
}
else
{
lean_object* v___x_1962_; 
v___x_1962_ = lean_box(0);
return v___x_1962_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_hints___boxed(lean_object* v_x_1963_){
_start:
{
lean_object* v_res_1964_; 
v_res_1964_ = l_Lean_ConstantInfo_hints(v_x_1963_);
lean_dec_ref(v_x_1963_);
return v_res_1964_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isCtor(lean_object* v_x_1965_){
_start:
{
if (lean_obj_tag(v_x_1965_) == 6)
{
uint8_t v___x_1966_; 
v___x_1966_ = 1;
return v___x_1966_;
}
else
{
uint8_t v___x_1967_; 
v___x_1967_ = 0;
return v___x_1967_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isCtor___boxed(lean_object* v_x_1968_){
_start:
{
uint8_t v_res_1969_; lean_object* v_r_1970_; 
v_res_1969_ = l_Lean_ConstantInfo_isCtor(v_x_1968_);
lean_dec_ref(v_x_1968_);
v_r_1970_ = lean_box(v_res_1969_);
return v_r_1970_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isAxiom(lean_object* v_x_1971_){
_start:
{
if (lean_obj_tag(v_x_1971_) == 0)
{
uint8_t v___x_1972_; 
v___x_1972_ = 1;
return v___x_1972_;
}
else
{
uint8_t v___x_1973_; 
v___x_1973_ = 0;
return v___x_1973_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isAxiom___boxed(lean_object* v_x_1974_){
_start:
{
uint8_t v_res_1975_; lean_object* v_r_1976_; 
v_res_1975_ = l_Lean_ConstantInfo_isAxiom(v_x_1974_);
lean_dec_ref(v_x_1974_);
v_r_1976_ = lean_box(v_res_1975_);
return v_r_1976_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isInductive(lean_object* v_x_1977_){
_start:
{
if (lean_obj_tag(v_x_1977_) == 5)
{
uint8_t v___x_1978_; 
v___x_1978_ = 1;
return v___x_1978_;
}
else
{
uint8_t v___x_1979_; 
v___x_1979_ = 0;
return v___x_1979_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isInductive___boxed(lean_object* v_x_1980_){
_start:
{
uint8_t v_res_1981_; lean_object* v_r_1982_; 
v_res_1981_ = l_Lean_ConstantInfo_isInductive(v_x_1980_);
lean_dec_ref(v_x_1980_);
v_r_1982_ = lean_box(v_res_1981_);
return v_r_1982_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isDefinition(lean_object* v_x_1983_){
_start:
{
if (lean_obj_tag(v_x_1983_) == 1)
{
uint8_t v___x_1984_; 
v___x_1984_ = 1;
return v___x_1984_;
}
else
{
uint8_t v___x_1985_; 
v___x_1985_ = 0;
return v___x_1985_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isDefinition___boxed(lean_object* v_x_1986_){
_start:
{
uint8_t v_res_1987_; lean_object* v_r_1988_; 
v_res_1987_ = l_Lean_ConstantInfo_isDefinition(v_x_1986_);
lean_dec_ref(v_x_1986_);
v_r_1988_ = lean_box(v_res_1987_);
return v_r_1988_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstantInfo_isTheorem(lean_object* v_x_1989_){
_start:
{
if (lean_obj_tag(v_x_1989_) == 2)
{
uint8_t v___x_1990_; 
v___x_1990_ = 1;
return v___x_1990_;
}
else
{
uint8_t v___x_1991_; 
v___x_1991_ = 0;
return v___x_1991_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_isTheorem___boxed(lean_object* v_x_1992_){
_start:
{
uint8_t v_res_1993_; lean_object* v_r_1994_; 
v_res_1993_ = l_Lean_ConstantInfo_isTheorem(v_x_1992_);
lean_dec_ref(v_x_1992_);
v_r_1994_ = lean_box(v_res_1993_);
return v_r_1994_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(lean_object* v_msg_1995_){
_start:
{
lean_object* v___x_1996_; lean_object* v___x_1997_; 
v___x_1996_ = l_Lean_instInhabitedInductiveVal_default;
v___x_1997_ = lean_panic_fn_borrowed(v___x_1996_, v_msg_1995_);
return v___x_1997_;
}
}
static lean_object* _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2(void){
_start:
{
lean_object* v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; 
v___x_2000_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__1));
v___x_2001_ = lean_unsigned_to_nat(9u);
v___x_2002_ = lean_unsigned_to_nat(535u);
v___x_2003_ = ((lean_object*)(l_Lean_ConstantInfo_inductiveVal_x21___closed__0));
v___x_2004_ = ((lean_object*)(l_Lean_Declaration_definitionVal_x21___closed__0));
v___x_2005_ = l_mkPanicMessageWithDecl(v___x_2004_, v___x_2003_, v___x_2002_, v___x_2001_, v___x_2000_);
return v___x_2005_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21(lean_object* v_x_2006_){
_start:
{
if (lean_obj_tag(v_x_2006_) == 5)
{
lean_object* v_val_2007_; 
v_val_2007_ = lean_ctor_get(v_x_2006_, 0);
lean_inc_ref(v_val_2007_);
return v_val_2007_;
}
else
{
lean_object* v___x_2008_; lean_object* v___x_2009_; 
v___x_2008_ = lean_obj_once(&l_Lean_ConstantInfo_inductiveVal_x21___closed__2, &l_Lean_ConstantInfo_inductiveVal_x21___closed__2_once, _init_l_Lean_ConstantInfo_inductiveVal_x21___closed__2);
v___x_2009_ = l_panic___at___00Lean_ConstantInfo_inductiveVal_x21_spec__0(v___x_2008_);
return v___x_2009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_inductiveVal_x21___boxed(lean_object* v_x_2010_){
_start:
{
lean_object* v_res_2011_; 
v_res_2011_ = l_Lean_ConstantInfo_inductiveVal_x21(v_x_2010_);
lean_dec_ref(v_x_2010_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all(lean_object* v_x_2012_){
_start:
{
switch(lean_obj_tag(v_x_2012_))
{
case 5:
{
lean_object* v_val_2013_; lean_object* v_all_2014_; 
v_val_2013_ = lean_ctor_get(v_x_2012_, 0);
v_all_2014_ = lean_ctor_get(v_val_2013_, 3);
lean_inc(v_all_2014_);
return v_all_2014_;
}
case 1:
{
lean_object* v_val_2015_; lean_object* v_all_2016_; 
v_val_2015_ = lean_ctor_get(v_x_2012_, 0);
v_all_2016_ = lean_ctor_get(v_val_2015_, 3);
lean_inc(v_all_2016_);
return v_all_2016_;
}
case 2:
{
lean_object* v_val_2017_; lean_object* v_all_2018_; 
v_val_2017_ = lean_ctor_get(v_x_2012_, 0);
v_all_2018_ = lean_ctor_get(v_val_2017_, 2);
lean_inc(v_all_2018_);
return v_all_2018_;
}
case 3:
{
lean_object* v_val_2019_; lean_object* v_all_2020_; 
v_val_2019_ = lean_ctor_get(v_x_2012_, 0);
v_all_2020_ = lean_ctor_get(v_val_2019_, 2);
lean_inc(v_all_2020_);
return v_all_2020_;
}
default: 
{
lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; 
v___x_2021_ = l_Lean_ConstantInfo_name(v_x_2012_);
v___x_2022_ = lean_box(0);
v___x_2023_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2023_, 0, v___x_2021_);
lean_ctor_set(v___x_2023_, 1, v___x_2022_);
return v___x_2023_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstantInfo_all___boxed(lean_object* v_x_2024_){
_start:
{
lean_object* v_res_2025_; 
v_res_2025_ = l_Lean_ConstantInfo_all(v_x_2024_);
lean_dec_ref(v_x_2024_);
return v_res_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkRecName(lean_object* v_declName_2026_){
_start:
{
lean_object* v___x_2027_; lean_object* v___x_2028_; 
v___x_2027_ = ((lean_object*)(l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_Declaration_getNames_spec__1___closed__0));
v___x_2028_ = l_Lean_Name_str___override(v_declName_2026_, v___x_2027_);
return v___x_2028_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedReducibilityHints_default = _init_l_Lean_instInhabitedReducibilityHints_default();
lean_mark_persistent(l_Lean_instInhabitedReducibilityHints_default);
l_Lean_instInhabitedReducibilityHints = _init_l_Lean_instInhabitedReducibilityHints();
lean_mark_persistent(l_Lean_instInhabitedReducibilityHints);
l_Lean_instInhabitedConstantVal_default = _init_l_Lean_instInhabitedConstantVal_default();
lean_mark_persistent(l_Lean_instInhabitedConstantVal_default);
l_Lean_instInhabitedConstantVal = _init_l_Lean_instInhabitedConstantVal();
lean_mark_persistent(l_Lean_instInhabitedConstantVal);
l_Lean_instInhabitedAxiomVal_default = _init_l_Lean_instInhabitedAxiomVal_default();
lean_mark_persistent(l_Lean_instInhabitedAxiomVal_default);
l_Lean_instInhabitedAxiomVal = _init_l_Lean_instInhabitedAxiomVal();
lean_mark_persistent(l_Lean_instInhabitedAxiomVal);
l_Lean_instInhabitedDefinitionSafety_default = _init_l_Lean_instInhabitedDefinitionSafety_default();
l_Lean_instInhabitedDefinitionSafety = _init_l_Lean_instInhabitedDefinitionSafety();
l_Lean_instInhabitedDefinitionVal_default = _init_l_Lean_instInhabitedDefinitionVal_default();
lean_mark_persistent(l_Lean_instInhabitedDefinitionVal_default);
l_Lean_instInhabitedDefinitionVal = _init_l_Lean_instInhabitedDefinitionVal();
lean_mark_persistent(l_Lean_instInhabitedDefinitionVal);
l_Lean_instInhabitedTheoremVal_default = _init_l_Lean_instInhabitedTheoremVal_default();
lean_mark_persistent(l_Lean_instInhabitedTheoremVal_default);
l_Lean_instInhabitedTheoremVal = _init_l_Lean_instInhabitedTheoremVal();
lean_mark_persistent(l_Lean_instInhabitedTheoremVal);
l_Lean_instInhabitedOpaqueVal_default = _init_l_Lean_instInhabitedOpaqueVal_default();
lean_mark_persistent(l_Lean_instInhabitedOpaqueVal_default);
l_Lean_instInhabitedOpaqueVal = _init_l_Lean_instInhabitedOpaqueVal();
lean_mark_persistent(l_Lean_instInhabitedOpaqueVal);
l_Lean_instInhabitedConstructor_default = _init_l_Lean_instInhabitedConstructor_default();
lean_mark_persistent(l_Lean_instInhabitedConstructor_default);
l_Lean_instInhabitedConstructor = _init_l_Lean_instInhabitedConstructor();
lean_mark_persistent(l_Lean_instInhabitedConstructor);
l_Lean_instInhabitedInductiveType_default = _init_l_Lean_instInhabitedInductiveType_default();
lean_mark_persistent(l_Lean_instInhabitedInductiveType_default);
l_Lean_instInhabitedInductiveType = _init_l_Lean_instInhabitedInductiveType();
lean_mark_persistent(l_Lean_instInhabitedInductiveType);
l_Lean_instInhabitedDeclaration_default = _init_l_Lean_instInhabitedDeclaration_default();
lean_mark_persistent(l_Lean_instInhabitedDeclaration_default);
l_Lean_instInhabitedDeclaration = _init_l_Lean_instInhabitedDeclaration();
lean_mark_persistent(l_Lean_instInhabitedDeclaration);
l_Lean_instInhabitedInductiveVal_default = _init_l_Lean_instInhabitedInductiveVal_default();
lean_mark_persistent(l_Lean_instInhabitedInductiveVal_default);
l_Lean_instInhabitedInductiveVal = _init_l_Lean_instInhabitedInductiveVal();
lean_mark_persistent(l_Lean_instInhabitedInductiveVal);
l_Lean_instInhabitedConstructorVal_default = _init_l_Lean_instInhabitedConstructorVal_default();
lean_mark_persistent(l_Lean_instInhabitedConstructorVal_default);
l_Lean_instInhabitedConstructorVal = _init_l_Lean_instInhabitedConstructorVal();
lean_mark_persistent(l_Lean_instInhabitedConstructorVal);
l_Lean_instInhabitedRecursorRule_default = _init_l_Lean_instInhabitedRecursorRule_default();
lean_mark_persistent(l_Lean_instInhabitedRecursorRule_default);
l_Lean_instInhabitedRecursorRule = _init_l_Lean_instInhabitedRecursorRule();
lean_mark_persistent(l_Lean_instInhabitedRecursorRule);
l_Lean_instInhabitedRecursorVal_default = _init_l_Lean_instInhabitedRecursorVal_default();
lean_mark_persistent(l_Lean_instInhabitedRecursorVal_default);
l_Lean_instInhabitedRecursorVal = _init_l_Lean_instInhabitedRecursorVal();
lean_mark_persistent(l_Lean_instInhabitedRecursorVal);
l_Lean_instInhabitedQuotKind_default = _init_l_Lean_instInhabitedQuotKind_default();
l_Lean_instInhabitedQuotKind = _init_l_Lean_instInhabitedQuotKind();
l_Lean_instInhabitedQuotVal_default = _init_l_Lean_instInhabitedQuotVal_default();
lean_mark_persistent(l_Lean_instInhabitedQuotVal_default);
l_Lean_instInhabitedQuotVal = _init_l_Lean_instInhabitedQuotVal();
lean_mark_persistent(l_Lean_instInhabitedQuotVal);
l_Lean_instInhabitedConstantInfo_default = _init_l_Lean_instInhabitedConstantInfo_default();
lean_mark_persistent(l_Lean_instInhabitedConstantInfo_default);
l_Lean_instInhabitedConstantInfo = _init_l_Lean_instInhabitedConstantInfo();
lean_mark_persistent(l_Lean_instInhabitedConstantInfo);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Declaration(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_UInt(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Declaration(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_UInt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Declaration(builtin);
}
#ifdef __cplusplus
}
#endif
