// Lean compiler output
// Module: Lean.Compiler.LCNF.Level
// Imports: public import Lean.Util.CollectLevelParams public import Lean.Compiler.LCNF.Basic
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
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_CollectLevelParams_visitExpr___flat(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_CollectLevelParams_visitLevels(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t l_Lean_Level_hasParam(lean_object*);
size_t lean_ptr_addr(lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_mkLevelMax_x27(lean_object*, lean_object*);
lean_object* l_Lean_simpLevelMax_x27(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkLevelIMax_x27(lean_object*, lean_object*);
lean_object* l_Lean_simpLevelIMax_x27(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_name_append_index_after(lean_object*, lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasLevelParam(lean_object*);
uint8_t l_ptrEqList___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_instBEqBinderInfo_beq(uint8_t, uint8_t);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__0 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__0_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__1 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__2 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__3 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__4 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__4_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__5 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__5_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__6 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "u"};
static const lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__0_value),LEAN_SCALAR_PTR_LITERAL(232, 178, 247, 241, 102, 42, 87, 174)}};
static const lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Lean.Compiler.LCNF.Level"};
static const lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "Lean.Compiler.LCNF.NormLevelParam.normLevel"};
static const lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__4_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__5;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normExpr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Compiler_LCNF_NormLevelParam_normExpr_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lean.Compiler.LCNF.NormLevelParam.normExpr"};
static const lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__0_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normExpr(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_normLevelParams___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_normLevelParams___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_normLevelParams___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_normLevelParams___closed__1;
static const lean_array_object l_Lean_Compiler_LCNF_normLevelParams___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_normLevelParams___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_normLevelParams___closed__2_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_normLevelParams___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_normLevelParams___closed__3;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLevelParams(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitType(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitArgs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitLetValue(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitParam(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitParams_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitParams_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitParams(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitParams___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitAlts_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitAlts(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitAlt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitAlts___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitAlts_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitDeclValue(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__1;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_setLevelParams(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2(lean_object* v_msg_8_, lean_object* v___y_9_){
_start:
{
lean_object* v___f_10_; lean_object* v___f_11_; lean_object* v___f_12_; lean_object* v___f_13_; lean_object* v___f_14_; lean_object* v___f_15_; lean_object* v___f_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___f_20_; lean_object* v___f_21_; lean_object* v___f_22_; lean_object* v___f_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_2967__overap_32_; lean_object* v___x_33_; 
v___f_10_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__0));
v___f_11_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__1));
v___f_12_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__2));
v___f_13_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__3));
v___f_14_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__4));
v___f_15_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__5));
v___f_16_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__6));
v___x_17_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_17_, 0, v___f_10_);
lean_ctor_set(v___x_17_, 1, v___f_11_);
v___x_18_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
lean_ctor_set(v___x_18_, 1, v___f_12_);
lean_ctor_set(v___x_18_, 2, v___f_13_);
lean_ctor_set(v___x_18_, 3, v___f_14_);
lean_ctor_set(v___x_18_, 4, v___f_15_);
v___x_19_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
lean_ctor_set(v___x_19_, 1, v___f_16_);
lean_inc_ref_n(v___x_19_, 6);
v___f_20_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_20_, 0, v___x_19_);
v___f_21_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_21_, 0, v___x_19_);
v___f_22_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_22_, 0, v___x_19_);
v___f_23_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_23_, 0, v___x_19_);
v___x_24_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_24_, 0, lean_box(0));
lean_closure_set(v___x_24_, 1, lean_box(0));
lean_closure_set(v___x_24_, 2, v___x_19_);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v___x_24_);
lean_ctor_set(v___x_25_, 1, v___f_20_);
v___x_26_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_26_, 0, lean_box(0));
lean_closure_set(v___x_26_, 1, lean_box(0));
lean_closure_set(v___x_26_, 2, v___x_19_);
v___x_27_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_27_, 0, v___x_25_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
lean_ctor_set(v___x_27_, 2, v___f_21_);
lean_ctor_set(v___x_27_, 3, v___f_22_);
lean_ctor_set(v___x_27_, 4, v___f_23_);
v___x_28_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_28_, 0, lean_box(0));
lean_closure_set(v___x_28_, 1, lean_box(0));
lean_closure_set(v___x_28_, 2, v___x_19_);
v___x_29_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_29_, 0, v___x_27_);
lean_ctor_set(v___x_29_, 1, v___x_28_);
v___x_30_ = lean_box(0);
v___x_31_ = l_instInhabitedOfMonad___redArg(v___x_29_, v___x_30_);
v___x_2967__overap_32_ = lean_panic_fn_borrowed(v___x_31_, v_msg_8_);
lean_dec(v___x_31_);
v___x_33_ = lean_apply_1(v___x_2967__overap_32_, v___y_9_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__4___redArg(lean_object* v_a_34_, lean_object* v_b_35_, lean_object* v_x_36_){
_start:
{
if (lean_obj_tag(v_x_36_) == 0)
{
lean_dec(v_b_35_);
lean_dec(v_a_34_);
return v_x_36_;
}
else
{
lean_object* v_key_37_; lean_object* v_value_38_; lean_object* v_tail_39_; lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_51_; 
v_key_37_ = lean_ctor_get(v_x_36_, 0);
v_value_38_ = lean_ctor_get(v_x_36_, 1);
v_tail_39_ = lean_ctor_get(v_x_36_, 2);
v_isSharedCheck_51_ = !lean_is_exclusive(v_x_36_);
if (v_isSharedCheck_51_ == 0)
{
v___x_41_ = v_x_36_;
v_isShared_42_ = v_isSharedCheck_51_;
goto v_resetjp_40_;
}
else
{
lean_inc(v_tail_39_);
lean_inc(v_value_38_);
lean_inc(v_key_37_);
lean_dec(v_x_36_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_51_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
uint8_t v___x_43_; 
v___x_43_ = lean_name_eq(v_key_37_, v_a_34_);
if (v___x_43_ == 0)
{
lean_object* v___x_44_; lean_object* v___x_46_; 
v___x_44_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__4___redArg(v_a_34_, v_b_35_, v_tail_39_);
if (v_isShared_42_ == 0)
{
lean_ctor_set(v___x_41_, 2, v___x_44_);
v___x_46_ = v___x_41_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v_key_37_);
lean_ctor_set(v_reuseFailAlloc_47_, 1, v_value_38_);
lean_ctor_set(v_reuseFailAlloc_47_, 2, v___x_44_);
v___x_46_ = v_reuseFailAlloc_47_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
return v___x_46_;
}
}
else
{
lean_object* v___x_49_; 
lean_dec(v_value_38_);
lean_dec(v_key_37_);
if (v_isShared_42_ == 0)
{
lean_ctor_set(v___x_41_, 1, v_b_35_);
lean_ctor_set(v___x_41_, 0, v_a_34_);
v___x_49_ = v___x_41_;
goto v_reusejp_48_;
}
else
{
lean_object* v_reuseFailAlloc_50_; 
v_reuseFailAlloc_50_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_50_, 0, v_a_34_);
lean_ctor_set(v_reuseFailAlloc_50_, 1, v_b_35_);
lean_ctor_set(v_reuseFailAlloc_50_, 2, v_tail_39_);
v___x_49_ = v_reuseFailAlloc_50_;
goto v_reusejp_48_;
}
v_reusejp_48_:
{
return v___x_49_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5_spec__6___redArg(lean_object* v_x_52_, lean_object* v_x_53_){
_start:
{
if (lean_obj_tag(v_x_53_) == 0)
{
return v_x_52_;
}
else
{
lean_object* v_key_54_; lean_object* v_value_55_; lean_object* v_tail_56_; lean_object* v___x_58_; uint8_t v_isShared_59_; uint8_t v_isSharedCheck_82_; 
v_key_54_ = lean_ctor_get(v_x_53_, 0);
v_value_55_ = lean_ctor_get(v_x_53_, 1);
v_tail_56_ = lean_ctor_get(v_x_53_, 2);
v_isSharedCheck_82_ = !lean_is_exclusive(v_x_53_);
if (v_isSharedCheck_82_ == 0)
{
v___x_58_ = v_x_53_;
v_isShared_59_ = v_isSharedCheck_82_;
goto v_resetjp_57_;
}
else
{
lean_inc(v_tail_56_);
lean_inc(v_value_55_);
lean_inc(v_key_54_);
lean_dec(v_x_53_);
v___x_58_ = lean_box(0);
v_isShared_59_ = v_isSharedCheck_82_;
goto v_resetjp_57_;
}
v_resetjp_57_:
{
lean_object* v___x_60_; uint64_t v___y_62_; 
v___x_60_ = lean_array_get_size(v_x_52_);
if (lean_obj_tag(v_key_54_) == 0)
{
uint64_t v___x_80_; 
v___x_80_ = 1723ULL;
v___y_62_ = v___x_80_;
goto v___jp_61_;
}
else
{
uint64_t v_hash_81_; 
v_hash_81_ = lean_ctor_get_uint64(v_key_54_, sizeof(void*)*2);
v___y_62_ = v_hash_81_;
goto v___jp_61_;
}
v___jp_61_:
{
uint64_t v___x_63_; uint64_t v___x_64_; uint64_t v_fold_65_; uint64_t v___x_66_; uint64_t v___x_67_; uint64_t v___x_68_; size_t v___x_69_; size_t v___x_70_; size_t v___x_71_; size_t v___x_72_; size_t v___x_73_; lean_object* v___x_74_; lean_object* v___x_76_; 
v___x_63_ = 32ULL;
v___x_64_ = lean_uint64_shift_right(v___y_62_, v___x_63_);
v_fold_65_ = lean_uint64_xor(v___y_62_, v___x_64_);
v___x_66_ = 16ULL;
v___x_67_ = lean_uint64_shift_right(v_fold_65_, v___x_66_);
v___x_68_ = lean_uint64_xor(v_fold_65_, v___x_67_);
v___x_69_ = lean_uint64_to_usize(v___x_68_);
v___x_70_ = lean_usize_of_nat(v___x_60_);
v___x_71_ = ((size_t)1ULL);
v___x_72_ = lean_usize_sub(v___x_70_, v___x_71_);
v___x_73_ = lean_usize_land(v___x_69_, v___x_72_);
v___x_74_ = lean_array_uget_borrowed(v_x_52_, v___x_73_);
lean_inc(v___x_74_);
if (v_isShared_59_ == 0)
{
lean_ctor_set(v___x_58_, 2, v___x_74_);
v___x_76_ = v___x_58_;
goto v_reusejp_75_;
}
else
{
lean_object* v_reuseFailAlloc_79_; 
v_reuseFailAlloc_79_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_79_, 0, v_key_54_);
lean_ctor_set(v_reuseFailAlloc_79_, 1, v_value_55_);
lean_ctor_set(v_reuseFailAlloc_79_, 2, v___x_74_);
v___x_76_ = v_reuseFailAlloc_79_;
goto v_reusejp_75_;
}
v_reusejp_75_:
{
lean_object* v___x_77_; 
v___x_77_ = lean_array_uset(v_x_52_, v___x_73_, v___x_76_);
v_x_52_ = v___x_77_;
v_x_53_ = v_tail_56_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg___usize(size_t v_i_83_, lean_object* v_source_84_, lean_object* v_target_85_){
_start:
{
size_t v___x_86_; uint8_t v___x_87_; 
v___x_86_ = lean_array_size(v_source_84_);
v___x_87_ = lean_usize_dec_lt(v_i_83_, v___x_86_);
if (v___x_87_ == 0)
{
lean_dec_ref(v_source_84_);
return v_target_85_;
}
else
{
lean_object* v_es_88_; lean_object* v___x_89_; lean_object* v_source_90_; lean_object* v_target_91_; size_t v___x_92_; size_t v___x_93_; 
v_es_88_ = lean_array_uget(v_source_84_, v_i_83_);
v___x_89_ = lean_box(0);
v_source_90_ = lean_array_uset(v_source_84_, v_i_83_, v___x_89_);
v_target_91_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5_spec__6___redArg(v_target_85_, v_es_88_);
v___x_92_ = ((size_t)1ULL);
v___x_93_ = lean_usize_add(v_i_83_, v___x_92_);
v_i_83_ = v___x_93_;
v_source_84_ = v_source_90_;
v_target_85_ = v_target_91_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg(lean_object* v_i_95_, lean_object* v_source_96_, lean_object* v_target_97_){
_start:
{
uint8_t v___x_98_; 
v___x_98_ = lean_is_scalar(v_i_95_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; uint8_t v___x_100_; 
v___x_99_ = lean_array_get_size(v_source_96_);
v___x_100_ = lean_nat_dec_lt(v_i_95_, v___x_99_);
if (v___x_100_ == 0)
{
lean_dec_ref(v_source_96_);
lean_dec(v_i_95_);
return v_target_97_;
}
else
{
lean_object* v_es_101_; lean_object* v___x_102_; lean_object* v_source_103_; lean_object* v_target_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v_es_101_ = lean_array_fget(v_source_96_, v_i_95_);
v___x_102_ = lean_box(0);
v_source_103_ = lean_array_fset(v_source_96_, v_i_95_, v___x_102_);
v_target_104_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5_spec__6___redArg(v_target_97_, v_es_101_);
v___x_105_ = lean_unsigned_to_nat(1u);
v___x_106_ = lean_nat_add(v_i_95_, v___x_105_);
lean_dec(v_i_95_);
v_i_95_ = v___x_106_;
v_source_96_ = v_source_103_;
v_target_97_ = v_target_104_;
goto _start;
}
}
else
{
size_t v___x_108_; lean_object* v___x_109_; 
v___x_108_ = lean_usize_of_nat(v_i_95_);
lean_dec(v_i_95_);
v___x_109_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg___usize(v___x_108_, v_source_96_, v_target_97_);
return v___x_109_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg___usize___boxed(lean_object* v_i_110_, lean_object* v_source_111_, lean_object* v_target_112_){
_start:
{
size_t v_i_boxed_113_; lean_object* v_res_114_; 
v_i_boxed_113_ = lean_unbox_usize(v_i_110_);
lean_dec(v_i_110_);
v_res_114_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg___usize(v_i_boxed_113_, v_source_111_, v_target_112_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3___redArg(lean_object* v_data_115_){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v_nbuckets_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_116_ = lean_array_get_size(v_data_115_);
v___x_117_ = lean_unsigned_to_nat(2u);
v_nbuckets_118_ = lean_nat_mul(v___x_116_, v___x_117_);
v___x_119_ = lean_unsigned_to_nat(0u);
v___x_120_ = lean_box(0);
v___x_121_ = lean_mk_array(v_nbuckets_118_, v___x_120_);
v___x_122_ = lean_array_propagate_mark(v_data_115_, v___x_121_);
v___x_123_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg(v___x_119_, v_data_115_, v___x_122_);
return v___x_123_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___redArg(lean_object* v_a_124_, lean_object* v_x_125_){
_start:
{
if (lean_obj_tag(v_x_125_) == 0)
{
uint8_t v___x_126_; 
v___x_126_ = 0;
return v___x_126_;
}
else
{
lean_object* v_key_127_; lean_object* v_tail_128_; uint8_t v___x_129_; 
v_key_127_ = lean_ctor_get(v_x_125_, 0);
v_tail_128_ = lean_ctor_get(v_x_125_, 2);
v___x_129_ = lean_name_eq(v_key_127_, v_a_124_);
if (v___x_129_ == 0)
{
v_x_125_ = v_tail_128_;
goto _start;
}
else
{
return v___x_129_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___redArg___boxed(lean_object* v_a_131_, lean_object* v_x_132_){
_start:
{
uint8_t v_res_133_; lean_object* v_r_134_; 
v_res_133_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___redArg(v_a_131_, v_x_132_);
lean_dec(v_x_132_);
lean_dec(v_a_131_);
v_r_134_ = lean_box(v_res_133_);
return v_r_134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1___redArg(lean_object* v_m_135_, lean_object* v_a_136_, lean_object* v_b_137_){
_start:
{
lean_object* v_size_138_; lean_object* v_buckets_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_185_; 
v_size_138_ = lean_ctor_get(v_m_135_, 0);
v_buckets_139_ = lean_ctor_get(v_m_135_, 1);
v_isSharedCheck_185_ = !lean_is_exclusive(v_m_135_);
if (v_isSharedCheck_185_ == 0)
{
v___x_141_ = v_m_135_;
v_isShared_142_ = v_isSharedCheck_185_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_buckets_139_);
lean_inc(v_size_138_);
lean_dec(v_m_135_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_185_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; uint64_t v___y_145_; 
v___x_143_ = lean_array_get_size(v_buckets_139_);
if (lean_obj_tag(v_a_136_) == 0)
{
uint64_t v___x_183_; 
v___x_183_ = 1723ULL;
v___y_145_ = v___x_183_;
goto v___jp_144_;
}
else
{
uint64_t v_hash_184_; 
v_hash_184_ = lean_ctor_get_uint64(v_a_136_, sizeof(void*)*2);
v___y_145_ = v_hash_184_;
goto v___jp_144_;
}
v___jp_144_:
{
uint64_t v___x_146_; uint64_t v___x_147_; uint64_t v_fold_148_; uint64_t v___x_149_; uint64_t v___x_150_; uint64_t v___x_151_; size_t v___x_152_; size_t v___x_153_; size_t v___x_154_; size_t v___x_155_; size_t v___x_156_; lean_object* v_bkt_157_; uint8_t v___x_158_; 
v___x_146_ = 32ULL;
v___x_147_ = lean_uint64_shift_right(v___y_145_, v___x_146_);
v_fold_148_ = lean_uint64_xor(v___y_145_, v___x_147_);
v___x_149_ = 16ULL;
v___x_150_ = lean_uint64_shift_right(v_fold_148_, v___x_149_);
v___x_151_ = lean_uint64_xor(v_fold_148_, v___x_150_);
v___x_152_ = lean_uint64_to_usize(v___x_151_);
v___x_153_ = lean_usize_of_nat(v___x_143_);
v___x_154_ = ((size_t)1ULL);
v___x_155_ = lean_usize_sub(v___x_153_, v___x_154_);
v___x_156_ = lean_usize_land(v___x_152_, v___x_155_);
v_bkt_157_ = lean_array_uget_borrowed(v_buckets_139_, v___x_156_);
v___x_158_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___redArg(v_a_136_, v_bkt_157_);
if (v___x_158_ == 0)
{
lean_object* v___x_159_; lean_object* v_size_x27_160_; lean_object* v___x_161_; lean_object* v_buckets_x27_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_159_ = lean_unsigned_to_nat(1u);
v_size_x27_160_ = lean_nat_add(v_size_138_, v___x_159_);
lean_dec(v_size_138_);
lean_inc(v_bkt_157_);
v___x_161_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_161_, 0, v_a_136_);
lean_ctor_set(v___x_161_, 1, v_b_137_);
lean_ctor_set(v___x_161_, 2, v_bkt_157_);
v_buckets_x27_162_ = lean_array_uset(v_buckets_139_, v___x_156_, v___x_161_);
v___x_163_ = lean_unsigned_to_nat(4u);
v___x_164_ = lean_nat_mul(v_size_x27_160_, v___x_163_);
v___x_165_ = lean_unsigned_to_nat(3u);
v___x_166_ = lean_nat_div(v___x_164_, v___x_165_);
lean_dec(v___x_164_);
v___x_167_ = lean_array_get_size(v_buckets_x27_162_);
v___x_168_ = lean_nat_dec_le(v___x_166_, v___x_167_);
lean_dec(v___x_166_);
if (v___x_168_ == 0)
{
lean_object* v_val_169_; lean_object* v___x_171_; 
v_val_169_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3___redArg(v_buckets_x27_162_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v_val_169_);
lean_ctor_set(v___x_141_, 0, v_size_x27_160_);
v___x_171_ = v___x_141_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v_size_x27_160_);
lean_ctor_set(v_reuseFailAlloc_172_, 1, v_val_169_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
return v___x_171_;
}
}
else
{
lean_object* v___x_174_; 
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v_buckets_x27_162_);
lean_ctor_set(v___x_141_, 0, v_size_x27_160_);
v___x_174_ = v___x_141_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v_size_x27_160_);
lean_ctor_set(v_reuseFailAlloc_175_, 1, v_buckets_x27_162_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
}
else
{
lean_object* v___x_176_; lean_object* v_buckets_x27_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_181_; 
lean_inc(v_bkt_157_);
v___x_176_ = lean_box(0);
v_buckets_x27_177_ = lean_array_uset(v_buckets_139_, v___x_156_, v___x_176_);
v___x_178_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__4___redArg(v_a_136_, v_b_137_, v_bkt_157_);
v___x_179_ = lean_array_uset(v_buckets_x27_177_, v___x_156_, v___x_178_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 1, v___x_179_);
v___x_181_ = v___x_141_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_size_138_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v___x_179_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___redArg(lean_object* v_a_186_, lean_object* v_x_187_){
_start:
{
if (lean_obj_tag(v_x_187_) == 0)
{
lean_object* v___x_188_; 
v___x_188_ = lean_box(0);
return v___x_188_;
}
else
{
lean_object* v_key_189_; lean_object* v_value_190_; lean_object* v_tail_191_; uint8_t v___x_192_; 
v_key_189_ = lean_ctor_get(v_x_187_, 0);
v_value_190_ = lean_ctor_get(v_x_187_, 1);
v_tail_191_ = lean_ctor_get(v_x_187_, 2);
v___x_192_ = lean_name_eq(v_key_189_, v_a_186_);
if (v___x_192_ == 0)
{
v_x_187_ = v_tail_191_;
goto _start;
}
else
{
lean_object* v___x_194_; 
lean_inc(v_value_190_);
v___x_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_194_, 0, v_value_190_);
return v___x_194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___redArg___boxed(lean_object* v_a_195_, lean_object* v_x_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___redArg(v_a_195_, v_x_196_);
lean_dec(v_x_196_);
lean_dec(v_a_195_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___redArg(lean_object* v_m_198_, lean_object* v_a_199_){
_start:
{
lean_object* v_buckets_200_; lean_object* v___x_201_; uint64_t v___y_203_; 
v_buckets_200_ = lean_ctor_get(v_m_198_, 1);
v___x_201_ = lean_array_get_size(v_buckets_200_);
if (lean_obj_tag(v_a_199_) == 0)
{
uint64_t v___x_217_; 
v___x_217_ = 1723ULL;
v___y_203_ = v___x_217_;
goto v___jp_202_;
}
else
{
uint64_t v_hash_218_; 
v_hash_218_ = lean_ctor_get_uint64(v_a_199_, sizeof(void*)*2);
v___y_203_ = v_hash_218_;
goto v___jp_202_;
}
v___jp_202_:
{
uint64_t v___x_204_; uint64_t v___x_205_; uint64_t v_fold_206_; uint64_t v___x_207_; uint64_t v___x_208_; uint64_t v___x_209_; size_t v___x_210_; size_t v___x_211_; size_t v___x_212_; size_t v___x_213_; size_t v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; 
v___x_204_ = 32ULL;
v___x_205_ = lean_uint64_shift_right(v___y_203_, v___x_204_);
v_fold_206_ = lean_uint64_xor(v___y_203_, v___x_205_);
v___x_207_ = 16ULL;
v___x_208_ = lean_uint64_shift_right(v_fold_206_, v___x_207_);
v___x_209_ = lean_uint64_xor(v_fold_206_, v___x_208_);
v___x_210_ = lean_uint64_to_usize(v___x_209_);
v___x_211_ = lean_usize_of_nat(v___x_201_);
v___x_212_ = ((size_t)1ULL);
v___x_213_ = lean_usize_sub(v___x_211_, v___x_212_);
v___x_214_ = lean_usize_land(v___x_210_, v___x_213_);
v___x_215_ = lean_array_uget_borrowed(v_buckets_200_, v___x_214_);
v___x_216_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___redArg(v_a_199_, v___x_215_);
return v___x_216_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___redArg___boxed(lean_object* v_m_219_, lean_object* v_a_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___redArg(v_m_219_, v_a_220_);
lean_dec(v_a_220_);
lean_dec_ref(v_m_219_);
return v_res_221_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__5(void){
_start:
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_228_ = ((lean_object*)(l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__4));
v___x_229_ = lean_unsigned_to_nat(19u);
v___x_230_ = lean_unsigned_to_nat(55u);
v___x_231_ = ((lean_object*)(l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__3));
v___x_232_ = ((lean_object*)(l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__2));
v___x_233_ = l_mkPanicMessageWithDecl(v___x_232_, v___x_231_, v___x_230_, v___x_229_, v___x_228_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normLevel(lean_object* v_u_234_, lean_object* v_a_235_){
_start:
{
uint8_t v___x_236_; 
v___x_236_ = l_Lean_Level_hasParam(v_u_234_);
if (v___x_236_ == 0)
{
lean_object* v___x_237_; 
v___x_237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_237_, 0, v_u_234_);
lean_ctor_set(v___x_237_, 1, v_a_235_);
return v___x_237_;
}
else
{
switch(lean_obj_tag(v_u_234_))
{
case 0:
{
lean_object* v___x_238_; 
v___x_238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_238_, 0, v_u_234_);
lean_ctor_set(v___x_238_, 1, v_a_235_);
return v___x_238_;
}
case 1:
{
lean_object* v_a_239_; lean_object* v___x_240_; lean_object* v_fst_241_; lean_object* v_snd_242_; lean_object* v___x_244_; uint8_t v_isShared_245_; uint8_t v_isSharedCheck_256_; 
v_a_239_ = lean_ctor_get(v_u_234_, 0);
lean_inc(v_a_239_);
v___x_240_ = l_Lean_Compiler_LCNF_NormLevelParam_normLevel(v_a_239_, v_a_235_);
v_fst_241_ = lean_ctor_get(v___x_240_, 0);
v_snd_242_ = lean_ctor_get(v___x_240_, 1);
v_isSharedCheck_256_ = !lean_is_exclusive(v___x_240_);
if (v_isSharedCheck_256_ == 0)
{
v___x_244_ = v___x_240_;
v_isShared_245_ = v_isSharedCheck_256_;
goto v_resetjp_243_;
}
else
{
lean_inc(v_snd_242_);
lean_inc(v_fst_241_);
lean_dec(v___x_240_);
v___x_244_ = lean_box(0);
v_isShared_245_ = v_isSharedCheck_256_;
goto v_resetjp_243_;
}
v_resetjp_243_:
{
size_t v___x_246_; size_t v___x_247_; uint8_t v___x_248_; 
v___x_246_ = lean_ptr_addr(v_a_239_);
v___x_247_ = lean_ptr_addr(v_fst_241_);
v___x_248_ = lean_usize_dec_eq(v___x_246_, v___x_247_);
if (v___x_248_ == 0)
{
lean_object* v___x_249_; lean_object* v___x_251_; 
lean_dec_ref_known(v_u_234_, 1);
v___x_249_ = l_Lean_Level_succ___override(v_fst_241_);
if (v_isShared_245_ == 0)
{
lean_ctor_set(v___x_244_, 0, v___x_249_);
v___x_251_ = v___x_244_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_252_; 
v_reuseFailAlloc_252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_252_, 0, v___x_249_);
lean_ctor_set(v_reuseFailAlloc_252_, 1, v_snd_242_);
v___x_251_ = v_reuseFailAlloc_252_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
return v___x_251_;
}
}
else
{
lean_object* v___x_254_; 
lean_dec(v_fst_241_);
if (v_isShared_245_ == 0)
{
lean_ctor_set(v___x_244_, 0, v_u_234_);
v___x_254_ = v___x_244_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_u_234_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v_snd_242_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
case 2:
{
lean_object* v_a_257_; lean_object* v_a_258_; lean_object* v___x_259_; lean_object* v_fst_260_; lean_object* v_snd_261_; lean_object* v___x_262_; lean_object* v_fst_263_; lean_object* v_snd_264_; lean_object* v___x_266_; uint8_t v_isShared_267_; uint8_t v_isSharedCheck_286_; 
v_a_257_ = lean_ctor_get(v_u_234_, 0);
v_a_258_ = lean_ctor_get(v_u_234_, 1);
lean_inc(v_a_257_);
v___x_259_ = l_Lean_Compiler_LCNF_NormLevelParam_normLevel(v_a_257_, v_a_235_);
v_fst_260_ = lean_ctor_get(v___x_259_, 0);
lean_inc(v_fst_260_);
v_snd_261_ = lean_ctor_get(v___x_259_, 1);
lean_inc(v_snd_261_);
lean_dec_ref(v___x_259_);
lean_inc(v_a_258_);
v___x_262_ = l_Lean_Compiler_LCNF_NormLevelParam_normLevel(v_a_258_, v_snd_261_);
v_fst_263_ = lean_ctor_get(v___x_262_, 0);
v_snd_264_ = lean_ctor_get(v___x_262_, 1);
v_isSharedCheck_286_ = !lean_is_exclusive(v___x_262_);
if (v_isSharedCheck_286_ == 0)
{
v___x_266_ = v___x_262_;
v_isShared_267_ = v_isSharedCheck_286_;
goto v_resetjp_265_;
}
else
{
lean_inc(v_snd_264_);
lean_inc(v_fst_263_);
lean_dec(v___x_262_);
v___x_266_ = lean_box(0);
v_isShared_267_ = v_isSharedCheck_286_;
goto v_resetjp_265_;
}
v_resetjp_265_:
{
size_t v___x_268_; size_t v___x_269_; uint8_t v___x_270_; 
v___x_268_ = lean_ptr_addr(v_a_257_);
v___x_269_ = lean_ptr_addr(v_fst_260_);
v___x_270_ = lean_usize_dec_eq(v___x_268_, v___x_269_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; lean_object* v___x_273_; 
lean_dec_ref_known(v_u_234_, 2);
v___x_271_ = l_Lean_mkLevelMax_x27(v_fst_260_, v_fst_263_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 0, v___x_271_);
v___x_273_ = v___x_266_;
goto v_reusejp_272_;
}
else
{
lean_object* v_reuseFailAlloc_274_; 
v_reuseFailAlloc_274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_274_, 0, v___x_271_);
lean_ctor_set(v_reuseFailAlloc_274_, 1, v_snd_264_);
v___x_273_ = v_reuseFailAlloc_274_;
goto v_reusejp_272_;
}
v_reusejp_272_:
{
return v___x_273_;
}
}
else
{
size_t v___x_275_; size_t v___x_276_; uint8_t v___x_277_; 
v___x_275_ = lean_ptr_addr(v_a_258_);
v___x_276_ = lean_ptr_addr(v_fst_263_);
v___x_277_ = lean_usize_dec_eq(v___x_275_, v___x_276_);
if (v___x_277_ == 0)
{
lean_object* v___x_278_; lean_object* v___x_280_; 
lean_dec_ref_known(v_u_234_, 2);
v___x_278_ = l_Lean_mkLevelMax_x27(v_fst_260_, v_fst_263_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 0, v___x_278_);
v___x_280_ = v___x_266_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v___x_278_);
lean_ctor_set(v_reuseFailAlloc_281_, 1, v_snd_264_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
else
{
lean_object* v___x_282_; lean_object* v___x_284_; 
v___x_282_ = l_Lean_simpLevelMax_x27(v_fst_260_, v_fst_263_, v_u_234_);
lean_dec_ref_known(v_u_234_, 2);
lean_dec(v_fst_263_);
lean_dec(v_fst_260_);
if (v_isShared_267_ == 0)
{
lean_ctor_set(v___x_266_, 0, v___x_282_);
v___x_284_ = v___x_266_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_285_; 
v_reuseFailAlloc_285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_285_, 0, v___x_282_);
lean_ctor_set(v_reuseFailAlloc_285_, 1, v_snd_264_);
v___x_284_ = v_reuseFailAlloc_285_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
return v___x_284_;
}
}
}
}
}
case 3:
{
lean_object* v_a_287_; lean_object* v_a_288_; lean_object* v___x_289_; lean_object* v_fst_290_; lean_object* v_snd_291_; lean_object* v___x_292_; lean_object* v_fst_293_; lean_object* v_snd_294_; lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_316_; 
v_a_287_ = lean_ctor_get(v_u_234_, 0);
v_a_288_ = lean_ctor_get(v_u_234_, 1);
lean_inc(v_a_287_);
v___x_289_ = l_Lean_Compiler_LCNF_NormLevelParam_normLevel(v_a_287_, v_a_235_);
v_fst_290_ = lean_ctor_get(v___x_289_, 0);
lean_inc(v_fst_290_);
v_snd_291_ = lean_ctor_get(v___x_289_, 1);
lean_inc(v_snd_291_);
lean_dec_ref(v___x_289_);
lean_inc(v_a_288_);
v___x_292_ = l_Lean_Compiler_LCNF_NormLevelParam_normLevel(v_a_288_, v_snd_291_);
v_fst_293_ = lean_ctor_get(v___x_292_, 0);
v_snd_294_ = lean_ctor_get(v___x_292_, 1);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_292_);
if (v_isSharedCheck_316_ == 0)
{
v___x_296_ = v___x_292_;
v_isShared_297_ = v_isSharedCheck_316_;
goto v_resetjp_295_;
}
else
{
lean_inc(v_snd_294_);
lean_inc(v_fst_293_);
lean_dec(v___x_292_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_316_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
size_t v___x_298_; size_t v___x_299_; uint8_t v___x_300_; 
v___x_298_ = lean_ptr_addr(v_a_287_);
v___x_299_ = lean_ptr_addr(v_fst_290_);
v___x_300_ = lean_usize_dec_eq(v___x_298_, v___x_299_);
if (v___x_300_ == 0)
{
lean_object* v___x_301_; lean_object* v___x_303_; 
lean_dec_ref_known(v_u_234_, 2);
v___x_301_ = l_Lean_mkLevelIMax_x27(v_fst_290_, v_fst_293_);
if (v_isShared_297_ == 0)
{
lean_ctor_set(v___x_296_, 0, v___x_301_);
v___x_303_ = v___x_296_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_304_; 
v_reuseFailAlloc_304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_304_, 0, v___x_301_);
lean_ctor_set(v_reuseFailAlloc_304_, 1, v_snd_294_);
v___x_303_ = v_reuseFailAlloc_304_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
return v___x_303_;
}
}
else
{
size_t v___x_305_; size_t v___x_306_; uint8_t v___x_307_; 
v___x_305_ = lean_ptr_addr(v_a_288_);
v___x_306_ = lean_ptr_addr(v_fst_293_);
v___x_307_ = lean_usize_dec_eq(v___x_305_, v___x_306_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; lean_object* v___x_310_; 
lean_dec_ref_known(v_u_234_, 2);
v___x_308_ = l_Lean_mkLevelIMax_x27(v_fst_290_, v_fst_293_);
if (v_isShared_297_ == 0)
{
lean_ctor_set(v___x_296_, 0, v___x_308_);
v___x_310_ = v___x_296_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v___x_308_);
lean_ctor_set(v_reuseFailAlloc_311_, 1, v_snd_294_);
v___x_310_ = v_reuseFailAlloc_311_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
return v___x_310_;
}
}
else
{
lean_object* v___x_312_; lean_object* v___x_314_; 
v___x_312_ = l_Lean_simpLevelIMax_x27(v_fst_290_, v_fst_293_, v_u_234_);
lean_dec_ref_known(v_u_234_, 2);
if (v_isShared_297_ == 0)
{
lean_ctor_set(v___x_296_, 0, v___x_312_);
v___x_314_ = v___x_296_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v___x_312_);
lean_ctor_set(v_reuseFailAlloc_315_, 1, v_snd_294_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
}
}
}
case 4:
{
lean_object* v_a_317_; lean_object* v_nextIdx_318_; lean_object* v_map_319_; lean_object* v_paramNames_320_; lean_object* v___x_321_; 
v_a_317_ = lean_ctor_get(v_u_234_, 0);
lean_inc(v_a_317_);
lean_dec_ref_known(v_u_234_, 1);
v_nextIdx_318_ = lean_ctor_get(v_a_235_, 0);
v_map_319_ = lean_ctor_get(v_a_235_, 1);
v_paramNames_320_ = lean_ctor_get(v_a_235_, 2);
v___x_321_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___redArg(v_map_319_, v_a_317_);
if (lean_obj_tag(v___x_321_) == 0)
{
lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_336_; 
lean_inc_ref(v_paramNames_320_);
lean_inc_ref(v_map_319_);
lean_inc(v_nextIdx_318_);
v_isSharedCheck_336_ = !lean_is_exclusive(v_a_235_);
if (v_isSharedCheck_336_ == 0)
{
lean_object* v_unused_337_; lean_object* v_unused_338_; lean_object* v_unused_339_; 
v_unused_337_ = lean_ctor_get(v_a_235_, 2);
lean_dec(v_unused_337_);
v_unused_338_ = lean_ctor_get(v_a_235_, 1);
lean_dec(v_unused_338_);
v_unused_339_ = lean_ctor_get(v_a_235_, 0);
lean_dec(v_unused_339_);
v___x_323_ = v_a_235_;
v_isShared_324_ = v_isSharedCheck_336_;
goto v_resetjp_322_;
}
else
{
lean_dec(v_a_235_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_336_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_333_; 
v___x_325_ = ((lean_object*)(l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__1));
lean_inc(v_nextIdx_318_);
v___x_326_ = lean_name_append_index_after(v___x_325_, v_nextIdx_318_);
v___x_327_ = l_Lean_Level_param___override(v___x_326_);
v___x_328_ = lean_unsigned_to_nat(1u);
v___x_329_ = lean_nat_add(v_nextIdx_318_, v___x_328_);
lean_dec(v_nextIdx_318_);
lean_inc(v___x_327_);
lean_inc(v_a_317_);
v___x_330_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1___redArg(v_map_319_, v_a_317_, v___x_327_);
v___x_331_ = lean_array_push(v_paramNames_320_, v_a_317_);
if (v_isShared_324_ == 0)
{
lean_ctor_set(v___x_323_, 2, v___x_331_);
lean_ctor_set(v___x_323_, 1, v___x_330_);
lean_ctor_set(v___x_323_, 0, v___x_329_);
v___x_333_ = v___x_323_;
goto v_reusejp_332_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v___x_329_);
lean_ctor_set(v_reuseFailAlloc_335_, 1, v___x_330_);
lean_ctor_set(v_reuseFailAlloc_335_, 2, v___x_331_);
v___x_333_ = v_reuseFailAlloc_335_;
goto v_reusejp_332_;
}
v_reusejp_332_:
{
lean_object* v___x_334_; 
v___x_334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_334_, 0, v___x_327_);
lean_ctor_set(v___x_334_, 1, v___x_333_);
return v___x_334_;
}
}
}
else
{
lean_object* v_val_340_; lean_object* v___x_341_; 
lean_dec(v_a_317_);
v_val_340_ = lean_ctor_get(v___x_321_, 0);
lean_inc(v_val_340_);
lean_dec_ref_known(v___x_321_, 1);
v___x_341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_341_, 0, v_val_340_);
lean_ctor_set(v___x_341_, 1, v_a_235_);
return v___x_341_;
}
}
default: 
{
lean_object* v___x_342_; lean_object* v___x_343_; 
lean_dec_ref_known(v_u_234_, 1);
v___x_342_ = lean_obj_once(&l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__5, &l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__5_once, _init_l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__5);
v___x_343_ = l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2(v___x_342_, v_a_235_);
return v___x_343_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0(lean_object* v_00_u03b2_344_, lean_object* v_m_345_, lean_object* v_a_346_){
_start:
{
lean_object* v___x_347_; 
v___x_347_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___redArg(v_m_345_, v_a_346_);
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0___boxed(lean_object* v_00_u03b2_348_, lean_object* v_m_349_, lean_object* v_a_350_){
_start:
{
lean_object* v_res_351_; 
v_res_351_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0(v_00_u03b2_348_, v_m_349_, v_a_350_);
lean_dec(v_a_350_);
lean_dec_ref(v_m_349_);
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1(lean_object* v_00_u03b2_352_, lean_object* v_m_353_, lean_object* v_a_354_, lean_object* v_b_355_){
_start:
{
lean_object* v___x_356_; 
v___x_356_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1___redArg(v_m_353_, v_a_354_, v_b_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0(lean_object* v_00_u03b2_357_, lean_object* v_a_358_, lean_object* v_x_359_){
_start:
{
lean_object* v___x_360_; 
v___x_360_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___redArg(v_a_358_, v_x_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0___boxed(lean_object* v_00_u03b2_361_, lean_object* v_a_362_, lean_object* v_x_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__0_spec__0(v_00_u03b2_361_, v_a_362_, v_x_363_);
lean_dec(v_x_363_);
lean_dec(v_a_362_);
return v_res_364_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2(lean_object* v_00_u03b2_365_, lean_object* v_a_366_, lean_object* v_x_367_){
_start:
{
uint8_t v___x_368_; 
v___x_368_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___redArg(v_a_366_, v_x_367_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2___boxed(lean_object* v_00_u03b2_369_, lean_object* v_a_370_, lean_object* v_x_371_){
_start:
{
uint8_t v_res_372_; lean_object* v_r_373_; 
v_res_372_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__2(v_00_u03b2_369_, v_a_370_, v_x_371_);
lean_dec(v_x_371_);
lean_dec(v_a_370_);
v_r_373_ = lean_box(v_res_372_);
return v_r_373_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3(lean_object* v_00_u03b2_374_, lean_object* v_data_375_){
_start:
{
lean_object* v___x_376_; 
v___x_376_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3___redArg(v_data_375_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__4(lean_object* v_00_u03b2_377_, lean_object* v_a_378_, lean_object* v_b_379_, lean_object* v_x_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__4___redArg(v_a_378_, v_b_379_, v_x_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_382_, lean_object* v_i_383_, lean_object* v_source_384_, lean_object* v_target_385_){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5___redArg(v_i_383_, v_source_384_, v_target_385_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5_spec__6(lean_object* v_00_u03b2_387_, lean_object* v_x_388_, lean_object* v_x_389_){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__1_spec__3_spec__5_spec__6___redArg(v_x_388_, v_x_389_);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normExpr_spec__1(lean_object* v_msg_391_, lean_object* v___y_392_){
_start:
{
lean_object* v___f_393_; lean_object* v___f_394_; lean_object* v___f_395_; lean_object* v___f_396_; lean_object* v___f_397_; lean_object* v___f_398_; lean_object* v___f_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___f_403_; lean_object* v___f_404_; lean_object* v___f_405_; lean_object* v___f_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_4908__overap_415_; lean_object* v___x_416_; 
v___f_393_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__0));
v___f_394_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__1));
v___f_395_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__2));
v___f_396_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__3));
v___f_397_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__4));
v___f_398_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__5));
v___f_399_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normLevel_spec__2___closed__6));
v___x_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_400_, 0, v___f_393_);
lean_ctor_set(v___x_400_, 1, v___f_394_);
v___x_401_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_401_, 0, v___x_400_);
lean_ctor_set(v___x_401_, 1, v___f_395_);
lean_ctor_set(v___x_401_, 2, v___f_396_);
lean_ctor_set(v___x_401_, 3, v___f_397_);
lean_ctor_set(v___x_401_, 4, v___f_398_);
v___x_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_402_, 0, v___x_401_);
lean_ctor_set(v___x_402_, 1, v___f_399_);
lean_inc_ref_n(v___x_402_, 6);
v___f_403_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_403_, 0, v___x_402_);
v___f_404_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_404_, 0, v___x_402_);
v___f_405_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_405_, 0, v___x_402_);
v___f_406_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_406_, 0, v___x_402_);
v___x_407_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_407_, 0, lean_box(0));
lean_closure_set(v___x_407_, 1, lean_box(0));
lean_closure_set(v___x_407_, 2, v___x_402_);
v___x_408_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_408_, 0, v___x_407_);
lean_ctor_set(v___x_408_, 1, v___f_403_);
v___x_409_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_409_, 0, lean_box(0));
lean_closure_set(v___x_409_, 1, lean_box(0));
lean_closure_set(v___x_409_, 2, v___x_402_);
v___x_410_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_410_, 0, v___x_408_);
lean_ctor_set(v___x_410_, 1, v___x_409_);
lean_ctor_set(v___x_410_, 2, v___f_404_);
lean_ctor_set(v___x_410_, 3, v___f_405_);
lean_ctor_set(v___x_410_, 4, v___f_406_);
v___x_411_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_411_, 0, lean_box(0));
lean_closure_set(v___x_411_, 1, lean_box(0));
lean_closure_set(v___x_411_, 2, v___x_402_);
v___x_412_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_412_, 0, v___x_410_);
lean_ctor_set(v___x_412_, 1, v___x_411_);
v___x_413_ = l_Lean_instInhabitedExpr;
v___x_414_ = l_instInhabitedOfMonad___redArg(v___x_412_, v___x_413_);
v___x_4908__overap_415_ = lean_panic_fn_borrowed(v___x_414_, v_msg_391_);
lean_dec(v___x_414_);
v___x_416_ = lean_apply_1(v___x_4908__overap_415_, v___y_392_);
return v___x_416_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_Compiler_LCNF_NormLevelParam_normExpr_spec__0(lean_object* v_x_417_, lean_object* v_x_418_, lean_object* v___y_419_){
_start:
{
if (lean_obj_tag(v_x_417_) == 0)
{
lean_object* v___x_420_; lean_object* v___x_421_; 
v___x_420_ = l_List_reverse___redArg(v_x_418_);
v___x_421_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_421_, 0, v___x_420_);
lean_ctor_set(v___x_421_, 1, v___y_419_);
return v___x_421_;
}
else
{
lean_object* v_head_422_; lean_object* v_tail_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_434_; 
v_head_422_ = lean_ctor_get(v_x_417_, 0);
v_tail_423_ = lean_ctor_get(v_x_417_, 1);
v_isSharedCheck_434_ = !lean_is_exclusive(v_x_417_);
if (v_isSharedCheck_434_ == 0)
{
v___x_425_ = v_x_417_;
v_isShared_426_ = v_isSharedCheck_434_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_tail_423_);
lean_inc(v_head_422_);
lean_dec(v_x_417_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_434_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_427_; lean_object* v_fst_428_; lean_object* v_snd_429_; lean_object* v___x_431_; 
v___x_427_ = l_Lean_Compiler_LCNF_NormLevelParam_normLevel(v_head_422_, v___y_419_);
v_fst_428_ = lean_ctor_get(v___x_427_, 0);
lean_inc(v_fst_428_);
v_snd_429_ = lean_ctor_get(v___x_427_, 1);
lean_inc(v_snd_429_);
lean_dec_ref(v___x_427_);
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 1, v_x_418_);
lean_ctor_set(v___x_425_, 0, v_fst_428_);
v___x_431_ = v___x_425_;
goto v_reusejp_430_;
}
else
{
lean_object* v_reuseFailAlloc_433_; 
v_reuseFailAlloc_433_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_433_, 0, v_fst_428_);
lean_ctor_set(v_reuseFailAlloc_433_, 1, v_x_418_);
v___x_431_ = v_reuseFailAlloc_433_;
goto v_reusejp_430_;
}
v_reusejp_430_:
{
v_x_417_ = v_tail_423_;
v_x_418_ = v___x_431_;
v___y_419_ = v_snd_429_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__1(void){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; 
v___x_436_ = ((lean_object*)(l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__4));
v___x_437_ = lean_unsigned_to_nat(26u);
v___x_438_ = lean_unsigned_to_nat(79u);
v___x_439_ = ((lean_object*)(l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__0));
v___x_440_ = ((lean_object*)(l_Lean_Compiler_LCNF_NormLevelParam_normLevel___closed__2));
v___x_441_ = l_mkPanicMessageWithDecl(v___x_440_, v___x_439_, v___x_438_, v___x_437_, v___x_436_);
return v___x_441_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NormLevelParam_normExpr(lean_object* v_e_442_, lean_object* v_a_443_){
_start:
{
uint8_t v___x_444_; 
v___x_444_ = l_Lean_Expr_hasLevelParam(v_e_442_);
if (v___x_444_ == 0)
{
lean_object* v___x_445_; 
v___x_445_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_445_, 0, v_e_442_);
lean_ctor_set(v___x_445_, 1, v_a_443_);
return v___x_445_;
}
else
{
switch(lean_obj_tag(v_e_442_))
{
case 4:
{
lean_object* v_declName_446_; lean_object* v_us_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v_fst_450_; lean_object* v_snd_451_; lean_object* v___x_453_; uint8_t v_isShared_454_; uint8_t v_isSharedCheck_463_; 
v_declName_446_ = lean_ctor_get(v_e_442_, 0);
v_us_447_ = lean_ctor_get(v_e_442_, 1);
v___x_448_ = lean_box(0);
lean_inc(v_us_447_);
v___x_449_ = l_List_mapM_loop___at___00Lean_Compiler_LCNF_NormLevelParam_normExpr_spec__0(v_us_447_, v___x_448_, v_a_443_);
v_fst_450_ = lean_ctor_get(v___x_449_, 0);
v_snd_451_ = lean_ctor_get(v___x_449_, 1);
v_isSharedCheck_463_ = !lean_is_exclusive(v___x_449_);
if (v_isSharedCheck_463_ == 0)
{
v___x_453_ = v___x_449_;
v_isShared_454_ = v_isSharedCheck_463_;
goto v_resetjp_452_;
}
else
{
lean_inc(v_snd_451_);
lean_inc(v_fst_450_);
lean_dec(v___x_449_);
v___x_453_ = lean_box(0);
v_isShared_454_ = v_isSharedCheck_463_;
goto v_resetjp_452_;
}
v_resetjp_452_:
{
uint8_t v___x_455_; 
v___x_455_ = l_ptrEqList___redArg(v_us_447_, v_fst_450_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; lean_object* v___x_458_; 
lean_inc(v_declName_446_);
lean_dec_ref_known(v_e_442_, 2);
v___x_456_ = l_Lean_Expr_const___override(v_declName_446_, v_fst_450_);
if (v_isShared_454_ == 0)
{
lean_ctor_set(v___x_453_, 0, v___x_456_);
v___x_458_ = v___x_453_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v___x_456_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v_snd_451_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
else
{
lean_object* v___x_461_; 
lean_dec(v_fst_450_);
if (v_isShared_454_ == 0)
{
lean_ctor_set(v___x_453_, 0, v_e_442_);
v___x_461_ = v___x_453_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_462_, 1, v_snd_451_);
v___x_461_ = v_reuseFailAlloc_462_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
return v___x_461_;
}
}
}
}
case 3:
{
lean_object* v_u_464_; lean_object* v___x_465_; lean_object* v_fst_466_; lean_object* v_snd_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_481_; 
v_u_464_ = lean_ctor_get(v_e_442_, 0);
lean_inc(v_u_464_);
v___x_465_ = l_Lean_Compiler_LCNF_NormLevelParam_normLevel(v_u_464_, v_a_443_);
v_fst_466_ = lean_ctor_get(v___x_465_, 0);
v_snd_467_ = lean_ctor_get(v___x_465_, 1);
v_isSharedCheck_481_ = !lean_is_exclusive(v___x_465_);
if (v_isSharedCheck_481_ == 0)
{
v___x_469_ = v___x_465_;
v_isShared_470_ = v_isSharedCheck_481_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_snd_467_);
lean_inc(v_fst_466_);
lean_dec(v___x_465_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_481_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
size_t v___x_471_; size_t v___x_472_; uint8_t v___x_473_; 
v___x_471_ = lean_ptr_addr(v_u_464_);
v___x_472_ = lean_ptr_addr(v_fst_466_);
v___x_473_ = lean_usize_dec_eq(v___x_471_, v___x_472_);
if (v___x_473_ == 0)
{
lean_object* v___x_474_; lean_object* v___x_476_; 
lean_dec_ref_known(v_e_442_, 1);
v___x_474_ = l_Lean_Expr_sort___override(v_fst_466_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 0, v___x_474_);
v___x_476_ = v___x_469_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_474_);
lean_ctor_set(v_reuseFailAlloc_477_, 1, v_snd_467_);
v___x_476_ = v_reuseFailAlloc_477_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
return v___x_476_;
}
}
else
{
lean_object* v___x_479_; 
lean_dec(v_fst_466_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 0, v_e_442_);
v___x_479_ = v___x_469_;
goto v_reusejp_478_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v_snd_467_);
v___x_479_ = v_reuseFailAlloc_480_;
goto v_reusejp_478_;
}
v_reusejp_478_:
{
return v___x_479_;
}
}
}
}
case 5:
{
lean_object* v_fn_482_; lean_object* v_arg_483_; lean_object* v___x_484_; lean_object* v_fst_485_; lean_object* v_snd_486_; lean_object* v___x_487_; lean_object* v_fst_488_; lean_object* v_snd_489_; lean_object* v___x_491_; uint8_t v_isShared_492_; uint8_t v_isSharedCheck_510_; 
v_fn_482_ = lean_ctor_get(v_e_442_, 0);
v_arg_483_ = lean_ctor_get(v_e_442_, 1);
lean_inc_ref(v_fn_482_);
v___x_484_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_fn_482_, v_a_443_);
v_fst_485_ = lean_ctor_get(v___x_484_, 0);
lean_inc(v_fst_485_);
v_snd_486_ = lean_ctor_get(v___x_484_, 1);
lean_inc(v_snd_486_);
lean_dec_ref(v___x_484_);
lean_inc_ref(v_arg_483_);
v___x_487_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_arg_483_, v_snd_486_);
v_fst_488_ = lean_ctor_get(v___x_487_, 0);
v_snd_489_ = lean_ctor_get(v___x_487_, 1);
v_isSharedCheck_510_ = !lean_is_exclusive(v___x_487_);
if (v_isSharedCheck_510_ == 0)
{
v___x_491_ = v___x_487_;
v_isShared_492_ = v_isSharedCheck_510_;
goto v_resetjp_490_;
}
else
{
lean_inc(v_snd_489_);
lean_inc(v_fst_488_);
lean_dec(v___x_487_);
v___x_491_ = lean_box(0);
v_isShared_492_ = v_isSharedCheck_510_;
goto v_resetjp_490_;
}
v_resetjp_490_:
{
size_t v___x_493_; size_t v___x_494_; uint8_t v___x_495_; 
v___x_493_ = lean_ptr_addr(v_fn_482_);
v___x_494_ = lean_ptr_addr(v_fst_485_);
v___x_495_ = lean_usize_dec_eq(v___x_493_, v___x_494_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_498_; 
lean_dec_ref_known(v_e_442_, 2);
v___x_496_ = l_Lean_Expr_app___override(v_fst_485_, v_fst_488_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_496_);
v___x_498_ = v___x_491_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v___x_496_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_snd_489_);
v___x_498_ = v_reuseFailAlloc_499_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
return v___x_498_;
}
}
else
{
size_t v___x_500_; size_t v___x_501_; uint8_t v___x_502_; 
v___x_500_ = lean_ptr_addr(v_arg_483_);
v___x_501_ = lean_ptr_addr(v_fst_488_);
v___x_502_ = lean_usize_dec_eq(v___x_500_, v___x_501_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; lean_object* v___x_505_; 
lean_dec_ref_known(v_e_442_, 2);
v___x_503_ = l_Lean_Expr_app___override(v_fst_485_, v_fst_488_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v___x_503_);
v___x_505_ = v___x_491_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_503_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v_snd_489_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
}
}
else
{
lean_object* v___x_508_; 
lean_dec(v_fst_488_);
lean_dec(v_fst_485_);
if (v_isShared_492_ == 0)
{
lean_ctor_set(v___x_491_, 0, v_e_442_);
v___x_508_ = v___x_491_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_509_; 
v_reuseFailAlloc_509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_509_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_509_, 1, v_snd_489_);
v___x_508_ = v_reuseFailAlloc_509_;
goto v_reusejp_507_;
}
v_reusejp_507_:
{
return v___x_508_;
}
}
}
}
}
case 8:
{
lean_object* v_declName_511_; lean_object* v_type_512_; lean_object* v_value_513_; lean_object* v_body_514_; uint8_t v_nondep_515_; lean_object* v___x_516_; lean_object* v_fst_517_; lean_object* v_snd_518_; lean_object* v___x_519_; lean_object* v_fst_520_; lean_object* v_snd_521_; lean_object* v___x_522_; lean_object* v_fst_523_; lean_object* v_snd_524_; lean_object* v___x_526_; uint8_t v_isShared_527_; uint8_t v_isSharedCheck_552_; 
v_declName_511_ = lean_ctor_get(v_e_442_, 0);
v_type_512_ = lean_ctor_get(v_e_442_, 1);
v_value_513_ = lean_ctor_get(v_e_442_, 2);
v_body_514_ = lean_ctor_get(v_e_442_, 3);
v_nondep_515_ = lean_ctor_get_uint8(v_e_442_, sizeof(void*)*4 + 8);
lean_inc_ref(v_type_512_);
v___x_516_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_type_512_, v_a_443_);
v_fst_517_ = lean_ctor_get(v___x_516_, 0);
lean_inc(v_fst_517_);
v_snd_518_ = lean_ctor_get(v___x_516_, 1);
lean_inc(v_snd_518_);
lean_dec_ref(v___x_516_);
lean_inc_ref(v_value_513_);
v___x_519_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_value_513_, v_snd_518_);
v_fst_520_ = lean_ctor_get(v___x_519_, 0);
lean_inc(v_fst_520_);
v_snd_521_ = lean_ctor_get(v___x_519_, 1);
lean_inc(v_snd_521_);
lean_dec_ref(v___x_519_);
lean_inc_ref(v_body_514_);
v___x_522_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_body_514_, v_snd_521_);
v_fst_523_ = lean_ctor_get(v___x_522_, 0);
v_snd_524_ = lean_ctor_get(v___x_522_, 1);
v_isSharedCheck_552_ = !lean_is_exclusive(v___x_522_);
if (v_isSharedCheck_552_ == 0)
{
v___x_526_ = v___x_522_;
v_isShared_527_ = v_isSharedCheck_552_;
goto v_resetjp_525_;
}
else
{
lean_inc(v_snd_524_);
lean_inc(v_fst_523_);
lean_dec(v___x_522_);
v___x_526_ = lean_box(0);
v_isShared_527_ = v_isSharedCheck_552_;
goto v_resetjp_525_;
}
v_resetjp_525_:
{
size_t v___x_528_; size_t v___x_529_; uint8_t v___x_530_; 
v___x_528_ = lean_ptr_addr(v_type_512_);
v___x_529_ = lean_ptr_addr(v_fst_517_);
v___x_530_ = lean_usize_dec_eq(v___x_528_, v___x_529_);
if (v___x_530_ == 0)
{
lean_object* v___x_531_; lean_object* v___x_533_; 
lean_inc(v_declName_511_);
lean_dec_ref_known(v_e_442_, 4);
v___x_531_ = l_Lean_Expr_letE___override(v_declName_511_, v_fst_517_, v_fst_520_, v_fst_523_, v_nondep_515_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 0, v___x_531_);
v___x_533_ = v___x_526_;
goto v_reusejp_532_;
}
else
{
lean_object* v_reuseFailAlloc_534_; 
v_reuseFailAlloc_534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_534_, 0, v___x_531_);
lean_ctor_set(v_reuseFailAlloc_534_, 1, v_snd_524_);
v___x_533_ = v_reuseFailAlloc_534_;
goto v_reusejp_532_;
}
v_reusejp_532_:
{
return v___x_533_;
}
}
else
{
size_t v___x_535_; size_t v___x_536_; uint8_t v___x_537_; 
v___x_535_ = lean_ptr_addr(v_value_513_);
v___x_536_ = lean_ptr_addr(v_fst_520_);
v___x_537_ = lean_usize_dec_eq(v___x_535_, v___x_536_);
if (v___x_537_ == 0)
{
lean_object* v___x_538_; lean_object* v___x_540_; 
lean_inc(v_declName_511_);
lean_dec_ref_known(v_e_442_, 4);
v___x_538_ = l_Lean_Expr_letE___override(v_declName_511_, v_fst_517_, v_fst_520_, v_fst_523_, v_nondep_515_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 0, v___x_538_);
v___x_540_ = v___x_526_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v___x_538_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v_snd_524_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
else
{
size_t v___x_542_; size_t v___x_543_; uint8_t v___x_544_; 
v___x_542_ = lean_ptr_addr(v_body_514_);
v___x_543_ = lean_ptr_addr(v_fst_523_);
v___x_544_ = lean_usize_dec_eq(v___x_542_, v___x_543_);
if (v___x_544_ == 0)
{
lean_object* v___x_545_; lean_object* v___x_547_; 
lean_inc(v_declName_511_);
lean_dec_ref_known(v_e_442_, 4);
v___x_545_ = l_Lean_Expr_letE___override(v_declName_511_, v_fst_517_, v_fst_520_, v_fst_523_, v_nondep_515_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 0, v___x_545_);
v___x_547_ = v___x_526_;
goto v_reusejp_546_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v___x_545_);
lean_ctor_set(v_reuseFailAlloc_548_, 1, v_snd_524_);
v___x_547_ = v_reuseFailAlloc_548_;
goto v_reusejp_546_;
}
v_reusejp_546_:
{
return v___x_547_;
}
}
else
{
lean_object* v___x_550_; 
lean_dec(v_fst_523_);
lean_dec(v_fst_520_);
lean_dec(v_fst_517_);
if (v_isShared_527_ == 0)
{
lean_ctor_set(v___x_526_, 0, v_e_442_);
v___x_550_ = v___x_526_;
goto v_reusejp_549_;
}
else
{
lean_object* v_reuseFailAlloc_551_; 
v_reuseFailAlloc_551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_551_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_551_, 1, v_snd_524_);
v___x_550_ = v_reuseFailAlloc_551_;
goto v_reusejp_549_;
}
v_reusejp_549_:
{
return v___x_550_;
}
}
}
}
}
}
case 7:
{
lean_object* v_binderName_553_; lean_object* v_binderType_554_; lean_object* v_body_555_; uint8_t v_binderInfo_556_; lean_object* v___x_557_; lean_object* v_fst_558_; lean_object* v_snd_559_; lean_object* v___x_560_; lean_object* v_fst_561_; lean_object* v_snd_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_588_; 
v_binderName_553_ = lean_ctor_get(v_e_442_, 0);
v_binderType_554_ = lean_ctor_get(v_e_442_, 1);
v_body_555_ = lean_ctor_get(v_e_442_, 2);
v_binderInfo_556_ = lean_ctor_get_uint8(v_e_442_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_554_);
v___x_557_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_binderType_554_, v_a_443_);
v_fst_558_ = lean_ctor_get(v___x_557_, 0);
lean_inc(v_fst_558_);
v_snd_559_ = lean_ctor_get(v___x_557_, 1);
lean_inc(v_snd_559_);
lean_dec_ref(v___x_557_);
lean_inc_ref(v_body_555_);
v___x_560_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_body_555_, v_snd_559_);
v_fst_561_ = lean_ctor_get(v___x_560_, 0);
v_snd_562_ = lean_ctor_get(v___x_560_, 1);
v_isSharedCheck_588_ = !lean_is_exclusive(v___x_560_);
if (v_isSharedCheck_588_ == 0)
{
v___x_564_ = v___x_560_;
v_isShared_565_ = v_isSharedCheck_588_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_snd_562_);
lean_inc(v_fst_561_);
lean_dec(v___x_560_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_588_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
size_t v___x_566_; size_t v___x_567_; uint8_t v___x_568_; 
v___x_566_ = lean_ptr_addr(v_binderType_554_);
v___x_567_ = lean_ptr_addr(v_fst_558_);
v___x_568_ = lean_usize_dec_eq(v___x_566_, v___x_567_);
if (v___x_568_ == 0)
{
lean_object* v___x_569_; lean_object* v___x_571_; 
lean_inc(v_binderName_553_);
lean_dec_ref_known(v_e_442_, 3);
v___x_569_ = l_Lean_Expr_forallE___override(v_binderName_553_, v_fst_558_, v_fst_561_, v_binderInfo_556_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v___x_569_);
v___x_571_ = v___x_564_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v___x_569_);
lean_ctor_set(v_reuseFailAlloc_572_, 1, v_snd_562_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
else
{
size_t v___x_573_; size_t v___x_574_; uint8_t v___x_575_; 
v___x_573_ = lean_ptr_addr(v_body_555_);
v___x_574_ = lean_ptr_addr(v_fst_561_);
v___x_575_ = lean_usize_dec_eq(v___x_573_, v___x_574_);
if (v___x_575_ == 0)
{
lean_object* v___x_576_; lean_object* v___x_578_; 
lean_inc(v_binderName_553_);
lean_dec_ref_known(v_e_442_, 3);
v___x_576_ = l_Lean_Expr_forallE___override(v_binderName_553_, v_fst_558_, v_fst_561_, v_binderInfo_556_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v___x_576_);
v___x_578_ = v___x_564_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_576_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v_snd_562_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
else
{
uint8_t v___x_580_; 
v___x_580_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_556_, v_binderInfo_556_);
if (v___x_580_ == 0)
{
lean_object* v___x_581_; lean_object* v___x_583_; 
lean_inc(v_binderName_553_);
lean_dec_ref_known(v_e_442_, 3);
v___x_581_ = l_Lean_Expr_forallE___override(v_binderName_553_, v_fst_558_, v_fst_561_, v_binderInfo_556_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v___x_581_);
v___x_583_ = v___x_564_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v___x_581_);
lean_ctor_set(v_reuseFailAlloc_584_, 1, v_snd_562_);
v___x_583_ = v_reuseFailAlloc_584_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
return v___x_583_;
}
}
else
{
lean_object* v___x_586_; 
lean_dec(v_fst_561_);
lean_dec(v_fst_558_);
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v_e_442_);
v___x_586_ = v___x_564_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_587_, 1, v_snd_562_);
v___x_586_ = v_reuseFailAlloc_587_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
return v___x_586_;
}
}
}
}
}
}
case 6:
{
lean_object* v_binderName_589_; lean_object* v_binderType_590_; lean_object* v_body_591_; uint8_t v_binderInfo_592_; lean_object* v___x_593_; lean_object* v_fst_594_; lean_object* v_snd_595_; lean_object* v___x_596_; lean_object* v_fst_597_; lean_object* v_snd_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_624_; 
v_binderName_589_ = lean_ctor_get(v_e_442_, 0);
v_binderType_590_ = lean_ctor_get(v_e_442_, 1);
v_body_591_ = lean_ctor_get(v_e_442_, 2);
v_binderInfo_592_ = lean_ctor_get_uint8(v_e_442_, sizeof(void*)*3 + 8);
lean_inc_ref(v_binderType_590_);
v___x_593_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_binderType_590_, v_a_443_);
v_fst_594_ = lean_ctor_get(v___x_593_, 0);
lean_inc(v_fst_594_);
v_snd_595_ = lean_ctor_get(v___x_593_, 1);
lean_inc(v_snd_595_);
lean_dec_ref(v___x_593_);
lean_inc_ref(v_body_591_);
v___x_596_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_body_591_, v_snd_595_);
v_fst_597_ = lean_ctor_get(v___x_596_, 0);
v_snd_598_ = lean_ctor_get(v___x_596_, 1);
v_isSharedCheck_624_ = !lean_is_exclusive(v___x_596_);
if (v_isSharedCheck_624_ == 0)
{
v___x_600_ = v___x_596_;
v_isShared_601_ = v_isSharedCheck_624_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_snd_598_);
lean_inc(v_fst_597_);
lean_dec(v___x_596_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_624_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
size_t v___x_602_; size_t v___x_603_; uint8_t v___x_604_; 
v___x_602_ = lean_ptr_addr(v_binderType_590_);
v___x_603_ = lean_ptr_addr(v_fst_594_);
v___x_604_ = lean_usize_dec_eq(v___x_602_, v___x_603_);
if (v___x_604_ == 0)
{
lean_object* v___x_605_; lean_object* v___x_607_; 
lean_inc(v_binderName_589_);
lean_dec_ref_known(v_e_442_, 3);
v___x_605_ = l_Lean_Expr_lam___override(v_binderName_589_, v_fst_594_, v_fst_597_, v_binderInfo_592_);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 0, v___x_605_);
v___x_607_ = v___x_600_;
goto v_reusejp_606_;
}
else
{
lean_object* v_reuseFailAlloc_608_; 
v_reuseFailAlloc_608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_608_, 0, v___x_605_);
lean_ctor_set(v_reuseFailAlloc_608_, 1, v_snd_598_);
v___x_607_ = v_reuseFailAlloc_608_;
goto v_reusejp_606_;
}
v_reusejp_606_:
{
return v___x_607_;
}
}
else
{
size_t v___x_609_; size_t v___x_610_; uint8_t v___x_611_; 
v___x_609_ = lean_ptr_addr(v_body_591_);
v___x_610_ = lean_ptr_addr(v_fst_597_);
v___x_611_ = lean_usize_dec_eq(v___x_609_, v___x_610_);
if (v___x_611_ == 0)
{
lean_object* v___x_612_; lean_object* v___x_614_; 
lean_inc(v_binderName_589_);
lean_dec_ref_known(v_e_442_, 3);
v___x_612_ = l_Lean_Expr_lam___override(v_binderName_589_, v_fst_594_, v_fst_597_, v_binderInfo_592_);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 0, v___x_612_);
v___x_614_ = v___x_600_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v___x_612_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v_snd_598_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
else
{
uint8_t v___x_616_; 
v___x_616_ = l_Lean_instBEqBinderInfo_beq(v_binderInfo_592_, v_binderInfo_592_);
if (v___x_616_ == 0)
{
lean_object* v___x_617_; lean_object* v___x_619_; 
lean_inc(v_binderName_589_);
lean_dec_ref_known(v_e_442_, 3);
v___x_617_ = l_Lean_Expr_lam___override(v_binderName_589_, v_fst_594_, v_fst_597_, v_binderInfo_592_);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 0, v___x_617_);
v___x_619_ = v___x_600_;
goto v_reusejp_618_;
}
else
{
lean_object* v_reuseFailAlloc_620_; 
v_reuseFailAlloc_620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_620_, 0, v___x_617_);
lean_ctor_set(v_reuseFailAlloc_620_, 1, v_snd_598_);
v___x_619_ = v_reuseFailAlloc_620_;
goto v_reusejp_618_;
}
v_reusejp_618_:
{
return v___x_619_;
}
}
else
{
lean_object* v___x_622_; 
lean_dec(v_fst_597_);
lean_dec(v_fst_594_);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 0, v_e_442_);
v___x_622_ = v___x_600_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_623_, 1, v_snd_598_);
v___x_622_ = v_reuseFailAlloc_623_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
return v___x_622_;
}
}
}
}
}
}
case 10:
{
lean_object* v_data_625_; lean_object* v_expr_626_; lean_object* v___x_627_; lean_object* v_fst_628_; lean_object* v_snd_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_643_; 
v_data_625_ = lean_ctor_get(v_e_442_, 0);
v_expr_626_ = lean_ctor_get(v_e_442_, 1);
lean_inc_ref(v_expr_626_);
v___x_627_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_expr_626_, v_a_443_);
v_fst_628_ = lean_ctor_get(v___x_627_, 0);
v_snd_629_ = lean_ctor_get(v___x_627_, 1);
v_isSharedCheck_643_ = !lean_is_exclusive(v___x_627_);
if (v_isSharedCheck_643_ == 0)
{
v___x_631_ = v___x_627_;
v_isShared_632_ = v_isSharedCheck_643_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_snd_629_);
lean_inc(v_fst_628_);
lean_dec(v___x_627_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_643_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
size_t v___x_633_; size_t v___x_634_; uint8_t v___x_635_; 
v___x_633_ = lean_ptr_addr(v_expr_626_);
v___x_634_ = lean_ptr_addr(v_fst_628_);
v___x_635_ = lean_usize_dec_eq(v___x_633_, v___x_634_);
if (v___x_635_ == 0)
{
lean_object* v___x_636_; lean_object* v___x_638_; 
lean_inc(v_data_625_);
lean_dec_ref_known(v_e_442_, 2);
v___x_636_ = l_Lean_Expr_mdata___override(v_data_625_, v_fst_628_);
if (v_isShared_632_ == 0)
{
lean_ctor_set(v___x_631_, 0, v___x_636_);
v___x_638_ = v___x_631_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v___x_636_);
lean_ctor_set(v_reuseFailAlloc_639_, 1, v_snd_629_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
else
{
lean_object* v___x_641_; 
lean_dec(v_fst_628_);
if (v_isShared_632_ == 0)
{
lean_ctor_set(v___x_631_, 0, v_e_442_);
v___x_641_ = v___x_631_;
goto v_reusejp_640_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_642_, 1, v_snd_629_);
v___x_641_ = v_reuseFailAlloc_642_;
goto v_reusejp_640_;
}
v_reusejp_640_:
{
return v___x_641_;
}
}
}
}
case 11:
{
lean_object* v_typeName_644_; lean_object* v_idx_645_; lean_object* v_struct_646_; lean_object* v___x_647_; lean_object* v_fst_648_; lean_object* v_snd_649_; lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_663_; 
v_typeName_644_ = lean_ctor_get(v_e_442_, 0);
v_idx_645_ = lean_ctor_get(v_e_442_, 1);
v_struct_646_ = lean_ctor_get(v_e_442_, 2);
lean_inc_ref(v_struct_646_);
v___x_647_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_struct_646_, v_a_443_);
v_fst_648_ = lean_ctor_get(v___x_647_, 0);
v_snd_649_ = lean_ctor_get(v___x_647_, 1);
v_isSharedCheck_663_ = !lean_is_exclusive(v___x_647_);
if (v_isSharedCheck_663_ == 0)
{
v___x_651_ = v___x_647_;
v_isShared_652_ = v_isSharedCheck_663_;
goto v_resetjp_650_;
}
else
{
lean_inc(v_snd_649_);
lean_inc(v_fst_648_);
lean_dec(v___x_647_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_663_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
size_t v___x_653_; size_t v___x_654_; uint8_t v___x_655_; 
v___x_653_ = lean_ptr_addr(v_struct_646_);
v___x_654_ = lean_ptr_addr(v_fst_648_);
v___x_655_ = lean_usize_dec_eq(v___x_653_, v___x_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; lean_object* v___x_658_; 
lean_inc(v_idx_645_);
lean_inc(v_typeName_644_);
lean_dec_ref_known(v_e_442_, 3);
v___x_656_ = l_Lean_Expr_proj___override(v_typeName_644_, v_idx_645_, v_fst_648_);
if (v_isShared_652_ == 0)
{
lean_ctor_set(v___x_651_, 0, v___x_656_);
v___x_658_ = v___x_651_;
goto v_reusejp_657_;
}
else
{
lean_object* v_reuseFailAlloc_659_; 
v_reuseFailAlloc_659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_659_, 0, v___x_656_);
lean_ctor_set(v_reuseFailAlloc_659_, 1, v_snd_649_);
v___x_658_ = v_reuseFailAlloc_659_;
goto v_reusejp_657_;
}
v_reusejp_657_:
{
return v___x_658_;
}
}
else
{
lean_object* v___x_661_; 
lean_dec(v_fst_648_);
if (v_isShared_652_ == 0)
{
lean_ctor_set(v___x_651_, 0, v_e_442_);
v___x_661_ = v___x_651_;
goto v_reusejp_660_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_e_442_);
lean_ctor_set(v_reuseFailAlloc_662_, 1, v_snd_649_);
v___x_661_ = v_reuseFailAlloc_662_;
goto v_reusejp_660_;
}
v_reusejp_660_:
{
return v___x_661_;
}
}
}
}
case 2:
{
lean_object* v___x_664_; lean_object* v___x_665_; 
lean_dec_ref_known(v_e_442_, 1);
v___x_664_ = lean_obj_once(&l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__1, &l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__1_once, _init_l_Lean_Compiler_LCNF_NormLevelParam_normExpr___closed__1);
v___x_665_ = l_panic___at___00Lean_Compiler_LCNF_NormLevelParam_normExpr_spec__1(v___x_664_, v_a_443_);
return v___x_665_;
}
default: 
{
lean_object* v___x_666_; 
v___x_666_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_666_, 0, v_e_442_);
lean_ctor_set(v___x_666_, 1, v_a_443_);
return v___x_666_;
}
}
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_normLevelParams___closed__0(void){
_start:
{
lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_667_ = lean_box(0);
v___x_668_ = lean_unsigned_to_nat(16u);
v___x_669_ = lean_mk_array(v___x_668_, v___x_667_);
return v___x_669_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_normLevelParams___closed__1(void){
_start:
{
lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_670_ = lean_obj_once(&l_Lean_Compiler_LCNF_normLevelParams___closed__0, &l_Lean_Compiler_LCNF_normLevelParams___closed__0_once, _init_l_Lean_Compiler_LCNF_normLevelParams___closed__0);
v___x_671_ = lean_unsigned_to_nat(0u);
v___x_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_672_, 0, v___x_671_);
lean_ctor_set(v___x_672_, 1, v___x_670_);
return v___x_672_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_normLevelParams___closed__3(void){
_start:
{
lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_675_ = ((lean_object*)(l_Lean_Compiler_LCNF_normLevelParams___closed__2));
v___x_676_ = lean_obj_once(&l_Lean_Compiler_LCNF_normLevelParams___closed__1, &l_Lean_Compiler_LCNF_normLevelParams___closed__1_once, _init_l_Lean_Compiler_LCNF_normLevelParams___closed__1);
v___x_677_ = lean_unsigned_to_nat(1u);
v___x_678_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_678_, 0, v___x_677_);
lean_ctor_set(v___x_678_, 1, v___x_676_);
lean_ctor_set(v___x_678_, 2, v___x_675_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_normLevelParams(lean_object* v_e_679_){
_start:
{
lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v_snd_682_; lean_object* v_fst_683_; lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_692_; 
v___x_680_ = lean_obj_once(&l_Lean_Compiler_LCNF_normLevelParams___closed__3, &l_Lean_Compiler_LCNF_normLevelParams___closed__3_once, _init_l_Lean_Compiler_LCNF_normLevelParams___closed__3);
v___x_681_ = l_Lean_Compiler_LCNF_NormLevelParam_normExpr(v_e_679_, v___x_680_);
v_snd_682_ = lean_ctor_get(v___x_681_, 1);
v_fst_683_ = lean_ctor_get(v___x_681_, 0);
v_isSharedCheck_692_ = !lean_is_exclusive(v___x_681_);
if (v_isSharedCheck_692_ == 0)
{
v___x_685_ = v___x_681_;
v_isShared_686_ = v_isSharedCheck_692_;
goto v_resetjp_684_;
}
else
{
lean_inc(v_snd_682_);
lean_inc(v_fst_683_);
lean_dec(v___x_681_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_692_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v_paramNames_687_; lean_object* v___x_688_; lean_object* v___x_690_; 
v_paramNames_687_ = lean_ctor_get(v_snd_682_, 2);
lean_inc_ref(v_paramNames_687_);
lean_dec(v_snd_682_);
v___x_688_ = lean_array_to_list(v_paramNames_687_);
if (v_isShared_686_ == 0)
{
lean_ctor_set(v___x_685_, 1, v___x_688_);
v___x_690_ = v___x_685_;
goto v_reusejp_689_;
}
else
{
lean_object* v_reuseFailAlloc_691_; 
v_reuseFailAlloc_691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_691_, 0, v_fst_683_);
lean_ctor_set(v_reuseFailAlloc_691_, 1, v___x_688_);
v___x_690_ = v_reuseFailAlloc_691_;
goto v_reusejp_689_;
}
v_reusejp_689_:
{
return v___x_690_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitType(lean_object* v_type_693_, lean_object* v_a_694_){
_start:
{
lean_object* v___f_695_; lean_object* v___f_696_; lean_object* v___f_697_; lean_object* v___x_698_; 
v___f_695_ = lean_ctor_get(v_a_694_, 0);
lean_inc_ref(v___f_695_);
v___f_696_ = lean_ctor_get(v_a_694_, 1);
lean_inc_ref(v___f_696_);
v___f_697_ = lean_ctor_get(v_a_694_, 2);
lean_inc_ref(v___f_697_);
lean_dec_ref(v_a_694_);
v___x_698_ = l_Lean_CollectLevelParams_visitExpr___flat(v_type_693_, v___f_695_, v___f_696_, v___f_697_);
return v___x_698_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitArg(lean_object* v_arg_699_, lean_object* v_a_700_){
_start:
{
if (lean_obj_tag(v_arg_699_) == 2)
{
lean_object* v_expr_701_; lean_object* v___f_702_; lean_object* v___f_703_; lean_object* v___f_704_; lean_object* v___x_705_; 
v_expr_701_ = lean_ctor_get(v_arg_699_, 0);
lean_inc_ref(v_expr_701_);
lean_dec_ref_known(v_arg_699_, 1);
v___f_702_ = lean_ctor_get(v_a_700_, 0);
lean_inc_ref(v___f_702_);
v___f_703_ = lean_ctor_get(v_a_700_, 1);
lean_inc_ref(v___f_703_);
v___f_704_ = lean_ctor_get(v_a_700_, 2);
lean_inc_ref(v___f_704_);
lean_dec_ref(v_a_700_);
v___x_705_ = l_Lean_CollectLevelParams_visitExpr___flat(v_expr_701_, v___f_702_, v___f_703_, v___f_704_);
return v___x_705_;
}
else
{
lean_dec(v_arg_699_);
return v_a_700_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitArgs_spec__0(lean_object* v_as_706_, size_t v_i_707_, size_t v_stop_708_, lean_object* v_b_709_){
_start:
{
uint8_t v___x_710_; 
v___x_710_ = lean_usize_dec_eq(v_i_707_, v_stop_708_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; lean_object* v___x_712_; size_t v___x_713_; size_t v___x_714_; 
v___x_711_ = lean_array_uget_borrowed(v_as_706_, v_i_707_);
lean_inc(v___x_711_);
v___x_712_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitArg(v___x_711_, v_b_709_);
v___x_713_ = ((size_t)1ULL);
v___x_714_ = lean_usize_add(v_i_707_, v___x_713_);
v_i_707_ = v___x_714_;
v_b_709_ = v___x_712_;
goto _start;
}
else
{
return v_b_709_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitArgs_spec__0___boxed(lean_object* v_as_716_, lean_object* v_i_717_, lean_object* v_stop_718_, lean_object* v_b_719_){
_start:
{
size_t v_i_boxed_720_; size_t v_stop_boxed_721_; lean_object* v_res_722_; 
v_i_boxed_720_ = lean_unbox_usize(v_i_717_);
lean_dec(v_i_717_);
v_stop_boxed_721_ = lean_unbox_usize(v_stop_718_);
lean_dec(v_stop_718_);
v_res_722_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitArgs_spec__0(v_as_716_, v_i_boxed_720_, v_stop_boxed_721_, v_b_719_);
lean_dec_ref(v_as_716_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs(lean_object* v_args_723_, lean_object* v_s_724_){
_start:
{
lean_object* v___x_725_; lean_object* v___x_726_; uint8_t v___x_727_; 
v___x_725_ = lean_unsigned_to_nat(0u);
v___x_726_ = lean_array_get_size(v_args_723_);
v___x_727_ = lean_nat_dec_lt(v___x_725_, v___x_726_);
if (v___x_727_ == 0)
{
return v_s_724_;
}
else
{
size_t v___x_728_; size_t v___x_729_; lean_object* v___x_730_; 
v___x_728_ = ((size_t)0ULL);
v___x_729_ = lean_usize_of_nat(v___x_726_);
v___x_730_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitArgs_spec__0(v_args_723_, v___x_728_, v___x_729_, v_s_724_);
return v___x_730_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs___boxed(lean_object* v_args_731_, lean_object* v_s_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs(v_args_731_, v_s_732_);
lean_dec_ref(v_args_731_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitLetValue(lean_object* v_e_734_, lean_object* v_a_735_){
_start:
{
switch(lean_obj_tag(v_e_734_))
{
case 3:
{
lean_object* v_us_736_; lean_object* v_args_737_; lean_object* v___x_738_; lean_object* v___x_739_; 
v_us_736_ = lean_ctor_get(v_e_734_, 1);
lean_inc(v_us_736_);
v_args_737_ = lean_ctor_get(v_e_734_, 2);
lean_inc_ref(v_args_737_);
lean_dec_ref_known(v_e_734_, 3);
v___x_738_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs(v_args_737_, v_a_735_);
lean_dec_ref(v_args_737_);
v___x_739_ = l_Lean_CollectLevelParams_visitLevels(v_us_736_, v___x_738_);
return v___x_739_;
}
case 4:
{
lean_object* v_args_740_; lean_object* v___x_741_; 
v_args_740_ = lean_ctor_get(v_e_734_, 1);
lean_inc_ref(v_args_740_);
lean_dec_ref_known(v_e_734_, 2);
v___x_741_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs(v_args_740_, v_a_735_);
lean_dec_ref(v_args_740_);
return v___x_741_;
}
default: 
{
lean_dec(v_e_734_);
return v_a_735_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitParam(lean_object* v_p_742_, lean_object* v_a_743_){
_start:
{
lean_object* v_type_744_; lean_object* v___f_745_; lean_object* v___f_746_; lean_object* v___f_747_; lean_object* v___x_748_; 
v_type_744_ = lean_ctor_get(v_p_742_, 2);
lean_inc_ref(v_type_744_);
lean_dec_ref(v_p_742_);
v___f_745_ = lean_ctor_get(v_a_743_, 0);
lean_inc_ref(v___f_745_);
v___f_746_ = lean_ctor_get(v_a_743_, 1);
lean_inc_ref(v___f_746_);
v___f_747_ = lean_ctor_get(v_a_743_, 2);
lean_inc_ref(v___f_747_);
lean_dec_ref(v_a_743_);
v___x_748_ = l_Lean_CollectLevelParams_visitExpr___flat(v_type_744_, v___f_745_, v___f_746_, v___f_747_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitParams_spec__0(lean_object* v_as_749_, size_t v_i_750_, size_t v_stop_751_, lean_object* v_b_752_){
_start:
{
uint8_t v___x_753_; 
v___x_753_ = lean_usize_dec_eq(v_i_750_, v_stop_751_);
if (v___x_753_ == 0)
{
lean_object* v___x_754_; lean_object* v___x_755_; size_t v___x_756_; size_t v___x_757_; 
v___x_754_ = lean_array_uget_borrowed(v_as_749_, v_i_750_);
lean_inc(v___x_754_);
v___x_755_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitParam(v___x_754_, v_b_752_);
v___x_756_ = ((size_t)1ULL);
v___x_757_ = lean_usize_add(v_i_750_, v___x_756_);
v_i_750_ = v___x_757_;
v_b_752_ = v___x_755_;
goto _start;
}
else
{
return v_b_752_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitParams_spec__0___boxed(lean_object* v_as_759_, lean_object* v_i_760_, lean_object* v_stop_761_, lean_object* v_b_762_){
_start:
{
size_t v_i_boxed_763_; size_t v_stop_boxed_764_; lean_object* v_res_765_; 
v_i_boxed_763_ = lean_unbox_usize(v_i_760_);
lean_dec(v_i_760_);
v_stop_boxed_764_ = lean_unbox_usize(v_stop_761_);
lean_dec(v_stop_761_);
v_res_765_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitParams_spec__0(v_as_759_, v_i_boxed_763_, v_stop_boxed_764_, v_b_762_);
lean_dec_ref(v_as_759_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitParams(lean_object* v_ps_766_, lean_object* v_s_767_){
_start:
{
lean_object* v___x_768_; lean_object* v___x_769_; uint8_t v___x_770_; 
v___x_768_ = lean_unsigned_to_nat(0u);
v___x_769_ = lean_array_get_size(v_ps_766_);
v___x_770_ = lean_nat_dec_lt(v___x_768_, v___x_769_);
if (v___x_770_ == 0)
{
return v_s_767_;
}
else
{
size_t v___x_771_; size_t v___x_772_; lean_object* v___x_773_; 
v___x_771_ = ((size_t)0ULL);
v___x_772_ = lean_usize_of_nat(v___x_769_);
v___x_773_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitParams_spec__0(v_ps_766_, v___x_771_, v___x_772_, v_s_767_);
return v___x_773_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitParams___boxed(lean_object* v_ps_774_, lean_object* v_s_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitParams(v_ps_774_, v_s_775_);
lean_dec_ref(v_ps_774_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitAlts_spec__2(lean_object* v_as_777_, size_t v_i_778_, size_t v_stop_779_, lean_object* v_b_780_){
_start:
{
uint8_t v___x_781_; 
v___x_781_ = lean_usize_dec_eq(v_i_778_, v_stop_779_);
if (v___x_781_ == 0)
{
lean_object* v___x_782_; lean_object* v___x_783_; size_t v___x_784_; size_t v___x_785_; 
v___x_782_ = lean_array_uget_borrowed(v_as_777_, v_i_778_);
lean_inc(v___x_782_);
v___x_783_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitAlt(v___x_782_, v_b_780_);
v___x_784_ = ((size_t)1ULL);
v___x_785_ = lean_usize_add(v_i_778_, v___x_784_);
v_i_778_ = v___x_785_;
v_b_780_ = v___x_783_;
goto _start;
}
else
{
return v_b_780_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitAlts(lean_object* v_alts_787_, lean_object* v_s_788_){
_start:
{
lean_object* v___x_789_; lean_object* v___x_790_; uint8_t v___x_791_; 
v___x_789_ = lean_unsigned_to_nat(0u);
v___x_790_ = lean_array_get_size(v_alts_787_);
v___x_791_ = lean_nat_dec_lt(v___x_789_, v___x_790_);
if (v___x_791_ == 0)
{
return v_s_788_;
}
else
{
size_t v___x_792_; size_t v___x_793_; lean_object* v___x_794_; 
v___x_792_ = ((size_t)0ULL);
v___x_793_ = lean_usize_of_nat(v___x_790_);
v___x_794_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitAlts_spec__2(v_alts_787_, v___x_792_, v___x_793_, v_s_788_);
return v___x_794_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitCode(lean_object* v_x_795_, lean_object* v_a_796_){
_start:
{
switch(lean_obj_tag(v_x_795_))
{
case 0:
{
lean_object* v_decl_797_; lean_object* v_k_798_; lean_object* v_type_799_; lean_object* v_value_800_; lean_object* v___f_801_; lean_object* v___f_802_; lean_object* v___f_803_; lean_object* v___x_804_; lean_object* v___x_805_; 
v_decl_797_ = lean_ctor_get(v_x_795_, 0);
lean_inc_ref(v_decl_797_);
v_k_798_ = lean_ctor_get(v_x_795_, 1);
lean_inc_ref(v_k_798_);
lean_dec_ref_known(v_x_795_, 2);
v_type_799_ = lean_ctor_get(v_decl_797_, 2);
lean_inc_ref(v_type_799_);
v_value_800_ = lean_ctor_get(v_decl_797_, 3);
lean_inc(v_value_800_);
lean_dec_ref(v_decl_797_);
v___f_801_ = lean_ctor_get(v_a_796_, 0);
lean_inc_ref(v___f_801_);
v___f_802_ = lean_ctor_get(v_a_796_, 1);
lean_inc_ref(v___f_802_);
v___f_803_ = lean_ctor_get(v_a_796_, 2);
lean_inc_ref(v___f_803_);
lean_dec_ref(v_a_796_);
v___x_804_ = l_Lean_CollectLevelParams_visitExpr___flat(v_type_799_, v___f_801_, v___f_802_, v___f_803_);
v___x_805_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitLetValue(v_value_800_, v___x_804_);
v_x_795_ = v_k_798_;
v_a_796_ = v___x_805_;
goto _start;
}
case 3:
{
lean_object* v_args_807_; lean_object* v___x_808_; 
v_args_807_ = lean_ctor_get(v_x_795_, 1);
lean_inc_ref(v_args_807_);
lean_dec_ref_known(v_x_795_, 2);
v___x_808_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitArgs(v_args_807_, v_a_796_);
lean_dec_ref(v_args_807_);
return v___x_808_;
}
case 4:
{
lean_object* v_cases_809_; lean_object* v_resultType_810_; lean_object* v_alts_811_; lean_object* v___f_812_; lean_object* v___f_813_; lean_object* v___f_814_; lean_object* v___x_815_; lean_object* v___x_816_; 
v_cases_809_ = lean_ctor_get(v_x_795_, 0);
lean_inc_ref(v_cases_809_);
lean_dec_ref_known(v_x_795_, 1);
v_resultType_810_ = lean_ctor_get(v_cases_809_, 1);
lean_inc_ref(v_resultType_810_);
v_alts_811_ = lean_ctor_get(v_cases_809_, 3);
lean_inc_ref(v_alts_811_);
lean_dec_ref(v_cases_809_);
v___f_812_ = lean_ctor_get(v_a_796_, 0);
lean_inc_ref(v___f_812_);
v___f_813_ = lean_ctor_get(v_a_796_, 1);
lean_inc_ref(v___f_813_);
v___f_814_ = lean_ctor_get(v_a_796_, 2);
lean_inc_ref(v___f_814_);
lean_dec_ref(v_a_796_);
v___x_815_ = l_Lean_CollectLevelParams_visitExpr___flat(v_resultType_810_, v___f_812_, v___f_813_, v___f_814_);
v___x_816_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitAlts(v_alts_811_, v___x_815_);
lean_dec_ref(v_alts_811_);
return v___x_816_;
}
case 5:
{
lean_dec_ref_known(v_x_795_, 1);
return v_a_796_;
}
case 6:
{
lean_object* v_type_817_; lean_object* v___f_818_; lean_object* v___f_819_; lean_object* v___f_820_; lean_object* v___x_821_; 
v_type_817_ = lean_ctor_get(v_x_795_, 0);
lean_inc_ref(v_type_817_);
lean_dec_ref_known(v_x_795_, 1);
v___f_818_ = lean_ctor_get(v_a_796_, 0);
lean_inc_ref(v___f_818_);
v___f_819_ = lean_ctor_get(v_a_796_, 1);
lean_inc_ref(v___f_819_);
v___f_820_ = lean_ctor_get(v_a_796_, 2);
lean_inc_ref(v___f_820_);
lean_dec_ref(v_a_796_);
v___x_821_ = l_Lean_CollectLevelParams_visitExpr___flat(v_type_817_, v___f_818_, v___f_819_, v___f_820_);
return v___x_821_;
}
default: 
{
lean_object* v_decl_822_; lean_object* v_k_823_; lean_object* v_params_824_; lean_object* v_type_825_; lean_object* v_value_826_; lean_object* v___f_827_; lean_object* v___f_828_; lean_object* v___f_829_; lean_object* v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; 
v_decl_822_ = lean_ctor_get(v_x_795_, 0);
lean_inc_ref(v_decl_822_);
v_k_823_ = lean_ctor_get(v_x_795_, 1);
lean_inc_ref(v_k_823_);
lean_dec_ref(v_x_795_);
v_params_824_ = lean_ctor_get(v_decl_822_, 2);
lean_inc_ref(v_params_824_);
v_type_825_ = lean_ctor_get(v_decl_822_, 3);
lean_inc_ref(v_type_825_);
v_value_826_ = lean_ctor_get(v_decl_822_, 4);
lean_inc_ref(v_value_826_);
lean_dec_ref(v_decl_822_);
v___f_827_ = lean_ctor_get(v_a_796_, 0);
lean_inc_ref(v___f_827_);
v___f_828_ = lean_ctor_get(v_a_796_, 1);
lean_inc_ref(v___f_828_);
v___f_829_ = lean_ctor_get(v_a_796_, 2);
lean_inc_ref(v___f_829_);
lean_dec_ref(v_a_796_);
v___x_830_ = l_Lean_CollectLevelParams_visitExpr___flat(v_type_825_, v___f_827_, v___f_828_, v___f_829_);
v___x_831_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitParams(v_params_824_, v___x_830_);
lean_dec_ref(v_params_824_);
v___x_832_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitCode(v_value_826_, v___x_831_);
v_x_795_ = v_k_823_;
v_a_796_ = v___x_832_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitAlt(lean_object* v_alt_834_, lean_object* v_a_835_){
_start:
{
if (lean_obj_tag(v_alt_834_) == 0)
{
lean_object* v_params_836_; lean_object* v_code_837_; lean_object* v___x_838_; lean_object* v___x_839_; 
v_params_836_ = lean_ctor_get(v_alt_834_, 1);
lean_inc_ref(v_params_836_);
v_code_837_ = lean_ctor_get(v_alt_834_, 2);
lean_inc_ref(v_code_837_);
lean_dec_ref_known(v_alt_834_, 3);
v___x_838_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitParams(v_params_836_, v_a_835_);
lean_dec_ref(v_params_836_);
v___x_839_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitCode(v_code_837_, v___x_838_);
return v___x_839_;
}
else
{
lean_object* v_code_840_; lean_object* v___x_841_; 
v_code_840_ = lean_ctor_get(v_alt_834_, 0);
lean_inc_ref(v_code_840_);
lean_dec_ref_known(v_alt_834_, 1);
v___x_841_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitCode(v_code_840_, v_a_835_);
return v___x_841_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitAlts___boxed(lean_object* v_alts_842_, lean_object* v_s_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitAlts(v_alts_842_, v_s_843_);
lean_dec_ref(v_alts_842_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitAlts_spec__2___boxed(lean_object* v_as_845_, lean_object* v_i_846_, lean_object* v_stop_847_, lean_object* v_b_848_){
_start:
{
size_t v_i_boxed_849_; size_t v_stop_boxed_850_; lean_object* v_res_851_; 
v_i_boxed_849_ = lean_unbox_usize(v_i_846_);
lean_dec(v_i_846_);
v_stop_boxed_850_ = lean_unbox_usize(v_stop_847_);
lean_dec(v_stop_847_);
v_res_851_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_CollectLevelParams_visitAlts_spec__2(v_as_845_, v_i_boxed_849_, v_stop_boxed_850_, v_b_848_);
lean_dec_ref(v_as_845_);
return v_res_851_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CollectLevelParams_visitDeclValue(lean_object* v_x_852_, lean_object* v_a_853_){
_start:
{
if (lean_obj_tag(v_x_852_) == 0)
{
lean_object* v_code_854_; lean_object* v___x_855_; 
v_code_854_ = lean_ctor_get(v_x_852_, 0);
lean_inc_ref(v_code_854_);
lean_dec_ref_known(v_x_852_, 1);
v___x_855_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitCode(v_code_854_, v_a_853_);
return v___x_855_;
}
else
{
lean_dec_ref_known(v_x_852_, 1);
return v_a_853_;
}
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__0(void){
_start:
{
lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; 
v___x_856_ = lean_box(0);
v___x_857_ = lean_unsigned_to_nat(16u);
v___x_858_ = lean_mk_array(v___x_857_, v___x_856_);
return v___x_858_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__1(void){
_start:
{
lean_object* v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v___x_859_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__0, &l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__0_once, _init_l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__0);
v___x_860_ = lean_unsigned_to_nat(0u);
v___x_861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_861_, 0, v___x_860_);
lean_ctor_set(v___x_861_, 1, v___x_859_);
return v___x_861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_setLevelParams(lean_object* v_decl_862_){
_start:
{
lean_object* v_toSignature_863_; lean_object* v_value_864_; uint8_t v_recursive_865_; lean_object* v_inlineAttr_x3f_866_; lean_object* v___x_868_; uint8_t v_isShared_869_; uint8_t v_isSharedCheck_892_; 
v_toSignature_863_ = lean_ctor_get(v_decl_862_, 0);
v_value_864_ = lean_ctor_get(v_decl_862_, 1);
v_recursive_865_ = lean_ctor_get_uint8(v_decl_862_, sizeof(void*)*3);
v_inlineAttr_x3f_866_ = lean_ctor_get(v_decl_862_, 2);
v_isSharedCheck_892_ = !lean_is_exclusive(v_decl_862_);
if (v_isSharedCheck_892_ == 0)
{
v___x_868_ = v_decl_862_;
v_isShared_869_ = v_isSharedCheck_892_;
goto v_resetjp_867_;
}
else
{
lean_inc(v_inlineAttr_x3f_866_);
lean_inc(v_value_864_);
lean_inc(v_toSignature_863_);
lean_dec(v_decl_862_);
v___x_868_ = lean_box(0);
v_isShared_869_ = v_isSharedCheck_892_;
goto v_resetjp_867_;
}
v_resetjp_867_:
{
lean_object* v_name_870_; lean_object* v_type_871_; lean_object* v_params_872_; uint8_t v_safe_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_890_; 
v_name_870_ = lean_ctor_get(v_toSignature_863_, 0);
v_type_871_ = lean_ctor_get(v_toSignature_863_, 2);
v_params_872_ = lean_ctor_get(v_toSignature_863_, 3);
v_safe_873_ = lean_ctor_get_uint8(v_toSignature_863_, sizeof(void*)*4);
v_isSharedCheck_890_ = !lean_is_exclusive(v_toSignature_863_);
if (v_isSharedCheck_890_ == 0)
{
lean_object* v_unused_891_; 
v_unused_891_ = lean_ctor_get(v_toSignature_863_, 1);
lean_dec(v_unused_891_);
v___x_875_ = v_toSignature_863_;
v_isShared_876_ = v_isSharedCheck_890_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_params_872_);
lean_inc(v_type_871_);
lean_inc(v_name_870_);
lean_dec(v_toSignature_863_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_890_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v_params_882_; lean_object* v_levelParams_883_; lean_object* v___x_885_; 
v___x_877_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__1, &l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__1_once, _init_l_Lean_Compiler_LCNF_Decl_setLevelParams___closed__1);
v___x_878_ = ((lean_object*)(l_Lean_Compiler_LCNF_normLevelParams___closed__2));
lean_inc_ref(v_type_871_);
v___x_879_ = l_Lean_CollectLevelParams_visitExpr___flat(v_type_871_, v___x_877_, v___x_877_, v___x_878_);
v___x_880_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitParams(v_params_872_, v___x_879_);
lean_inc_ref(v_value_864_);
v___x_881_ = l_Lean_Compiler_LCNF_CollectLevelParams_visitDeclValue(v_value_864_, v___x_880_);
v_params_882_ = lean_ctor_get(v___x_881_, 2);
lean_inc_ref(v_params_882_);
lean_dec_ref(v___x_881_);
v_levelParams_883_ = lean_array_to_list(v_params_882_);
if (v_isShared_876_ == 0)
{
lean_ctor_set(v___x_875_, 1, v_levelParams_883_);
v___x_885_ = v___x_875_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v_name_870_);
lean_ctor_set(v_reuseFailAlloc_889_, 1, v_levelParams_883_);
lean_ctor_set(v_reuseFailAlloc_889_, 2, v_type_871_);
lean_ctor_set(v_reuseFailAlloc_889_, 3, v_params_872_);
lean_ctor_set_uint8(v_reuseFailAlloc_889_, sizeof(void*)*4, v_safe_873_);
v___x_885_ = v_reuseFailAlloc_889_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
lean_object* v___x_887_; 
if (v_isShared_869_ == 0)
{
lean_ctor_set(v___x_868_, 0, v___x_885_);
v___x_887_ = v___x_868_;
goto v_reusejp_886_;
}
else
{
lean_object* v_reuseFailAlloc_888_; 
v_reuseFailAlloc_888_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_888_, 0, v___x_885_);
lean_ctor_set(v_reuseFailAlloc_888_, 1, v_value_864_);
lean_ctor_set(v_reuseFailAlloc_888_, 2, v_inlineAttr_x3f_866_);
lean_ctor_set_uint8(v_reuseFailAlloc_888_, sizeof(void*)*3, v_recursive_865_);
v___x_887_ = v_reuseFailAlloc_888_;
goto v_reusejp_886_;
}
v_reusejp_886_:
{
return v___x_887_;
}
}
}
}
}
}
lean_object* runtime_initialize_Lean_Util_CollectLevelParams(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_Level(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Util_CollectLevelParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_Level(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Util_CollectLevelParams(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_Level(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Util_CollectLevelParams(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Level(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_Level(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_Level(builtin);
}
#ifdef __cplusplus
}
#endif
