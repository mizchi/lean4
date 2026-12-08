// Lean compiler output
// Module: Init.Data.AC
// Imports: public import Init.GetElem import Init.ByCases import Init.PropLemmas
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
lean_object* l_List_get_x3fInternal___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_op_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_op_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Data_AC_instInhabitedExpr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Data_AC_instInhabitedExpr_default___closed__0 = (const lean_object*)&l_Lean_Data_AC_instInhabitedExpr_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Data_AC_instInhabitedExpr_default = (const lean_object*)&l_Lean_Data_AC_instInhabitedExpr_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Data_AC_instInhabitedExpr = (const lean_object*)&l_Lean_Data_AC_instInhabitedExpr_default___closed__0_value;
static const lean_string_object l_Lean_Data_AC_instReprExpr_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Data.AC.Expr.var"};
static const lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__0 = (const lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__0_value;
static const lean_ctor_object l_Lean_Data_AC_instReprExpr_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__0_value)}};
static const lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__1 = (const lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__1_value;
static const lean_ctor_object l_Lean_Data_AC_instReprExpr_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__2 = (const lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__2_value;
static lean_once_cell_t l_Lean_Data_AC_instReprExpr_repr___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__3;
static lean_once_cell_t l_Lean_Data_AC_instReprExpr_repr___usize___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__4;
static const lean_string_object l_Lean_Data_AC_instReprExpr_repr___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Data.AC.Expr.op"};
static const lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__5 = (const lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__5_value;
static const lean_ctor_object l_Lean_Data_AC_instReprExpr_repr___usize___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__5_value)}};
static const lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__6 = (const lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__6_value;
static const lean_ctor_object l_Lean_Data_AC_instReprExpr_repr___usize___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___closed__7 = (const lean_object*)&l_Lean_Data_AC_instReprExpr_repr___usize___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Data_AC_instReprExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instReprExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instReprExpr___closed__0 = (const lean_object*)&l_Lean_Data_AC_instReprExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Data_AC_instReprExpr = (const lean_object*)&l_Lean_Data_AC_instReprExpr___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Data_AC_instBEqExpr_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instBEqExpr_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Data_AC_instBEqExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instBEqExpr_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instBEqExpr___closed__0 = (const lean_object*)&l_Lean_Data_AC_instBEqExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Data_AC_instBEqExpr = (const lean_object*)&l_Lean_Data_AC_instBEqExpr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Data_AC_instContextInformationContext___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Data_AC_instContextInformationContext___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Data_AC_instContextInformationContext___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___lam__2___boxed(lean_object*);
static const lean_closure_object l_Lean_Data_AC_instContextInformationContext___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instContextInformationContext___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___closed__0 = (const lean_object*)&l_Lean_Data_AC_instContextInformationContext___redArg___closed__0_value;
static const lean_closure_object l_Lean_Data_AC_instContextInformationContext___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instContextInformationContext___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___closed__1 = (const lean_object*)&l_Lean_Data_AC_instContextInformationContext___redArg___closed__1_value;
static const lean_closure_object l_Lean_Data_AC_instContextInformationContext___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instContextInformationContext___redArg___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___closed__2 = (const lean_object*)&l_Lean_Data_AC_instContextInformationContext___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Data_AC_instContextInformationContext___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Data_AC_instContextInformationContext___redArg___closed__0_value),((lean_object*)&l_Lean_Data_AC_instContextInformationContext___redArg___closed__1_value),((lean_object*)&l_Lean_Data_AC_instContextInformationContext___redArg___closed__2_value)}};
static const lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___closed__3 = (const lean_object*)&l_Lean_Data_AC_instContextInformationContext___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg();
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Data_AC_instContextInformationContext___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_AC_instContextInformationContext___closed__0;
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Data_AC_instEvalInformationContext___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instEvalInformationContext___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___closed__0 = (const lean_object*)&l_Lean_Data_AC_instEvalInformationContext___redArg___closed__0_value;
static const lean_closure_object l_Lean_Data_AC_instEvalInformationContext___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instEvalInformationContext___redArg___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___closed__1 = (const lean_object*)&l_Lean_Data_AC_instEvalInformationContext___redArg___closed__1_value;
static const lean_closure_object l_Lean_Data_AC_instEvalInformationContext___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Data_AC_instEvalInformationContext___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___closed__2 = (const lean_object*)&l_Lean_Data_AC_instEvalInformationContext___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Data_AC_instEvalInformationContext___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Data_AC_instEvalInformationContext___redArg___closed__0_value),((lean_object*)&l_Lean_Data_AC_instEvalInformationContext___redArg___closed__1_value),((lean_object*)&l_Lean_Data_AC_instEvalInformationContext___redArg___closed__2_value)}};
static const lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___closed__3 = (const lean_object*)&l_Lean_Data_AC_instEvalInformationContext___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg();
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Data_AC_instEvalInformationContext___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Data_AC_instEvalInformationContext___closed__0;
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_toList(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_toList___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_evalList___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_evalList___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_evalList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_insert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_sort_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_sort(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_mergeIdem_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_mergeIdem(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_insert_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_insert_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_mergeIdem_loop_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_mergeIdem_loop_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Option_isSome_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Option_isSome_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_evalList_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_evalList_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_sort_loop_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_sort_loop_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_eval_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_eval_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__List_append_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__List_append_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Data_AC_Expr_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_x_7_; lean_object* v___x_8_; 
v_x_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_x_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_x_7_);
return v___x_8_;
}
else
{
lean_object* v_lhs_9_; lean_object* v_rhs_10_; lean_object* v___x_11_; 
v_lhs_9_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_lhs_9_);
v_rhs_10_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_rhs_10_);
lean_dec_ref_known(v_t_5_, 2);
v___x_11_ = lean_apply_2(v_k_6_, v_lhs_9_, v_rhs_10_);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorElim(lean_object* v_motive_12_, lean_object* v_ctorIdx_13_, lean_object* v_t_14_, lean_object* v_h_15_, lean_object* v_k_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Lean_Data_AC_Expr_ctorElim___redArg(v_t_14_, v_k_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_ctorElim___boxed(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_Data_AC_Expr_ctorElim(v_motive_18_, v_ctorIdx_19_, v_t_20_, v_h_21_, v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_var_elim___redArg(lean_object* v_t_24_, lean_object* v_var_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lean_Data_AC_Expr_ctorElim___redArg(v_t_24_, v_var_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_var_elim(lean_object* v_motive_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_var_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_Data_AC_Expr_ctorElim___redArg(v_t_28_, v_var_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_op_elim___redArg(lean_object* v_t_32_, lean_object* v_op_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_Data_AC_Expr_ctorElim___redArg(v_t_32_, v_op_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_op_elim(lean_object* v_motive_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_op_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_Data_AC_Expr_ctorElim___redArg(v_t_36_, v_op_38_);
return v___x_39_;
}
}
static lean_object* _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__3(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = lean_unsigned_to_nat(2u);
v___x_51_ = lean_nat_to_int(v___x_50_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__4(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = lean_unsigned_to_nat(1u);
v___x_53_ = lean_nat_to_int(v___x_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr___usize(lean_object* v_x_60_, size_t v_prec_61_){
_start:
{
lean_object* v_prec_62_; 
v_prec_62_ = lean_usize_to_nat(v_prec_61_);
if (lean_obj_tag(v_x_60_) == 0)
{
lean_object* v_x_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_83_; 
v_x_63_ = lean_ctor_get(v_x_60_, 0);
v_isSharedCheck_83_ = !lean_is_exclusive(v_x_60_);
if (v_isSharedCheck_83_ == 0)
{
v___x_65_ = v_x_60_;
v_isShared_66_ = v_isSharedCheck_83_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_x_63_);
lean_dec(v_x_60_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_83_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
lean_object* v___y_68_; size_t v___x_79_; uint8_t v___x_80_; 
v___x_79_ = ((size_t)1024ULL);
v___x_80_ = lean_usize_dec_le(v___x_79_, v_prec_61_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__3);
v___y_68_ = v___x_81_;
goto v___jp_67_;
}
else
{
lean_object* v___x_82_; 
v___x_82_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__4);
v___y_68_ = v___x_82_;
goto v___jp_67_;
}
v___jp_67_:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_72_; 
v___x_69_ = ((lean_object*)(l_Lean_Data_AC_instReprExpr_repr___usize___closed__2));
v___x_70_ = l_Nat_reprFast(v_x_63_);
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
v___x_77_ = l_Repr_addAppParen(v___x_76_, v_prec_62_);
lean_dec(v_prec_62_);
return v___x_77_;
}
}
}
}
else
{
lean_object* v_lhs_84_; lean_object* v_rhs_85_; lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_109_; 
v_lhs_84_ = lean_ctor_get(v_x_60_, 0);
v_rhs_85_ = lean_ctor_get(v_x_60_, 1);
v_isSharedCheck_109_ = !lean_is_exclusive(v_x_60_);
if (v_isSharedCheck_109_ == 0)
{
v___x_87_ = v_x_60_;
v_isShared_88_ = v_isSharedCheck_109_;
goto v_resetjp_86_;
}
else
{
lean_inc(v_rhs_85_);
lean_inc(v_lhs_84_);
lean_dec(v_x_60_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_109_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
lean_object* v___y_90_; size_t v___x_105_; uint8_t v___x_106_; 
v___x_105_ = ((size_t)1024ULL);
v___x_106_ = lean_usize_dec_le(v___x_105_, v_prec_61_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; 
v___x_107_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__3);
v___y_90_ = v___x_107_;
goto v___jp_89_;
}
else
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__4);
v___y_90_ = v___x_108_;
goto v___jp_89_;
}
v___jp_89_:
{
lean_object* v___x_91_; lean_object* v___x_92_; size_t v___x_93_; lean_object* v___x_94_; lean_object* v___x_96_; 
v___x_91_ = lean_box(1);
v___x_92_ = ((lean_object*)(l_Lean_Data_AC_instReprExpr_repr___usize___closed__7));
v___x_93_ = ((size_t)1024ULL);
v___x_94_ = l_Lean_Data_AC_instReprExpr_repr___usize(v_lhs_84_, v___x_93_);
if (v_isShared_88_ == 0)
{
lean_ctor_set_tag(v___x_87_, 5);
lean_ctor_set(v___x_87_, 1, v___x_94_);
lean_ctor_set(v___x_87_, 0, v___x_92_);
v___x_96_ = v___x_87_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v___x_94_);
v___x_96_ = v_reuseFailAlloc_104_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; uint8_t v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_97_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v___x_91_);
v___x_98_ = l_Lean_Data_AC_instReprExpr_repr___usize(v_rhs_85_, v___x_93_);
v___x_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_97_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
lean_inc(v___y_90_);
v___x_100_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_100_, 0, v___y_90_);
lean_ctor_set(v___x_100_, 1, v___x_99_);
v___x_101_ = 0;
v___x_102_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_102_, 0, v___x_100_);
lean_ctor_set_uint8(v___x_102_, sizeof(void*)*1, v___x_101_);
v___x_103_ = l_Repr_addAppParen(v___x_102_, v_prec_62_);
lean_dec(v_prec_62_);
return v___x_103_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr(lean_object* v_x_110_, lean_object* v_prec_111_){
_start:
{
uint8_t v___x_112_; 
v___x_112_ = lean_is_scalar(v_prec_111_);
if (v___x_112_ == 0)
{
if (lean_obj_tag(v_x_110_) == 0)
{
lean_object* v_x_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_133_; 
v_x_113_ = lean_ctor_get(v_x_110_, 0);
v_isSharedCheck_133_ = !lean_is_exclusive(v_x_110_);
if (v_isSharedCheck_133_ == 0)
{
v___x_115_ = v_x_110_;
v_isShared_116_ = v_isSharedCheck_133_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_x_113_);
lean_dec(v_x_110_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_133_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___y_118_; lean_object* v___x_129_; uint8_t v___x_130_; 
v___x_129_ = lean_unsigned_to_nat(1024u);
v___x_130_ = lean_nat_dec_le(v___x_129_, v_prec_111_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; 
v___x_131_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__3);
v___y_118_ = v___x_131_;
goto v___jp_117_;
}
else
{
lean_object* v___x_132_; 
v___x_132_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__4);
v___y_118_ = v___x_132_;
goto v___jp_117_;
}
v___jp_117_:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_122_; 
v___x_119_ = ((lean_object*)(l_Lean_Data_AC_instReprExpr_repr___usize___closed__2));
v___x_120_ = l_Nat_reprFast(v_x_113_);
if (v_isShared_116_ == 0)
{
lean_ctor_set_tag(v___x_115_, 3);
lean_ctor_set(v___x_115_, 0, v___x_120_);
v___x_122_ = v___x_115_;
goto v_reusejp_121_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v___x_120_);
v___x_122_ = v_reuseFailAlloc_128_;
goto v_reusejp_121_;
}
v_reusejp_121_:
{
lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_123_, 0, v___x_119_);
lean_ctor_set(v___x_123_, 1, v___x_122_);
lean_inc(v___y_118_);
v___x_124_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_124_, 0, v___y_118_);
lean_ctor_set(v___x_124_, 1, v___x_123_);
v___x_125_ = 0;
v___x_126_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_126_, 0, v___x_124_);
lean_ctor_set_uint8(v___x_126_, sizeof(void*)*1, v___x_125_);
v___x_127_ = l_Repr_addAppParen(v___x_126_, v_prec_111_);
return v___x_127_;
}
}
}
}
else
{
lean_object* v_lhs_134_; lean_object* v_rhs_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_158_; 
v_lhs_134_ = lean_ctor_get(v_x_110_, 0);
v_rhs_135_ = lean_ctor_get(v_x_110_, 1);
v_isSharedCheck_158_ = !lean_is_exclusive(v_x_110_);
if (v_isSharedCheck_158_ == 0)
{
v___x_137_ = v_x_110_;
v_isShared_138_ = v_isSharedCheck_158_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_rhs_135_);
lean_inc(v_lhs_134_);
lean_dec(v_x_110_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_158_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_139_; lean_object* v___y_141_; uint8_t v___x_155_; 
v___x_139_ = lean_unsigned_to_nat(1024u);
v___x_155_ = lean_nat_dec_le(v___x_139_, v_prec_111_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; 
v___x_156_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__3);
v___y_141_ = v___x_156_;
goto v___jp_140_;
}
else
{
lean_object* v___x_157_; 
v___x_157_ = lean_obj_once(&l_Lean_Data_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Data_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Data_AC_instReprExpr_repr___usize___closed__4);
v___y_141_ = v___x_157_;
goto v___jp_140_;
}
v___jp_140_:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_142_ = lean_box(1);
v___x_143_ = ((lean_object*)(l_Lean_Data_AC_instReprExpr_repr___usize___closed__7));
v___x_144_ = l_Lean_Data_AC_instReprExpr_repr(v_lhs_134_, v___x_139_);
if (v_isShared_138_ == 0)
{
lean_ctor_set_tag(v___x_137_, 5);
lean_ctor_set(v___x_137_, 1, v___x_144_);
lean_ctor_set(v___x_137_, 0, v___x_143_);
v___x_146_ = v___x_137_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_143_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v___x_144_);
v___x_146_ = v_reuseFailAlloc_154_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
lean_ctor_set(v___x_147_, 1, v___x_142_);
v___x_148_ = l_Lean_Data_AC_instReprExpr_repr(v_rhs_135_, v___x_139_);
v___x_149_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_149_, 0, v___x_147_);
lean_ctor_set(v___x_149_, 1, v___x_148_);
lean_inc(v___y_141_);
v___x_150_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_150_, 0, v___y_141_);
lean_ctor_set(v___x_150_, 1, v___x_149_);
v___x_151_ = 0;
v___x_152_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_152_, 0, v___x_150_);
lean_ctor_set_uint8(v___x_152_, sizeof(void*)*1, v___x_151_);
v___x_153_ = l_Repr_addAppParen(v___x_152_, v_prec_111_);
return v___x_153_;
}
}
}
}
}
else
{
size_t v___x_159_; lean_object* v___x_160_; 
v___x_159_ = lean_usize_of_nat(v_prec_111_);
v___x_160_ = l_Lean_Data_AC_instReprExpr_repr___usize(v_x_110_, v___x_159_);
return v___x_160_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr___usize___boxed(lean_object* v_x_161_, lean_object* v_prec_162_){
_start:
{
size_t v_prec_344__boxed_163_; lean_object* v_res_164_; 
v_prec_344__boxed_163_ = lean_unbox_usize(v_prec_162_);
lean_dec(v_prec_162_);
v_res_164_ = l_Lean_Data_AC_instReprExpr_repr___usize(v_x_161_, v_prec_344__boxed_163_);
return v_res_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instReprExpr_repr___boxed(lean_object* v_x_165_, lean_object* v_prec_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Lean_Data_AC_instReprExpr_repr(v_x_165_, v_prec_166_);
lean_dec(v_prec_166_);
return v_res_167_;
}
}
LEAN_EXPORT uint8_t l_Lean_Data_AC_instBEqExpr_beq(lean_object* v_x_170_, lean_object* v_x_171_){
_start:
{
if (lean_obj_tag(v_x_170_) == 0)
{
if (lean_obj_tag(v_x_171_) == 0)
{
lean_object* v_x_172_; lean_object* v_x_173_; uint8_t v___x_174_; 
v_x_172_ = lean_ctor_get(v_x_170_, 0);
v_x_173_ = lean_ctor_get(v_x_171_, 0);
v___x_174_ = lean_nat_dec_eq(v_x_172_, v_x_173_);
return v___x_174_;
}
else
{
uint8_t v___x_175_; 
v___x_175_ = 0;
return v___x_175_;
}
}
else
{
if (lean_obj_tag(v_x_171_) == 1)
{
lean_object* v_lhs_176_; lean_object* v_rhs_177_; lean_object* v_lhs_178_; lean_object* v_rhs_179_; uint8_t v___x_180_; 
v_lhs_176_ = lean_ctor_get(v_x_170_, 0);
v_rhs_177_ = lean_ctor_get(v_x_170_, 1);
v_lhs_178_ = lean_ctor_get(v_x_171_, 0);
v_rhs_179_ = lean_ctor_get(v_x_171_, 1);
v___x_180_ = l_Lean_Data_AC_instBEqExpr_beq(v_lhs_176_, v_lhs_178_);
if (v___x_180_ == 0)
{
return v___x_180_;
}
else
{
v_x_170_ = v_rhs_177_;
v_x_171_ = v_rhs_179_;
goto _start;
}
}
else
{
uint8_t v___x_182_; 
v___x_182_ = 0;
return v___x_182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instBEqExpr_beq___boxed(lean_object* v_x_183_, lean_object* v_x_184_){
_start:
{
uint8_t v_res_185_; lean_object* v_r_186_; 
v_res_185_ = l_Lean_Data_AC_instBEqExpr_beq(v_x_183_, v_x_184_);
lean_dec_ref(v_x_184_);
lean_dec_ref(v_x_183_);
v_r_186_ = lean_box(v_res_185_);
return v_r_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var___redArg(lean_object* v_ctx_189_, lean_object* v_idx_190_){
_start:
{
lean_object* v_vars_191_; lean_object* v_arbitrary_192_; lean_object* v___x_193_; 
v_vars_191_ = lean_ctor_get(v_ctx_189_, 3);
v_arbitrary_192_ = lean_ctor_get(v_ctx_189_, 4);
v___x_193_ = l_List_get_x3fInternal___redArg(v_vars_191_, v_idx_190_);
if (lean_obj_tag(v___x_193_) == 0)
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = lean_box(0);
lean_inc(v_arbitrary_192_);
v___x_195_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_195_, 0, v_arbitrary_192_);
lean_ctor_set(v___x_195_, 1, v___x_194_);
return v___x_195_;
}
else
{
lean_object* v_val_196_; 
v_val_196_ = lean_ctor_get(v___x_193_, 0);
lean_inc(v_val_196_);
lean_dec_ref_known(v___x_193_, 1);
return v_val_196_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var___redArg___boxed(lean_object* v_ctx_197_, lean_object* v_idx_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l_Lean_Data_AC_Context_var___redArg(v_ctx_197_, v_idx_198_);
lean_dec_ref(v_ctx_197_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var(lean_object* v_00_u03b1_200_, lean_object* v_ctx_201_, lean_object* v_idx_202_){
_start:
{
lean_object* v___x_203_; 
v___x_203_ = l_Lean_Data_AC_Context_var___redArg(v_ctx_201_, v_idx_202_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Context_var___boxed(lean_object* v_00_u03b1_204_, lean_object* v_ctx_205_, lean_object* v_idx_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Lean_Data_AC_Context_var(v_00_u03b1_204_, v_ctx_205_, v_idx_206_);
lean_dec_ref(v_ctx_205_);
return v_res_207_;
}
}
LEAN_EXPORT uint8_t l_Lean_Data_AC_instContextInformationContext___redArg___lam__0(lean_object* v_ctx_208_, lean_object* v_x_209_){
_start:
{
lean_object* v___x_210_; lean_object* v_neutral_211_; 
v___x_210_ = l_Lean_Data_AC_Context_var___redArg(v_ctx_208_, v_x_209_);
v_neutral_211_ = lean_ctor_get(v___x_210_, 1);
lean_inc(v_neutral_211_);
lean_dec_ref(v___x_210_);
if (lean_obj_tag(v_neutral_211_) == 0)
{
uint8_t v___x_212_; 
v___x_212_ = 0;
return v___x_212_;
}
else
{
uint8_t v___x_213_; 
lean_dec_ref_known(v_neutral_211_, 1);
v___x_213_ = 1;
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___lam__0___boxed(lean_object* v_ctx_214_, lean_object* v_x_215_){
_start:
{
uint8_t v_res_216_; lean_object* v_r_217_; 
v_res_216_ = l_Lean_Data_AC_instContextInformationContext___redArg___lam__0(v_ctx_214_, v_x_215_);
lean_dec_ref(v_ctx_214_);
v_r_217_ = lean_box(v_res_216_);
return v_r_217_;
}
}
LEAN_EXPORT uint8_t l_Lean_Data_AC_instContextInformationContext___redArg___lam__1(lean_object* v_ctx_218_){
_start:
{
lean_object* v_comm_219_; 
v_comm_219_ = lean_ctor_get(v_ctx_218_, 1);
if (lean_obj_tag(v_comm_219_) == 0)
{
uint8_t v___x_220_; 
v___x_220_ = 0;
return v___x_220_;
}
else
{
uint8_t v___x_221_; 
v___x_221_ = 1;
return v___x_221_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___lam__1___boxed(lean_object* v_ctx_222_){
_start:
{
uint8_t v_res_223_; lean_object* v_r_224_; 
v_res_223_ = l_Lean_Data_AC_instContextInformationContext___redArg___lam__1(v_ctx_222_);
lean_dec_ref(v_ctx_222_);
v_r_224_ = lean_box(v_res_223_);
return v_r_224_;
}
}
LEAN_EXPORT uint8_t l_Lean_Data_AC_instContextInformationContext___redArg___lam__2(lean_object* v_ctx_225_){
_start:
{
lean_object* v_idem_226_; 
v_idem_226_ = lean_ctor_get(v_ctx_225_, 2);
if (lean_obj_tag(v_idem_226_) == 0)
{
uint8_t v___x_227_; 
v___x_227_ = 0;
return v___x_227_;
}
else
{
uint8_t v___x_228_; 
v___x_228_ = 1;
return v___x_228_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___lam__2___boxed(lean_object* v_ctx_229_){
_start:
{
uint8_t v_res_230_; lean_object* v_r_231_; 
v_res_230_ = l_Lean_Data_AC_instContextInformationContext___redArg___lam__2(v_ctx_229_);
lean_dec_ref(v_ctx_229_);
v_r_231_ = lean_box(v_res_230_);
return v_r_231_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg(){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = ((lean_object*)(l_Lean_Data_AC_instContextInformationContext___redArg___closed__3));
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext___redArg___boxed(lean_object* v___dummy_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_Lean_Data_AC_instContextInformationContext___redArg();
return v_res_242_;
}
}
static lean_object* _init_l_Lean_Data_AC_instContextInformationContext___closed__0(void){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = l_Lean_Data_AC_instContextInformationContext___redArg();
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instContextInformationContext(lean_object* v_00_u03b1_244_){
_start:
{
lean_object* v___x_245_; 
v___x_245_ = lean_obj_once(&l_Lean_Data_AC_instContextInformationContext___closed__0, &l_Lean_Data_AC_instContextInformationContext___closed__0_once, _init_l_Lean_Data_AC_instContextInformationContext___closed__0);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__0(lean_object* v_ctx_246_){
_start:
{
lean_object* v_arbitrary_247_; 
v_arbitrary_247_ = lean_ctor_get(v_ctx_246_, 4);
lean_inc(v_arbitrary_247_);
return v_arbitrary_247_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__0___boxed(lean_object* v_ctx_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l_Lean_Data_AC_instEvalInformationContext___redArg___lam__0(v_ctx_248_);
lean_dec_ref(v_ctx_248_);
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__1(lean_object* v_ctx_250_, lean_object* v___y_251_, lean_object* v___y_252_){
_start:
{
lean_object* v_op_253_; lean_object* v___x_254_; 
v_op_253_ = lean_ctor_get(v_ctx_250_, 0);
lean_inc(v_op_253_);
lean_dec_ref(v_ctx_250_);
v___x_254_ = lean_apply_2(v_op_253_, v___y_251_, v___y_252_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__2(lean_object* v_ctx_255_, lean_object* v_idx_256_){
_start:
{
lean_object* v___x_257_; lean_object* v_value_258_; 
v___x_257_ = l_Lean_Data_AC_Context_var___redArg(v_ctx_255_, v_idx_256_);
v_value_258_ = lean_ctor_get(v___x_257_, 0);
lean_inc(v_value_258_);
lean_dec_ref(v___x_257_);
return v_value_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___lam__2___boxed(lean_object* v_ctx_259_, lean_object* v_idx_260_){
_start:
{
lean_object* v_res_261_; 
v_res_261_ = l_Lean_Data_AC_instEvalInformationContext___redArg___lam__2(v_ctx_259_, v_idx_260_);
lean_dec_ref(v_ctx_259_);
return v_res_261_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg(){
_start:
{
lean_object* v___x_270_; 
v___x_270_ = ((lean_object*)(l_Lean_Data_AC_instEvalInformationContext___redArg___closed__3));
return v___x_270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext___redArg___boxed(lean_object* v___dummy_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Lean_Data_AC_instEvalInformationContext___redArg();
return v_res_272_;
}
}
static lean_object* _init_l_Lean_Data_AC_instEvalInformationContext___closed__0(void){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = l_Lean_Data_AC_instEvalInformationContext___redArg();
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_instEvalInformationContext(lean_object* v_00_u03b1_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = lean_obj_once(&l_Lean_Data_AC_instEvalInformationContext___closed__0, &l_Lean_Data_AC_instEvalInformationContext___closed__0_once, _init_l_Lean_Data_AC_instEvalInformationContext___closed__0);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat___redArg(lean_object* v_arbitrary_276_, lean_object* v_evalOp_277_, lean_object* v_evalVar_278_, lean_object* v_ctx_279_, lean_object* v_x_280_){
_start:
{
if (lean_obj_tag(v_x_280_) == 0)
{
lean_object* v_x_281_; lean_object* v___x_282_; 
lean_dec(v_evalOp_277_);
v_x_281_ = lean_ctor_get(v_x_280_, 0);
lean_inc(v_x_281_);
lean_dec_ref_known(v_x_280_, 1);
v___x_282_ = lean_apply_2(v_evalVar_278_, v_ctx_279_, v_x_281_);
return v___x_282_;
}
else
{
lean_object* v_lhs_283_; lean_object* v_rhs_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; 
v_lhs_283_ = lean_ctor_get(v_x_280_, 0);
lean_inc_ref(v_lhs_283_);
v_rhs_284_ = lean_ctor_get(v_x_280_, 1);
lean_inc_ref(v_rhs_284_);
lean_dec_ref_known(v_x_280_, 2);
lean_inc_n(v_ctx_279_, 2);
lean_inc(v_evalVar_278_);
lean_inc_n(v_evalOp_277_, 2);
v___x_285_ = l_Lean_Data_AC_eval___flat___redArg(v_arbitrary_276_, v_evalOp_277_, v_evalVar_278_, v_ctx_279_, v_lhs_283_);
v___x_286_ = l_Lean_Data_AC_eval___flat___redArg(v_arbitrary_276_, v_evalOp_277_, v_evalVar_278_, v_ctx_279_, v_rhs_284_);
v___x_287_ = lean_apply_3(v_evalOp_277_, v_ctx_279_, v___x_285_, v___x_286_);
return v___x_287_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat___redArg___boxed(lean_object* v_arbitrary_288_, lean_object* v_evalOp_289_, lean_object* v_evalVar_290_, lean_object* v_ctx_291_, lean_object* v_x_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_Lean_Data_AC_eval___flat___redArg(v_arbitrary_288_, v_evalOp_289_, v_evalVar_290_, v_ctx_291_, v_x_292_);
lean_dec(v_arbitrary_288_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat(lean_object* v_00_u03b1_294_, lean_object* v_00_u03b2_295_, lean_object* v_arbitrary_296_, lean_object* v_evalOp_297_, lean_object* v_evalVar_298_, lean_object* v_ctx_299_, lean_object* v_x_300_){
_start:
{
lean_object* v___x_301_; 
v___x_301_ = l_Lean_Data_AC_eval___flat___redArg(v_arbitrary_296_, v_evalOp_297_, v_evalVar_298_, v_ctx_299_, v_x_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval___flat___boxed(lean_object* v_00_u03b1_302_, lean_object* v_00_u03b2_303_, lean_object* v_arbitrary_304_, lean_object* v_evalOp_305_, lean_object* v_evalVar_306_, lean_object* v_ctx_307_, lean_object* v_x_308_){
_start:
{
lean_object* v_res_309_; 
v_res_309_ = l_Lean_Data_AC_eval___flat(v_00_u03b1_302_, v_00_u03b2_303_, v_arbitrary_304_, v_evalOp_305_, v_evalVar_306_, v_ctx_307_, v_x_308_);
lean_dec(v_arbitrary_304_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_eval(lean_object* v_00_u03b1_310_, lean_object* v_00_u03b2_311_, lean_object* v_inst_312_, lean_object* v_ctx_313_, lean_object* v_x_314_){
_start:
{
lean_object* v___f_315_; lean_object* v___f_316_; lean_object* v___f_317_; lean_object* v___x_318_; 
v___f_315_ = lean_ctor_get(v_inst_312_, 0);
lean_inc(v___f_315_);
v___f_316_ = lean_ctor_get(v_inst_312_, 1);
lean_inc(v___f_316_);
v___f_317_ = lean_ctor_get(v_inst_312_, 2);
lean_inc(v___f_317_);
lean_dec_ref(v_inst_312_);
v___x_318_ = l_Lean_Data_AC_eval___flat___redArg(v___f_315_, v___f_316_, v___f_317_, v_ctx_313_, v_x_314_);
lean_dec(v___f_315_);
return v___x_318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_toList(lean_object* v_x_319_){
_start:
{
if (lean_obj_tag(v_x_319_) == 0)
{
lean_object* v_x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v_x_320_ = lean_ctor_get(v_x_319_, 0);
v___x_321_ = lean_box(0);
lean_inc(v_x_320_);
v___x_322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_322_, 0, v_x_320_);
lean_ctor_set(v___x_322_, 1, v___x_321_);
return v___x_322_;
}
else
{
lean_object* v_lhs_323_; lean_object* v_rhs_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
v_lhs_323_ = lean_ctor_get(v_x_319_, 0);
v_rhs_324_ = lean_ctor_get(v_x_319_, 1);
v___x_325_ = l_Lean_Data_AC_Expr_toList(v_lhs_323_);
v___x_326_ = l_Lean_Data_AC_Expr_toList(v_rhs_324_);
v___x_327_ = l_List_appendTR___redArg(v___x_325_, v___x_326_);
return v___x_327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_Expr_toList___boxed(lean_object* v_x_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l_Lean_Data_AC_Expr_toList(v_x_328_);
lean_dec_ref(v_x_328_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_evalList___flat___redArg(lean_object* v_arbitrary_330_, lean_object* v_evalOp_331_, lean_object* v_evalVar_332_, lean_object* v_ctx_333_, lean_object* v_x_334_){
_start:
{
if (lean_obj_tag(v_x_334_) == 0)
{
lean_object* v___x_335_; 
lean_dec(v_evalVar_332_);
lean_dec(v_evalOp_331_);
v___x_335_ = lean_apply_1(v_arbitrary_330_, v_ctx_333_);
return v___x_335_;
}
else
{
lean_object* v_tail_336_; 
v_tail_336_ = lean_ctor_get(v_x_334_, 1);
if (lean_obj_tag(v_tail_336_) == 0)
{
lean_object* v_head_337_; lean_object* v___x_338_; 
lean_dec(v_evalOp_331_);
lean_dec(v_arbitrary_330_);
v_head_337_ = lean_ctor_get(v_x_334_, 0);
lean_inc(v_head_337_);
lean_dec_ref_known(v_x_334_, 2);
v___x_338_ = lean_apply_2(v_evalVar_332_, v_ctx_333_, v_head_337_);
return v___x_338_;
}
else
{
lean_object* v_head_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; 
lean_inc(v_tail_336_);
v_head_339_ = lean_ctor_get(v_x_334_, 0);
lean_inc(v_head_339_);
lean_dec_ref_known(v_x_334_, 2);
lean_inc(v_evalVar_332_);
lean_inc_n(v_ctx_333_, 2);
v___x_340_ = lean_apply_2(v_evalVar_332_, v_ctx_333_, v_head_339_);
lean_inc(v_evalOp_331_);
v___x_341_ = l_Lean_Data_AC_evalList___flat___redArg(v_arbitrary_330_, v_evalOp_331_, v_evalVar_332_, v_ctx_333_, v_tail_336_);
v___x_342_ = lean_apply_3(v_evalOp_331_, v_ctx_333_, v___x_340_, v___x_341_);
return v___x_342_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_evalList___flat(lean_object* v_00_u03b1_343_, lean_object* v_00_u03b2_344_, lean_object* v_arbitrary_345_, lean_object* v_evalOp_346_, lean_object* v_evalVar_347_, lean_object* v_ctx_348_, lean_object* v_x_349_){
_start:
{
lean_object* v___x_350_; 
v___x_350_ = l_Lean_Data_AC_evalList___flat___redArg(v_arbitrary_345_, v_evalOp_346_, v_evalVar_347_, v_ctx_348_, v_x_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_evalList(lean_object* v_00_u03b1_351_, lean_object* v_00_u03b2_352_, lean_object* v_inst_353_, lean_object* v_ctx_354_, lean_object* v_x_355_){
_start:
{
lean_object* v___f_356_; lean_object* v___f_357_; lean_object* v___f_358_; lean_object* v___x_359_; 
v___f_356_ = lean_ctor_get(v_inst_353_, 0);
lean_inc(v___f_356_);
v___f_357_ = lean_ctor_get(v_inst_353_, 1);
lean_inc(v___f_357_);
v___f_358_ = lean_ctor_get(v_inst_353_, 2);
lean_inc(v___f_358_);
lean_dec_ref(v_inst_353_);
v___x_359_ = l_Lean_Data_AC_evalList___flat___redArg(v___f_356_, v___f_357_, v___f_358_, v_ctx_354_, v_x_355_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_insert(lean_object* v_x_360_, lean_object* v_x_361_){
_start:
{
if (lean_obj_tag(v_x_361_) == 0)
{
lean_object* v___x_362_; 
v___x_362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_362_, 0, v_x_360_);
lean_ctor_set(v___x_362_, 1, v_x_361_);
return v___x_362_;
}
else
{
lean_object* v_head_363_; lean_object* v_tail_364_; uint8_t v___x_365_; 
v_head_363_ = lean_ctor_get(v_x_361_, 0);
v_tail_364_ = lean_ctor_get(v_x_361_, 1);
v___x_365_ = lean_nat_dec_lt(v_x_360_, v_head_363_);
if (v___x_365_ == 0)
{
lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_373_; 
lean_inc(v_tail_364_);
lean_inc(v_head_363_);
v_isSharedCheck_373_ = !lean_is_exclusive(v_x_361_);
if (v_isSharedCheck_373_ == 0)
{
lean_object* v_unused_374_; lean_object* v_unused_375_; 
v_unused_374_ = lean_ctor_get(v_x_361_, 1);
lean_dec(v_unused_374_);
v_unused_375_ = lean_ctor_get(v_x_361_, 0);
lean_dec(v_unused_375_);
v___x_367_ = v_x_361_;
v_isShared_368_ = v_isSharedCheck_373_;
goto v_resetjp_366_;
}
else
{
lean_dec(v_x_361_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_373_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___x_369_; lean_object* v___x_371_; 
v___x_369_ = l_Lean_Data_AC_insert(v_x_360_, v_tail_364_);
if (v_isShared_368_ == 0)
{
lean_ctor_set(v___x_367_, 1, v___x_369_);
v___x_371_ = v___x_367_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_372_; 
v_reuseFailAlloc_372_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_372_, 0, v_head_363_);
lean_ctor_set(v_reuseFailAlloc_372_, 1, v___x_369_);
v___x_371_ = v_reuseFailAlloc_372_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
return v___x_371_;
}
}
}
else
{
lean_object* v___x_376_; 
v___x_376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_376_, 0, v_x_360_);
lean_ctor_set(v___x_376_, 1, v_x_361_);
return v___x_376_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_sort_loop(lean_object* v_a_377_, lean_object* v_a_378_){
_start:
{
if (lean_obj_tag(v_a_378_) == 0)
{
return v_a_377_;
}
else
{
lean_object* v_head_379_; lean_object* v_tail_380_; lean_object* v___x_381_; 
v_head_379_ = lean_ctor_get(v_a_378_, 0);
lean_inc(v_head_379_);
v_tail_380_ = lean_ctor_get(v_a_378_, 1);
lean_inc(v_tail_380_);
lean_dec_ref_known(v_a_378_, 2);
v___x_381_ = l_Lean_Data_AC_insert(v_head_379_, v_a_377_);
v_a_377_ = v___x_381_;
v_a_378_ = v_tail_380_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_sort(lean_object* v_xs_383_){
_start:
{
lean_object* v___x_384_; lean_object* v___x_385_; 
v___x_384_ = lean_box(0);
v___x_385_ = l_Lean_Data_AC_sort_loop(v___x_384_, v_xs_383_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_mergeIdem_loop(lean_object* v_a_386_, lean_object* v_a_387_){
_start:
{
if (lean_obj_tag(v_a_387_) == 0)
{
lean_object* v___x_388_; 
v___x_388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_388_, 0, v_a_386_);
lean_ctor_set(v___x_388_, 1, v_a_387_);
return v___x_388_;
}
else
{
lean_object* v_head_389_; lean_object* v_tail_390_; lean_object* v___x_392_; uint8_t v_isShared_393_; uint8_t v_isSharedCheck_400_; 
v_head_389_ = lean_ctor_get(v_a_387_, 0);
v_tail_390_ = lean_ctor_get(v_a_387_, 1);
v_isSharedCheck_400_ = !lean_is_exclusive(v_a_387_);
if (v_isSharedCheck_400_ == 0)
{
v___x_392_ = v_a_387_;
v_isShared_393_ = v_isSharedCheck_400_;
goto v_resetjp_391_;
}
else
{
lean_inc(v_tail_390_);
lean_inc(v_head_389_);
lean_dec(v_a_387_);
v___x_392_ = lean_box(0);
v_isShared_393_ = v_isSharedCheck_400_;
goto v_resetjp_391_;
}
v_resetjp_391_:
{
uint8_t v___x_394_; 
v___x_394_ = lean_nat_dec_eq(v_a_386_, v_head_389_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; lean_object* v___x_397_; 
v___x_395_ = l_Lean_Data_AC_mergeIdem_loop(v_head_389_, v_tail_390_);
if (v_isShared_393_ == 0)
{
lean_ctor_set(v___x_392_, 1, v___x_395_);
lean_ctor_set(v___x_392_, 0, v_a_386_);
v___x_397_ = v___x_392_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_a_386_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v___x_395_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
else
{
lean_del_object(v___x_392_);
lean_dec(v_head_389_);
v_a_387_ = v_tail_390_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_mergeIdem(lean_object* v_xs_401_){
_start:
{
if (lean_obj_tag(v_xs_401_) == 0)
{
return v_xs_401_;
}
else
{
lean_object* v_head_402_; lean_object* v_tail_403_; lean_object* v___x_404_; 
v_head_402_ = lean_ctor_get(v_xs_401_, 0);
lean_inc(v_head_402_);
v_tail_403_ = lean_ctor_get(v_xs_401_, 1);
lean_inc(v_tail_403_);
lean_dec_ref_known(v_xs_401_, 2);
v___x_404_ = l_Lean_Data_AC_mergeIdem_loop(v_head_402_, v_tail_403_);
return v___x_404_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat___redArg(lean_object* v_isNeutral_405_, lean_object* v_isComm_406_, lean_object* v_isIdem_407_, lean_object* v_ctx_408_, lean_object* v_a_409_){
_start:
{
if (lean_obj_tag(v_a_409_) == 0)
{
lean_dec(v_ctx_408_);
lean_dec_ref(v_isNeutral_405_);
return v_a_409_;
}
else
{
lean_object* v_head_410_; lean_object* v_tail_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_422_; 
v_head_410_ = lean_ctor_get(v_a_409_, 0);
v_tail_411_ = lean_ctor_get(v_a_409_, 1);
v_isSharedCheck_422_ = !lean_is_exclusive(v_a_409_);
if (v_isSharedCheck_422_ == 0)
{
v___x_413_ = v_a_409_;
v_isShared_414_ = v_isSharedCheck_422_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_tail_411_);
lean_inc(v_head_410_);
lean_dec(v_a_409_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_422_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_415_; uint8_t v___x_416_; 
lean_inc_ref(v_isNeutral_405_);
lean_inc(v_head_410_);
lean_inc(v_ctx_408_);
v___x_415_ = lean_apply_2(v_isNeutral_405_, v_ctx_408_, v_head_410_);
v___x_416_ = lean_unbox(v___x_415_);
if (v___x_416_ == 0)
{
lean_object* v___x_417_; lean_object* v___x_419_; 
v___x_417_ = l_Lean_Data_AC_removeNeutrals_loop___flat___redArg(v_isNeutral_405_, v_isComm_406_, v_isIdem_407_, v_ctx_408_, v_tail_411_);
if (v_isShared_414_ == 0)
{
lean_ctor_set(v___x_413_, 1, v___x_417_);
v___x_419_ = v___x_413_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v_head_410_);
lean_ctor_set(v_reuseFailAlloc_420_, 1, v___x_417_);
v___x_419_ = v_reuseFailAlloc_420_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
return v___x_419_;
}
}
else
{
lean_del_object(v___x_413_);
lean_dec(v_head_410_);
v_a_409_ = v_tail_411_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat___redArg___boxed(lean_object* v_isNeutral_423_, lean_object* v_isComm_424_, lean_object* v_isIdem_425_, lean_object* v_ctx_426_, lean_object* v_a_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l_Lean_Data_AC_removeNeutrals_loop___flat___redArg(v_isNeutral_423_, v_isComm_424_, v_isIdem_425_, v_ctx_426_, v_a_427_);
lean_dec_ref(v_isIdem_425_);
lean_dec_ref(v_isComm_424_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat(lean_object* v_00_u03b1_429_, lean_object* v_isNeutral_430_, lean_object* v_isComm_431_, lean_object* v_isIdem_432_, lean_object* v_ctx_433_, lean_object* v_a_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = l_Lean_Data_AC_removeNeutrals_loop___flat___redArg(v_isNeutral_430_, v_isComm_431_, v_isIdem_432_, v_ctx_433_, v_a_434_);
return v___x_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop___flat___boxed(lean_object* v_00_u03b1_436_, lean_object* v_isNeutral_437_, lean_object* v_isComm_438_, lean_object* v_isIdem_439_, lean_object* v_ctx_440_, lean_object* v_a_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_Data_AC_removeNeutrals_loop___flat(v_00_u03b1_436_, v_isNeutral_437_, v_isComm_438_, v_isIdem_439_, v_ctx_440_, v_a_441_);
lean_dec_ref(v_isIdem_439_);
lean_dec_ref(v_isComm_438_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals_loop(lean_object* v_00_u03b1_443_, lean_object* v_info_444_, lean_object* v_ctx_445_, lean_object* v_a_446_){
_start:
{
lean_object* v___f_447_; lean_object* v___f_448_; lean_object* v___f_449_; lean_object* v___x_450_; 
v___f_447_ = lean_ctor_get(v_info_444_, 0);
lean_inc_ref(v___f_447_);
v___f_448_ = lean_ctor_get(v_info_444_, 1);
lean_inc_ref(v___f_448_);
v___f_449_ = lean_ctor_get(v_info_444_, 2);
lean_inc_ref(v___f_449_);
lean_dec_ref(v_info_444_);
v___x_450_ = l_Lean_Data_AC_removeNeutrals_loop___flat___redArg(v___f_447_, v___f_448_, v___f_449_, v_ctx_445_, v_a_446_);
lean_dec_ref(v___f_449_);
lean_dec_ref(v___f_448_);
return v___x_450_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals___redArg(lean_object* v_info_451_, lean_object* v_ctx_452_, lean_object* v_x_453_){
_start:
{
if (lean_obj_tag(v_x_453_) == 0)
{
lean_dec(v_ctx_452_);
lean_dec_ref(v_info_451_);
return v_x_453_;
}
else
{
lean_object* v_head_454_; lean_object* v___f_455_; lean_object* v___f_456_; lean_object* v___f_457_; lean_object* v___x_458_; 
v_head_454_ = lean_ctor_get(v_x_453_, 0);
lean_inc(v_head_454_);
v___f_455_ = lean_ctor_get(v_info_451_, 0);
lean_inc_ref(v___f_455_);
v___f_456_ = lean_ctor_get(v_info_451_, 1);
lean_inc_ref(v___f_456_);
v___f_457_ = lean_ctor_get(v_info_451_, 2);
lean_inc_ref(v___f_457_);
lean_dec_ref(v_info_451_);
v___x_458_ = l_Lean_Data_AC_removeNeutrals_loop___flat___redArg(v___f_455_, v___f_456_, v___f_457_, v_ctx_452_, v_x_453_);
lean_dec_ref(v___f_457_);
lean_dec_ref(v___f_456_);
if (lean_obj_tag(v___x_458_) == 0)
{
lean_object* v___x_459_; 
v___x_459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_459_, 0, v_head_454_);
lean_ctor_set(v___x_459_, 1, v___x_458_);
return v___x_459_;
}
else
{
lean_dec(v_head_454_);
return v___x_458_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_removeNeutrals(lean_object* v_00_u03b1_460_, lean_object* v_info_461_, lean_object* v_ctx_462_, lean_object* v_x_463_){
_start:
{
lean_object* v___x_464_; 
v___x_464_ = l_Lean_Data_AC_removeNeutrals___redArg(v_info_461_, v_ctx_462_, v_x_463_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm___redArg(lean_object* v_info_465_, lean_object* v_ctx_466_, lean_object* v_e_467_){
_start:
{
lean_object* v_isComm_468_; lean_object* v_isIdem_469_; lean_object* v___y_471_; lean_object* v_xs_475_; lean_object* v_xs_476_; lean_object* v___x_477_; uint8_t v___x_478_; 
v_isComm_468_ = lean_ctor_get(v_info_465_, 1);
lean_inc_ref(v_isComm_468_);
v_isIdem_469_ = lean_ctor_get(v_info_465_, 2);
lean_inc_ref(v_isIdem_469_);
v_xs_475_ = l_Lean_Data_AC_Expr_toList(v_e_467_);
lean_inc_n(v_ctx_466_, 2);
v_xs_476_ = l_Lean_Data_AC_removeNeutrals___redArg(v_info_465_, v_ctx_466_, v_xs_475_);
v___x_477_ = lean_apply_1(v_isComm_468_, v_ctx_466_);
v___x_478_ = lean_unbox(v___x_477_);
if (v___x_478_ == 0)
{
v___y_471_ = v_xs_476_;
goto v___jp_470_;
}
else
{
lean_object* v___x_479_; 
v___x_479_ = l_Lean_Data_AC_sort(v_xs_476_);
v___y_471_ = v___x_479_;
goto v___jp_470_;
}
v___jp_470_:
{
lean_object* v___x_472_; uint8_t v___x_473_; 
v___x_472_ = lean_apply_1(v_isIdem_469_, v_ctx_466_);
v___x_473_ = lean_unbox(v___x_472_);
if (v___x_473_ == 0)
{
return v___y_471_;
}
else
{
lean_object* v___x_474_; 
v___x_474_ = l_Lean_Data_AC_mergeIdem(v___y_471_);
return v___x_474_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm___redArg___boxed(lean_object* v_info_480_, lean_object* v_ctx_481_, lean_object* v_e_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Lean_Data_AC_norm___redArg(v_info_480_, v_ctx_481_, v_e_482_);
lean_dec_ref(v_e_482_);
return v_res_483_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm(lean_object* v_00_u03b1_484_, lean_object* v_info_485_, lean_object* v_ctx_486_, lean_object* v_e_487_){
_start:
{
lean_object* v___x_488_; 
v___x_488_ = l_Lean_Data_AC_norm___redArg(v_info_485_, v_ctx_486_, v_e_487_);
return v___x_488_;
}
}
LEAN_EXPORT lean_object* l_Lean_Data_AC_norm___boxed(lean_object* v_00_u03b1_489_, lean_object* v_info_490_, lean_object* v_ctx_491_, lean_object* v_e_492_){
_start:
{
lean_object* v_res_493_; 
v_res_493_ = l_Lean_Data_AC_norm(v_00_u03b1_489_, v_info_490_, v_ctx_491_, v_e_492_);
lean_dec_ref(v_e_492_);
return v_res_493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_insert_match__1_splitter___redArg(lean_object* v_x_494_, lean_object* v_h__1_495_, lean_object* v_h__2_496_){
_start:
{
if (lean_obj_tag(v_x_494_) == 0)
{
lean_object* v___x_497_; lean_object* v___x_498_; 
lean_dec(v_h__2_496_);
v___x_497_ = lean_box(0);
v___x_498_ = lean_apply_1(v_h__1_495_, v___x_497_);
return v___x_498_;
}
else
{
lean_object* v_head_499_; lean_object* v_tail_500_; lean_object* v___x_501_; 
lean_dec(v_h__1_495_);
v_head_499_ = lean_ctor_get(v_x_494_, 0);
lean_inc(v_head_499_);
v_tail_500_ = lean_ctor_get(v_x_494_, 1);
lean_inc(v_tail_500_);
lean_dec_ref_known(v_x_494_, 2);
v___x_501_ = lean_apply_2(v_h__2_496_, v_head_499_, v_tail_500_);
return v___x_501_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_insert_match__1_splitter(lean_object* v_motive_502_, lean_object* v_x_503_, lean_object* v_h__1_504_, lean_object* v_h__2_505_){
_start:
{
if (lean_obj_tag(v_x_503_) == 0)
{
lean_object* v___x_506_; lean_object* v___x_507_; 
lean_dec(v_h__2_505_);
v___x_506_ = lean_box(0);
v___x_507_ = lean_apply_1(v_h__1_504_, v___x_506_);
return v___x_507_;
}
else
{
lean_object* v_head_508_; lean_object* v_tail_509_; lean_object* v___x_510_; 
lean_dec(v_h__1_504_);
v_head_508_ = lean_ctor_get(v_x_503_, 0);
lean_inc(v_head_508_);
v_tail_509_ = lean_ctor_get(v_x_503_, 1);
lean_inc(v_tail_509_);
lean_dec_ref_known(v_x_503_, 2);
v___x_510_ = lean_apply_2(v_h__2_505_, v_head_508_, v_tail_509_);
return v___x_510_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_mergeIdem_loop_match__1_splitter___redArg(lean_object* v_x_511_, lean_object* v_x_512_, lean_object* v_h__1_513_, lean_object* v_h__2_514_){
_start:
{
if (lean_obj_tag(v_x_512_) == 0)
{
lean_object* v___x_515_; 
lean_dec(v_h__1_513_);
v___x_515_ = lean_apply_1(v_h__2_514_, v_x_511_);
return v___x_515_;
}
else
{
lean_object* v_head_516_; lean_object* v_tail_517_; lean_object* v___x_518_; 
lean_dec(v_h__2_514_);
v_head_516_ = lean_ctor_get(v_x_512_, 0);
lean_inc(v_head_516_);
v_tail_517_ = lean_ctor_get(v_x_512_, 1);
lean_inc(v_tail_517_);
lean_dec_ref_known(v_x_512_, 2);
v___x_518_ = lean_apply_3(v_h__1_513_, v_x_511_, v_head_516_, v_tail_517_);
return v___x_518_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_mergeIdem_loop_match__1_splitter(lean_object* v_motive_519_, lean_object* v_x_520_, lean_object* v_x_521_, lean_object* v_h__1_522_, lean_object* v_h__2_523_){
_start:
{
if (lean_obj_tag(v_x_521_) == 0)
{
lean_object* v___x_524_; 
lean_dec(v_h__1_522_);
v___x_524_ = lean_apply_1(v_h__2_523_, v_x_520_);
return v___x_524_;
}
else
{
lean_object* v_head_525_; lean_object* v_tail_526_; lean_object* v___x_527_; 
lean_dec(v_h__2_523_);
v_head_525_ = lean_ctor_get(v_x_521_, 0);
lean_inc(v_head_525_);
v_tail_526_ = lean_ctor_get(v_x_521_, 1);
lean_inc(v_tail_526_);
lean_dec_ref_known(v_x_521_, 2);
v___x_527_ = lean_apply_3(v_h__1_522_, v_x_520_, v_head_525_, v_tail_526_);
return v___x_527_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Option_isSome_match__1_splitter___redArg(lean_object* v_x_528_, lean_object* v_h__1_529_, lean_object* v_h__2_530_){
_start:
{
if (lean_obj_tag(v_x_528_) == 0)
{
lean_object* v___x_531_; lean_object* v___x_532_; 
lean_dec(v_h__1_529_);
v___x_531_ = lean_box(0);
v___x_532_ = lean_apply_1(v_h__2_530_, v___x_531_);
return v___x_532_;
}
else
{
lean_object* v_val_533_; lean_object* v___x_534_; 
lean_dec(v_h__2_530_);
v_val_533_ = lean_ctor_get(v_x_528_, 0);
lean_inc(v_val_533_);
lean_dec_ref_known(v_x_528_, 1);
v___x_534_ = lean_apply_1(v_h__1_529_, v_val_533_);
return v___x_534_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Option_isSome_match__1_splitter(lean_object* v_00_u03b1_535_, lean_object* v_motive_536_, lean_object* v_x_537_, lean_object* v_h__1_538_, lean_object* v_h__2_539_){
_start:
{
if (lean_obj_tag(v_x_537_) == 0)
{
lean_object* v___x_540_; lean_object* v___x_541_; 
lean_dec(v_h__1_538_);
v___x_540_ = lean_box(0);
v___x_541_ = lean_apply_1(v_h__2_539_, v___x_540_);
return v___x_541_;
}
else
{
lean_object* v_val_542_; lean_object* v___x_543_; 
lean_dec(v_h__2_539_);
v_val_542_ = lean_ctor_get(v_x_537_, 0);
lean_inc(v_val_542_);
lean_dec_ref_known(v_x_537_, 1);
v___x_543_ = lean_apply_1(v_h__1_538_, v_val_542_);
return v___x_543_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_evalList_match__1_splitter___redArg(lean_object* v_x_544_, lean_object* v_h__1_545_, lean_object* v_h__2_546_, lean_object* v_h__3_547_){
_start:
{
if (lean_obj_tag(v_x_544_) == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; 
lean_dec(v_h__3_547_);
lean_dec(v_h__2_546_);
v___x_548_ = lean_box(0);
v___x_549_ = lean_apply_1(v_h__1_545_, v___x_548_);
return v___x_549_;
}
else
{
lean_object* v_tail_550_; 
lean_dec(v_h__1_545_);
v_tail_550_ = lean_ctor_get(v_x_544_, 1);
if (lean_obj_tag(v_tail_550_) == 0)
{
lean_object* v_head_551_; lean_object* v___x_552_; 
lean_dec(v_h__3_547_);
v_head_551_ = lean_ctor_get(v_x_544_, 0);
lean_inc(v_head_551_);
lean_dec_ref_known(v_x_544_, 2);
v___x_552_ = lean_apply_1(v_h__2_546_, v_head_551_);
return v___x_552_;
}
else
{
lean_object* v_head_553_; lean_object* v___x_554_; 
lean_inc(v_tail_550_);
lean_dec(v_h__2_546_);
v_head_553_ = lean_ctor_get(v_x_544_, 0);
lean_inc(v_head_553_);
lean_dec_ref_known(v_x_544_, 2);
v___x_554_ = lean_apply_3(v_h__3_547_, v_head_553_, v_tail_550_, lean_box(0));
return v___x_554_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_evalList_match__1_splitter(lean_object* v_motive_555_, lean_object* v_x_556_, lean_object* v_h__1_557_, lean_object* v_h__2_558_, lean_object* v_h__3_559_){
_start:
{
if (lean_obj_tag(v_x_556_) == 0)
{
lean_object* v___x_560_; lean_object* v___x_561_; 
lean_dec(v_h__3_559_);
lean_dec(v_h__2_558_);
v___x_560_ = lean_box(0);
v___x_561_ = lean_apply_1(v_h__1_557_, v___x_560_);
return v___x_561_;
}
else
{
lean_object* v_tail_562_; 
lean_dec(v_h__1_557_);
v_tail_562_ = lean_ctor_get(v_x_556_, 1);
if (lean_obj_tag(v_tail_562_) == 0)
{
lean_object* v_head_563_; lean_object* v___x_564_; 
lean_dec(v_h__3_559_);
v_head_563_ = lean_ctor_get(v_x_556_, 0);
lean_inc(v_head_563_);
lean_dec_ref_known(v_x_556_, 2);
v___x_564_ = lean_apply_1(v_h__2_558_, v_head_563_);
return v___x_564_;
}
else
{
lean_object* v_head_565_; lean_object* v___x_566_; 
lean_inc(v_tail_562_);
lean_dec(v_h__2_558_);
v_head_565_ = lean_ctor_get(v_x_556_, 0);
lean_inc(v_head_565_);
lean_dec_ref_known(v_x_556_, 2);
v___x_566_ = lean_apply_3(v_h__3_559_, v_head_565_, v_tail_562_, lean_box(0));
return v___x_566_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_sort_loop_match__1_splitter___redArg(lean_object* v_x_567_, lean_object* v_x_568_, lean_object* v_h__1_569_, lean_object* v_h__2_570_){
_start:
{
if (lean_obj_tag(v_x_568_) == 0)
{
lean_object* v___x_571_; 
lean_dec(v_h__2_570_);
v___x_571_ = lean_apply_1(v_h__1_569_, v_x_567_);
return v___x_571_;
}
else
{
lean_object* v_head_572_; lean_object* v_tail_573_; lean_object* v___x_574_; 
lean_dec(v_h__1_569_);
v_head_572_ = lean_ctor_get(v_x_568_, 0);
lean_inc(v_head_572_);
v_tail_573_ = lean_ctor_get(v_x_568_, 1);
lean_inc(v_tail_573_);
lean_dec_ref_known(v_x_568_, 2);
v___x_574_ = lean_apply_3(v_h__2_570_, v_x_567_, v_head_572_, v_tail_573_);
return v___x_574_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_sort_loop_match__1_splitter(lean_object* v_motive_575_, lean_object* v_x_576_, lean_object* v_x_577_, lean_object* v_h__1_578_, lean_object* v_h__2_579_){
_start:
{
if (lean_obj_tag(v_x_577_) == 0)
{
lean_object* v___x_580_; 
lean_dec(v_h__2_579_);
v___x_580_ = lean_apply_1(v_h__1_578_, v_x_576_);
return v___x_580_;
}
else
{
lean_object* v_head_581_; lean_object* v_tail_582_; lean_object* v___x_583_; 
lean_dec(v_h__1_578_);
v_head_581_ = lean_ctor_get(v_x_577_, 0);
lean_inc(v_head_581_);
v_tail_582_ = lean_ctor_get(v_x_577_, 1);
lean_inc(v_tail_582_);
lean_dec_ref_known(v_x_577_, 2);
v___x_583_ = lean_apply_3(v_h__2_579_, v_x_576_, v_head_581_, v_tail_582_);
return v___x_583_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_eval_match__1_splitter___redArg(lean_object* v_x_584_, lean_object* v_h__1_585_, lean_object* v_h__2_586_){
_start:
{
if (lean_obj_tag(v_x_584_) == 0)
{
lean_object* v_x_587_; lean_object* v___x_588_; 
lean_dec(v_h__2_586_);
v_x_587_ = lean_ctor_get(v_x_584_, 0);
lean_inc(v_x_587_);
lean_dec_ref_known(v_x_584_, 1);
v___x_588_ = lean_apply_1(v_h__1_585_, v_x_587_);
return v___x_588_;
}
else
{
lean_object* v_lhs_589_; lean_object* v_rhs_590_; lean_object* v___x_591_; 
lean_dec(v_h__1_585_);
v_lhs_589_ = lean_ctor_get(v_x_584_, 0);
lean_inc_ref(v_lhs_589_);
v_rhs_590_ = lean_ctor_get(v_x_584_, 1);
lean_inc_ref(v_rhs_590_);
lean_dec_ref_known(v_x_584_, 2);
v___x_591_ = lean_apply_2(v_h__2_586_, v_lhs_589_, v_rhs_590_);
return v___x_591_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_eval_match__1_splitter(lean_object* v_motive_592_, lean_object* v_x_593_, lean_object* v_h__1_594_, lean_object* v_h__2_595_){
_start:
{
if (lean_obj_tag(v_x_593_) == 0)
{
lean_object* v_x_596_; lean_object* v___x_597_; 
lean_dec(v_h__2_595_);
v_x_596_ = lean_ctor_get(v_x_593_, 0);
lean_inc(v_x_596_);
lean_dec_ref_known(v_x_593_, 1);
v___x_597_ = lean_apply_1(v_h__1_594_, v_x_596_);
return v___x_597_;
}
else
{
lean_object* v_lhs_598_; lean_object* v_rhs_599_; lean_object* v___x_600_; 
lean_dec(v_h__1_594_);
v_lhs_598_ = lean_ctor_get(v_x_593_, 0);
lean_inc_ref(v_lhs_598_);
v_rhs_599_ = lean_ctor_get(v_x_593_, 1);
lean_inc_ref(v_rhs_599_);
lean_dec_ref_known(v_x_593_, 2);
v___x_600_ = lean_apply_2(v_h__2_595_, v_lhs_598_, v_rhs_599_);
return v___x_600_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__3_splitter___redArg(lean_object* v_x_601_, lean_object* v_h__1_602_, lean_object* v_h__2_603_){
_start:
{
if (lean_obj_tag(v_x_601_) == 0)
{
lean_object* v___x_604_; lean_object* v___x_605_; 
lean_dec(v_h__1_602_);
v___x_604_ = lean_box(0);
v___x_605_ = lean_apply_1(v_h__2_603_, v___x_604_);
return v___x_605_;
}
else
{
lean_object* v_head_606_; lean_object* v_tail_607_; lean_object* v___x_608_; 
lean_dec(v_h__2_603_);
v_head_606_ = lean_ctor_get(v_x_601_, 0);
lean_inc(v_head_606_);
v_tail_607_ = lean_ctor_get(v_x_601_, 1);
lean_inc(v_tail_607_);
lean_dec_ref_known(v_x_601_, 2);
v___x_608_ = lean_apply_2(v_h__1_602_, v_head_606_, v_tail_607_);
return v___x_608_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__3_splitter(lean_object* v_motive_609_, lean_object* v_x_610_, lean_object* v_h__1_611_, lean_object* v_h__2_612_){
_start:
{
if (lean_obj_tag(v_x_610_) == 0)
{
lean_object* v___x_613_; lean_object* v___x_614_; 
lean_dec(v_h__1_611_);
v___x_613_ = lean_box(0);
v___x_614_ = lean_apply_1(v_h__2_612_, v___x_613_);
return v___x_614_;
}
else
{
lean_object* v_head_615_; lean_object* v_tail_616_; lean_object* v___x_617_; 
lean_dec(v_h__2_612_);
v_head_615_ = lean_ctor_get(v_x_610_, 0);
lean_inc(v_head_615_);
v_tail_616_ = lean_ctor_get(v_x_610_, 1);
lean_inc(v_tail_616_);
lean_dec_ref_known(v_x_610_, 2);
v___x_617_ = lean_apply_2(v_h__1_611_, v_head_615_, v_tail_616_);
return v___x_617_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter___redArg(uint8_t v_x_618_, lean_object* v_h__1_619_, lean_object* v_h__2_620_){
_start:
{
if (v_x_618_ == 0)
{
lean_object* v___x_621_; lean_object* v___x_622_; 
lean_dec(v_h__1_619_);
v___x_621_ = lean_box(0);
v___x_622_ = lean_apply_1(v_h__2_620_, v___x_621_);
return v___x_622_;
}
else
{
lean_object* v___x_623_; lean_object* v___x_624_; 
lean_dec(v_h__2_620_);
v___x_623_ = lean_box(0);
v___x_624_ = lean_apply_1(v_h__1_619_, v___x_623_);
return v___x_624_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter___redArg___boxed(lean_object* v_x_625_, lean_object* v_h__1_626_, lean_object* v_h__2_627_){
_start:
{
uint8_t v_x_24__boxed_628_; lean_object* v_res_629_; 
v_x_24__boxed_628_ = lean_unbox(v_x_625_);
v_res_629_ = l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter___redArg(v_x_24__boxed_628_, v_h__1_626_, v_h__2_627_);
return v_res_629_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter(lean_object* v_motive_630_, uint8_t v_x_631_, lean_object* v_h__1_632_, lean_object* v_h__2_633_){
_start:
{
if (v_x_631_ == 0)
{
lean_object* v___x_634_; lean_object* v___x_635_; 
lean_dec(v_h__1_632_);
v___x_634_ = lean_box(0);
v___x_635_ = lean_apply_1(v_h__2_633_, v___x_634_);
return v___x_635_;
}
else
{
lean_object* v___x_636_; lean_object* v___x_637_; 
lean_dec(v_h__2_633_);
v___x_636_ = lean_box(0);
v___x_637_ = lean_apply_1(v_h__1_632_, v___x_636_);
return v___x_637_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter___boxed(lean_object* v_motive_638_, lean_object* v_x_639_, lean_object* v_h__1_640_, lean_object* v_h__2_641_){
_start:
{
uint8_t v_x_35__boxed_642_; lean_object* v_res_643_; 
v_x_35__boxed_642_ = lean_unbox(v_x_639_);
v_res_643_ = l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_loop_match__1_splitter(v_motive_638_, v_x_35__boxed_642_, v_h__1_640_, v_h__2_641_);
return v_res_643_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_match__1_splitter___redArg(lean_object* v_x_644_, lean_object* v_h__1_645_, lean_object* v_h__2_646_){
_start:
{
if (lean_obj_tag(v_x_644_) == 0)
{
lean_object* v___x_647_; lean_object* v___x_648_; 
lean_dec(v_h__2_646_);
v___x_647_ = lean_box(0);
v___x_648_ = lean_apply_1(v_h__1_645_, v___x_647_);
return v___x_648_;
}
else
{
lean_object* v___x_649_; 
lean_dec(v_h__1_645_);
v___x_649_ = lean_apply_2(v_h__2_646_, v_x_644_, lean_box(0));
return v___x_649_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__Lean_Data_AC_removeNeutrals_match__1_splitter(lean_object* v_motive_650_, lean_object* v_x_651_, lean_object* v_h__1_652_, lean_object* v_h__2_653_){
_start:
{
if (lean_obj_tag(v_x_651_) == 0)
{
lean_object* v___x_654_; lean_object* v___x_655_; 
lean_dec(v_h__2_653_);
v___x_654_ = lean_box(0);
v___x_655_ = lean_apply_1(v_h__1_652_, v___x_654_);
return v___x_655_;
}
else
{
lean_object* v___x_656_; 
lean_dec(v_h__1_652_);
v___x_656_ = lean_apply_2(v_h__2_653_, v_x_651_, lean_box(0));
return v___x_656_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__List_append_match__1_splitter___redArg(lean_object* v_x_657_, lean_object* v_x_658_, lean_object* v_h__1_659_, lean_object* v_h__2_660_){
_start:
{
if (lean_obj_tag(v_x_657_) == 0)
{
lean_object* v___x_661_; 
lean_dec(v_h__2_660_);
v___x_661_ = lean_apply_1(v_h__1_659_, v_x_658_);
return v___x_661_;
}
else
{
lean_object* v_head_662_; lean_object* v_tail_663_; lean_object* v___x_664_; 
lean_dec(v_h__1_659_);
v_head_662_ = lean_ctor_get(v_x_657_, 0);
lean_inc(v_head_662_);
v_tail_663_ = lean_ctor_get(v_x_657_, 1);
lean_inc(v_tail_663_);
lean_dec_ref_known(v_x_657_, 2);
v___x_664_ = lean_apply_3(v_h__2_660_, v_head_662_, v_tail_663_, v_x_658_);
return v___x_664_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_AC_0__List_append_match__1_splitter(lean_object* v_00_u03b1_665_, lean_object* v_motive_666_, lean_object* v_x_667_, lean_object* v_x_668_, lean_object* v_h__1_669_, lean_object* v_h__2_670_){
_start:
{
if (lean_obj_tag(v_x_667_) == 0)
{
lean_object* v___x_671_; 
lean_dec(v_h__2_670_);
v___x_671_ = lean_apply_1(v_h__1_669_, v_x_668_);
return v___x_671_;
}
else
{
lean_object* v_head_672_; lean_object* v_tail_673_; lean_object* v___x_674_; 
lean_dec(v_h__1_669_);
v_head_672_ = lean_ctor_get(v_x_667_, 0);
lean_inc(v_head_672_);
v_tail_673_ = lean_ctor_get(v_x_667_, 1);
lean_inc(v_tail_673_);
lean_dec_ref_known(v_x_667_, 2);
v___x_674_ = lean_apply_3(v_h__2_670_, v_head_672_, v_tail_673_, v_x_668_);
return v___x_674_;
}
}
}
lean_object* runtime_initialize_Init_GetElem(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_PropLemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_AC(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_AC(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_GetElem(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_PropLemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_AC(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_PropLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_AC(builtin);
}
#ifdef __cplusplus
}
#endif
