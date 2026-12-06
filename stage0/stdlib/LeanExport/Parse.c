// Lean compiler output
// Module: LeanExport.Parse
// Imports: public import Std.Data.HashMap public import Lean.Declaration import Init.Data.Array.GetLit import Init.Data.String.Search import Init.System.IO import Std.Internal.Parsec.String import Lean.Data.Json.Parser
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
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Level_imax___override(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lam___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* l_Lean_Expr_mdata___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_lit___override(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* l_Lean_Expr_proj___override(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_letE___override(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_forallE___override(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_sort___override(lean_object*);
lean_object* l_Lean_Expr_bvar___override(lean_object*);
lean_object* l_Lean_Level_param___override(lean_object*);
lean_object* l_Lean_Level_max___override(lean_object*, lean_object*);
lean_object* l_Lean_Level_succ___override(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_hash___override___boxed(lean_object*);
lean_object* l_Lean_Name_beq___boxed(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_LeanExport_instInhabitedExportedEnv_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__0;
static lean_once_cell_t l_LeanExport_instInhabitedExportedEnv_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__1;
static const lean_array_object l_LeanExport_instInhabitedExportedEnv_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__2 = (const lean_object*)&l_LeanExport_instInhabitedExportedEnv_default___closed__2_value;
static lean_once_cell_t l_LeanExport_instInhabitedExportedEnv_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_LeanExport_instInhabitedExportedEnv_default___closed__3;
LEAN_EXPORT lean_object* l_LeanExport_instInhabitedExportedEnv_default;
LEAN_EXPORT lean_object* l_LeanExport_instInhabitedExportedEnv;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__0;
static lean_once_cell_t l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1;
static lean_once_cell_t l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__2;
static lean_once_cell_t l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__3;
static const lean_array_object l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0_value;
static lean_once_cell_t l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Name not found "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Name index "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = " bound twice"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Level not found "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Level index "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Expr not found "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Expr index "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "RecursorRule not found "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "RecursorRule index "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule___closed__0_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0_value;
static const lean_closure_object l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_hash___override___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Duplicate declaration: "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Invalid JSON: "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Expected JSON object"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__1_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__1_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Name.str invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pre"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__2_value;
static lean_once_cell_t l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Name.num invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__2_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Level.succ invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Level.max invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Level.imax invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Level.param invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Expr.bvar invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Expr.sort invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Expr.const invalid"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0(size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "us"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Expr.app invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "fn"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "arg"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__3_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "implicit"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "strictImplicit"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "instImplicit"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Invalid binder info: "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Expr.lam invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "type"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "body"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "binderInfo"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Expr.forallE invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Expr.letE invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nondep"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__3_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Expr.proj invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeName"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "struct"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Expr.lit natVal invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Expr.lit strVal invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Expr.mdata invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "expr"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "data"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__3_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "failed to convert to name idx"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__0_value;
static const lean_ctor_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__0_value)}};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__1 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3_spec__4___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "axiomInfo invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "levelParams"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "isUnsafe"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "defnInfo invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "hints"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "safety"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "all"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "unsafe"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__5 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__5_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "safe"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__6 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__6_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "partial"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__7 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__7_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Unknown safety parameter: "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__8 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__8_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "opaque"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__9 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__9_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "abbrev"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__10 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__10_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "regular"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__11 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__11_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "thmInfo invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "opaqueInfo invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "quotInfo invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "kind"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ctor"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lift"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__4_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ind"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__5 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__5_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "unknown quot kind: "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__6 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__6_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "inductInfo invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numParams"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numIndices"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ctors"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__4_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numNested"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__5 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__5_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isRec"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__6 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__6_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "isImpredicative"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__7 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__7_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "isK"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__8 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__8_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hasProjections"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__9 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__9_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "hasEta"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__10 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__10_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "hasLargeElim"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__11 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__11_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "inductInfo invalid: Expected JSON object"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__12 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__12_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__12_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__13 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__13_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "ctorInfo invalid"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "induct"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cidx"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numFields"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__4_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "recInfo invalid"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__0 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__0_value;
static const lean_ctor_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__0_value)}};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1_value;
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nfields"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__2 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__2_value;
static const lean_string_object l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "rhs"};
static const lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__3 = (const lean_object*)&l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "numMotives"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "numMinors"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "rules"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__3_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Inductive invalid, no `types`"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__0_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__0_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "types"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Inductive invalid, no `ctors`"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__3_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__3_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__4_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Inductive invalid, no `recs`"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__5 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__5_value;
static const lean_ctor_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__5_value)}};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__6 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__6_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "recs"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__7 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__7_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1___closed__0 = (const lean_object*)&l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__0 = (const lean_object*)&l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__0_value;
static const lean_string_object l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__1 = (const lean_object*)&l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__1_value;
static const lean_string_object l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__2 = (const lean_object*)&l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Unknown export object with keys "};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__0 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__0_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "in"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__1 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__1_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "il"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__2 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__2_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ie"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__3 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__3_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "axiom"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__4 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__4_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "def"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__5 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__5_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "thm"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__6 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__6_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "quot"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__7 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__7_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "inductive"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__8 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__8_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bvar"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__9 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__9_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "sort"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__10 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__10_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "const"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__11 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__11_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__12 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__12_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "lam"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__13 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__13_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "forallE"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__14 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__14_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "letE"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__15 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__15_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__16 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__16_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "natVal"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__17 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__17_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "strVal"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__18 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__18_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "mdata"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__19 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__19_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "succ"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__20 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__20_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "max"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__21 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__21_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "imax"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__22 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__22_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "param"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__23 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__23_value;
static const lean_string_object l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__24 = (const lean_object*)&l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__24_value;
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems_go(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseMdata(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseMdata___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseFile(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseFile___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_parseStream(lean_object*);
LEAN_EXPORT lean_object* l_LeanExport_parseStream___boxed(lean_object*, lean_object*);
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default___closed__1(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_LeanExport_instInhabitedExportedEnv_default___closed__0, &l_LeanExport_instInhabitedExportedEnv_default___closed__0_once, _init_l_LeanExport_instInhabitedExportedEnv_default___closed__0);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default___closed__3(void){
_start:
{
lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_9_ = ((lean_object*)(l_LeanExport_instInhabitedExportedEnv_default___closed__2));
v___x_10_ = lean_obj_once(&l_LeanExport_instInhabitedExportedEnv_default___closed__1, &l_LeanExport_instInhabitedExportedEnv_default___closed__1_once, _init_l_LeanExport_instInhabitedExportedEnv_default___closed__1);
v___x_11_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
lean_ctor_set(v___x_11_, 1, v___x_9_);
return v___x_11_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv_default(void){
_start:
{
lean_object* v___x_12_; 
v___x_12_ = lean_obj_once(&l_LeanExport_instInhabitedExportedEnv_default___closed__3, &l_LeanExport_instInhabitedExportedEnv_default___closed__3_once, _init_l_LeanExport_instInhabitedExportedEnv_default___closed__3);
return v___x_12_;
}
}
static lean_object* _init_l_LeanExport_instInhabitedExportedEnv(void){
_start:
{
lean_object* v___x_13_; 
v___x_13_ = l_LeanExport_instInhabitedExportedEnv_default;
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_14_, lean_object* v_x_15_){
_start:
{
if (lean_obj_tag(v_x_15_) == 0)
{
return v_x_14_;
}
else
{
lean_object* v_key_16_; lean_object* v_value_17_; lean_object* v_tail_18_; lean_object* v___x_20_; uint8_t v_isShared_21_; uint8_t v_isSharedCheck_41_; 
v_key_16_ = lean_ctor_get(v_x_15_, 0);
v_value_17_ = lean_ctor_get(v_x_15_, 1);
v_tail_18_ = lean_ctor_get(v_x_15_, 2);
v_isSharedCheck_41_ = !lean_is_exclusive(v_x_15_);
if (v_isSharedCheck_41_ == 0)
{
v___x_20_ = v_x_15_;
v_isShared_21_ = v_isSharedCheck_41_;
goto v_resetjp_19_;
}
else
{
lean_inc(v_tail_18_);
lean_inc(v_value_17_);
lean_inc(v_key_16_);
lean_dec(v_x_15_);
v___x_20_ = lean_box(0);
v_isShared_21_ = v_isSharedCheck_41_;
goto v_resetjp_19_;
}
v_resetjp_19_:
{
lean_object* v___x_22_; uint64_t v___x_23_; uint64_t v___x_24_; uint64_t v___x_25_; uint64_t v_fold_26_; uint64_t v___x_27_; uint64_t v___x_28_; uint64_t v___x_29_; size_t v___x_30_; size_t v___x_31_; size_t v___x_32_; size_t v___x_33_; size_t v___x_34_; lean_object* v___x_35_; lean_object* v___x_37_; 
v___x_22_ = lean_array_get_size(v_x_14_);
v___x_23_ = lean_uint64_of_nat(v_key_16_);
v___x_24_ = 32ULL;
v___x_25_ = lean_uint64_shift_right(v___x_23_, v___x_24_);
v_fold_26_ = lean_uint64_xor(v___x_23_, v___x_25_);
v___x_27_ = 16ULL;
v___x_28_ = lean_uint64_shift_right(v_fold_26_, v___x_27_);
v___x_29_ = lean_uint64_xor(v_fold_26_, v___x_28_);
v___x_30_ = lean_uint64_to_usize(v___x_29_);
v___x_31_ = lean_usize_of_nat(v___x_22_);
v___x_32_ = ((size_t)1ULL);
v___x_33_ = lean_usize_sub(v___x_31_, v___x_32_);
v___x_34_ = lean_usize_land(v___x_30_, v___x_33_);
v___x_35_ = lean_array_uget_borrowed(v_x_14_, v___x_34_);
lean_inc(v___x_35_);
if (v_isShared_21_ == 0)
{
lean_ctor_set(v___x_20_, 2, v___x_35_);
v___x_37_ = v___x_20_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v_key_16_);
lean_ctor_set(v_reuseFailAlloc_40_, 1, v_value_17_);
lean_ctor_set(v_reuseFailAlloc_40_, 2, v___x_35_);
v___x_37_ = v_reuseFailAlloc_40_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
lean_object* v___x_38_; 
v___x_38_ = lean_array_uset(v_x_14_, v___x_34_, v___x_37_);
v_x_14_ = v___x_38_;
v_x_15_ = v_tail_18_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_42_, lean_object* v_source_43_, lean_object* v_target_44_){
_start:
{
size_t v___x_45_; uint8_t v___x_46_; 
v___x_45_ = lean_array_size(v_source_43_);
v___x_46_ = lean_usize_dec_lt(v_i_42_, v___x_45_);
if (v___x_46_ == 0)
{
lean_dec_ref(v_source_43_);
return v_target_44_;
}
else
{
lean_object* v_es_47_; lean_object* v___x_48_; lean_object* v_source_49_; lean_object* v_target_50_; size_t v___x_51_; size_t v___x_52_; 
v_es_47_ = lean_array_uget(v_source_43_, v_i_42_);
v___x_48_ = lean_box(0);
v_source_49_ = lean_array_uset(v_source_43_, v_i_42_, v___x_48_);
v_target_50_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2_spec__3___redArg(v_target_44_, v_es_47_);
v___x_51_ = ((size_t)1ULL);
v___x_52_ = lean_usize_add(v_i_42_, v___x_51_);
v_i_42_ = v___x_52_;
v_source_43_ = v_source_49_;
v_target_44_ = v_target_50_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg(lean_object* v_i_54_, lean_object* v_source_55_, lean_object* v_target_56_){
_start:
{
uint8_t v___x_57_; 
v___x_57_ = lean_is_scalar(v_i_54_);
if (v___x_57_ == 0)
{
lean_object* v___x_58_; uint8_t v___x_59_; 
v___x_58_ = lean_array_get_size(v_source_55_);
v___x_59_ = lean_nat_dec_lt(v_i_54_, v___x_58_);
if (v___x_59_ == 0)
{
lean_dec_ref(v_source_55_);
lean_dec(v_i_54_);
return v_target_56_;
}
else
{
lean_object* v_es_60_; lean_object* v___x_61_; lean_object* v_source_62_; lean_object* v_target_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v_es_60_ = lean_array_fget(v_source_55_, v_i_54_);
v___x_61_ = lean_box(0);
v_source_62_ = lean_array_fset(v_source_55_, v_i_54_, v___x_61_);
v_target_63_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2_spec__3___redArg(v_target_56_, v_es_60_);
v___x_64_ = lean_unsigned_to_nat(1u);
v___x_65_ = lean_nat_add(v_i_54_, v___x_64_);
lean_dec(v_i_54_);
v_i_54_ = v___x_65_;
v_source_55_ = v_source_62_;
v_target_56_ = v_target_63_;
goto _start;
}
}
else
{
size_t v___x_67_; lean_object* v___x_68_; 
v___x_67_ = lean_usize_of_nat(v_i_54_);
lean_dec(v_i_54_);
v___x_68_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg___usize(v___x_67_, v_source_55_, v_target_56_);
return v___x_68_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_69_, lean_object* v_source_70_, lean_object* v_target_71_){
_start:
{
size_t v_i_boxed_72_; lean_object* v_res_73_; 
v_i_boxed_72_ = lean_unbox_usize(v_i_69_);
lean_dec(v_i_69_);
v_res_73_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_72_, v_source_70_, v_target_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1___redArg(lean_object* v_data_74_){
_start:
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v_nbuckets_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_75_ = lean_array_get_size(v_data_74_);
v___x_76_ = lean_unsigned_to_nat(2u);
v_nbuckets_77_ = lean_nat_mul(v___x_75_, v___x_76_);
v___x_78_ = lean_unsigned_to_nat(0u);
v___x_79_ = lean_box(0);
v___x_80_ = lean_mk_array(v_nbuckets_77_, v___x_79_);
v___x_81_ = lean_array_propagate_mark(v_data_74_, v___x_80_);
v___x_82_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg(v___x_78_, v_data_74_, v___x_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__2___redArg(lean_object* v_a_83_, lean_object* v_b_84_, lean_object* v_x_85_){
_start:
{
if (lean_obj_tag(v_x_85_) == 0)
{
lean_dec(v_b_84_);
lean_dec(v_a_83_);
return v_x_85_;
}
else
{
lean_object* v_key_86_; lean_object* v_value_87_; lean_object* v_tail_88_; lean_object* v___x_90_; uint8_t v_isShared_91_; uint8_t v_isSharedCheck_100_; 
v_key_86_ = lean_ctor_get(v_x_85_, 0);
v_value_87_ = lean_ctor_get(v_x_85_, 1);
v_tail_88_ = lean_ctor_get(v_x_85_, 2);
v_isSharedCheck_100_ = !lean_is_exclusive(v_x_85_);
if (v_isSharedCheck_100_ == 0)
{
v___x_90_ = v_x_85_;
v_isShared_91_ = v_isSharedCheck_100_;
goto v_resetjp_89_;
}
else
{
lean_inc(v_tail_88_);
lean_inc(v_value_87_);
lean_inc(v_key_86_);
lean_dec(v_x_85_);
v___x_90_ = lean_box(0);
v_isShared_91_ = v_isSharedCheck_100_;
goto v_resetjp_89_;
}
v_resetjp_89_:
{
uint8_t v___x_92_; 
v___x_92_ = lean_nat_dec_eq(v_key_86_, v_a_83_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; lean_object* v___x_95_; 
v___x_93_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__2___redArg(v_a_83_, v_b_84_, v_tail_88_);
if (v_isShared_91_ == 0)
{
lean_ctor_set(v___x_90_, 2, v___x_93_);
v___x_95_ = v___x_90_;
goto v_reusejp_94_;
}
else
{
lean_object* v_reuseFailAlloc_96_; 
v_reuseFailAlloc_96_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_96_, 0, v_key_86_);
lean_ctor_set(v_reuseFailAlloc_96_, 1, v_value_87_);
lean_ctor_set(v_reuseFailAlloc_96_, 2, v___x_93_);
v___x_95_ = v_reuseFailAlloc_96_;
goto v_reusejp_94_;
}
v_reusejp_94_:
{
return v___x_95_;
}
}
else
{
lean_object* v___x_98_; 
lean_dec(v_value_87_);
lean_dec(v_key_86_);
if (v_isShared_91_ == 0)
{
lean_ctor_set(v___x_90_, 1, v_b_84_);
lean_ctor_set(v___x_90_, 0, v_a_83_);
v___x_98_ = v___x_90_;
goto v_reusejp_97_;
}
else
{
lean_object* v_reuseFailAlloc_99_; 
v_reuseFailAlloc_99_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_99_, 0, v_a_83_);
lean_ctor_set(v_reuseFailAlloc_99_, 1, v_b_84_);
lean_ctor_set(v_reuseFailAlloc_99_, 2, v_tail_88_);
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
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg(lean_object* v_a_101_, lean_object* v_x_102_){
_start:
{
if (lean_obj_tag(v_x_102_) == 0)
{
uint8_t v___x_103_; 
v___x_103_ = 0;
return v___x_103_;
}
else
{
lean_object* v_key_104_; lean_object* v_tail_105_; uint8_t v___x_106_; 
v_key_104_ = lean_ctor_get(v_x_102_, 0);
v_tail_105_ = lean_ctor_get(v_x_102_, 2);
v___x_106_ = lean_nat_dec_eq(v_key_104_, v_a_101_);
if (v___x_106_ == 0)
{
v_x_102_ = v_tail_105_;
goto _start;
}
else
{
return v___x_106_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg___boxed(lean_object* v_a_108_, lean_object* v_x_109_){
_start:
{
uint8_t v_res_110_; lean_object* v_r_111_; 
v_res_110_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg(v_a_108_, v_x_109_);
lean_dec(v_x_109_);
lean_dec(v_a_108_);
v_r_111_ = lean_box(v_res_110_);
return v_r_111_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(lean_object* v_m_112_, lean_object* v_a_113_, lean_object* v_b_114_){
_start:
{
lean_object* v_size_115_; lean_object* v_buckets_116_; lean_object* v___x_118_; uint8_t v_isShared_119_; uint8_t v_isSharedCheck_159_; 
v_size_115_ = lean_ctor_get(v_m_112_, 0);
v_buckets_116_ = lean_ctor_get(v_m_112_, 1);
v_isSharedCheck_159_ = !lean_is_exclusive(v_m_112_);
if (v_isSharedCheck_159_ == 0)
{
v___x_118_ = v_m_112_;
v_isShared_119_ = v_isSharedCheck_159_;
goto v_resetjp_117_;
}
else
{
lean_inc(v_buckets_116_);
lean_inc(v_size_115_);
lean_dec(v_m_112_);
v___x_118_ = lean_box(0);
v_isShared_119_ = v_isSharedCheck_159_;
goto v_resetjp_117_;
}
v_resetjp_117_:
{
lean_object* v___x_120_; uint64_t v___x_121_; uint64_t v___x_122_; uint64_t v___x_123_; uint64_t v_fold_124_; uint64_t v___x_125_; uint64_t v___x_126_; uint64_t v___x_127_; size_t v___x_128_; size_t v___x_129_; size_t v___x_130_; size_t v___x_131_; size_t v___x_132_; lean_object* v_bkt_133_; uint8_t v___x_134_; 
v___x_120_ = lean_array_get_size(v_buckets_116_);
v___x_121_ = lean_uint64_of_nat(v_a_113_);
v___x_122_ = 32ULL;
v___x_123_ = lean_uint64_shift_right(v___x_121_, v___x_122_);
v_fold_124_ = lean_uint64_xor(v___x_121_, v___x_123_);
v___x_125_ = 16ULL;
v___x_126_ = lean_uint64_shift_right(v_fold_124_, v___x_125_);
v___x_127_ = lean_uint64_xor(v_fold_124_, v___x_126_);
v___x_128_ = lean_uint64_to_usize(v___x_127_);
v___x_129_ = lean_usize_of_nat(v___x_120_);
v___x_130_ = ((size_t)1ULL);
v___x_131_ = lean_usize_sub(v___x_129_, v___x_130_);
v___x_132_ = lean_usize_land(v___x_128_, v___x_131_);
v_bkt_133_ = lean_array_uget_borrowed(v_buckets_116_, v___x_132_);
v___x_134_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg(v_a_113_, v_bkt_133_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; lean_object* v_size_x27_136_; lean_object* v___x_137_; lean_object* v_buckets_x27_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_135_ = lean_unsigned_to_nat(1u);
v_size_x27_136_ = lean_nat_add(v_size_115_, v___x_135_);
lean_dec(v_size_115_);
lean_inc(v_bkt_133_);
v___x_137_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_137_, 0, v_a_113_);
lean_ctor_set(v___x_137_, 1, v_b_114_);
lean_ctor_set(v___x_137_, 2, v_bkt_133_);
v_buckets_x27_138_ = lean_array_uset(v_buckets_116_, v___x_132_, v___x_137_);
v___x_139_ = lean_unsigned_to_nat(4u);
v___x_140_ = lean_nat_mul(v_size_x27_136_, v___x_139_);
v___x_141_ = lean_unsigned_to_nat(3u);
v___x_142_ = lean_nat_div(v___x_140_, v___x_141_);
lean_dec(v___x_140_);
v___x_143_ = lean_array_get_size(v_buckets_x27_138_);
v___x_144_ = lean_nat_dec_le(v___x_142_, v___x_143_);
lean_dec(v___x_142_);
if (v___x_144_ == 0)
{
lean_object* v_val_145_; lean_object* v___x_147_; 
v_val_145_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1___redArg(v_buckets_x27_138_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 1, v_val_145_);
lean_ctor_set(v___x_118_, 0, v_size_x27_136_);
v___x_147_ = v___x_118_;
goto v_reusejp_146_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_size_x27_136_);
lean_ctor_set(v_reuseFailAlloc_148_, 1, v_val_145_);
v___x_147_ = v_reuseFailAlloc_148_;
goto v_reusejp_146_;
}
v_reusejp_146_:
{
return v___x_147_;
}
}
else
{
lean_object* v___x_150_; 
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 1, v_buckets_x27_138_);
lean_ctor_set(v___x_118_, 0, v_size_x27_136_);
v___x_150_ = v___x_118_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_size_x27_136_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_buckets_x27_138_);
v___x_150_ = v_reuseFailAlloc_151_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
return v___x_150_;
}
}
}
else
{
lean_object* v___x_152_; lean_object* v_buckets_x27_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___x_157_; 
lean_inc(v_bkt_133_);
v___x_152_ = lean_box(0);
v_buckets_x27_153_ = lean_array_uset(v_buckets_116_, v___x_132_, v___x_152_);
v___x_154_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__2___redArg(v_a_113_, v_b_114_, v_bkt_133_);
v___x_155_ = lean_array_uset(v_buckets_x27_153_, v___x_132_, v___x_154_);
if (v_isShared_119_ == 0)
{
lean_ctor_set(v___x_118_, 1, v___x_155_);
v___x_157_ = v___x_118_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_size_115_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v___x_155_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
}
}
static lean_object* _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__0(void){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_160_ = lean_box(0);
v___x_161_ = lean_unsigned_to_nat(16u);
v___x_162_ = lean_mk_array(v___x_161_, v___x_160_);
return v___x_162_;
}
}
static lean_object* _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1(void){
_start:
{
lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_163_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__0, &l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__0_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__0);
v___x_164_ = lean_unsigned_to_nat(0u);
v___x_165_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_165_, 0, v___x_164_);
lean_ctor_set(v___x_165_, 1, v___x_163_);
return v___x_165_;
}
}
static lean_object* _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__2(void){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; 
v___x_166_ = lean_box(0);
v___x_167_ = lean_unsigned_to_nat(0u);
v___x_168_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1);
v___x_169_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v___x_168_, v___x_167_, v___x_166_);
return v___x_169_;
}
}
static lean_object* _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__3(void){
_start:
{
lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; 
v___x_170_ = lean_box(0);
v___x_171_ = lean_unsigned_to_nat(0u);
v___x_172_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1);
v___x_173_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v___x_172_, v___x_171_, v___x_170_);
return v___x_173_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg(lean_object* v_x_176_, lean_object* v_stream_177_){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_179_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__1);
v___x_180_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__2, &l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__2_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__2);
v___x_181_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__3);
v___x_182_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___closed__4));
v___x_183_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_183_, 0, v_stream_177_);
lean_ctor_set(v___x_183_, 1, v___x_180_);
lean_ctor_set(v___x_183_, 2, v___x_181_);
lean_ctor_set(v___x_183_, 3, v___x_179_);
lean_ctor_set(v___x_183_, 4, v___x_179_);
lean_ctor_set(v___x_183_, 5, v___x_179_);
lean_ctor_set(v___x_183_, 6, v___x_182_);
v___x_184_ = lean_apply_2(v_x_176_, v___x_183_, lean_box(0));
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg___boxed(lean_object* v_x_185_, lean_object* v_stream_186_, lean_object* v_a_187_){
_start:
{
lean_object* v_res_188_; 
v_res_188_ = l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg(v_x_185_, v_stream_186_);
return v_res_188_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run(lean_object* v_00_u03b1_189_, lean_object* v_x_190_, lean_object* v_stream_191_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg(v_x_190_, v_stream_191_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___boxed(lean_object* v_00_u03b1_194_, lean_object* v_x_195_, lean_object* v_stream_196_, lean_object* v_a_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l___private_LeanExport_Parse_0__LeanExport_Parse_M_run(v_00_u03b1_194_, v_x_195_, v_stream_196_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0(lean_object* v_00_u03b2_199_, lean_object* v_m_200_, lean_object* v_a_201_, lean_object* v_b_202_){
_start:
{
lean_object* v___x_203_; 
v___x_203_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_m_200_, v_a_201_, v_b_202_);
return v___x_203_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0(lean_object* v_00_u03b2_204_, lean_object* v_a_205_, lean_object* v_x_206_){
_start:
{
uint8_t v___x_207_; 
v___x_207_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg(v_a_205_, v_x_206_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___boxed(lean_object* v_00_u03b2_208_, lean_object* v_a_209_, lean_object* v_x_210_){
_start:
{
uint8_t v_res_211_; lean_object* v_r_212_; 
v_res_211_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0(v_00_u03b2_208_, v_a_209_, v_x_210_);
lean_dec(v_x_210_);
lean_dec(v_a_209_);
v_r_212_ = lean_box(v_res_211_);
return v_r_212_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1(lean_object* v_00_u03b2_213_, lean_object* v_data_214_){
_start:
{
lean_object* v___x_215_; 
v___x_215_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1___redArg(v_data_214_);
return v___x_215_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__2(lean_object* v_00_u03b2_216_, lean_object* v_a_217_, lean_object* v_b_218_, lean_object* v_x_219_){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__2___redArg(v_a_217_, v_b_218_, v_x_219_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_221_, lean_object* v_i_222_, lean_object* v_source_223_, lean_object* v_target_224_){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2___redArg(v_i_222_, v_source_223_, v_target_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_226_, lean_object* v_x_227_, lean_object* v_x_228_){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__1_spec__2_spec__3___redArg(v_x_227_, v_x_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(lean_object* v_msg_230_){
_start:
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_232_, 0, v_msg_230_);
v___x_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg___boxed(lean_object* v_msg_234_, lean_object* v_a_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail___redArg(v_msg_234_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail(lean_object* v_00_u03b1_237_, lean_object* v_msg_238_, lean_object* v_a_239_){
_start:
{
lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_241_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_241_, 0, v_msg_238_);
v___x_242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_242_, 0, v___x_241_);
return v___x_242_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_fail___boxed(lean_object* v_00_u03b1_243_, lean_object* v_msg_244_, lean_object* v_a_245_, lean_object* v_a_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l___private_LeanExport_Parse_0__LeanExport_Parse_fail(v_00_u03b1_243_, v_msg_244_, v_a_245_);
lean_dec_ref(v_a_245_);
return v_res_247_;
}
}
static lean_object* _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1(void){
_start:
{
lean_object* v___x_249_; lean_object* v___f_250_; 
v___x_249_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___f_250_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_250_, 0, v___x_249_);
return v___f_250_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName(lean_object* v_nidx_252_, lean_object* v_a_253_){
_start:
{
lean_object* v_nameMap_255_; lean_object* v___f_256_; lean_object* v___f_257_; lean_object* v___x_258_; 
v_nameMap_255_ = lean_ctor_get(v_a_253_, 1);
v___f_256_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_257_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_nidx_252_);
v___x_258_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_257_, v___f_256_, v_nameMap_255_, v_nidx_252_);
if (lean_obj_tag(v___x_258_) == 1)
{
lean_object* v_val_259_; lean_object* v___x_261_; uint8_t v_isShared_262_; uint8_t v_isSharedCheck_267_; 
lean_dec(v_nidx_252_);
v_val_259_ = lean_ctor_get(v___x_258_, 0);
v_isSharedCheck_267_ = !lean_is_exclusive(v___x_258_);
if (v_isSharedCheck_267_ == 0)
{
v___x_261_ = v___x_258_;
v_isShared_262_ = v_isSharedCheck_267_;
goto v_resetjp_260_;
}
else
{
lean_inc(v_val_259_);
lean_dec(v___x_258_);
v___x_261_ = lean_box(0);
v_isShared_262_ = v_isSharedCheck_267_;
goto v_resetjp_260_;
}
v_resetjp_260_:
{
lean_object* v___x_263_; lean_object* v___x_265_; 
v___x_263_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_263_, 0, v_val_259_);
lean_ctor_set(v___x_263_, 1, v_a_253_);
if (v_isShared_262_ == 0)
{
lean_ctor_set_tag(v___x_261_, 0);
lean_ctor_set(v___x_261_, 0, v___x_263_);
v___x_265_ = v___x_261_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v___x_263_);
v___x_265_ = v_reuseFailAlloc_266_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
return v___x_265_;
}
}
}
else
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
lean_dec(v___x_258_);
lean_dec_ref(v_a_253_);
v___x_268_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_269_ = l_Nat_reprFast(v_nidx_252_);
v___x_270_ = lean_string_append(v___x_268_, v___x_269_);
lean_dec_ref(v___x_269_);
v___x_271_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_271_, 0, v___x_270_);
v___x_272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_272_, 0, v___x_271_);
return v___x_272_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getName___boxed(lean_object* v_nidx_273_, lean_object* v_a_274_, lean_object* v_a_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getName(v_nidx_273_, v_a_274_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName(lean_object* v_nidx_279_, lean_object* v_n_280_, lean_object* v_a_281_){
_start:
{
lean_object* v_stream_283_; lean_object* v_nameMap_284_; lean_object* v_levelMap_285_; lean_object* v_exprMap_286_; lean_object* v_recursorRuleMap_287_; lean_object* v_constMap_288_; lean_object* v_constOrder_289_; lean_object* v___x_291_; uint8_t v_isShared_292_; uint8_t v_isSharedCheck_310_; 
v_stream_283_ = lean_ctor_get(v_a_281_, 0);
v_nameMap_284_ = lean_ctor_get(v_a_281_, 1);
v_levelMap_285_ = lean_ctor_get(v_a_281_, 2);
v_exprMap_286_ = lean_ctor_get(v_a_281_, 3);
v_recursorRuleMap_287_ = lean_ctor_get(v_a_281_, 4);
v_constMap_288_ = lean_ctor_get(v_a_281_, 5);
v_constOrder_289_ = lean_ctor_get(v_a_281_, 6);
v_isSharedCheck_310_ = !lean_is_exclusive(v_a_281_);
if (v_isSharedCheck_310_ == 0)
{
v___x_291_ = v_a_281_;
v_isShared_292_ = v_isSharedCheck_310_;
goto v_resetjp_290_;
}
else
{
lean_inc(v_constOrder_289_);
lean_inc(v_constMap_288_);
lean_inc(v_recursorRuleMap_287_);
lean_inc(v_exprMap_286_);
lean_inc(v_levelMap_285_);
lean_inc(v_nameMap_284_);
lean_inc(v_stream_283_);
lean_dec(v_a_281_);
v___x_291_ = lean_box(0);
v_isShared_292_ = v_isSharedCheck_310_;
goto v_resetjp_290_;
}
v_resetjp_290_:
{
lean_object* v___f_293_; lean_object* v___f_294_; uint8_t v___x_295_; 
v___f_293_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_294_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_nidx_279_);
v___x_295_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___f_294_, v___f_293_, v_nameMap_284_, v_nidx_279_);
if (v___x_295_ == 0)
{
lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_299_; 
v___x_296_ = lean_box(0);
v___x_297_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_294_, v___f_293_, v_nameMap_284_, v_nidx_279_, v_n_280_);
if (v_isShared_292_ == 0)
{
lean_ctor_set(v___x_291_, 1, v___x_297_);
v___x_299_ = v___x_291_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_stream_283_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v___x_297_);
lean_ctor_set(v_reuseFailAlloc_302_, 2, v_levelMap_285_);
lean_ctor_set(v_reuseFailAlloc_302_, 3, v_exprMap_286_);
lean_ctor_set(v_reuseFailAlloc_302_, 4, v_recursorRuleMap_287_);
lean_ctor_set(v_reuseFailAlloc_302_, 5, v_constMap_288_);
lean_ctor_set(v_reuseFailAlloc_302_, 6, v_constOrder_289_);
v___x_299_ = v_reuseFailAlloc_302_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
lean_object* v___x_300_; lean_object* v___x_301_; 
v___x_300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_300_, 0, v___x_296_);
lean_ctor_set(v___x_300_, 1, v___x_299_);
v___x_301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_301_, 0, v___x_300_);
return v___x_301_;
}
}
else
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
lean_del_object(v___x_291_);
lean_dec_ref(v_constOrder_289_);
lean_dec_ref(v_constMap_288_);
lean_dec_ref(v_recursorRuleMap_287_);
lean_dec_ref(v_exprMap_286_);
lean_dec_ref(v_levelMap_285_);
lean_dec_ref(v_nameMap_284_);
lean_dec_ref(v_stream_283_);
lean_dec(v_n_280_);
v___x_303_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0));
v___x_304_ = l_Nat_reprFast(v_nidx_279_);
v___x_305_ = lean_string_append(v___x_303_, v___x_304_);
lean_dec_ref(v___x_304_);
v___x_306_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_307_ = lean_string_append(v___x_305_, v___x_306_);
v___x_308_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_308_, 0, v___x_307_);
v___x_309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_309_, 0, v___x_308_);
return v___x_309_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addName___boxed(lean_object* v_nidx_311_, lean_object* v_n_312_, lean_object* v_a_313_, lean_object* v_a_314_){
_start:
{
lean_object* v_res_315_; 
v_res_315_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addName(v_nidx_311_, v_n_312_, v_a_313_);
return v_res_315_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel(lean_object* v_uidx_317_, lean_object* v_a_318_){
_start:
{
lean_object* v_levelMap_320_; lean_object* v___f_321_; lean_object* v___f_322_; lean_object* v___x_323_; 
v_levelMap_320_ = lean_ctor_get(v_a_318_, 2);
v___f_321_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_322_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_uidx_317_);
v___x_323_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_322_, v___f_321_, v_levelMap_320_, v_uidx_317_);
if (lean_obj_tag(v___x_323_) == 1)
{
lean_object* v_val_324_; lean_object* v___x_326_; uint8_t v_isShared_327_; uint8_t v_isSharedCheck_332_; 
lean_dec(v_uidx_317_);
v_val_324_ = lean_ctor_get(v___x_323_, 0);
v_isSharedCheck_332_ = !lean_is_exclusive(v___x_323_);
if (v_isSharedCheck_332_ == 0)
{
v___x_326_ = v___x_323_;
v_isShared_327_ = v_isSharedCheck_332_;
goto v_resetjp_325_;
}
else
{
lean_inc(v_val_324_);
lean_dec(v___x_323_);
v___x_326_ = lean_box(0);
v_isShared_327_ = v_isSharedCheck_332_;
goto v_resetjp_325_;
}
v_resetjp_325_:
{
lean_object* v___x_328_; lean_object* v___x_330_; 
v___x_328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_328_, 0, v_val_324_);
lean_ctor_set(v___x_328_, 1, v_a_318_);
if (v_isShared_327_ == 0)
{
lean_ctor_set_tag(v___x_326_, 0);
lean_ctor_set(v___x_326_, 0, v___x_328_);
v___x_330_ = v___x_326_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v___x_328_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
return v___x_330_;
}
}
}
else
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; 
lean_dec(v___x_323_);
lean_dec_ref(v_a_318_);
v___x_333_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_334_ = l_Nat_reprFast(v_uidx_317_);
v___x_335_ = lean_string_append(v___x_333_, v___x_334_);
lean_dec_ref(v___x_334_);
v___x_336_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
v___x_337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_337_, 0, v___x_336_);
return v___x_337_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___boxed(lean_object* v_uidx_338_, lean_object* v_a_339_, lean_object* v_a_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel(v_uidx_338_, v_a_339_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel(lean_object* v_uidx_343_, lean_object* v_l_344_, lean_object* v_a_345_){
_start:
{
lean_object* v_stream_347_; lean_object* v_nameMap_348_; lean_object* v_levelMap_349_; lean_object* v_exprMap_350_; lean_object* v_recursorRuleMap_351_; lean_object* v_constMap_352_; lean_object* v_constOrder_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_374_; 
v_stream_347_ = lean_ctor_get(v_a_345_, 0);
v_nameMap_348_ = lean_ctor_get(v_a_345_, 1);
v_levelMap_349_ = lean_ctor_get(v_a_345_, 2);
v_exprMap_350_ = lean_ctor_get(v_a_345_, 3);
v_recursorRuleMap_351_ = lean_ctor_get(v_a_345_, 4);
v_constMap_352_ = lean_ctor_get(v_a_345_, 5);
v_constOrder_353_ = lean_ctor_get(v_a_345_, 6);
v_isSharedCheck_374_ = !lean_is_exclusive(v_a_345_);
if (v_isSharedCheck_374_ == 0)
{
v___x_355_ = v_a_345_;
v_isShared_356_ = v_isSharedCheck_374_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_constOrder_353_);
lean_inc(v_constMap_352_);
lean_inc(v_recursorRuleMap_351_);
lean_inc(v_exprMap_350_);
lean_inc(v_levelMap_349_);
lean_inc(v_nameMap_348_);
lean_inc(v_stream_347_);
lean_dec(v_a_345_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_374_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
lean_object* v___f_357_; lean_object* v___f_358_; uint8_t v___x_359_; 
v___f_357_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_358_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_uidx_343_);
v___x_359_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___f_358_, v___f_357_, v_levelMap_349_, v_uidx_343_);
if (v___x_359_ == 0)
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_363_; 
v___x_360_ = lean_box(0);
v___x_361_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_358_, v___f_357_, v_levelMap_349_, v_uidx_343_, v_l_344_);
if (v_isShared_356_ == 0)
{
lean_ctor_set(v___x_355_, 2, v___x_361_);
v___x_363_ = v___x_355_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v_stream_347_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v_nameMap_348_);
lean_ctor_set(v_reuseFailAlloc_366_, 2, v___x_361_);
lean_ctor_set(v_reuseFailAlloc_366_, 3, v_exprMap_350_);
lean_ctor_set(v_reuseFailAlloc_366_, 4, v_recursorRuleMap_351_);
lean_ctor_set(v_reuseFailAlloc_366_, 5, v_constMap_352_);
lean_ctor_set(v_reuseFailAlloc_366_, 6, v_constOrder_353_);
v___x_363_ = v_reuseFailAlloc_366_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
lean_object* v___x_364_; lean_object* v___x_365_; 
v___x_364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_364_, 0, v___x_360_);
lean_ctor_set(v___x_364_, 1, v___x_363_);
v___x_365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_365_, 0, v___x_364_);
return v___x_365_;
}
}
else
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
lean_del_object(v___x_355_);
lean_dec_ref(v_constOrder_353_);
lean_dec_ref(v_constMap_352_);
lean_dec_ref(v_recursorRuleMap_351_);
lean_dec_ref(v_exprMap_350_);
lean_dec_ref(v_levelMap_349_);
lean_dec_ref(v_nameMap_348_);
lean_dec_ref(v_stream_347_);
lean_dec(v_l_344_);
v___x_367_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0));
v___x_368_ = l_Nat_reprFast(v_uidx_343_);
v___x_369_ = lean_string_append(v___x_367_, v___x_368_);
lean_dec_ref(v___x_368_);
v___x_370_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_371_ = lean_string_append(v___x_369_, v___x_370_);
v___x_372_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_372_, 0, v___x_371_);
v___x_373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
return v___x_373_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___boxed(lean_object* v_uidx_375_, lean_object* v_l_376_, lean_object* v_a_377_, lean_object* v_a_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel(v_uidx_375_, v_l_376_, v_a_377_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr(lean_object* v_eidx_381_, lean_object* v_a_382_){
_start:
{
lean_object* v_exprMap_384_; lean_object* v___f_385_; lean_object* v___f_386_; lean_object* v___x_387_; 
v_exprMap_384_ = lean_ctor_get(v_a_382_, 3);
v___f_385_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_386_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_eidx_381_);
v___x_387_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_386_, v___f_385_, v_exprMap_384_, v_eidx_381_);
if (lean_obj_tag(v___x_387_) == 1)
{
lean_object* v_val_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_396_; 
lean_dec(v_eidx_381_);
v_val_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_396_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_396_ == 0)
{
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_396_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_val_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_396_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v___x_392_; lean_object* v___x_394_; 
v___x_392_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_392_, 0, v_val_388_);
lean_ctor_set(v___x_392_, 1, v_a_382_);
if (v_isShared_391_ == 0)
{
lean_ctor_set_tag(v___x_390_, 0);
lean_ctor_set(v___x_390_, 0, v___x_392_);
v___x_394_ = v___x_390_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v___x_392_);
v___x_394_ = v_reuseFailAlloc_395_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
return v___x_394_;
}
}
}
else
{
lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; 
lean_dec(v___x_387_);
lean_dec_ref(v_a_382_);
v___x_397_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_398_ = l_Nat_reprFast(v_eidx_381_);
v___x_399_ = lean_string_append(v___x_397_, v___x_398_);
lean_dec_ref(v___x_398_);
v___x_400_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
v___x_401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_401_, 0, v___x_400_);
return v___x_401_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___boxed(lean_object* v_eidx_402_, lean_object* v_a_403_, lean_object* v_a_404_){
_start:
{
lean_object* v_res_405_; 
v_res_405_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr(v_eidx_402_, v_a_403_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr(lean_object* v_eidx_407_, lean_object* v_e_408_, lean_object* v_a_409_){
_start:
{
lean_object* v_stream_411_; lean_object* v_nameMap_412_; lean_object* v_levelMap_413_; lean_object* v_exprMap_414_; lean_object* v_recursorRuleMap_415_; lean_object* v_constMap_416_; lean_object* v_constOrder_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_438_; 
v_stream_411_ = lean_ctor_get(v_a_409_, 0);
v_nameMap_412_ = lean_ctor_get(v_a_409_, 1);
v_levelMap_413_ = lean_ctor_get(v_a_409_, 2);
v_exprMap_414_ = lean_ctor_get(v_a_409_, 3);
v_recursorRuleMap_415_ = lean_ctor_get(v_a_409_, 4);
v_constMap_416_ = lean_ctor_get(v_a_409_, 5);
v_constOrder_417_ = lean_ctor_get(v_a_409_, 6);
v_isSharedCheck_438_ = !lean_is_exclusive(v_a_409_);
if (v_isSharedCheck_438_ == 0)
{
v___x_419_ = v_a_409_;
v_isShared_420_ = v_isSharedCheck_438_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_constOrder_417_);
lean_inc(v_constMap_416_);
lean_inc(v_recursorRuleMap_415_);
lean_inc(v_exprMap_414_);
lean_inc(v_levelMap_413_);
lean_inc(v_nameMap_412_);
lean_inc(v_stream_411_);
lean_dec(v_a_409_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_438_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
lean_object* v___f_421_; lean_object* v___f_422_; uint8_t v___x_423_; 
v___f_421_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_422_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_eidx_407_);
v___x_423_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___f_422_, v___f_421_, v_exprMap_414_, v_eidx_407_);
if (v___x_423_ == 0)
{
lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_427_; 
v___x_424_ = lean_box(0);
v___x_425_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_422_, v___f_421_, v_exprMap_414_, v_eidx_407_, v_e_408_);
if (v_isShared_420_ == 0)
{
lean_ctor_set(v___x_419_, 3, v___x_425_);
v___x_427_ = v___x_419_;
goto v_reusejp_426_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v_stream_411_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_nameMap_412_);
lean_ctor_set(v_reuseFailAlloc_430_, 2, v_levelMap_413_);
lean_ctor_set(v_reuseFailAlloc_430_, 3, v___x_425_);
lean_ctor_set(v_reuseFailAlloc_430_, 4, v_recursorRuleMap_415_);
lean_ctor_set(v_reuseFailAlloc_430_, 5, v_constMap_416_);
lean_ctor_set(v_reuseFailAlloc_430_, 6, v_constOrder_417_);
v___x_427_ = v_reuseFailAlloc_430_;
goto v_reusejp_426_;
}
v_reusejp_426_:
{
lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_424_);
lean_ctor_set(v___x_428_, 1, v___x_427_);
v___x_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_429_, 0, v___x_428_);
return v___x_429_;
}
}
else
{
lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; 
lean_del_object(v___x_419_);
lean_dec_ref(v_constOrder_417_);
lean_dec_ref(v_constMap_416_);
lean_dec_ref(v_recursorRuleMap_415_);
lean_dec_ref(v_exprMap_414_);
lean_dec_ref(v_levelMap_413_);
lean_dec_ref(v_nameMap_412_);
lean_dec_ref(v_stream_411_);
lean_dec_ref(v_e_408_);
v___x_431_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_432_ = l_Nat_reprFast(v_eidx_407_);
v___x_433_ = lean_string_append(v___x_431_, v___x_432_);
lean_dec_ref(v___x_432_);
v___x_434_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_435_ = lean_string_append(v___x_433_, v___x_434_);
v___x_436_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_436_, 0, v___x_435_);
v___x_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_437_, 0, v___x_436_);
return v___x_437_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___boxed(lean_object* v_eidx_439_, lean_object* v_e_440_, lean_object* v_a_441_, lean_object* v_a_442_){
_start:
{
lean_object* v_res_443_; 
v_res_443_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr(v_eidx_439_, v_e_440_, v_a_441_);
return v_res_443_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule(lean_object* v_ridx_445_, lean_object* v_a_446_){
_start:
{
lean_object* v_recursorRuleMap_448_; lean_object* v___f_449_; lean_object* v___f_450_; lean_object* v___x_451_; 
v_recursorRuleMap_448_ = lean_ctor_get(v_a_446_, 4);
v___f_449_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_450_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_ridx_445_);
v___x_451_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___f_450_, v___f_449_, v_recursorRuleMap_448_, v_ridx_445_);
if (lean_obj_tag(v___x_451_) == 1)
{
lean_object* v_val_452_; lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_460_; 
lean_dec(v_ridx_445_);
v_val_452_ = lean_ctor_get(v___x_451_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_451_);
if (v_isSharedCheck_460_ == 0)
{
v___x_454_ = v___x_451_;
v_isShared_455_ = v_isSharedCheck_460_;
goto v_resetjp_453_;
}
else
{
lean_inc(v_val_452_);
lean_dec(v___x_451_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_460_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_456_; lean_object* v___x_458_; 
v___x_456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_456_, 0, v_val_452_);
lean_ctor_set(v___x_456_, 1, v_a_446_);
if (v_isShared_455_ == 0)
{
lean_ctor_set_tag(v___x_454_, 0);
lean_ctor_set(v___x_454_, 0, v___x_456_);
v___x_458_ = v___x_454_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v___x_456_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
else
{
lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; 
lean_dec(v___x_451_);
lean_dec_ref(v_a_446_);
v___x_461_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule___closed__0));
v___x_462_ = l_Nat_reprFast(v_ridx_445_);
v___x_463_ = lean_string_append(v___x_461_, v___x_462_);
lean_dec_ref(v___x_462_);
v___x_464_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_464_, 0, v___x_463_);
v___x_465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
return v___x_465_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule___boxed(lean_object* v_ridx_466_, lean_object* v_a_467_, lean_object* v_a_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getRecursorRule(v_ridx_466_, v_a_467_);
return v_res_469_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule(lean_object* v_ridx_471_, lean_object* v_r_472_, lean_object* v_a_473_){
_start:
{
lean_object* v_stream_475_; lean_object* v_nameMap_476_; lean_object* v_levelMap_477_; lean_object* v_exprMap_478_; lean_object* v_recursorRuleMap_479_; lean_object* v_constMap_480_; lean_object* v_constOrder_481_; lean_object* v___x_483_; uint8_t v_isShared_484_; uint8_t v_isSharedCheck_502_; 
v_stream_475_ = lean_ctor_get(v_a_473_, 0);
v_nameMap_476_ = lean_ctor_get(v_a_473_, 1);
v_levelMap_477_ = lean_ctor_get(v_a_473_, 2);
v_exprMap_478_ = lean_ctor_get(v_a_473_, 3);
v_recursorRuleMap_479_ = lean_ctor_get(v_a_473_, 4);
v_constMap_480_ = lean_ctor_get(v_a_473_, 5);
v_constOrder_481_ = lean_ctor_get(v_a_473_, 6);
v_isSharedCheck_502_ = !lean_is_exclusive(v_a_473_);
if (v_isSharedCheck_502_ == 0)
{
v___x_483_ = v_a_473_;
v_isShared_484_ = v_isSharedCheck_502_;
goto v_resetjp_482_;
}
else
{
lean_inc(v_constOrder_481_);
lean_inc(v_constMap_480_);
lean_inc(v_recursorRuleMap_479_);
lean_inc(v_exprMap_478_);
lean_inc(v_levelMap_477_);
lean_inc(v_nameMap_476_);
lean_inc(v_stream_475_);
lean_dec(v_a_473_);
v___x_483_ = lean_box(0);
v_isShared_484_ = v_isSharedCheck_502_;
goto v_resetjp_482_;
}
v_resetjp_482_:
{
lean_object* v___f_485_; lean_object* v___f_486_; uint8_t v___x_487_; 
v___f_485_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__0));
v___f_486_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1, &l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__1);
lean_inc(v_ridx_471_);
v___x_487_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___f_486_, v___f_485_, v_recursorRuleMap_479_, v_ridx_471_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_491_; 
v___x_488_ = lean_box(0);
v___x_489_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___f_486_, v___f_485_, v_recursorRuleMap_479_, v_ridx_471_, v_r_472_);
if (v_isShared_484_ == 0)
{
lean_ctor_set(v___x_483_, 4, v___x_489_);
v___x_491_ = v___x_483_;
goto v_reusejp_490_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v_stream_475_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v_nameMap_476_);
lean_ctor_set(v_reuseFailAlloc_494_, 2, v_levelMap_477_);
lean_ctor_set(v_reuseFailAlloc_494_, 3, v_exprMap_478_);
lean_ctor_set(v_reuseFailAlloc_494_, 4, v___x_489_);
lean_ctor_set(v_reuseFailAlloc_494_, 5, v_constMap_480_);
lean_ctor_set(v_reuseFailAlloc_494_, 6, v_constOrder_481_);
v___x_491_ = v_reuseFailAlloc_494_;
goto v_reusejp_490_;
}
v_reusejp_490_:
{
lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_492_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_492_, 0, v___x_488_);
lean_ctor_set(v___x_492_, 1, v___x_491_);
v___x_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
return v___x_493_;
}
}
else
{
lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
lean_del_object(v___x_483_);
lean_dec_ref(v_constOrder_481_);
lean_dec_ref(v_constMap_480_);
lean_dec_ref(v_recursorRuleMap_479_);
lean_dec_ref(v_exprMap_478_);
lean_dec_ref(v_levelMap_477_);
lean_dec_ref(v_nameMap_476_);
lean_dec_ref(v_stream_475_);
lean_dec_ref(v_r_472_);
v___x_495_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule___closed__0));
v___x_496_ = l_Nat_reprFast(v_ridx_471_);
v___x_497_ = lean_string_append(v___x_495_, v___x_496_);
lean_dec_ref(v___x_496_);
v___x_498_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_499_ = lean_string_append(v___x_497_, v___x_498_);
v___x_500_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_500_, 0, v___x_499_);
v___x_501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_501_, 0, v___x_500_);
return v___x_501_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule___boxed(lean_object* v_ridx_503_, lean_object* v_r_504_, lean_object* v_a_505_, lean_object* v_a_506_){
_start:
{
lean_object* v_res_507_; 
v_res_507_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addRecursorRule(v_ridx_503_, v_r_504_, v_a_505_);
return v_res_507_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst(lean_object* v_name_511_, lean_object* v_d_512_, lean_object* v_a_513_){
_start:
{
lean_object* v_stream_515_; lean_object* v_nameMap_516_; lean_object* v_levelMap_517_; lean_object* v_exprMap_518_; lean_object* v_recursorRuleMap_519_; lean_object* v_constMap_520_; lean_object* v_constOrder_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_541_; 
v_stream_515_ = lean_ctor_get(v_a_513_, 0);
v_nameMap_516_ = lean_ctor_get(v_a_513_, 1);
v_levelMap_517_ = lean_ctor_get(v_a_513_, 2);
v_exprMap_518_ = lean_ctor_get(v_a_513_, 3);
v_recursorRuleMap_519_ = lean_ctor_get(v_a_513_, 4);
v_constMap_520_ = lean_ctor_get(v_a_513_, 5);
v_constOrder_521_ = lean_ctor_get(v_a_513_, 6);
v_isSharedCheck_541_ = !lean_is_exclusive(v_a_513_);
if (v_isSharedCheck_541_ == 0)
{
v___x_523_ = v_a_513_;
v_isShared_524_ = v_isSharedCheck_541_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_constOrder_521_);
lean_inc(v_constMap_520_);
lean_inc(v_recursorRuleMap_519_);
lean_inc(v_exprMap_518_);
lean_inc(v_levelMap_517_);
lean_inc(v_nameMap_516_);
lean_inc(v_stream_515_);
lean_dec(v_a_513_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_541_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_525_; lean_object* v___x_526_; uint8_t v___x_527_; 
v___x_525_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__0));
v___x_526_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__1));
lean_inc(v_name_511_);
v___x_527_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v___x_525_, v___x_526_, v_constMap_520_, v_name_511_);
if (v___x_527_ == 0)
{
lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_532_; 
v___x_528_ = lean_box(0);
lean_inc(v_name_511_);
v___x_529_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_525_, v___x_526_, v_constMap_520_, v_name_511_, v_d_512_);
v___x_530_ = lean_array_push(v_constOrder_521_, v_name_511_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 6, v___x_530_);
lean_ctor_set(v___x_523_, 5, v___x_529_);
v___x_532_ = v___x_523_;
goto v_reusejp_531_;
}
else
{
lean_object* v_reuseFailAlloc_535_; 
v_reuseFailAlloc_535_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_535_, 0, v_stream_515_);
lean_ctor_set(v_reuseFailAlloc_535_, 1, v_nameMap_516_);
lean_ctor_set(v_reuseFailAlloc_535_, 2, v_levelMap_517_);
lean_ctor_set(v_reuseFailAlloc_535_, 3, v_exprMap_518_);
lean_ctor_set(v_reuseFailAlloc_535_, 4, v_recursorRuleMap_519_);
lean_ctor_set(v_reuseFailAlloc_535_, 5, v___x_529_);
lean_ctor_set(v_reuseFailAlloc_535_, 6, v___x_530_);
v___x_532_ = v_reuseFailAlloc_535_;
goto v_reusejp_531_;
}
v_reusejp_531_:
{
lean_object* v___x_533_; lean_object* v___x_534_; 
v___x_533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_528_);
lean_ctor_set(v___x_533_, 1, v___x_532_);
v___x_534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_534_, 0, v___x_533_);
return v___x_534_;
}
}
else
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
lean_del_object(v___x_523_);
lean_dec_ref(v_constOrder_521_);
lean_dec_ref(v_constMap_520_);
lean_dec_ref(v_recursorRuleMap_519_);
lean_dec_ref(v_exprMap_518_);
lean_dec_ref(v_levelMap_517_);
lean_dec_ref(v_nameMap_516_);
lean_dec_ref(v_stream_515_);
lean_dec_ref(v_d_512_);
v___x_536_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_537_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_511_, v___x_527_);
v___x_538_ = lean_string_append(v___x_536_, v___x_537_);
lean_dec_ref(v___x_537_);
v___x_539_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_539_, 0, v___x_538_);
v___x_540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_540_, 0, v___x_539_);
return v___x_540_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___boxed(lean_object* v_name_542_, lean_object* v_d_543_, lean_object* v_a_544_, lean_object* v_a_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l___private_LeanExport_Parse_0__LeanExport_Parse_addConst(v_name_542_, v_d_543_, v_a_544_);
return v_res_546_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj(lean_object* v_line_551_, lean_object* v_a_552_){
_start:
{
lean_object* v___x_554_; 
v___x_554_ = l_Lean_Json_parse(v_line_551_);
if (lean_obj_tag(v___x_554_) == 0)
{
lean_object* v_a_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_565_; 
lean_dec_ref(v_a_552_);
v_a_555_ = lean_ctor_get(v___x_554_, 0);
v_isSharedCheck_565_ = !lean_is_exclusive(v___x_554_);
if (v_isSharedCheck_565_ == 0)
{
v___x_557_ = v___x_554_;
v_isShared_558_ = v_isSharedCheck_565_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_a_555_);
lean_dec(v___x_554_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_565_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_562_; 
v___x_559_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__0));
v___x_560_ = lean_string_append(v___x_559_, v_a_555_);
lean_dec(v_a_555_);
if (v_isShared_558_ == 0)
{
lean_ctor_set_tag(v___x_557_, 18);
lean_ctor_set(v___x_557_, 0, v___x_560_);
v___x_562_ = v___x_557_;
goto v_reusejp_561_;
}
else
{
lean_object* v_reuseFailAlloc_564_; 
v_reuseFailAlloc_564_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_564_, 0, v___x_560_);
v___x_562_ = v_reuseFailAlloc_564_;
goto v_reusejp_561_;
}
v_reusejp_561_:
{
lean_object* v___x_563_; 
v___x_563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
return v___x_563_;
}
}
}
else
{
lean_object* v_a_566_; lean_object* v___x_568_; uint8_t v_isShared_569_; uint8_t v_isSharedCheck_583_; 
v_a_566_ = lean_ctor_get(v___x_554_, 0);
v_isSharedCheck_583_ = !lean_is_exclusive(v___x_554_);
if (v_isSharedCheck_583_ == 0)
{
v___x_568_ = v___x_554_;
v_isShared_569_ = v_isSharedCheck_583_;
goto v_resetjp_567_;
}
else
{
lean_inc(v_a_566_);
lean_dec(v___x_554_);
v___x_568_ = lean_box(0);
v_isShared_569_ = v_isSharedCheck_583_;
goto v_resetjp_567_;
}
v_resetjp_567_:
{
if (lean_obj_tag(v_a_566_) == 5)
{
lean_object* v_kvPairs_570_; lean_object* v___x_572_; uint8_t v_isShared_573_; uint8_t v_isSharedCheck_578_; 
lean_del_object(v___x_568_);
v_kvPairs_570_ = lean_ctor_get(v_a_566_, 0);
v_isSharedCheck_578_ = !lean_is_exclusive(v_a_566_);
if (v_isSharedCheck_578_ == 0)
{
v___x_572_ = v_a_566_;
v_isShared_573_ = v_isSharedCheck_578_;
goto v_resetjp_571_;
}
else
{
lean_inc(v_kvPairs_570_);
lean_dec(v_a_566_);
v___x_572_ = lean_box(0);
v_isShared_573_ = v_isSharedCheck_578_;
goto v_resetjp_571_;
}
v_resetjp_571_:
{
lean_object* v___x_574_; lean_object* v___x_576_; 
v___x_574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_574_, 0, v_kvPairs_570_);
lean_ctor_set(v___x_574_, 1, v_a_552_);
if (v_isShared_573_ == 0)
{
lean_ctor_set_tag(v___x_572_, 0);
lean_ctor_set(v___x_572_, 0, v___x_574_);
v___x_576_ = v___x_572_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v___x_574_);
v___x_576_ = v_reuseFailAlloc_577_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
return v___x_576_;
}
}
}
else
{
lean_object* v___x_579_; lean_object* v___x_581_; 
lean_dec(v_a_566_);
lean_dec_ref(v_a_552_);
v___x_579_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__2));
if (v_isShared_569_ == 0)
{
lean_ctor_set(v___x_568_, 0, v___x_579_);
v___x_581_ = v___x_568_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v___x_579_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
return v___x_581_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___boxed(lean_object* v_line_584_, lean_object* v_a_585_, lean_object* v_a_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj(v_line_584_, v_a_585_);
return v_res_587_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___redArg(lean_object* v_a_588_, lean_object* v_x_589_){
_start:
{
if (lean_obj_tag(v_x_589_) == 0)
{
lean_object* v___x_590_; 
v___x_590_ = lean_box(0);
return v___x_590_;
}
else
{
lean_object* v_key_591_; lean_object* v_value_592_; lean_object* v_tail_593_; uint8_t v___x_594_; 
v_key_591_ = lean_ctor_get(v_x_589_, 0);
v_value_592_ = lean_ctor_get(v_x_589_, 1);
v_tail_593_ = lean_ctor_get(v_x_589_, 2);
v___x_594_ = lean_nat_dec_eq(v_key_591_, v_a_588_);
if (v___x_594_ == 0)
{
v_x_589_ = v_tail_593_;
goto _start;
}
else
{
lean_object* v___x_596_; 
lean_inc(v_value_592_);
v___x_596_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_596_, 0, v_value_592_);
return v___x_596_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___redArg___boxed(lean_object* v_a_597_, lean_object* v_x_598_){
_start:
{
lean_object* v_res_599_; 
v_res_599_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___redArg(v_a_597_, v_x_598_);
lean_dec(v_x_598_);
lean_dec(v_a_597_);
return v_res_599_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(lean_object* v_m_600_, lean_object* v_a_601_){
_start:
{
lean_object* v_buckets_602_; lean_object* v___x_603_; uint64_t v___x_604_; uint64_t v___x_605_; uint64_t v___x_606_; uint64_t v_fold_607_; uint64_t v___x_608_; uint64_t v___x_609_; uint64_t v___x_610_; size_t v___x_611_; size_t v___x_612_; size_t v___x_613_; size_t v___x_614_; size_t v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; 
v_buckets_602_ = lean_ctor_get(v_m_600_, 1);
v___x_603_ = lean_array_get_size(v_buckets_602_);
v___x_604_ = lean_uint64_of_nat(v_a_601_);
v___x_605_ = 32ULL;
v___x_606_ = lean_uint64_shift_right(v___x_604_, v___x_605_);
v_fold_607_ = lean_uint64_xor(v___x_604_, v___x_606_);
v___x_608_ = 16ULL;
v___x_609_ = lean_uint64_shift_right(v_fold_607_, v___x_608_);
v___x_610_ = lean_uint64_xor(v_fold_607_, v___x_609_);
v___x_611_ = lean_uint64_to_usize(v___x_610_);
v___x_612_ = lean_usize_of_nat(v___x_603_);
v___x_613_ = ((size_t)1ULL);
v___x_614_ = lean_usize_sub(v___x_612_, v___x_613_);
v___x_615_ = lean_usize_land(v___x_611_, v___x_614_);
v___x_616_ = lean_array_uget_borrowed(v_buckets_602_, v___x_615_);
v___x_617_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___redArg(v_a_601_, v___x_616_);
return v___x_617_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg___boxed(lean_object* v_m_618_, lean_object* v_a_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_m_618_, v_a_619_);
lean_dec(v_a_619_);
lean_dec_ref(v_m_618_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(lean_object* v_t_621_, lean_object* v_k_622_){
_start:
{
if (lean_obj_tag(v_t_621_) == 0)
{
lean_object* v_k_623_; lean_object* v_v_624_; lean_object* v_l_625_; lean_object* v_r_626_; uint8_t v___x_627_; 
v_k_623_ = lean_ctor_get(v_t_621_, 1);
v_v_624_ = lean_ctor_get(v_t_621_, 2);
v_l_625_ = lean_ctor_get(v_t_621_, 3);
v_r_626_ = lean_ctor_get(v_t_621_, 4);
v___x_627_ = lean_string_compare(v_k_622_, v_k_623_);
switch(v___x_627_)
{
case 0:
{
v_t_621_ = v_l_625_;
goto _start;
}
case 1:
{
lean_object* v___x_629_; 
lean_inc(v_v_624_);
v___x_629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_629_, 0, v_v_624_);
return v___x_629_;
}
default: 
{
v_t_621_ = v_r_626_;
goto _start;
}
}
}
else
{
lean_object* v___x_631_; 
v___x_631_ = lean_box(0);
return v___x_631_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg___boxed(lean_object* v_t_632_, lean_object* v_k_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_t_632_, v_k_633_);
lean_dec_ref(v_k_633_);
lean_dec(v_t_632_);
return v_res_634_;
}
}
static lean_object* _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3(void){
_start:
{
lean_object* v_natZero_639_; lean_object* v_intZero_640_; 
v_natZero_639_ = lean_unsigned_to_nat(0u);
v_intZero_640_ = lean_nat_to_int(v_natZero_639_);
return v_intZero_640_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr(lean_object* v_json_642_, lean_object* v_a_643_){
_start:
{
if (lean_obj_tag(v_json_642_) == 5)
{
lean_object* v_kvPairs_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_713_; 
v_kvPairs_645_ = lean_ctor_get(v_json_642_, 0);
v_isSharedCheck_713_ = !lean_is_exclusive(v_json_642_);
if (v_isSharedCheck_713_ == 0)
{
v___x_647_ = v_json_642_;
v_isShared_648_ = v_isSharedCheck_713_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_kvPairs_645_);
lean_dec(v_json_642_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_713_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_654_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__2));
v___x_655_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_645_, v___x_654_);
if (lean_obj_tag(v___x_655_) == 1)
{
lean_object* v_val_656_; 
v_val_656_ = lean_ctor_get(v___x_655_, 0);
lean_inc(v_val_656_);
lean_dec_ref_known(v___x_655_, 1);
if (lean_obj_tag(v_val_656_) == 2)
{
lean_object* v_n_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_712_; 
v_n_657_ = lean_ctor_get(v_val_656_, 0);
v_isSharedCheck_712_ = !lean_is_exclusive(v_val_656_);
if (v_isSharedCheck_712_ == 0)
{
v___x_659_ = v_val_656_;
v_isShared_660_ = v_isSharedCheck_712_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_n_657_);
lean_dec(v_val_656_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_712_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
lean_object* v_mantissa_661_; lean_object* v_exponent_662_; lean_object* v___x_664_; uint8_t v_isShared_665_; uint8_t v_isSharedCheck_711_; 
v_mantissa_661_ = lean_ctor_get(v_n_657_, 0);
v_exponent_662_ = lean_ctor_get(v_n_657_, 1);
v_isSharedCheck_711_ = !lean_is_exclusive(v_n_657_);
if (v_isSharedCheck_711_ == 0)
{
v___x_664_ = v_n_657_;
v_isShared_665_ = v_isSharedCheck_711_;
goto v_resetjp_663_;
}
else
{
lean_inc(v_exponent_662_);
lean_inc(v_mantissa_661_);
lean_dec(v_n_657_);
v___x_664_ = lean_box(0);
v_isShared_665_ = v_isSharedCheck_711_;
goto v_resetjp_663_;
}
v_resetjp_663_:
{
lean_object* v_natZero_666_; lean_object* v_intZero_667_; uint8_t v_isNeg_668_; 
v_natZero_666_ = lean_unsigned_to_nat(0u);
v_intZero_667_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_668_ = lean_int_dec_lt(v_mantissa_661_, v_intZero_667_);
if (v_isNeg_668_ == 0)
{
uint8_t v___x_669_; 
v___x_669_ = lean_nat_dec_eq(v_exponent_662_, v_natZero_666_);
lean_dec(v_exponent_662_);
if (v___x_669_ == 0)
{
lean_del_object(v___x_664_);
lean_dec(v_mantissa_661_);
lean_del_object(v___x_659_);
lean_dec(v_kvPairs_645_);
lean_dec_ref(v_a_643_);
goto v___jp_649_;
}
else
{
lean_object* v___x_675_; lean_object* v___x_676_; 
lean_del_object(v___x_647_);
v___x_675_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__4));
v___x_676_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_645_, v___x_675_);
lean_dec(v_kvPairs_645_);
if (lean_obj_tag(v___x_676_) == 1)
{
lean_object* v_val_677_; lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_710_; 
v_val_677_ = lean_ctor_get(v___x_676_, 0);
v_isSharedCheck_710_ = !lean_is_exclusive(v___x_676_);
if (v_isSharedCheck_710_ == 0)
{
v___x_679_ = v___x_676_;
v_isShared_680_ = v_isSharedCheck_710_;
goto v_resetjp_678_;
}
else
{
lean_inc(v_val_677_);
lean_dec(v___x_676_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_710_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
if (lean_obj_tag(v_val_677_) == 3)
{
lean_object* v_s_681_; lean_object* v___x_683_; uint8_t v_isShared_684_; uint8_t v_isSharedCheck_709_; 
lean_del_object(v___x_659_);
v_s_681_ = lean_ctor_get(v_val_677_, 0);
v_isSharedCheck_709_ = !lean_is_exclusive(v_val_677_);
if (v_isSharedCheck_709_ == 0)
{
v___x_683_ = v_val_677_;
v_isShared_684_ = v_isSharedCheck_709_;
goto v_resetjp_682_;
}
else
{
lean_inc(v_s_681_);
lean_dec(v_val_677_);
v___x_683_ = lean_box(0);
v_isShared_684_ = v_isSharedCheck_709_;
goto v_resetjp_682_;
}
v_resetjp_682_:
{
lean_object* v_nameMap_685_; lean_object* v_a_686_; lean_object* v___x_687_; 
v_nameMap_685_ = lean_ctor_get(v_a_643_, 1);
v_a_686_ = lean_nat_abs(v_mantissa_661_);
lean_dec(v_mantissa_661_);
v___x_687_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_685_, v_a_686_);
if (lean_obj_tag(v___x_687_) == 1)
{
lean_object* v_val_688_; lean_object* v___x_690_; uint8_t v_isShared_691_; uint8_t v_isSharedCheck_699_; 
lean_dec(v_a_686_);
lean_del_object(v___x_683_);
lean_del_object(v___x_679_);
v_val_688_ = lean_ctor_get(v___x_687_, 0);
v_isSharedCheck_699_ = !lean_is_exclusive(v___x_687_);
if (v_isSharedCheck_699_ == 0)
{
v___x_690_ = v___x_687_;
v_isShared_691_ = v_isSharedCheck_699_;
goto v_resetjp_689_;
}
else
{
lean_inc(v_val_688_);
lean_dec(v___x_687_);
v___x_690_ = lean_box(0);
v_isShared_691_ = v_isSharedCheck_699_;
goto v_resetjp_689_;
}
v_resetjp_689_:
{
lean_object* v___x_692_; lean_object* v___x_694_; 
v___x_692_ = l_Lean_Name_str___override(v_val_688_, v_s_681_);
if (v_isShared_665_ == 0)
{
lean_ctor_set(v___x_664_, 1, v_a_643_);
lean_ctor_set(v___x_664_, 0, v___x_692_);
v___x_694_ = v___x_664_;
goto v_reusejp_693_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v___x_692_);
lean_ctor_set(v_reuseFailAlloc_698_, 1, v_a_643_);
v___x_694_ = v_reuseFailAlloc_698_;
goto v_reusejp_693_;
}
v_reusejp_693_:
{
lean_object* v___x_696_; 
if (v_isShared_691_ == 0)
{
lean_ctor_set_tag(v___x_690_, 0);
lean_ctor_set(v___x_690_, 0, v___x_694_);
v___x_696_ = v___x_690_;
goto v_reusejp_695_;
}
else
{
lean_object* v_reuseFailAlloc_697_; 
v_reuseFailAlloc_697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_697_, 0, v___x_694_);
v___x_696_ = v_reuseFailAlloc_697_;
goto v_reusejp_695_;
}
v_reusejp_695_:
{
return v___x_696_;
}
}
}
}
else
{
lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_704_; 
lean_dec(v___x_687_);
lean_dec_ref(v_s_681_);
lean_del_object(v___x_664_);
lean_dec_ref(v_a_643_);
v___x_700_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_701_ = l_Nat_reprFast(v_a_686_);
v___x_702_ = lean_string_append(v___x_700_, v___x_701_);
lean_dec_ref(v___x_701_);
if (v_isShared_684_ == 0)
{
lean_ctor_set_tag(v___x_683_, 18);
lean_ctor_set(v___x_683_, 0, v___x_702_);
v___x_704_ = v___x_683_;
goto v_reusejp_703_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v___x_702_);
v___x_704_ = v_reuseFailAlloc_708_;
goto v_reusejp_703_;
}
v_reusejp_703_:
{
lean_object* v___x_706_; 
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 0, v___x_704_);
v___x_706_ = v___x_679_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v___x_704_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
return v___x_706_;
}
}
}
}
}
else
{
lean_del_object(v___x_679_);
lean_dec(v_val_677_);
lean_del_object(v___x_664_);
lean_dec(v_mantissa_661_);
lean_dec_ref(v_a_643_);
goto v___jp_670_;
}
}
}
else
{
lean_dec(v___x_676_);
lean_del_object(v___x_664_);
lean_dec(v_mantissa_661_);
lean_dec_ref(v_a_643_);
goto v___jp_670_;
}
v___jp_670_:
{
lean_object* v___x_671_; lean_object* v___x_673_; 
v___x_671_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__1));
if (v_isShared_660_ == 0)
{
lean_ctor_set_tag(v___x_659_, 1);
lean_ctor_set(v___x_659_, 0, v___x_671_);
v___x_673_ = v___x_659_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_674_; 
v_reuseFailAlloc_674_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_674_, 0, v___x_671_);
v___x_673_ = v_reuseFailAlloc_674_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
return v___x_673_;
}
}
}
}
else
{
lean_del_object(v___x_664_);
lean_dec(v_exponent_662_);
lean_dec(v_mantissa_661_);
lean_del_object(v___x_659_);
lean_dec(v_kvPairs_645_);
lean_dec_ref(v_a_643_);
goto v___jp_649_;
}
}
}
}
else
{
lean_dec(v_val_656_);
lean_dec(v_kvPairs_645_);
lean_dec_ref(v_a_643_);
goto v___jp_649_;
}
}
else
{
lean_dec(v___x_655_);
lean_dec(v_kvPairs_645_);
lean_dec_ref(v_a_643_);
goto v___jp_649_;
}
v___jp_649_:
{
lean_object* v___x_650_; lean_object* v___x_652_; 
v___x_650_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__1));
if (v_isShared_648_ == 0)
{
lean_ctor_set_tag(v___x_647_, 1);
lean_ctor_set(v___x_647_, 0, v___x_650_);
v___x_652_ = v___x_647_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_650_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
}
else
{
lean_object* v___x_714_; lean_object* v___x_715_; 
lean_dec_ref(v_a_643_);
lean_dec(v_json_642_);
v___x_714_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__1));
v___x_715_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_715_, 0, v___x_714_);
return v___x_715_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___boxed(lean_object* v_json_716_, lean_object* v_a_717_, lean_object* v_a_718_){
_start:
{
lean_object* v_res_719_; 
v_res_719_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr(v_json_716_, v_a_717_);
return v_res_719_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0(lean_object* v_00_u03b4_720_, lean_object* v_t_721_, lean_object* v_k_722_){
_start:
{
lean_object* v___x_723_; 
v___x_723_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_t_721_, v_k_722_);
return v___x_723_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___boxed(lean_object* v_00_u03b4_724_, lean_object* v_t_725_, lean_object* v_k_726_){
_start:
{
lean_object* v_res_727_; 
v_res_727_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0(v_00_u03b4_724_, v_t_725_, v_k_726_);
lean_dec_ref(v_k_726_);
lean_dec(v_t_725_);
return v_res_727_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1(lean_object* v_00_u03b2_728_, lean_object* v_m_729_, lean_object* v_a_730_){
_start:
{
lean_object* v___x_731_; 
v___x_731_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_m_729_, v_a_730_);
return v___x_731_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___boxed(lean_object* v_00_u03b2_732_, lean_object* v_m_733_, lean_object* v_a_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1(v_00_u03b2_732_, v_m_733_, v_a_734_);
lean_dec(v_a_734_);
lean_dec_ref(v_m_733_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1(lean_object* v_00_u03b2_736_, lean_object* v_a_737_, lean_object* v_x_738_){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___redArg(v_a_737_, v_x_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1___boxed(lean_object* v_00_u03b2_740_, lean_object* v_a_741_, lean_object* v_x_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1_spec__1(v_00_u03b2_740_, v_a_741_, v_x_742_);
lean_dec(v_x_742_);
lean_dec(v_a_741_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum(lean_object* v_json_748_, lean_object* v_a_749_){
_start:
{
if (lean_obj_tag(v_json_748_) == 5)
{
lean_object* v_kvPairs_751_; lean_object* v___x_753_; uint8_t v_isShared_754_; uint8_t v_isSharedCheck_824_; 
v_kvPairs_751_ = lean_ctor_get(v_json_748_, 0);
v_isSharedCheck_824_ = !lean_is_exclusive(v_json_748_);
if (v_isSharedCheck_824_ == 0)
{
v___x_753_ = v_json_748_;
v_isShared_754_ = v_isSharedCheck_824_;
goto v_resetjp_752_;
}
else
{
lean_inc(v_kvPairs_751_);
lean_dec(v_json_748_);
v___x_753_ = lean_box(0);
v_isShared_754_ = v_isSharedCheck_824_;
goto v_resetjp_752_;
}
v_resetjp_752_:
{
lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_760_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__2));
v___x_761_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_751_, v___x_760_);
if (lean_obj_tag(v___x_761_) == 1)
{
lean_object* v_val_762_; 
v_val_762_ = lean_ctor_get(v___x_761_, 0);
lean_inc(v_val_762_);
lean_dec_ref_known(v___x_761_, 1);
if (lean_obj_tag(v_val_762_) == 2)
{
lean_object* v_n_763_; lean_object* v___x_765_; uint8_t v_isShared_766_; uint8_t v_isSharedCheck_823_; 
v_n_763_ = lean_ctor_get(v_val_762_, 0);
v_isSharedCheck_823_ = !lean_is_exclusive(v_val_762_);
if (v_isSharedCheck_823_ == 0)
{
v___x_765_ = v_val_762_;
v_isShared_766_ = v_isSharedCheck_823_;
goto v_resetjp_764_;
}
else
{
lean_inc(v_n_763_);
lean_dec(v_val_762_);
v___x_765_ = lean_box(0);
v_isShared_766_ = v_isSharedCheck_823_;
goto v_resetjp_764_;
}
v_resetjp_764_:
{
lean_object* v_mantissa_767_; lean_object* v_exponent_768_; lean_object* v_natZero_769_; lean_object* v_intZero_770_; uint8_t v_isNeg_771_; 
v_mantissa_767_ = lean_ctor_get(v_n_763_, 0);
lean_inc(v_mantissa_767_);
v_exponent_768_ = lean_ctor_get(v_n_763_, 1);
lean_inc(v_exponent_768_);
lean_dec_ref(v_n_763_);
v_natZero_769_ = lean_unsigned_to_nat(0u);
v_intZero_770_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_771_ = lean_int_dec_lt(v_mantissa_767_, v_intZero_770_);
if (v_isNeg_771_ == 0)
{
uint8_t v___x_772_; 
v___x_772_ = lean_nat_dec_eq(v_exponent_768_, v_natZero_769_);
lean_dec(v_exponent_768_);
if (v___x_772_ == 0)
{
lean_dec(v_mantissa_767_);
lean_del_object(v___x_765_);
lean_dec(v_kvPairs_751_);
lean_dec_ref(v_a_749_);
goto v___jp_755_;
}
else
{
lean_object* v___x_778_; lean_object* v___x_779_; 
lean_del_object(v___x_753_);
v___x_778_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__2));
v___x_779_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_751_, v___x_778_);
lean_dec(v_kvPairs_751_);
if (lean_obj_tag(v___x_779_) == 1)
{
lean_object* v_val_780_; lean_object* v___x_782_; uint8_t v_isShared_783_; uint8_t v_isSharedCheck_822_; 
v_val_780_ = lean_ctor_get(v___x_779_, 0);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_779_);
if (v_isSharedCheck_822_ == 0)
{
v___x_782_ = v___x_779_;
v_isShared_783_ = v_isSharedCheck_822_;
goto v_resetjp_781_;
}
else
{
lean_inc(v_val_780_);
lean_dec(v___x_779_);
v___x_782_ = lean_box(0);
v_isShared_783_ = v_isSharedCheck_822_;
goto v_resetjp_781_;
}
v_resetjp_781_:
{
if (lean_obj_tag(v_val_780_) == 2)
{
lean_object* v_n_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_821_; 
v_n_784_ = lean_ctor_get(v_val_780_, 0);
v_isSharedCheck_821_ = !lean_is_exclusive(v_val_780_);
if (v_isSharedCheck_821_ == 0)
{
v___x_786_ = v_val_780_;
v_isShared_787_ = v_isSharedCheck_821_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_n_784_);
lean_dec(v_val_780_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_821_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v_mantissa_788_; lean_object* v_exponent_789_; lean_object* v___x_791_; uint8_t v_isShared_792_; uint8_t v_isSharedCheck_820_; 
v_mantissa_788_ = lean_ctor_get(v_n_784_, 0);
v_exponent_789_ = lean_ctor_get(v_n_784_, 1);
v_isSharedCheck_820_ = !lean_is_exclusive(v_n_784_);
if (v_isSharedCheck_820_ == 0)
{
v___x_791_ = v_n_784_;
v_isShared_792_ = v_isSharedCheck_820_;
goto v_resetjp_790_;
}
else
{
lean_inc(v_exponent_789_);
lean_inc(v_mantissa_788_);
lean_dec(v_n_784_);
v___x_791_ = lean_box(0);
v_isShared_792_ = v_isSharedCheck_820_;
goto v_resetjp_790_;
}
v_resetjp_790_:
{
uint8_t v_isNeg_793_; 
v_isNeg_793_ = lean_int_dec_lt(v_mantissa_788_, v_intZero_770_);
if (v_isNeg_793_ == 0)
{
uint8_t v___x_794_; 
v___x_794_ = lean_nat_dec_eq(v_exponent_789_, v_natZero_769_);
lean_dec(v_exponent_789_);
if (v___x_794_ == 0)
{
lean_del_object(v___x_791_);
lean_dec(v_mantissa_788_);
lean_del_object(v___x_786_);
lean_del_object(v___x_782_);
lean_dec(v_mantissa_767_);
lean_dec_ref(v_a_749_);
goto v___jp_773_;
}
else
{
lean_object* v_nameMap_795_; lean_object* v_a_796_; lean_object* v___x_797_; 
lean_del_object(v___x_765_);
v_nameMap_795_ = lean_ctor_get(v_a_749_, 1);
v_a_796_ = lean_nat_abs(v_mantissa_767_);
lean_dec(v_mantissa_767_);
v___x_797_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_795_, v_a_796_);
if (lean_obj_tag(v___x_797_) == 1)
{
lean_object* v_val_798_; lean_object* v___x_800_; uint8_t v_isShared_801_; uint8_t v_isSharedCheck_810_; 
lean_dec(v_a_796_);
lean_del_object(v___x_786_);
lean_del_object(v___x_782_);
v_val_798_ = lean_ctor_get(v___x_797_, 0);
v_isSharedCheck_810_ = !lean_is_exclusive(v___x_797_);
if (v_isSharedCheck_810_ == 0)
{
v___x_800_ = v___x_797_;
v_isShared_801_ = v_isSharedCheck_810_;
goto v_resetjp_799_;
}
else
{
lean_inc(v_val_798_);
lean_dec(v___x_797_);
v___x_800_ = lean_box(0);
v_isShared_801_ = v_isSharedCheck_810_;
goto v_resetjp_799_;
}
v_resetjp_799_:
{
lean_object* v_a_802_; lean_object* v___x_803_; lean_object* v___x_805_; 
v_a_802_ = lean_nat_abs(v_mantissa_788_);
lean_dec(v_mantissa_788_);
v___x_803_ = l_Lean_Name_num___override(v_val_798_, v_a_802_);
if (v_isShared_792_ == 0)
{
lean_ctor_set(v___x_791_, 1, v_a_749_);
lean_ctor_set(v___x_791_, 0, v___x_803_);
v___x_805_ = v___x_791_;
goto v_reusejp_804_;
}
else
{
lean_object* v_reuseFailAlloc_809_; 
v_reuseFailAlloc_809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_809_, 0, v___x_803_);
lean_ctor_set(v_reuseFailAlloc_809_, 1, v_a_749_);
v___x_805_ = v_reuseFailAlloc_809_;
goto v_reusejp_804_;
}
v_reusejp_804_:
{
lean_object* v___x_807_; 
if (v_isShared_801_ == 0)
{
lean_ctor_set_tag(v___x_800_, 0);
lean_ctor_set(v___x_800_, 0, v___x_805_);
v___x_807_ = v___x_800_;
goto v_reusejp_806_;
}
else
{
lean_object* v_reuseFailAlloc_808_; 
v_reuseFailAlloc_808_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_808_, 0, v___x_805_);
v___x_807_ = v_reuseFailAlloc_808_;
goto v_reusejp_806_;
}
v_reusejp_806_:
{
return v___x_807_;
}
}
}
}
else
{
lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_815_; 
lean_dec(v___x_797_);
lean_del_object(v___x_791_);
lean_dec(v_mantissa_788_);
lean_dec_ref(v_a_749_);
v___x_811_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_812_ = l_Nat_reprFast(v_a_796_);
v___x_813_ = lean_string_append(v___x_811_, v___x_812_);
lean_dec_ref(v___x_812_);
if (v_isShared_787_ == 0)
{
lean_ctor_set_tag(v___x_786_, 18);
lean_ctor_set(v___x_786_, 0, v___x_813_);
v___x_815_ = v___x_786_;
goto v_reusejp_814_;
}
else
{
lean_object* v_reuseFailAlloc_819_; 
v_reuseFailAlloc_819_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_819_, 0, v___x_813_);
v___x_815_ = v_reuseFailAlloc_819_;
goto v_reusejp_814_;
}
v_reusejp_814_:
{
lean_object* v___x_817_; 
if (v_isShared_783_ == 0)
{
lean_ctor_set(v___x_782_, 0, v___x_815_);
v___x_817_ = v___x_782_;
goto v_reusejp_816_;
}
else
{
lean_object* v_reuseFailAlloc_818_; 
v_reuseFailAlloc_818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_818_, 0, v___x_815_);
v___x_817_ = v_reuseFailAlloc_818_;
goto v_reusejp_816_;
}
v_reusejp_816_:
{
return v___x_817_;
}
}
}
}
}
else
{
lean_del_object(v___x_791_);
lean_dec(v_exponent_789_);
lean_dec(v_mantissa_788_);
lean_del_object(v___x_786_);
lean_del_object(v___x_782_);
lean_dec(v_mantissa_767_);
lean_dec_ref(v_a_749_);
goto v___jp_773_;
}
}
}
}
else
{
lean_del_object(v___x_782_);
lean_dec(v_val_780_);
lean_dec(v_mantissa_767_);
lean_dec_ref(v_a_749_);
goto v___jp_773_;
}
}
}
else
{
lean_dec(v___x_779_);
lean_dec(v_mantissa_767_);
lean_dec_ref(v_a_749_);
goto v___jp_773_;
}
v___jp_773_:
{
lean_object* v___x_774_; lean_object* v___x_776_; 
v___x_774_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__1));
if (v_isShared_766_ == 0)
{
lean_ctor_set_tag(v___x_765_, 1);
lean_ctor_set(v___x_765_, 0, v___x_774_);
v___x_776_ = v___x_765_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v___x_774_);
v___x_776_ = v_reuseFailAlloc_777_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
return v___x_776_;
}
}
}
}
else
{
lean_dec(v_exponent_768_);
lean_dec(v_mantissa_767_);
lean_del_object(v___x_765_);
lean_dec(v_kvPairs_751_);
lean_dec_ref(v_a_749_);
goto v___jp_755_;
}
}
}
else
{
lean_dec(v_val_762_);
lean_dec(v_kvPairs_751_);
lean_dec_ref(v_a_749_);
goto v___jp_755_;
}
}
else
{
lean_dec(v___x_761_);
lean_dec(v_kvPairs_751_);
lean_dec_ref(v_a_749_);
goto v___jp_755_;
}
v___jp_755_:
{
lean_object* v___x_756_; lean_object* v___x_758_; 
v___x_756_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__1));
if (v_isShared_754_ == 0)
{
lean_ctor_set_tag(v___x_753_, 1);
lean_ctor_set(v___x_753_, 0, v___x_756_);
v___x_758_ = v___x_753_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_759_; 
v_reuseFailAlloc_759_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_759_, 0, v___x_756_);
v___x_758_ = v_reuseFailAlloc_759_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
return v___x_758_;
}
}
}
}
else
{
lean_object* v___x_825_; lean_object* v___x_826_; 
lean_dec_ref(v_a_749_);
lean_dec(v_json_748_);
v___x_825_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___closed__1));
v___x_826_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_826_, 0, v___x_825_);
return v___x_826_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum___boxed(lean_object* v_json_827_, lean_object* v_a_828_, lean_object* v_a_829_){
_start:
{
lean_object* v_res_830_; 
v_res_830_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum(v_json_827_, v_a_828_);
return v_res_830_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc(lean_object* v_json_834_, lean_object* v_a_835_){
_start:
{
if (lean_obj_tag(v_json_834_) == 2)
{
lean_object* v_n_840_; lean_object* v___x_842_; uint8_t v_isShared_843_; uint8_t v_isSharedCheck_876_; 
v_n_840_ = lean_ctor_get(v_json_834_, 0);
v_isSharedCheck_876_ = !lean_is_exclusive(v_json_834_);
if (v_isSharedCheck_876_ == 0)
{
v___x_842_ = v_json_834_;
v_isShared_843_ = v_isSharedCheck_876_;
goto v_resetjp_841_;
}
else
{
lean_inc(v_n_840_);
lean_dec(v_json_834_);
v___x_842_ = lean_box(0);
v_isShared_843_ = v_isSharedCheck_876_;
goto v_resetjp_841_;
}
v_resetjp_841_:
{
lean_object* v_mantissa_844_; lean_object* v_exponent_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_875_; 
v_mantissa_844_ = lean_ctor_get(v_n_840_, 0);
v_exponent_845_ = lean_ctor_get(v_n_840_, 1);
v_isSharedCheck_875_ = !lean_is_exclusive(v_n_840_);
if (v_isSharedCheck_875_ == 0)
{
v___x_847_ = v_n_840_;
v_isShared_848_ = v_isSharedCheck_875_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_exponent_845_);
lean_inc(v_mantissa_844_);
lean_dec(v_n_840_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_875_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v_natZero_849_; lean_object* v_intZero_850_; uint8_t v_isNeg_851_; 
v_natZero_849_ = lean_unsigned_to_nat(0u);
v_intZero_850_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_851_ = lean_int_dec_lt(v_mantissa_844_, v_intZero_850_);
if (v_isNeg_851_ == 0)
{
uint8_t v___x_852_; 
v___x_852_ = lean_nat_dec_eq(v_exponent_845_, v_natZero_849_);
lean_dec(v_exponent_845_);
if (v___x_852_ == 0)
{
lean_del_object(v___x_847_);
lean_dec(v_mantissa_844_);
lean_del_object(v___x_842_);
lean_dec_ref(v_a_835_);
goto v___jp_837_;
}
else
{
lean_object* v_levelMap_853_; lean_object* v_a_854_; lean_object* v___x_855_; 
v_levelMap_853_ = lean_ctor_get(v_a_835_, 2);
v_a_854_ = lean_nat_abs(v_mantissa_844_);
lean_dec(v_mantissa_844_);
v___x_855_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_levelMap_853_, v_a_854_);
if (lean_obj_tag(v___x_855_) == 1)
{
lean_object* v_val_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_867_; 
lean_dec(v_a_854_);
lean_del_object(v___x_842_);
v_val_856_ = lean_ctor_get(v___x_855_, 0);
v_isSharedCheck_867_ = !lean_is_exclusive(v___x_855_);
if (v_isSharedCheck_867_ == 0)
{
v___x_858_ = v___x_855_;
v_isShared_859_ = v_isSharedCheck_867_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_val_856_);
lean_dec(v___x_855_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_867_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___x_860_; lean_object* v___x_862_; 
v___x_860_ = l_Lean_Level_succ___override(v_val_856_);
if (v_isShared_848_ == 0)
{
lean_ctor_set(v___x_847_, 1, v_a_835_);
lean_ctor_set(v___x_847_, 0, v___x_860_);
v___x_862_ = v___x_847_;
goto v_reusejp_861_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v___x_860_);
lean_ctor_set(v_reuseFailAlloc_866_, 1, v_a_835_);
v___x_862_ = v_reuseFailAlloc_866_;
goto v_reusejp_861_;
}
v_reusejp_861_:
{
lean_object* v___x_864_; 
if (v_isShared_859_ == 0)
{
lean_ctor_set_tag(v___x_858_, 0);
lean_ctor_set(v___x_858_, 0, v___x_862_);
v___x_864_ = v___x_858_;
goto v_reusejp_863_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v___x_862_);
v___x_864_ = v_reuseFailAlloc_865_;
goto v_reusejp_863_;
}
v_reusejp_863_:
{
return v___x_864_;
}
}
}
}
else
{
lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_872_; 
lean_dec(v___x_855_);
lean_del_object(v___x_847_);
lean_dec_ref(v_a_835_);
v___x_868_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_869_ = l_Nat_reprFast(v_a_854_);
v___x_870_ = lean_string_append(v___x_868_, v___x_869_);
lean_dec_ref(v___x_869_);
if (v_isShared_843_ == 0)
{
lean_ctor_set_tag(v___x_842_, 18);
lean_ctor_set(v___x_842_, 0, v___x_870_);
v___x_872_ = v___x_842_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_874_; 
v_reuseFailAlloc_874_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_874_, 0, v___x_870_);
v___x_872_ = v_reuseFailAlloc_874_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
lean_object* v___x_873_; 
v___x_873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_873_, 0, v___x_872_);
return v___x_873_;
}
}
}
}
else
{
lean_del_object(v___x_847_);
lean_dec(v_exponent_845_);
lean_dec(v_mantissa_844_);
lean_del_object(v___x_842_);
lean_dec_ref(v_a_835_);
goto v___jp_837_;
}
}
}
}
else
{
lean_dec_ref(v_a_835_);
lean_dec(v_json_834_);
goto v___jp_837_;
}
v___jp_837_:
{
lean_object* v___x_838_; lean_object* v___x_839_; 
v___x_838_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___closed__1));
v___x_839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_839_, 0, v___x_838_);
return v___x_839_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc___boxed(lean_object* v_json_877_, lean_object* v_a_878_, lean_object* v_a_879_){
_start:
{
lean_object* v_res_880_; 
v_res_880_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc(v_json_877_, v_a_878_);
return v_res_880_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax(lean_object* v_json_884_, lean_object* v_a_885_){
_start:
{
if (lean_obj_tag(v_json_884_) == 4)
{
lean_object* v_elems_890_; lean_object* v___x_891_; lean_object* v___x_892_; uint8_t v___x_893_; 
v_elems_890_ = lean_ctor_get(v_json_884_, 0);
v___x_891_ = lean_array_get_size(v_elems_890_);
v___x_892_ = lean_unsigned_to_nat(2u);
v___x_893_ = lean_nat_dec_eq(v___x_891_, v___x_892_);
if (v___x_893_ == 0)
{
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
else
{
lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_894_ = lean_unsigned_to_nat(0u);
v___x_895_ = lean_array_fget(v_elems_890_, v___x_894_);
if (lean_obj_tag(v___x_895_) == 2)
{
lean_object* v_n_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_960_; 
v_n_896_ = lean_ctor_get(v___x_895_, 0);
v_isSharedCheck_960_ = !lean_is_exclusive(v___x_895_);
if (v_isSharedCheck_960_ == 0)
{
v___x_898_ = v___x_895_;
v_isShared_899_ = v_isSharedCheck_960_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_n_896_);
lean_dec(v___x_895_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_960_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
lean_object* v_mantissa_900_; lean_object* v_exponent_901_; lean_object* v_intZero_902_; uint8_t v_isNeg_903_; 
v_mantissa_900_ = lean_ctor_get(v_n_896_, 0);
lean_inc(v_mantissa_900_);
v_exponent_901_ = lean_ctor_get(v_n_896_, 1);
lean_inc(v_exponent_901_);
lean_dec_ref(v_n_896_);
v_intZero_902_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_903_ = lean_int_dec_lt(v_mantissa_900_, v_intZero_902_);
if (v_isNeg_903_ == 0)
{
uint8_t v___x_904_; 
v___x_904_ = lean_nat_dec_eq(v_exponent_901_, v___x_894_);
lean_dec(v_exponent_901_);
if (v___x_904_ == 0)
{
lean_dec(v_mantissa_900_);
lean_del_object(v___x_898_);
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
else
{
lean_object* v___x_905_; lean_object* v___x_906_; 
v___x_905_ = lean_unsigned_to_nat(1u);
v___x_906_ = lean_array_fget(v_elems_890_, v___x_905_);
if (lean_obj_tag(v___x_906_) == 2)
{
lean_object* v_n_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_959_; 
v_n_907_ = lean_ctor_get(v___x_906_, 0);
v_isSharedCheck_959_ = !lean_is_exclusive(v___x_906_);
if (v_isSharedCheck_959_ == 0)
{
v___x_909_ = v___x_906_;
v_isShared_910_ = v_isSharedCheck_959_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_n_907_);
lean_dec(v___x_906_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_959_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
lean_object* v_mantissa_911_; lean_object* v_exponent_912_; lean_object* v___x_914_; uint8_t v_isShared_915_; uint8_t v_isSharedCheck_958_; 
v_mantissa_911_ = lean_ctor_get(v_n_907_, 0);
v_exponent_912_ = lean_ctor_get(v_n_907_, 1);
v_isSharedCheck_958_ = !lean_is_exclusive(v_n_907_);
if (v_isSharedCheck_958_ == 0)
{
v___x_914_ = v_n_907_;
v_isShared_915_ = v_isSharedCheck_958_;
goto v_resetjp_913_;
}
else
{
lean_inc(v_exponent_912_);
lean_inc(v_mantissa_911_);
lean_dec(v_n_907_);
v___x_914_ = lean_box(0);
v_isShared_915_ = v_isSharedCheck_958_;
goto v_resetjp_913_;
}
v_resetjp_913_:
{
uint8_t v_isNeg_916_; 
v_isNeg_916_ = lean_int_dec_lt(v_mantissa_911_, v_intZero_902_);
if (v_isNeg_916_ == 0)
{
uint8_t v___x_917_; 
v___x_917_ = lean_nat_dec_eq(v_exponent_912_, v___x_894_);
lean_dec(v_exponent_912_);
if (v___x_917_ == 0)
{
lean_del_object(v___x_914_);
lean_dec(v_mantissa_911_);
lean_del_object(v___x_909_);
lean_dec(v_mantissa_900_);
lean_del_object(v___x_898_);
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
else
{
lean_object* v_levelMap_918_; lean_object* v_a_919_; lean_object* v___x_920_; 
v_levelMap_918_ = lean_ctor_get(v_a_885_, 2);
v_a_919_ = lean_nat_abs(v_mantissa_900_);
lean_dec(v_mantissa_900_);
v___x_920_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_levelMap_918_, v_a_919_);
if (lean_obj_tag(v___x_920_) == 1)
{
lean_object* v_val_921_; lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_948_; 
lean_dec(v_a_919_);
lean_del_object(v___x_898_);
v_val_921_ = lean_ctor_get(v___x_920_, 0);
v_isSharedCheck_948_ = !lean_is_exclusive(v___x_920_);
if (v_isSharedCheck_948_ == 0)
{
v___x_923_ = v___x_920_;
v_isShared_924_ = v_isSharedCheck_948_;
goto v_resetjp_922_;
}
else
{
lean_inc(v_val_921_);
lean_dec(v___x_920_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_948_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v_a_925_; lean_object* v___x_926_; 
v_a_925_ = lean_nat_abs(v_mantissa_911_);
lean_dec(v_mantissa_911_);
v___x_926_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_levelMap_918_, v_a_925_);
if (lean_obj_tag(v___x_926_) == 1)
{
lean_object* v_val_927_; lean_object* v___x_929_; uint8_t v_isShared_930_; uint8_t v_isSharedCheck_938_; 
lean_dec(v_a_925_);
lean_del_object(v___x_923_);
lean_del_object(v___x_909_);
v_val_927_ = lean_ctor_get(v___x_926_, 0);
v_isSharedCheck_938_ = !lean_is_exclusive(v___x_926_);
if (v_isSharedCheck_938_ == 0)
{
v___x_929_ = v___x_926_;
v_isShared_930_ = v_isSharedCheck_938_;
goto v_resetjp_928_;
}
else
{
lean_inc(v_val_927_);
lean_dec(v___x_926_);
v___x_929_ = lean_box(0);
v_isShared_930_ = v_isSharedCheck_938_;
goto v_resetjp_928_;
}
v_resetjp_928_:
{
lean_object* v___x_931_; lean_object* v___x_933_; 
v___x_931_ = l_Lean_Level_max___override(v_val_921_, v_val_927_);
if (v_isShared_915_ == 0)
{
lean_ctor_set(v___x_914_, 1, v_a_885_);
lean_ctor_set(v___x_914_, 0, v___x_931_);
v___x_933_ = v___x_914_;
goto v_reusejp_932_;
}
else
{
lean_object* v_reuseFailAlloc_937_; 
v_reuseFailAlloc_937_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_937_, 0, v___x_931_);
lean_ctor_set(v_reuseFailAlloc_937_, 1, v_a_885_);
v___x_933_ = v_reuseFailAlloc_937_;
goto v_reusejp_932_;
}
v_reusejp_932_:
{
lean_object* v___x_935_; 
if (v_isShared_930_ == 0)
{
lean_ctor_set_tag(v___x_929_, 0);
lean_ctor_set(v___x_929_, 0, v___x_933_);
v___x_935_ = v___x_929_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v___x_933_);
v___x_935_ = v_reuseFailAlloc_936_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
return v___x_935_;
}
}
}
}
else
{
lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_943_; 
lean_dec(v___x_926_);
lean_dec(v_val_921_);
lean_del_object(v___x_914_);
lean_dec_ref(v_a_885_);
v___x_939_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_940_ = l_Nat_reprFast(v_a_925_);
v___x_941_ = lean_string_append(v___x_939_, v___x_940_);
lean_dec_ref(v___x_940_);
if (v_isShared_924_ == 0)
{
lean_ctor_set_tag(v___x_923_, 18);
lean_ctor_set(v___x_923_, 0, v___x_941_);
v___x_943_ = v___x_923_;
goto v_reusejp_942_;
}
else
{
lean_object* v_reuseFailAlloc_947_; 
v_reuseFailAlloc_947_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_947_, 0, v___x_941_);
v___x_943_ = v_reuseFailAlloc_947_;
goto v_reusejp_942_;
}
v_reusejp_942_:
{
lean_object* v___x_945_; 
if (v_isShared_910_ == 0)
{
lean_ctor_set_tag(v___x_909_, 1);
lean_ctor_set(v___x_909_, 0, v___x_943_);
v___x_945_ = v___x_909_;
goto v_reusejp_944_;
}
else
{
lean_object* v_reuseFailAlloc_946_; 
v_reuseFailAlloc_946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_946_, 0, v___x_943_);
v___x_945_ = v_reuseFailAlloc_946_;
goto v_reusejp_944_;
}
v_reusejp_944_:
{
return v___x_945_;
}
}
}
}
}
else
{
lean_object* v___x_949_; lean_object* v___x_950_; lean_object* v___x_951_; lean_object* v___x_953_; 
lean_dec(v___x_920_);
lean_del_object(v___x_914_);
lean_dec(v_mantissa_911_);
lean_dec_ref(v_a_885_);
v___x_949_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_950_ = l_Nat_reprFast(v_a_919_);
v___x_951_ = lean_string_append(v___x_949_, v___x_950_);
lean_dec_ref(v___x_950_);
if (v_isShared_910_ == 0)
{
lean_ctor_set_tag(v___x_909_, 18);
lean_ctor_set(v___x_909_, 0, v___x_951_);
v___x_953_ = v___x_909_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_957_; 
v_reuseFailAlloc_957_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_957_, 0, v___x_951_);
v___x_953_ = v_reuseFailAlloc_957_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
lean_object* v___x_955_; 
if (v_isShared_899_ == 0)
{
lean_ctor_set_tag(v___x_898_, 1);
lean_ctor_set(v___x_898_, 0, v___x_953_);
v___x_955_ = v___x_898_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_956_; 
v_reuseFailAlloc_956_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_956_, 0, v___x_953_);
v___x_955_ = v_reuseFailAlloc_956_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
return v___x_955_;
}
}
}
}
}
else
{
lean_del_object(v___x_914_);
lean_dec(v_exponent_912_);
lean_dec(v_mantissa_911_);
lean_del_object(v___x_909_);
lean_dec(v_mantissa_900_);
lean_del_object(v___x_898_);
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
}
}
}
else
{
lean_dec(v___x_906_);
lean_dec(v_mantissa_900_);
lean_del_object(v___x_898_);
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
}
}
else
{
lean_dec(v_exponent_901_);
lean_dec(v_mantissa_900_);
lean_del_object(v___x_898_);
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
}
}
else
{
lean_dec(v___x_895_);
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
}
}
else
{
lean_dec_ref(v_a_885_);
goto v___jp_887_;
}
v___jp_887_:
{
lean_object* v___x_888_; lean_object* v___x_889_; 
v___x_888_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___closed__1));
v___x_889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_889_, 0, v___x_888_);
return v___x_889_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax___boxed(lean_object* v_json_961_, lean_object* v_a_962_, lean_object* v_a_963_){
_start:
{
lean_object* v_res_964_; 
v_res_964_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax(v_json_961_, v_a_962_);
lean_dec(v_json_961_);
return v_res_964_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax(lean_object* v_json_968_, lean_object* v_a_969_){
_start:
{
if (lean_obj_tag(v_json_968_) == 4)
{
lean_object* v_elems_974_; lean_object* v___x_975_; lean_object* v___x_976_; uint8_t v___x_977_; 
v_elems_974_ = lean_ctor_get(v_json_968_, 0);
v___x_975_ = lean_array_get_size(v_elems_974_);
v___x_976_ = lean_unsigned_to_nat(2u);
v___x_977_ = lean_nat_dec_eq(v___x_975_, v___x_976_);
if (v___x_977_ == 0)
{
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
else
{
lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_978_ = lean_unsigned_to_nat(0u);
v___x_979_ = lean_array_fget(v_elems_974_, v___x_978_);
if (lean_obj_tag(v___x_979_) == 2)
{
lean_object* v_n_980_; lean_object* v___x_982_; uint8_t v_isShared_983_; uint8_t v_isSharedCheck_1044_; 
v_n_980_ = lean_ctor_get(v___x_979_, 0);
v_isSharedCheck_1044_ = !lean_is_exclusive(v___x_979_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_982_ = v___x_979_;
v_isShared_983_ = v_isSharedCheck_1044_;
goto v_resetjp_981_;
}
else
{
lean_inc(v_n_980_);
lean_dec(v___x_979_);
v___x_982_ = lean_box(0);
v_isShared_983_ = v_isSharedCheck_1044_;
goto v_resetjp_981_;
}
v_resetjp_981_:
{
lean_object* v_mantissa_984_; lean_object* v_exponent_985_; lean_object* v_intZero_986_; uint8_t v_isNeg_987_; 
v_mantissa_984_ = lean_ctor_get(v_n_980_, 0);
lean_inc(v_mantissa_984_);
v_exponent_985_ = lean_ctor_get(v_n_980_, 1);
lean_inc(v_exponent_985_);
lean_dec_ref(v_n_980_);
v_intZero_986_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_987_ = lean_int_dec_lt(v_mantissa_984_, v_intZero_986_);
if (v_isNeg_987_ == 0)
{
uint8_t v___x_988_; 
v___x_988_ = lean_nat_dec_eq(v_exponent_985_, v___x_978_);
lean_dec(v_exponent_985_);
if (v___x_988_ == 0)
{
lean_dec(v_mantissa_984_);
lean_del_object(v___x_982_);
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
else
{
lean_object* v___x_989_; lean_object* v___x_990_; 
v___x_989_ = lean_unsigned_to_nat(1u);
v___x_990_ = lean_array_fget(v_elems_974_, v___x_989_);
if (lean_obj_tag(v___x_990_) == 2)
{
lean_object* v_n_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_1043_; 
v_n_991_ = lean_ctor_get(v___x_990_, 0);
v_isSharedCheck_1043_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1043_ == 0)
{
v___x_993_ = v___x_990_;
v_isShared_994_ = v_isSharedCheck_1043_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_n_991_);
lean_dec(v___x_990_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_1043_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
lean_object* v_mantissa_995_; lean_object* v_exponent_996_; lean_object* v___x_998_; uint8_t v_isShared_999_; uint8_t v_isSharedCheck_1042_; 
v_mantissa_995_ = lean_ctor_get(v_n_991_, 0);
v_exponent_996_ = lean_ctor_get(v_n_991_, 1);
v_isSharedCheck_1042_ = !lean_is_exclusive(v_n_991_);
if (v_isSharedCheck_1042_ == 0)
{
v___x_998_ = v_n_991_;
v_isShared_999_ = v_isSharedCheck_1042_;
goto v_resetjp_997_;
}
else
{
lean_inc(v_exponent_996_);
lean_inc(v_mantissa_995_);
lean_dec(v_n_991_);
v___x_998_ = lean_box(0);
v_isShared_999_ = v_isSharedCheck_1042_;
goto v_resetjp_997_;
}
v_resetjp_997_:
{
uint8_t v_isNeg_1000_; 
v_isNeg_1000_ = lean_int_dec_lt(v_mantissa_995_, v_intZero_986_);
if (v_isNeg_1000_ == 0)
{
uint8_t v___x_1001_; 
v___x_1001_ = lean_nat_dec_eq(v_exponent_996_, v___x_978_);
lean_dec(v_exponent_996_);
if (v___x_1001_ == 0)
{
lean_del_object(v___x_998_);
lean_dec(v_mantissa_995_);
lean_del_object(v___x_993_);
lean_dec(v_mantissa_984_);
lean_del_object(v___x_982_);
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
else
{
lean_object* v_levelMap_1002_; lean_object* v_a_1003_; lean_object* v___x_1004_; 
v_levelMap_1002_ = lean_ctor_get(v_a_969_, 2);
v_a_1003_ = lean_nat_abs(v_mantissa_984_);
lean_dec(v_mantissa_984_);
v___x_1004_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_levelMap_1002_, v_a_1003_);
if (lean_obj_tag(v___x_1004_) == 1)
{
lean_object* v_val_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1032_; 
lean_dec(v_a_1003_);
lean_del_object(v___x_982_);
v_val_1005_ = lean_ctor_get(v___x_1004_, 0);
v_isSharedCheck_1032_ = !lean_is_exclusive(v___x_1004_);
if (v_isSharedCheck_1032_ == 0)
{
v___x_1007_ = v___x_1004_;
v_isShared_1008_ = v_isSharedCheck_1032_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_val_1005_);
lean_dec(v___x_1004_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1032_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v_a_1009_; lean_object* v___x_1010_; 
v_a_1009_ = lean_nat_abs(v_mantissa_995_);
lean_dec(v_mantissa_995_);
v___x_1010_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_levelMap_1002_, v_a_1009_);
if (lean_obj_tag(v___x_1010_) == 1)
{
lean_object* v_val_1011_; lean_object* v___x_1013_; uint8_t v_isShared_1014_; uint8_t v_isSharedCheck_1022_; 
lean_dec(v_a_1009_);
lean_del_object(v___x_1007_);
lean_del_object(v___x_993_);
v_val_1011_ = lean_ctor_get(v___x_1010_, 0);
v_isSharedCheck_1022_ = !lean_is_exclusive(v___x_1010_);
if (v_isSharedCheck_1022_ == 0)
{
v___x_1013_ = v___x_1010_;
v_isShared_1014_ = v_isSharedCheck_1022_;
goto v_resetjp_1012_;
}
else
{
lean_inc(v_val_1011_);
lean_dec(v___x_1010_);
v___x_1013_ = lean_box(0);
v_isShared_1014_ = v_isSharedCheck_1022_;
goto v_resetjp_1012_;
}
v_resetjp_1012_:
{
lean_object* v___x_1015_; lean_object* v___x_1017_; 
v___x_1015_ = l_Lean_Level_imax___override(v_val_1005_, v_val_1011_);
if (v_isShared_999_ == 0)
{
lean_ctor_set(v___x_998_, 1, v_a_969_);
lean_ctor_set(v___x_998_, 0, v___x_1015_);
v___x_1017_ = v___x_998_;
goto v_reusejp_1016_;
}
else
{
lean_object* v_reuseFailAlloc_1021_; 
v_reuseFailAlloc_1021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1021_, 0, v___x_1015_);
lean_ctor_set(v_reuseFailAlloc_1021_, 1, v_a_969_);
v___x_1017_ = v_reuseFailAlloc_1021_;
goto v_reusejp_1016_;
}
v_reusejp_1016_:
{
lean_object* v___x_1019_; 
if (v_isShared_1014_ == 0)
{
lean_ctor_set_tag(v___x_1013_, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1017_);
v___x_1019_ = v___x_1013_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v___x_1017_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
}
else
{
lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1027_; 
lean_dec(v___x_1010_);
lean_dec(v_val_1005_);
lean_del_object(v___x_998_);
lean_dec_ref(v_a_969_);
v___x_1023_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_1024_ = l_Nat_reprFast(v_a_1009_);
v___x_1025_ = lean_string_append(v___x_1023_, v___x_1024_);
lean_dec_ref(v___x_1024_);
if (v_isShared_1008_ == 0)
{
lean_ctor_set_tag(v___x_1007_, 18);
lean_ctor_set(v___x_1007_, 0, v___x_1025_);
v___x_1027_ = v___x_1007_;
goto v_reusejp_1026_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v___x_1025_);
v___x_1027_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1026_;
}
v_reusejp_1026_:
{
lean_object* v___x_1029_; 
if (v_isShared_994_ == 0)
{
lean_ctor_set_tag(v___x_993_, 1);
lean_ctor_set(v___x_993_, 0, v___x_1027_);
v___x_1029_ = v___x_993_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v___x_1027_);
v___x_1029_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
return v___x_1029_;
}
}
}
}
}
else
{
lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1037_; 
lean_dec(v___x_1004_);
lean_del_object(v___x_998_);
lean_dec(v_mantissa_995_);
lean_dec_ref(v_a_969_);
v___x_1033_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_1034_ = l_Nat_reprFast(v_a_1003_);
v___x_1035_ = lean_string_append(v___x_1033_, v___x_1034_);
lean_dec_ref(v___x_1034_);
if (v_isShared_994_ == 0)
{
lean_ctor_set_tag(v___x_993_, 18);
lean_ctor_set(v___x_993_, 0, v___x_1035_);
v___x_1037_ = v___x_993_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1041_; 
v_reuseFailAlloc_1041_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1041_, 0, v___x_1035_);
v___x_1037_ = v_reuseFailAlloc_1041_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
lean_object* v___x_1039_; 
if (v_isShared_983_ == 0)
{
lean_ctor_set_tag(v___x_982_, 1);
lean_ctor_set(v___x_982_, 0, v___x_1037_);
v___x_1039_ = v___x_982_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v___x_1037_);
v___x_1039_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
return v___x_1039_;
}
}
}
}
}
else
{
lean_del_object(v___x_998_);
lean_dec(v_exponent_996_);
lean_dec(v_mantissa_995_);
lean_del_object(v___x_993_);
lean_dec(v_mantissa_984_);
lean_del_object(v___x_982_);
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
}
}
}
else
{
lean_dec(v___x_990_);
lean_dec(v_mantissa_984_);
lean_del_object(v___x_982_);
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
}
}
else
{
lean_dec(v_exponent_985_);
lean_dec(v_mantissa_984_);
lean_del_object(v___x_982_);
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
}
}
else
{
lean_dec(v___x_979_);
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
}
}
else
{
lean_dec_ref(v_a_969_);
goto v___jp_971_;
}
v___jp_971_:
{
lean_object* v___x_972_; lean_object* v___x_973_; 
v___x_972_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___closed__1));
v___x_973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_973_, 0, v___x_972_);
return v___x_973_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax___boxed(lean_object* v_json_1045_, lean_object* v_a_1046_, lean_object* v_a_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax(v_json_1045_, v_a_1046_);
lean_dec(v_json_1045_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam(lean_object* v_json_1052_, lean_object* v_a_1053_){
_start:
{
if (lean_obj_tag(v_json_1052_) == 2)
{
lean_object* v_n_1058_; lean_object* v___x_1060_; uint8_t v_isShared_1061_; uint8_t v_isSharedCheck_1094_; 
v_n_1058_ = lean_ctor_get(v_json_1052_, 0);
v_isSharedCheck_1094_ = !lean_is_exclusive(v_json_1052_);
if (v_isSharedCheck_1094_ == 0)
{
v___x_1060_ = v_json_1052_;
v_isShared_1061_ = v_isSharedCheck_1094_;
goto v_resetjp_1059_;
}
else
{
lean_inc(v_n_1058_);
lean_dec(v_json_1052_);
v___x_1060_ = lean_box(0);
v_isShared_1061_ = v_isSharedCheck_1094_;
goto v_resetjp_1059_;
}
v_resetjp_1059_:
{
lean_object* v_mantissa_1062_; lean_object* v_exponent_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1093_; 
v_mantissa_1062_ = lean_ctor_get(v_n_1058_, 0);
v_exponent_1063_ = lean_ctor_get(v_n_1058_, 1);
v_isSharedCheck_1093_ = !lean_is_exclusive(v_n_1058_);
if (v_isSharedCheck_1093_ == 0)
{
v___x_1065_ = v_n_1058_;
v_isShared_1066_ = v_isSharedCheck_1093_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_exponent_1063_);
lean_inc(v_mantissa_1062_);
lean_dec(v_n_1058_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1093_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v_natZero_1067_; lean_object* v_intZero_1068_; uint8_t v_isNeg_1069_; 
v_natZero_1067_ = lean_unsigned_to_nat(0u);
v_intZero_1068_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1069_ = lean_int_dec_lt(v_mantissa_1062_, v_intZero_1068_);
if (v_isNeg_1069_ == 0)
{
uint8_t v___x_1070_; 
v___x_1070_ = lean_nat_dec_eq(v_exponent_1063_, v_natZero_1067_);
lean_dec(v_exponent_1063_);
if (v___x_1070_ == 0)
{
lean_del_object(v___x_1065_);
lean_dec(v_mantissa_1062_);
lean_del_object(v___x_1060_);
lean_dec_ref(v_a_1053_);
goto v___jp_1055_;
}
else
{
lean_object* v_nameMap_1071_; lean_object* v_a_1072_; lean_object* v___x_1073_; 
v_nameMap_1071_ = lean_ctor_get(v_a_1053_, 1);
v_a_1072_ = lean_nat_abs(v_mantissa_1062_);
lean_dec(v_mantissa_1062_);
v___x_1073_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_1071_, v_a_1072_);
if (lean_obj_tag(v___x_1073_) == 1)
{
lean_object* v_val_1074_; lean_object* v___x_1076_; uint8_t v_isShared_1077_; uint8_t v_isSharedCheck_1085_; 
lean_dec(v_a_1072_);
lean_del_object(v___x_1060_);
v_val_1074_ = lean_ctor_get(v___x_1073_, 0);
v_isSharedCheck_1085_ = !lean_is_exclusive(v___x_1073_);
if (v_isSharedCheck_1085_ == 0)
{
v___x_1076_ = v___x_1073_;
v_isShared_1077_ = v_isSharedCheck_1085_;
goto v_resetjp_1075_;
}
else
{
lean_inc(v_val_1074_);
lean_dec(v___x_1073_);
v___x_1076_ = lean_box(0);
v_isShared_1077_ = v_isSharedCheck_1085_;
goto v_resetjp_1075_;
}
v_resetjp_1075_:
{
lean_object* v___x_1078_; lean_object* v___x_1080_; 
v___x_1078_ = l_Lean_Level_param___override(v_val_1074_);
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 1, v_a_1053_);
lean_ctor_set(v___x_1065_, 0, v___x_1078_);
v___x_1080_ = v___x_1065_;
goto v_reusejp_1079_;
}
else
{
lean_object* v_reuseFailAlloc_1084_; 
v_reuseFailAlloc_1084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1084_, 0, v___x_1078_);
lean_ctor_set(v_reuseFailAlloc_1084_, 1, v_a_1053_);
v___x_1080_ = v_reuseFailAlloc_1084_;
goto v_reusejp_1079_;
}
v_reusejp_1079_:
{
lean_object* v___x_1082_; 
if (v_isShared_1077_ == 0)
{
lean_ctor_set_tag(v___x_1076_, 0);
lean_ctor_set(v___x_1076_, 0, v___x_1080_);
v___x_1082_ = v___x_1076_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v___x_1080_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
else
{
lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1090_; 
lean_dec(v___x_1073_);
lean_del_object(v___x_1065_);
lean_dec_ref(v_a_1053_);
v___x_1086_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_1087_ = l_Nat_reprFast(v_a_1072_);
v___x_1088_ = lean_string_append(v___x_1086_, v___x_1087_);
lean_dec_ref(v___x_1087_);
if (v_isShared_1061_ == 0)
{
lean_ctor_set_tag(v___x_1060_, 18);
lean_ctor_set(v___x_1060_, 0, v___x_1088_);
v___x_1090_ = v___x_1060_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1092_; 
v_reuseFailAlloc_1092_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1092_, 0, v___x_1088_);
v___x_1090_ = v_reuseFailAlloc_1092_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
lean_object* v___x_1091_; 
v___x_1091_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1090_);
return v___x_1091_;
}
}
}
}
else
{
lean_del_object(v___x_1065_);
lean_dec(v_exponent_1063_);
lean_dec(v_mantissa_1062_);
lean_del_object(v___x_1060_);
lean_dec_ref(v_a_1053_);
goto v___jp_1055_;
}
}
}
}
else
{
lean_dec_ref(v_a_1053_);
lean_dec(v_json_1052_);
goto v___jp_1055_;
}
v___jp_1055_:
{
lean_object* v___x_1056_; lean_object* v___x_1057_; 
v___x_1056_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___closed__1));
v___x_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1057_, 0, v___x_1056_);
return v___x_1057_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam___boxed(lean_object* v_json_1095_, lean_object* v_a_1096_, lean_object* v_a_1097_){
_start:
{
lean_object* v_res_1098_; 
v_res_1098_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam(v_json_1095_, v_a_1096_);
return v_res_1098_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar(lean_object* v_json_1102_, lean_object* v_a_1103_){
_start:
{
if (lean_obj_tag(v_json_1102_) == 2)
{
lean_object* v_n_1108_; lean_object* v___x_1110_; uint8_t v_isShared_1111_; uint8_t v_isSharedCheck_1130_; 
v_n_1108_ = lean_ctor_get(v_json_1102_, 0);
v_isSharedCheck_1130_ = !lean_is_exclusive(v_json_1102_);
if (v_isSharedCheck_1130_ == 0)
{
v___x_1110_ = v_json_1102_;
v_isShared_1111_ = v_isSharedCheck_1130_;
goto v_resetjp_1109_;
}
else
{
lean_inc(v_n_1108_);
lean_dec(v_json_1102_);
v___x_1110_ = lean_box(0);
v_isShared_1111_ = v_isSharedCheck_1130_;
goto v_resetjp_1109_;
}
v_resetjp_1109_:
{
lean_object* v_mantissa_1112_; lean_object* v_exponent_1113_; lean_object* v___x_1115_; uint8_t v_isShared_1116_; uint8_t v_isSharedCheck_1129_; 
v_mantissa_1112_ = lean_ctor_get(v_n_1108_, 0);
v_exponent_1113_ = lean_ctor_get(v_n_1108_, 1);
v_isSharedCheck_1129_ = !lean_is_exclusive(v_n_1108_);
if (v_isSharedCheck_1129_ == 0)
{
v___x_1115_ = v_n_1108_;
v_isShared_1116_ = v_isSharedCheck_1129_;
goto v_resetjp_1114_;
}
else
{
lean_inc(v_exponent_1113_);
lean_inc(v_mantissa_1112_);
lean_dec(v_n_1108_);
v___x_1115_ = lean_box(0);
v_isShared_1116_ = v_isSharedCheck_1129_;
goto v_resetjp_1114_;
}
v_resetjp_1114_:
{
lean_object* v_natZero_1117_; lean_object* v_intZero_1118_; uint8_t v_isNeg_1119_; 
v_natZero_1117_ = lean_unsigned_to_nat(0u);
v_intZero_1118_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1119_ = lean_int_dec_lt(v_mantissa_1112_, v_intZero_1118_);
if (v_isNeg_1119_ == 0)
{
uint8_t v___x_1120_; 
v___x_1120_ = lean_nat_dec_eq(v_exponent_1113_, v_natZero_1117_);
lean_dec(v_exponent_1113_);
if (v___x_1120_ == 0)
{
lean_del_object(v___x_1115_);
lean_dec(v_mantissa_1112_);
lean_del_object(v___x_1110_);
lean_dec_ref(v_a_1103_);
goto v___jp_1105_;
}
else
{
lean_object* v_a_1121_; lean_object* v___x_1122_; lean_object* v___x_1124_; 
v_a_1121_ = lean_nat_abs(v_mantissa_1112_);
lean_dec(v_mantissa_1112_);
v___x_1122_ = l_Lean_Expr_bvar___override(v_a_1121_);
if (v_isShared_1116_ == 0)
{
lean_ctor_set(v___x_1115_, 1, v_a_1103_);
lean_ctor_set(v___x_1115_, 0, v___x_1122_);
v___x_1124_ = v___x_1115_;
goto v_reusejp_1123_;
}
else
{
lean_object* v_reuseFailAlloc_1128_; 
v_reuseFailAlloc_1128_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1128_, 0, v___x_1122_);
lean_ctor_set(v_reuseFailAlloc_1128_, 1, v_a_1103_);
v___x_1124_ = v_reuseFailAlloc_1128_;
goto v_reusejp_1123_;
}
v_reusejp_1123_:
{
lean_object* v___x_1126_; 
if (v_isShared_1111_ == 0)
{
lean_ctor_set_tag(v___x_1110_, 0);
lean_ctor_set(v___x_1110_, 0, v___x_1124_);
v___x_1126_ = v___x_1110_;
goto v_reusejp_1125_;
}
else
{
lean_object* v_reuseFailAlloc_1127_; 
v_reuseFailAlloc_1127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1127_, 0, v___x_1124_);
v___x_1126_ = v_reuseFailAlloc_1127_;
goto v_reusejp_1125_;
}
v_reusejp_1125_:
{
return v___x_1126_;
}
}
}
}
else
{
lean_del_object(v___x_1115_);
lean_dec(v_exponent_1113_);
lean_dec(v_mantissa_1112_);
lean_del_object(v___x_1110_);
lean_dec_ref(v_a_1103_);
goto v___jp_1105_;
}
}
}
}
else
{
lean_dec_ref(v_a_1103_);
lean_dec(v_json_1102_);
goto v___jp_1105_;
}
v___jp_1105_:
{
lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1106_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___closed__1));
v___x_1107_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1107_, 0, v___x_1106_);
return v___x_1107_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar___boxed(lean_object* v_json_1131_, lean_object* v_a_1132_, lean_object* v_a_1133_){
_start:
{
lean_object* v_res_1134_; 
v_res_1134_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar(v_json_1131_, v_a_1132_);
return v_res_1134_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort(lean_object* v_json_1138_, lean_object* v_a_1139_){
_start:
{
if (lean_obj_tag(v_json_1138_) == 2)
{
lean_object* v_n_1144_; lean_object* v___x_1146_; uint8_t v_isShared_1147_; uint8_t v_isSharedCheck_1180_; 
v_n_1144_ = lean_ctor_get(v_json_1138_, 0);
v_isSharedCheck_1180_ = !lean_is_exclusive(v_json_1138_);
if (v_isSharedCheck_1180_ == 0)
{
v___x_1146_ = v_json_1138_;
v_isShared_1147_ = v_isSharedCheck_1180_;
goto v_resetjp_1145_;
}
else
{
lean_inc(v_n_1144_);
lean_dec(v_json_1138_);
v___x_1146_ = lean_box(0);
v_isShared_1147_ = v_isSharedCheck_1180_;
goto v_resetjp_1145_;
}
v_resetjp_1145_:
{
lean_object* v_mantissa_1148_; lean_object* v_exponent_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1179_; 
v_mantissa_1148_ = lean_ctor_get(v_n_1144_, 0);
v_exponent_1149_ = lean_ctor_get(v_n_1144_, 1);
v_isSharedCheck_1179_ = !lean_is_exclusive(v_n_1144_);
if (v_isSharedCheck_1179_ == 0)
{
v___x_1151_ = v_n_1144_;
v_isShared_1152_ = v_isSharedCheck_1179_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_exponent_1149_);
lean_inc(v_mantissa_1148_);
lean_dec(v_n_1144_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1179_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v_natZero_1153_; lean_object* v_intZero_1154_; uint8_t v_isNeg_1155_; 
v_natZero_1153_ = lean_unsigned_to_nat(0u);
v_intZero_1154_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1155_ = lean_int_dec_lt(v_mantissa_1148_, v_intZero_1154_);
if (v_isNeg_1155_ == 0)
{
uint8_t v___x_1156_; 
v___x_1156_ = lean_nat_dec_eq(v_exponent_1149_, v_natZero_1153_);
lean_dec(v_exponent_1149_);
if (v___x_1156_ == 0)
{
lean_del_object(v___x_1151_);
lean_dec(v_mantissa_1148_);
lean_del_object(v___x_1146_);
lean_dec_ref(v_a_1139_);
goto v___jp_1141_;
}
else
{
lean_object* v_levelMap_1157_; lean_object* v_a_1158_; lean_object* v___x_1159_; 
v_levelMap_1157_ = lean_ctor_get(v_a_1139_, 2);
v_a_1158_ = lean_nat_abs(v_mantissa_1148_);
lean_dec(v_mantissa_1148_);
v___x_1159_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_levelMap_1157_, v_a_1158_);
if (lean_obj_tag(v___x_1159_) == 1)
{
lean_object* v_val_1160_; lean_object* v___x_1162_; uint8_t v_isShared_1163_; uint8_t v_isSharedCheck_1171_; 
lean_dec(v_a_1158_);
lean_del_object(v___x_1146_);
v_val_1160_ = lean_ctor_get(v___x_1159_, 0);
v_isSharedCheck_1171_ = !lean_is_exclusive(v___x_1159_);
if (v_isSharedCheck_1171_ == 0)
{
v___x_1162_ = v___x_1159_;
v_isShared_1163_ = v_isSharedCheck_1171_;
goto v_resetjp_1161_;
}
else
{
lean_inc(v_val_1160_);
lean_dec(v___x_1159_);
v___x_1162_ = lean_box(0);
v_isShared_1163_ = v_isSharedCheck_1171_;
goto v_resetjp_1161_;
}
v_resetjp_1161_:
{
lean_object* v___x_1164_; lean_object* v___x_1166_; 
v___x_1164_ = l_Lean_Expr_sort___override(v_val_1160_);
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 1, v_a_1139_);
lean_ctor_set(v___x_1151_, 0, v___x_1164_);
v___x_1166_ = v___x_1151_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1170_; 
v_reuseFailAlloc_1170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1170_, 0, v___x_1164_);
lean_ctor_set(v_reuseFailAlloc_1170_, 1, v_a_1139_);
v___x_1166_ = v_reuseFailAlloc_1170_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
lean_object* v___x_1168_; 
if (v_isShared_1163_ == 0)
{
lean_ctor_set_tag(v___x_1162_, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1166_);
v___x_1168_ = v___x_1162_;
goto v_reusejp_1167_;
}
else
{
lean_object* v_reuseFailAlloc_1169_; 
v_reuseFailAlloc_1169_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1169_, 0, v___x_1166_);
v___x_1168_ = v_reuseFailAlloc_1169_;
goto v_reusejp_1167_;
}
v_reusejp_1167_:
{
return v___x_1168_;
}
}
}
}
else
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1176_; 
lean_dec(v___x_1159_);
lean_del_object(v___x_1151_);
lean_dec_ref(v_a_1139_);
v___x_1172_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_1173_ = l_Nat_reprFast(v_a_1158_);
v___x_1174_ = lean_string_append(v___x_1172_, v___x_1173_);
lean_dec_ref(v___x_1173_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set_tag(v___x_1146_, 18);
lean_ctor_set(v___x_1146_, 0, v___x_1174_);
v___x_1176_ = v___x_1146_;
goto v_reusejp_1175_;
}
else
{
lean_object* v_reuseFailAlloc_1178_; 
v_reuseFailAlloc_1178_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1178_, 0, v___x_1174_);
v___x_1176_ = v_reuseFailAlloc_1178_;
goto v_reusejp_1175_;
}
v_reusejp_1175_:
{
lean_object* v___x_1177_; 
v___x_1177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1177_, 0, v___x_1176_);
return v___x_1177_;
}
}
}
}
else
{
lean_del_object(v___x_1151_);
lean_dec(v_exponent_1149_);
lean_dec(v_mantissa_1148_);
lean_del_object(v___x_1146_);
lean_dec_ref(v_a_1139_);
goto v___jp_1141_;
}
}
}
}
else
{
lean_dec_ref(v_a_1139_);
lean_dec(v_json_1138_);
goto v___jp_1141_;
}
v___jp_1141_:
{
lean_object* v___x_1142_; lean_object* v___x_1143_; 
v___x_1142_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___closed__1));
v___x_1143_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1143_, 0, v___x_1142_);
return v___x_1143_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort___boxed(lean_object* v_json_1181_, lean_object* v_a_1182_, lean_object* v_a_1183_){
_start:
{
lean_object* v_res_1184_; 
v_res_1184_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort(v_json_1181_, v_a_1182_);
return v_res_1184_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0(size_t v_sz_1188_, size_t v_i_1189_, lean_object* v_bs_1190_, lean_object* v___y_1191_){
_start:
{
uint8_t v___x_1193_; 
v___x_1193_ = lean_usize_dec_lt(v_i_1189_, v_sz_1188_);
if (v___x_1193_ == 0)
{
lean_object* v___x_1194_; lean_object* v___x_1195_; 
v___x_1194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1194_, 0, v_bs_1190_);
lean_ctor_set(v___x_1194_, 1, v___y_1191_);
v___x_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1195_, 0, v___x_1194_);
return v___x_1195_;
}
else
{
lean_object* v_v_1199_; 
v_v_1199_ = lean_array_uget(v_bs_1190_, v_i_1189_);
if (lean_obj_tag(v_v_1199_) == 2)
{
lean_object* v_n_1200_; lean_object* v___x_1202_; uint8_t v_isShared_1203_; uint8_t v_isSharedCheck_1226_; 
v_n_1200_ = lean_ctor_get(v_v_1199_, 0);
v_isSharedCheck_1226_ = !lean_is_exclusive(v_v_1199_);
if (v_isSharedCheck_1226_ == 0)
{
v___x_1202_ = v_v_1199_;
v_isShared_1203_ = v_isSharedCheck_1226_;
goto v_resetjp_1201_;
}
else
{
lean_inc(v_n_1200_);
lean_dec(v_v_1199_);
v___x_1202_ = lean_box(0);
v_isShared_1203_ = v_isSharedCheck_1226_;
goto v_resetjp_1201_;
}
v_resetjp_1201_:
{
lean_object* v_mantissa_1204_; lean_object* v_exponent_1205_; lean_object* v_natZero_1206_; lean_object* v_intZero_1207_; uint8_t v_isNeg_1208_; 
v_mantissa_1204_ = lean_ctor_get(v_n_1200_, 0);
lean_inc(v_mantissa_1204_);
v_exponent_1205_ = lean_ctor_get(v_n_1200_, 1);
lean_inc(v_exponent_1205_);
lean_dec_ref(v_n_1200_);
v_natZero_1206_ = lean_unsigned_to_nat(0u);
v_intZero_1207_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1208_ = lean_int_dec_lt(v_mantissa_1204_, v_intZero_1207_);
if (v_isNeg_1208_ == 0)
{
uint8_t v___x_1209_; 
v___x_1209_ = lean_nat_dec_eq(v_exponent_1205_, v_natZero_1206_);
lean_dec(v_exponent_1205_);
if (v___x_1209_ == 0)
{
lean_dec(v_mantissa_1204_);
lean_del_object(v___x_1202_);
lean_dec_ref(v___y_1191_);
lean_dec_ref(v_bs_1190_);
goto v___jp_1196_;
}
else
{
lean_object* v_levelMap_1210_; lean_object* v_a_1211_; lean_object* v___x_1212_; 
v_levelMap_1210_ = lean_ctor_get(v___y_1191_, 2);
v_a_1211_ = lean_nat_abs(v_mantissa_1204_);
lean_dec(v_mantissa_1204_);
v___x_1212_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_levelMap_1210_, v_a_1211_);
if (lean_obj_tag(v___x_1212_) == 1)
{
lean_object* v_val_1213_; lean_object* v_bs_x27_1214_; size_t v___x_1215_; size_t v___x_1216_; lean_object* v___x_1217_; 
lean_dec(v_a_1211_);
lean_del_object(v___x_1202_);
v_val_1213_ = lean_ctor_get(v___x_1212_, 0);
lean_inc(v_val_1213_);
lean_dec_ref_known(v___x_1212_, 1);
v_bs_x27_1214_ = lean_array_uset(v_bs_1190_, v_i_1189_, v_natZero_1206_);
v___x_1215_ = ((size_t)1ULL);
v___x_1216_ = lean_usize_add(v_i_1189_, v___x_1215_);
v___x_1217_ = lean_array_uset(v_bs_x27_1214_, v_i_1189_, v_val_1213_);
v_i_1189_ = v___x_1216_;
v_bs_1190_ = v___x_1217_;
goto _start;
}
else
{
lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1223_; 
lean_dec(v___x_1212_);
lean_dec_ref(v___y_1191_);
lean_dec_ref(v_bs_1190_);
v___x_1219_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getLevel___closed__0));
v___x_1220_ = l_Nat_reprFast(v_a_1211_);
v___x_1221_ = lean_string_append(v___x_1219_, v___x_1220_);
lean_dec_ref(v___x_1220_);
if (v_isShared_1203_ == 0)
{
lean_ctor_set_tag(v___x_1202_, 18);
lean_ctor_set(v___x_1202_, 0, v___x_1221_);
v___x_1223_ = v___x_1202_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1225_; 
v_reuseFailAlloc_1225_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1225_, 0, v___x_1221_);
v___x_1223_ = v_reuseFailAlloc_1225_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
lean_object* v___x_1224_; 
v___x_1224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1224_, 0, v___x_1223_);
return v___x_1224_;
}
}
}
}
else
{
lean_dec(v_exponent_1205_);
lean_dec(v_mantissa_1204_);
lean_del_object(v___x_1202_);
lean_dec_ref(v___y_1191_);
lean_dec_ref(v_bs_1190_);
goto v___jp_1196_;
}
}
}
else
{
lean_dec(v_v_1199_);
lean_dec_ref(v___y_1191_);
lean_dec_ref(v_bs_1190_);
goto v___jp_1196_;
}
v___jp_1196_:
{
lean_object* v___x_1197_; lean_object* v___x_1198_; 
v___x_1197_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__1));
v___x_1198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1198_, 0, v___x_1197_);
return v___x_1198_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___boxed(lean_object* v_sz_1227_, lean_object* v_i_1228_, lean_object* v_bs_1229_, lean_object* v___y_1230_, lean_object* v___y_1231_){
_start:
{
size_t v_sz_boxed_1232_; size_t v_i_boxed_1233_; lean_object* v_res_1234_; 
v_sz_boxed_1232_ = lean_unbox_usize(v_sz_1227_);
lean_dec(v_sz_1227_);
v_i_boxed_1233_ = lean_unbox_usize(v_i_1228_);
lean_dec(v_i_1228_);
v_res_1234_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0(v_sz_boxed_1232_, v_i_boxed_1233_, v_bs_1229_, v___y_1230_);
return v_res_1234_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst(lean_object* v_json_1237_, lean_object* v_a_1238_){
_start:
{
if (lean_obj_tag(v_json_1237_) == 5)
{
lean_object* v_kvPairs_1240_; lean_object* v___x_1242_; uint8_t v_isShared_1243_; uint8_t v_isSharedCheck_1323_; 
v_kvPairs_1240_ = lean_ctor_get(v_json_1237_, 0);
v_isSharedCheck_1323_ = !lean_is_exclusive(v_json_1237_);
if (v_isSharedCheck_1323_ == 0)
{
v___x_1242_ = v_json_1237_;
v_isShared_1243_ = v_isSharedCheck_1323_;
goto v_resetjp_1241_;
}
else
{
lean_inc(v_kvPairs_1240_);
lean_dec(v_json_1237_);
v___x_1242_ = lean_box(0);
v_isShared_1243_ = v_isSharedCheck_1323_;
goto v_resetjp_1241_;
}
v_resetjp_1241_:
{
lean_object* v___x_1249_; lean_object* v___x_1250_; 
v___x_1249_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_1250_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1240_, v___x_1249_);
if (lean_obj_tag(v___x_1250_) == 1)
{
lean_object* v_val_1251_; 
v_val_1251_ = lean_ctor_get(v___x_1250_, 0);
lean_inc(v_val_1251_);
lean_dec_ref_known(v___x_1250_, 1);
if (lean_obj_tag(v_val_1251_) == 2)
{
lean_object* v_n_1252_; lean_object* v___x_1254_; uint8_t v_isShared_1255_; uint8_t v_isSharedCheck_1322_; 
v_n_1252_ = lean_ctor_get(v_val_1251_, 0);
v_isSharedCheck_1322_ = !lean_is_exclusive(v_val_1251_);
if (v_isSharedCheck_1322_ == 0)
{
v___x_1254_ = v_val_1251_;
v_isShared_1255_ = v_isSharedCheck_1322_;
goto v_resetjp_1253_;
}
else
{
lean_inc(v_n_1252_);
lean_dec(v_val_1251_);
v___x_1254_ = lean_box(0);
v_isShared_1255_ = v_isSharedCheck_1322_;
goto v_resetjp_1253_;
}
v_resetjp_1253_:
{
lean_object* v_mantissa_1256_; lean_object* v_exponent_1257_; lean_object* v_natZero_1258_; lean_object* v_intZero_1259_; uint8_t v_isNeg_1260_; 
v_mantissa_1256_ = lean_ctor_get(v_n_1252_, 0);
lean_inc(v_mantissa_1256_);
v_exponent_1257_ = lean_ctor_get(v_n_1252_, 1);
lean_inc(v_exponent_1257_);
lean_dec_ref(v_n_1252_);
v_natZero_1258_ = lean_unsigned_to_nat(0u);
v_intZero_1259_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1260_ = lean_int_dec_lt(v_mantissa_1256_, v_intZero_1259_);
if (v_isNeg_1260_ == 0)
{
uint8_t v___x_1261_; 
v___x_1261_ = lean_nat_dec_eq(v_exponent_1257_, v_natZero_1258_);
lean_dec(v_exponent_1257_);
if (v___x_1261_ == 0)
{
lean_dec(v_mantissa_1256_);
lean_del_object(v___x_1254_);
lean_dec(v_kvPairs_1240_);
lean_dec_ref(v_a_1238_);
goto v___jp_1244_;
}
else
{
lean_object* v___x_1267_; lean_object* v___x_1268_; 
lean_del_object(v___x_1242_);
v___x_1267_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__1));
v___x_1268_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1240_, v___x_1267_);
lean_dec(v_kvPairs_1240_);
if (lean_obj_tag(v___x_1268_) == 1)
{
lean_object* v_val_1269_; lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1321_; 
v_val_1269_ = lean_ctor_get(v___x_1268_, 0);
v_isSharedCheck_1321_ = !lean_is_exclusive(v___x_1268_);
if (v_isSharedCheck_1321_ == 0)
{
v___x_1271_ = v___x_1268_;
v_isShared_1272_ = v_isSharedCheck_1321_;
goto v_resetjp_1270_;
}
else
{
lean_inc(v_val_1269_);
lean_dec(v___x_1268_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1321_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
if (lean_obj_tag(v_val_1269_) == 4)
{
lean_object* v_elems_1273_; lean_object* v___x_1275_; uint8_t v_isShared_1276_; uint8_t v_isSharedCheck_1320_; 
lean_del_object(v___x_1254_);
v_elems_1273_ = lean_ctor_get(v_val_1269_, 0);
v_isSharedCheck_1320_ = !lean_is_exclusive(v_val_1269_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1275_ = v_val_1269_;
v_isShared_1276_ = v_isSharedCheck_1320_;
goto v_resetjp_1274_;
}
else
{
lean_inc(v_elems_1273_);
lean_dec(v_val_1269_);
v___x_1275_ = lean_box(0);
v_isShared_1276_ = v_isSharedCheck_1320_;
goto v_resetjp_1274_;
}
v_resetjp_1274_:
{
lean_object* v_nameMap_1277_; lean_object* v_a_1278_; lean_object* v___x_1279_; 
v_nameMap_1277_ = lean_ctor_get(v_a_1238_, 1);
v_a_1278_ = lean_nat_abs(v_mantissa_1256_);
lean_dec(v_mantissa_1256_);
v___x_1279_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_1277_, v_a_1278_);
if (lean_obj_tag(v___x_1279_) == 1)
{
lean_object* v_val_1280_; size_t v_sz_1281_; size_t v___x_1282_; lean_object* v___x_1283_; 
lean_dec(v_a_1278_);
lean_del_object(v___x_1275_);
lean_del_object(v___x_1271_);
v_val_1280_ = lean_ctor_get(v___x_1279_, 0);
lean_inc(v_val_1280_);
lean_dec_ref_known(v___x_1279_, 1);
v_sz_1281_ = lean_array_size(v_elems_1273_);
v___x_1282_ = ((size_t)0ULL);
v___x_1283_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0(v_sz_1281_, v___x_1282_, v_elems_1273_, v_a_1238_);
if (lean_obj_tag(v___x_1283_) == 0)
{
lean_object* v_a_1284_; lean_object* v___x_1286_; uint8_t v_isShared_1287_; uint8_t v_isSharedCheck_1302_; 
v_a_1284_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1302_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1302_ == 0)
{
v___x_1286_ = v___x_1283_;
v_isShared_1287_ = v_isSharedCheck_1302_;
goto v_resetjp_1285_;
}
else
{
lean_inc(v_a_1284_);
lean_dec(v___x_1283_);
v___x_1286_ = lean_box(0);
v_isShared_1287_ = v_isSharedCheck_1302_;
goto v_resetjp_1285_;
}
v_resetjp_1285_:
{
lean_object* v_fst_1288_; lean_object* v_snd_1289_; lean_object* v___x_1291_; uint8_t v_isShared_1292_; uint8_t v_isSharedCheck_1301_; 
v_fst_1288_ = lean_ctor_get(v_a_1284_, 0);
v_snd_1289_ = lean_ctor_get(v_a_1284_, 1);
v_isSharedCheck_1301_ = !lean_is_exclusive(v_a_1284_);
if (v_isSharedCheck_1301_ == 0)
{
v___x_1291_ = v_a_1284_;
v_isShared_1292_ = v_isSharedCheck_1301_;
goto v_resetjp_1290_;
}
else
{
lean_inc(v_snd_1289_);
lean_inc(v_fst_1288_);
lean_dec(v_a_1284_);
v___x_1291_ = lean_box(0);
v_isShared_1292_ = v_isSharedCheck_1301_;
goto v_resetjp_1290_;
}
v_resetjp_1290_:
{
lean_object* v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1296_; 
v___x_1293_ = lean_array_to_list(v_fst_1288_);
v___x_1294_ = l_Lean_Expr_const___override(v_val_1280_, v___x_1293_);
if (v_isShared_1292_ == 0)
{
lean_ctor_set(v___x_1291_, 0, v___x_1294_);
v___x_1296_ = v___x_1291_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v___x_1294_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v_snd_1289_);
v___x_1296_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
lean_object* v___x_1298_; 
if (v_isShared_1287_ == 0)
{
lean_ctor_set(v___x_1286_, 0, v___x_1296_);
v___x_1298_ = v___x_1286_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v___x_1296_);
v___x_1298_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
return v___x_1298_;
}
}
}
}
}
else
{
lean_object* v_a_1303_; lean_object* v___x_1305_; uint8_t v_isShared_1306_; uint8_t v_isSharedCheck_1310_; 
lean_dec(v_val_1280_);
v_a_1303_ = lean_ctor_get(v___x_1283_, 0);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1283_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1305_ = v___x_1283_;
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
else
{
lean_inc(v_a_1303_);
lean_dec(v___x_1283_);
v___x_1305_ = lean_box(0);
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
v_resetjp_1304_:
{
lean_object* v___x_1308_; 
if (v_isShared_1306_ == 0)
{
v___x_1308_ = v___x_1305_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_a_1303_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
}
}
else
{
lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1315_; 
lean_dec(v___x_1279_);
lean_dec_ref(v_elems_1273_);
lean_dec_ref(v_a_1238_);
v___x_1311_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_1312_ = l_Nat_reprFast(v_a_1278_);
v___x_1313_ = lean_string_append(v___x_1311_, v___x_1312_);
lean_dec_ref(v___x_1312_);
if (v_isShared_1276_ == 0)
{
lean_ctor_set_tag(v___x_1275_, 18);
lean_ctor_set(v___x_1275_, 0, v___x_1313_);
v___x_1315_ = v___x_1275_;
goto v_reusejp_1314_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v___x_1313_);
v___x_1315_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1314_;
}
v_reusejp_1314_:
{
lean_object* v___x_1317_; 
if (v_isShared_1272_ == 0)
{
lean_ctor_set(v___x_1271_, 0, v___x_1315_);
v___x_1317_ = v___x_1271_;
goto v_reusejp_1316_;
}
else
{
lean_object* v_reuseFailAlloc_1318_; 
v_reuseFailAlloc_1318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1318_, 0, v___x_1315_);
v___x_1317_ = v_reuseFailAlloc_1318_;
goto v_reusejp_1316_;
}
v_reusejp_1316_:
{
return v___x_1317_;
}
}
}
}
}
else
{
lean_del_object(v___x_1271_);
lean_dec(v_val_1269_);
lean_dec(v_mantissa_1256_);
lean_dec_ref(v_a_1238_);
goto v___jp_1262_;
}
}
}
else
{
lean_dec(v___x_1268_);
lean_dec(v_mantissa_1256_);
lean_dec_ref(v_a_1238_);
goto v___jp_1262_;
}
v___jp_1262_:
{
lean_object* v___x_1263_; lean_object* v___x_1265_; 
v___x_1263_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__1));
if (v_isShared_1255_ == 0)
{
lean_ctor_set_tag(v___x_1254_, 1);
lean_ctor_set(v___x_1254_, 0, v___x_1263_);
v___x_1265_ = v___x_1254_;
goto v_reusejp_1264_;
}
else
{
lean_object* v_reuseFailAlloc_1266_; 
v_reuseFailAlloc_1266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1266_, 0, v___x_1263_);
v___x_1265_ = v_reuseFailAlloc_1266_;
goto v_reusejp_1264_;
}
v_reusejp_1264_:
{
return v___x_1265_;
}
}
}
}
else
{
lean_dec(v_exponent_1257_);
lean_dec(v_mantissa_1256_);
lean_del_object(v___x_1254_);
lean_dec(v_kvPairs_1240_);
lean_dec_ref(v_a_1238_);
goto v___jp_1244_;
}
}
}
else
{
lean_dec(v_val_1251_);
lean_dec(v_kvPairs_1240_);
lean_dec_ref(v_a_1238_);
goto v___jp_1244_;
}
}
else
{
lean_dec(v___x_1250_);
lean_dec(v_kvPairs_1240_);
lean_dec_ref(v_a_1238_);
goto v___jp_1244_;
}
v___jp_1244_:
{
lean_object* v___x_1245_; lean_object* v___x_1247_; 
v___x_1245_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__1));
if (v_isShared_1243_ == 0)
{
lean_ctor_set_tag(v___x_1242_, 1);
lean_ctor_set(v___x_1242_, 0, v___x_1245_);
v___x_1247_ = v___x_1242_;
goto v_reusejp_1246_;
}
else
{
lean_object* v_reuseFailAlloc_1248_; 
v_reuseFailAlloc_1248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1248_, 0, v___x_1245_);
v___x_1247_ = v_reuseFailAlloc_1248_;
goto v_reusejp_1246_;
}
v_reusejp_1246_:
{
return v___x_1247_;
}
}
}
}
else
{
lean_object* v___x_1324_; lean_object* v___x_1325_; 
lean_dec_ref(v_a_1238_);
lean_dec(v_json_1237_);
v___x_1324_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst_spec__0___closed__1));
v___x_1325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1325_, 0, v___x_1324_);
return v___x_1325_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___boxed(lean_object* v_json_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst(v_json_1326_, v_a_1327_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp(lean_object* v_json_1335_, lean_object* v_a_1336_){
_start:
{
if (lean_obj_tag(v_json_1335_) == 5)
{
lean_object* v_kvPairs_1338_; lean_object* v___x_1340_; uint8_t v_isShared_1341_; uint8_t v_isSharedCheck_1426_; 
v_kvPairs_1338_ = lean_ctor_get(v_json_1335_, 0);
v_isSharedCheck_1426_ = !lean_is_exclusive(v_json_1335_);
if (v_isSharedCheck_1426_ == 0)
{
v___x_1340_ = v_json_1335_;
v_isShared_1341_ = v_isSharedCheck_1426_;
goto v_resetjp_1339_;
}
else
{
lean_inc(v_kvPairs_1338_);
lean_dec(v_json_1335_);
v___x_1340_ = lean_box(0);
v_isShared_1341_ = v_isSharedCheck_1426_;
goto v_resetjp_1339_;
}
v_resetjp_1339_:
{
lean_object* v___x_1347_; lean_object* v___x_1348_; 
v___x_1347_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__2));
v___x_1348_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1338_, v___x_1347_);
if (lean_obj_tag(v___x_1348_) == 1)
{
lean_object* v_val_1349_; 
v_val_1349_ = lean_ctor_get(v___x_1348_, 0);
lean_inc(v_val_1349_);
lean_dec_ref_known(v___x_1348_, 1);
if (lean_obj_tag(v_val_1349_) == 2)
{
lean_object* v_n_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1425_; 
v_n_1350_ = lean_ctor_get(v_val_1349_, 0);
v_isSharedCheck_1425_ = !lean_is_exclusive(v_val_1349_);
if (v_isSharedCheck_1425_ == 0)
{
v___x_1352_ = v_val_1349_;
v_isShared_1353_ = v_isSharedCheck_1425_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_n_1350_);
lean_dec(v_val_1349_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1425_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v_mantissa_1354_; lean_object* v_exponent_1355_; lean_object* v_natZero_1356_; lean_object* v_intZero_1357_; uint8_t v_isNeg_1358_; 
v_mantissa_1354_ = lean_ctor_get(v_n_1350_, 0);
lean_inc(v_mantissa_1354_);
v_exponent_1355_ = lean_ctor_get(v_n_1350_, 1);
lean_inc(v_exponent_1355_);
lean_dec_ref(v_n_1350_);
v_natZero_1356_ = lean_unsigned_to_nat(0u);
v_intZero_1357_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1358_ = lean_int_dec_lt(v_mantissa_1354_, v_intZero_1357_);
if (v_isNeg_1358_ == 0)
{
uint8_t v___x_1359_; 
v___x_1359_ = lean_nat_dec_eq(v_exponent_1355_, v_natZero_1356_);
lean_dec(v_exponent_1355_);
if (v___x_1359_ == 0)
{
lean_dec(v_mantissa_1354_);
lean_del_object(v___x_1352_);
lean_dec(v_kvPairs_1338_);
lean_dec_ref(v_a_1336_);
goto v___jp_1342_;
}
else
{
lean_object* v___x_1365_; lean_object* v___x_1366_; 
lean_del_object(v___x_1340_);
v___x_1365_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__3));
v___x_1366_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1338_, v___x_1365_);
lean_dec(v_kvPairs_1338_);
if (lean_obj_tag(v___x_1366_) == 1)
{
lean_object* v_val_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1424_; 
v_val_1367_ = lean_ctor_get(v___x_1366_, 0);
v_isSharedCheck_1424_ = !lean_is_exclusive(v___x_1366_);
if (v_isSharedCheck_1424_ == 0)
{
v___x_1369_ = v___x_1366_;
v_isShared_1370_ = v_isSharedCheck_1424_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_val_1367_);
lean_dec(v___x_1366_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1424_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
if (lean_obj_tag(v_val_1367_) == 2)
{
lean_object* v_n_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1423_; 
v_n_1371_ = lean_ctor_get(v_val_1367_, 0);
v_isSharedCheck_1423_ = !lean_is_exclusive(v_val_1367_);
if (v_isSharedCheck_1423_ == 0)
{
v___x_1373_ = v_val_1367_;
v_isShared_1374_ = v_isSharedCheck_1423_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_n_1371_);
lean_dec(v_val_1367_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1423_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v_mantissa_1375_; lean_object* v_exponent_1376_; lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1422_; 
v_mantissa_1375_ = lean_ctor_get(v_n_1371_, 0);
v_exponent_1376_ = lean_ctor_get(v_n_1371_, 1);
v_isSharedCheck_1422_ = !lean_is_exclusive(v_n_1371_);
if (v_isSharedCheck_1422_ == 0)
{
v___x_1378_ = v_n_1371_;
v_isShared_1379_ = v_isSharedCheck_1422_;
goto v_resetjp_1377_;
}
else
{
lean_inc(v_exponent_1376_);
lean_inc(v_mantissa_1375_);
lean_dec(v_n_1371_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1422_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
uint8_t v_isNeg_1380_; 
v_isNeg_1380_ = lean_int_dec_lt(v_mantissa_1375_, v_intZero_1357_);
if (v_isNeg_1380_ == 0)
{
uint8_t v___x_1381_; 
v___x_1381_ = lean_nat_dec_eq(v_exponent_1376_, v_natZero_1356_);
lean_dec(v_exponent_1376_);
if (v___x_1381_ == 0)
{
lean_del_object(v___x_1378_);
lean_dec(v_mantissa_1375_);
lean_del_object(v___x_1373_);
lean_del_object(v___x_1369_);
lean_dec(v_mantissa_1354_);
lean_dec_ref(v_a_1336_);
goto v___jp_1360_;
}
else
{
lean_object* v_exprMap_1382_; lean_object* v_a_1383_; lean_object* v___x_1384_; 
lean_del_object(v___x_1352_);
v_exprMap_1382_ = lean_ctor_get(v_a_1336_, 3);
v_a_1383_ = lean_nat_abs(v_mantissa_1354_);
lean_dec(v_mantissa_1354_);
v___x_1384_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1382_, v_a_1383_);
if (lean_obj_tag(v___x_1384_) == 1)
{
lean_object* v_val_1385_; lean_object* v___x_1387_; uint8_t v_isShared_1388_; uint8_t v_isSharedCheck_1412_; 
lean_dec(v_a_1383_);
lean_del_object(v___x_1369_);
v_val_1385_ = lean_ctor_get(v___x_1384_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1384_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1387_ = v___x_1384_;
v_isShared_1388_ = v_isSharedCheck_1412_;
goto v_resetjp_1386_;
}
else
{
lean_inc(v_val_1385_);
lean_dec(v___x_1384_);
v___x_1387_ = lean_box(0);
v_isShared_1388_ = v_isSharedCheck_1412_;
goto v_resetjp_1386_;
}
v_resetjp_1386_:
{
lean_object* v_a_1389_; lean_object* v___x_1390_; 
v_a_1389_ = lean_nat_abs(v_mantissa_1375_);
lean_dec(v_mantissa_1375_);
v___x_1390_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1382_, v_a_1389_);
if (lean_obj_tag(v___x_1390_) == 1)
{
lean_object* v_val_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1402_; 
lean_dec(v_a_1389_);
lean_del_object(v___x_1387_);
lean_del_object(v___x_1373_);
v_val_1391_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1402_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1402_ == 0)
{
v___x_1393_ = v___x_1390_;
v_isShared_1394_ = v_isSharedCheck_1402_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_val_1391_);
lean_dec(v___x_1390_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1402_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v___x_1395_; lean_object* v___x_1397_; 
v___x_1395_ = l_Lean_Expr_app___override(v_val_1385_, v_val_1391_);
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 1, v_a_1336_);
lean_ctor_set(v___x_1378_, 0, v___x_1395_);
v___x_1397_ = v___x_1378_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1395_);
lean_ctor_set(v_reuseFailAlloc_1401_, 1, v_a_1336_);
v___x_1397_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
lean_object* v___x_1399_; 
if (v_isShared_1394_ == 0)
{
lean_ctor_set_tag(v___x_1393_, 0);
lean_ctor_set(v___x_1393_, 0, v___x_1397_);
v___x_1399_ = v___x_1393_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v___x_1397_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
}
else
{
lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1407_; 
lean_dec(v___x_1390_);
lean_dec(v_val_1385_);
lean_del_object(v___x_1378_);
lean_dec_ref(v_a_1336_);
v___x_1403_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1404_ = l_Nat_reprFast(v_a_1389_);
v___x_1405_ = lean_string_append(v___x_1403_, v___x_1404_);
lean_dec_ref(v___x_1404_);
if (v_isShared_1388_ == 0)
{
lean_ctor_set_tag(v___x_1387_, 18);
lean_ctor_set(v___x_1387_, 0, v___x_1405_);
v___x_1407_ = v___x_1387_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1405_);
v___x_1407_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
lean_object* v___x_1409_; 
if (v_isShared_1374_ == 0)
{
lean_ctor_set_tag(v___x_1373_, 1);
lean_ctor_set(v___x_1373_, 0, v___x_1407_);
v___x_1409_ = v___x_1373_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1410_; 
v_reuseFailAlloc_1410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1410_, 0, v___x_1407_);
v___x_1409_ = v_reuseFailAlloc_1410_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
return v___x_1409_;
}
}
}
}
}
else
{
lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1417_; 
lean_dec(v___x_1384_);
lean_del_object(v___x_1378_);
lean_dec(v_mantissa_1375_);
lean_dec_ref(v_a_1336_);
v___x_1413_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1414_ = l_Nat_reprFast(v_a_1383_);
v___x_1415_ = lean_string_append(v___x_1413_, v___x_1414_);
lean_dec_ref(v___x_1414_);
if (v_isShared_1374_ == 0)
{
lean_ctor_set_tag(v___x_1373_, 18);
lean_ctor_set(v___x_1373_, 0, v___x_1415_);
v___x_1417_ = v___x_1373_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1421_; 
v_reuseFailAlloc_1421_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1421_, 0, v___x_1415_);
v___x_1417_ = v_reuseFailAlloc_1421_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
lean_object* v___x_1419_; 
if (v_isShared_1370_ == 0)
{
lean_ctor_set(v___x_1369_, 0, v___x_1417_);
v___x_1419_ = v___x_1369_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v___x_1417_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
}
}
}
else
{
lean_del_object(v___x_1378_);
lean_dec(v_exponent_1376_);
lean_dec(v_mantissa_1375_);
lean_del_object(v___x_1373_);
lean_del_object(v___x_1369_);
lean_dec(v_mantissa_1354_);
lean_dec_ref(v_a_1336_);
goto v___jp_1360_;
}
}
}
}
else
{
lean_del_object(v___x_1369_);
lean_dec(v_val_1367_);
lean_dec(v_mantissa_1354_);
lean_dec_ref(v_a_1336_);
goto v___jp_1360_;
}
}
}
else
{
lean_dec(v___x_1366_);
lean_dec(v_mantissa_1354_);
lean_dec_ref(v_a_1336_);
goto v___jp_1360_;
}
v___jp_1360_:
{
lean_object* v___x_1361_; lean_object* v___x_1363_; 
v___x_1361_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__1));
if (v_isShared_1353_ == 0)
{
lean_ctor_set_tag(v___x_1352_, 1);
lean_ctor_set(v___x_1352_, 0, v___x_1361_);
v___x_1363_ = v___x_1352_;
goto v_reusejp_1362_;
}
else
{
lean_object* v_reuseFailAlloc_1364_; 
v_reuseFailAlloc_1364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1364_, 0, v___x_1361_);
v___x_1363_ = v_reuseFailAlloc_1364_;
goto v_reusejp_1362_;
}
v_reusejp_1362_:
{
return v___x_1363_;
}
}
}
}
else
{
lean_dec(v_exponent_1355_);
lean_dec(v_mantissa_1354_);
lean_del_object(v___x_1352_);
lean_dec(v_kvPairs_1338_);
lean_dec_ref(v_a_1336_);
goto v___jp_1342_;
}
}
}
else
{
lean_dec(v_val_1349_);
lean_dec(v_kvPairs_1338_);
lean_dec_ref(v_a_1336_);
goto v___jp_1342_;
}
}
else
{
lean_dec(v___x_1348_);
lean_dec(v_kvPairs_1338_);
lean_dec_ref(v_a_1336_);
goto v___jp_1342_;
}
v___jp_1342_:
{
lean_object* v___x_1343_; lean_object* v___x_1345_; 
v___x_1343_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__1));
if (v_isShared_1341_ == 0)
{
lean_ctor_set_tag(v___x_1340_, 1);
lean_ctor_set(v___x_1340_, 0, v___x_1343_);
v___x_1345_ = v___x_1340_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1346_; 
v_reuseFailAlloc_1346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1346_, 0, v___x_1343_);
v___x_1345_ = v_reuseFailAlloc_1346_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
return v___x_1345_;
}
}
}
}
else
{
lean_object* v___x_1427_; lean_object* v___x_1428_; 
lean_dec_ref(v_a_1336_);
lean_dec(v_json_1335_);
v___x_1427_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___closed__1));
v___x_1428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1428_, 0, v___x_1427_);
return v___x_1428_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp___boxed(lean_object* v_json_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_){
_start:
{
lean_object* v_res_1432_; 
v_res_1432_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp(v_json_1429_, v_a_1430_);
return v_res_1432_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo(lean_object* v_info_1438_, lean_object* v_a_1439_){
_start:
{
lean_object* v___x_1441_; uint8_t v___x_1442_; 
v___x_1441_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__0));
v___x_1442_ = lean_string_dec_eq(v_info_1438_, v___x_1441_);
if (v___x_1442_ == 0)
{
lean_object* v___x_1443_; uint8_t v___x_1444_; 
v___x_1443_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__1));
v___x_1444_ = lean_string_dec_eq(v_info_1438_, v___x_1443_);
if (v___x_1444_ == 0)
{
lean_object* v___x_1445_; uint8_t v___x_1446_; 
v___x_1445_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__2));
v___x_1446_ = lean_string_dec_eq(v_info_1438_, v___x_1445_);
if (v___x_1446_ == 0)
{
lean_object* v___x_1447_; uint8_t v___x_1448_; 
v___x_1447_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__3));
v___x_1448_ = lean_string_dec_eq(v_info_1438_, v___x_1447_);
if (v___x_1448_ == 0)
{
lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; 
lean_dec_ref(v_a_1439_);
v___x_1449_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___closed__4));
v___x_1450_ = lean_string_append(v___x_1449_, v_info_1438_);
v___x_1451_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1451_, 0, v___x_1450_);
v___x_1452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1452_, 0, v___x_1451_);
return v___x_1452_;
}
else
{
uint8_t v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___x_1453_ = 3;
v___x_1454_ = lean_box(v___x_1453_);
v___x_1455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1455_, 0, v___x_1454_);
lean_ctor_set(v___x_1455_, 1, v_a_1439_);
v___x_1456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1456_, 0, v___x_1455_);
return v___x_1456_;
}
}
else
{
uint8_t v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; lean_object* v___x_1460_; 
v___x_1457_ = 2;
v___x_1458_ = lean_box(v___x_1457_);
v___x_1459_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1459_, 0, v___x_1458_);
lean_ctor_set(v___x_1459_, 1, v_a_1439_);
v___x_1460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1460_, 0, v___x_1459_);
return v___x_1460_;
}
}
else
{
uint8_t v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
v___x_1461_ = 1;
v___x_1462_ = lean_box(v___x_1461_);
v___x_1463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1463_, 0, v___x_1462_);
lean_ctor_set(v___x_1463_, 1, v_a_1439_);
v___x_1464_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1464_, 0, v___x_1463_);
return v___x_1464_;
}
}
else
{
uint8_t v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; 
v___x_1465_ = 0;
v___x_1466_ = lean_box(v___x_1465_);
v___x_1467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1467_, 0, v___x_1466_);
lean_ctor_set(v___x_1467_, 1, v_a_1439_);
v___x_1468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1468_, 0, v___x_1467_);
return v___x_1468_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo___boxed(lean_object* v_info_1469_, lean_object* v_a_1470_, lean_object* v_a_1471_){
_start:
{
lean_object* v_res_1472_; 
v_res_1472_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo(v_info_1469_, v_a_1470_);
lean_dec_ref(v_info_1469_);
return v_res_1472_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam(lean_object* v_json_1479_, lean_object* v_a_1480_){
_start:
{
if (lean_obj_tag(v_json_1479_) == 5)
{
lean_object* v_kvPairs_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1630_; 
v_kvPairs_1482_ = lean_ctor_get(v_json_1479_, 0);
v_isSharedCheck_1630_ = !lean_is_exclusive(v_json_1479_);
if (v_isSharedCheck_1630_ == 0)
{
v___x_1484_ = v_json_1479_;
v_isShared_1485_ = v_isSharedCheck_1630_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_kvPairs_1482_);
lean_dec(v_json_1479_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1630_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v___x_1491_; lean_object* v___x_1492_; 
v___x_1491_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_1492_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1482_, v___x_1491_);
if (lean_obj_tag(v___x_1492_) == 1)
{
lean_object* v_val_1493_; 
v_val_1493_ = lean_ctor_get(v___x_1492_, 0);
lean_inc(v_val_1493_);
lean_dec_ref_known(v___x_1492_, 1);
if (lean_obj_tag(v_val_1493_) == 2)
{
lean_object* v_n_1494_; lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1629_; 
v_n_1494_ = lean_ctor_get(v_val_1493_, 0);
v_isSharedCheck_1629_ = !lean_is_exclusive(v_val_1493_);
if (v_isSharedCheck_1629_ == 0)
{
v___x_1496_ = v_val_1493_;
v_isShared_1497_ = v_isSharedCheck_1629_;
goto v_resetjp_1495_;
}
else
{
lean_inc(v_n_1494_);
lean_dec(v_val_1493_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1629_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v_mantissa_1498_; lean_object* v_exponent_1499_; lean_object* v_natZero_1500_; lean_object* v_intZero_1501_; uint8_t v_isNeg_1502_; 
v_mantissa_1498_ = lean_ctor_get(v_n_1494_, 0);
lean_inc(v_mantissa_1498_);
v_exponent_1499_ = lean_ctor_get(v_n_1494_, 1);
lean_inc(v_exponent_1499_);
lean_dec_ref(v_n_1494_);
v_natZero_1500_ = lean_unsigned_to_nat(0u);
v_intZero_1501_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1502_ = lean_int_dec_lt(v_mantissa_1498_, v_intZero_1501_);
if (v_isNeg_1502_ == 0)
{
uint8_t v___x_1503_; 
v___x_1503_ = lean_nat_dec_eq(v_exponent_1499_, v_natZero_1500_);
lean_dec(v_exponent_1499_);
if (v___x_1503_ == 0)
{
lean_dec(v_mantissa_1498_);
lean_del_object(v___x_1496_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1486_;
}
else
{
lean_object* v___x_1509_; lean_object* v___x_1510_; 
lean_del_object(v___x_1484_);
v___x_1509_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_1510_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1482_, v___x_1509_);
if (lean_obj_tag(v___x_1510_) == 1)
{
lean_object* v_val_1511_; 
v_val_1511_ = lean_ctor_get(v___x_1510_, 0);
lean_inc(v_val_1511_);
lean_dec_ref_known(v___x_1510_, 1);
if (lean_obj_tag(v_val_1511_) == 2)
{
lean_object* v_n_1512_; lean_object* v___x_1514_; uint8_t v_isShared_1515_; uint8_t v_isSharedCheck_1628_; 
v_n_1512_ = lean_ctor_get(v_val_1511_, 0);
v_isSharedCheck_1628_ = !lean_is_exclusive(v_val_1511_);
if (v_isSharedCheck_1628_ == 0)
{
v___x_1514_ = v_val_1511_;
v_isShared_1515_ = v_isSharedCheck_1628_;
goto v_resetjp_1513_;
}
else
{
lean_inc(v_n_1512_);
lean_dec(v_val_1511_);
v___x_1514_ = lean_box(0);
v_isShared_1515_ = v_isSharedCheck_1628_;
goto v_resetjp_1513_;
}
v_resetjp_1513_:
{
lean_object* v_mantissa_1516_; lean_object* v_exponent_1517_; uint8_t v_isNeg_1518_; 
v_mantissa_1516_ = lean_ctor_get(v_n_1512_, 0);
lean_inc(v_mantissa_1516_);
v_exponent_1517_ = lean_ctor_get(v_n_1512_, 1);
lean_inc(v_exponent_1517_);
lean_dec_ref(v_n_1512_);
v_isNeg_1518_ = lean_int_dec_lt(v_mantissa_1516_, v_intZero_1501_);
if (v_isNeg_1518_ == 0)
{
uint8_t v___x_1519_; 
v___x_1519_ = lean_nat_dec_eq(v_exponent_1517_, v_natZero_1500_);
lean_dec(v_exponent_1517_);
if (v___x_1519_ == 0)
{
lean_dec(v_mantissa_1516_);
lean_del_object(v___x_1514_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1504_;
}
else
{
lean_object* v___x_1525_; lean_object* v___x_1526_; 
lean_del_object(v___x_1496_);
v___x_1525_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__3));
v___x_1526_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1482_, v___x_1525_);
if (lean_obj_tag(v___x_1526_) == 1)
{
lean_object* v_val_1527_; 
v_val_1527_ = lean_ctor_get(v___x_1526_, 0);
lean_inc(v_val_1527_);
lean_dec_ref_known(v___x_1526_, 1);
if (lean_obj_tag(v_val_1527_) == 2)
{
lean_object* v_n_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1627_; 
v_n_1528_ = lean_ctor_get(v_val_1527_, 0);
v_isSharedCheck_1627_ = !lean_is_exclusive(v_val_1527_);
if (v_isSharedCheck_1627_ == 0)
{
v___x_1530_ = v_val_1527_;
v_isShared_1531_ = v_isSharedCheck_1627_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_n_1528_);
lean_dec(v_val_1527_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1627_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
lean_object* v_mantissa_1532_; lean_object* v_exponent_1533_; uint8_t v_isNeg_1534_; 
v_mantissa_1532_ = lean_ctor_get(v_n_1528_, 0);
lean_inc(v_mantissa_1532_);
v_exponent_1533_ = lean_ctor_get(v_n_1528_, 1);
lean_inc(v_exponent_1533_);
lean_dec_ref(v_n_1528_);
v_isNeg_1534_ = lean_int_dec_lt(v_mantissa_1532_, v_intZero_1501_);
if (v_isNeg_1534_ == 0)
{
uint8_t v___x_1535_; 
v___x_1535_ = lean_nat_dec_eq(v_exponent_1533_, v_natZero_1500_);
lean_dec(v_exponent_1533_);
if (v___x_1535_ == 0)
{
lean_dec(v_mantissa_1532_);
lean_del_object(v___x_1530_);
lean_dec(v_mantissa_1516_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1520_;
}
else
{
lean_object* v___x_1541_; lean_object* v___x_1542_; 
lean_del_object(v___x_1514_);
v___x_1541_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__4));
v___x_1542_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1482_, v___x_1541_);
lean_dec(v_kvPairs_1482_);
if (lean_obj_tag(v___x_1542_) == 1)
{
lean_object* v_val_1543_; lean_object* v___x_1545_; uint8_t v_isShared_1546_; uint8_t v_isSharedCheck_1626_; 
v_val_1543_ = lean_ctor_get(v___x_1542_, 0);
v_isSharedCheck_1626_ = !lean_is_exclusive(v___x_1542_);
if (v_isSharedCheck_1626_ == 0)
{
v___x_1545_ = v___x_1542_;
v_isShared_1546_ = v_isSharedCheck_1626_;
goto v_resetjp_1544_;
}
else
{
lean_inc(v_val_1543_);
lean_dec(v___x_1542_);
v___x_1545_ = lean_box(0);
v_isShared_1546_ = v_isSharedCheck_1626_;
goto v_resetjp_1544_;
}
v_resetjp_1544_:
{
if (lean_obj_tag(v_val_1543_) == 3)
{
lean_object* v_s_1547_; lean_object* v___x_1549_; uint8_t v_isShared_1550_; uint8_t v_isSharedCheck_1625_; 
lean_del_object(v___x_1530_);
v_s_1547_ = lean_ctor_get(v_val_1543_, 0);
v_isSharedCheck_1625_ = !lean_is_exclusive(v_val_1543_);
if (v_isSharedCheck_1625_ == 0)
{
v___x_1549_ = v_val_1543_;
v_isShared_1550_ = v_isSharedCheck_1625_;
goto v_resetjp_1548_;
}
else
{
lean_inc(v_s_1547_);
lean_dec(v_val_1543_);
v___x_1549_ = lean_box(0);
v_isShared_1550_ = v_isSharedCheck_1625_;
goto v_resetjp_1548_;
}
v_resetjp_1548_:
{
lean_object* v_nameMap_1551_; lean_object* v_exprMap_1552_; lean_object* v_a_1553_; lean_object* v___x_1554_; 
v_nameMap_1551_ = lean_ctor_get(v_a_1480_, 1);
v_exprMap_1552_ = lean_ctor_get(v_a_1480_, 3);
v_a_1553_ = lean_nat_abs(v_mantissa_1498_);
lean_dec(v_mantissa_1498_);
v___x_1554_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_1551_, v_a_1553_);
if (lean_obj_tag(v___x_1554_) == 1)
{
lean_object* v_val_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1615_; 
lean_dec(v_a_1553_);
lean_del_object(v___x_1545_);
v_val_1555_ = lean_ctor_get(v___x_1554_, 0);
v_isSharedCheck_1615_ = !lean_is_exclusive(v___x_1554_);
if (v_isSharedCheck_1615_ == 0)
{
v___x_1557_ = v___x_1554_;
v_isShared_1558_ = v_isSharedCheck_1615_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_val_1555_);
lean_dec(v___x_1554_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1615_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v_a_1559_; lean_object* v___x_1560_; 
v_a_1559_ = lean_nat_abs(v_mantissa_1516_);
lean_dec(v_mantissa_1516_);
v___x_1560_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1552_, v_a_1559_);
if (lean_obj_tag(v___x_1560_) == 1)
{
lean_object* v_val_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1605_; 
lean_dec(v_a_1559_);
lean_del_object(v___x_1549_);
v_val_1561_ = lean_ctor_get(v___x_1560_, 0);
v_isSharedCheck_1605_ = !lean_is_exclusive(v___x_1560_);
if (v_isSharedCheck_1605_ == 0)
{
v___x_1563_ = v___x_1560_;
v_isShared_1564_ = v_isSharedCheck_1605_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_val_1561_);
lean_dec(v___x_1560_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1605_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
lean_object* v_a_1565_; lean_object* v___x_1566_; 
v_a_1565_ = lean_nat_abs(v_mantissa_1532_);
lean_dec(v_mantissa_1532_);
v___x_1566_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1552_, v_a_1565_);
if (lean_obj_tag(v___x_1566_) == 1)
{
lean_object* v_val_1567_; lean_object* v___x_1568_; 
lean_dec(v_a_1565_);
lean_del_object(v___x_1563_);
lean_del_object(v___x_1557_);
v_val_1567_ = lean_ctor_get(v___x_1566_, 0);
lean_inc(v_val_1567_);
lean_dec_ref_known(v___x_1566_, 1);
v___x_1568_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo(v_s_1547_, v_a_1480_);
lean_dec_ref(v_s_1547_);
if (lean_obj_tag(v___x_1568_) == 0)
{
lean_object* v_a_1569_; lean_object* v___x_1571_; uint8_t v_isShared_1572_; uint8_t v_isSharedCheck_1587_; 
v_a_1569_ = lean_ctor_get(v___x_1568_, 0);
v_isSharedCheck_1587_ = !lean_is_exclusive(v___x_1568_);
if (v_isSharedCheck_1587_ == 0)
{
v___x_1571_ = v___x_1568_;
v_isShared_1572_ = v_isSharedCheck_1587_;
goto v_resetjp_1570_;
}
else
{
lean_inc(v_a_1569_);
lean_dec(v___x_1568_);
v___x_1571_ = lean_box(0);
v_isShared_1572_ = v_isSharedCheck_1587_;
goto v_resetjp_1570_;
}
v_resetjp_1570_:
{
lean_object* v_fst_1573_; lean_object* v_snd_1574_; lean_object* v___x_1576_; uint8_t v_isShared_1577_; uint8_t v_isSharedCheck_1586_; 
v_fst_1573_ = lean_ctor_get(v_a_1569_, 0);
v_snd_1574_ = lean_ctor_get(v_a_1569_, 1);
v_isSharedCheck_1586_ = !lean_is_exclusive(v_a_1569_);
if (v_isSharedCheck_1586_ == 0)
{
v___x_1576_ = v_a_1569_;
v_isShared_1577_ = v_isSharedCheck_1586_;
goto v_resetjp_1575_;
}
else
{
lean_inc(v_snd_1574_);
lean_inc(v_fst_1573_);
lean_dec(v_a_1569_);
v___x_1576_ = lean_box(0);
v_isShared_1577_ = v_isSharedCheck_1586_;
goto v_resetjp_1575_;
}
v_resetjp_1575_:
{
uint8_t v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1581_; 
v___x_1578_ = lean_unbox(v_fst_1573_);
lean_dec(v_fst_1573_);
v___x_1579_ = l_Lean_Expr_lam___override(v_val_1555_, v_val_1561_, v_val_1567_, v___x_1578_);
if (v_isShared_1577_ == 0)
{
lean_ctor_set(v___x_1576_, 0, v___x_1579_);
v___x_1581_ = v___x_1576_;
goto v_reusejp_1580_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v___x_1579_);
lean_ctor_set(v_reuseFailAlloc_1585_, 1, v_snd_1574_);
v___x_1581_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1580_;
}
v_reusejp_1580_:
{
lean_object* v___x_1583_; 
if (v_isShared_1572_ == 0)
{
lean_ctor_set(v___x_1571_, 0, v___x_1581_);
v___x_1583_ = v___x_1571_;
goto v_reusejp_1582_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1581_);
v___x_1583_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1582_;
}
v_reusejp_1582_:
{
return v___x_1583_;
}
}
}
}
}
else
{
lean_object* v_a_1588_; lean_object* v___x_1590_; uint8_t v_isShared_1591_; uint8_t v_isSharedCheck_1595_; 
lean_dec(v_val_1567_);
lean_dec(v_val_1561_);
lean_dec(v_val_1555_);
v_a_1588_ = lean_ctor_get(v___x_1568_, 0);
v_isSharedCheck_1595_ = !lean_is_exclusive(v___x_1568_);
if (v_isSharedCheck_1595_ == 0)
{
v___x_1590_ = v___x_1568_;
v_isShared_1591_ = v_isSharedCheck_1595_;
goto v_resetjp_1589_;
}
else
{
lean_inc(v_a_1588_);
lean_dec(v___x_1568_);
v___x_1590_ = lean_box(0);
v_isShared_1591_ = v_isSharedCheck_1595_;
goto v_resetjp_1589_;
}
v_resetjp_1589_:
{
lean_object* v___x_1593_; 
if (v_isShared_1591_ == 0)
{
v___x_1593_ = v___x_1590_;
goto v_reusejp_1592_;
}
else
{
lean_object* v_reuseFailAlloc_1594_; 
v_reuseFailAlloc_1594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1594_, 0, v_a_1588_);
v___x_1593_ = v_reuseFailAlloc_1594_;
goto v_reusejp_1592_;
}
v_reusejp_1592_:
{
return v___x_1593_;
}
}
}
}
else
{
lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1600_; 
lean_dec(v___x_1566_);
lean_dec(v_val_1561_);
lean_dec(v_val_1555_);
lean_dec_ref(v_s_1547_);
lean_dec_ref(v_a_1480_);
v___x_1596_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1597_ = l_Nat_reprFast(v_a_1565_);
v___x_1598_ = lean_string_append(v___x_1596_, v___x_1597_);
lean_dec_ref(v___x_1597_);
if (v_isShared_1564_ == 0)
{
lean_ctor_set_tag(v___x_1563_, 18);
lean_ctor_set(v___x_1563_, 0, v___x_1598_);
v___x_1600_ = v___x_1563_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1604_; 
v_reuseFailAlloc_1604_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1604_, 0, v___x_1598_);
v___x_1600_ = v_reuseFailAlloc_1604_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
lean_object* v___x_1602_; 
if (v_isShared_1558_ == 0)
{
lean_ctor_set(v___x_1557_, 0, v___x_1600_);
v___x_1602_ = v___x_1557_;
goto v_reusejp_1601_;
}
else
{
lean_object* v_reuseFailAlloc_1603_; 
v_reuseFailAlloc_1603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1603_, 0, v___x_1600_);
v___x_1602_ = v_reuseFailAlloc_1603_;
goto v_reusejp_1601_;
}
v_reusejp_1601_:
{
return v___x_1602_;
}
}
}
}
}
else
{
lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1610_; 
lean_dec(v___x_1560_);
lean_dec(v_val_1555_);
lean_dec_ref(v_s_1547_);
lean_dec(v_mantissa_1532_);
lean_dec_ref(v_a_1480_);
v___x_1606_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1607_ = l_Nat_reprFast(v_a_1559_);
v___x_1608_ = lean_string_append(v___x_1606_, v___x_1607_);
lean_dec_ref(v___x_1607_);
if (v_isShared_1558_ == 0)
{
lean_ctor_set_tag(v___x_1557_, 18);
lean_ctor_set(v___x_1557_, 0, v___x_1608_);
v___x_1610_ = v___x_1557_;
goto v_reusejp_1609_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v___x_1608_);
v___x_1610_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1609_;
}
v_reusejp_1609_:
{
lean_object* v___x_1612_; 
if (v_isShared_1550_ == 0)
{
lean_ctor_set_tag(v___x_1549_, 1);
lean_ctor_set(v___x_1549_, 0, v___x_1610_);
v___x_1612_ = v___x_1549_;
goto v_reusejp_1611_;
}
else
{
lean_object* v_reuseFailAlloc_1613_; 
v_reuseFailAlloc_1613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1613_, 0, v___x_1610_);
v___x_1612_ = v_reuseFailAlloc_1613_;
goto v_reusejp_1611_;
}
v_reusejp_1611_:
{
return v___x_1612_;
}
}
}
}
}
else
{
lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1620_; 
lean_dec(v___x_1554_);
lean_dec_ref(v_s_1547_);
lean_dec(v_mantissa_1532_);
lean_dec(v_mantissa_1516_);
lean_dec_ref(v_a_1480_);
v___x_1616_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_1617_ = l_Nat_reprFast(v_a_1553_);
v___x_1618_ = lean_string_append(v___x_1616_, v___x_1617_);
lean_dec_ref(v___x_1617_);
if (v_isShared_1550_ == 0)
{
lean_ctor_set_tag(v___x_1549_, 18);
lean_ctor_set(v___x_1549_, 0, v___x_1618_);
v___x_1620_ = v___x_1549_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v___x_1618_);
v___x_1620_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
lean_object* v___x_1622_; 
if (v_isShared_1546_ == 0)
{
lean_ctor_set(v___x_1545_, 0, v___x_1620_);
v___x_1622_ = v___x_1545_;
goto v_reusejp_1621_;
}
else
{
lean_object* v_reuseFailAlloc_1623_; 
v_reuseFailAlloc_1623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1623_, 0, v___x_1620_);
v___x_1622_ = v_reuseFailAlloc_1623_;
goto v_reusejp_1621_;
}
v_reusejp_1621_:
{
return v___x_1622_;
}
}
}
}
}
else
{
lean_del_object(v___x_1545_);
lean_dec(v_val_1543_);
lean_dec(v_mantissa_1532_);
lean_dec(v_mantissa_1516_);
lean_dec(v_mantissa_1498_);
lean_dec_ref(v_a_1480_);
goto v___jp_1536_;
}
}
}
else
{
lean_dec(v___x_1542_);
lean_dec(v_mantissa_1532_);
lean_dec(v_mantissa_1516_);
lean_dec(v_mantissa_1498_);
lean_dec_ref(v_a_1480_);
goto v___jp_1536_;
}
v___jp_1536_:
{
lean_object* v___x_1537_; lean_object* v___x_1539_; 
v___x_1537_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1));
if (v_isShared_1531_ == 0)
{
lean_ctor_set_tag(v___x_1530_, 1);
lean_ctor_set(v___x_1530_, 0, v___x_1537_);
v___x_1539_ = v___x_1530_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v___x_1537_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
return v___x_1539_;
}
}
}
}
else
{
lean_dec(v_exponent_1533_);
lean_dec(v_mantissa_1532_);
lean_del_object(v___x_1530_);
lean_dec(v_mantissa_1516_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1520_;
}
}
}
else
{
lean_dec(v_val_1527_);
lean_dec(v_mantissa_1516_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1520_;
}
}
else
{
lean_dec(v___x_1526_);
lean_dec(v_mantissa_1516_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1520_;
}
v___jp_1520_:
{
lean_object* v___x_1521_; lean_object* v___x_1523_; 
v___x_1521_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1));
if (v_isShared_1515_ == 0)
{
lean_ctor_set_tag(v___x_1514_, 1);
lean_ctor_set(v___x_1514_, 0, v___x_1521_);
v___x_1523_ = v___x_1514_;
goto v_reusejp_1522_;
}
else
{
lean_object* v_reuseFailAlloc_1524_; 
v_reuseFailAlloc_1524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1524_, 0, v___x_1521_);
v___x_1523_ = v_reuseFailAlloc_1524_;
goto v_reusejp_1522_;
}
v_reusejp_1522_:
{
return v___x_1523_;
}
}
}
}
else
{
lean_dec(v_exponent_1517_);
lean_dec(v_mantissa_1516_);
lean_del_object(v___x_1514_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1504_;
}
}
}
else
{
lean_dec(v_val_1511_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1504_;
}
}
else
{
lean_dec(v___x_1510_);
lean_dec(v_mantissa_1498_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1504_;
}
v___jp_1504_:
{
lean_object* v___x_1505_; lean_object* v___x_1507_; 
v___x_1505_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1));
if (v_isShared_1497_ == 0)
{
lean_ctor_set_tag(v___x_1496_, 1);
lean_ctor_set(v___x_1496_, 0, v___x_1505_);
v___x_1507_ = v___x_1496_;
goto v_reusejp_1506_;
}
else
{
lean_object* v_reuseFailAlloc_1508_; 
v_reuseFailAlloc_1508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1508_, 0, v___x_1505_);
v___x_1507_ = v_reuseFailAlloc_1508_;
goto v_reusejp_1506_;
}
v_reusejp_1506_:
{
return v___x_1507_;
}
}
}
}
else
{
lean_dec(v_exponent_1499_);
lean_dec(v_mantissa_1498_);
lean_del_object(v___x_1496_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1486_;
}
}
}
else
{
lean_dec(v_val_1493_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1486_;
}
}
else
{
lean_dec(v___x_1492_);
lean_dec(v_kvPairs_1482_);
lean_dec_ref(v_a_1480_);
goto v___jp_1486_;
}
v___jp_1486_:
{
lean_object* v___x_1487_; lean_object* v___x_1489_; 
v___x_1487_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1));
if (v_isShared_1485_ == 0)
{
lean_ctor_set_tag(v___x_1484_, 1);
lean_ctor_set(v___x_1484_, 0, v___x_1487_);
v___x_1489_ = v___x_1484_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v___x_1487_);
v___x_1489_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
return v___x_1489_;
}
}
}
}
else
{
lean_object* v___x_1631_; lean_object* v___x_1632_; 
lean_dec_ref(v_a_1480_);
lean_dec(v_json_1479_);
v___x_1631_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__1));
v___x_1632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1632_, 0, v___x_1631_);
return v___x_1632_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___boxed(lean_object* v_json_1633_, lean_object* v_a_1634_, lean_object* v_a_1635_){
_start:
{
lean_object* v_res_1636_; 
v_res_1636_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam(v_json_1633_, v_a_1634_);
return v_res_1636_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE(lean_object* v_json_1640_, lean_object* v_a_1641_){
_start:
{
if (lean_obj_tag(v_json_1640_) == 5)
{
lean_object* v_kvPairs_1643_; lean_object* v___x_1645_; uint8_t v_isShared_1646_; uint8_t v_isSharedCheck_1791_; 
v_kvPairs_1643_ = lean_ctor_get(v_json_1640_, 0);
v_isSharedCheck_1791_ = !lean_is_exclusive(v_json_1640_);
if (v_isSharedCheck_1791_ == 0)
{
v___x_1645_ = v_json_1640_;
v_isShared_1646_ = v_isSharedCheck_1791_;
goto v_resetjp_1644_;
}
else
{
lean_inc(v_kvPairs_1643_);
lean_dec(v_json_1640_);
v___x_1645_ = lean_box(0);
v_isShared_1646_ = v_isSharedCheck_1791_;
goto v_resetjp_1644_;
}
v_resetjp_1644_:
{
lean_object* v___x_1652_; lean_object* v___x_1653_; 
v___x_1652_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_1653_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1643_, v___x_1652_);
if (lean_obj_tag(v___x_1653_) == 1)
{
lean_object* v_val_1654_; 
v_val_1654_ = lean_ctor_get(v___x_1653_, 0);
lean_inc(v_val_1654_);
lean_dec_ref_known(v___x_1653_, 1);
if (lean_obj_tag(v_val_1654_) == 2)
{
lean_object* v_n_1655_; lean_object* v___x_1657_; uint8_t v_isShared_1658_; uint8_t v_isSharedCheck_1790_; 
v_n_1655_ = lean_ctor_get(v_val_1654_, 0);
v_isSharedCheck_1790_ = !lean_is_exclusive(v_val_1654_);
if (v_isSharedCheck_1790_ == 0)
{
v___x_1657_ = v_val_1654_;
v_isShared_1658_ = v_isSharedCheck_1790_;
goto v_resetjp_1656_;
}
else
{
lean_inc(v_n_1655_);
lean_dec(v_val_1654_);
v___x_1657_ = lean_box(0);
v_isShared_1658_ = v_isSharedCheck_1790_;
goto v_resetjp_1656_;
}
v_resetjp_1656_:
{
lean_object* v_mantissa_1659_; lean_object* v_exponent_1660_; lean_object* v_natZero_1661_; lean_object* v_intZero_1662_; uint8_t v_isNeg_1663_; 
v_mantissa_1659_ = lean_ctor_get(v_n_1655_, 0);
lean_inc(v_mantissa_1659_);
v_exponent_1660_ = lean_ctor_get(v_n_1655_, 1);
lean_inc(v_exponent_1660_);
lean_dec_ref(v_n_1655_);
v_natZero_1661_ = lean_unsigned_to_nat(0u);
v_intZero_1662_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1663_ = lean_int_dec_lt(v_mantissa_1659_, v_intZero_1662_);
if (v_isNeg_1663_ == 0)
{
uint8_t v___x_1664_; 
v___x_1664_ = lean_nat_dec_eq(v_exponent_1660_, v_natZero_1661_);
lean_dec(v_exponent_1660_);
if (v___x_1664_ == 0)
{
lean_dec(v_mantissa_1659_);
lean_del_object(v___x_1657_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1647_;
}
else
{
lean_object* v___x_1670_; lean_object* v___x_1671_; 
lean_del_object(v___x_1645_);
v___x_1670_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_1671_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1643_, v___x_1670_);
if (lean_obj_tag(v___x_1671_) == 1)
{
lean_object* v_val_1672_; 
v_val_1672_ = lean_ctor_get(v___x_1671_, 0);
lean_inc(v_val_1672_);
lean_dec_ref_known(v___x_1671_, 1);
if (lean_obj_tag(v_val_1672_) == 2)
{
lean_object* v_n_1673_; lean_object* v___x_1675_; uint8_t v_isShared_1676_; uint8_t v_isSharedCheck_1789_; 
v_n_1673_ = lean_ctor_get(v_val_1672_, 0);
v_isSharedCheck_1789_ = !lean_is_exclusive(v_val_1672_);
if (v_isSharedCheck_1789_ == 0)
{
v___x_1675_ = v_val_1672_;
v_isShared_1676_ = v_isSharedCheck_1789_;
goto v_resetjp_1674_;
}
else
{
lean_inc(v_n_1673_);
lean_dec(v_val_1672_);
v___x_1675_ = lean_box(0);
v_isShared_1676_ = v_isSharedCheck_1789_;
goto v_resetjp_1674_;
}
v_resetjp_1674_:
{
lean_object* v_mantissa_1677_; lean_object* v_exponent_1678_; uint8_t v_isNeg_1679_; 
v_mantissa_1677_ = lean_ctor_get(v_n_1673_, 0);
lean_inc(v_mantissa_1677_);
v_exponent_1678_ = lean_ctor_get(v_n_1673_, 1);
lean_inc(v_exponent_1678_);
lean_dec_ref(v_n_1673_);
v_isNeg_1679_ = lean_int_dec_lt(v_mantissa_1677_, v_intZero_1662_);
if (v_isNeg_1679_ == 0)
{
uint8_t v___x_1680_; 
v___x_1680_ = lean_nat_dec_eq(v_exponent_1678_, v_natZero_1661_);
lean_dec(v_exponent_1678_);
if (v___x_1680_ == 0)
{
lean_dec(v_mantissa_1677_);
lean_del_object(v___x_1675_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1665_;
}
else
{
lean_object* v___x_1686_; lean_object* v___x_1687_; 
lean_del_object(v___x_1657_);
v___x_1686_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__3));
v___x_1687_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1643_, v___x_1686_);
if (lean_obj_tag(v___x_1687_) == 1)
{
lean_object* v_val_1688_; 
v_val_1688_ = lean_ctor_get(v___x_1687_, 0);
lean_inc(v_val_1688_);
lean_dec_ref_known(v___x_1687_, 1);
if (lean_obj_tag(v_val_1688_) == 2)
{
lean_object* v_n_1689_; lean_object* v___x_1691_; uint8_t v_isShared_1692_; uint8_t v_isSharedCheck_1788_; 
v_n_1689_ = lean_ctor_get(v_val_1688_, 0);
v_isSharedCheck_1788_ = !lean_is_exclusive(v_val_1688_);
if (v_isSharedCheck_1788_ == 0)
{
v___x_1691_ = v_val_1688_;
v_isShared_1692_ = v_isSharedCheck_1788_;
goto v_resetjp_1690_;
}
else
{
lean_inc(v_n_1689_);
lean_dec(v_val_1688_);
v___x_1691_ = lean_box(0);
v_isShared_1692_ = v_isSharedCheck_1788_;
goto v_resetjp_1690_;
}
v_resetjp_1690_:
{
lean_object* v_mantissa_1693_; lean_object* v_exponent_1694_; uint8_t v_isNeg_1695_; 
v_mantissa_1693_ = lean_ctor_get(v_n_1689_, 0);
lean_inc(v_mantissa_1693_);
v_exponent_1694_ = lean_ctor_get(v_n_1689_, 1);
lean_inc(v_exponent_1694_);
lean_dec_ref(v_n_1689_);
v_isNeg_1695_ = lean_int_dec_lt(v_mantissa_1693_, v_intZero_1662_);
if (v_isNeg_1695_ == 0)
{
uint8_t v___x_1696_; 
v___x_1696_ = lean_nat_dec_eq(v_exponent_1694_, v_natZero_1661_);
lean_dec(v_exponent_1694_);
if (v___x_1696_ == 0)
{
lean_dec(v_mantissa_1693_);
lean_del_object(v___x_1691_);
lean_dec(v_mantissa_1677_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1681_;
}
else
{
lean_object* v___x_1702_; lean_object* v___x_1703_; 
lean_del_object(v___x_1675_);
v___x_1702_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__4));
v___x_1703_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1643_, v___x_1702_);
lean_dec(v_kvPairs_1643_);
if (lean_obj_tag(v___x_1703_) == 1)
{
lean_object* v_val_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1787_; 
v_val_1704_ = lean_ctor_get(v___x_1703_, 0);
v_isSharedCheck_1787_ = !lean_is_exclusive(v___x_1703_);
if (v_isSharedCheck_1787_ == 0)
{
v___x_1706_ = v___x_1703_;
v_isShared_1707_ = v_isSharedCheck_1787_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_val_1704_);
lean_dec(v___x_1703_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1787_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
if (lean_obj_tag(v_val_1704_) == 3)
{
lean_object* v_s_1708_; lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1786_; 
lean_del_object(v___x_1691_);
v_s_1708_ = lean_ctor_get(v_val_1704_, 0);
v_isSharedCheck_1786_ = !lean_is_exclusive(v_val_1704_);
if (v_isSharedCheck_1786_ == 0)
{
v___x_1710_ = v_val_1704_;
v_isShared_1711_ = v_isSharedCheck_1786_;
goto v_resetjp_1709_;
}
else
{
lean_inc(v_s_1708_);
lean_dec(v_val_1704_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1786_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v_nameMap_1712_; lean_object* v_exprMap_1713_; lean_object* v_a_1714_; lean_object* v___x_1715_; 
v_nameMap_1712_ = lean_ctor_get(v_a_1641_, 1);
v_exprMap_1713_ = lean_ctor_get(v_a_1641_, 3);
v_a_1714_ = lean_nat_abs(v_mantissa_1659_);
lean_dec(v_mantissa_1659_);
v___x_1715_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_1712_, v_a_1714_);
if (lean_obj_tag(v___x_1715_) == 1)
{
lean_object* v_val_1716_; lean_object* v___x_1718_; uint8_t v_isShared_1719_; uint8_t v_isSharedCheck_1776_; 
lean_dec(v_a_1714_);
lean_del_object(v___x_1706_);
v_val_1716_ = lean_ctor_get(v___x_1715_, 0);
v_isSharedCheck_1776_ = !lean_is_exclusive(v___x_1715_);
if (v_isSharedCheck_1776_ == 0)
{
v___x_1718_ = v___x_1715_;
v_isShared_1719_ = v_isSharedCheck_1776_;
goto v_resetjp_1717_;
}
else
{
lean_inc(v_val_1716_);
lean_dec(v___x_1715_);
v___x_1718_ = lean_box(0);
v_isShared_1719_ = v_isSharedCheck_1776_;
goto v_resetjp_1717_;
}
v_resetjp_1717_:
{
lean_object* v_a_1720_; lean_object* v___x_1721_; 
v_a_1720_ = lean_nat_abs(v_mantissa_1677_);
lean_dec(v_mantissa_1677_);
v___x_1721_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1713_, v_a_1720_);
if (lean_obj_tag(v___x_1721_) == 1)
{
lean_object* v_val_1722_; lean_object* v___x_1724_; uint8_t v_isShared_1725_; uint8_t v_isSharedCheck_1766_; 
lean_dec(v_a_1720_);
lean_del_object(v___x_1710_);
v_val_1722_ = lean_ctor_get(v___x_1721_, 0);
v_isSharedCheck_1766_ = !lean_is_exclusive(v___x_1721_);
if (v_isSharedCheck_1766_ == 0)
{
v___x_1724_ = v___x_1721_;
v_isShared_1725_ = v_isSharedCheck_1766_;
goto v_resetjp_1723_;
}
else
{
lean_inc(v_val_1722_);
lean_dec(v___x_1721_);
v___x_1724_ = lean_box(0);
v_isShared_1725_ = v_isSharedCheck_1766_;
goto v_resetjp_1723_;
}
v_resetjp_1723_:
{
lean_object* v_a_1726_; lean_object* v___x_1727_; 
v_a_1726_ = lean_nat_abs(v_mantissa_1693_);
lean_dec(v_mantissa_1693_);
v___x_1727_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1713_, v_a_1726_);
if (lean_obj_tag(v___x_1727_) == 1)
{
lean_object* v_val_1728_; lean_object* v___x_1729_; 
lean_dec(v_a_1726_);
lean_del_object(v___x_1724_);
lean_del_object(v___x_1718_);
v_val_1728_ = lean_ctor_get(v___x_1727_, 0);
lean_inc(v_val_1728_);
lean_dec_ref_known(v___x_1727_, 1);
v___x_1729_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseBinderInfo(v_s_1708_, v_a_1641_);
lean_dec_ref(v_s_1708_);
if (lean_obj_tag(v___x_1729_) == 0)
{
lean_object* v_a_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1748_; 
v_a_1730_ = lean_ctor_get(v___x_1729_, 0);
v_isSharedCheck_1748_ = !lean_is_exclusive(v___x_1729_);
if (v_isSharedCheck_1748_ == 0)
{
v___x_1732_ = v___x_1729_;
v_isShared_1733_ = v_isSharedCheck_1748_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_a_1730_);
lean_dec(v___x_1729_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1748_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v_fst_1734_; lean_object* v_snd_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1747_; 
v_fst_1734_ = lean_ctor_get(v_a_1730_, 0);
v_snd_1735_ = lean_ctor_get(v_a_1730_, 1);
v_isSharedCheck_1747_ = !lean_is_exclusive(v_a_1730_);
if (v_isSharedCheck_1747_ == 0)
{
v___x_1737_ = v_a_1730_;
v_isShared_1738_ = v_isSharedCheck_1747_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_snd_1735_);
lean_inc(v_fst_1734_);
lean_dec(v_a_1730_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1747_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
uint8_t v___x_1739_; lean_object* v___x_1740_; lean_object* v___x_1742_; 
v___x_1739_ = lean_unbox(v_fst_1734_);
lean_dec(v_fst_1734_);
v___x_1740_ = l_Lean_Expr_forallE___override(v_val_1716_, v_val_1722_, v_val_1728_, v___x_1739_);
if (v_isShared_1738_ == 0)
{
lean_ctor_set(v___x_1737_, 0, v___x_1740_);
v___x_1742_ = v___x_1737_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1746_; 
v_reuseFailAlloc_1746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1746_, 0, v___x_1740_);
lean_ctor_set(v_reuseFailAlloc_1746_, 1, v_snd_1735_);
v___x_1742_ = v_reuseFailAlloc_1746_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
lean_object* v___x_1744_; 
if (v_isShared_1733_ == 0)
{
lean_ctor_set(v___x_1732_, 0, v___x_1742_);
v___x_1744_ = v___x_1732_;
goto v_reusejp_1743_;
}
else
{
lean_object* v_reuseFailAlloc_1745_; 
v_reuseFailAlloc_1745_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1745_, 0, v___x_1742_);
v___x_1744_ = v_reuseFailAlloc_1745_;
goto v_reusejp_1743_;
}
v_reusejp_1743_:
{
return v___x_1744_;
}
}
}
}
}
else
{
lean_object* v_a_1749_; lean_object* v___x_1751_; uint8_t v_isShared_1752_; uint8_t v_isSharedCheck_1756_; 
lean_dec(v_val_1728_);
lean_dec(v_val_1722_);
lean_dec(v_val_1716_);
v_a_1749_ = lean_ctor_get(v___x_1729_, 0);
v_isSharedCheck_1756_ = !lean_is_exclusive(v___x_1729_);
if (v_isSharedCheck_1756_ == 0)
{
v___x_1751_ = v___x_1729_;
v_isShared_1752_ = v_isSharedCheck_1756_;
goto v_resetjp_1750_;
}
else
{
lean_inc(v_a_1749_);
lean_dec(v___x_1729_);
v___x_1751_ = lean_box(0);
v_isShared_1752_ = v_isSharedCheck_1756_;
goto v_resetjp_1750_;
}
v_resetjp_1750_:
{
lean_object* v___x_1754_; 
if (v_isShared_1752_ == 0)
{
v___x_1754_ = v___x_1751_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v_a_1749_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
return v___x_1754_;
}
}
}
}
else
{
lean_object* v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___x_1761_; 
lean_dec(v___x_1727_);
lean_dec(v_val_1722_);
lean_dec(v_val_1716_);
lean_dec_ref(v_s_1708_);
lean_dec_ref(v_a_1641_);
v___x_1757_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1758_ = l_Nat_reprFast(v_a_1726_);
v___x_1759_ = lean_string_append(v___x_1757_, v___x_1758_);
lean_dec_ref(v___x_1758_);
if (v_isShared_1725_ == 0)
{
lean_ctor_set_tag(v___x_1724_, 18);
lean_ctor_set(v___x_1724_, 0, v___x_1759_);
v___x_1761_ = v___x_1724_;
goto v_reusejp_1760_;
}
else
{
lean_object* v_reuseFailAlloc_1765_; 
v_reuseFailAlloc_1765_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1765_, 0, v___x_1759_);
v___x_1761_ = v_reuseFailAlloc_1765_;
goto v_reusejp_1760_;
}
v_reusejp_1760_:
{
lean_object* v___x_1763_; 
if (v_isShared_1719_ == 0)
{
lean_ctor_set(v___x_1718_, 0, v___x_1761_);
v___x_1763_ = v___x_1718_;
goto v_reusejp_1762_;
}
else
{
lean_object* v_reuseFailAlloc_1764_; 
v_reuseFailAlloc_1764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1764_, 0, v___x_1761_);
v___x_1763_ = v_reuseFailAlloc_1764_;
goto v_reusejp_1762_;
}
v_reusejp_1762_:
{
return v___x_1763_;
}
}
}
}
}
else
{
lean_object* v___x_1767_; lean_object* v___x_1768_; lean_object* v___x_1769_; lean_object* v___x_1771_; 
lean_dec(v___x_1721_);
lean_dec(v_val_1716_);
lean_dec_ref(v_s_1708_);
lean_dec(v_mantissa_1693_);
lean_dec_ref(v_a_1641_);
v___x_1767_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1768_ = l_Nat_reprFast(v_a_1720_);
v___x_1769_ = lean_string_append(v___x_1767_, v___x_1768_);
lean_dec_ref(v___x_1768_);
if (v_isShared_1719_ == 0)
{
lean_ctor_set_tag(v___x_1718_, 18);
lean_ctor_set(v___x_1718_, 0, v___x_1769_);
v___x_1771_ = v___x_1718_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1775_; 
v_reuseFailAlloc_1775_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1775_, 0, v___x_1769_);
v___x_1771_ = v_reuseFailAlloc_1775_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
lean_object* v___x_1773_; 
if (v_isShared_1711_ == 0)
{
lean_ctor_set_tag(v___x_1710_, 1);
lean_ctor_set(v___x_1710_, 0, v___x_1771_);
v___x_1773_ = v___x_1710_;
goto v_reusejp_1772_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v___x_1771_);
v___x_1773_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1772_;
}
v_reusejp_1772_:
{
return v___x_1773_;
}
}
}
}
}
else
{
lean_object* v___x_1777_; lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v___x_1781_; 
lean_dec(v___x_1715_);
lean_dec_ref(v_s_1708_);
lean_dec(v_mantissa_1693_);
lean_dec(v_mantissa_1677_);
lean_dec_ref(v_a_1641_);
v___x_1777_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_1778_ = l_Nat_reprFast(v_a_1714_);
v___x_1779_ = lean_string_append(v___x_1777_, v___x_1778_);
lean_dec_ref(v___x_1778_);
if (v_isShared_1711_ == 0)
{
lean_ctor_set_tag(v___x_1710_, 18);
lean_ctor_set(v___x_1710_, 0, v___x_1779_);
v___x_1781_ = v___x_1710_;
goto v_reusejp_1780_;
}
else
{
lean_object* v_reuseFailAlloc_1785_; 
v_reuseFailAlloc_1785_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1785_, 0, v___x_1779_);
v___x_1781_ = v_reuseFailAlloc_1785_;
goto v_reusejp_1780_;
}
v_reusejp_1780_:
{
lean_object* v___x_1783_; 
if (v_isShared_1707_ == 0)
{
lean_ctor_set(v___x_1706_, 0, v___x_1781_);
v___x_1783_ = v___x_1706_;
goto v_reusejp_1782_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v___x_1781_);
v___x_1783_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1782_;
}
v_reusejp_1782_:
{
return v___x_1783_;
}
}
}
}
}
else
{
lean_del_object(v___x_1706_);
lean_dec(v_val_1704_);
lean_dec(v_mantissa_1693_);
lean_dec(v_mantissa_1677_);
lean_dec(v_mantissa_1659_);
lean_dec_ref(v_a_1641_);
goto v___jp_1697_;
}
}
}
else
{
lean_dec(v___x_1703_);
lean_dec(v_mantissa_1693_);
lean_dec(v_mantissa_1677_);
lean_dec(v_mantissa_1659_);
lean_dec_ref(v_a_1641_);
goto v___jp_1697_;
}
v___jp_1697_:
{
lean_object* v___x_1698_; lean_object* v___x_1700_; 
v___x_1698_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1));
if (v_isShared_1692_ == 0)
{
lean_ctor_set_tag(v___x_1691_, 1);
lean_ctor_set(v___x_1691_, 0, v___x_1698_);
v___x_1700_ = v___x_1691_;
goto v_reusejp_1699_;
}
else
{
lean_object* v_reuseFailAlloc_1701_; 
v_reuseFailAlloc_1701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1701_, 0, v___x_1698_);
v___x_1700_ = v_reuseFailAlloc_1701_;
goto v_reusejp_1699_;
}
v_reusejp_1699_:
{
return v___x_1700_;
}
}
}
}
else
{
lean_dec(v_exponent_1694_);
lean_dec(v_mantissa_1693_);
lean_del_object(v___x_1691_);
lean_dec(v_mantissa_1677_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1681_;
}
}
}
else
{
lean_dec(v_val_1688_);
lean_dec(v_mantissa_1677_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1681_;
}
}
else
{
lean_dec(v___x_1687_);
lean_dec(v_mantissa_1677_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1681_;
}
v___jp_1681_:
{
lean_object* v___x_1682_; lean_object* v___x_1684_; 
v___x_1682_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1));
if (v_isShared_1676_ == 0)
{
lean_ctor_set_tag(v___x_1675_, 1);
lean_ctor_set(v___x_1675_, 0, v___x_1682_);
v___x_1684_ = v___x_1675_;
goto v_reusejp_1683_;
}
else
{
lean_object* v_reuseFailAlloc_1685_; 
v_reuseFailAlloc_1685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1685_, 0, v___x_1682_);
v___x_1684_ = v_reuseFailAlloc_1685_;
goto v_reusejp_1683_;
}
v_reusejp_1683_:
{
return v___x_1684_;
}
}
}
}
else
{
lean_dec(v_exponent_1678_);
lean_dec(v_mantissa_1677_);
lean_del_object(v___x_1675_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1665_;
}
}
}
else
{
lean_dec(v_val_1672_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1665_;
}
}
else
{
lean_dec(v___x_1671_);
lean_dec(v_mantissa_1659_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1665_;
}
v___jp_1665_:
{
lean_object* v___x_1666_; lean_object* v___x_1668_; 
v___x_1666_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1));
if (v_isShared_1658_ == 0)
{
lean_ctor_set_tag(v___x_1657_, 1);
lean_ctor_set(v___x_1657_, 0, v___x_1666_);
v___x_1668_ = v___x_1657_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v___x_1666_);
v___x_1668_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
return v___x_1668_;
}
}
}
}
else
{
lean_dec(v_exponent_1660_);
lean_dec(v_mantissa_1659_);
lean_del_object(v___x_1657_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1647_;
}
}
}
else
{
lean_dec(v_val_1654_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1647_;
}
}
else
{
lean_dec(v___x_1653_);
lean_dec(v_kvPairs_1643_);
lean_dec_ref(v_a_1641_);
goto v___jp_1647_;
}
v___jp_1647_:
{
lean_object* v___x_1648_; lean_object* v___x_1650_; 
v___x_1648_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1));
if (v_isShared_1646_ == 0)
{
lean_ctor_set_tag(v___x_1645_, 1);
lean_ctor_set(v___x_1645_, 0, v___x_1648_);
v___x_1650_ = v___x_1645_;
goto v_reusejp_1649_;
}
else
{
lean_object* v_reuseFailAlloc_1651_; 
v_reuseFailAlloc_1651_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1651_, 0, v___x_1648_);
v___x_1650_ = v_reuseFailAlloc_1651_;
goto v_reusejp_1649_;
}
v_reusejp_1649_:
{
return v___x_1650_;
}
}
}
}
else
{
lean_object* v___x_1792_; lean_object* v___x_1793_; 
lean_dec_ref(v_a_1641_);
lean_dec(v_json_1640_);
v___x_1792_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___closed__1));
v___x_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1793_, 0, v___x_1792_);
return v___x_1793_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE___boxed(lean_object* v_json_1794_, lean_object* v_a_1795_, lean_object* v_a_1796_){
_start:
{
lean_object* v_res_1797_; 
v_res_1797_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE(v_json_1794_, v_a_1795_);
return v_res_1797_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE(lean_object* v_json_1803_, lean_object* v_a_1804_){
_start:
{
if (lean_obj_tag(v_json_1803_) == 5)
{
lean_object* v_kvPairs_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1974_; 
v_kvPairs_1806_ = lean_ctor_get(v_json_1803_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v_json_1803_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1808_ = v_json_1803_;
v_isShared_1809_ = v_isSharedCheck_1974_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_kvPairs_1806_);
lean_dec(v_json_1803_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1974_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
v___x_1815_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_1816_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1806_, v___x_1815_);
if (lean_obj_tag(v___x_1816_) == 1)
{
lean_object* v_val_1817_; 
v_val_1817_ = lean_ctor_get(v___x_1816_, 0);
lean_inc(v_val_1817_);
lean_dec_ref_known(v___x_1816_, 1);
if (lean_obj_tag(v_val_1817_) == 2)
{
lean_object* v_n_1818_; lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1973_; 
v_n_1818_ = lean_ctor_get(v_val_1817_, 0);
v_isSharedCheck_1973_ = !lean_is_exclusive(v_val_1817_);
if (v_isSharedCheck_1973_ == 0)
{
v___x_1820_ = v_val_1817_;
v_isShared_1821_ = v_isSharedCheck_1973_;
goto v_resetjp_1819_;
}
else
{
lean_inc(v_n_1818_);
lean_dec(v_val_1817_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1973_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
lean_object* v_mantissa_1822_; lean_object* v_exponent_1823_; lean_object* v_natZero_1824_; lean_object* v_intZero_1825_; uint8_t v_isNeg_1826_; 
v_mantissa_1822_ = lean_ctor_get(v_n_1818_, 0);
lean_inc(v_mantissa_1822_);
v_exponent_1823_ = lean_ctor_get(v_n_1818_, 1);
lean_inc(v_exponent_1823_);
lean_dec_ref(v_n_1818_);
v_natZero_1824_ = lean_unsigned_to_nat(0u);
v_intZero_1825_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_1826_ = lean_int_dec_lt(v_mantissa_1822_, v_intZero_1825_);
if (v_isNeg_1826_ == 0)
{
uint8_t v___x_1827_; 
v___x_1827_ = lean_nat_dec_eq(v_exponent_1823_, v_natZero_1824_);
lean_dec(v_exponent_1823_);
if (v___x_1827_ == 0)
{
lean_dec(v_mantissa_1822_);
lean_del_object(v___x_1820_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1810_;
}
else
{
lean_object* v___x_1833_; lean_object* v___x_1834_; 
lean_del_object(v___x_1808_);
v___x_1833_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_1834_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1806_, v___x_1833_);
if (lean_obj_tag(v___x_1834_) == 1)
{
lean_object* v_val_1835_; 
v_val_1835_ = lean_ctor_get(v___x_1834_, 0);
lean_inc(v_val_1835_);
lean_dec_ref_known(v___x_1834_, 1);
if (lean_obj_tag(v_val_1835_) == 2)
{
lean_object* v_n_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1972_; 
v_n_1836_ = lean_ctor_get(v_val_1835_, 0);
v_isSharedCheck_1972_ = !lean_is_exclusive(v_val_1835_);
if (v_isSharedCheck_1972_ == 0)
{
v___x_1838_ = v_val_1835_;
v_isShared_1839_ = v_isSharedCheck_1972_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_n_1836_);
lean_dec(v_val_1835_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1972_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v_mantissa_1840_; lean_object* v_exponent_1841_; uint8_t v_isNeg_1842_; 
v_mantissa_1840_ = lean_ctor_get(v_n_1836_, 0);
lean_inc(v_mantissa_1840_);
v_exponent_1841_ = lean_ctor_get(v_n_1836_, 1);
lean_inc(v_exponent_1841_);
lean_dec_ref(v_n_1836_);
v_isNeg_1842_ = lean_int_dec_lt(v_mantissa_1840_, v_intZero_1825_);
if (v_isNeg_1842_ == 0)
{
uint8_t v___x_1843_; 
v___x_1843_ = lean_nat_dec_eq(v_exponent_1841_, v_natZero_1824_);
lean_dec(v_exponent_1841_);
if (v___x_1843_ == 0)
{
lean_dec(v_mantissa_1840_);
lean_del_object(v___x_1838_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1828_;
}
else
{
lean_object* v___x_1849_; lean_object* v___x_1850_; 
lean_del_object(v___x_1820_);
v___x_1849_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__2));
v___x_1850_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1806_, v___x_1849_);
if (lean_obj_tag(v___x_1850_) == 1)
{
lean_object* v_val_1851_; 
v_val_1851_ = lean_ctor_get(v___x_1850_, 0);
lean_inc(v_val_1851_);
lean_dec_ref_known(v___x_1850_, 1);
if (lean_obj_tag(v_val_1851_) == 2)
{
lean_object* v_n_1852_; lean_object* v___x_1854_; uint8_t v_isShared_1855_; uint8_t v_isSharedCheck_1971_; 
v_n_1852_ = lean_ctor_get(v_val_1851_, 0);
v_isSharedCheck_1971_ = !lean_is_exclusive(v_val_1851_);
if (v_isSharedCheck_1971_ == 0)
{
v___x_1854_ = v_val_1851_;
v_isShared_1855_ = v_isSharedCheck_1971_;
goto v_resetjp_1853_;
}
else
{
lean_inc(v_n_1852_);
lean_dec(v_val_1851_);
v___x_1854_ = lean_box(0);
v_isShared_1855_ = v_isSharedCheck_1971_;
goto v_resetjp_1853_;
}
v_resetjp_1853_:
{
lean_object* v_mantissa_1856_; lean_object* v_exponent_1857_; uint8_t v_isNeg_1858_; 
v_mantissa_1856_ = lean_ctor_get(v_n_1852_, 0);
lean_inc(v_mantissa_1856_);
v_exponent_1857_ = lean_ctor_get(v_n_1852_, 1);
lean_inc(v_exponent_1857_);
lean_dec_ref(v_n_1852_);
v_isNeg_1858_ = lean_int_dec_lt(v_mantissa_1856_, v_intZero_1825_);
if (v_isNeg_1858_ == 0)
{
uint8_t v___x_1859_; 
v___x_1859_ = lean_nat_dec_eq(v_exponent_1857_, v_natZero_1824_);
lean_dec(v_exponent_1857_);
if (v___x_1859_ == 0)
{
lean_dec(v_mantissa_1856_);
lean_del_object(v___x_1854_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1844_;
}
else
{
lean_object* v___x_1865_; lean_object* v___x_1866_; 
lean_del_object(v___x_1838_);
v___x_1865_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__3));
v___x_1866_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1806_, v___x_1865_);
if (lean_obj_tag(v___x_1866_) == 1)
{
lean_object* v_val_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1970_; 
v_val_1867_ = lean_ctor_get(v___x_1866_, 0);
v_isSharedCheck_1970_ = !lean_is_exclusive(v___x_1866_);
if (v_isSharedCheck_1970_ == 0)
{
v___x_1869_ = v___x_1866_;
v_isShared_1870_ = v_isSharedCheck_1970_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_val_1867_);
lean_dec(v___x_1866_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1970_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
if (lean_obj_tag(v_val_1867_) == 2)
{
lean_object* v_n_1871_; lean_object* v___x_1873_; uint8_t v_isShared_1874_; uint8_t v_isSharedCheck_1969_; 
v_n_1871_ = lean_ctor_get(v_val_1867_, 0);
v_isSharedCheck_1969_ = !lean_is_exclusive(v_val_1867_);
if (v_isSharedCheck_1969_ == 0)
{
v___x_1873_ = v_val_1867_;
v_isShared_1874_ = v_isSharedCheck_1969_;
goto v_resetjp_1872_;
}
else
{
lean_inc(v_n_1871_);
lean_dec(v_val_1867_);
v___x_1873_ = lean_box(0);
v_isShared_1874_ = v_isSharedCheck_1969_;
goto v_resetjp_1872_;
}
v_resetjp_1872_:
{
lean_object* v_mantissa_1875_; lean_object* v_exponent_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1968_; 
v_mantissa_1875_ = lean_ctor_get(v_n_1871_, 0);
v_exponent_1876_ = lean_ctor_get(v_n_1871_, 1);
v_isSharedCheck_1968_ = !lean_is_exclusive(v_n_1871_);
if (v_isSharedCheck_1968_ == 0)
{
v___x_1878_ = v_n_1871_;
v_isShared_1879_ = v_isSharedCheck_1968_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_exponent_1876_);
lean_inc(v_mantissa_1875_);
lean_dec(v_n_1871_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1968_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
uint8_t v_isNeg_1880_; 
v_isNeg_1880_ = lean_int_dec_lt(v_mantissa_1875_, v_intZero_1825_);
if (v_isNeg_1880_ == 0)
{
uint8_t v___x_1881_; 
v___x_1881_ = lean_nat_dec_eq(v_exponent_1876_, v_natZero_1824_);
lean_dec(v_exponent_1876_);
if (v___x_1881_ == 0)
{
lean_del_object(v___x_1878_);
lean_dec(v_mantissa_1875_);
lean_del_object(v___x_1873_);
lean_del_object(v___x_1869_);
lean_dec(v_mantissa_1856_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1860_;
}
else
{
lean_object* v___x_1887_; lean_object* v___x_1888_; 
lean_del_object(v___x_1854_);
v___x_1887_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__3));
v___x_1888_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1806_, v___x_1887_);
lean_dec(v_kvPairs_1806_);
if (lean_obj_tag(v___x_1888_) == 1)
{
lean_object* v_val_1889_; lean_object* v___x_1891_; uint8_t v_isShared_1892_; uint8_t v_isSharedCheck_1967_; 
v_val_1889_ = lean_ctor_get(v___x_1888_, 0);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1888_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1891_ = v___x_1888_;
v_isShared_1892_ = v_isSharedCheck_1967_;
goto v_resetjp_1890_;
}
else
{
lean_inc(v_val_1889_);
lean_dec(v___x_1888_);
v___x_1891_ = lean_box(0);
v_isShared_1892_ = v_isSharedCheck_1967_;
goto v_resetjp_1890_;
}
v_resetjp_1890_:
{
if (lean_obj_tag(v_val_1889_) == 1)
{
uint8_t v_b_1893_; lean_object* v_nameMap_1894_; lean_object* v_exprMap_1895_; lean_object* v_a_1896_; lean_object* v___x_1897_; 
lean_del_object(v___x_1873_);
v_b_1893_ = lean_ctor_get_uint8(v_val_1889_, 0);
lean_dec_ref_known(v_val_1889_, 0);
v_nameMap_1894_ = lean_ctor_get(v_a_1804_, 1);
v_exprMap_1895_ = lean_ctor_get(v_a_1804_, 3);
v_a_1896_ = lean_nat_abs(v_mantissa_1822_);
lean_dec(v_mantissa_1822_);
v___x_1897_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_1894_, v_a_1896_);
if (lean_obj_tag(v___x_1897_) == 1)
{
lean_object* v_val_1898_; lean_object* v___x_1900_; uint8_t v_isShared_1901_; uint8_t v_isSharedCheck_1957_; 
lean_dec(v_a_1896_);
lean_del_object(v___x_1869_);
v_val_1898_ = lean_ctor_get(v___x_1897_, 0);
v_isSharedCheck_1957_ = !lean_is_exclusive(v___x_1897_);
if (v_isSharedCheck_1957_ == 0)
{
v___x_1900_ = v___x_1897_;
v_isShared_1901_ = v_isSharedCheck_1957_;
goto v_resetjp_1899_;
}
else
{
lean_inc(v_val_1898_);
lean_dec(v___x_1897_);
v___x_1900_ = lean_box(0);
v_isShared_1901_ = v_isSharedCheck_1957_;
goto v_resetjp_1899_;
}
v_resetjp_1899_:
{
lean_object* v_a_1902_; lean_object* v___x_1903_; 
v_a_1902_ = lean_nat_abs(v_mantissa_1840_);
lean_dec(v_mantissa_1840_);
v___x_1903_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1895_, v_a_1902_);
if (lean_obj_tag(v___x_1903_) == 1)
{
lean_object* v_val_1904_; lean_object* v___x_1906_; uint8_t v_isShared_1907_; uint8_t v_isSharedCheck_1947_; 
lean_dec(v_a_1902_);
lean_del_object(v___x_1891_);
v_val_1904_ = lean_ctor_get(v___x_1903_, 0);
v_isSharedCheck_1947_ = !lean_is_exclusive(v___x_1903_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1906_ = v___x_1903_;
v_isShared_1907_ = v_isSharedCheck_1947_;
goto v_resetjp_1905_;
}
else
{
lean_inc(v_val_1904_);
lean_dec(v___x_1903_);
v___x_1906_ = lean_box(0);
v_isShared_1907_ = v_isSharedCheck_1947_;
goto v_resetjp_1905_;
}
v_resetjp_1905_:
{
lean_object* v_a_1908_; lean_object* v___x_1909_; 
v_a_1908_ = lean_nat_abs(v_mantissa_1856_);
lean_dec(v_mantissa_1856_);
v___x_1909_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1895_, v_a_1908_);
if (lean_obj_tag(v___x_1909_) == 1)
{
lean_object* v_val_1910_; lean_object* v___x_1912_; uint8_t v_isShared_1913_; uint8_t v_isSharedCheck_1937_; 
lean_dec(v_a_1908_);
lean_del_object(v___x_1900_);
v_val_1910_ = lean_ctor_get(v___x_1909_, 0);
v_isSharedCheck_1937_ = !lean_is_exclusive(v___x_1909_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1912_ = v___x_1909_;
v_isShared_1913_ = v_isSharedCheck_1937_;
goto v_resetjp_1911_;
}
else
{
lean_inc(v_val_1910_);
lean_dec(v___x_1909_);
v___x_1912_ = lean_box(0);
v_isShared_1913_ = v_isSharedCheck_1937_;
goto v_resetjp_1911_;
}
v_resetjp_1911_:
{
lean_object* v_a_1914_; lean_object* v___x_1915_; 
v_a_1914_ = lean_nat_abs(v_mantissa_1875_);
lean_dec(v_mantissa_1875_);
v___x_1915_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_1895_, v_a_1914_);
if (lean_obj_tag(v___x_1915_) == 1)
{
lean_object* v_val_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1927_; 
lean_dec(v_a_1914_);
lean_del_object(v___x_1912_);
lean_del_object(v___x_1906_);
v_val_1916_ = lean_ctor_get(v___x_1915_, 0);
v_isSharedCheck_1927_ = !lean_is_exclusive(v___x_1915_);
if (v_isSharedCheck_1927_ == 0)
{
v___x_1918_ = v___x_1915_;
v_isShared_1919_ = v_isSharedCheck_1927_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_val_1916_);
lean_dec(v___x_1915_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1927_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v___x_1920_; lean_object* v___x_1922_; 
v___x_1920_ = l_Lean_Expr_letE___override(v_val_1898_, v_val_1904_, v_val_1910_, v_val_1916_, v_b_1893_);
if (v_isShared_1879_ == 0)
{
lean_ctor_set(v___x_1878_, 1, v_a_1804_);
lean_ctor_set(v___x_1878_, 0, v___x_1920_);
v___x_1922_ = v___x_1878_;
goto v_reusejp_1921_;
}
else
{
lean_object* v_reuseFailAlloc_1926_; 
v_reuseFailAlloc_1926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1926_, 0, v___x_1920_);
lean_ctor_set(v_reuseFailAlloc_1926_, 1, v_a_1804_);
v___x_1922_ = v_reuseFailAlloc_1926_;
goto v_reusejp_1921_;
}
v_reusejp_1921_:
{
lean_object* v___x_1924_; 
if (v_isShared_1919_ == 0)
{
lean_ctor_set_tag(v___x_1918_, 0);
lean_ctor_set(v___x_1918_, 0, v___x_1922_);
v___x_1924_ = v___x_1918_;
goto v_reusejp_1923_;
}
else
{
lean_object* v_reuseFailAlloc_1925_; 
v_reuseFailAlloc_1925_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1925_, 0, v___x_1922_);
v___x_1924_ = v_reuseFailAlloc_1925_;
goto v_reusejp_1923_;
}
v_reusejp_1923_:
{
return v___x_1924_;
}
}
}
}
else
{
lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1932_; 
lean_dec(v___x_1915_);
lean_dec(v_val_1910_);
lean_dec(v_val_1904_);
lean_dec(v_val_1898_);
lean_del_object(v___x_1878_);
lean_dec_ref(v_a_1804_);
v___x_1928_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1929_ = l_Nat_reprFast(v_a_1914_);
v___x_1930_ = lean_string_append(v___x_1928_, v___x_1929_);
lean_dec_ref(v___x_1929_);
if (v_isShared_1913_ == 0)
{
lean_ctor_set_tag(v___x_1912_, 18);
lean_ctor_set(v___x_1912_, 0, v___x_1930_);
v___x_1932_ = v___x_1912_;
goto v_reusejp_1931_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v___x_1930_);
v___x_1932_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1931_;
}
v_reusejp_1931_:
{
lean_object* v___x_1934_; 
if (v_isShared_1907_ == 0)
{
lean_ctor_set(v___x_1906_, 0, v___x_1932_);
v___x_1934_ = v___x_1906_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1935_; 
v_reuseFailAlloc_1935_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1935_, 0, v___x_1932_);
v___x_1934_ = v_reuseFailAlloc_1935_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
return v___x_1934_;
}
}
}
}
}
else
{
lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1942_; 
lean_dec(v___x_1909_);
lean_dec(v_val_1904_);
lean_dec(v_val_1898_);
lean_del_object(v___x_1878_);
lean_dec(v_mantissa_1875_);
lean_dec_ref(v_a_1804_);
v___x_1938_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1939_ = l_Nat_reprFast(v_a_1908_);
v___x_1940_ = lean_string_append(v___x_1938_, v___x_1939_);
lean_dec_ref(v___x_1939_);
if (v_isShared_1907_ == 0)
{
lean_ctor_set_tag(v___x_1906_, 18);
lean_ctor_set(v___x_1906_, 0, v___x_1940_);
v___x_1942_ = v___x_1906_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v___x_1940_);
v___x_1942_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
lean_object* v___x_1944_; 
if (v_isShared_1901_ == 0)
{
lean_ctor_set(v___x_1900_, 0, v___x_1942_);
v___x_1944_ = v___x_1900_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v___x_1942_);
v___x_1944_ = v_reuseFailAlloc_1945_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
return v___x_1944_;
}
}
}
}
}
else
{
lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1952_; 
lean_dec(v___x_1903_);
lean_dec(v_val_1898_);
lean_del_object(v___x_1878_);
lean_dec(v_mantissa_1875_);
lean_dec(v_mantissa_1856_);
lean_dec_ref(v_a_1804_);
v___x_1948_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_1949_ = l_Nat_reprFast(v_a_1902_);
v___x_1950_ = lean_string_append(v___x_1948_, v___x_1949_);
lean_dec_ref(v___x_1949_);
if (v_isShared_1901_ == 0)
{
lean_ctor_set_tag(v___x_1900_, 18);
lean_ctor_set(v___x_1900_, 0, v___x_1950_);
v___x_1952_ = v___x_1900_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1956_; 
v_reuseFailAlloc_1956_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1956_, 0, v___x_1950_);
v___x_1952_ = v_reuseFailAlloc_1956_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
lean_object* v___x_1954_; 
if (v_isShared_1892_ == 0)
{
lean_ctor_set(v___x_1891_, 0, v___x_1952_);
v___x_1954_ = v___x_1891_;
goto v_reusejp_1953_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v___x_1952_);
v___x_1954_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1953_;
}
v_reusejp_1953_:
{
return v___x_1954_;
}
}
}
}
}
else
{
lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1962_; 
lean_dec(v___x_1897_);
lean_del_object(v___x_1878_);
lean_dec(v_mantissa_1875_);
lean_dec(v_mantissa_1856_);
lean_dec(v_mantissa_1840_);
lean_dec_ref(v_a_1804_);
v___x_1958_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_1959_ = l_Nat_reprFast(v_a_1896_);
v___x_1960_ = lean_string_append(v___x_1958_, v___x_1959_);
lean_dec_ref(v___x_1959_);
if (v_isShared_1892_ == 0)
{
lean_ctor_set_tag(v___x_1891_, 18);
lean_ctor_set(v___x_1891_, 0, v___x_1960_);
v___x_1962_ = v___x_1891_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v___x_1960_);
v___x_1962_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
lean_object* v___x_1964_; 
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 0, v___x_1962_);
v___x_1964_ = v___x_1869_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1965_; 
v_reuseFailAlloc_1965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1965_, 0, v___x_1962_);
v___x_1964_ = v_reuseFailAlloc_1965_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
return v___x_1964_;
}
}
}
}
else
{
lean_del_object(v___x_1891_);
lean_dec(v_val_1889_);
lean_del_object(v___x_1878_);
lean_dec(v_mantissa_1875_);
lean_del_object(v___x_1869_);
lean_dec(v_mantissa_1856_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec_ref(v_a_1804_);
goto v___jp_1882_;
}
}
}
else
{
lean_dec(v___x_1888_);
lean_del_object(v___x_1878_);
lean_dec(v_mantissa_1875_);
lean_del_object(v___x_1869_);
lean_dec(v_mantissa_1856_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec_ref(v_a_1804_);
goto v___jp_1882_;
}
v___jp_1882_:
{
lean_object* v___x_1883_; lean_object* v___x_1885_; 
v___x_1883_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1));
if (v_isShared_1874_ == 0)
{
lean_ctor_set_tag(v___x_1873_, 1);
lean_ctor_set(v___x_1873_, 0, v___x_1883_);
v___x_1885_ = v___x_1873_;
goto v_reusejp_1884_;
}
else
{
lean_object* v_reuseFailAlloc_1886_; 
v_reuseFailAlloc_1886_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1886_, 0, v___x_1883_);
v___x_1885_ = v_reuseFailAlloc_1886_;
goto v_reusejp_1884_;
}
v_reusejp_1884_:
{
return v___x_1885_;
}
}
}
}
else
{
lean_del_object(v___x_1878_);
lean_dec(v_exponent_1876_);
lean_dec(v_mantissa_1875_);
lean_del_object(v___x_1873_);
lean_del_object(v___x_1869_);
lean_dec(v_mantissa_1856_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1860_;
}
}
}
}
else
{
lean_del_object(v___x_1869_);
lean_dec(v_val_1867_);
lean_dec(v_mantissa_1856_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1860_;
}
}
}
else
{
lean_dec(v___x_1866_);
lean_dec(v_mantissa_1856_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1860_;
}
v___jp_1860_:
{
lean_object* v___x_1861_; lean_object* v___x_1863_; 
v___x_1861_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1));
if (v_isShared_1855_ == 0)
{
lean_ctor_set_tag(v___x_1854_, 1);
lean_ctor_set(v___x_1854_, 0, v___x_1861_);
v___x_1863_ = v___x_1854_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1864_; 
v_reuseFailAlloc_1864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1864_, 0, v___x_1861_);
v___x_1863_ = v_reuseFailAlloc_1864_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
return v___x_1863_;
}
}
}
}
else
{
lean_dec(v_exponent_1857_);
lean_dec(v_mantissa_1856_);
lean_del_object(v___x_1854_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1844_;
}
}
}
else
{
lean_dec(v_val_1851_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1844_;
}
}
else
{
lean_dec(v___x_1850_);
lean_dec(v_mantissa_1840_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1844_;
}
v___jp_1844_:
{
lean_object* v___x_1845_; lean_object* v___x_1847_; 
v___x_1845_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1));
if (v_isShared_1839_ == 0)
{
lean_ctor_set_tag(v___x_1838_, 1);
lean_ctor_set(v___x_1838_, 0, v___x_1845_);
v___x_1847_ = v___x_1838_;
goto v_reusejp_1846_;
}
else
{
lean_object* v_reuseFailAlloc_1848_; 
v_reuseFailAlloc_1848_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1848_, 0, v___x_1845_);
v___x_1847_ = v_reuseFailAlloc_1848_;
goto v_reusejp_1846_;
}
v_reusejp_1846_:
{
return v___x_1847_;
}
}
}
}
else
{
lean_dec(v_exponent_1841_);
lean_dec(v_mantissa_1840_);
lean_del_object(v___x_1838_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1828_;
}
}
}
else
{
lean_dec(v_val_1835_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1828_;
}
}
else
{
lean_dec(v___x_1834_);
lean_dec(v_mantissa_1822_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1828_;
}
v___jp_1828_:
{
lean_object* v___x_1829_; lean_object* v___x_1831_; 
v___x_1829_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1));
if (v_isShared_1821_ == 0)
{
lean_ctor_set_tag(v___x_1820_, 1);
lean_ctor_set(v___x_1820_, 0, v___x_1829_);
v___x_1831_ = v___x_1820_;
goto v_reusejp_1830_;
}
else
{
lean_object* v_reuseFailAlloc_1832_; 
v_reuseFailAlloc_1832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1832_, 0, v___x_1829_);
v___x_1831_ = v_reuseFailAlloc_1832_;
goto v_reusejp_1830_;
}
v_reusejp_1830_:
{
return v___x_1831_;
}
}
}
}
else
{
lean_dec(v_exponent_1823_);
lean_dec(v_mantissa_1822_);
lean_del_object(v___x_1820_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1810_;
}
}
}
else
{
lean_dec(v_val_1817_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1810_;
}
}
else
{
lean_dec(v___x_1816_);
lean_dec(v_kvPairs_1806_);
lean_dec_ref(v_a_1804_);
goto v___jp_1810_;
}
v___jp_1810_:
{
lean_object* v___x_1811_; lean_object* v___x_1813_; 
v___x_1811_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1));
if (v_isShared_1809_ == 0)
{
lean_ctor_set_tag(v___x_1808_, 1);
lean_ctor_set(v___x_1808_, 0, v___x_1811_);
v___x_1813_ = v___x_1808_;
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
return v___x_1813_;
}
}
}
}
else
{
lean_object* v___x_1975_; lean_object* v___x_1976_; 
lean_dec_ref(v_a_1804_);
lean_dec(v_json_1803_);
v___x_1975_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__1));
v___x_1976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1976_, 0, v___x_1975_);
return v___x_1976_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___boxed(lean_object* v_json_1977_, lean_object* v_a_1978_, lean_object* v_a_1979_){
_start:
{
lean_object* v_res_1980_; 
v_res_1980_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE(v_json_1977_, v_a_1978_);
return v_res_1980_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj(lean_object* v_json_1987_, lean_object* v_a_1988_){
_start:
{
if (lean_obj_tag(v_json_1987_) == 5)
{
lean_object* v_kvPairs_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_2097_; 
v_kvPairs_1990_ = lean_ctor_get(v_json_1987_, 0);
v_isSharedCheck_2097_ = !lean_is_exclusive(v_json_1987_);
if (v_isSharedCheck_2097_ == 0)
{
v___x_1992_ = v_json_1987_;
v_isShared_1993_ = v_isSharedCheck_2097_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_kvPairs_1990_);
lean_dec(v_json_1987_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_2097_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; 
v___x_1999_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__2));
v___x_2000_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1990_, v___x_1999_);
if (lean_obj_tag(v___x_2000_) == 1)
{
lean_object* v_val_2001_; 
v_val_2001_ = lean_ctor_get(v___x_2000_, 0);
lean_inc(v_val_2001_);
lean_dec_ref_known(v___x_2000_, 1);
if (lean_obj_tag(v_val_2001_) == 2)
{
lean_object* v_n_2002_; lean_object* v___x_2004_; uint8_t v_isShared_2005_; uint8_t v_isSharedCheck_2096_; 
v_n_2002_ = lean_ctor_get(v_val_2001_, 0);
v_isSharedCheck_2096_ = !lean_is_exclusive(v_val_2001_);
if (v_isSharedCheck_2096_ == 0)
{
v___x_2004_ = v_val_2001_;
v_isShared_2005_ = v_isSharedCheck_2096_;
goto v_resetjp_2003_;
}
else
{
lean_inc(v_n_2002_);
lean_dec(v_val_2001_);
v___x_2004_ = lean_box(0);
v_isShared_2005_ = v_isSharedCheck_2096_;
goto v_resetjp_2003_;
}
v_resetjp_2003_:
{
lean_object* v_mantissa_2006_; lean_object* v_exponent_2007_; lean_object* v_natZero_2008_; lean_object* v_intZero_2009_; uint8_t v_isNeg_2010_; 
v_mantissa_2006_ = lean_ctor_get(v_n_2002_, 0);
lean_inc(v_mantissa_2006_);
v_exponent_2007_ = lean_ctor_get(v_n_2002_, 1);
lean_inc(v_exponent_2007_);
lean_dec_ref(v_n_2002_);
v_natZero_2008_ = lean_unsigned_to_nat(0u);
v_intZero_2009_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_2010_ = lean_int_dec_lt(v_mantissa_2006_, v_intZero_2009_);
if (v_isNeg_2010_ == 0)
{
uint8_t v___x_2011_; 
v___x_2011_ = lean_nat_dec_eq(v_exponent_2007_, v_natZero_2008_);
lean_dec(v_exponent_2007_);
if (v___x_2011_ == 0)
{
lean_dec(v_mantissa_2006_);
lean_del_object(v___x_2004_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_1994_;
}
else
{
lean_object* v___x_2017_; lean_object* v___x_2018_; 
lean_del_object(v___x_1992_);
v___x_2017_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__3));
v___x_2018_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1990_, v___x_2017_);
if (lean_obj_tag(v___x_2018_) == 1)
{
lean_object* v_val_2019_; 
v_val_2019_ = lean_ctor_get(v___x_2018_, 0);
lean_inc(v_val_2019_);
lean_dec_ref_known(v___x_2018_, 1);
if (lean_obj_tag(v_val_2019_) == 2)
{
lean_object* v_n_2020_; lean_object* v___x_2022_; uint8_t v_isShared_2023_; uint8_t v_isSharedCheck_2095_; 
v_n_2020_ = lean_ctor_get(v_val_2019_, 0);
v_isSharedCheck_2095_ = !lean_is_exclusive(v_val_2019_);
if (v_isSharedCheck_2095_ == 0)
{
v___x_2022_ = v_val_2019_;
v_isShared_2023_ = v_isSharedCheck_2095_;
goto v_resetjp_2021_;
}
else
{
lean_inc(v_n_2020_);
lean_dec(v_val_2019_);
v___x_2022_ = lean_box(0);
v_isShared_2023_ = v_isSharedCheck_2095_;
goto v_resetjp_2021_;
}
v_resetjp_2021_:
{
lean_object* v_mantissa_2024_; lean_object* v_exponent_2025_; uint8_t v_isNeg_2026_; 
v_mantissa_2024_ = lean_ctor_get(v_n_2020_, 0);
lean_inc(v_mantissa_2024_);
v_exponent_2025_ = lean_ctor_get(v_n_2020_, 1);
lean_inc(v_exponent_2025_);
lean_dec_ref(v_n_2020_);
v_isNeg_2026_ = lean_int_dec_lt(v_mantissa_2024_, v_intZero_2009_);
if (v_isNeg_2026_ == 0)
{
uint8_t v___x_2027_; 
v___x_2027_ = lean_nat_dec_eq(v_exponent_2025_, v_natZero_2008_);
lean_dec(v_exponent_2025_);
if (v___x_2027_ == 0)
{
lean_dec(v_mantissa_2024_);
lean_del_object(v___x_2022_);
lean_dec(v_mantissa_2006_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_2012_;
}
else
{
lean_object* v___x_2033_; lean_object* v___x_2034_; 
lean_del_object(v___x_2004_);
v___x_2033_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__4));
v___x_2034_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_1990_, v___x_2033_);
lean_dec(v_kvPairs_1990_);
if (lean_obj_tag(v___x_2034_) == 1)
{
lean_object* v_val_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2094_; 
v_val_2035_ = lean_ctor_get(v___x_2034_, 0);
v_isSharedCheck_2094_ = !lean_is_exclusive(v___x_2034_);
if (v_isSharedCheck_2094_ == 0)
{
v___x_2037_ = v___x_2034_;
v_isShared_2038_ = v_isSharedCheck_2094_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_val_2035_);
lean_dec(v___x_2034_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2094_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
if (lean_obj_tag(v_val_2035_) == 2)
{
lean_object* v_n_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2093_; 
v_n_2039_ = lean_ctor_get(v_val_2035_, 0);
v_isSharedCheck_2093_ = !lean_is_exclusive(v_val_2035_);
if (v_isSharedCheck_2093_ == 0)
{
v___x_2041_ = v_val_2035_;
v_isShared_2042_ = v_isSharedCheck_2093_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_n_2039_);
lean_dec(v_val_2035_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2093_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v_mantissa_2043_; lean_object* v_exponent_2044_; lean_object* v___x_2046_; uint8_t v_isShared_2047_; uint8_t v_isSharedCheck_2092_; 
v_mantissa_2043_ = lean_ctor_get(v_n_2039_, 0);
v_exponent_2044_ = lean_ctor_get(v_n_2039_, 1);
v_isSharedCheck_2092_ = !lean_is_exclusive(v_n_2039_);
if (v_isSharedCheck_2092_ == 0)
{
v___x_2046_ = v_n_2039_;
v_isShared_2047_ = v_isSharedCheck_2092_;
goto v_resetjp_2045_;
}
else
{
lean_inc(v_exponent_2044_);
lean_inc(v_mantissa_2043_);
lean_dec(v_n_2039_);
v___x_2046_ = lean_box(0);
v_isShared_2047_ = v_isSharedCheck_2092_;
goto v_resetjp_2045_;
}
v_resetjp_2045_:
{
uint8_t v_isNeg_2048_; 
v_isNeg_2048_ = lean_int_dec_lt(v_mantissa_2043_, v_intZero_2009_);
if (v_isNeg_2048_ == 0)
{
uint8_t v___x_2049_; 
v___x_2049_ = lean_nat_dec_eq(v_exponent_2044_, v_natZero_2008_);
lean_dec(v_exponent_2044_);
if (v___x_2049_ == 0)
{
lean_del_object(v___x_2046_);
lean_dec(v_mantissa_2043_);
lean_del_object(v___x_2041_);
lean_del_object(v___x_2037_);
lean_dec(v_mantissa_2024_);
lean_dec(v_mantissa_2006_);
lean_dec_ref(v_a_1988_);
goto v___jp_2028_;
}
else
{
lean_object* v_nameMap_2050_; lean_object* v_exprMap_2051_; lean_object* v_a_2052_; lean_object* v___x_2053_; 
lean_del_object(v___x_2022_);
v_nameMap_2050_ = lean_ctor_get(v_a_1988_, 1);
v_exprMap_2051_ = lean_ctor_get(v_a_1988_, 3);
v_a_2052_ = lean_nat_abs(v_mantissa_2006_);
lean_dec(v_mantissa_2006_);
v___x_2053_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_2050_, v_a_2052_);
if (lean_obj_tag(v___x_2053_) == 1)
{
lean_object* v_val_2054_; lean_object* v___x_2056_; uint8_t v_isShared_2057_; uint8_t v_isSharedCheck_2082_; 
lean_dec(v_a_2052_);
lean_del_object(v___x_2037_);
v_val_2054_ = lean_ctor_get(v___x_2053_, 0);
v_isSharedCheck_2082_ = !lean_is_exclusive(v___x_2053_);
if (v_isSharedCheck_2082_ == 0)
{
v___x_2056_ = v___x_2053_;
v_isShared_2057_ = v_isSharedCheck_2082_;
goto v_resetjp_2055_;
}
else
{
lean_inc(v_val_2054_);
lean_dec(v___x_2053_);
v___x_2056_ = lean_box(0);
v_isShared_2057_ = v_isSharedCheck_2082_;
goto v_resetjp_2055_;
}
v_resetjp_2055_:
{
lean_object* v_a_2058_; lean_object* v___x_2059_; 
v_a_2058_ = lean_nat_abs(v_mantissa_2043_);
lean_dec(v_mantissa_2043_);
v___x_2059_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_2051_, v_a_2058_);
if (lean_obj_tag(v___x_2059_) == 1)
{
lean_object* v_val_2060_; lean_object* v___x_2062_; uint8_t v_isShared_2063_; uint8_t v_isSharedCheck_2072_; 
lean_dec(v_a_2058_);
lean_del_object(v___x_2056_);
lean_del_object(v___x_2041_);
v_val_2060_ = lean_ctor_get(v___x_2059_, 0);
v_isSharedCheck_2072_ = !lean_is_exclusive(v___x_2059_);
if (v_isSharedCheck_2072_ == 0)
{
v___x_2062_ = v___x_2059_;
v_isShared_2063_ = v_isSharedCheck_2072_;
goto v_resetjp_2061_;
}
else
{
lean_inc(v_val_2060_);
lean_dec(v___x_2059_);
v___x_2062_ = lean_box(0);
v_isShared_2063_ = v_isSharedCheck_2072_;
goto v_resetjp_2061_;
}
v_resetjp_2061_:
{
lean_object* v_a_2064_; lean_object* v___x_2065_; lean_object* v___x_2067_; 
v_a_2064_ = lean_nat_abs(v_mantissa_2024_);
lean_dec(v_mantissa_2024_);
v___x_2065_ = l_Lean_Expr_proj___override(v_val_2054_, v_a_2064_, v_val_2060_);
if (v_isShared_2047_ == 0)
{
lean_ctor_set(v___x_2046_, 1, v_a_1988_);
lean_ctor_set(v___x_2046_, 0, v___x_2065_);
v___x_2067_ = v___x_2046_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2071_; 
v_reuseFailAlloc_2071_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2071_, 0, v___x_2065_);
lean_ctor_set(v_reuseFailAlloc_2071_, 1, v_a_1988_);
v___x_2067_ = v_reuseFailAlloc_2071_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
lean_object* v___x_2069_; 
if (v_isShared_2063_ == 0)
{
lean_ctor_set_tag(v___x_2062_, 0);
lean_ctor_set(v___x_2062_, 0, v___x_2067_);
v___x_2069_ = v___x_2062_;
goto v_reusejp_2068_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v___x_2067_);
v___x_2069_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2068_;
}
v_reusejp_2068_:
{
return v___x_2069_;
}
}
}
}
else
{
lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2077_; 
lean_dec(v___x_2059_);
lean_dec(v_val_2054_);
lean_del_object(v___x_2046_);
lean_dec(v_mantissa_2024_);
lean_dec_ref(v_a_1988_);
v___x_2073_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2074_ = l_Nat_reprFast(v_a_2058_);
v___x_2075_ = lean_string_append(v___x_2073_, v___x_2074_);
lean_dec_ref(v___x_2074_);
if (v_isShared_2057_ == 0)
{
lean_ctor_set_tag(v___x_2056_, 18);
lean_ctor_set(v___x_2056_, 0, v___x_2075_);
v___x_2077_ = v___x_2056_;
goto v_reusejp_2076_;
}
else
{
lean_object* v_reuseFailAlloc_2081_; 
v_reuseFailAlloc_2081_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2081_, 0, v___x_2075_);
v___x_2077_ = v_reuseFailAlloc_2081_;
goto v_reusejp_2076_;
}
v_reusejp_2076_:
{
lean_object* v___x_2079_; 
if (v_isShared_2042_ == 0)
{
lean_ctor_set_tag(v___x_2041_, 1);
lean_ctor_set(v___x_2041_, 0, v___x_2077_);
v___x_2079_ = v___x_2041_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v___x_2077_);
v___x_2079_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
return v___x_2079_;
}
}
}
}
}
else
{
lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2085_; lean_object* v___x_2087_; 
lean_dec(v___x_2053_);
lean_del_object(v___x_2046_);
lean_dec(v_mantissa_2043_);
lean_dec(v_mantissa_2024_);
lean_dec_ref(v_a_1988_);
v___x_2083_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_2084_ = l_Nat_reprFast(v_a_2052_);
v___x_2085_ = lean_string_append(v___x_2083_, v___x_2084_);
lean_dec_ref(v___x_2084_);
if (v_isShared_2042_ == 0)
{
lean_ctor_set_tag(v___x_2041_, 18);
lean_ctor_set(v___x_2041_, 0, v___x_2085_);
v___x_2087_ = v___x_2041_;
goto v_reusejp_2086_;
}
else
{
lean_object* v_reuseFailAlloc_2091_; 
v_reuseFailAlloc_2091_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2091_, 0, v___x_2085_);
v___x_2087_ = v_reuseFailAlloc_2091_;
goto v_reusejp_2086_;
}
v_reusejp_2086_:
{
lean_object* v___x_2089_; 
if (v_isShared_2038_ == 0)
{
lean_ctor_set(v___x_2037_, 0, v___x_2087_);
v___x_2089_ = v___x_2037_;
goto v_reusejp_2088_;
}
else
{
lean_object* v_reuseFailAlloc_2090_; 
v_reuseFailAlloc_2090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2090_, 0, v___x_2087_);
v___x_2089_ = v_reuseFailAlloc_2090_;
goto v_reusejp_2088_;
}
v_reusejp_2088_:
{
return v___x_2089_;
}
}
}
}
}
else
{
lean_del_object(v___x_2046_);
lean_dec(v_exponent_2044_);
lean_dec(v_mantissa_2043_);
lean_del_object(v___x_2041_);
lean_del_object(v___x_2037_);
lean_dec(v_mantissa_2024_);
lean_dec(v_mantissa_2006_);
lean_dec_ref(v_a_1988_);
goto v___jp_2028_;
}
}
}
}
else
{
lean_del_object(v___x_2037_);
lean_dec(v_val_2035_);
lean_dec(v_mantissa_2024_);
lean_dec(v_mantissa_2006_);
lean_dec_ref(v_a_1988_);
goto v___jp_2028_;
}
}
}
else
{
lean_dec(v___x_2034_);
lean_dec(v_mantissa_2024_);
lean_dec(v_mantissa_2006_);
lean_dec_ref(v_a_1988_);
goto v___jp_2028_;
}
v___jp_2028_:
{
lean_object* v___x_2029_; lean_object* v___x_2031_; 
v___x_2029_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__1));
if (v_isShared_2023_ == 0)
{
lean_ctor_set_tag(v___x_2022_, 1);
lean_ctor_set(v___x_2022_, 0, v___x_2029_);
v___x_2031_ = v___x_2022_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v___x_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
}
else
{
lean_dec(v_exponent_2025_);
lean_dec(v_mantissa_2024_);
lean_del_object(v___x_2022_);
lean_dec(v_mantissa_2006_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_2012_;
}
}
}
else
{
lean_dec(v_val_2019_);
lean_dec(v_mantissa_2006_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_2012_;
}
}
else
{
lean_dec(v___x_2018_);
lean_dec(v_mantissa_2006_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_2012_;
}
v___jp_2012_:
{
lean_object* v___x_2013_; lean_object* v___x_2015_; 
v___x_2013_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__1));
if (v_isShared_2005_ == 0)
{
lean_ctor_set_tag(v___x_2004_, 1);
lean_ctor_set(v___x_2004_, 0, v___x_2013_);
v___x_2015_ = v___x_2004_;
goto v_reusejp_2014_;
}
else
{
lean_object* v_reuseFailAlloc_2016_; 
v_reuseFailAlloc_2016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2016_, 0, v___x_2013_);
v___x_2015_ = v_reuseFailAlloc_2016_;
goto v_reusejp_2014_;
}
v_reusejp_2014_:
{
return v___x_2015_;
}
}
}
}
else
{
lean_dec(v_exponent_2007_);
lean_dec(v_mantissa_2006_);
lean_del_object(v___x_2004_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_1994_;
}
}
}
else
{
lean_dec(v_val_2001_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_1994_;
}
}
else
{
lean_dec(v___x_2000_);
lean_dec(v_kvPairs_1990_);
lean_dec_ref(v_a_1988_);
goto v___jp_1994_;
}
v___jp_1994_:
{
lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1995_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__1));
if (v_isShared_1993_ == 0)
{
lean_ctor_set_tag(v___x_1992_, 1);
lean_ctor_set(v___x_1992_, 0, v___x_1995_);
v___x_1997_ = v___x_1992_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
}
else
{
lean_object* v___x_2098_; lean_object* v___x_2099_; 
lean_dec_ref(v_a_1988_);
lean_dec(v_json_1987_);
v___x_2098_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___closed__1));
v___x_2099_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2099_, 0, v___x_2098_);
return v___x_2099_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj___boxed(lean_object* v_json_2100_, lean_object* v_a_2101_, lean_object* v_a_2102_){
_start:
{
lean_object* v_res_2103_; 
v_res_2103_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj(v_json_2100_, v_a_2101_);
return v_res_2103_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit(lean_object* v_json_2107_, lean_object* v_a_2108_){
_start:
{
if (lean_obj_tag(v_json_2107_) == 3)
{
lean_object* v_s_2110_; lean_object* v___x_2112_; uint8_t v_isShared_2113_; uint8_t v_isSharedCheck_2135_; 
v_s_2110_ = lean_ctor_get(v_json_2107_, 0);
v_isSharedCheck_2135_ = !lean_is_exclusive(v_json_2107_);
if (v_isSharedCheck_2135_ == 0)
{
v___x_2112_ = v_json_2107_;
v_isShared_2113_ = v_isSharedCheck_2135_;
goto v_resetjp_2111_;
}
else
{
lean_inc(v_s_2110_);
lean_dec(v_json_2107_);
v___x_2112_ = lean_box(0);
v_isShared_2113_ = v_isSharedCheck_2135_;
goto v_resetjp_2111_;
}
v_resetjp_2111_:
{
lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; 
v___x_2114_ = lean_unsigned_to_nat(0u);
v___x_2115_ = lean_string_utf8_byte_size(v_s_2110_);
v___x_2116_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2116_, 0, v_s_2110_);
lean_ctor_set(v___x_2116_, 1, v___x_2114_);
lean_ctor_set(v___x_2116_, 2, v___x_2115_);
v___x_2117_ = l_String_Slice_toNat_x3f(v___x_2116_);
lean_dec_ref_known(v___x_2116_, 3);
if (lean_obj_tag(v___x_2117_) == 1)
{
lean_object* v_val_2118_; lean_object* v___x_2120_; uint8_t v_isShared_2121_; uint8_t v_isSharedCheck_2130_; 
v_val_2118_ = lean_ctor_get(v___x_2117_, 0);
v_isSharedCheck_2130_ = !lean_is_exclusive(v___x_2117_);
if (v_isSharedCheck_2130_ == 0)
{
v___x_2120_ = v___x_2117_;
v_isShared_2121_ = v_isSharedCheck_2130_;
goto v_resetjp_2119_;
}
else
{
lean_inc(v_val_2118_);
lean_dec(v___x_2117_);
v___x_2120_ = lean_box(0);
v_isShared_2121_ = v_isSharedCheck_2130_;
goto v_resetjp_2119_;
}
v_resetjp_2119_:
{
lean_object* v___x_2123_; 
if (v_isShared_2121_ == 0)
{
lean_ctor_set_tag(v___x_2120_, 0);
v___x_2123_ = v___x_2120_;
goto v_reusejp_2122_;
}
else
{
lean_object* v_reuseFailAlloc_2129_; 
v_reuseFailAlloc_2129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2129_, 0, v_val_2118_);
v___x_2123_ = v_reuseFailAlloc_2129_;
goto v_reusejp_2122_;
}
v_reusejp_2122_:
{
lean_object* v___x_2124_; lean_object* v___x_2125_; lean_object* v___x_2127_; 
v___x_2124_ = l_Lean_Expr_lit___override(v___x_2123_);
v___x_2125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2125_, 0, v___x_2124_);
lean_ctor_set(v___x_2125_, 1, v_a_2108_);
if (v_isShared_2113_ == 0)
{
lean_ctor_set_tag(v___x_2112_, 0);
lean_ctor_set(v___x_2112_, 0, v___x_2125_);
v___x_2127_ = v___x_2112_;
goto v_reusejp_2126_;
}
else
{
lean_object* v_reuseFailAlloc_2128_; 
v_reuseFailAlloc_2128_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2128_, 0, v___x_2125_);
v___x_2127_ = v_reuseFailAlloc_2128_;
goto v_reusejp_2126_;
}
v_reusejp_2126_:
{
return v___x_2127_;
}
}
}
}
else
{
lean_object* v___x_2131_; lean_object* v___x_2133_; 
lean_dec(v___x_2117_);
lean_dec_ref(v_a_2108_);
v___x_2131_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__1));
if (v_isShared_2113_ == 0)
{
lean_ctor_set_tag(v___x_2112_, 1);
lean_ctor_set(v___x_2112_, 0, v___x_2131_);
v___x_2133_ = v___x_2112_;
goto v_reusejp_2132_;
}
else
{
lean_object* v_reuseFailAlloc_2134_; 
v_reuseFailAlloc_2134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2134_, 0, v___x_2131_);
v___x_2133_ = v_reuseFailAlloc_2134_;
goto v_reusejp_2132_;
}
v_reusejp_2132_:
{
return v___x_2133_;
}
}
}
}
else
{
lean_object* v___x_2136_; lean_object* v___x_2137_; 
lean_dec_ref(v_a_2108_);
lean_dec(v_json_2107_);
v___x_2136_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___closed__1));
v___x_2137_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2137_, 0, v___x_2136_);
return v___x_2137_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit___boxed(lean_object* v_json_2138_, lean_object* v_a_2139_, lean_object* v_a_2140_){
_start:
{
lean_object* v_res_2141_; 
v_res_2141_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit(v_json_2138_, v_a_2139_);
return v_res_2141_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit(lean_object* v_json_2145_, lean_object* v_a_2146_){
_start:
{
if (lean_obj_tag(v_json_2145_) == 3)
{
lean_object* v_s_2148_; lean_object* v___x_2150_; uint8_t v_isShared_2151_; uint8_t v_isSharedCheck_2158_; 
v_s_2148_ = lean_ctor_get(v_json_2145_, 0);
v_isSharedCheck_2158_ = !lean_is_exclusive(v_json_2145_);
if (v_isSharedCheck_2158_ == 0)
{
v___x_2150_ = v_json_2145_;
v_isShared_2151_ = v_isSharedCheck_2158_;
goto v_resetjp_2149_;
}
else
{
lean_inc(v_s_2148_);
lean_dec(v_json_2145_);
v___x_2150_ = lean_box(0);
v_isShared_2151_ = v_isSharedCheck_2158_;
goto v_resetjp_2149_;
}
v_resetjp_2149_:
{
lean_object* v___x_2153_; 
if (v_isShared_2151_ == 0)
{
lean_ctor_set_tag(v___x_2150_, 1);
v___x_2153_ = v___x_2150_;
goto v_reusejp_2152_;
}
else
{
lean_object* v_reuseFailAlloc_2157_; 
v_reuseFailAlloc_2157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2157_, 0, v_s_2148_);
v___x_2153_ = v_reuseFailAlloc_2157_;
goto v_reusejp_2152_;
}
v_reusejp_2152_:
{
lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
v___x_2154_ = l_Lean_Expr_lit___override(v___x_2153_);
v___x_2155_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2155_, 0, v___x_2154_);
lean_ctor_set(v___x_2155_, 1, v_a_2146_);
v___x_2156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2155_);
return v___x_2156_;
}
}
}
else
{
lean_object* v___x_2159_; lean_object* v___x_2160_; 
lean_dec_ref(v_a_2146_);
lean_dec(v_json_2145_);
v___x_2159_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___closed__1));
v___x_2160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2159_);
return v___x_2160_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit___boxed(lean_object* v_json_2161_, lean_object* v_a_2162_, lean_object* v_a_2163_){
_start:
{
lean_object* v_res_2164_; 
v_res_2164_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit(v_json_2161_, v_a_2162_);
return v_res_2164_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata(lean_object* v_json_2170_, lean_object* v_a_2171_){
_start:
{
if (lean_obj_tag(v_json_2170_) == 5)
{
lean_object* v_kvPairs_2173_; lean_object* v___x_2175_; uint8_t v_isShared_2176_; uint8_t v_isSharedCheck_2242_; 
v_kvPairs_2173_ = lean_ctor_get(v_json_2170_, 0);
v_isSharedCheck_2242_ = !lean_is_exclusive(v_json_2170_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2175_ = v_json_2170_;
v_isShared_2176_ = v_isSharedCheck_2242_;
goto v_resetjp_2174_;
}
else
{
lean_inc(v_kvPairs_2173_);
lean_dec(v_json_2170_);
v___x_2175_ = lean_box(0);
v_isShared_2176_ = v_isSharedCheck_2242_;
goto v_resetjp_2174_;
}
v_resetjp_2174_:
{
lean_object* v___x_2182_; lean_object* v___x_2183_; 
v___x_2182_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__2));
v___x_2183_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_2173_, v___x_2182_);
if (lean_obj_tag(v___x_2183_) == 1)
{
lean_object* v_val_2184_; 
v_val_2184_ = lean_ctor_get(v___x_2183_, 0);
lean_inc(v_val_2184_);
lean_dec_ref_known(v___x_2183_, 1);
if (lean_obj_tag(v_val_2184_) == 2)
{
lean_object* v_n_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2241_; 
v_n_2185_ = lean_ctor_get(v_val_2184_, 0);
v_isSharedCheck_2241_ = !lean_is_exclusive(v_val_2184_);
if (v_isSharedCheck_2241_ == 0)
{
v___x_2187_ = v_val_2184_;
v_isShared_2188_ = v_isSharedCheck_2241_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_n_2185_);
lean_dec(v_val_2184_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2241_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v_mantissa_2189_; lean_object* v_exponent_2190_; lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2240_; 
v_mantissa_2189_ = lean_ctor_get(v_n_2185_, 0);
v_exponent_2190_ = lean_ctor_get(v_n_2185_, 1);
v_isSharedCheck_2240_ = !lean_is_exclusive(v_n_2185_);
if (v_isSharedCheck_2240_ == 0)
{
v___x_2192_ = v_n_2185_;
v_isShared_2193_ = v_isSharedCheck_2240_;
goto v_resetjp_2191_;
}
else
{
lean_inc(v_exponent_2190_);
lean_inc(v_mantissa_2189_);
lean_dec(v_n_2185_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2240_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v_natZero_2194_; lean_object* v_intZero_2195_; uint8_t v_isNeg_2196_; 
v_natZero_2194_ = lean_unsigned_to_nat(0u);
v_intZero_2195_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_2196_ = lean_int_dec_lt(v_mantissa_2189_, v_intZero_2195_);
if (v_isNeg_2196_ == 0)
{
uint8_t v___x_2197_; 
v___x_2197_ = lean_nat_dec_eq(v_exponent_2190_, v_natZero_2194_);
lean_dec(v_exponent_2190_);
if (v___x_2197_ == 0)
{
lean_del_object(v___x_2192_);
lean_dec(v_mantissa_2189_);
lean_del_object(v___x_2187_);
lean_dec(v_kvPairs_2173_);
lean_dec_ref(v_a_2171_);
goto v___jp_2177_;
}
else
{
lean_object* v___x_2203_; lean_object* v___x_2204_; 
lean_del_object(v___x_2175_);
v___x_2203_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__3));
v___x_2204_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_2173_, v___x_2203_);
lean_dec(v_kvPairs_2173_);
if (lean_obj_tag(v___x_2204_) == 1)
{
lean_object* v_val_2205_; lean_object* v___x_2207_; uint8_t v_isShared_2208_; uint8_t v_isSharedCheck_2239_; 
v_val_2205_ = lean_ctor_get(v___x_2204_, 0);
v_isSharedCheck_2239_ = !lean_is_exclusive(v___x_2204_);
if (v_isSharedCheck_2239_ == 0)
{
v___x_2207_ = v___x_2204_;
v_isShared_2208_ = v_isSharedCheck_2239_;
goto v_resetjp_2206_;
}
else
{
lean_inc(v_val_2205_);
lean_dec(v___x_2204_);
v___x_2207_ = lean_box(0);
v_isShared_2208_ = v_isSharedCheck_2239_;
goto v_resetjp_2206_;
}
v_resetjp_2206_:
{
if (lean_obj_tag(v_val_2205_) == 5)
{
lean_object* v___x_2210_; uint8_t v_isShared_2211_; uint8_t v_isSharedCheck_2237_; 
lean_del_object(v___x_2187_);
v_isSharedCheck_2237_ = !lean_is_exclusive(v_val_2205_);
if (v_isSharedCheck_2237_ == 0)
{
lean_object* v_unused_2238_; 
v_unused_2238_ = lean_ctor_get(v_val_2205_, 0);
lean_dec(v_unused_2238_);
v___x_2210_ = v_val_2205_;
v_isShared_2211_ = v_isSharedCheck_2237_;
goto v_resetjp_2209_;
}
else
{
lean_dec(v_val_2205_);
v___x_2210_ = lean_box(0);
v_isShared_2211_ = v_isSharedCheck_2237_;
goto v_resetjp_2209_;
}
v_resetjp_2209_:
{
lean_object* v_exprMap_2212_; lean_object* v_a_2213_; lean_object* v___x_2214_; 
v_exprMap_2212_ = lean_ctor_get(v_a_2171_, 3);
v_a_2213_ = lean_nat_abs(v_mantissa_2189_);
lean_dec(v_mantissa_2189_);
v___x_2214_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_2212_, v_a_2213_);
if (lean_obj_tag(v___x_2214_) == 1)
{
lean_object* v_val_2215_; lean_object* v___x_2217_; uint8_t v_isShared_2218_; uint8_t v_isSharedCheck_2227_; 
lean_dec(v_a_2213_);
lean_del_object(v___x_2210_);
lean_del_object(v___x_2207_);
v_val_2215_ = lean_ctor_get(v___x_2214_, 0);
v_isSharedCheck_2227_ = !lean_is_exclusive(v___x_2214_);
if (v_isSharedCheck_2227_ == 0)
{
v___x_2217_ = v___x_2214_;
v_isShared_2218_ = v_isSharedCheck_2227_;
goto v_resetjp_2216_;
}
else
{
lean_inc(v_val_2215_);
lean_dec(v___x_2214_);
v___x_2217_ = lean_box(0);
v_isShared_2218_ = v_isSharedCheck_2227_;
goto v_resetjp_2216_;
}
v_resetjp_2216_:
{
lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2222_; 
v___x_2219_ = lean_box(0);
v___x_2220_ = l_Lean_Expr_mdata___override(v___x_2219_, v_val_2215_);
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 1, v_a_2171_);
lean_ctor_set(v___x_2192_, 0, v___x_2220_);
v___x_2222_ = v___x_2192_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2226_; 
v_reuseFailAlloc_2226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2226_, 0, v___x_2220_);
lean_ctor_set(v_reuseFailAlloc_2226_, 1, v_a_2171_);
v___x_2222_ = v_reuseFailAlloc_2226_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
lean_object* v___x_2224_; 
if (v_isShared_2218_ == 0)
{
lean_ctor_set_tag(v___x_2217_, 0);
lean_ctor_set(v___x_2217_, 0, v___x_2222_);
v___x_2224_ = v___x_2217_;
goto v_reusejp_2223_;
}
else
{
lean_object* v_reuseFailAlloc_2225_; 
v_reuseFailAlloc_2225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2225_, 0, v___x_2222_);
v___x_2224_ = v_reuseFailAlloc_2225_;
goto v_reusejp_2223_;
}
v_reusejp_2223_:
{
return v___x_2224_;
}
}
}
}
else
{
lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2232_; 
lean_dec(v___x_2214_);
lean_del_object(v___x_2192_);
lean_dec_ref(v_a_2171_);
v___x_2228_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2229_ = l_Nat_reprFast(v_a_2213_);
v___x_2230_ = lean_string_append(v___x_2228_, v___x_2229_);
lean_dec_ref(v___x_2229_);
if (v_isShared_2211_ == 0)
{
lean_ctor_set_tag(v___x_2210_, 18);
lean_ctor_set(v___x_2210_, 0, v___x_2230_);
v___x_2232_ = v___x_2210_;
goto v_reusejp_2231_;
}
else
{
lean_object* v_reuseFailAlloc_2236_; 
v_reuseFailAlloc_2236_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2236_, 0, v___x_2230_);
v___x_2232_ = v_reuseFailAlloc_2236_;
goto v_reusejp_2231_;
}
v_reusejp_2231_:
{
lean_object* v___x_2234_; 
if (v_isShared_2208_ == 0)
{
lean_ctor_set(v___x_2207_, 0, v___x_2232_);
v___x_2234_ = v___x_2207_;
goto v_reusejp_2233_;
}
else
{
lean_object* v_reuseFailAlloc_2235_; 
v_reuseFailAlloc_2235_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2235_, 0, v___x_2232_);
v___x_2234_ = v_reuseFailAlloc_2235_;
goto v_reusejp_2233_;
}
v_reusejp_2233_:
{
return v___x_2234_;
}
}
}
}
}
else
{
lean_del_object(v___x_2207_);
lean_dec(v_val_2205_);
lean_del_object(v___x_2192_);
lean_dec(v_mantissa_2189_);
lean_dec_ref(v_a_2171_);
goto v___jp_2198_;
}
}
}
else
{
lean_dec(v___x_2204_);
lean_del_object(v___x_2192_);
lean_dec(v_mantissa_2189_);
lean_dec_ref(v_a_2171_);
goto v___jp_2198_;
}
v___jp_2198_:
{
lean_object* v___x_2199_; lean_object* v___x_2201_; 
v___x_2199_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__1));
if (v_isShared_2188_ == 0)
{
lean_ctor_set_tag(v___x_2187_, 1);
lean_ctor_set(v___x_2187_, 0, v___x_2199_);
v___x_2201_ = v___x_2187_;
goto v_reusejp_2200_;
}
else
{
lean_object* v_reuseFailAlloc_2202_; 
v_reuseFailAlloc_2202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2202_, 0, v___x_2199_);
v___x_2201_ = v_reuseFailAlloc_2202_;
goto v_reusejp_2200_;
}
v_reusejp_2200_:
{
return v___x_2201_;
}
}
}
}
else
{
lean_del_object(v___x_2192_);
lean_dec(v_exponent_2190_);
lean_dec(v_mantissa_2189_);
lean_del_object(v___x_2187_);
lean_dec(v_kvPairs_2173_);
lean_dec_ref(v_a_2171_);
goto v___jp_2177_;
}
}
}
}
else
{
lean_dec(v_val_2184_);
lean_dec(v_kvPairs_2173_);
lean_dec_ref(v_a_2171_);
goto v___jp_2177_;
}
}
else
{
lean_dec(v___x_2183_);
lean_dec(v_kvPairs_2173_);
lean_dec_ref(v_a_2171_);
goto v___jp_2177_;
}
v___jp_2177_:
{
lean_object* v___x_2178_; lean_object* v___x_2180_; 
v___x_2178_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__1));
if (v_isShared_2176_ == 0)
{
lean_ctor_set_tag(v___x_2175_, 1);
lean_ctor_set(v___x_2175_, 0, v___x_2178_);
v___x_2180_ = v___x_2175_;
goto v_reusejp_2179_;
}
else
{
lean_object* v_reuseFailAlloc_2181_; 
v_reuseFailAlloc_2181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2181_, 0, v___x_2178_);
v___x_2180_ = v_reuseFailAlloc_2181_;
goto v_reusejp_2179_;
}
v_reusejp_2179_:
{
return v___x_2180_;
}
}
}
}
else
{
lean_object* v___x_2243_; lean_object* v___x_2244_; 
lean_dec_ref(v_a_2171_);
lean_dec(v_json_2170_);
v___x_2243_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___closed__1));
v___x_2244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2244_, 0, v___x_2243_);
return v___x_2244_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata___boxed(lean_object* v_json_2245_, lean_object* v_a_2246_, lean_object* v_a_2247_){
_start:
{
lean_object* v_res_2248_; 
v_res_2248_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata(v_json_2245_, v_a_2246_);
return v_res_2248_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0(lean_object* v_x_2252_, lean_object* v_x_2253_, lean_object* v___y_2254_){
_start:
{
if (lean_obj_tag(v_x_2252_) == 0)
{
lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v___x_2256_ = l_List_reverse___redArg(v_x_2253_);
v___x_2257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2257_, 0, v___x_2256_);
lean_ctor_set(v___x_2257_, 1, v___y_2254_);
v___x_2258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2258_, 0, v___x_2257_);
return v___x_2258_;
}
else
{
lean_object* v_head_2259_; lean_object* v_tail_2260_; lean_object* v___x_2262_; uint8_t v_isShared_2263_; uint8_t v_isSharedCheck_2293_; 
v_head_2259_ = lean_ctor_get(v_x_2252_, 0);
v_tail_2260_ = lean_ctor_get(v_x_2252_, 1);
v_isSharedCheck_2293_ = !lean_is_exclusive(v_x_2252_);
if (v_isSharedCheck_2293_ == 0)
{
v___x_2262_ = v_x_2252_;
v_isShared_2263_ = v_isSharedCheck_2293_;
goto v_resetjp_2261_;
}
else
{
lean_inc(v_tail_2260_);
lean_inc(v_head_2259_);
lean_dec(v_x_2252_);
v___x_2262_ = lean_box(0);
v_isShared_2263_ = v_isSharedCheck_2293_;
goto v_resetjp_2261_;
}
v_resetjp_2261_:
{
if (lean_obj_tag(v_head_2259_) == 2)
{
lean_object* v_n_2267_; lean_object* v___x_2269_; uint8_t v_isShared_2270_; uint8_t v_isSharedCheck_2292_; 
v_n_2267_ = lean_ctor_get(v_head_2259_, 0);
v_isSharedCheck_2292_ = !lean_is_exclusive(v_head_2259_);
if (v_isSharedCheck_2292_ == 0)
{
v___x_2269_ = v_head_2259_;
v_isShared_2270_ = v_isSharedCheck_2292_;
goto v_resetjp_2268_;
}
else
{
lean_inc(v_n_2267_);
lean_dec(v_head_2259_);
v___x_2269_ = lean_box(0);
v_isShared_2270_ = v_isSharedCheck_2292_;
goto v_resetjp_2268_;
}
v_resetjp_2268_:
{
lean_object* v_mantissa_2271_; lean_object* v_exponent_2272_; lean_object* v_natZero_2273_; lean_object* v_intZero_2274_; uint8_t v_isNeg_2275_; 
v_mantissa_2271_ = lean_ctor_get(v_n_2267_, 0);
lean_inc(v_mantissa_2271_);
v_exponent_2272_ = lean_ctor_get(v_n_2267_, 1);
lean_inc(v_exponent_2272_);
lean_dec_ref(v_n_2267_);
v_natZero_2273_ = lean_unsigned_to_nat(0u);
v_intZero_2274_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_2275_ = lean_int_dec_lt(v_mantissa_2271_, v_intZero_2274_);
if (v_isNeg_2275_ == 0)
{
uint8_t v___x_2276_; 
v___x_2276_ = lean_nat_dec_eq(v_exponent_2272_, v_natZero_2273_);
lean_dec(v_exponent_2272_);
if (v___x_2276_ == 0)
{
lean_dec(v_mantissa_2271_);
lean_del_object(v___x_2269_);
lean_del_object(v___x_2262_);
lean_dec(v_tail_2260_);
lean_dec_ref(v___y_2254_);
lean_dec(v_x_2253_);
goto v___jp_2264_;
}
else
{
lean_object* v_nameMap_2277_; lean_object* v_a_2278_; lean_object* v___x_2279_; 
v_nameMap_2277_ = lean_ctor_get(v___y_2254_, 1);
v_a_2278_ = lean_nat_abs(v_mantissa_2271_);
lean_dec(v_mantissa_2271_);
v___x_2279_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_2277_, v_a_2278_);
if (lean_obj_tag(v___x_2279_) == 1)
{
lean_object* v_val_2280_; lean_object* v___x_2282_; 
lean_dec(v_a_2278_);
lean_del_object(v___x_2269_);
v_val_2280_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_val_2280_);
lean_dec_ref_known(v___x_2279_, 1);
if (v_isShared_2263_ == 0)
{
lean_ctor_set(v___x_2262_, 1, v_x_2253_);
lean_ctor_set(v___x_2262_, 0, v_val_2280_);
v___x_2282_ = v___x_2262_;
goto v_reusejp_2281_;
}
else
{
lean_object* v_reuseFailAlloc_2284_; 
v_reuseFailAlloc_2284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2284_, 0, v_val_2280_);
lean_ctor_set(v_reuseFailAlloc_2284_, 1, v_x_2253_);
v___x_2282_ = v_reuseFailAlloc_2284_;
goto v_reusejp_2281_;
}
v_reusejp_2281_:
{
v_x_2252_ = v_tail_2260_;
v_x_2253_ = v___x_2282_;
goto _start;
}
}
else
{
lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2289_; 
lean_dec(v___x_2279_);
lean_del_object(v___x_2262_);
lean_dec(v_tail_2260_);
lean_dec_ref(v___y_2254_);
lean_dec(v_x_2253_);
v___x_2285_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_2286_ = l_Nat_reprFast(v_a_2278_);
v___x_2287_ = lean_string_append(v___x_2285_, v___x_2286_);
lean_dec_ref(v___x_2286_);
if (v_isShared_2270_ == 0)
{
lean_ctor_set_tag(v___x_2269_, 18);
lean_ctor_set(v___x_2269_, 0, v___x_2287_);
v___x_2289_ = v___x_2269_;
goto v_reusejp_2288_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v___x_2287_);
v___x_2289_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2288_;
}
v_reusejp_2288_:
{
lean_object* v___x_2290_; 
v___x_2290_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2290_, 0, v___x_2289_);
return v___x_2290_;
}
}
}
}
else
{
lean_dec(v_exponent_2272_);
lean_dec(v_mantissa_2271_);
lean_del_object(v___x_2269_);
lean_del_object(v___x_2262_);
lean_dec(v_tail_2260_);
lean_dec_ref(v___y_2254_);
lean_dec(v_x_2253_);
goto v___jp_2264_;
}
}
}
else
{
lean_del_object(v___x_2262_);
lean_dec(v_tail_2260_);
lean_dec(v_head_2259_);
lean_dec_ref(v___y_2254_);
lean_dec(v_x_2253_);
goto v___jp_2264_;
}
v___jp_2264_:
{
lean_object* v___x_2265_; lean_object* v___x_2266_; 
v___x_2265_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___closed__1));
v___x_2266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2266_, 0, v___x_2265_);
return v___x_2266_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0___boxed(lean_object* v_x_2294_, lean_object* v_x_2295_, lean_object* v___y_2296_, lean_object* v___y_2297_){
_start:
{
lean_object* v_res_2298_; 
v_res_2298_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0(v_x_2294_, v_x_2295_, v___y_2296_);
return v_res_2298_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(lean_object* v_idxs_2299_, lean_object* v_a_2300_){
_start:
{
lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; 
v___x_2302_ = lean_array_to_list(v_idxs_2299_);
v___x_2303_ = lean_box(0);
v___x_2304_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_getNameList_spec__0(v___x_2302_, v___x_2303_, v_a_2300_);
return v___x_2304_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList___boxed(lean_object* v_idxs_2305_, lean_object* v_a_2306_, lean_object* v_a_2307_){
_start:
{
lean_object* v_res_2308_; 
v_res_2308_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_idxs_2305_, v_a_2306_);
return v_res_2308_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg(lean_object* v_a_2309_, lean_object* v_x_2310_){
_start:
{
if (lean_obj_tag(v_x_2310_) == 0)
{
uint8_t v___x_2311_; 
v___x_2311_ = 0;
return v___x_2311_;
}
else
{
lean_object* v_key_2312_; lean_object* v_tail_2313_; uint8_t v___x_2314_; 
v_key_2312_ = lean_ctor_get(v_x_2310_, 0);
v_tail_2313_ = lean_ctor_get(v_x_2310_, 2);
v___x_2314_ = lean_name_eq(v_key_2312_, v_a_2309_);
if (v___x_2314_ == 0)
{
v_x_2310_ = v_tail_2313_;
goto _start;
}
else
{
return v___x_2314_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg___boxed(lean_object* v_a_2316_, lean_object* v_x_2317_){
_start:
{
uint8_t v_res_2318_; lean_object* v_r_2319_; 
v_res_2318_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg(v_a_2316_, v_x_2317_);
lean_dec(v_x_2317_);
lean_dec(v_a_2316_);
v_r_2319_ = lean_box(v_res_2318_);
return v_r_2319_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(lean_object* v_m_2320_, lean_object* v_a_2321_){
_start:
{
lean_object* v_buckets_2322_; lean_object* v___x_2323_; uint64_t v___y_2325_; 
v_buckets_2322_ = lean_ctor_get(v_m_2320_, 1);
v___x_2323_ = lean_array_get_size(v_buckets_2322_);
if (lean_obj_tag(v_a_2321_) == 0)
{
uint64_t v___x_2339_; 
v___x_2339_ = 1723ULL;
v___y_2325_ = v___x_2339_;
goto v___jp_2324_;
}
else
{
uint64_t v_hash_2340_; 
v_hash_2340_ = lean_ctor_get_uint64(v_a_2321_, sizeof(void*)*2);
v___y_2325_ = v_hash_2340_;
goto v___jp_2324_;
}
v___jp_2324_:
{
uint64_t v___x_2326_; uint64_t v___x_2327_; uint64_t v_fold_2328_; uint64_t v___x_2329_; uint64_t v___x_2330_; uint64_t v___x_2331_; size_t v___x_2332_; size_t v___x_2333_; size_t v___x_2334_; size_t v___x_2335_; size_t v___x_2336_; lean_object* v___x_2337_; uint8_t v___x_2338_; 
v___x_2326_ = 32ULL;
v___x_2327_ = lean_uint64_shift_right(v___y_2325_, v___x_2326_);
v_fold_2328_ = lean_uint64_xor(v___y_2325_, v___x_2327_);
v___x_2329_ = 16ULL;
v___x_2330_ = lean_uint64_shift_right(v_fold_2328_, v___x_2329_);
v___x_2331_ = lean_uint64_xor(v_fold_2328_, v___x_2330_);
v___x_2332_ = lean_uint64_to_usize(v___x_2331_);
v___x_2333_ = lean_usize_of_nat(v___x_2323_);
v___x_2334_ = ((size_t)1ULL);
v___x_2335_ = lean_usize_sub(v___x_2333_, v___x_2334_);
v___x_2336_ = lean_usize_land(v___x_2332_, v___x_2335_);
v___x_2337_ = lean_array_uget_borrowed(v_buckets_2322_, v___x_2336_);
v___x_2338_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg(v_a_2321_, v___x_2337_);
return v___x_2338_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg___boxed(lean_object* v_m_2341_, lean_object* v_a_2342_){
_start:
{
uint8_t v_res_2343_; lean_object* v_r_2344_; 
v_res_2343_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_m_2341_, v_a_2342_);
lean_dec(v_a_2342_);
lean_dec_ref(v_m_2341_);
v_r_2344_ = lean_box(v_res_2343_);
return v_r_2344_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3_spec__4___redArg(lean_object* v_x_2345_, lean_object* v_x_2346_){
_start:
{
if (lean_obj_tag(v_x_2346_) == 0)
{
return v_x_2345_;
}
else
{
lean_object* v_key_2347_; lean_object* v_value_2348_; lean_object* v_tail_2349_; lean_object* v___x_2351_; uint8_t v_isShared_2352_; uint8_t v_isSharedCheck_2375_; 
v_key_2347_ = lean_ctor_get(v_x_2346_, 0);
v_value_2348_ = lean_ctor_get(v_x_2346_, 1);
v_tail_2349_ = lean_ctor_get(v_x_2346_, 2);
v_isSharedCheck_2375_ = !lean_is_exclusive(v_x_2346_);
if (v_isSharedCheck_2375_ == 0)
{
v___x_2351_ = v_x_2346_;
v_isShared_2352_ = v_isSharedCheck_2375_;
goto v_resetjp_2350_;
}
else
{
lean_inc(v_tail_2349_);
lean_inc(v_value_2348_);
lean_inc(v_key_2347_);
lean_dec(v_x_2346_);
v___x_2351_ = lean_box(0);
v_isShared_2352_ = v_isSharedCheck_2375_;
goto v_resetjp_2350_;
}
v_resetjp_2350_:
{
lean_object* v___x_2353_; uint64_t v___y_2355_; 
v___x_2353_ = lean_array_get_size(v_x_2345_);
if (lean_obj_tag(v_key_2347_) == 0)
{
uint64_t v___x_2373_; 
v___x_2373_ = 1723ULL;
v___y_2355_ = v___x_2373_;
goto v___jp_2354_;
}
else
{
uint64_t v_hash_2374_; 
v_hash_2374_ = lean_ctor_get_uint64(v_key_2347_, sizeof(void*)*2);
v___y_2355_ = v_hash_2374_;
goto v___jp_2354_;
}
v___jp_2354_:
{
uint64_t v___x_2356_; uint64_t v___x_2357_; uint64_t v_fold_2358_; uint64_t v___x_2359_; uint64_t v___x_2360_; uint64_t v___x_2361_; size_t v___x_2362_; size_t v___x_2363_; size_t v___x_2364_; size_t v___x_2365_; size_t v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2369_; 
v___x_2356_ = 32ULL;
v___x_2357_ = lean_uint64_shift_right(v___y_2355_, v___x_2356_);
v_fold_2358_ = lean_uint64_xor(v___y_2355_, v___x_2357_);
v___x_2359_ = 16ULL;
v___x_2360_ = lean_uint64_shift_right(v_fold_2358_, v___x_2359_);
v___x_2361_ = lean_uint64_xor(v_fold_2358_, v___x_2360_);
v___x_2362_ = lean_uint64_to_usize(v___x_2361_);
v___x_2363_ = lean_usize_of_nat(v___x_2353_);
v___x_2364_ = ((size_t)1ULL);
v___x_2365_ = lean_usize_sub(v___x_2363_, v___x_2364_);
v___x_2366_ = lean_usize_land(v___x_2362_, v___x_2365_);
v___x_2367_ = lean_array_uget_borrowed(v_x_2345_, v___x_2366_);
lean_inc(v___x_2367_);
if (v_isShared_2352_ == 0)
{
lean_ctor_set(v___x_2351_, 2, v___x_2367_);
v___x_2369_ = v___x_2351_;
goto v_reusejp_2368_;
}
else
{
lean_object* v_reuseFailAlloc_2372_; 
v_reuseFailAlloc_2372_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2372_, 0, v_key_2347_);
lean_ctor_set(v_reuseFailAlloc_2372_, 1, v_value_2348_);
lean_ctor_set(v_reuseFailAlloc_2372_, 2, v___x_2367_);
v___x_2369_ = v_reuseFailAlloc_2372_;
goto v_reusejp_2368_;
}
v_reusejp_2368_:
{
lean_object* v___x_2370_; 
v___x_2370_ = lean_array_uset(v_x_2345_, v___x_2366_, v___x_2369_);
v_x_2345_ = v___x_2370_;
v_x_2346_ = v_tail_2349_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_2376_, lean_object* v_source_2377_, lean_object* v_target_2378_){
_start:
{
size_t v___x_2379_; uint8_t v___x_2380_; 
v___x_2379_ = lean_array_size(v_source_2377_);
v___x_2380_ = lean_usize_dec_lt(v_i_2376_, v___x_2379_);
if (v___x_2380_ == 0)
{
lean_dec_ref(v_source_2377_);
return v_target_2378_;
}
else
{
lean_object* v_es_2381_; lean_object* v___x_2382_; lean_object* v_source_2383_; lean_object* v_target_2384_; size_t v___x_2385_; size_t v___x_2386_; 
v_es_2381_ = lean_array_uget(v_source_2377_, v_i_2376_);
v___x_2382_ = lean_box(0);
v_source_2383_ = lean_array_uset(v_source_2377_, v_i_2376_, v___x_2382_);
v_target_2384_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3_spec__4___redArg(v_target_2378_, v_es_2381_);
v___x_2385_ = ((size_t)1ULL);
v___x_2386_ = lean_usize_add(v_i_2376_, v___x_2385_);
v_i_2376_ = v___x_2386_;
v_source_2377_ = v_source_2383_;
v_target_2378_ = v_target_2384_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg(lean_object* v_i_2388_, lean_object* v_source_2389_, lean_object* v_target_2390_){
_start:
{
uint8_t v___x_2391_; 
v___x_2391_ = lean_is_scalar(v_i_2388_);
if (v___x_2391_ == 0)
{
lean_object* v___x_2392_; uint8_t v___x_2393_; 
v___x_2392_ = lean_array_get_size(v_source_2389_);
v___x_2393_ = lean_nat_dec_lt(v_i_2388_, v___x_2392_);
if (v___x_2393_ == 0)
{
lean_dec_ref(v_source_2389_);
lean_dec(v_i_2388_);
return v_target_2390_;
}
else
{
lean_object* v_es_2394_; lean_object* v___x_2395_; lean_object* v_source_2396_; lean_object* v_target_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; 
v_es_2394_ = lean_array_fget(v_source_2389_, v_i_2388_);
v___x_2395_ = lean_box(0);
v_source_2396_ = lean_array_fset(v_source_2389_, v_i_2388_, v___x_2395_);
v_target_2397_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3_spec__4___redArg(v_target_2390_, v_es_2394_);
v___x_2398_ = lean_unsigned_to_nat(1u);
v___x_2399_ = lean_nat_add(v_i_2388_, v___x_2398_);
lean_dec(v_i_2388_);
v_i_2388_ = v___x_2399_;
v_source_2389_ = v_source_2396_;
v_target_2390_ = v_target_2397_;
goto _start;
}
}
else
{
size_t v___x_2401_; lean_object* v___x_2402_; 
v___x_2401_ = lean_usize_of_nat(v_i_2388_);
lean_dec(v_i_2388_);
v___x_2402_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg___usize(v___x_2401_, v_source_2389_, v_target_2390_);
return v___x_2402_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_2403_, lean_object* v_source_2404_, lean_object* v_target_2405_){
_start:
{
size_t v_i_boxed_2406_; lean_object* v_res_2407_; 
v_i_boxed_2406_ = lean_unbox_usize(v_i_2403_);
lean_dec(v_i_2403_);
v_res_2407_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_2406_, v_source_2404_, v_target_2405_);
return v_res_2407_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2___redArg(lean_object* v_data_2408_){
_start:
{
lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v_nbuckets_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; 
v___x_2409_ = lean_array_get_size(v_data_2408_);
v___x_2410_ = lean_unsigned_to_nat(2u);
v_nbuckets_2411_ = lean_nat_mul(v___x_2409_, v___x_2410_);
v___x_2412_ = lean_unsigned_to_nat(0u);
v___x_2413_ = lean_box(0);
v___x_2414_ = lean_mk_array(v_nbuckets_2411_, v___x_2413_);
v___x_2415_ = lean_array_propagate_mark(v_data_2408_, v___x_2414_);
v___x_2416_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg(v___x_2412_, v_data_2408_, v___x_2415_);
return v___x_2416_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__3___redArg(lean_object* v_a_2417_, lean_object* v_b_2418_, lean_object* v_x_2419_){
_start:
{
if (lean_obj_tag(v_x_2419_) == 0)
{
lean_dec(v_b_2418_);
lean_dec(v_a_2417_);
return v_x_2419_;
}
else
{
lean_object* v_key_2420_; lean_object* v_value_2421_; lean_object* v_tail_2422_; lean_object* v___x_2424_; uint8_t v_isShared_2425_; uint8_t v_isSharedCheck_2434_; 
v_key_2420_ = lean_ctor_get(v_x_2419_, 0);
v_value_2421_ = lean_ctor_get(v_x_2419_, 1);
v_tail_2422_ = lean_ctor_get(v_x_2419_, 2);
v_isSharedCheck_2434_ = !lean_is_exclusive(v_x_2419_);
if (v_isSharedCheck_2434_ == 0)
{
v___x_2424_ = v_x_2419_;
v_isShared_2425_ = v_isSharedCheck_2434_;
goto v_resetjp_2423_;
}
else
{
lean_inc(v_tail_2422_);
lean_inc(v_value_2421_);
lean_inc(v_key_2420_);
lean_dec(v_x_2419_);
v___x_2424_ = lean_box(0);
v_isShared_2425_ = v_isSharedCheck_2434_;
goto v_resetjp_2423_;
}
v_resetjp_2423_:
{
uint8_t v___x_2426_; 
v___x_2426_ = lean_name_eq(v_key_2420_, v_a_2417_);
if (v___x_2426_ == 0)
{
lean_object* v___x_2427_; lean_object* v___x_2429_; 
v___x_2427_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__3___redArg(v_a_2417_, v_b_2418_, v_tail_2422_);
if (v_isShared_2425_ == 0)
{
lean_ctor_set(v___x_2424_, 2, v___x_2427_);
v___x_2429_ = v___x_2424_;
goto v_reusejp_2428_;
}
else
{
lean_object* v_reuseFailAlloc_2430_; 
v_reuseFailAlloc_2430_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2430_, 0, v_key_2420_);
lean_ctor_set(v_reuseFailAlloc_2430_, 1, v_value_2421_);
lean_ctor_set(v_reuseFailAlloc_2430_, 2, v___x_2427_);
v___x_2429_ = v_reuseFailAlloc_2430_;
goto v_reusejp_2428_;
}
v_reusejp_2428_:
{
return v___x_2429_;
}
}
else
{
lean_object* v___x_2432_; 
lean_dec(v_value_2421_);
lean_dec(v_key_2420_);
if (v_isShared_2425_ == 0)
{
lean_ctor_set(v___x_2424_, 1, v_b_2418_);
lean_ctor_set(v___x_2424_, 0, v_a_2417_);
v___x_2432_ = v___x_2424_;
goto v_reusejp_2431_;
}
else
{
lean_object* v_reuseFailAlloc_2433_; 
v_reuseFailAlloc_2433_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2433_, 0, v_a_2417_);
lean_ctor_set(v_reuseFailAlloc_2433_, 1, v_b_2418_);
lean_ctor_set(v_reuseFailAlloc_2433_, 2, v_tail_2422_);
v___x_2432_ = v_reuseFailAlloc_2433_;
goto v_reusejp_2431_;
}
v_reusejp_2431_:
{
return v___x_2432_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(lean_object* v_m_2435_, lean_object* v_a_2436_, lean_object* v_b_2437_){
_start:
{
lean_object* v_size_2438_; lean_object* v_buckets_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2485_; 
v_size_2438_ = lean_ctor_get(v_m_2435_, 0);
v_buckets_2439_ = lean_ctor_get(v_m_2435_, 1);
v_isSharedCheck_2485_ = !lean_is_exclusive(v_m_2435_);
if (v_isSharedCheck_2485_ == 0)
{
v___x_2441_ = v_m_2435_;
v_isShared_2442_ = v_isSharedCheck_2485_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_buckets_2439_);
lean_inc(v_size_2438_);
lean_dec(v_m_2435_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2485_;
goto v_resetjp_2440_;
}
v_resetjp_2440_:
{
lean_object* v___x_2443_; uint64_t v___y_2445_; 
v___x_2443_ = lean_array_get_size(v_buckets_2439_);
if (lean_obj_tag(v_a_2436_) == 0)
{
uint64_t v___x_2483_; 
v___x_2483_ = 1723ULL;
v___y_2445_ = v___x_2483_;
goto v___jp_2444_;
}
else
{
uint64_t v_hash_2484_; 
v_hash_2484_ = lean_ctor_get_uint64(v_a_2436_, sizeof(void*)*2);
v___y_2445_ = v_hash_2484_;
goto v___jp_2444_;
}
v___jp_2444_:
{
uint64_t v___x_2446_; uint64_t v___x_2447_; uint64_t v_fold_2448_; uint64_t v___x_2449_; uint64_t v___x_2450_; uint64_t v___x_2451_; size_t v___x_2452_; size_t v___x_2453_; size_t v___x_2454_; size_t v___x_2455_; size_t v___x_2456_; lean_object* v_bkt_2457_; uint8_t v___x_2458_; 
v___x_2446_ = 32ULL;
v___x_2447_ = lean_uint64_shift_right(v___y_2445_, v___x_2446_);
v_fold_2448_ = lean_uint64_xor(v___y_2445_, v___x_2447_);
v___x_2449_ = 16ULL;
v___x_2450_ = lean_uint64_shift_right(v_fold_2448_, v___x_2449_);
v___x_2451_ = lean_uint64_xor(v_fold_2448_, v___x_2450_);
v___x_2452_ = lean_uint64_to_usize(v___x_2451_);
v___x_2453_ = lean_usize_of_nat(v___x_2443_);
v___x_2454_ = ((size_t)1ULL);
v___x_2455_ = lean_usize_sub(v___x_2453_, v___x_2454_);
v___x_2456_ = lean_usize_land(v___x_2452_, v___x_2455_);
v_bkt_2457_ = lean_array_uget_borrowed(v_buckets_2439_, v___x_2456_);
v___x_2458_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg(v_a_2436_, v_bkt_2457_);
if (v___x_2458_ == 0)
{
lean_object* v___x_2459_; lean_object* v_size_x27_2460_; lean_object* v___x_2461_; lean_object* v_buckets_x27_2462_; lean_object* v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; uint8_t v___x_2468_; 
v___x_2459_ = lean_unsigned_to_nat(1u);
v_size_x27_2460_ = lean_nat_add(v_size_2438_, v___x_2459_);
lean_dec(v_size_2438_);
lean_inc(v_bkt_2457_);
v___x_2461_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2461_, 0, v_a_2436_);
lean_ctor_set(v___x_2461_, 1, v_b_2437_);
lean_ctor_set(v___x_2461_, 2, v_bkt_2457_);
v_buckets_x27_2462_ = lean_array_uset(v_buckets_2439_, v___x_2456_, v___x_2461_);
v___x_2463_ = lean_unsigned_to_nat(4u);
v___x_2464_ = lean_nat_mul(v_size_x27_2460_, v___x_2463_);
v___x_2465_ = lean_unsigned_to_nat(3u);
v___x_2466_ = lean_nat_div(v___x_2464_, v___x_2465_);
lean_dec(v___x_2464_);
v___x_2467_ = lean_array_get_size(v_buckets_x27_2462_);
v___x_2468_ = lean_nat_dec_le(v___x_2466_, v___x_2467_);
lean_dec(v___x_2466_);
if (v___x_2468_ == 0)
{
lean_object* v_val_2469_; lean_object* v___x_2471_; 
v_val_2469_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2___redArg(v_buckets_x27_2462_);
if (v_isShared_2442_ == 0)
{
lean_ctor_set(v___x_2441_, 1, v_val_2469_);
lean_ctor_set(v___x_2441_, 0, v_size_x27_2460_);
v___x_2471_ = v___x_2441_;
goto v_reusejp_2470_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v_size_x27_2460_);
lean_ctor_set(v_reuseFailAlloc_2472_, 1, v_val_2469_);
v___x_2471_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2470_;
}
v_reusejp_2470_:
{
return v___x_2471_;
}
}
else
{
lean_object* v___x_2474_; 
if (v_isShared_2442_ == 0)
{
lean_ctor_set(v___x_2441_, 1, v_buckets_x27_2462_);
lean_ctor_set(v___x_2441_, 0, v_size_x27_2460_);
v___x_2474_ = v___x_2441_;
goto v_reusejp_2473_;
}
else
{
lean_object* v_reuseFailAlloc_2475_; 
v_reuseFailAlloc_2475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2475_, 0, v_size_x27_2460_);
lean_ctor_set(v_reuseFailAlloc_2475_, 1, v_buckets_x27_2462_);
v___x_2474_ = v_reuseFailAlloc_2475_;
goto v_reusejp_2473_;
}
v_reusejp_2473_:
{
return v___x_2474_;
}
}
}
else
{
lean_object* v___x_2476_; lean_object* v_buckets_x27_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2481_; 
lean_inc(v_bkt_2457_);
v___x_2476_ = lean_box(0);
v_buckets_x27_2477_ = lean_array_uset(v_buckets_2439_, v___x_2456_, v___x_2476_);
v___x_2478_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__3___redArg(v_a_2436_, v_b_2437_, v_bkt_2457_);
v___x_2479_ = lean_array_uset(v_buckets_x27_2477_, v___x_2456_, v___x_2478_);
if (v_isShared_2442_ == 0)
{
lean_ctor_set(v___x_2441_, 1, v___x_2479_);
v___x_2481_ = v___x_2441_;
goto v_reusejp_2480_;
}
else
{
lean_object* v_reuseFailAlloc_2482_; 
v_reuseFailAlloc_2482_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2482_, 0, v_size_2438_);
lean_ctor_set(v_reuseFailAlloc_2482_, 1, v___x_2479_);
v___x_2481_ = v_reuseFailAlloc_2482_;
goto v_reusejp_2480_;
}
v_reusejp_2480_:
{
return v___x_2481_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo(lean_object* v_data_2491_, lean_object* v_a_2492_){
_start:
{
lean_object* v___x_2497_; lean_object* v___x_2498_; 
v___x_2497_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_2498_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2491_, v___x_2497_);
if (lean_obj_tag(v___x_2498_) == 1)
{
lean_object* v_val_2499_; 
v_val_2499_ = lean_ctor_get(v___x_2498_, 0);
lean_inc(v_val_2499_);
lean_dec_ref_known(v___x_2498_, 1);
if (lean_obj_tag(v_val_2499_) == 2)
{
lean_object* v_n_2500_; lean_object* v___x_2502_; uint8_t v_isShared_2503_; uint8_t v_isSharedCheck_2648_; 
v_n_2500_ = lean_ctor_get(v_val_2499_, 0);
v_isSharedCheck_2648_ = !lean_is_exclusive(v_val_2499_);
if (v_isSharedCheck_2648_ == 0)
{
v___x_2502_ = v_val_2499_;
v_isShared_2503_ = v_isSharedCheck_2648_;
goto v_resetjp_2501_;
}
else
{
lean_inc(v_n_2500_);
lean_dec(v_val_2499_);
v___x_2502_ = lean_box(0);
v_isShared_2503_ = v_isSharedCheck_2648_;
goto v_resetjp_2501_;
}
v_resetjp_2501_:
{
lean_object* v_mantissa_2504_; lean_object* v_exponent_2505_; lean_object* v_natZero_2506_; lean_object* v_intZero_2507_; uint8_t v_isNeg_2508_; 
v_mantissa_2504_ = lean_ctor_get(v_n_2500_, 0);
lean_inc(v_mantissa_2504_);
v_exponent_2505_ = lean_ctor_get(v_n_2500_, 1);
lean_inc(v_exponent_2505_);
lean_dec_ref(v_n_2500_);
v_natZero_2506_ = lean_unsigned_to_nat(0u);
v_intZero_2507_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_2508_ = lean_int_dec_lt(v_mantissa_2504_, v_intZero_2507_);
if (v_isNeg_2508_ == 0)
{
uint8_t v___x_2509_; 
v___x_2509_ = lean_nat_dec_eq(v_exponent_2505_, v_natZero_2506_);
lean_dec(v_exponent_2505_);
if (v___x_2509_ == 0)
{
lean_dec(v_mantissa_2504_);
lean_del_object(v___x_2502_);
lean_dec_ref(v_a_2492_);
goto v___jp_2494_;
}
else
{
lean_object* v___x_2515_; lean_object* v___x_2516_; 
v___x_2515_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_2516_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2491_, v___x_2515_);
if (lean_obj_tag(v___x_2516_) == 1)
{
lean_object* v_val_2517_; 
v_val_2517_ = lean_ctor_get(v___x_2516_, 0);
lean_inc(v_val_2517_);
lean_dec_ref_known(v___x_2516_, 1);
if (lean_obj_tag(v_val_2517_) == 4)
{
lean_object* v_elems_2518_; lean_object* v___x_2520_; uint8_t v_isShared_2521_; uint8_t v_isSharedCheck_2647_; 
lean_del_object(v___x_2502_);
v_elems_2518_ = lean_ctor_get(v_val_2517_, 0);
v_isSharedCheck_2647_ = !lean_is_exclusive(v_val_2517_);
if (v_isSharedCheck_2647_ == 0)
{
v___x_2520_ = v_val_2517_;
v_isShared_2521_ = v_isSharedCheck_2647_;
goto v_resetjp_2519_;
}
else
{
lean_inc(v_elems_2518_);
lean_dec(v_val_2517_);
v___x_2520_ = lean_box(0);
v_isShared_2521_ = v_isSharedCheck_2647_;
goto v_resetjp_2519_;
}
v_resetjp_2519_:
{
lean_object* v___x_2527_; lean_object* v___x_2528_; 
v___x_2527_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_2528_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2491_, v___x_2527_);
if (lean_obj_tag(v___x_2528_) == 1)
{
lean_object* v_val_2529_; lean_object* v___x_2531_; uint8_t v_isShared_2532_; uint8_t v_isSharedCheck_2646_; 
v_val_2529_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2646_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2646_ == 0)
{
v___x_2531_ = v___x_2528_;
v_isShared_2532_ = v_isSharedCheck_2646_;
goto v_resetjp_2530_;
}
else
{
lean_inc(v_val_2529_);
lean_dec(v___x_2528_);
v___x_2531_ = lean_box(0);
v_isShared_2532_ = v_isSharedCheck_2646_;
goto v_resetjp_2530_;
}
v_resetjp_2530_:
{
if (lean_obj_tag(v_val_2529_) == 2)
{
lean_object* v_n_2533_; lean_object* v___x_2535_; uint8_t v_isShared_2536_; uint8_t v_isSharedCheck_2645_; 
v_n_2533_ = lean_ctor_get(v_val_2529_, 0);
v_isSharedCheck_2645_ = !lean_is_exclusive(v_val_2529_);
if (v_isSharedCheck_2645_ == 0)
{
v___x_2535_ = v_val_2529_;
v_isShared_2536_ = v_isSharedCheck_2645_;
goto v_resetjp_2534_;
}
else
{
lean_inc(v_n_2533_);
lean_dec(v_val_2529_);
v___x_2535_ = lean_box(0);
v_isShared_2536_ = v_isSharedCheck_2645_;
goto v_resetjp_2534_;
}
v_resetjp_2534_:
{
lean_object* v_mantissa_2537_; lean_object* v_exponent_2538_; uint8_t v_isNeg_2539_; 
v_mantissa_2537_ = lean_ctor_get(v_n_2533_, 0);
lean_inc(v_mantissa_2537_);
v_exponent_2538_ = lean_ctor_get(v_n_2533_, 1);
lean_inc(v_exponent_2538_);
lean_dec_ref(v_n_2533_);
v_isNeg_2539_ = lean_int_dec_lt(v_mantissa_2537_, v_intZero_2507_);
if (v_isNeg_2539_ == 0)
{
uint8_t v___x_2540_; 
v___x_2540_ = lean_nat_dec_eq(v_exponent_2538_, v_natZero_2506_);
lean_dec(v_exponent_2538_);
if (v___x_2540_ == 0)
{
lean_dec(v_mantissa_2537_);
lean_del_object(v___x_2535_);
lean_del_object(v___x_2531_);
lean_dec_ref(v_elems_2518_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2522_;
}
else
{
lean_object* v___x_2546_; lean_object* v___x_2547_; 
lean_del_object(v___x_2520_);
v___x_2546_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3));
v___x_2547_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2491_, v___x_2546_);
if (lean_obj_tag(v___x_2547_) == 1)
{
lean_object* v_val_2548_; lean_object* v___x_2550_; uint8_t v_isShared_2551_; uint8_t v_isSharedCheck_2644_; 
v_val_2548_ = lean_ctor_get(v___x_2547_, 0);
v_isSharedCheck_2644_ = !lean_is_exclusive(v___x_2547_);
if (v_isSharedCheck_2644_ == 0)
{
v___x_2550_ = v___x_2547_;
v_isShared_2551_ = v_isSharedCheck_2644_;
goto v_resetjp_2549_;
}
else
{
lean_inc(v_val_2548_);
lean_dec(v___x_2547_);
v___x_2550_ = lean_box(0);
v_isShared_2551_ = v_isSharedCheck_2644_;
goto v_resetjp_2549_;
}
v_resetjp_2549_:
{
if (lean_obj_tag(v_val_2548_) == 1)
{
uint8_t v_b_2552_; lean_object* v_nameMap_2553_; lean_object* v_a_2554_; lean_object* v___x_2555_; 
lean_del_object(v___x_2535_);
v_b_2552_ = lean_ctor_get_uint8(v_val_2548_, 0);
lean_dec_ref_known(v_val_2548_, 0);
v_nameMap_2553_ = lean_ctor_get(v_a_2492_, 1);
v_a_2554_ = lean_nat_abs(v_mantissa_2504_);
lean_dec(v_mantissa_2504_);
v___x_2555_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_2553_, v_a_2554_);
if (lean_obj_tag(v___x_2555_) == 1)
{
lean_object* v_val_2556_; lean_object* v___x_2558_; uint8_t v_isShared_2559_; uint8_t v_isSharedCheck_2634_; 
lean_dec(v_a_2554_);
lean_del_object(v___x_2550_);
lean_del_object(v___x_2531_);
v_val_2556_ = lean_ctor_get(v___x_2555_, 0);
v_isSharedCheck_2634_ = !lean_is_exclusive(v___x_2555_);
if (v_isSharedCheck_2634_ == 0)
{
v___x_2558_ = v___x_2555_;
v_isShared_2559_ = v_isSharedCheck_2634_;
goto v_resetjp_2557_;
}
else
{
lean_inc(v_val_2556_);
lean_dec(v___x_2555_);
v___x_2558_ = lean_box(0);
v_isShared_2559_ = v_isSharedCheck_2634_;
goto v_resetjp_2557_;
}
v_resetjp_2557_:
{
lean_object* v_a_2560_; lean_object* v___x_2561_; 
v_a_2560_ = lean_nat_abs(v_mantissa_2537_);
lean_dec(v_mantissa_2537_);
v___x_2561_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_2518_, v_a_2492_);
if (lean_obj_tag(v___x_2561_) == 0)
{
lean_object* v_a_2562_; lean_object* v___x_2564_; uint8_t v_isShared_2565_; uint8_t v_isSharedCheck_2625_; 
v_a_2562_ = lean_ctor_get(v___x_2561_, 0);
v_isSharedCheck_2625_ = !lean_is_exclusive(v___x_2561_);
if (v_isSharedCheck_2625_ == 0)
{
v___x_2564_ = v___x_2561_;
v_isShared_2565_ = v_isSharedCheck_2625_;
goto v_resetjp_2563_;
}
else
{
lean_inc(v_a_2562_);
lean_dec(v___x_2561_);
v___x_2564_ = lean_box(0);
v_isShared_2565_ = v_isSharedCheck_2625_;
goto v_resetjp_2563_;
}
v_resetjp_2563_:
{
lean_object* v_snd_2566_; lean_object* v_fst_2567_; lean_object* v___x_2569_; uint8_t v_isShared_2570_; uint8_t v_isSharedCheck_2624_; 
v_snd_2566_ = lean_ctor_get(v_a_2562_, 1);
v_fst_2567_ = lean_ctor_get(v_a_2562_, 0);
v_isSharedCheck_2624_ = !lean_is_exclusive(v_a_2562_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2569_ = v_a_2562_;
v_isShared_2570_ = v_isSharedCheck_2624_;
goto v_resetjp_2568_;
}
else
{
lean_inc(v_snd_2566_);
lean_inc(v_fst_2567_);
lean_dec(v_a_2562_);
v___x_2569_ = lean_box(0);
v_isShared_2570_ = v_isSharedCheck_2624_;
goto v_resetjp_2568_;
}
v_resetjp_2568_:
{
lean_object* v_stream_2571_; lean_object* v_nameMap_2572_; lean_object* v_levelMap_2573_; lean_object* v_exprMap_2574_; lean_object* v_recursorRuleMap_2575_; lean_object* v_constMap_2576_; lean_object* v_constOrder_2577_; lean_object* v___x_2579_; uint8_t v_isShared_2580_; uint8_t v_isSharedCheck_2623_; 
v_stream_2571_ = lean_ctor_get(v_snd_2566_, 0);
v_nameMap_2572_ = lean_ctor_get(v_snd_2566_, 1);
v_levelMap_2573_ = lean_ctor_get(v_snd_2566_, 2);
v_exprMap_2574_ = lean_ctor_get(v_snd_2566_, 3);
v_recursorRuleMap_2575_ = lean_ctor_get(v_snd_2566_, 4);
v_constMap_2576_ = lean_ctor_get(v_snd_2566_, 5);
v_constOrder_2577_ = lean_ctor_get(v_snd_2566_, 6);
v_isSharedCheck_2623_ = !lean_is_exclusive(v_snd_2566_);
if (v_isSharedCheck_2623_ == 0)
{
v___x_2579_ = v_snd_2566_;
v_isShared_2580_ = v_isSharedCheck_2623_;
goto v_resetjp_2578_;
}
else
{
lean_inc(v_constOrder_2577_);
lean_inc(v_constMap_2576_);
lean_inc(v_recursorRuleMap_2575_);
lean_inc(v_exprMap_2574_);
lean_inc(v_levelMap_2573_);
lean_inc(v_nameMap_2572_);
lean_inc(v_stream_2571_);
lean_dec(v_snd_2566_);
v___x_2579_ = lean_box(0);
v_isShared_2580_ = v_isSharedCheck_2623_;
goto v_resetjp_2578_;
}
v_resetjp_2578_:
{
lean_object* v___x_2581_; 
v___x_2581_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_2574_, v_a_2560_);
if (lean_obj_tag(v___x_2581_) == 1)
{
lean_object* v_val_2582_; lean_object* v___x_2584_; uint8_t v_isShared_2585_; uint8_t v_isSharedCheck_2613_; 
lean_dec(v_a_2560_);
lean_del_object(v___x_2558_);
v_val_2582_ = lean_ctor_get(v___x_2581_, 0);
v_isSharedCheck_2613_ = !lean_is_exclusive(v___x_2581_);
if (v_isSharedCheck_2613_ == 0)
{
v___x_2584_ = v___x_2581_;
v_isShared_2585_ = v_isSharedCheck_2613_;
goto v_resetjp_2583_;
}
else
{
lean_inc(v_val_2582_);
lean_dec(v___x_2581_);
v___x_2584_ = lean_box(0);
v_isShared_2585_ = v_isSharedCheck_2613_;
goto v_resetjp_2583_;
}
v_resetjp_2583_:
{
uint8_t v___x_2586_; 
v___x_2586_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_2576_, v_val_2556_);
if (v___x_2586_ == 0)
{
lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2590_; 
lean_inc(v_val_2556_);
v___x_2587_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2587_, 0, v_val_2556_);
lean_ctor_set(v___x_2587_, 1, v_fst_2567_);
lean_ctor_set(v___x_2587_, 2, v_val_2582_);
v___x_2588_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2588_, 0, v___x_2587_);
lean_ctor_set_uint8(v___x_2588_, sizeof(void*)*1, v_b_2552_);
if (v_isShared_2585_ == 0)
{
lean_ctor_set_tag(v___x_2584_, 0);
lean_ctor_set(v___x_2584_, 0, v___x_2588_);
v___x_2590_ = v___x_2584_;
goto v_reusejp_2589_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v___x_2588_);
v___x_2590_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2589_;
}
v_reusejp_2589_:
{
lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; lean_object* v___x_2595_; 
v___x_2591_ = lean_box(0);
lean_inc(v_val_2556_);
v___x_2592_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_2576_, v_val_2556_, v___x_2590_);
v___x_2593_ = lean_array_push(v_constOrder_2577_, v_val_2556_);
if (v_isShared_2580_ == 0)
{
lean_ctor_set(v___x_2579_, 6, v___x_2593_);
lean_ctor_set(v___x_2579_, 5, v___x_2592_);
v___x_2595_ = v___x_2579_;
goto v_reusejp_2594_;
}
else
{
lean_object* v_reuseFailAlloc_2602_; 
v_reuseFailAlloc_2602_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2602_, 0, v_stream_2571_);
lean_ctor_set(v_reuseFailAlloc_2602_, 1, v_nameMap_2572_);
lean_ctor_set(v_reuseFailAlloc_2602_, 2, v_levelMap_2573_);
lean_ctor_set(v_reuseFailAlloc_2602_, 3, v_exprMap_2574_);
lean_ctor_set(v_reuseFailAlloc_2602_, 4, v_recursorRuleMap_2575_);
lean_ctor_set(v_reuseFailAlloc_2602_, 5, v___x_2592_);
lean_ctor_set(v_reuseFailAlloc_2602_, 6, v___x_2593_);
v___x_2595_ = v_reuseFailAlloc_2602_;
goto v_reusejp_2594_;
}
v_reusejp_2594_:
{
lean_object* v___x_2597_; 
if (v_isShared_2570_ == 0)
{
lean_ctor_set(v___x_2569_, 1, v___x_2595_);
lean_ctor_set(v___x_2569_, 0, v___x_2591_);
v___x_2597_ = v___x_2569_;
goto v_reusejp_2596_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v___x_2591_);
lean_ctor_set(v_reuseFailAlloc_2601_, 1, v___x_2595_);
v___x_2597_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2596_;
}
v_reusejp_2596_:
{
lean_object* v___x_2599_; 
if (v_isShared_2565_ == 0)
{
lean_ctor_set(v___x_2564_, 0, v___x_2597_);
v___x_2599_ = v___x_2564_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v___x_2597_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
return v___x_2599_;
}
}
}
}
}
else
{
lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2608_; 
lean_dec(v_val_2582_);
lean_del_object(v___x_2579_);
lean_dec_ref(v_constOrder_2577_);
lean_dec_ref(v_constMap_2576_);
lean_dec_ref(v_recursorRuleMap_2575_);
lean_dec_ref(v_exprMap_2574_);
lean_dec_ref(v_levelMap_2573_);
lean_dec_ref(v_nameMap_2572_);
lean_dec_ref(v_stream_2571_);
lean_del_object(v___x_2569_);
lean_dec(v_fst_2567_);
v___x_2604_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_2605_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_2556_, v___x_2586_);
v___x_2606_ = lean_string_append(v___x_2604_, v___x_2605_);
lean_dec_ref(v___x_2605_);
if (v_isShared_2585_ == 0)
{
lean_ctor_set_tag(v___x_2584_, 18);
lean_ctor_set(v___x_2584_, 0, v___x_2606_);
v___x_2608_ = v___x_2584_;
goto v_reusejp_2607_;
}
else
{
lean_object* v_reuseFailAlloc_2612_; 
v_reuseFailAlloc_2612_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2612_, 0, v___x_2606_);
v___x_2608_ = v_reuseFailAlloc_2612_;
goto v_reusejp_2607_;
}
v_reusejp_2607_:
{
lean_object* v___x_2610_; 
if (v_isShared_2565_ == 0)
{
lean_ctor_set_tag(v___x_2564_, 1);
lean_ctor_set(v___x_2564_, 0, v___x_2608_);
v___x_2610_ = v___x_2564_;
goto v_reusejp_2609_;
}
else
{
lean_object* v_reuseFailAlloc_2611_; 
v_reuseFailAlloc_2611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2611_, 0, v___x_2608_);
v___x_2610_ = v_reuseFailAlloc_2611_;
goto v_reusejp_2609_;
}
v_reusejp_2609_:
{
return v___x_2610_;
}
}
}
}
}
else
{
lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2618_; 
lean_dec(v___x_2581_);
lean_del_object(v___x_2579_);
lean_dec_ref(v_constOrder_2577_);
lean_dec_ref(v_constMap_2576_);
lean_dec_ref(v_recursorRuleMap_2575_);
lean_dec_ref(v_exprMap_2574_);
lean_dec_ref(v_levelMap_2573_);
lean_dec_ref(v_nameMap_2572_);
lean_dec_ref(v_stream_2571_);
lean_del_object(v___x_2569_);
lean_dec(v_fst_2567_);
lean_dec(v_val_2556_);
v___x_2614_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2615_ = l_Nat_reprFast(v_a_2560_);
v___x_2616_ = lean_string_append(v___x_2614_, v___x_2615_);
lean_dec_ref(v___x_2615_);
if (v_isShared_2559_ == 0)
{
lean_ctor_set_tag(v___x_2558_, 18);
lean_ctor_set(v___x_2558_, 0, v___x_2616_);
v___x_2618_ = v___x_2558_;
goto v_reusejp_2617_;
}
else
{
lean_object* v_reuseFailAlloc_2622_; 
v_reuseFailAlloc_2622_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2622_, 0, v___x_2616_);
v___x_2618_ = v_reuseFailAlloc_2622_;
goto v_reusejp_2617_;
}
v_reusejp_2617_:
{
lean_object* v___x_2620_; 
if (v_isShared_2565_ == 0)
{
lean_ctor_set_tag(v___x_2564_, 1);
lean_ctor_set(v___x_2564_, 0, v___x_2618_);
v___x_2620_ = v___x_2564_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2621_; 
v_reuseFailAlloc_2621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2621_, 0, v___x_2618_);
v___x_2620_ = v_reuseFailAlloc_2621_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
return v___x_2620_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2626_; lean_object* v___x_2628_; uint8_t v_isShared_2629_; uint8_t v_isSharedCheck_2633_; 
lean_dec(v_a_2560_);
lean_del_object(v___x_2558_);
lean_dec(v_val_2556_);
v_a_2626_ = lean_ctor_get(v___x_2561_, 0);
v_isSharedCheck_2633_ = !lean_is_exclusive(v___x_2561_);
if (v_isSharedCheck_2633_ == 0)
{
v___x_2628_ = v___x_2561_;
v_isShared_2629_ = v_isSharedCheck_2633_;
goto v_resetjp_2627_;
}
else
{
lean_inc(v_a_2626_);
lean_dec(v___x_2561_);
v___x_2628_ = lean_box(0);
v_isShared_2629_ = v_isSharedCheck_2633_;
goto v_resetjp_2627_;
}
v_resetjp_2627_:
{
lean_object* v___x_2631_; 
if (v_isShared_2629_ == 0)
{
v___x_2631_ = v___x_2628_;
goto v_reusejp_2630_;
}
else
{
lean_object* v_reuseFailAlloc_2632_; 
v_reuseFailAlloc_2632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2632_, 0, v_a_2626_);
v___x_2631_ = v_reuseFailAlloc_2632_;
goto v_reusejp_2630_;
}
v_reusejp_2630_:
{
return v___x_2631_;
}
}
}
}
}
else
{
lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v___x_2637_; lean_object* v___x_2639_; 
lean_dec(v___x_2555_);
lean_dec(v_mantissa_2537_);
lean_dec_ref(v_elems_2518_);
lean_dec_ref(v_a_2492_);
v___x_2635_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_2636_ = l_Nat_reprFast(v_a_2554_);
v___x_2637_ = lean_string_append(v___x_2635_, v___x_2636_);
lean_dec_ref(v___x_2636_);
if (v_isShared_2551_ == 0)
{
lean_ctor_set_tag(v___x_2550_, 18);
lean_ctor_set(v___x_2550_, 0, v___x_2637_);
v___x_2639_ = v___x_2550_;
goto v_reusejp_2638_;
}
else
{
lean_object* v_reuseFailAlloc_2643_; 
v_reuseFailAlloc_2643_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2643_, 0, v___x_2637_);
v___x_2639_ = v_reuseFailAlloc_2643_;
goto v_reusejp_2638_;
}
v_reusejp_2638_:
{
lean_object* v___x_2641_; 
if (v_isShared_2532_ == 0)
{
lean_ctor_set(v___x_2531_, 0, v___x_2639_);
v___x_2641_ = v___x_2531_;
goto v_reusejp_2640_;
}
else
{
lean_object* v_reuseFailAlloc_2642_; 
v_reuseFailAlloc_2642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2642_, 0, v___x_2639_);
v___x_2641_ = v_reuseFailAlloc_2642_;
goto v_reusejp_2640_;
}
v_reusejp_2640_:
{
return v___x_2641_;
}
}
}
}
else
{
lean_del_object(v___x_2550_);
lean_dec(v_val_2548_);
lean_dec(v_mantissa_2537_);
lean_del_object(v___x_2531_);
lean_dec_ref(v_elems_2518_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2541_;
}
}
}
else
{
lean_dec(v___x_2547_);
lean_dec(v_mantissa_2537_);
lean_del_object(v___x_2531_);
lean_dec_ref(v_elems_2518_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2541_;
}
v___jp_2541_:
{
lean_object* v___x_2542_; lean_object* v___x_2544_; 
v___x_2542_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1));
if (v_isShared_2536_ == 0)
{
lean_ctor_set_tag(v___x_2535_, 1);
lean_ctor_set(v___x_2535_, 0, v___x_2542_);
v___x_2544_ = v___x_2535_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v___x_2542_);
v___x_2544_ = v_reuseFailAlloc_2545_;
goto v_reusejp_2543_;
}
v_reusejp_2543_:
{
return v___x_2544_;
}
}
}
}
else
{
lean_dec(v_exponent_2538_);
lean_dec(v_mantissa_2537_);
lean_del_object(v___x_2535_);
lean_del_object(v___x_2531_);
lean_dec_ref(v_elems_2518_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2522_;
}
}
}
else
{
lean_del_object(v___x_2531_);
lean_dec(v_val_2529_);
lean_dec_ref(v_elems_2518_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2522_;
}
}
}
else
{
lean_dec(v___x_2528_);
lean_dec_ref(v_elems_2518_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2522_;
}
v___jp_2522_:
{
lean_object* v___x_2523_; lean_object* v___x_2525_; 
v___x_2523_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1));
if (v_isShared_2521_ == 0)
{
lean_ctor_set_tag(v___x_2520_, 1);
lean_ctor_set(v___x_2520_, 0, v___x_2523_);
v___x_2525_ = v___x_2520_;
goto v_reusejp_2524_;
}
else
{
lean_object* v_reuseFailAlloc_2526_; 
v_reuseFailAlloc_2526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2526_, 0, v___x_2523_);
v___x_2525_ = v_reuseFailAlloc_2526_;
goto v_reusejp_2524_;
}
v_reusejp_2524_:
{
return v___x_2525_;
}
}
}
}
else
{
lean_dec(v_val_2517_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2510_;
}
}
else
{
lean_dec(v___x_2516_);
lean_dec(v_mantissa_2504_);
lean_dec_ref(v_a_2492_);
goto v___jp_2510_;
}
v___jp_2510_:
{
lean_object* v___x_2511_; lean_object* v___x_2513_; 
v___x_2511_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1));
if (v_isShared_2503_ == 0)
{
lean_ctor_set_tag(v___x_2502_, 1);
lean_ctor_set(v___x_2502_, 0, v___x_2511_);
v___x_2513_ = v___x_2502_;
goto v_reusejp_2512_;
}
else
{
lean_object* v_reuseFailAlloc_2514_; 
v_reuseFailAlloc_2514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2514_, 0, v___x_2511_);
v___x_2513_ = v_reuseFailAlloc_2514_;
goto v_reusejp_2512_;
}
v_reusejp_2512_:
{
return v___x_2513_;
}
}
}
}
else
{
lean_dec(v_exponent_2505_);
lean_dec(v_mantissa_2504_);
lean_del_object(v___x_2502_);
lean_dec_ref(v_a_2492_);
goto v___jp_2494_;
}
}
}
else
{
lean_dec(v_val_2499_);
lean_dec_ref(v_a_2492_);
goto v___jp_2494_;
}
}
else
{
lean_dec(v___x_2498_);
lean_dec_ref(v_a_2492_);
goto v___jp_2494_;
}
v___jp_2494_:
{
lean_object* v___x_2495_; lean_object* v___x_2496_; 
v___x_2495_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1));
v___x_2496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2495_);
return v___x_2496_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___boxed(lean_object* v_data_2649_, lean_object* v_a_2650_, lean_object* v_a_2651_){
_start:
{
lean_object* v_res_2652_; 
v_res_2652_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo(v_data_2649_, v_a_2650_);
lean_dec(v_data_2649_);
return v_res_2652_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0(lean_object* v_00_u03b2_2653_, lean_object* v_m_2654_, lean_object* v_a_2655_){
_start:
{
uint8_t v___x_2656_; 
v___x_2656_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_m_2654_, v_a_2655_);
return v___x_2656_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___boxed(lean_object* v_00_u03b2_2657_, lean_object* v_m_2658_, lean_object* v_a_2659_){
_start:
{
uint8_t v_res_2660_; lean_object* v_r_2661_; 
v_res_2660_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0(v_00_u03b2_2657_, v_m_2658_, v_a_2659_);
lean_dec(v_a_2659_);
lean_dec_ref(v_m_2658_);
v_r_2661_ = lean_box(v_res_2660_);
return v_r_2661_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1(lean_object* v_00_u03b2_2662_, lean_object* v_m_2663_, lean_object* v_a_2664_, lean_object* v_b_2665_){
_start:
{
lean_object* v___x_2666_; 
v___x_2666_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_m_2663_, v_a_2664_, v_b_2665_);
return v___x_2666_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0(lean_object* v_00_u03b2_2667_, lean_object* v_a_2668_, lean_object* v_x_2669_){
_start:
{
uint8_t v___x_2670_; 
v___x_2670_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___redArg(v_a_2668_, v_x_2669_);
return v___x_2670_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2671_, lean_object* v_a_2672_, lean_object* v_x_2673_){
_start:
{
uint8_t v_res_2674_; lean_object* v_r_2675_; 
v_res_2674_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0_spec__0(v_00_u03b2_2671_, v_a_2672_, v_x_2673_);
lean_dec(v_x_2673_);
lean_dec(v_a_2672_);
v_r_2675_ = lean_box(v_res_2674_);
return v_r_2675_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2(lean_object* v_00_u03b2_2676_, lean_object* v_data_2677_){
_start:
{
lean_object* v___x_2678_; 
v___x_2678_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2___redArg(v_data_2677_);
return v___x_2678_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__3(lean_object* v_00_u03b2_2679_, lean_object* v_a_2680_, lean_object* v_b_2681_, lean_object* v_x_2682_){
_start:
{
lean_object* v___x_2683_; 
v___x_2683_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__3___redArg(v_a_2680_, v_b_2681_, v_x_2682_);
return v___x_2683_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_2684_, lean_object* v_i_2685_, lean_object* v_source_2686_, lean_object* v_target_2687_){
_start:
{
lean_object* v___x_2688_; 
v___x_2688_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3___redArg(v_i_2685_, v_source_2686_, v_target_2687_);
return v___x_2688_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3_spec__4(lean_object* v_00_u03b2_2689_, lean_object* v_x_2690_, lean_object* v_x_2691_){
_start:
{
lean_object* v___x_2692_; 
v___x_2692_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1_spec__2_spec__3_spec__4___redArg(v_x_2690_, v_x_2691_);
return v___x_2692_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo(lean_object* v_data_2706_, lean_object* v_a_2707_){
_start:
{
lean_object* v___x_2712_; lean_object* v___x_2713_; 
v___x_2712_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_2713_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2706_, v___x_2712_);
if (lean_obj_tag(v___x_2713_) == 1)
{
lean_object* v_val_2714_; 
v_val_2714_ = lean_ctor_get(v___x_2713_, 0);
lean_inc(v_val_2714_);
lean_dec_ref_known(v___x_2713_, 1);
if (lean_obj_tag(v_val_2714_) == 2)
{
lean_object* v_n_2715_; lean_object* v___x_2717_; uint8_t v_isShared_2718_; uint8_t v_isSharedCheck_2990_; 
v_n_2715_ = lean_ctor_get(v_val_2714_, 0);
v_isSharedCheck_2990_ = !lean_is_exclusive(v_val_2714_);
if (v_isSharedCheck_2990_ == 0)
{
v___x_2717_ = v_val_2714_;
v_isShared_2718_ = v_isSharedCheck_2990_;
goto v_resetjp_2716_;
}
else
{
lean_inc(v_n_2715_);
lean_dec(v_val_2714_);
v___x_2717_ = lean_box(0);
v_isShared_2718_ = v_isSharedCheck_2990_;
goto v_resetjp_2716_;
}
v_resetjp_2716_:
{
lean_object* v_mantissa_2719_; lean_object* v_exponent_2720_; lean_object* v_natZero_2721_; lean_object* v_intZero_2722_; uint8_t v_isNeg_2723_; 
v_mantissa_2719_ = lean_ctor_get(v_n_2715_, 0);
lean_inc(v_mantissa_2719_);
v_exponent_2720_ = lean_ctor_get(v_n_2715_, 1);
lean_inc(v_exponent_2720_);
lean_dec_ref(v_n_2715_);
v_natZero_2721_ = lean_unsigned_to_nat(0u);
v_intZero_2722_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_2723_ = lean_int_dec_lt(v_mantissa_2719_, v_intZero_2722_);
if (v_isNeg_2723_ == 0)
{
uint8_t v___x_2724_; 
v___x_2724_ = lean_nat_dec_eq(v_exponent_2720_, v_natZero_2721_);
lean_dec(v_exponent_2720_);
if (v___x_2724_ == 0)
{
lean_dec(v_mantissa_2719_);
lean_del_object(v___x_2717_);
lean_dec_ref(v_a_2707_);
goto v___jp_2709_;
}
else
{
lean_object* v___x_2730_; lean_object* v___x_2731_; 
v___x_2730_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_2731_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2706_, v___x_2730_);
if (lean_obj_tag(v___x_2731_) == 1)
{
lean_object* v_val_2732_; 
v_val_2732_ = lean_ctor_get(v___x_2731_, 0);
lean_inc(v_val_2732_);
lean_dec_ref_known(v___x_2731_, 1);
if (lean_obj_tag(v_val_2732_) == 4)
{
lean_object* v_elems_2733_; lean_object* v___x_2735_; uint8_t v_isShared_2736_; uint8_t v_isSharedCheck_2989_; 
lean_del_object(v___x_2717_);
v_elems_2733_ = lean_ctor_get(v_val_2732_, 0);
v_isSharedCheck_2989_ = !lean_is_exclusive(v_val_2732_);
if (v_isSharedCheck_2989_ == 0)
{
v___x_2735_ = v_val_2732_;
v_isShared_2736_ = v_isSharedCheck_2989_;
goto v_resetjp_2734_;
}
else
{
lean_inc(v_elems_2733_);
lean_dec(v_val_2732_);
v___x_2735_ = lean_box(0);
v_isShared_2736_ = v_isSharedCheck_2989_;
goto v_resetjp_2734_;
}
v_resetjp_2734_:
{
lean_object* v___x_2742_; lean_object* v___x_2743_; 
v___x_2742_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_2743_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2706_, v___x_2742_);
if (lean_obj_tag(v___x_2743_) == 1)
{
lean_object* v_val_2744_; 
v_val_2744_ = lean_ctor_get(v___x_2743_, 0);
lean_inc(v_val_2744_);
lean_dec_ref_known(v___x_2743_, 1);
if (lean_obj_tag(v_val_2744_) == 2)
{
lean_object* v_n_2745_; lean_object* v___x_2747_; uint8_t v_isShared_2748_; uint8_t v_isSharedCheck_2988_; 
v_n_2745_ = lean_ctor_get(v_val_2744_, 0);
v_isSharedCheck_2988_ = !lean_is_exclusive(v_val_2744_);
if (v_isSharedCheck_2988_ == 0)
{
v___x_2747_ = v_val_2744_;
v_isShared_2748_ = v_isSharedCheck_2988_;
goto v_resetjp_2746_;
}
else
{
lean_inc(v_n_2745_);
lean_dec(v_val_2744_);
v___x_2747_ = lean_box(0);
v_isShared_2748_ = v_isSharedCheck_2988_;
goto v_resetjp_2746_;
}
v_resetjp_2746_:
{
lean_object* v_mantissa_2749_; lean_object* v_exponent_2750_; uint8_t v_isNeg_2751_; 
v_mantissa_2749_ = lean_ctor_get(v_n_2745_, 0);
lean_inc(v_mantissa_2749_);
v_exponent_2750_ = lean_ctor_get(v_n_2745_, 1);
lean_inc(v_exponent_2750_);
lean_dec_ref(v_n_2745_);
v_isNeg_2751_ = lean_int_dec_lt(v_mantissa_2749_, v_intZero_2722_);
if (v_isNeg_2751_ == 0)
{
uint8_t v___x_2752_; 
v___x_2752_ = lean_nat_dec_eq(v_exponent_2750_, v_natZero_2721_);
lean_dec(v_exponent_2750_);
if (v___x_2752_ == 0)
{
lean_dec(v_mantissa_2749_);
lean_del_object(v___x_2747_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2737_;
}
else
{
lean_object* v___x_2758_; lean_object* v___x_2759_; 
lean_del_object(v___x_2735_);
v___x_2758_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__2));
v___x_2759_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2706_, v___x_2758_);
if (lean_obj_tag(v___x_2759_) == 1)
{
lean_object* v_val_2760_; 
v_val_2760_ = lean_ctor_get(v___x_2759_, 0);
lean_inc(v_val_2760_);
lean_dec_ref_known(v___x_2759_, 1);
if (lean_obj_tag(v_val_2760_) == 2)
{
lean_object* v_n_2761_; lean_object* v___x_2763_; uint8_t v_isShared_2764_; uint8_t v_isSharedCheck_2987_; 
v_n_2761_ = lean_ctor_get(v_val_2760_, 0);
v_isSharedCheck_2987_ = !lean_is_exclusive(v_val_2760_);
if (v_isSharedCheck_2987_ == 0)
{
v___x_2763_ = v_val_2760_;
v_isShared_2764_ = v_isSharedCheck_2987_;
goto v_resetjp_2762_;
}
else
{
lean_inc(v_n_2761_);
lean_dec(v_val_2760_);
v___x_2763_ = lean_box(0);
v_isShared_2764_ = v_isSharedCheck_2987_;
goto v_resetjp_2762_;
}
v_resetjp_2762_:
{
lean_object* v_mantissa_2765_; lean_object* v_exponent_2766_; uint8_t v_isNeg_2767_; 
v_mantissa_2765_ = lean_ctor_get(v_n_2761_, 0);
lean_inc(v_mantissa_2765_);
v_exponent_2766_ = lean_ctor_get(v_n_2761_, 1);
lean_inc(v_exponent_2766_);
lean_dec_ref(v_n_2761_);
v_isNeg_2767_ = lean_int_dec_lt(v_mantissa_2765_, v_intZero_2722_);
if (v_isNeg_2767_ == 0)
{
uint8_t v___x_2768_; 
v___x_2768_ = lean_nat_dec_eq(v_exponent_2766_, v_natZero_2721_);
lean_dec(v_exponent_2766_);
if (v___x_2768_ == 0)
{
lean_dec(v_mantissa_2765_);
lean_del_object(v___x_2763_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2753_;
}
else
{
lean_object* v___x_2769_; lean_object* v___x_2770_; 
lean_del_object(v___x_2747_);
v___x_2769_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__2));
v___x_2770_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2706_, v___x_2769_);
if (lean_obj_tag(v___x_2770_) == 1)
{
lean_object* v_val_2771_; lean_object* v___x_2773_; uint8_t v_isShared_2774_; uint8_t v_isSharedCheck_2982_; 
lean_del_object(v___x_2763_);
v_val_2771_ = lean_ctor_get(v___x_2770_, 0);
v_isSharedCheck_2982_ = !lean_is_exclusive(v___x_2770_);
if (v_isSharedCheck_2982_ == 0)
{
v___x_2773_ = v___x_2770_;
v_isShared_2774_ = v_isSharedCheck_2982_;
goto v_resetjp_2772_;
}
else
{
lean_inc(v_val_2771_);
lean_dec(v___x_2770_);
v___x_2773_ = lean_box(0);
v_isShared_2774_ = v_isSharedCheck_2982_;
goto v_resetjp_2772_;
}
v_resetjp_2772_:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; 
v___x_2780_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__3));
v___x_2781_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2706_, v___x_2780_);
if (lean_obj_tag(v___x_2781_) == 1)
{
lean_object* v_val_2782_; 
v_val_2782_ = lean_ctor_get(v___x_2781_, 0);
lean_inc(v_val_2782_);
lean_dec_ref_known(v___x_2781_, 1);
if (lean_obj_tag(v_val_2782_) == 3)
{
lean_object* v_s_2783_; lean_object* v___x_2785_; uint8_t v_isShared_2786_; uint8_t v_isSharedCheck_2981_; 
lean_del_object(v___x_2773_);
v_s_2783_ = lean_ctor_get(v_val_2782_, 0);
v_isSharedCheck_2981_ = !lean_is_exclusive(v_val_2782_);
if (v_isSharedCheck_2981_ == 0)
{
v___x_2785_ = v_val_2782_;
v_isShared_2786_ = v_isSharedCheck_2981_;
goto v_resetjp_2784_;
}
else
{
lean_inc(v_s_2783_);
lean_dec(v_val_2782_);
v___x_2785_ = lean_box(0);
v_isShared_2786_ = v_isSharedCheck_2981_;
goto v_resetjp_2784_;
}
v_resetjp_2784_:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; 
v___x_2792_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4));
v___x_2793_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2706_, v___x_2792_);
if (lean_obj_tag(v___x_2793_) == 1)
{
lean_object* v_val_2794_; lean_object* v___x_2796_; uint8_t v_isShared_2797_; uint8_t v_isSharedCheck_2980_; 
v_val_2794_ = lean_ctor_get(v___x_2793_, 0);
v_isSharedCheck_2980_ = !lean_is_exclusive(v___x_2793_);
if (v_isSharedCheck_2980_ == 0)
{
v___x_2796_ = v___x_2793_;
v_isShared_2797_ = v_isSharedCheck_2980_;
goto v_resetjp_2795_;
}
else
{
lean_inc(v_val_2794_);
lean_dec(v___x_2793_);
v___x_2796_ = lean_box(0);
v_isShared_2797_ = v_isSharedCheck_2980_;
goto v_resetjp_2795_;
}
v_resetjp_2795_:
{
if (lean_obj_tag(v_val_2794_) == 4)
{
lean_object* v_elems_2798_; lean_object* v___x_2800_; uint8_t v_isShared_2801_; uint8_t v_isSharedCheck_2979_; 
lean_del_object(v___x_2785_);
v_elems_2798_ = lean_ctor_get(v_val_2794_, 0);
v_isSharedCheck_2979_ = !lean_is_exclusive(v_val_2794_);
if (v_isSharedCheck_2979_ == 0)
{
v___x_2800_ = v_val_2794_;
v_isShared_2801_ = v_isSharedCheck_2979_;
goto v_resetjp_2799_;
}
else
{
lean_inc(v_elems_2798_);
lean_dec(v_val_2794_);
v___x_2800_ = lean_box(0);
v_isShared_2801_ = v_isSharedCheck_2979_;
goto v_resetjp_2799_;
}
v_resetjp_2799_:
{
lean_object* v_nameMap_2802_; lean_object* v_a_2803_; lean_object* v___x_2804_; 
v_nameMap_2802_ = lean_ctor_get(v_a_2707_, 1);
v_a_2803_ = lean_nat_abs(v_mantissa_2719_);
lean_dec(v_mantissa_2719_);
v___x_2804_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_2802_, v_a_2803_);
if (lean_obj_tag(v___x_2804_) == 1)
{
lean_object* v_val_2805_; lean_object* v___x_2807_; uint8_t v_isShared_2808_; uint8_t v_isSharedCheck_2969_; 
lean_dec(v_a_2803_);
v_val_2805_ = lean_ctor_get(v___x_2804_, 0);
v_isSharedCheck_2969_ = !lean_is_exclusive(v___x_2804_);
if (v_isSharedCheck_2969_ == 0)
{
v___x_2807_ = v___x_2804_;
v_isShared_2808_ = v_isSharedCheck_2969_;
goto v_resetjp_2806_;
}
else
{
lean_inc(v_val_2805_);
lean_dec(v___x_2804_);
v___x_2807_ = lean_box(0);
v_isShared_2808_ = v_isSharedCheck_2969_;
goto v_resetjp_2806_;
}
v_resetjp_2806_:
{
lean_object* v_a_2819_; lean_object* v_a_2820_; lean_object* v___x_2821_; 
v_a_2819_ = lean_nat_abs(v_mantissa_2749_);
lean_dec(v_mantissa_2749_);
v_a_2820_ = lean_nat_abs(v_mantissa_2765_);
lean_dec(v_mantissa_2765_);
v___x_2821_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_2733_, v_a_2707_);
if (lean_obj_tag(v___x_2821_) == 0)
{
lean_object* v_a_2822_; lean_object* v___x_2824_; uint8_t v_isShared_2825_; uint8_t v_isSharedCheck_2960_; 
v_a_2822_ = lean_ctor_get(v___x_2821_, 0);
v_isSharedCheck_2960_ = !lean_is_exclusive(v___x_2821_);
if (v_isSharedCheck_2960_ == 0)
{
v___x_2824_ = v___x_2821_;
v_isShared_2825_ = v_isSharedCheck_2960_;
goto v_resetjp_2823_;
}
else
{
lean_inc(v_a_2822_);
lean_dec(v___x_2821_);
v___x_2824_ = lean_box(0);
v_isShared_2825_ = v_isSharedCheck_2960_;
goto v_resetjp_2823_;
}
v_resetjp_2823_:
{
lean_object* v_snd_2826_; lean_object* v_fst_2827_; lean_object* v_exprMap_2828_; lean_object* v___x_2829_; 
v_snd_2826_ = lean_ctor_get(v_a_2822_, 1);
lean_inc(v_snd_2826_);
v_fst_2827_ = lean_ctor_get(v_a_2822_, 0);
lean_inc(v_fst_2827_);
lean_dec(v_a_2822_);
v_exprMap_2828_ = lean_ctor_get(v_snd_2826_, 3);
v___x_2829_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_2828_, v_a_2819_);
if (lean_obj_tag(v___x_2829_) == 1)
{
lean_object* v_val_2830_; lean_object* v___x_2832_; uint8_t v_isShared_2833_; uint8_t v_isSharedCheck_2950_; 
lean_dec(v_a_2819_);
lean_del_object(v___x_2796_);
v_val_2830_ = lean_ctor_get(v___x_2829_, 0);
v_isSharedCheck_2950_ = !lean_is_exclusive(v___x_2829_);
if (v_isSharedCheck_2950_ == 0)
{
v___x_2832_ = v___x_2829_;
v_isShared_2833_ = v_isSharedCheck_2950_;
goto v_resetjp_2831_;
}
else
{
lean_inc(v_val_2830_);
lean_dec(v___x_2829_);
v___x_2832_ = lean_box(0);
v_isShared_2833_ = v_isSharedCheck_2950_;
goto v_resetjp_2831_;
}
v_resetjp_2831_:
{
lean_object* v___x_2834_; 
v___x_2834_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_2828_, v_a_2820_);
if (lean_obj_tag(v___x_2834_) == 1)
{
lean_object* v_val_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2940_; 
lean_dec(v_a_2820_);
v_val_2835_ = lean_ctor_get(v___x_2834_, 0);
v_isSharedCheck_2940_ = !lean_is_exclusive(v___x_2834_);
if (v_isSharedCheck_2940_ == 0)
{
v___x_2837_ = v___x_2834_;
v_isShared_2838_ = v_isSharedCheck_2940_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_val_2835_);
lean_dec(v___x_2834_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2940_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___y_2840_; uint8_t v_safety_2841_; lean_object* v___y_2842_; lean_object* v_hints_2902_; lean_object* v___y_2903_; 
switch(lean_obj_tag(v_val_2771_))
{
case 3:
{
lean_object* v_s_2921_; lean_object* v___x_2922_; uint8_t v___x_2923_; 
lean_del_object(v___x_2807_);
v_s_2921_ = lean_ctor_get(v_val_2771_, 0);
lean_inc_ref(v_s_2921_);
lean_dec_ref_known(v_val_2771_, 1);
v___x_2922_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__9));
v___x_2923_ = lean_string_dec_eq(v_s_2921_, v___x_2922_);
if (v___x_2923_ == 0)
{
lean_object* v___x_2924_; uint8_t v___x_2925_; 
v___x_2924_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__10));
v___x_2925_ = lean_string_dec_eq(v_s_2921_, v___x_2924_);
lean_dec_ref(v_s_2921_);
if (v___x_2925_ == 0)
{
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_del_object(v___x_2832_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_del_object(v___x_2824_);
lean_dec(v_val_2805_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
goto v___jp_2814_;
}
else
{
lean_object* v___x_2926_; 
lean_del_object(v___x_2800_);
v___x_2926_ = lean_box(1);
v_hints_2902_ = v___x_2926_;
v___y_2903_ = v_snd_2826_;
goto v___jp_2901_;
}
}
else
{
lean_object* v___x_2927_; 
lean_dec_ref(v_s_2921_);
lean_del_object(v___x_2800_);
v___x_2927_ = lean_box(0);
v_hints_2902_ = v___x_2927_;
v___y_2903_ = v_snd_2826_;
goto v___jp_2901_;
}
}
case 5:
{
lean_object* v_kvPairs_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; 
lean_del_object(v___x_2800_);
v_kvPairs_2928_ = lean_ctor_get(v_val_2771_, 0);
lean_inc(v_kvPairs_2928_);
lean_dec_ref_known(v_val_2771_, 1);
v___x_2929_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__11));
v___x_2930_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_2928_, v___x_2929_);
lean_dec(v_kvPairs_2928_);
if (lean_obj_tag(v___x_2930_) == 1)
{
lean_object* v_val_2931_; 
v_val_2931_ = lean_ctor_get(v___x_2930_, 0);
lean_inc(v_val_2931_);
lean_dec_ref_known(v___x_2930_, 1);
if (lean_obj_tag(v_val_2931_) == 2)
{
lean_object* v_n_2932_; lean_object* v_mantissa_2933_; lean_object* v_exponent_2934_; uint8_t v_isNeg_2935_; 
v_n_2932_ = lean_ctor_get(v_val_2931_, 0);
lean_inc_ref(v_n_2932_);
lean_dec_ref_known(v_val_2931_, 1);
v_mantissa_2933_ = lean_ctor_get(v_n_2932_, 0);
lean_inc(v_mantissa_2933_);
v_exponent_2934_ = lean_ctor_get(v_n_2932_, 1);
lean_inc(v_exponent_2934_);
lean_dec_ref(v_n_2932_);
v_isNeg_2935_ = lean_int_dec_lt(v_mantissa_2933_, v_intZero_2722_);
if (v_isNeg_2935_ == 0)
{
uint8_t v___x_2936_; 
v___x_2936_ = lean_nat_dec_eq(v_exponent_2934_, v_natZero_2721_);
lean_dec(v_exponent_2934_);
if (v___x_2936_ == 0)
{
lean_dec(v_mantissa_2933_);
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_del_object(v___x_2832_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_del_object(v___x_2824_);
lean_dec(v_val_2805_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
goto v___jp_2809_;
}
else
{
lean_object* v_a_2937_; uint32_t v___x_2938_; lean_object* v___x_2939_; 
lean_del_object(v___x_2807_);
v_a_2937_ = lean_nat_abs(v_mantissa_2933_);
lean_dec(v_mantissa_2933_);
v___x_2938_ = lean_uint32_of_nat(v_a_2937_);
lean_dec(v_a_2937_);
v___x_2939_ = lean_alloc_ctor(2, 0, 4);
lean_ctor_set_uint32(v___x_2939_, 0, v___x_2938_);
v_hints_2902_ = v___x_2939_;
v___y_2903_ = v_snd_2826_;
goto v___jp_2901_;
}
}
else
{
lean_dec(v_exponent_2934_);
lean_dec(v_mantissa_2933_);
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_del_object(v___x_2832_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_del_object(v___x_2824_);
lean_dec(v_val_2805_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
goto v___jp_2809_;
}
}
else
{
lean_dec(v_val_2931_);
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_del_object(v___x_2832_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_del_object(v___x_2824_);
lean_dec(v_val_2805_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
goto v___jp_2809_;
}
}
else
{
lean_dec(v___x_2930_);
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_del_object(v___x_2832_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_del_object(v___x_2824_);
lean_dec(v_val_2805_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
goto v___jp_2809_;
}
}
default: 
{
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_del_object(v___x_2832_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_del_object(v___x_2824_);
lean_del_object(v___x_2807_);
lean_dec(v_val_2805_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
lean_dec(v_val_2771_);
goto v___jp_2814_;
}
}
v___jp_2839_:
{
lean_object* v___x_2843_; 
v___x_2843_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_2798_, v___y_2842_);
if (lean_obj_tag(v___x_2843_) == 0)
{
lean_object* v_a_2844_; lean_object* v___x_2846_; uint8_t v_isShared_2847_; uint8_t v_isSharedCheck_2892_; 
v_a_2844_ = lean_ctor_get(v___x_2843_, 0);
v_isSharedCheck_2892_ = !lean_is_exclusive(v___x_2843_);
if (v_isSharedCheck_2892_ == 0)
{
v___x_2846_ = v___x_2843_;
v_isShared_2847_ = v_isSharedCheck_2892_;
goto v_resetjp_2845_;
}
else
{
lean_inc(v_a_2844_);
lean_dec(v___x_2843_);
v___x_2846_ = lean_box(0);
v_isShared_2847_ = v_isSharedCheck_2892_;
goto v_resetjp_2845_;
}
v_resetjp_2845_:
{
lean_object* v_snd_2848_; lean_object* v_fst_2849_; lean_object* v___x_2851_; uint8_t v_isShared_2852_; uint8_t v_isSharedCheck_2891_; 
v_snd_2848_ = lean_ctor_get(v_a_2844_, 1);
v_fst_2849_ = lean_ctor_get(v_a_2844_, 0);
v_isSharedCheck_2891_ = !lean_is_exclusive(v_a_2844_);
if (v_isSharedCheck_2891_ == 0)
{
v___x_2851_ = v_a_2844_;
v_isShared_2852_ = v_isSharedCheck_2891_;
goto v_resetjp_2850_;
}
else
{
lean_inc(v_snd_2848_);
lean_inc(v_fst_2849_);
lean_dec(v_a_2844_);
v___x_2851_ = lean_box(0);
v_isShared_2852_ = v_isSharedCheck_2891_;
goto v_resetjp_2850_;
}
v_resetjp_2850_:
{
lean_object* v_stream_2853_; lean_object* v_nameMap_2854_; lean_object* v_levelMap_2855_; lean_object* v_exprMap_2856_; lean_object* v_recursorRuleMap_2857_; lean_object* v_constMap_2858_; lean_object* v_constOrder_2859_; lean_object* v___x_2861_; uint8_t v_isShared_2862_; uint8_t v_isSharedCheck_2890_; 
v_stream_2853_ = lean_ctor_get(v_snd_2848_, 0);
v_nameMap_2854_ = lean_ctor_get(v_snd_2848_, 1);
v_levelMap_2855_ = lean_ctor_get(v_snd_2848_, 2);
v_exprMap_2856_ = lean_ctor_get(v_snd_2848_, 3);
v_recursorRuleMap_2857_ = lean_ctor_get(v_snd_2848_, 4);
v_constMap_2858_ = lean_ctor_get(v_snd_2848_, 5);
v_constOrder_2859_ = lean_ctor_get(v_snd_2848_, 6);
v_isSharedCheck_2890_ = !lean_is_exclusive(v_snd_2848_);
if (v_isSharedCheck_2890_ == 0)
{
v___x_2861_ = v_snd_2848_;
v_isShared_2862_ = v_isSharedCheck_2890_;
goto v_resetjp_2860_;
}
else
{
lean_inc(v_constOrder_2859_);
lean_inc(v_constMap_2858_);
lean_inc(v_recursorRuleMap_2857_);
lean_inc(v_exprMap_2856_);
lean_inc(v_levelMap_2855_);
lean_inc(v_nameMap_2854_);
lean_inc(v_stream_2853_);
lean_dec(v_snd_2848_);
v___x_2861_ = lean_box(0);
v_isShared_2862_ = v_isSharedCheck_2890_;
goto v_resetjp_2860_;
}
v_resetjp_2860_:
{
uint8_t v___x_2863_; 
v___x_2863_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_2858_, v_val_2805_);
if (v___x_2863_ == 0)
{
lean_object* v___x_2864_; lean_object* v___x_2865_; lean_object* v___x_2867_; 
lean_inc(v_val_2805_);
v___x_2864_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2864_, 0, v_val_2805_);
lean_ctor_set(v___x_2864_, 1, v_fst_2827_);
lean_ctor_set(v___x_2864_, 2, v_val_2830_);
v___x_2865_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v___x_2865_, 0, v___x_2864_);
lean_ctor_set(v___x_2865_, 1, v_val_2835_);
lean_ctor_set(v___x_2865_, 2, v___y_2840_);
lean_ctor_set(v___x_2865_, 3, v_fst_2849_);
lean_ctor_set_uint8(v___x_2865_, sizeof(void*)*4, v_safety_2841_);
if (v_isShared_2838_ == 0)
{
lean_ctor_set(v___x_2837_, 0, v___x_2865_);
v___x_2867_ = v___x_2837_;
goto v_reusejp_2866_;
}
else
{
lean_object* v_reuseFailAlloc_2880_; 
v_reuseFailAlloc_2880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2880_, 0, v___x_2865_);
v___x_2867_ = v_reuseFailAlloc_2880_;
goto v_reusejp_2866_;
}
v_reusejp_2866_:
{
lean_object* v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2872_; 
v___x_2868_ = lean_box(0);
lean_inc(v_val_2805_);
v___x_2869_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_2858_, v_val_2805_, v___x_2867_);
v___x_2870_ = lean_array_push(v_constOrder_2859_, v_val_2805_);
if (v_isShared_2862_ == 0)
{
lean_ctor_set(v___x_2861_, 6, v___x_2870_);
lean_ctor_set(v___x_2861_, 5, v___x_2869_);
v___x_2872_ = v___x_2861_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2879_; 
v_reuseFailAlloc_2879_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_2879_, 0, v_stream_2853_);
lean_ctor_set(v_reuseFailAlloc_2879_, 1, v_nameMap_2854_);
lean_ctor_set(v_reuseFailAlloc_2879_, 2, v_levelMap_2855_);
lean_ctor_set(v_reuseFailAlloc_2879_, 3, v_exprMap_2856_);
lean_ctor_set(v_reuseFailAlloc_2879_, 4, v_recursorRuleMap_2857_);
lean_ctor_set(v_reuseFailAlloc_2879_, 5, v___x_2869_);
lean_ctor_set(v_reuseFailAlloc_2879_, 6, v___x_2870_);
v___x_2872_ = v_reuseFailAlloc_2879_;
goto v_reusejp_2871_;
}
v_reusejp_2871_:
{
lean_object* v___x_2874_; 
if (v_isShared_2852_ == 0)
{
lean_ctor_set(v___x_2851_, 1, v___x_2872_);
lean_ctor_set(v___x_2851_, 0, v___x_2868_);
v___x_2874_ = v___x_2851_;
goto v_reusejp_2873_;
}
else
{
lean_object* v_reuseFailAlloc_2878_; 
v_reuseFailAlloc_2878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2878_, 0, v___x_2868_);
lean_ctor_set(v_reuseFailAlloc_2878_, 1, v___x_2872_);
v___x_2874_ = v_reuseFailAlloc_2878_;
goto v_reusejp_2873_;
}
v_reusejp_2873_:
{
lean_object* v___x_2876_; 
if (v_isShared_2847_ == 0)
{
lean_ctor_set(v___x_2846_, 0, v___x_2874_);
v___x_2876_ = v___x_2846_;
goto v_reusejp_2875_;
}
else
{
lean_object* v_reuseFailAlloc_2877_; 
v_reuseFailAlloc_2877_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2877_, 0, v___x_2874_);
v___x_2876_ = v_reuseFailAlloc_2877_;
goto v_reusejp_2875_;
}
v_reusejp_2875_:
{
return v___x_2876_;
}
}
}
}
}
else
{
lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2885_; 
lean_del_object(v___x_2861_);
lean_dec_ref(v_constOrder_2859_);
lean_dec_ref(v_constMap_2858_);
lean_dec_ref(v_recursorRuleMap_2857_);
lean_dec_ref(v_exprMap_2856_);
lean_dec_ref(v_levelMap_2855_);
lean_dec_ref(v_nameMap_2854_);
lean_dec_ref(v_stream_2853_);
lean_del_object(v___x_2851_);
lean_dec(v_fst_2849_);
lean_dec(v___y_2840_);
lean_dec(v_val_2835_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
v___x_2881_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_2882_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_2805_, v___x_2863_);
v___x_2883_ = lean_string_append(v___x_2881_, v___x_2882_);
lean_dec_ref(v___x_2882_);
if (v_isShared_2838_ == 0)
{
lean_ctor_set_tag(v___x_2837_, 18);
lean_ctor_set(v___x_2837_, 0, v___x_2883_);
v___x_2885_ = v___x_2837_;
goto v_reusejp_2884_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v___x_2883_);
v___x_2885_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2884_;
}
v_reusejp_2884_:
{
lean_object* v___x_2887_; 
if (v_isShared_2847_ == 0)
{
lean_ctor_set_tag(v___x_2846_, 1);
lean_ctor_set(v___x_2846_, 0, v___x_2885_);
v___x_2887_ = v___x_2846_;
goto v_reusejp_2886_;
}
else
{
lean_object* v_reuseFailAlloc_2888_; 
v_reuseFailAlloc_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2888_, 0, v___x_2885_);
v___x_2887_ = v_reuseFailAlloc_2888_;
goto v_reusejp_2886_;
}
v_reusejp_2886_:
{
return v___x_2887_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2893_; lean_object* v___x_2895_; uint8_t v_isShared_2896_; uint8_t v_isSharedCheck_2900_; 
lean_dec(v___y_2840_);
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_val_2805_);
v_a_2893_ = lean_ctor_get(v___x_2843_, 0);
v_isSharedCheck_2900_ = !lean_is_exclusive(v___x_2843_);
if (v_isSharedCheck_2900_ == 0)
{
v___x_2895_ = v___x_2843_;
v_isShared_2896_ = v_isSharedCheck_2900_;
goto v_resetjp_2894_;
}
else
{
lean_inc(v_a_2893_);
lean_dec(v___x_2843_);
v___x_2895_ = lean_box(0);
v_isShared_2896_ = v_isSharedCheck_2900_;
goto v_resetjp_2894_;
}
v_resetjp_2894_:
{
lean_object* v___x_2898_; 
if (v_isShared_2896_ == 0)
{
v___x_2898_ = v___x_2895_;
goto v_reusejp_2897_;
}
else
{
lean_object* v_reuseFailAlloc_2899_; 
v_reuseFailAlloc_2899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2899_, 0, v_a_2893_);
v___x_2898_ = v_reuseFailAlloc_2899_;
goto v_reusejp_2897_;
}
v_reusejp_2897_:
{
return v___x_2898_;
}
}
}
}
v___jp_2901_:
{
lean_object* v___x_2904_; uint8_t v___x_2905_; 
v___x_2904_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__5));
v___x_2905_ = lean_string_dec_eq(v_s_2783_, v___x_2904_);
if (v___x_2905_ == 0)
{
lean_object* v___x_2906_; uint8_t v___x_2907_; 
v___x_2906_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__6));
v___x_2907_ = lean_string_dec_eq(v_s_2783_, v___x_2906_);
if (v___x_2907_ == 0)
{
lean_object* v___x_2908_; uint8_t v___x_2909_; 
v___x_2908_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__7));
v___x_2909_ = lean_string_dec_eq(v_s_2783_, v___x_2908_);
if (v___x_2909_ == 0)
{
lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2913_; 
lean_dec_ref(v___y_2903_);
lean_dec(v_hints_2902_);
lean_del_object(v___x_2837_);
lean_dec(v_val_2835_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_val_2805_);
lean_dec_ref(v_elems_2798_);
v___x_2910_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__8));
v___x_2911_ = lean_string_append(v___x_2910_, v_s_2783_);
lean_dec_ref(v_s_2783_);
if (v_isShared_2833_ == 0)
{
lean_ctor_set_tag(v___x_2832_, 18);
lean_ctor_set(v___x_2832_, 0, v___x_2911_);
v___x_2913_ = v___x_2832_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2917_; 
v_reuseFailAlloc_2917_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2917_, 0, v___x_2911_);
v___x_2913_ = v_reuseFailAlloc_2917_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
lean_object* v___x_2915_; 
if (v_isShared_2825_ == 0)
{
lean_ctor_set_tag(v___x_2824_, 1);
lean_ctor_set(v___x_2824_, 0, v___x_2913_);
v___x_2915_ = v___x_2824_;
goto v_reusejp_2914_;
}
else
{
lean_object* v_reuseFailAlloc_2916_; 
v_reuseFailAlloc_2916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2916_, 0, v___x_2913_);
v___x_2915_ = v_reuseFailAlloc_2916_;
goto v_reusejp_2914_;
}
v_reusejp_2914_:
{
return v___x_2915_;
}
}
}
else
{
uint8_t v___x_2918_; 
lean_del_object(v___x_2832_);
lean_del_object(v___x_2824_);
lean_dec_ref(v_s_2783_);
v___x_2918_ = 2;
v___y_2840_ = v_hints_2902_;
v_safety_2841_ = v___x_2918_;
v___y_2842_ = v___y_2903_;
goto v___jp_2839_;
}
}
else
{
uint8_t v___x_2919_; 
lean_del_object(v___x_2832_);
lean_del_object(v___x_2824_);
lean_dec_ref(v_s_2783_);
v___x_2919_ = 1;
v___y_2840_ = v_hints_2902_;
v_safety_2841_ = v___x_2919_;
v___y_2842_ = v___y_2903_;
goto v___jp_2839_;
}
}
else
{
uint8_t v___x_2920_; 
lean_del_object(v___x_2832_);
lean_del_object(v___x_2824_);
lean_dec_ref(v_s_2783_);
v___x_2920_ = 0;
v___y_2840_ = v_hints_2902_;
v_safety_2841_ = v___x_2920_;
v___y_2842_ = v___y_2903_;
goto v___jp_2839_;
}
}
}
}
else
{
lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; lean_object* v___x_2945_; 
lean_dec(v___x_2834_);
lean_dec(v_val_2830_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_del_object(v___x_2807_);
lean_dec(v_val_2805_);
lean_del_object(v___x_2800_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
lean_dec(v_val_2771_);
v___x_2941_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2942_ = l_Nat_reprFast(v_a_2820_);
v___x_2943_ = lean_string_append(v___x_2941_, v___x_2942_);
lean_dec_ref(v___x_2942_);
if (v_isShared_2833_ == 0)
{
lean_ctor_set_tag(v___x_2832_, 18);
lean_ctor_set(v___x_2832_, 0, v___x_2943_);
v___x_2945_ = v___x_2832_;
goto v_reusejp_2944_;
}
else
{
lean_object* v_reuseFailAlloc_2949_; 
v_reuseFailAlloc_2949_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2949_, 0, v___x_2943_);
v___x_2945_ = v_reuseFailAlloc_2949_;
goto v_reusejp_2944_;
}
v_reusejp_2944_:
{
lean_object* v___x_2947_; 
if (v_isShared_2825_ == 0)
{
lean_ctor_set_tag(v___x_2824_, 1);
lean_ctor_set(v___x_2824_, 0, v___x_2945_);
v___x_2947_ = v___x_2824_;
goto v_reusejp_2946_;
}
else
{
lean_object* v_reuseFailAlloc_2948_; 
v_reuseFailAlloc_2948_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2948_, 0, v___x_2945_);
v___x_2947_ = v_reuseFailAlloc_2948_;
goto v_reusejp_2946_;
}
v_reusejp_2946_:
{
return v___x_2947_;
}
}
}
}
}
else
{
lean_object* v___x_2951_; lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2955_; 
lean_dec(v___x_2829_);
lean_dec(v_fst_2827_);
lean_dec(v_snd_2826_);
lean_dec(v_a_2820_);
lean_del_object(v___x_2807_);
lean_dec(v_val_2805_);
lean_del_object(v___x_2800_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
lean_dec(v_val_2771_);
v___x_2951_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_2952_ = l_Nat_reprFast(v_a_2819_);
v___x_2953_ = lean_string_append(v___x_2951_, v___x_2952_);
lean_dec_ref(v___x_2952_);
if (v_isShared_2797_ == 0)
{
lean_ctor_set_tag(v___x_2796_, 18);
lean_ctor_set(v___x_2796_, 0, v___x_2953_);
v___x_2955_ = v___x_2796_;
goto v_reusejp_2954_;
}
else
{
lean_object* v_reuseFailAlloc_2959_; 
v_reuseFailAlloc_2959_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2959_, 0, v___x_2953_);
v___x_2955_ = v_reuseFailAlloc_2959_;
goto v_reusejp_2954_;
}
v_reusejp_2954_:
{
lean_object* v___x_2957_; 
if (v_isShared_2825_ == 0)
{
lean_ctor_set_tag(v___x_2824_, 1);
lean_ctor_set(v___x_2824_, 0, v___x_2955_);
v___x_2957_ = v___x_2824_;
goto v_reusejp_2956_;
}
else
{
lean_object* v_reuseFailAlloc_2958_; 
v_reuseFailAlloc_2958_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2958_, 0, v___x_2955_);
v___x_2957_ = v_reuseFailAlloc_2958_;
goto v_reusejp_2956_;
}
v_reusejp_2956_:
{
return v___x_2957_;
}
}
}
}
}
else
{
lean_object* v_a_2961_; lean_object* v___x_2963_; uint8_t v_isShared_2964_; uint8_t v_isSharedCheck_2968_; 
lean_dec(v_a_2820_);
lean_dec(v_a_2819_);
lean_del_object(v___x_2807_);
lean_dec(v_val_2805_);
lean_del_object(v___x_2800_);
lean_dec_ref(v_elems_2798_);
lean_del_object(v___x_2796_);
lean_dec_ref(v_s_2783_);
lean_dec(v_val_2771_);
v_a_2961_ = lean_ctor_get(v___x_2821_, 0);
v_isSharedCheck_2968_ = !lean_is_exclusive(v___x_2821_);
if (v_isSharedCheck_2968_ == 0)
{
v___x_2963_ = v___x_2821_;
v_isShared_2964_ = v_isSharedCheck_2968_;
goto v_resetjp_2962_;
}
else
{
lean_inc(v_a_2961_);
lean_dec(v___x_2821_);
v___x_2963_ = lean_box(0);
v_isShared_2964_ = v_isSharedCheck_2968_;
goto v_resetjp_2962_;
}
v_resetjp_2962_:
{
lean_object* v___x_2966_; 
if (v_isShared_2964_ == 0)
{
v___x_2966_ = v___x_2963_;
goto v_reusejp_2965_;
}
else
{
lean_object* v_reuseFailAlloc_2967_; 
v_reuseFailAlloc_2967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2967_, 0, v_a_2961_);
v___x_2966_ = v_reuseFailAlloc_2967_;
goto v_reusejp_2965_;
}
v_reusejp_2965_:
{
return v___x_2966_;
}
}
}
v___jp_2809_:
{
lean_object* v___x_2810_; lean_object* v___x_2812_; 
v___x_2810_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2808_ == 0)
{
lean_ctor_set(v___x_2807_, 0, v___x_2810_);
v___x_2812_ = v___x_2807_;
goto v_reusejp_2811_;
}
else
{
lean_object* v_reuseFailAlloc_2813_; 
v_reuseFailAlloc_2813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2813_, 0, v___x_2810_);
v___x_2812_ = v_reuseFailAlloc_2813_;
goto v_reusejp_2811_;
}
v_reusejp_2811_:
{
return v___x_2812_;
}
}
v___jp_2814_:
{
lean_object* v___x_2815_; lean_object* v___x_2817_; 
v___x_2815_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2801_ == 0)
{
lean_ctor_set_tag(v___x_2800_, 1);
lean_ctor_set(v___x_2800_, 0, v___x_2815_);
v___x_2817_ = v___x_2800_;
goto v_reusejp_2816_;
}
else
{
lean_object* v_reuseFailAlloc_2818_; 
v_reuseFailAlloc_2818_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2818_, 0, v___x_2815_);
v___x_2817_ = v_reuseFailAlloc_2818_;
goto v_reusejp_2816_;
}
v_reusejp_2816_:
{
return v___x_2817_;
}
}
}
}
else
{
lean_object* v___x_2970_; lean_object* v___x_2971_; lean_object* v___x_2972_; lean_object* v___x_2974_; 
lean_dec(v___x_2804_);
lean_dec_ref(v_elems_2798_);
lean_dec_ref(v_s_2783_);
lean_dec(v_val_2771_);
lean_dec(v_mantissa_2765_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec_ref(v_a_2707_);
v___x_2970_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_2971_ = l_Nat_reprFast(v_a_2803_);
v___x_2972_ = lean_string_append(v___x_2970_, v___x_2971_);
lean_dec_ref(v___x_2971_);
if (v_isShared_2801_ == 0)
{
lean_ctor_set_tag(v___x_2800_, 18);
lean_ctor_set(v___x_2800_, 0, v___x_2972_);
v___x_2974_ = v___x_2800_;
goto v_reusejp_2973_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v___x_2972_);
v___x_2974_ = v_reuseFailAlloc_2978_;
goto v_reusejp_2973_;
}
v_reusejp_2973_:
{
lean_object* v___x_2976_; 
if (v_isShared_2797_ == 0)
{
lean_ctor_set(v___x_2796_, 0, v___x_2974_);
v___x_2976_ = v___x_2796_;
goto v_reusejp_2975_;
}
else
{
lean_object* v_reuseFailAlloc_2977_; 
v_reuseFailAlloc_2977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2977_, 0, v___x_2974_);
v___x_2976_ = v_reuseFailAlloc_2977_;
goto v_reusejp_2975_;
}
v_reusejp_2975_:
{
return v___x_2976_;
}
}
}
}
}
else
{
lean_del_object(v___x_2796_);
lean_dec(v_val_2794_);
lean_dec_ref(v_s_2783_);
lean_dec(v_val_2771_);
lean_dec(v_mantissa_2765_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2787_;
}
}
}
else
{
lean_dec(v___x_2793_);
lean_dec_ref(v_s_2783_);
lean_dec(v_val_2771_);
lean_dec(v_mantissa_2765_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2787_;
}
v___jp_2787_:
{
lean_object* v___x_2788_; lean_object* v___x_2790_; 
v___x_2788_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2786_ == 0)
{
lean_ctor_set_tag(v___x_2785_, 1);
lean_ctor_set(v___x_2785_, 0, v___x_2788_);
v___x_2790_ = v___x_2785_;
goto v_reusejp_2789_;
}
else
{
lean_object* v_reuseFailAlloc_2791_; 
v_reuseFailAlloc_2791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2791_, 0, v___x_2788_);
v___x_2790_ = v_reuseFailAlloc_2791_;
goto v_reusejp_2789_;
}
v_reusejp_2789_:
{
return v___x_2790_;
}
}
}
}
else
{
lean_dec(v_val_2782_);
lean_dec(v_val_2771_);
lean_dec(v_mantissa_2765_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2775_;
}
}
else
{
lean_dec(v___x_2781_);
lean_dec(v_val_2771_);
lean_dec(v_mantissa_2765_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2775_;
}
v___jp_2775_:
{
lean_object* v___x_2776_; lean_object* v___x_2778_; 
v___x_2776_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2774_ == 0)
{
lean_ctor_set(v___x_2773_, 0, v___x_2776_);
v___x_2778_ = v___x_2773_;
goto v_reusejp_2777_;
}
else
{
lean_object* v_reuseFailAlloc_2779_; 
v_reuseFailAlloc_2779_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2779_, 0, v___x_2776_);
v___x_2778_ = v_reuseFailAlloc_2779_;
goto v_reusejp_2777_;
}
v_reusejp_2777_:
{
return v___x_2778_;
}
}
}
}
else
{
lean_object* v___x_2983_; lean_object* v___x_2985_; 
lean_dec(v___x_2770_);
lean_dec(v_mantissa_2765_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
v___x_2983_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2764_ == 0)
{
lean_ctor_set_tag(v___x_2763_, 1);
lean_ctor_set(v___x_2763_, 0, v___x_2983_);
v___x_2985_ = v___x_2763_;
goto v_reusejp_2984_;
}
else
{
lean_object* v_reuseFailAlloc_2986_; 
v_reuseFailAlloc_2986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2986_, 0, v___x_2983_);
v___x_2985_ = v_reuseFailAlloc_2986_;
goto v_reusejp_2984_;
}
v_reusejp_2984_:
{
return v___x_2985_;
}
}
}
}
else
{
lean_dec(v_exponent_2766_);
lean_dec(v_mantissa_2765_);
lean_del_object(v___x_2763_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2753_;
}
}
}
else
{
lean_dec(v_val_2760_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2753_;
}
}
else
{
lean_dec(v___x_2759_);
lean_dec(v_mantissa_2749_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2753_;
}
v___jp_2753_:
{
lean_object* v___x_2754_; lean_object* v___x_2756_; 
v___x_2754_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2748_ == 0)
{
lean_ctor_set_tag(v___x_2747_, 1);
lean_ctor_set(v___x_2747_, 0, v___x_2754_);
v___x_2756_ = v___x_2747_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v___x_2754_);
v___x_2756_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2755_;
}
v_reusejp_2755_:
{
return v___x_2756_;
}
}
}
}
else
{
lean_dec(v_exponent_2750_);
lean_dec(v_mantissa_2749_);
lean_del_object(v___x_2747_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2737_;
}
}
}
else
{
lean_dec(v_val_2744_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2737_;
}
}
else
{
lean_dec(v___x_2743_);
lean_dec_ref(v_elems_2733_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2737_;
}
v___jp_2737_:
{
lean_object* v___x_2738_; lean_object* v___x_2740_; 
v___x_2738_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2736_ == 0)
{
lean_ctor_set_tag(v___x_2735_, 1);
lean_ctor_set(v___x_2735_, 0, v___x_2738_);
v___x_2740_ = v___x_2735_;
goto v_reusejp_2739_;
}
else
{
lean_object* v_reuseFailAlloc_2741_; 
v_reuseFailAlloc_2741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2741_, 0, v___x_2738_);
v___x_2740_ = v_reuseFailAlloc_2741_;
goto v_reusejp_2739_;
}
v_reusejp_2739_:
{
return v___x_2740_;
}
}
}
}
else
{
lean_dec(v_val_2732_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2725_;
}
}
else
{
lean_dec(v___x_2731_);
lean_dec(v_mantissa_2719_);
lean_dec_ref(v_a_2707_);
goto v___jp_2725_;
}
v___jp_2725_:
{
lean_object* v___x_2726_; lean_object* v___x_2728_; 
v___x_2726_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
if (v_isShared_2718_ == 0)
{
lean_ctor_set_tag(v___x_2717_, 1);
lean_ctor_set(v___x_2717_, 0, v___x_2726_);
v___x_2728_ = v___x_2717_;
goto v_reusejp_2727_;
}
else
{
lean_object* v_reuseFailAlloc_2729_; 
v_reuseFailAlloc_2729_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2729_, 0, v___x_2726_);
v___x_2728_ = v_reuseFailAlloc_2729_;
goto v_reusejp_2727_;
}
v_reusejp_2727_:
{
return v___x_2728_;
}
}
}
}
else
{
lean_dec(v_exponent_2720_);
lean_dec(v_mantissa_2719_);
lean_del_object(v___x_2717_);
lean_dec_ref(v_a_2707_);
goto v___jp_2709_;
}
}
}
else
{
lean_dec(v_val_2714_);
lean_dec_ref(v_a_2707_);
goto v___jp_2709_;
}
}
else
{
lean_dec(v___x_2713_);
lean_dec_ref(v_a_2707_);
goto v___jp_2709_;
}
v___jp_2709_:
{
lean_object* v___x_2710_; lean_object* v___x_2711_; 
v___x_2710_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__1));
v___x_2711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2711_, 0, v___x_2710_);
return v___x_2711_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___boxed(lean_object* v_data_2991_, lean_object* v_a_2992_, lean_object* v_a_2993_){
_start:
{
lean_object* v_res_2994_; 
v_res_2994_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo(v_data_2991_, v_a_2992_);
lean_dec(v_data_2991_);
return v_res_2994_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo(lean_object* v_data_2998_, lean_object* v_a_2999_){
_start:
{
lean_object* v___x_3004_; lean_object* v___x_3005_; 
v___x_3004_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_3005_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2998_, v___x_3004_);
if (lean_obj_tag(v___x_3005_) == 1)
{
lean_object* v_val_3006_; 
v_val_3006_ = lean_ctor_get(v___x_3005_, 0);
lean_inc(v_val_3006_);
lean_dec_ref_known(v___x_3005_, 1);
if (lean_obj_tag(v_val_3006_) == 2)
{
lean_object* v_n_3007_; lean_object* v___x_3009_; uint8_t v_isShared_3010_; uint8_t v_isSharedCheck_3205_; 
v_n_3007_ = lean_ctor_get(v_val_3006_, 0);
v_isSharedCheck_3205_ = !lean_is_exclusive(v_val_3006_);
if (v_isSharedCheck_3205_ == 0)
{
v___x_3009_ = v_val_3006_;
v_isShared_3010_ = v_isSharedCheck_3205_;
goto v_resetjp_3008_;
}
else
{
lean_inc(v_n_3007_);
lean_dec(v_val_3006_);
v___x_3009_ = lean_box(0);
v_isShared_3010_ = v_isSharedCheck_3205_;
goto v_resetjp_3008_;
}
v_resetjp_3008_:
{
lean_object* v_mantissa_3011_; lean_object* v_exponent_3012_; lean_object* v_natZero_3013_; lean_object* v_intZero_3014_; uint8_t v_isNeg_3015_; 
v_mantissa_3011_ = lean_ctor_get(v_n_3007_, 0);
lean_inc(v_mantissa_3011_);
v_exponent_3012_ = lean_ctor_get(v_n_3007_, 1);
lean_inc(v_exponent_3012_);
lean_dec_ref(v_n_3007_);
v_natZero_3013_ = lean_unsigned_to_nat(0u);
v_intZero_3014_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_3015_ = lean_int_dec_lt(v_mantissa_3011_, v_intZero_3014_);
if (v_isNeg_3015_ == 0)
{
uint8_t v___x_3016_; 
v___x_3016_ = lean_nat_dec_eq(v_exponent_3012_, v_natZero_3013_);
lean_dec(v_exponent_3012_);
if (v___x_3016_ == 0)
{
lean_dec(v_mantissa_3011_);
lean_del_object(v___x_3009_);
lean_dec_ref(v_a_2999_);
goto v___jp_3001_;
}
else
{
lean_object* v___x_3022_; lean_object* v___x_3023_; 
v___x_3022_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_3023_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2998_, v___x_3022_);
if (lean_obj_tag(v___x_3023_) == 1)
{
lean_object* v_val_3024_; 
v_val_3024_ = lean_ctor_get(v___x_3023_, 0);
lean_inc(v_val_3024_);
lean_dec_ref_known(v___x_3023_, 1);
if (lean_obj_tag(v_val_3024_) == 4)
{
lean_object* v_elems_3025_; lean_object* v___x_3027_; uint8_t v_isShared_3028_; uint8_t v_isSharedCheck_3204_; 
lean_del_object(v___x_3009_);
v_elems_3025_ = lean_ctor_get(v_val_3024_, 0);
v_isSharedCheck_3204_ = !lean_is_exclusive(v_val_3024_);
if (v_isSharedCheck_3204_ == 0)
{
v___x_3027_ = v_val_3024_;
v_isShared_3028_ = v_isSharedCheck_3204_;
goto v_resetjp_3026_;
}
else
{
lean_inc(v_elems_3025_);
lean_dec(v_val_3024_);
v___x_3027_ = lean_box(0);
v_isShared_3028_ = v_isSharedCheck_3204_;
goto v_resetjp_3026_;
}
v_resetjp_3026_:
{
lean_object* v___x_3034_; lean_object* v___x_3035_; 
v___x_3034_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_3035_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2998_, v___x_3034_);
if (lean_obj_tag(v___x_3035_) == 1)
{
lean_object* v_val_3036_; 
v_val_3036_ = lean_ctor_get(v___x_3035_, 0);
lean_inc(v_val_3036_);
lean_dec_ref_known(v___x_3035_, 1);
if (lean_obj_tag(v_val_3036_) == 2)
{
lean_object* v_n_3037_; lean_object* v___x_3039_; uint8_t v_isShared_3040_; uint8_t v_isSharedCheck_3203_; 
v_n_3037_ = lean_ctor_get(v_val_3036_, 0);
v_isSharedCheck_3203_ = !lean_is_exclusive(v_val_3036_);
if (v_isSharedCheck_3203_ == 0)
{
v___x_3039_ = v_val_3036_;
v_isShared_3040_ = v_isSharedCheck_3203_;
goto v_resetjp_3038_;
}
else
{
lean_inc(v_n_3037_);
lean_dec(v_val_3036_);
v___x_3039_ = lean_box(0);
v_isShared_3040_ = v_isSharedCheck_3203_;
goto v_resetjp_3038_;
}
v_resetjp_3038_:
{
lean_object* v_mantissa_3041_; lean_object* v_exponent_3042_; uint8_t v_isNeg_3043_; 
v_mantissa_3041_ = lean_ctor_get(v_n_3037_, 0);
lean_inc(v_mantissa_3041_);
v_exponent_3042_ = lean_ctor_get(v_n_3037_, 1);
lean_inc(v_exponent_3042_);
lean_dec_ref(v_n_3037_);
v_isNeg_3043_ = lean_int_dec_lt(v_mantissa_3041_, v_intZero_3014_);
if (v_isNeg_3043_ == 0)
{
uint8_t v___x_3044_; 
v___x_3044_ = lean_nat_dec_eq(v_exponent_3042_, v_natZero_3013_);
lean_dec(v_exponent_3042_);
if (v___x_3044_ == 0)
{
lean_dec(v_mantissa_3041_);
lean_del_object(v___x_3039_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3029_;
}
else
{
lean_object* v___x_3050_; lean_object* v___x_3051_; 
lean_del_object(v___x_3027_);
v___x_3050_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__2));
v___x_3051_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2998_, v___x_3050_);
if (lean_obj_tag(v___x_3051_) == 1)
{
lean_object* v_val_3052_; 
v_val_3052_ = lean_ctor_get(v___x_3051_, 0);
lean_inc(v_val_3052_);
lean_dec_ref_known(v___x_3051_, 1);
if (lean_obj_tag(v_val_3052_) == 2)
{
lean_object* v_n_3053_; lean_object* v___x_3055_; uint8_t v_isShared_3056_; uint8_t v_isSharedCheck_3202_; 
v_n_3053_ = lean_ctor_get(v_val_3052_, 0);
v_isSharedCheck_3202_ = !lean_is_exclusive(v_val_3052_);
if (v_isSharedCheck_3202_ == 0)
{
v___x_3055_ = v_val_3052_;
v_isShared_3056_ = v_isSharedCheck_3202_;
goto v_resetjp_3054_;
}
else
{
lean_inc(v_n_3053_);
lean_dec(v_val_3052_);
v___x_3055_ = lean_box(0);
v_isShared_3056_ = v_isSharedCheck_3202_;
goto v_resetjp_3054_;
}
v_resetjp_3054_:
{
lean_object* v_mantissa_3057_; lean_object* v_exponent_3058_; uint8_t v_isNeg_3059_; 
v_mantissa_3057_ = lean_ctor_get(v_n_3053_, 0);
lean_inc(v_mantissa_3057_);
v_exponent_3058_ = lean_ctor_get(v_n_3053_, 1);
lean_inc(v_exponent_3058_);
lean_dec_ref(v_n_3053_);
v_isNeg_3059_ = lean_int_dec_lt(v_mantissa_3057_, v_intZero_3014_);
if (v_isNeg_3059_ == 0)
{
uint8_t v___x_3060_; 
v___x_3060_ = lean_nat_dec_eq(v_exponent_3058_, v_natZero_3013_);
lean_dec(v_exponent_3058_);
if (v___x_3060_ == 0)
{
lean_dec(v_mantissa_3057_);
lean_del_object(v___x_3055_);
lean_dec(v_mantissa_3041_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3045_;
}
else
{
lean_object* v___x_3066_; lean_object* v___x_3067_; 
lean_del_object(v___x_3039_);
v___x_3066_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4));
v___x_3067_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_2998_, v___x_3066_);
if (lean_obj_tag(v___x_3067_) == 1)
{
lean_object* v_val_3068_; lean_object* v___x_3070_; uint8_t v_isShared_3071_; uint8_t v_isSharedCheck_3201_; 
v_val_3068_ = lean_ctor_get(v___x_3067_, 0);
v_isSharedCheck_3201_ = !lean_is_exclusive(v___x_3067_);
if (v_isSharedCheck_3201_ == 0)
{
v___x_3070_ = v___x_3067_;
v_isShared_3071_ = v_isSharedCheck_3201_;
goto v_resetjp_3069_;
}
else
{
lean_inc(v_val_3068_);
lean_dec(v___x_3067_);
v___x_3070_ = lean_box(0);
v_isShared_3071_ = v_isSharedCheck_3201_;
goto v_resetjp_3069_;
}
v_resetjp_3069_:
{
if (lean_obj_tag(v_val_3068_) == 4)
{
lean_object* v_elems_3072_; lean_object* v___x_3074_; uint8_t v_isShared_3075_; uint8_t v_isSharedCheck_3200_; 
lean_del_object(v___x_3055_);
v_elems_3072_ = lean_ctor_get(v_val_3068_, 0);
v_isSharedCheck_3200_ = !lean_is_exclusive(v_val_3068_);
if (v_isSharedCheck_3200_ == 0)
{
v___x_3074_ = v_val_3068_;
v_isShared_3075_ = v_isSharedCheck_3200_;
goto v_resetjp_3073_;
}
else
{
lean_inc(v_elems_3072_);
lean_dec(v_val_3068_);
v___x_3074_ = lean_box(0);
v_isShared_3075_ = v_isSharedCheck_3200_;
goto v_resetjp_3073_;
}
v_resetjp_3073_:
{
lean_object* v_nameMap_3076_; lean_object* v_a_3077_; lean_object* v___x_3078_; 
v_nameMap_3076_ = lean_ctor_get(v_a_2999_, 1);
v_a_3077_ = lean_nat_abs(v_mantissa_3011_);
lean_dec(v_mantissa_3011_);
v___x_3078_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_3076_, v_a_3077_);
if (lean_obj_tag(v___x_3078_) == 1)
{
lean_object* v_val_3079_; lean_object* v___x_3081_; uint8_t v_isShared_3082_; uint8_t v_isSharedCheck_3190_; 
lean_dec(v_a_3077_);
lean_del_object(v___x_3074_);
lean_del_object(v___x_3070_);
v_val_3079_ = lean_ctor_get(v___x_3078_, 0);
v_isSharedCheck_3190_ = !lean_is_exclusive(v___x_3078_);
if (v_isSharedCheck_3190_ == 0)
{
v___x_3081_ = v___x_3078_;
v_isShared_3082_ = v_isSharedCheck_3190_;
goto v_resetjp_3080_;
}
else
{
lean_inc(v_val_3079_);
lean_dec(v___x_3078_);
v___x_3081_ = lean_box(0);
v_isShared_3082_ = v_isSharedCheck_3190_;
goto v_resetjp_3080_;
}
v_resetjp_3080_:
{
lean_object* v_a_3083_; lean_object* v_a_3084_; lean_object* v___x_3085_; 
v_a_3083_ = lean_nat_abs(v_mantissa_3041_);
lean_dec(v_mantissa_3041_);
v_a_3084_ = lean_nat_abs(v_mantissa_3057_);
lean_dec(v_mantissa_3057_);
v___x_3085_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3025_, v_a_2999_);
if (lean_obj_tag(v___x_3085_) == 0)
{
lean_object* v_a_3086_; lean_object* v___x_3088_; uint8_t v_isShared_3089_; uint8_t v_isSharedCheck_3181_; 
v_a_3086_ = lean_ctor_get(v___x_3085_, 0);
v_isSharedCheck_3181_ = !lean_is_exclusive(v___x_3085_);
if (v_isSharedCheck_3181_ == 0)
{
v___x_3088_ = v___x_3085_;
v_isShared_3089_ = v_isSharedCheck_3181_;
goto v_resetjp_3087_;
}
else
{
lean_inc(v_a_3086_);
lean_dec(v___x_3085_);
v___x_3088_ = lean_box(0);
v_isShared_3089_ = v_isSharedCheck_3181_;
goto v_resetjp_3087_;
}
v_resetjp_3087_:
{
lean_object* v_snd_3090_; lean_object* v_fst_3091_; lean_object* v_exprMap_3092_; lean_object* v___x_3093_; 
v_snd_3090_ = lean_ctor_get(v_a_3086_, 1);
lean_inc(v_snd_3090_);
v_fst_3091_ = lean_ctor_get(v_a_3086_, 0);
lean_inc(v_fst_3091_);
lean_dec(v_a_3086_);
v_exprMap_3092_ = lean_ctor_get(v_snd_3090_, 3);
v___x_3093_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_3092_, v_a_3083_);
if (lean_obj_tag(v___x_3093_) == 1)
{
lean_object* v_val_3094_; lean_object* v___x_3096_; uint8_t v_isShared_3097_; uint8_t v_isSharedCheck_3171_; 
lean_dec(v_a_3083_);
lean_del_object(v___x_3081_);
v_val_3094_ = lean_ctor_get(v___x_3093_, 0);
v_isSharedCheck_3171_ = !lean_is_exclusive(v___x_3093_);
if (v_isSharedCheck_3171_ == 0)
{
v___x_3096_ = v___x_3093_;
v_isShared_3097_ = v_isSharedCheck_3171_;
goto v_resetjp_3095_;
}
else
{
lean_inc(v_val_3094_);
lean_dec(v___x_3093_);
v___x_3096_ = lean_box(0);
v_isShared_3097_ = v_isSharedCheck_3171_;
goto v_resetjp_3095_;
}
v_resetjp_3095_:
{
lean_object* v___x_3098_; 
v___x_3098_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_3092_, v_a_3084_);
if (lean_obj_tag(v___x_3098_) == 1)
{
lean_object* v_val_3099_; lean_object* v___x_3101_; uint8_t v_isShared_3102_; uint8_t v_isSharedCheck_3161_; 
lean_del_object(v___x_3096_);
lean_del_object(v___x_3088_);
lean_dec(v_a_3084_);
v_val_3099_ = lean_ctor_get(v___x_3098_, 0);
v_isSharedCheck_3161_ = !lean_is_exclusive(v___x_3098_);
if (v_isSharedCheck_3161_ == 0)
{
v___x_3101_ = v___x_3098_;
v_isShared_3102_ = v_isSharedCheck_3161_;
goto v_resetjp_3100_;
}
else
{
lean_inc(v_val_3099_);
lean_dec(v___x_3098_);
v___x_3101_ = lean_box(0);
v_isShared_3102_ = v_isSharedCheck_3161_;
goto v_resetjp_3100_;
}
v_resetjp_3100_:
{
lean_object* v___x_3103_; 
v___x_3103_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3072_, v_snd_3090_);
if (lean_obj_tag(v___x_3103_) == 0)
{
lean_object* v_a_3104_; lean_object* v___x_3106_; uint8_t v_isShared_3107_; uint8_t v_isSharedCheck_3152_; 
v_a_3104_ = lean_ctor_get(v___x_3103_, 0);
v_isSharedCheck_3152_ = !lean_is_exclusive(v___x_3103_);
if (v_isSharedCheck_3152_ == 0)
{
v___x_3106_ = v___x_3103_;
v_isShared_3107_ = v_isSharedCheck_3152_;
goto v_resetjp_3105_;
}
else
{
lean_inc(v_a_3104_);
lean_dec(v___x_3103_);
v___x_3106_ = lean_box(0);
v_isShared_3107_ = v_isSharedCheck_3152_;
goto v_resetjp_3105_;
}
v_resetjp_3105_:
{
lean_object* v_snd_3108_; lean_object* v_fst_3109_; lean_object* v___x_3111_; uint8_t v_isShared_3112_; uint8_t v_isSharedCheck_3151_; 
v_snd_3108_ = lean_ctor_get(v_a_3104_, 1);
v_fst_3109_ = lean_ctor_get(v_a_3104_, 0);
v_isSharedCheck_3151_ = !lean_is_exclusive(v_a_3104_);
if (v_isSharedCheck_3151_ == 0)
{
v___x_3111_ = v_a_3104_;
v_isShared_3112_ = v_isSharedCheck_3151_;
goto v_resetjp_3110_;
}
else
{
lean_inc(v_snd_3108_);
lean_inc(v_fst_3109_);
lean_dec(v_a_3104_);
v___x_3111_ = lean_box(0);
v_isShared_3112_ = v_isSharedCheck_3151_;
goto v_resetjp_3110_;
}
v_resetjp_3110_:
{
lean_object* v_stream_3113_; lean_object* v_nameMap_3114_; lean_object* v_levelMap_3115_; lean_object* v_exprMap_3116_; lean_object* v_recursorRuleMap_3117_; lean_object* v_constMap_3118_; lean_object* v_constOrder_3119_; lean_object* v___x_3121_; uint8_t v_isShared_3122_; uint8_t v_isSharedCheck_3150_; 
v_stream_3113_ = lean_ctor_get(v_snd_3108_, 0);
v_nameMap_3114_ = lean_ctor_get(v_snd_3108_, 1);
v_levelMap_3115_ = lean_ctor_get(v_snd_3108_, 2);
v_exprMap_3116_ = lean_ctor_get(v_snd_3108_, 3);
v_recursorRuleMap_3117_ = lean_ctor_get(v_snd_3108_, 4);
v_constMap_3118_ = lean_ctor_get(v_snd_3108_, 5);
v_constOrder_3119_ = lean_ctor_get(v_snd_3108_, 6);
v_isSharedCheck_3150_ = !lean_is_exclusive(v_snd_3108_);
if (v_isSharedCheck_3150_ == 0)
{
v___x_3121_ = v_snd_3108_;
v_isShared_3122_ = v_isSharedCheck_3150_;
goto v_resetjp_3120_;
}
else
{
lean_inc(v_constOrder_3119_);
lean_inc(v_constMap_3118_);
lean_inc(v_recursorRuleMap_3117_);
lean_inc(v_exprMap_3116_);
lean_inc(v_levelMap_3115_);
lean_inc(v_nameMap_3114_);
lean_inc(v_stream_3113_);
lean_dec(v_snd_3108_);
v___x_3121_ = lean_box(0);
v_isShared_3122_ = v_isSharedCheck_3150_;
goto v_resetjp_3120_;
}
v_resetjp_3120_:
{
uint8_t v___x_3123_; 
v___x_3123_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_3118_, v_val_3079_);
if (v___x_3123_ == 0)
{
lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3127_; 
lean_inc(v_val_3079_);
v___x_3124_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3124_, 0, v_val_3079_);
lean_ctor_set(v___x_3124_, 1, v_fst_3091_);
lean_ctor_set(v___x_3124_, 2, v_val_3094_);
v___x_3125_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3125_, 0, v___x_3124_);
lean_ctor_set(v___x_3125_, 1, v_val_3099_);
lean_ctor_set(v___x_3125_, 2, v_fst_3109_);
if (v_isShared_3102_ == 0)
{
lean_ctor_set_tag(v___x_3101_, 2);
lean_ctor_set(v___x_3101_, 0, v___x_3125_);
v___x_3127_ = v___x_3101_;
goto v_reusejp_3126_;
}
else
{
lean_object* v_reuseFailAlloc_3140_; 
v_reuseFailAlloc_3140_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3140_, 0, v___x_3125_);
v___x_3127_ = v_reuseFailAlloc_3140_;
goto v_reusejp_3126_;
}
v_reusejp_3126_:
{
lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3132_; 
v___x_3128_ = lean_box(0);
lean_inc(v_val_3079_);
v___x_3129_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_3118_, v_val_3079_, v___x_3127_);
v___x_3130_ = lean_array_push(v_constOrder_3119_, v_val_3079_);
if (v_isShared_3122_ == 0)
{
lean_ctor_set(v___x_3121_, 6, v___x_3130_);
lean_ctor_set(v___x_3121_, 5, v___x_3129_);
v___x_3132_ = v___x_3121_;
goto v_reusejp_3131_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v_stream_3113_);
lean_ctor_set(v_reuseFailAlloc_3139_, 1, v_nameMap_3114_);
lean_ctor_set(v_reuseFailAlloc_3139_, 2, v_levelMap_3115_);
lean_ctor_set(v_reuseFailAlloc_3139_, 3, v_exprMap_3116_);
lean_ctor_set(v_reuseFailAlloc_3139_, 4, v_recursorRuleMap_3117_);
lean_ctor_set(v_reuseFailAlloc_3139_, 5, v___x_3129_);
lean_ctor_set(v_reuseFailAlloc_3139_, 6, v___x_3130_);
v___x_3132_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3131_;
}
v_reusejp_3131_:
{
lean_object* v___x_3134_; 
if (v_isShared_3112_ == 0)
{
lean_ctor_set(v___x_3111_, 1, v___x_3132_);
lean_ctor_set(v___x_3111_, 0, v___x_3128_);
v___x_3134_ = v___x_3111_;
goto v_reusejp_3133_;
}
else
{
lean_object* v_reuseFailAlloc_3138_; 
v_reuseFailAlloc_3138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3138_, 0, v___x_3128_);
lean_ctor_set(v_reuseFailAlloc_3138_, 1, v___x_3132_);
v___x_3134_ = v_reuseFailAlloc_3138_;
goto v_reusejp_3133_;
}
v_reusejp_3133_:
{
lean_object* v___x_3136_; 
if (v_isShared_3107_ == 0)
{
lean_ctor_set(v___x_3106_, 0, v___x_3134_);
v___x_3136_ = v___x_3106_;
goto v_reusejp_3135_;
}
else
{
lean_object* v_reuseFailAlloc_3137_; 
v_reuseFailAlloc_3137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3137_, 0, v___x_3134_);
v___x_3136_ = v_reuseFailAlloc_3137_;
goto v_reusejp_3135_;
}
v_reusejp_3135_:
{
return v___x_3136_;
}
}
}
}
}
else
{
lean_object* v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; lean_object* v___x_3145_; 
lean_del_object(v___x_3121_);
lean_dec_ref(v_constOrder_3119_);
lean_dec_ref(v_constMap_3118_);
lean_dec_ref(v_recursorRuleMap_3117_);
lean_dec_ref(v_exprMap_3116_);
lean_dec_ref(v_levelMap_3115_);
lean_dec_ref(v_nameMap_3114_);
lean_dec_ref(v_stream_3113_);
lean_del_object(v___x_3111_);
lean_dec(v_fst_3109_);
lean_dec(v_val_3099_);
lean_dec(v_val_3094_);
lean_dec(v_fst_3091_);
v___x_3141_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_3142_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_3079_, v___x_3123_);
v___x_3143_ = lean_string_append(v___x_3141_, v___x_3142_);
lean_dec_ref(v___x_3142_);
if (v_isShared_3102_ == 0)
{
lean_ctor_set_tag(v___x_3101_, 18);
lean_ctor_set(v___x_3101_, 0, v___x_3143_);
v___x_3145_ = v___x_3101_;
goto v_reusejp_3144_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v___x_3143_);
v___x_3145_ = v_reuseFailAlloc_3149_;
goto v_reusejp_3144_;
}
v_reusejp_3144_:
{
lean_object* v___x_3147_; 
if (v_isShared_3107_ == 0)
{
lean_ctor_set_tag(v___x_3106_, 1);
lean_ctor_set(v___x_3106_, 0, v___x_3145_);
v___x_3147_ = v___x_3106_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3148_; 
v_reuseFailAlloc_3148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3148_, 0, v___x_3145_);
v___x_3147_ = v_reuseFailAlloc_3148_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
return v___x_3147_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3153_; lean_object* v___x_3155_; uint8_t v_isShared_3156_; uint8_t v_isSharedCheck_3160_; 
lean_del_object(v___x_3101_);
lean_dec(v_val_3099_);
lean_dec(v_val_3094_);
lean_dec(v_fst_3091_);
lean_dec(v_val_3079_);
v_a_3153_ = lean_ctor_get(v___x_3103_, 0);
v_isSharedCheck_3160_ = !lean_is_exclusive(v___x_3103_);
if (v_isSharedCheck_3160_ == 0)
{
v___x_3155_ = v___x_3103_;
v_isShared_3156_ = v_isSharedCheck_3160_;
goto v_resetjp_3154_;
}
else
{
lean_inc(v_a_3153_);
lean_dec(v___x_3103_);
v___x_3155_ = lean_box(0);
v_isShared_3156_ = v_isSharedCheck_3160_;
goto v_resetjp_3154_;
}
v_resetjp_3154_:
{
lean_object* v___x_3158_; 
if (v_isShared_3156_ == 0)
{
v___x_3158_ = v___x_3155_;
goto v_reusejp_3157_;
}
else
{
lean_object* v_reuseFailAlloc_3159_; 
v_reuseFailAlloc_3159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3159_, 0, v_a_3153_);
v___x_3158_ = v_reuseFailAlloc_3159_;
goto v_reusejp_3157_;
}
v_reusejp_3157_:
{
return v___x_3158_;
}
}
}
}
}
else
{
lean_object* v___x_3162_; lean_object* v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3166_; 
lean_dec(v___x_3098_);
lean_dec(v_val_3094_);
lean_dec(v_fst_3091_);
lean_dec(v_snd_3090_);
lean_dec(v_val_3079_);
lean_dec_ref(v_elems_3072_);
v___x_3162_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_3163_ = l_Nat_reprFast(v_a_3084_);
v___x_3164_ = lean_string_append(v___x_3162_, v___x_3163_);
lean_dec_ref(v___x_3163_);
if (v_isShared_3097_ == 0)
{
lean_ctor_set_tag(v___x_3096_, 18);
lean_ctor_set(v___x_3096_, 0, v___x_3164_);
v___x_3166_ = v___x_3096_;
goto v_reusejp_3165_;
}
else
{
lean_object* v_reuseFailAlloc_3170_; 
v_reuseFailAlloc_3170_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3170_, 0, v___x_3164_);
v___x_3166_ = v_reuseFailAlloc_3170_;
goto v_reusejp_3165_;
}
v_reusejp_3165_:
{
lean_object* v___x_3168_; 
if (v_isShared_3089_ == 0)
{
lean_ctor_set_tag(v___x_3088_, 1);
lean_ctor_set(v___x_3088_, 0, v___x_3166_);
v___x_3168_ = v___x_3088_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v___x_3166_);
v___x_3168_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
return v___x_3168_;
}
}
}
}
}
else
{
lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; lean_object* v___x_3176_; 
lean_dec(v___x_3093_);
lean_dec(v_fst_3091_);
lean_dec(v_snd_3090_);
lean_dec(v_a_3084_);
lean_dec(v_val_3079_);
lean_dec_ref(v_elems_3072_);
v___x_3172_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_3173_ = l_Nat_reprFast(v_a_3083_);
v___x_3174_ = lean_string_append(v___x_3172_, v___x_3173_);
lean_dec_ref(v___x_3173_);
if (v_isShared_3082_ == 0)
{
lean_ctor_set_tag(v___x_3081_, 18);
lean_ctor_set(v___x_3081_, 0, v___x_3174_);
v___x_3176_ = v___x_3081_;
goto v_reusejp_3175_;
}
else
{
lean_object* v_reuseFailAlloc_3180_; 
v_reuseFailAlloc_3180_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3180_, 0, v___x_3174_);
v___x_3176_ = v_reuseFailAlloc_3180_;
goto v_reusejp_3175_;
}
v_reusejp_3175_:
{
lean_object* v___x_3178_; 
if (v_isShared_3089_ == 0)
{
lean_ctor_set_tag(v___x_3088_, 1);
lean_ctor_set(v___x_3088_, 0, v___x_3176_);
v___x_3178_ = v___x_3088_;
goto v_reusejp_3177_;
}
else
{
lean_object* v_reuseFailAlloc_3179_; 
v_reuseFailAlloc_3179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3179_, 0, v___x_3176_);
v___x_3178_ = v_reuseFailAlloc_3179_;
goto v_reusejp_3177_;
}
v_reusejp_3177_:
{
return v___x_3178_;
}
}
}
}
}
else
{
lean_object* v_a_3182_; lean_object* v___x_3184_; uint8_t v_isShared_3185_; uint8_t v_isSharedCheck_3189_; 
lean_dec(v_a_3084_);
lean_dec(v_a_3083_);
lean_del_object(v___x_3081_);
lean_dec(v_val_3079_);
lean_dec_ref(v_elems_3072_);
v_a_3182_ = lean_ctor_get(v___x_3085_, 0);
v_isSharedCheck_3189_ = !lean_is_exclusive(v___x_3085_);
if (v_isSharedCheck_3189_ == 0)
{
v___x_3184_ = v___x_3085_;
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
else
{
lean_inc(v_a_3182_);
lean_dec(v___x_3085_);
v___x_3184_ = lean_box(0);
v_isShared_3185_ = v_isSharedCheck_3189_;
goto v_resetjp_3183_;
}
v_resetjp_3183_:
{
lean_object* v___x_3187_; 
if (v_isShared_3185_ == 0)
{
v___x_3187_ = v___x_3184_;
goto v_reusejp_3186_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v_a_3182_);
v___x_3187_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3186_;
}
v_reusejp_3186_:
{
return v___x_3187_;
}
}
}
}
}
else
{
lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3195_; 
lean_dec(v___x_3078_);
lean_dec_ref(v_elems_3072_);
lean_dec(v_mantissa_3057_);
lean_dec(v_mantissa_3041_);
lean_dec_ref(v_elems_3025_);
lean_dec_ref(v_a_2999_);
v___x_3191_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_3192_ = l_Nat_reprFast(v_a_3077_);
v___x_3193_ = lean_string_append(v___x_3191_, v___x_3192_);
lean_dec_ref(v___x_3192_);
if (v_isShared_3075_ == 0)
{
lean_ctor_set_tag(v___x_3074_, 18);
lean_ctor_set(v___x_3074_, 0, v___x_3193_);
v___x_3195_ = v___x_3074_;
goto v_reusejp_3194_;
}
else
{
lean_object* v_reuseFailAlloc_3199_; 
v_reuseFailAlloc_3199_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3199_, 0, v___x_3193_);
v___x_3195_ = v_reuseFailAlloc_3199_;
goto v_reusejp_3194_;
}
v_reusejp_3194_:
{
lean_object* v___x_3197_; 
if (v_isShared_3071_ == 0)
{
lean_ctor_set(v___x_3070_, 0, v___x_3195_);
v___x_3197_ = v___x_3070_;
goto v_reusejp_3196_;
}
else
{
lean_object* v_reuseFailAlloc_3198_; 
v_reuseFailAlloc_3198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3198_, 0, v___x_3195_);
v___x_3197_ = v_reuseFailAlloc_3198_;
goto v_reusejp_3196_;
}
v_reusejp_3196_:
{
return v___x_3197_;
}
}
}
}
}
else
{
lean_del_object(v___x_3070_);
lean_dec(v_val_3068_);
lean_dec(v_mantissa_3057_);
lean_dec(v_mantissa_3041_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3061_;
}
}
}
else
{
lean_dec(v___x_3067_);
lean_dec(v_mantissa_3057_);
lean_dec(v_mantissa_3041_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3061_;
}
v___jp_3061_:
{
lean_object* v___x_3062_; lean_object* v___x_3064_; 
v___x_3062_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1));
if (v_isShared_3056_ == 0)
{
lean_ctor_set_tag(v___x_3055_, 1);
lean_ctor_set(v___x_3055_, 0, v___x_3062_);
v___x_3064_ = v___x_3055_;
goto v_reusejp_3063_;
}
else
{
lean_object* v_reuseFailAlloc_3065_; 
v_reuseFailAlloc_3065_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3065_, 0, v___x_3062_);
v___x_3064_ = v_reuseFailAlloc_3065_;
goto v_reusejp_3063_;
}
v_reusejp_3063_:
{
return v___x_3064_;
}
}
}
}
else
{
lean_dec(v_exponent_3058_);
lean_dec(v_mantissa_3057_);
lean_del_object(v___x_3055_);
lean_dec(v_mantissa_3041_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3045_;
}
}
}
else
{
lean_dec(v_val_3052_);
lean_dec(v_mantissa_3041_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3045_;
}
}
else
{
lean_dec(v___x_3051_);
lean_dec(v_mantissa_3041_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3045_;
}
v___jp_3045_:
{
lean_object* v___x_3046_; lean_object* v___x_3048_; 
v___x_3046_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1));
if (v_isShared_3040_ == 0)
{
lean_ctor_set_tag(v___x_3039_, 1);
lean_ctor_set(v___x_3039_, 0, v___x_3046_);
v___x_3048_ = v___x_3039_;
goto v_reusejp_3047_;
}
else
{
lean_object* v_reuseFailAlloc_3049_; 
v_reuseFailAlloc_3049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3049_, 0, v___x_3046_);
v___x_3048_ = v_reuseFailAlloc_3049_;
goto v_reusejp_3047_;
}
v_reusejp_3047_:
{
return v___x_3048_;
}
}
}
}
else
{
lean_dec(v_exponent_3042_);
lean_dec(v_mantissa_3041_);
lean_del_object(v___x_3039_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3029_;
}
}
}
else
{
lean_dec(v_val_3036_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3029_;
}
}
else
{
lean_dec(v___x_3035_);
lean_dec_ref(v_elems_3025_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3029_;
}
v___jp_3029_:
{
lean_object* v___x_3030_; lean_object* v___x_3032_; 
v___x_3030_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1));
if (v_isShared_3028_ == 0)
{
lean_ctor_set_tag(v___x_3027_, 1);
lean_ctor_set(v___x_3027_, 0, v___x_3030_);
v___x_3032_ = v___x_3027_;
goto v_reusejp_3031_;
}
else
{
lean_object* v_reuseFailAlloc_3033_; 
v_reuseFailAlloc_3033_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3033_, 0, v___x_3030_);
v___x_3032_ = v_reuseFailAlloc_3033_;
goto v_reusejp_3031_;
}
v_reusejp_3031_:
{
return v___x_3032_;
}
}
}
}
else
{
lean_dec(v_val_3024_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3017_;
}
}
else
{
lean_dec(v___x_3023_);
lean_dec(v_mantissa_3011_);
lean_dec_ref(v_a_2999_);
goto v___jp_3017_;
}
v___jp_3017_:
{
lean_object* v___x_3018_; lean_object* v___x_3020_; 
v___x_3018_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1));
if (v_isShared_3010_ == 0)
{
lean_ctor_set_tag(v___x_3009_, 1);
lean_ctor_set(v___x_3009_, 0, v___x_3018_);
v___x_3020_ = v___x_3009_;
goto v_reusejp_3019_;
}
else
{
lean_object* v_reuseFailAlloc_3021_; 
v_reuseFailAlloc_3021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3021_, 0, v___x_3018_);
v___x_3020_ = v_reuseFailAlloc_3021_;
goto v_reusejp_3019_;
}
v_reusejp_3019_:
{
return v___x_3020_;
}
}
}
}
else
{
lean_dec(v_exponent_3012_);
lean_dec(v_mantissa_3011_);
lean_del_object(v___x_3009_);
lean_dec_ref(v_a_2999_);
goto v___jp_3001_;
}
}
}
else
{
lean_dec(v_val_3006_);
lean_dec_ref(v_a_2999_);
goto v___jp_3001_;
}
}
else
{
lean_dec(v___x_3005_);
lean_dec_ref(v_a_2999_);
goto v___jp_3001_;
}
v___jp_3001_:
{
lean_object* v___x_3002_; lean_object* v___x_3003_; 
v___x_3002_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___closed__1));
v___x_3003_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3003_, 0, v___x_3002_);
return v___x_3003_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo___boxed(lean_object* v_data_3206_, lean_object* v_a_3207_, lean_object* v_a_3208_){
_start:
{
lean_object* v_res_3209_; 
v_res_3209_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo(v_data_3206_, v_a_3207_);
lean_dec(v_data_3206_);
return v_res_3209_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo(lean_object* v_data_3213_, lean_object* v_a_3214_){
_start:
{
lean_object* v___x_3219_; lean_object* v___x_3220_; 
v___x_3219_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_3220_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3213_, v___x_3219_);
if (lean_obj_tag(v___x_3220_) == 1)
{
lean_object* v_val_3221_; 
v_val_3221_ = lean_ctor_get(v___x_3220_, 0);
lean_inc(v_val_3221_);
lean_dec_ref_known(v___x_3220_, 1);
if (lean_obj_tag(v_val_3221_) == 2)
{
lean_object* v_n_3222_; lean_object* v___x_3224_; uint8_t v_isShared_3225_; uint8_t v_isSharedCheck_3434_; 
v_n_3222_ = lean_ctor_get(v_val_3221_, 0);
v_isSharedCheck_3434_ = !lean_is_exclusive(v_val_3221_);
if (v_isSharedCheck_3434_ == 0)
{
v___x_3224_ = v_val_3221_;
v_isShared_3225_ = v_isSharedCheck_3434_;
goto v_resetjp_3223_;
}
else
{
lean_inc(v_n_3222_);
lean_dec(v_val_3221_);
v___x_3224_ = lean_box(0);
v_isShared_3225_ = v_isSharedCheck_3434_;
goto v_resetjp_3223_;
}
v_resetjp_3223_:
{
lean_object* v_mantissa_3226_; lean_object* v_exponent_3227_; lean_object* v_natZero_3228_; lean_object* v_intZero_3229_; uint8_t v_isNeg_3230_; 
v_mantissa_3226_ = lean_ctor_get(v_n_3222_, 0);
lean_inc(v_mantissa_3226_);
v_exponent_3227_ = lean_ctor_get(v_n_3222_, 1);
lean_inc(v_exponent_3227_);
lean_dec_ref(v_n_3222_);
v_natZero_3228_ = lean_unsigned_to_nat(0u);
v_intZero_3229_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_3230_ = lean_int_dec_lt(v_mantissa_3226_, v_intZero_3229_);
if (v_isNeg_3230_ == 0)
{
uint8_t v___x_3231_; 
v___x_3231_ = lean_nat_dec_eq(v_exponent_3227_, v_natZero_3228_);
lean_dec(v_exponent_3227_);
if (v___x_3231_ == 0)
{
lean_dec(v_mantissa_3226_);
lean_del_object(v___x_3224_);
lean_dec_ref(v_a_3214_);
goto v___jp_3216_;
}
else
{
lean_object* v___x_3237_; lean_object* v___x_3238_; 
v___x_3237_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_3238_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3213_, v___x_3237_);
if (lean_obj_tag(v___x_3238_) == 1)
{
lean_object* v_val_3239_; 
v_val_3239_ = lean_ctor_get(v___x_3238_, 0);
lean_inc(v_val_3239_);
lean_dec_ref_known(v___x_3238_, 1);
if (lean_obj_tag(v_val_3239_) == 4)
{
lean_object* v_elems_3240_; lean_object* v___x_3242_; uint8_t v_isShared_3243_; uint8_t v_isSharedCheck_3433_; 
lean_del_object(v___x_3224_);
v_elems_3240_ = lean_ctor_get(v_val_3239_, 0);
v_isSharedCheck_3433_ = !lean_is_exclusive(v_val_3239_);
if (v_isSharedCheck_3433_ == 0)
{
v___x_3242_ = v_val_3239_;
v_isShared_3243_ = v_isSharedCheck_3433_;
goto v_resetjp_3241_;
}
else
{
lean_inc(v_elems_3240_);
lean_dec(v_val_3239_);
v___x_3242_ = lean_box(0);
v_isShared_3243_ = v_isSharedCheck_3433_;
goto v_resetjp_3241_;
}
v_resetjp_3241_:
{
lean_object* v___x_3249_; lean_object* v___x_3250_; 
v___x_3249_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_3250_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3213_, v___x_3249_);
if (lean_obj_tag(v___x_3250_) == 1)
{
lean_object* v_val_3251_; 
v_val_3251_ = lean_ctor_get(v___x_3250_, 0);
lean_inc(v_val_3251_);
lean_dec_ref_known(v___x_3250_, 1);
if (lean_obj_tag(v_val_3251_) == 2)
{
lean_object* v_n_3252_; lean_object* v___x_3254_; uint8_t v_isShared_3255_; uint8_t v_isSharedCheck_3432_; 
v_n_3252_ = lean_ctor_get(v_val_3251_, 0);
v_isSharedCheck_3432_ = !lean_is_exclusive(v_val_3251_);
if (v_isSharedCheck_3432_ == 0)
{
v___x_3254_ = v_val_3251_;
v_isShared_3255_ = v_isSharedCheck_3432_;
goto v_resetjp_3253_;
}
else
{
lean_inc(v_n_3252_);
lean_dec(v_val_3251_);
v___x_3254_ = lean_box(0);
v_isShared_3255_ = v_isSharedCheck_3432_;
goto v_resetjp_3253_;
}
v_resetjp_3253_:
{
lean_object* v_mantissa_3256_; lean_object* v_exponent_3257_; uint8_t v_isNeg_3258_; 
v_mantissa_3256_ = lean_ctor_get(v_n_3252_, 0);
lean_inc(v_mantissa_3256_);
v_exponent_3257_ = lean_ctor_get(v_n_3252_, 1);
lean_inc(v_exponent_3257_);
lean_dec_ref(v_n_3252_);
v_isNeg_3258_ = lean_int_dec_lt(v_mantissa_3256_, v_intZero_3229_);
if (v_isNeg_3258_ == 0)
{
uint8_t v___x_3259_; 
v___x_3259_ = lean_nat_dec_eq(v_exponent_3257_, v_natZero_3228_);
lean_dec(v_exponent_3257_);
if (v___x_3259_ == 0)
{
lean_dec(v_mantissa_3256_);
lean_del_object(v___x_3254_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3244_;
}
else
{
lean_object* v___x_3265_; lean_object* v___x_3266_; 
lean_del_object(v___x_3242_);
v___x_3265_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE___closed__2));
v___x_3266_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3213_, v___x_3265_);
if (lean_obj_tag(v___x_3266_) == 1)
{
lean_object* v_val_3267_; 
v_val_3267_ = lean_ctor_get(v___x_3266_, 0);
lean_inc(v_val_3267_);
lean_dec_ref_known(v___x_3266_, 1);
if (lean_obj_tag(v_val_3267_) == 2)
{
lean_object* v_n_3268_; lean_object* v___x_3270_; uint8_t v_isShared_3271_; uint8_t v_isSharedCheck_3431_; 
v_n_3268_ = lean_ctor_get(v_val_3267_, 0);
v_isSharedCheck_3431_ = !lean_is_exclusive(v_val_3267_);
if (v_isSharedCheck_3431_ == 0)
{
v___x_3270_ = v_val_3267_;
v_isShared_3271_ = v_isSharedCheck_3431_;
goto v_resetjp_3269_;
}
else
{
lean_inc(v_n_3268_);
lean_dec(v_val_3267_);
v___x_3270_ = lean_box(0);
v_isShared_3271_ = v_isSharedCheck_3431_;
goto v_resetjp_3269_;
}
v_resetjp_3269_:
{
lean_object* v_mantissa_3272_; lean_object* v_exponent_3273_; uint8_t v_isNeg_3274_; 
v_mantissa_3272_ = lean_ctor_get(v_n_3268_, 0);
lean_inc(v_mantissa_3272_);
v_exponent_3273_ = lean_ctor_get(v_n_3268_, 1);
lean_inc(v_exponent_3273_);
lean_dec_ref(v_n_3268_);
v_isNeg_3274_ = lean_int_dec_lt(v_mantissa_3272_, v_intZero_3229_);
if (v_isNeg_3274_ == 0)
{
uint8_t v___x_3275_; 
v___x_3275_ = lean_nat_dec_eq(v_exponent_3273_, v_natZero_3228_);
lean_dec(v_exponent_3273_);
if (v___x_3275_ == 0)
{
lean_dec(v_mantissa_3272_);
lean_del_object(v___x_3270_);
lean_dec(v_mantissa_3256_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3260_;
}
else
{
lean_object* v_a_3281_; lean_object* v_a_3282_; lean_object* v_a_3283_; uint8_t v_b_3285_; lean_object* v___x_3419_; lean_object* v___x_3420_; 
lean_del_object(v___x_3254_);
v_a_3281_ = lean_nat_abs(v_mantissa_3226_);
lean_dec(v_mantissa_3226_);
v_a_3282_ = lean_nat_abs(v_mantissa_3256_);
lean_dec(v_mantissa_3256_);
v_a_3283_ = lean_nat_abs(v_mantissa_3272_);
lean_dec(v_mantissa_3272_);
v___x_3419_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3));
v___x_3420_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3213_, v___x_3419_);
if (lean_obj_tag(v___x_3420_) == 0)
{
v_b_3285_ = v_isNeg_3274_;
goto v___jp_3284_;
}
else
{
lean_object* v_val_3421_; lean_object* v___x_3423_; uint8_t v_isShared_3424_; uint8_t v_isSharedCheck_3430_; 
v_val_3421_ = lean_ctor_get(v___x_3420_, 0);
v_isSharedCheck_3430_ = !lean_is_exclusive(v___x_3420_);
if (v_isSharedCheck_3430_ == 0)
{
v___x_3423_ = v___x_3420_;
v_isShared_3424_ = v_isSharedCheck_3430_;
goto v_resetjp_3422_;
}
else
{
lean_inc(v_val_3421_);
lean_dec(v___x_3420_);
v___x_3423_ = lean_box(0);
v_isShared_3424_ = v_isSharedCheck_3430_;
goto v_resetjp_3422_;
}
v_resetjp_3422_:
{
if (lean_obj_tag(v_val_3421_) == 1)
{
uint8_t v_b_3425_; 
lean_del_object(v___x_3423_);
v_b_3425_ = lean_ctor_get_uint8(v_val_3421_, 0);
lean_dec_ref_known(v_val_3421_, 0);
v_b_3285_ = v_b_3425_;
goto v___jp_3284_;
}
else
{
lean_object* v___x_3426_; lean_object* v___x_3428_; 
lean_dec(v_val_3421_);
lean_dec(v_a_3283_);
lean_dec(v_a_3282_);
lean_dec(v_a_3281_);
lean_del_object(v___x_3270_);
lean_dec_ref(v_elems_3240_);
lean_dec_ref(v_a_3214_);
v___x_3426_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__1));
if (v_isShared_3424_ == 0)
{
lean_ctor_set(v___x_3423_, 0, v___x_3426_);
v___x_3428_ = v___x_3423_;
goto v_reusejp_3427_;
}
else
{
lean_object* v_reuseFailAlloc_3429_; 
v_reuseFailAlloc_3429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3429_, 0, v___x_3426_);
v___x_3428_ = v_reuseFailAlloc_3429_;
goto v_reusejp_3427_;
}
v_reusejp_3427_:
{
return v___x_3428_;
}
}
}
}
v___jp_3276_:
{
lean_object* v___x_3277_; lean_object* v___x_3279_; 
v___x_3277_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1));
if (v_isShared_3271_ == 0)
{
lean_ctor_set_tag(v___x_3270_, 1);
lean_ctor_set(v___x_3270_, 0, v___x_3277_);
v___x_3279_ = v___x_3270_;
goto v_reusejp_3278_;
}
else
{
lean_object* v_reuseFailAlloc_3280_; 
v_reuseFailAlloc_3280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3280_, 0, v___x_3277_);
v___x_3279_ = v_reuseFailAlloc_3280_;
goto v_reusejp_3278_;
}
v_reusejp_3278_:
{
return v___x_3279_;
}
}
v___jp_3284_:
{
lean_object* v___x_3286_; lean_object* v___x_3287_; 
v___x_3286_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4));
v___x_3287_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3213_, v___x_3286_);
if (lean_obj_tag(v___x_3287_) == 1)
{
lean_object* v_val_3288_; lean_object* v___x_3290_; uint8_t v_isShared_3291_; uint8_t v_isSharedCheck_3418_; 
v_val_3288_ = lean_ctor_get(v___x_3287_, 0);
v_isSharedCheck_3418_ = !lean_is_exclusive(v___x_3287_);
if (v_isSharedCheck_3418_ == 0)
{
v___x_3290_ = v___x_3287_;
v_isShared_3291_ = v_isSharedCheck_3418_;
goto v_resetjp_3289_;
}
else
{
lean_inc(v_val_3288_);
lean_dec(v___x_3287_);
v___x_3290_ = lean_box(0);
v_isShared_3291_ = v_isSharedCheck_3418_;
goto v_resetjp_3289_;
}
v_resetjp_3289_:
{
if (lean_obj_tag(v_val_3288_) == 4)
{
lean_object* v_elems_3292_; lean_object* v___x_3294_; uint8_t v_isShared_3295_; uint8_t v_isSharedCheck_3417_; 
lean_del_object(v___x_3270_);
v_elems_3292_ = lean_ctor_get(v_val_3288_, 0);
v_isSharedCheck_3417_ = !lean_is_exclusive(v_val_3288_);
if (v_isSharedCheck_3417_ == 0)
{
v___x_3294_ = v_val_3288_;
v_isShared_3295_ = v_isSharedCheck_3417_;
goto v_resetjp_3293_;
}
else
{
lean_inc(v_elems_3292_);
lean_dec(v_val_3288_);
v___x_3294_ = lean_box(0);
v_isShared_3295_ = v_isSharedCheck_3417_;
goto v_resetjp_3293_;
}
v_resetjp_3293_:
{
lean_object* v_nameMap_3296_; lean_object* v___x_3297_; 
v_nameMap_3296_ = lean_ctor_get(v_a_3214_, 1);
v___x_3297_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_3296_, v_a_3281_);
if (lean_obj_tag(v___x_3297_) == 1)
{
lean_object* v_val_3298_; lean_object* v___x_3300_; uint8_t v_isShared_3301_; uint8_t v_isSharedCheck_3407_; 
lean_del_object(v___x_3294_);
lean_del_object(v___x_3290_);
lean_dec(v_a_3281_);
v_val_3298_ = lean_ctor_get(v___x_3297_, 0);
v_isSharedCheck_3407_ = !lean_is_exclusive(v___x_3297_);
if (v_isSharedCheck_3407_ == 0)
{
v___x_3300_ = v___x_3297_;
v_isShared_3301_ = v_isSharedCheck_3407_;
goto v_resetjp_3299_;
}
else
{
lean_inc(v_val_3298_);
lean_dec(v___x_3297_);
v___x_3300_ = lean_box(0);
v_isShared_3301_ = v_isSharedCheck_3407_;
goto v_resetjp_3299_;
}
v_resetjp_3299_:
{
lean_object* v___x_3302_; 
v___x_3302_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3240_, v_a_3214_);
if (lean_obj_tag(v___x_3302_) == 0)
{
lean_object* v_a_3303_; lean_object* v___x_3305_; uint8_t v_isShared_3306_; uint8_t v_isSharedCheck_3398_; 
v_a_3303_ = lean_ctor_get(v___x_3302_, 0);
v_isSharedCheck_3398_ = !lean_is_exclusive(v___x_3302_);
if (v_isSharedCheck_3398_ == 0)
{
v___x_3305_ = v___x_3302_;
v_isShared_3306_ = v_isSharedCheck_3398_;
goto v_resetjp_3304_;
}
else
{
lean_inc(v_a_3303_);
lean_dec(v___x_3302_);
v___x_3305_ = lean_box(0);
v_isShared_3306_ = v_isSharedCheck_3398_;
goto v_resetjp_3304_;
}
v_resetjp_3304_:
{
lean_object* v_snd_3307_; lean_object* v_fst_3308_; lean_object* v_exprMap_3309_; lean_object* v___x_3310_; 
v_snd_3307_ = lean_ctor_get(v_a_3303_, 1);
lean_inc(v_snd_3307_);
v_fst_3308_ = lean_ctor_get(v_a_3303_, 0);
lean_inc(v_fst_3308_);
lean_dec(v_a_3303_);
v_exprMap_3309_ = lean_ctor_get(v_snd_3307_, 3);
v___x_3310_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_3309_, v_a_3282_);
if (lean_obj_tag(v___x_3310_) == 1)
{
lean_object* v_val_3311_; lean_object* v___x_3313_; uint8_t v_isShared_3314_; uint8_t v_isSharedCheck_3388_; 
lean_del_object(v___x_3300_);
lean_dec(v_a_3282_);
v_val_3311_ = lean_ctor_get(v___x_3310_, 0);
v_isSharedCheck_3388_ = !lean_is_exclusive(v___x_3310_);
if (v_isSharedCheck_3388_ == 0)
{
v___x_3313_ = v___x_3310_;
v_isShared_3314_ = v_isSharedCheck_3388_;
goto v_resetjp_3312_;
}
else
{
lean_inc(v_val_3311_);
lean_dec(v___x_3310_);
v___x_3313_ = lean_box(0);
v_isShared_3314_ = v_isSharedCheck_3388_;
goto v_resetjp_3312_;
}
v_resetjp_3312_:
{
lean_object* v___x_3315_; 
v___x_3315_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_3309_, v_a_3283_);
if (lean_obj_tag(v___x_3315_) == 1)
{
lean_object* v_val_3316_; lean_object* v___x_3318_; uint8_t v_isShared_3319_; uint8_t v_isSharedCheck_3378_; 
lean_del_object(v___x_3313_);
lean_del_object(v___x_3305_);
lean_dec(v_a_3283_);
v_val_3316_ = lean_ctor_get(v___x_3315_, 0);
v_isSharedCheck_3378_ = !lean_is_exclusive(v___x_3315_);
if (v_isSharedCheck_3378_ == 0)
{
v___x_3318_ = v___x_3315_;
v_isShared_3319_ = v_isSharedCheck_3378_;
goto v_resetjp_3317_;
}
else
{
lean_inc(v_val_3316_);
lean_dec(v___x_3315_);
v___x_3318_ = lean_box(0);
v_isShared_3319_ = v_isSharedCheck_3378_;
goto v_resetjp_3317_;
}
v_resetjp_3317_:
{
lean_object* v___x_3320_; 
v___x_3320_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3292_, v_snd_3307_);
if (lean_obj_tag(v___x_3320_) == 0)
{
lean_object* v_a_3321_; lean_object* v___x_3323_; uint8_t v_isShared_3324_; uint8_t v_isSharedCheck_3369_; 
v_a_3321_ = lean_ctor_get(v___x_3320_, 0);
v_isSharedCheck_3369_ = !lean_is_exclusive(v___x_3320_);
if (v_isSharedCheck_3369_ == 0)
{
v___x_3323_ = v___x_3320_;
v_isShared_3324_ = v_isSharedCheck_3369_;
goto v_resetjp_3322_;
}
else
{
lean_inc(v_a_3321_);
lean_dec(v___x_3320_);
v___x_3323_ = lean_box(0);
v_isShared_3324_ = v_isSharedCheck_3369_;
goto v_resetjp_3322_;
}
v_resetjp_3322_:
{
lean_object* v_snd_3325_; lean_object* v_fst_3326_; lean_object* v___x_3328_; uint8_t v_isShared_3329_; uint8_t v_isSharedCheck_3368_; 
v_snd_3325_ = lean_ctor_get(v_a_3321_, 1);
v_fst_3326_ = lean_ctor_get(v_a_3321_, 0);
v_isSharedCheck_3368_ = !lean_is_exclusive(v_a_3321_);
if (v_isSharedCheck_3368_ == 0)
{
v___x_3328_ = v_a_3321_;
v_isShared_3329_ = v_isSharedCheck_3368_;
goto v_resetjp_3327_;
}
else
{
lean_inc(v_snd_3325_);
lean_inc(v_fst_3326_);
lean_dec(v_a_3321_);
v___x_3328_ = lean_box(0);
v_isShared_3329_ = v_isSharedCheck_3368_;
goto v_resetjp_3327_;
}
v_resetjp_3327_:
{
lean_object* v_stream_3330_; lean_object* v_nameMap_3331_; lean_object* v_levelMap_3332_; lean_object* v_exprMap_3333_; lean_object* v_recursorRuleMap_3334_; lean_object* v_constMap_3335_; lean_object* v_constOrder_3336_; lean_object* v___x_3338_; uint8_t v_isShared_3339_; uint8_t v_isSharedCheck_3367_; 
v_stream_3330_ = lean_ctor_get(v_snd_3325_, 0);
v_nameMap_3331_ = lean_ctor_get(v_snd_3325_, 1);
v_levelMap_3332_ = lean_ctor_get(v_snd_3325_, 2);
v_exprMap_3333_ = lean_ctor_get(v_snd_3325_, 3);
v_recursorRuleMap_3334_ = lean_ctor_get(v_snd_3325_, 4);
v_constMap_3335_ = lean_ctor_get(v_snd_3325_, 5);
v_constOrder_3336_ = lean_ctor_get(v_snd_3325_, 6);
v_isSharedCheck_3367_ = !lean_is_exclusive(v_snd_3325_);
if (v_isSharedCheck_3367_ == 0)
{
v___x_3338_ = v_snd_3325_;
v_isShared_3339_ = v_isSharedCheck_3367_;
goto v_resetjp_3337_;
}
else
{
lean_inc(v_constOrder_3336_);
lean_inc(v_constMap_3335_);
lean_inc(v_recursorRuleMap_3334_);
lean_inc(v_exprMap_3333_);
lean_inc(v_levelMap_3332_);
lean_inc(v_nameMap_3331_);
lean_inc(v_stream_3330_);
lean_dec(v_snd_3325_);
v___x_3338_ = lean_box(0);
v_isShared_3339_ = v_isSharedCheck_3367_;
goto v_resetjp_3337_;
}
v_resetjp_3337_:
{
uint8_t v___x_3340_; 
v___x_3340_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_3335_, v_val_3298_);
if (v___x_3340_ == 0)
{
lean_object* v___x_3341_; lean_object* v___x_3342_; lean_object* v___x_3344_; 
lean_inc(v_val_3298_);
v___x_3341_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3341_, 0, v_val_3298_);
lean_ctor_set(v___x_3341_, 1, v_fst_3308_);
lean_ctor_set(v___x_3341_, 2, v_val_3311_);
v___x_3342_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3342_, 0, v___x_3341_);
lean_ctor_set(v___x_3342_, 1, v_val_3316_);
lean_ctor_set(v___x_3342_, 2, v_fst_3326_);
lean_ctor_set_uint8(v___x_3342_, sizeof(void*)*3, v_b_3285_);
if (v_isShared_3319_ == 0)
{
lean_ctor_set_tag(v___x_3318_, 3);
lean_ctor_set(v___x_3318_, 0, v___x_3342_);
v___x_3344_ = v___x_3318_;
goto v_reusejp_3343_;
}
else
{
lean_object* v_reuseFailAlloc_3357_; 
v_reuseFailAlloc_3357_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3357_, 0, v___x_3342_);
v___x_3344_ = v_reuseFailAlloc_3357_;
goto v_reusejp_3343_;
}
v_reusejp_3343_:
{
lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3349_; 
v___x_3345_ = lean_box(0);
lean_inc(v_val_3298_);
v___x_3346_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_3335_, v_val_3298_, v___x_3344_);
v___x_3347_ = lean_array_push(v_constOrder_3336_, v_val_3298_);
if (v_isShared_3339_ == 0)
{
lean_ctor_set(v___x_3338_, 6, v___x_3347_);
lean_ctor_set(v___x_3338_, 5, v___x_3346_);
v___x_3349_ = v___x_3338_;
goto v_reusejp_3348_;
}
else
{
lean_object* v_reuseFailAlloc_3356_; 
v_reuseFailAlloc_3356_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3356_, 0, v_stream_3330_);
lean_ctor_set(v_reuseFailAlloc_3356_, 1, v_nameMap_3331_);
lean_ctor_set(v_reuseFailAlloc_3356_, 2, v_levelMap_3332_);
lean_ctor_set(v_reuseFailAlloc_3356_, 3, v_exprMap_3333_);
lean_ctor_set(v_reuseFailAlloc_3356_, 4, v_recursorRuleMap_3334_);
lean_ctor_set(v_reuseFailAlloc_3356_, 5, v___x_3346_);
lean_ctor_set(v_reuseFailAlloc_3356_, 6, v___x_3347_);
v___x_3349_ = v_reuseFailAlloc_3356_;
goto v_reusejp_3348_;
}
v_reusejp_3348_:
{
lean_object* v___x_3351_; 
if (v_isShared_3329_ == 0)
{
lean_ctor_set(v___x_3328_, 1, v___x_3349_);
lean_ctor_set(v___x_3328_, 0, v___x_3345_);
v___x_3351_ = v___x_3328_;
goto v_reusejp_3350_;
}
else
{
lean_object* v_reuseFailAlloc_3355_; 
v_reuseFailAlloc_3355_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3355_, 0, v___x_3345_);
lean_ctor_set(v_reuseFailAlloc_3355_, 1, v___x_3349_);
v___x_3351_ = v_reuseFailAlloc_3355_;
goto v_reusejp_3350_;
}
v_reusejp_3350_:
{
lean_object* v___x_3353_; 
if (v_isShared_3324_ == 0)
{
lean_ctor_set(v___x_3323_, 0, v___x_3351_);
v___x_3353_ = v___x_3323_;
goto v_reusejp_3352_;
}
else
{
lean_object* v_reuseFailAlloc_3354_; 
v_reuseFailAlloc_3354_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3354_, 0, v___x_3351_);
v___x_3353_ = v_reuseFailAlloc_3354_;
goto v_reusejp_3352_;
}
v_reusejp_3352_:
{
return v___x_3353_;
}
}
}
}
}
else
{
lean_object* v___x_3358_; lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3362_; 
lean_del_object(v___x_3338_);
lean_dec_ref(v_constOrder_3336_);
lean_dec_ref(v_constMap_3335_);
lean_dec_ref(v_recursorRuleMap_3334_);
lean_dec_ref(v_exprMap_3333_);
lean_dec_ref(v_levelMap_3332_);
lean_dec_ref(v_nameMap_3331_);
lean_dec_ref(v_stream_3330_);
lean_del_object(v___x_3328_);
lean_dec(v_fst_3326_);
lean_dec(v_val_3316_);
lean_dec(v_val_3311_);
lean_dec(v_fst_3308_);
v___x_3358_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_3359_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_3298_, v___x_3340_);
v___x_3360_ = lean_string_append(v___x_3358_, v___x_3359_);
lean_dec_ref(v___x_3359_);
if (v_isShared_3319_ == 0)
{
lean_ctor_set_tag(v___x_3318_, 18);
lean_ctor_set(v___x_3318_, 0, v___x_3360_);
v___x_3362_ = v___x_3318_;
goto v_reusejp_3361_;
}
else
{
lean_object* v_reuseFailAlloc_3366_; 
v_reuseFailAlloc_3366_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3366_, 0, v___x_3360_);
v___x_3362_ = v_reuseFailAlloc_3366_;
goto v_reusejp_3361_;
}
v_reusejp_3361_:
{
lean_object* v___x_3364_; 
if (v_isShared_3324_ == 0)
{
lean_ctor_set_tag(v___x_3323_, 1);
lean_ctor_set(v___x_3323_, 0, v___x_3362_);
v___x_3364_ = v___x_3323_;
goto v_reusejp_3363_;
}
else
{
lean_object* v_reuseFailAlloc_3365_; 
v_reuseFailAlloc_3365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3365_, 0, v___x_3362_);
v___x_3364_ = v_reuseFailAlloc_3365_;
goto v_reusejp_3363_;
}
v_reusejp_3363_:
{
return v___x_3364_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3370_; lean_object* v___x_3372_; uint8_t v_isShared_3373_; uint8_t v_isSharedCheck_3377_; 
lean_del_object(v___x_3318_);
lean_dec(v_val_3316_);
lean_dec(v_val_3311_);
lean_dec(v_fst_3308_);
lean_dec(v_val_3298_);
v_a_3370_ = lean_ctor_get(v___x_3320_, 0);
v_isSharedCheck_3377_ = !lean_is_exclusive(v___x_3320_);
if (v_isSharedCheck_3377_ == 0)
{
v___x_3372_ = v___x_3320_;
v_isShared_3373_ = v_isSharedCheck_3377_;
goto v_resetjp_3371_;
}
else
{
lean_inc(v_a_3370_);
lean_dec(v___x_3320_);
v___x_3372_ = lean_box(0);
v_isShared_3373_ = v_isSharedCheck_3377_;
goto v_resetjp_3371_;
}
v_resetjp_3371_:
{
lean_object* v___x_3375_; 
if (v_isShared_3373_ == 0)
{
v___x_3375_ = v___x_3372_;
goto v_reusejp_3374_;
}
else
{
lean_object* v_reuseFailAlloc_3376_; 
v_reuseFailAlloc_3376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3376_, 0, v_a_3370_);
v___x_3375_ = v_reuseFailAlloc_3376_;
goto v_reusejp_3374_;
}
v_reusejp_3374_:
{
return v___x_3375_;
}
}
}
}
}
else
{
lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; lean_object* v___x_3383_; 
lean_dec(v___x_3315_);
lean_dec(v_val_3311_);
lean_dec(v_fst_3308_);
lean_dec(v_snd_3307_);
lean_dec(v_val_3298_);
lean_dec_ref(v_elems_3292_);
v___x_3379_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_3380_ = l_Nat_reprFast(v_a_3283_);
v___x_3381_ = lean_string_append(v___x_3379_, v___x_3380_);
lean_dec_ref(v___x_3380_);
if (v_isShared_3314_ == 0)
{
lean_ctor_set_tag(v___x_3313_, 18);
lean_ctor_set(v___x_3313_, 0, v___x_3381_);
v___x_3383_ = v___x_3313_;
goto v_reusejp_3382_;
}
else
{
lean_object* v_reuseFailAlloc_3387_; 
v_reuseFailAlloc_3387_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3387_, 0, v___x_3381_);
v___x_3383_ = v_reuseFailAlloc_3387_;
goto v_reusejp_3382_;
}
v_reusejp_3382_:
{
lean_object* v___x_3385_; 
if (v_isShared_3306_ == 0)
{
lean_ctor_set_tag(v___x_3305_, 1);
lean_ctor_set(v___x_3305_, 0, v___x_3383_);
v___x_3385_ = v___x_3305_;
goto v_reusejp_3384_;
}
else
{
lean_object* v_reuseFailAlloc_3386_; 
v_reuseFailAlloc_3386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3386_, 0, v___x_3383_);
v___x_3385_ = v_reuseFailAlloc_3386_;
goto v_reusejp_3384_;
}
v_reusejp_3384_:
{
return v___x_3385_;
}
}
}
}
}
else
{
lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3393_; 
lean_dec(v___x_3310_);
lean_dec(v_fst_3308_);
lean_dec(v_snd_3307_);
lean_dec(v_val_3298_);
lean_dec_ref(v_elems_3292_);
lean_dec(v_a_3283_);
v___x_3389_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_3390_ = l_Nat_reprFast(v_a_3282_);
v___x_3391_ = lean_string_append(v___x_3389_, v___x_3390_);
lean_dec_ref(v___x_3390_);
if (v_isShared_3301_ == 0)
{
lean_ctor_set_tag(v___x_3300_, 18);
lean_ctor_set(v___x_3300_, 0, v___x_3391_);
v___x_3393_ = v___x_3300_;
goto v_reusejp_3392_;
}
else
{
lean_object* v_reuseFailAlloc_3397_; 
v_reuseFailAlloc_3397_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3397_, 0, v___x_3391_);
v___x_3393_ = v_reuseFailAlloc_3397_;
goto v_reusejp_3392_;
}
v_reusejp_3392_:
{
lean_object* v___x_3395_; 
if (v_isShared_3306_ == 0)
{
lean_ctor_set_tag(v___x_3305_, 1);
lean_ctor_set(v___x_3305_, 0, v___x_3393_);
v___x_3395_ = v___x_3305_;
goto v_reusejp_3394_;
}
else
{
lean_object* v_reuseFailAlloc_3396_; 
v_reuseFailAlloc_3396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3396_, 0, v___x_3393_);
v___x_3395_ = v_reuseFailAlloc_3396_;
goto v_reusejp_3394_;
}
v_reusejp_3394_:
{
return v___x_3395_;
}
}
}
}
}
else
{
lean_object* v_a_3399_; lean_object* v___x_3401_; uint8_t v_isShared_3402_; uint8_t v_isSharedCheck_3406_; 
lean_del_object(v___x_3300_);
lean_dec(v_val_3298_);
lean_dec_ref(v_elems_3292_);
lean_dec(v_a_3283_);
lean_dec(v_a_3282_);
v_a_3399_ = lean_ctor_get(v___x_3302_, 0);
v_isSharedCheck_3406_ = !lean_is_exclusive(v___x_3302_);
if (v_isSharedCheck_3406_ == 0)
{
v___x_3401_ = v___x_3302_;
v_isShared_3402_ = v_isSharedCheck_3406_;
goto v_resetjp_3400_;
}
else
{
lean_inc(v_a_3399_);
lean_dec(v___x_3302_);
v___x_3401_ = lean_box(0);
v_isShared_3402_ = v_isSharedCheck_3406_;
goto v_resetjp_3400_;
}
v_resetjp_3400_:
{
lean_object* v___x_3404_; 
if (v_isShared_3402_ == 0)
{
v___x_3404_ = v___x_3401_;
goto v_reusejp_3403_;
}
else
{
lean_object* v_reuseFailAlloc_3405_; 
v_reuseFailAlloc_3405_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3405_, 0, v_a_3399_);
v___x_3404_ = v_reuseFailAlloc_3405_;
goto v_reusejp_3403_;
}
v_reusejp_3403_:
{
return v___x_3404_;
}
}
}
}
}
else
{
lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3412_; 
lean_dec(v___x_3297_);
lean_dec_ref(v_elems_3292_);
lean_dec(v_a_3283_);
lean_dec(v_a_3282_);
lean_dec_ref(v_elems_3240_);
lean_dec_ref(v_a_3214_);
v___x_3408_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_3409_ = l_Nat_reprFast(v_a_3281_);
v___x_3410_ = lean_string_append(v___x_3408_, v___x_3409_);
lean_dec_ref(v___x_3409_);
if (v_isShared_3295_ == 0)
{
lean_ctor_set_tag(v___x_3294_, 18);
lean_ctor_set(v___x_3294_, 0, v___x_3410_);
v___x_3412_ = v___x_3294_;
goto v_reusejp_3411_;
}
else
{
lean_object* v_reuseFailAlloc_3416_; 
v_reuseFailAlloc_3416_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3416_, 0, v___x_3410_);
v___x_3412_ = v_reuseFailAlloc_3416_;
goto v_reusejp_3411_;
}
v_reusejp_3411_:
{
lean_object* v___x_3414_; 
if (v_isShared_3291_ == 0)
{
lean_ctor_set(v___x_3290_, 0, v___x_3412_);
v___x_3414_ = v___x_3290_;
goto v_reusejp_3413_;
}
else
{
lean_object* v_reuseFailAlloc_3415_; 
v_reuseFailAlloc_3415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3415_, 0, v___x_3412_);
v___x_3414_ = v_reuseFailAlloc_3415_;
goto v_reusejp_3413_;
}
v_reusejp_3413_:
{
return v___x_3414_;
}
}
}
}
}
else
{
lean_del_object(v___x_3290_);
lean_dec(v_val_3288_);
lean_dec(v_a_3283_);
lean_dec(v_a_3282_);
lean_dec(v_a_3281_);
lean_dec_ref(v_elems_3240_);
lean_dec_ref(v_a_3214_);
goto v___jp_3276_;
}
}
}
else
{
lean_dec(v___x_3287_);
lean_dec(v_a_3283_);
lean_dec(v_a_3282_);
lean_dec(v_a_3281_);
lean_dec_ref(v_elems_3240_);
lean_dec_ref(v_a_3214_);
goto v___jp_3276_;
}
}
}
}
else
{
lean_dec(v_exponent_3273_);
lean_dec(v_mantissa_3272_);
lean_del_object(v___x_3270_);
lean_dec(v_mantissa_3256_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3260_;
}
}
}
else
{
lean_dec(v_val_3267_);
lean_dec(v_mantissa_3256_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3260_;
}
}
else
{
lean_dec(v___x_3266_);
lean_dec(v_mantissa_3256_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3260_;
}
v___jp_3260_:
{
lean_object* v___x_3261_; lean_object* v___x_3263_; 
v___x_3261_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1));
if (v_isShared_3255_ == 0)
{
lean_ctor_set_tag(v___x_3254_, 1);
lean_ctor_set(v___x_3254_, 0, v___x_3261_);
v___x_3263_ = v___x_3254_;
goto v_reusejp_3262_;
}
else
{
lean_object* v_reuseFailAlloc_3264_; 
v_reuseFailAlloc_3264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3264_, 0, v___x_3261_);
v___x_3263_ = v_reuseFailAlloc_3264_;
goto v_reusejp_3262_;
}
v_reusejp_3262_:
{
return v___x_3263_;
}
}
}
}
else
{
lean_dec(v_exponent_3257_);
lean_dec(v_mantissa_3256_);
lean_del_object(v___x_3254_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3244_;
}
}
}
else
{
lean_dec(v_val_3251_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3244_;
}
}
else
{
lean_dec(v___x_3250_);
lean_dec_ref(v_elems_3240_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3244_;
}
v___jp_3244_:
{
lean_object* v___x_3245_; lean_object* v___x_3247_; 
v___x_3245_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1));
if (v_isShared_3243_ == 0)
{
lean_ctor_set_tag(v___x_3242_, 1);
lean_ctor_set(v___x_3242_, 0, v___x_3245_);
v___x_3247_ = v___x_3242_;
goto v_reusejp_3246_;
}
else
{
lean_object* v_reuseFailAlloc_3248_; 
v_reuseFailAlloc_3248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3248_, 0, v___x_3245_);
v___x_3247_ = v_reuseFailAlloc_3248_;
goto v_reusejp_3246_;
}
v_reusejp_3246_:
{
return v___x_3247_;
}
}
}
}
else
{
lean_dec(v_val_3239_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3232_;
}
}
else
{
lean_dec(v___x_3238_);
lean_dec(v_mantissa_3226_);
lean_dec_ref(v_a_3214_);
goto v___jp_3232_;
}
v___jp_3232_:
{
lean_object* v___x_3233_; lean_object* v___x_3235_; 
v___x_3233_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1));
if (v_isShared_3225_ == 0)
{
lean_ctor_set_tag(v___x_3224_, 1);
lean_ctor_set(v___x_3224_, 0, v___x_3233_);
v___x_3235_ = v___x_3224_;
goto v_reusejp_3234_;
}
else
{
lean_object* v_reuseFailAlloc_3236_; 
v_reuseFailAlloc_3236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3236_, 0, v___x_3233_);
v___x_3235_ = v_reuseFailAlloc_3236_;
goto v_reusejp_3234_;
}
v_reusejp_3234_:
{
return v___x_3235_;
}
}
}
}
else
{
lean_dec(v_exponent_3227_);
lean_dec(v_mantissa_3226_);
lean_del_object(v___x_3224_);
lean_dec_ref(v_a_3214_);
goto v___jp_3216_;
}
}
}
else
{
lean_dec(v_val_3221_);
lean_dec_ref(v_a_3214_);
goto v___jp_3216_;
}
}
else
{
lean_dec(v___x_3220_);
lean_dec_ref(v_a_3214_);
goto v___jp_3216_;
}
v___jp_3216_:
{
lean_object* v___x_3217_; lean_object* v___x_3218_; 
v___x_3217_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___closed__1));
v___x_3218_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3218_, 0, v___x_3217_);
return v___x_3218_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo___boxed(lean_object* v_data_3435_, lean_object* v_a_3436_, lean_object* v_a_3437_){
_start:
{
lean_object* v_res_3438_; 
v_res_3438_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo(v_data_3435_, v_a_3436_);
lean_dec(v_data_3435_);
return v_res_3438_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo(lean_object* v_data_3447_, lean_object* v_a_3448_){
_start:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; 
v___x_3453_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_3454_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3447_, v___x_3453_);
if (lean_obj_tag(v___x_3454_) == 1)
{
lean_object* v_val_3455_; 
v_val_3455_ = lean_ctor_get(v___x_3454_, 0);
lean_inc(v_val_3455_);
lean_dec_ref_known(v___x_3454_, 1);
if (lean_obj_tag(v_val_3455_) == 2)
{
lean_object* v_n_3456_; lean_object* v___x_3458_; uint8_t v_isShared_3459_; uint8_t v_isSharedCheck_3632_; 
v_n_3456_ = lean_ctor_get(v_val_3455_, 0);
v_isSharedCheck_3632_ = !lean_is_exclusive(v_val_3455_);
if (v_isSharedCheck_3632_ == 0)
{
v___x_3458_ = v_val_3455_;
v_isShared_3459_ = v_isSharedCheck_3632_;
goto v_resetjp_3457_;
}
else
{
lean_inc(v_n_3456_);
lean_dec(v_val_3455_);
v___x_3458_ = lean_box(0);
v_isShared_3459_ = v_isSharedCheck_3632_;
goto v_resetjp_3457_;
}
v_resetjp_3457_:
{
lean_object* v_mantissa_3460_; lean_object* v_exponent_3461_; lean_object* v_natZero_3462_; lean_object* v_intZero_3463_; uint8_t v_isNeg_3464_; 
v_mantissa_3460_ = lean_ctor_get(v_n_3456_, 0);
lean_inc(v_mantissa_3460_);
v_exponent_3461_ = lean_ctor_get(v_n_3456_, 1);
lean_inc(v_exponent_3461_);
lean_dec_ref(v_n_3456_);
v_natZero_3462_ = lean_unsigned_to_nat(0u);
v_intZero_3463_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_3464_ = lean_int_dec_lt(v_mantissa_3460_, v_intZero_3463_);
if (v_isNeg_3464_ == 0)
{
uint8_t v___x_3465_; 
v___x_3465_ = lean_nat_dec_eq(v_exponent_3461_, v_natZero_3462_);
lean_dec(v_exponent_3461_);
if (v___x_3465_ == 0)
{
lean_dec(v_mantissa_3460_);
lean_del_object(v___x_3458_);
lean_dec_ref(v_a_3448_);
goto v___jp_3450_;
}
else
{
lean_object* v___x_3471_; lean_object* v___x_3472_; 
v___x_3471_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_3472_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3447_, v___x_3471_);
if (lean_obj_tag(v___x_3472_) == 1)
{
lean_object* v_val_3473_; 
v_val_3473_ = lean_ctor_get(v___x_3472_, 0);
lean_inc(v_val_3473_);
lean_dec_ref_known(v___x_3472_, 1);
if (lean_obj_tag(v_val_3473_) == 4)
{
lean_object* v_elems_3474_; lean_object* v___x_3476_; uint8_t v_isShared_3477_; uint8_t v_isSharedCheck_3631_; 
lean_del_object(v___x_3458_);
v_elems_3474_ = lean_ctor_get(v_val_3473_, 0);
v_isSharedCheck_3631_ = !lean_is_exclusive(v_val_3473_);
if (v_isSharedCheck_3631_ == 0)
{
v___x_3476_ = v_val_3473_;
v_isShared_3477_ = v_isSharedCheck_3631_;
goto v_resetjp_3475_;
}
else
{
lean_inc(v_elems_3474_);
lean_dec(v_val_3473_);
v___x_3476_ = lean_box(0);
v_isShared_3477_ = v_isSharedCheck_3631_;
goto v_resetjp_3475_;
}
v_resetjp_3475_:
{
lean_object* v___x_3483_; lean_object* v___x_3484_; 
v___x_3483_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_3484_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3447_, v___x_3483_);
if (lean_obj_tag(v___x_3484_) == 1)
{
lean_object* v_val_3485_; 
v_val_3485_ = lean_ctor_get(v___x_3484_, 0);
lean_inc(v_val_3485_);
lean_dec_ref_known(v___x_3484_, 1);
if (lean_obj_tag(v_val_3485_) == 2)
{
lean_object* v_n_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3630_; 
v_n_3486_ = lean_ctor_get(v_val_3485_, 0);
v_isSharedCheck_3630_ = !lean_is_exclusive(v_val_3485_);
if (v_isSharedCheck_3630_ == 0)
{
v___x_3488_ = v_val_3485_;
v_isShared_3489_ = v_isSharedCheck_3630_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_n_3486_);
lean_dec(v_val_3485_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3630_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v_mantissa_3490_; lean_object* v_exponent_3491_; uint8_t v_isNeg_3492_; 
v_mantissa_3490_ = lean_ctor_get(v_n_3486_, 0);
lean_inc(v_mantissa_3490_);
v_exponent_3491_ = lean_ctor_get(v_n_3486_, 1);
lean_inc(v_exponent_3491_);
lean_dec_ref(v_n_3486_);
v_isNeg_3492_ = lean_int_dec_lt(v_mantissa_3490_, v_intZero_3463_);
if (v_isNeg_3492_ == 0)
{
uint8_t v___x_3493_; 
v___x_3493_ = lean_nat_dec_eq(v_exponent_3491_, v_natZero_3462_);
lean_dec(v_exponent_3491_);
if (v___x_3493_ == 0)
{
lean_dec(v_mantissa_3490_);
lean_del_object(v___x_3488_);
lean_dec_ref(v_elems_3474_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3478_;
}
else
{
lean_object* v___x_3499_; lean_object* v___x_3500_; 
lean_del_object(v___x_3476_);
v___x_3499_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__2));
v___x_3500_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_3447_, v___x_3499_);
if (lean_obj_tag(v___x_3500_) == 1)
{
lean_object* v_val_3501_; lean_object* v___x_3503_; uint8_t v_isShared_3504_; uint8_t v_isSharedCheck_3629_; 
v_val_3501_ = lean_ctor_get(v___x_3500_, 0);
v_isSharedCheck_3629_ = !lean_is_exclusive(v___x_3500_);
if (v_isSharedCheck_3629_ == 0)
{
v___x_3503_ = v___x_3500_;
v_isShared_3504_ = v_isSharedCheck_3629_;
goto v_resetjp_3502_;
}
else
{
lean_inc(v_val_3501_);
lean_dec(v___x_3500_);
v___x_3503_ = lean_box(0);
v_isShared_3504_ = v_isSharedCheck_3629_;
goto v_resetjp_3502_;
}
v_resetjp_3502_:
{
if (lean_obj_tag(v_val_3501_) == 3)
{
lean_object* v_s_3505_; lean_object* v___x_3507_; uint8_t v_isShared_3508_; uint8_t v_isSharedCheck_3628_; 
lean_del_object(v___x_3488_);
v_s_3505_ = lean_ctor_get(v_val_3501_, 0);
v_isSharedCheck_3628_ = !lean_is_exclusive(v_val_3501_);
if (v_isSharedCheck_3628_ == 0)
{
v___x_3507_ = v_val_3501_;
v_isShared_3508_ = v_isSharedCheck_3628_;
goto v_resetjp_3506_;
}
else
{
lean_inc(v_s_3505_);
lean_dec(v_val_3501_);
v___x_3507_ = lean_box(0);
v_isShared_3508_ = v_isSharedCheck_3628_;
goto v_resetjp_3506_;
}
v_resetjp_3506_:
{
lean_object* v_nameMap_3509_; lean_object* v_a_3510_; lean_object* v___x_3511_; 
v_nameMap_3509_ = lean_ctor_get(v_a_3448_, 1);
v_a_3510_ = lean_nat_abs(v_mantissa_3460_);
lean_dec(v_mantissa_3460_);
v___x_3511_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_3509_, v_a_3510_);
if (lean_obj_tag(v___x_3511_) == 1)
{
lean_object* v_val_3512_; lean_object* v___x_3514_; uint8_t v_isShared_3515_; uint8_t v_isSharedCheck_3618_; 
lean_dec(v_a_3510_);
lean_del_object(v___x_3503_);
v_val_3512_ = lean_ctor_get(v___x_3511_, 0);
v_isSharedCheck_3618_ = !lean_is_exclusive(v___x_3511_);
if (v_isSharedCheck_3618_ == 0)
{
v___x_3514_ = v___x_3511_;
v_isShared_3515_ = v_isSharedCheck_3618_;
goto v_resetjp_3513_;
}
else
{
lean_inc(v_val_3512_);
lean_dec(v___x_3511_);
v___x_3514_ = lean_box(0);
v_isShared_3515_ = v_isSharedCheck_3618_;
goto v_resetjp_3513_;
}
v_resetjp_3513_:
{
lean_object* v_a_3516_; lean_object* v___x_3517_; 
v_a_3516_ = lean_nat_abs(v_mantissa_3490_);
lean_dec(v_mantissa_3490_);
v___x_3517_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3474_, v_a_3448_);
if (lean_obj_tag(v___x_3517_) == 0)
{
lean_object* v_a_3518_; lean_object* v___x_3520_; uint8_t v_isShared_3521_; uint8_t v_isSharedCheck_3609_; 
v_a_3518_ = lean_ctor_get(v___x_3517_, 0);
v_isSharedCheck_3609_ = !lean_is_exclusive(v___x_3517_);
if (v_isSharedCheck_3609_ == 0)
{
v___x_3520_ = v___x_3517_;
v_isShared_3521_ = v_isSharedCheck_3609_;
goto v_resetjp_3519_;
}
else
{
lean_inc(v_a_3518_);
lean_dec(v___x_3517_);
v___x_3520_ = lean_box(0);
v_isShared_3521_ = v_isSharedCheck_3609_;
goto v_resetjp_3519_;
}
v_resetjp_3519_:
{
lean_object* v_snd_3522_; lean_object* v_fst_3523_; lean_object* v___x_3525_; uint8_t v_isShared_3526_; uint8_t v_isSharedCheck_3608_; 
v_snd_3522_ = lean_ctor_get(v_a_3518_, 1);
v_fst_3523_ = lean_ctor_get(v_a_3518_, 0);
v_isSharedCheck_3608_ = !lean_is_exclusive(v_a_3518_);
if (v_isSharedCheck_3608_ == 0)
{
v___x_3525_ = v_a_3518_;
v_isShared_3526_ = v_isSharedCheck_3608_;
goto v_resetjp_3524_;
}
else
{
lean_inc(v_snd_3522_);
lean_inc(v_fst_3523_);
lean_dec(v_a_3518_);
v___x_3525_ = lean_box(0);
v_isShared_3526_ = v_isSharedCheck_3608_;
goto v_resetjp_3524_;
}
v_resetjp_3524_:
{
lean_object* v_stream_3527_; lean_object* v_nameMap_3528_; lean_object* v_levelMap_3529_; lean_object* v_exprMap_3530_; lean_object* v_recursorRuleMap_3531_; lean_object* v_constMap_3532_; lean_object* v_constOrder_3533_; lean_object* v___x_3535_; uint8_t v_isShared_3536_; uint8_t v_isSharedCheck_3607_; 
v_stream_3527_ = lean_ctor_get(v_snd_3522_, 0);
v_nameMap_3528_ = lean_ctor_get(v_snd_3522_, 1);
v_levelMap_3529_ = lean_ctor_get(v_snd_3522_, 2);
v_exprMap_3530_ = lean_ctor_get(v_snd_3522_, 3);
v_recursorRuleMap_3531_ = lean_ctor_get(v_snd_3522_, 4);
v_constMap_3532_ = lean_ctor_get(v_snd_3522_, 5);
v_constOrder_3533_ = lean_ctor_get(v_snd_3522_, 6);
v_isSharedCheck_3607_ = !lean_is_exclusive(v_snd_3522_);
if (v_isSharedCheck_3607_ == 0)
{
v___x_3535_ = v_snd_3522_;
v_isShared_3536_ = v_isSharedCheck_3607_;
goto v_resetjp_3534_;
}
else
{
lean_inc(v_constOrder_3533_);
lean_inc(v_constMap_3532_);
lean_inc(v_recursorRuleMap_3531_);
lean_inc(v_exprMap_3530_);
lean_inc(v_levelMap_3529_);
lean_inc(v_nameMap_3528_);
lean_inc(v_stream_3527_);
lean_dec(v_snd_3522_);
v___x_3535_ = lean_box(0);
v_isShared_3536_ = v_isSharedCheck_3607_;
goto v_resetjp_3534_;
}
v_resetjp_3534_:
{
lean_object* v___x_3537_; 
v___x_3537_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_3530_, v_a_3516_);
if (lean_obj_tag(v___x_3537_) == 1)
{
lean_object* v_val_3538_; lean_object* v___x_3540_; uint8_t v_isShared_3541_; uint8_t v_isSharedCheck_3597_; 
lean_dec(v_a_3516_);
v_val_3538_ = lean_ctor_get(v___x_3537_, 0);
v_isSharedCheck_3597_ = !lean_is_exclusive(v___x_3537_);
if (v_isSharedCheck_3597_ == 0)
{
v___x_3540_ = v___x_3537_;
v_isShared_3541_ = v_isSharedCheck_3597_;
goto v_resetjp_3539_;
}
else
{
lean_inc(v_val_3538_);
lean_dec(v___x_3537_);
v___x_3540_ = lean_box(0);
v_isShared_3541_ = v_isSharedCheck_3597_;
goto v_resetjp_3539_;
}
v_resetjp_3539_:
{
uint8_t v_kind_3543_; lean_object* v_stream_3544_; lean_object* v_nameMap_3545_; lean_object* v_levelMap_3546_; lean_object* v_exprMap_3547_; lean_object* v_recursorRuleMap_3548_; lean_object* v_constMap_3549_; lean_object* v_constOrder_3550_; uint8_t v___x_3578_; 
v___x_3578_ = lean_string_dec_eq(v_s_3505_, v___x_3483_);
if (v___x_3578_ == 0)
{
lean_object* v___x_3579_; uint8_t v___x_3580_; 
v___x_3579_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__3));
v___x_3580_ = lean_string_dec_eq(v_s_3505_, v___x_3579_);
if (v___x_3580_ == 0)
{
lean_object* v___x_3581_; uint8_t v___x_3582_; 
v___x_3581_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__4));
v___x_3582_ = lean_string_dec_eq(v_s_3505_, v___x_3581_);
if (v___x_3582_ == 0)
{
lean_object* v___x_3583_; uint8_t v___x_3584_; 
v___x_3583_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__5));
v___x_3584_ = lean_string_dec_eq(v_s_3505_, v___x_3583_);
if (v___x_3584_ == 0)
{
lean_object* v___x_3585_; lean_object* v___x_3586_; lean_object* v___x_3588_; 
lean_del_object(v___x_3540_);
lean_dec(v_val_3538_);
lean_del_object(v___x_3535_);
lean_dec_ref(v_constOrder_3533_);
lean_dec_ref(v_constMap_3532_);
lean_dec_ref(v_recursorRuleMap_3531_);
lean_dec_ref(v_exprMap_3530_);
lean_dec_ref(v_levelMap_3529_);
lean_dec_ref(v_nameMap_3528_);
lean_dec_ref(v_stream_3527_);
lean_del_object(v___x_3525_);
lean_dec(v_fst_3523_);
lean_del_object(v___x_3520_);
lean_dec(v_val_3512_);
v___x_3585_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__6));
v___x_3586_ = lean_string_append(v___x_3585_, v_s_3505_);
lean_dec_ref(v_s_3505_);
if (v_isShared_3515_ == 0)
{
lean_ctor_set_tag(v___x_3514_, 18);
lean_ctor_set(v___x_3514_, 0, v___x_3586_);
v___x_3588_ = v___x_3514_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3592_; 
v_reuseFailAlloc_3592_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3592_, 0, v___x_3586_);
v___x_3588_ = v_reuseFailAlloc_3592_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
lean_object* v___x_3590_; 
if (v_isShared_3508_ == 0)
{
lean_ctor_set_tag(v___x_3507_, 1);
lean_ctor_set(v___x_3507_, 0, v___x_3588_);
v___x_3590_ = v___x_3507_;
goto v_reusejp_3589_;
}
else
{
lean_object* v_reuseFailAlloc_3591_; 
v_reuseFailAlloc_3591_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3591_, 0, v___x_3588_);
v___x_3590_ = v_reuseFailAlloc_3591_;
goto v_reusejp_3589_;
}
v_reusejp_3589_:
{
return v___x_3590_;
}
}
}
else
{
uint8_t v___x_3593_; 
lean_del_object(v___x_3514_);
lean_del_object(v___x_3507_);
lean_dec_ref(v_s_3505_);
v___x_3593_ = 3;
v_kind_3543_ = v___x_3593_;
v_stream_3544_ = v_stream_3527_;
v_nameMap_3545_ = v_nameMap_3528_;
v_levelMap_3546_ = v_levelMap_3529_;
v_exprMap_3547_ = v_exprMap_3530_;
v_recursorRuleMap_3548_ = v_recursorRuleMap_3531_;
v_constMap_3549_ = v_constMap_3532_;
v_constOrder_3550_ = v_constOrder_3533_;
goto v___jp_3542_;
}
}
else
{
uint8_t v___x_3594_; 
lean_del_object(v___x_3514_);
lean_del_object(v___x_3507_);
lean_dec_ref(v_s_3505_);
v___x_3594_ = 2;
v_kind_3543_ = v___x_3594_;
v_stream_3544_ = v_stream_3527_;
v_nameMap_3545_ = v_nameMap_3528_;
v_levelMap_3546_ = v_levelMap_3529_;
v_exprMap_3547_ = v_exprMap_3530_;
v_recursorRuleMap_3548_ = v_recursorRuleMap_3531_;
v_constMap_3549_ = v_constMap_3532_;
v_constOrder_3550_ = v_constOrder_3533_;
goto v___jp_3542_;
}
}
else
{
uint8_t v___x_3595_; 
lean_del_object(v___x_3514_);
lean_del_object(v___x_3507_);
lean_dec_ref(v_s_3505_);
v___x_3595_ = 1;
v_kind_3543_ = v___x_3595_;
v_stream_3544_ = v_stream_3527_;
v_nameMap_3545_ = v_nameMap_3528_;
v_levelMap_3546_ = v_levelMap_3529_;
v_exprMap_3547_ = v_exprMap_3530_;
v_recursorRuleMap_3548_ = v_recursorRuleMap_3531_;
v_constMap_3549_ = v_constMap_3532_;
v_constOrder_3550_ = v_constOrder_3533_;
goto v___jp_3542_;
}
}
else
{
uint8_t v___x_3596_; 
lean_del_object(v___x_3514_);
lean_del_object(v___x_3507_);
lean_dec_ref(v_s_3505_);
v___x_3596_ = 0;
v_kind_3543_ = v___x_3596_;
v_stream_3544_ = v_stream_3527_;
v_nameMap_3545_ = v_nameMap_3528_;
v_levelMap_3546_ = v_levelMap_3529_;
v_exprMap_3547_ = v_exprMap_3530_;
v_recursorRuleMap_3548_ = v_recursorRuleMap_3531_;
v_constMap_3549_ = v_constMap_3532_;
v_constOrder_3550_ = v_constOrder_3533_;
goto v___jp_3542_;
}
v___jp_3542_:
{
uint8_t v___x_3551_; 
v___x_3551_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_3549_, v_val_3512_);
if (v___x_3551_ == 0)
{
lean_object* v___x_3552_; lean_object* v___x_3553_; lean_object* v___x_3555_; 
lean_inc(v_val_3512_);
v___x_3552_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3552_, 0, v_val_3512_);
lean_ctor_set(v___x_3552_, 1, v_fst_3523_);
lean_ctor_set(v___x_3552_, 2, v_val_3538_);
v___x_3553_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3553_, 0, v___x_3552_);
lean_ctor_set_uint8(v___x_3553_, sizeof(void*)*1, v_kind_3543_);
if (v_isShared_3541_ == 0)
{
lean_ctor_set_tag(v___x_3540_, 4);
lean_ctor_set(v___x_3540_, 0, v___x_3553_);
v___x_3555_ = v___x_3540_;
goto v_reusejp_3554_;
}
else
{
lean_object* v_reuseFailAlloc_3568_; 
v_reuseFailAlloc_3568_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3568_, 0, v___x_3553_);
v___x_3555_ = v_reuseFailAlloc_3568_;
goto v_reusejp_3554_;
}
v_reusejp_3554_:
{
lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3560_; 
v___x_3556_ = lean_box(0);
lean_inc(v_val_3512_);
v___x_3557_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_3549_, v_val_3512_, v___x_3555_);
v___x_3558_ = lean_array_push(v_constOrder_3550_, v_val_3512_);
if (v_isShared_3536_ == 0)
{
lean_ctor_set(v___x_3535_, 6, v___x_3558_);
lean_ctor_set(v___x_3535_, 5, v___x_3557_);
lean_ctor_set(v___x_3535_, 4, v_recursorRuleMap_3548_);
lean_ctor_set(v___x_3535_, 3, v_exprMap_3547_);
lean_ctor_set(v___x_3535_, 2, v_levelMap_3546_);
lean_ctor_set(v___x_3535_, 1, v_nameMap_3545_);
lean_ctor_set(v___x_3535_, 0, v_stream_3544_);
v___x_3560_ = v___x_3535_;
goto v_reusejp_3559_;
}
else
{
lean_object* v_reuseFailAlloc_3567_; 
v_reuseFailAlloc_3567_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3567_, 0, v_stream_3544_);
lean_ctor_set(v_reuseFailAlloc_3567_, 1, v_nameMap_3545_);
lean_ctor_set(v_reuseFailAlloc_3567_, 2, v_levelMap_3546_);
lean_ctor_set(v_reuseFailAlloc_3567_, 3, v_exprMap_3547_);
lean_ctor_set(v_reuseFailAlloc_3567_, 4, v_recursorRuleMap_3548_);
lean_ctor_set(v_reuseFailAlloc_3567_, 5, v___x_3557_);
lean_ctor_set(v_reuseFailAlloc_3567_, 6, v___x_3558_);
v___x_3560_ = v_reuseFailAlloc_3567_;
goto v_reusejp_3559_;
}
v_reusejp_3559_:
{
lean_object* v___x_3562_; 
if (v_isShared_3526_ == 0)
{
lean_ctor_set(v___x_3525_, 1, v___x_3560_);
lean_ctor_set(v___x_3525_, 0, v___x_3556_);
v___x_3562_ = v___x_3525_;
goto v_reusejp_3561_;
}
else
{
lean_object* v_reuseFailAlloc_3566_; 
v_reuseFailAlloc_3566_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3566_, 0, v___x_3556_);
lean_ctor_set(v_reuseFailAlloc_3566_, 1, v___x_3560_);
v___x_3562_ = v_reuseFailAlloc_3566_;
goto v_reusejp_3561_;
}
v_reusejp_3561_:
{
lean_object* v___x_3564_; 
if (v_isShared_3521_ == 0)
{
lean_ctor_set(v___x_3520_, 0, v___x_3562_);
v___x_3564_ = v___x_3520_;
goto v_reusejp_3563_;
}
else
{
lean_object* v_reuseFailAlloc_3565_; 
v_reuseFailAlloc_3565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3565_, 0, v___x_3562_);
v___x_3564_ = v_reuseFailAlloc_3565_;
goto v_reusejp_3563_;
}
v_reusejp_3563_:
{
return v___x_3564_;
}
}
}
}
}
else
{
lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3573_; 
lean_dec_ref(v_constOrder_3550_);
lean_dec_ref(v_constMap_3549_);
lean_dec_ref(v_recursorRuleMap_3548_);
lean_dec_ref(v_exprMap_3547_);
lean_dec_ref(v_levelMap_3546_);
lean_dec_ref(v_nameMap_3545_);
lean_dec_ref(v_stream_3544_);
lean_dec(v_val_3538_);
lean_del_object(v___x_3535_);
lean_del_object(v___x_3525_);
lean_dec(v_fst_3523_);
v___x_3569_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_3570_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_3512_, v___x_3551_);
v___x_3571_ = lean_string_append(v___x_3569_, v___x_3570_);
lean_dec_ref(v___x_3570_);
if (v_isShared_3541_ == 0)
{
lean_ctor_set_tag(v___x_3540_, 18);
lean_ctor_set(v___x_3540_, 0, v___x_3571_);
v___x_3573_ = v___x_3540_;
goto v_reusejp_3572_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v___x_3571_);
v___x_3573_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3572_;
}
v_reusejp_3572_:
{
lean_object* v___x_3575_; 
if (v_isShared_3521_ == 0)
{
lean_ctor_set_tag(v___x_3520_, 1);
lean_ctor_set(v___x_3520_, 0, v___x_3573_);
v___x_3575_ = v___x_3520_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v___x_3573_);
v___x_3575_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
return v___x_3575_;
}
}
}
}
}
}
else
{
lean_object* v___x_3598_; lean_object* v___x_3599_; lean_object* v___x_3600_; lean_object* v___x_3602_; 
lean_dec(v___x_3537_);
lean_del_object(v___x_3535_);
lean_dec_ref(v_constOrder_3533_);
lean_dec_ref(v_constMap_3532_);
lean_dec_ref(v_recursorRuleMap_3531_);
lean_dec_ref(v_exprMap_3530_);
lean_dec_ref(v_levelMap_3529_);
lean_dec_ref(v_nameMap_3528_);
lean_dec_ref(v_stream_3527_);
lean_del_object(v___x_3525_);
lean_dec(v_fst_3523_);
lean_dec(v_val_3512_);
lean_del_object(v___x_3507_);
lean_dec_ref(v_s_3505_);
v___x_3598_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_3599_ = l_Nat_reprFast(v_a_3516_);
v___x_3600_ = lean_string_append(v___x_3598_, v___x_3599_);
lean_dec_ref(v___x_3599_);
if (v_isShared_3515_ == 0)
{
lean_ctor_set_tag(v___x_3514_, 18);
lean_ctor_set(v___x_3514_, 0, v___x_3600_);
v___x_3602_ = v___x_3514_;
goto v_reusejp_3601_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v___x_3600_);
v___x_3602_ = v_reuseFailAlloc_3606_;
goto v_reusejp_3601_;
}
v_reusejp_3601_:
{
lean_object* v___x_3604_; 
if (v_isShared_3521_ == 0)
{
lean_ctor_set_tag(v___x_3520_, 1);
lean_ctor_set(v___x_3520_, 0, v___x_3602_);
v___x_3604_ = v___x_3520_;
goto v_reusejp_3603_;
}
else
{
lean_object* v_reuseFailAlloc_3605_; 
v_reuseFailAlloc_3605_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3605_, 0, v___x_3602_);
v___x_3604_ = v_reuseFailAlloc_3605_;
goto v_reusejp_3603_;
}
v_reusejp_3603_:
{
return v___x_3604_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3610_; lean_object* v___x_3612_; uint8_t v_isShared_3613_; uint8_t v_isSharedCheck_3617_; 
lean_dec(v_a_3516_);
lean_del_object(v___x_3514_);
lean_dec(v_val_3512_);
lean_del_object(v___x_3507_);
lean_dec_ref(v_s_3505_);
v_a_3610_ = lean_ctor_get(v___x_3517_, 0);
v_isSharedCheck_3617_ = !lean_is_exclusive(v___x_3517_);
if (v_isSharedCheck_3617_ == 0)
{
v___x_3612_ = v___x_3517_;
v_isShared_3613_ = v_isSharedCheck_3617_;
goto v_resetjp_3611_;
}
else
{
lean_inc(v_a_3610_);
lean_dec(v___x_3517_);
v___x_3612_ = lean_box(0);
v_isShared_3613_ = v_isSharedCheck_3617_;
goto v_resetjp_3611_;
}
v_resetjp_3611_:
{
lean_object* v___x_3615_; 
if (v_isShared_3613_ == 0)
{
v___x_3615_ = v___x_3612_;
goto v_reusejp_3614_;
}
else
{
lean_object* v_reuseFailAlloc_3616_; 
v_reuseFailAlloc_3616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3616_, 0, v_a_3610_);
v___x_3615_ = v_reuseFailAlloc_3616_;
goto v_reusejp_3614_;
}
v_reusejp_3614_:
{
return v___x_3615_;
}
}
}
}
}
else
{
lean_object* v___x_3619_; lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3623_; 
lean_dec(v___x_3511_);
lean_dec_ref(v_s_3505_);
lean_dec(v_mantissa_3490_);
lean_dec_ref(v_elems_3474_);
lean_dec_ref(v_a_3448_);
v___x_3619_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_3620_ = l_Nat_reprFast(v_a_3510_);
v___x_3621_ = lean_string_append(v___x_3619_, v___x_3620_);
lean_dec_ref(v___x_3620_);
if (v_isShared_3508_ == 0)
{
lean_ctor_set_tag(v___x_3507_, 18);
lean_ctor_set(v___x_3507_, 0, v___x_3621_);
v___x_3623_ = v___x_3507_;
goto v_reusejp_3622_;
}
else
{
lean_object* v_reuseFailAlloc_3627_; 
v_reuseFailAlloc_3627_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3627_, 0, v___x_3621_);
v___x_3623_ = v_reuseFailAlloc_3627_;
goto v_reusejp_3622_;
}
v_reusejp_3622_:
{
lean_object* v___x_3625_; 
if (v_isShared_3504_ == 0)
{
lean_ctor_set(v___x_3503_, 0, v___x_3623_);
v___x_3625_ = v___x_3503_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v___x_3623_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
return v___x_3625_;
}
}
}
}
}
else
{
lean_del_object(v___x_3503_);
lean_dec(v_val_3501_);
lean_dec(v_mantissa_3490_);
lean_dec_ref(v_elems_3474_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3494_;
}
}
}
else
{
lean_dec(v___x_3500_);
lean_dec(v_mantissa_3490_);
lean_dec_ref(v_elems_3474_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3494_;
}
v___jp_3494_:
{
lean_object* v___x_3495_; lean_object* v___x_3497_; 
v___x_3495_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__1));
if (v_isShared_3489_ == 0)
{
lean_ctor_set_tag(v___x_3488_, 1);
lean_ctor_set(v___x_3488_, 0, v___x_3495_);
v___x_3497_ = v___x_3488_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3498_; 
v_reuseFailAlloc_3498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3498_, 0, v___x_3495_);
v___x_3497_ = v_reuseFailAlloc_3498_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
return v___x_3497_;
}
}
}
}
else
{
lean_dec(v_exponent_3491_);
lean_dec(v_mantissa_3490_);
lean_del_object(v___x_3488_);
lean_dec_ref(v_elems_3474_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3478_;
}
}
}
else
{
lean_dec(v_val_3485_);
lean_dec_ref(v_elems_3474_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3478_;
}
}
else
{
lean_dec(v___x_3484_);
lean_dec_ref(v_elems_3474_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3478_;
}
v___jp_3478_:
{
lean_object* v___x_3479_; lean_object* v___x_3481_; 
v___x_3479_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__1));
if (v_isShared_3477_ == 0)
{
lean_ctor_set_tag(v___x_3476_, 1);
lean_ctor_set(v___x_3476_, 0, v___x_3479_);
v___x_3481_ = v___x_3476_;
goto v_reusejp_3480_;
}
else
{
lean_object* v_reuseFailAlloc_3482_; 
v_reuseFailAlloc_3482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3482_, 0, v___x_3479_);
v___x_3481_ = v_reuseFailAlloc_3482_;
goto v_reusejp_3480_;
}
v_reusejp_3480_:
{
return v___x_3481_;
}
}
}
}
else
{
lean_dec(v_val_3473_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3466_;
}
}
else
{
lean_dec(v___x_3472_);
lean_dec(v_mantissa_3460_);
lean_dec_ref(v_a_3448_);
goto v___jp_3466_;
}
v___jp_3466_:
{
lean_object* v___x_3467_; lean_object* v___x_3469_; 
v___x_3467_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__1));
if (v_isShared_3459_ == 0)
{
lean_ctor_set_tag(v___x_3458_, 1);
lean_ctor_set(v___x_3458_, 0, v___x_3467_);
v___x_3469_ = v___x_3458_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v___x_3467_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
return v___x_3469_;
}
}
}
}
else
{
lean_dec(v_exponent_3461_);
lean_dec(v_mantissa_3460_);
lean_del_object(v___x_3458_);
lean_dec_ref(v_a_3448_);
goto v___jp_3450_;
}
}
}
else
{
lean_dec(v_val_3455_);
lean_dec_ref(v_a_3448_);
goto v___jp_3450_;
}
}
else
{
lean_dec(v___x_3454_);
lean_dec_ref(v_a_3448_);
goto v___jp_3450_;
}
v___jp_3450_:
{
lean_object* v___x_3451_; lean_object* v___x_3452_; 
v___x_3451_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__1));
v___x_3452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3452_, 0, v___x_3451_);
return v___x_3452_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___boxed(lean_object* v_data_3633_, lean_object* v_a_3634_, lean_object* v_a_3635_){
_start:
{
lean_object* v_res_3636_; 
v_res_3636_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo(v_data_3633_, v_a_3634_);
lean_dec(v_data_3633_);
return v_res_3636_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo(lean_object* v_json_3653_, lean_object* v_a_3654_){
_start:
{
if (lean_obj_tag(v_json_3653_) == 5)
{
lean_object* v_kvPairs_3656_; lean_object* v___x_3658_; uint8_t v_isShared_3659_; uint8_t v_isSharedCheck_4004_; 
v_kvPairs_3656_ = lean_ctor_get(v_json_3653_, 0);
v_isSharedCheck_4004_ = !lean_is_exclusive(v_json_3653_);
if (v_isSharedCheck_4004_ == 0)
{
v___x_3658_ = v_json_3653_;
v_isShared_3659_ = v_isSharedCheck_4004_;
goto v_resetjp_3657_;
}
else
{
lean_inc(v_kvPairs_3656_);
lean_dec(v_json_3653_);
v___x_3658_ = lean_box(0);
v_isShared_3659_ = v_isSharedCheck_4004_;
goto v_resetjp_3657_;
}
v_resetjp_3657_:
{
lean_object* v___x_3665_; lean_object* v___x_3666_; 
v___x_3665_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_3666_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3665_);
if (lean_obj_tag(v___x_3666_) == 1)
{
lean_object* v_val_3667_; 
v_val_3667_ = lean_ctor_get(v___x_3666_, 0);
lean_inc(v_val_3667_);
lean_dec_ref_known(v___x_3666_, 1);
if (lean_obj_tag(v_val_3667_) == 2)
{
lean_object* v_n_3668_; lean_object* v___x_3670_; uint8_t v_isShared_3671_; uint8_t v_isSharedCheck_4003_; 
v_n_3668_ = lean_ctor_get(v_val_3667_, 0);
v_isSharedCheck_4003_ = !lean_is_exclusive(v_val_3667_);
if (v_isSharedCheck_4003_ == 0)
{
v___x_3670_ = v_val_3667_;
v_isShared_3671_ = v_isSharedCheck_4003_;
goto v_resetjp_3669_;
}
else
{
lean_inc(v_n_3668_);
lean_dec(v_val_3667_);
v___x_3670_ = lean_box(0);
v_isShared_3671_ = v_isSharedCheck_4003_;
goto v_resetjp_3669_;
}
v_resetjp_3669_:
{
lean_object* v_mantissa_3672_; lean_object* v_exponent_3673_; lean_object* v_natZero_3674_; lean_object* v_intZero_3675_; uint8_t v_isNeg_3676_; 
v_mantissa_3672_ = lean_ctor_get(v_n_3668_, 0);
lean_inc(v_mantissa_3672_);
v_exponent_3673_ = lean_ctor_get(v_n_3668_, 1);
lean_inc(v_exponent_3673_);
lean_dec_ref(v_n_3668_);
v_natZero_3674_ = lean_unsigned_to_nat(0u);
v_intZero_3675_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_3676_ = lean_int_dec_lt(v_mantissa_3672_, v_intZero_3675_);
if (v_isNeg_3676_ == 0)
{
uint8_t v___x_3677_; 
v___x_3677_ = lean_nat_dec_eq(v_exponent_3673_, v_natZero_3674_);
lean_dec(v_exponent_3673_);
if (v___x_3677_ == 0)
{
lean_dec(v_mantissa_3672_);
lean_del_object(v___x_3670_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3660_;
}
else
{
lean_object* v___x_3683_; lean_object* v___x_3684_; 
lean_del_object(v___x_3658_);
v___x_3683_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_3684_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3683_);
if (lean_obj_tag(v___x_3684_) == 1)
{
lean_object* v_val_3685_; 
v_val_3685_ = lean_ctor_get(v___x_3684_, 0);
lean_inc(v_val_3685_);
lean_dec_ref_known(v___x_3684_, 1);
if (lean_obj_tag(v_val_3685_) == 4)
{
lean_object* v_elems_3686_; lean_object* v___x_3688_; uint8_t v_isShared_3689_; uint8_t v_isSharedCheck_4002_; 
lean_del_object(v___x_3670_);
v_elems_3686_ = lean_ctor_get(v_val_3685_, 0);
v_isSharedCheck_4002_ = !lean_is_exclusive(v_val_3685_);
if (v_isSharedCheck_4002_ == 0)
{
v___x_3688_ = v_val_3685_;
v_isShared_3689_ = v_isSharedCheck_4002_;
goto v_resetjp_3687_;
}
else
{
lean_inc(v_elems_3686_);
lean_dec(v_val_3685_);
v___x_3688_ = lean_box(0);
v_isShared_3689_ = v_isSharedCheck_4002_;
goto v_resetjp_3687_;
}
v_resetjp_3687_:
{
lean_object* v___x_3695_; lean_object* v___x_3696_; 
v___x_3695_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_3696_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3695_);
if (lean_obj_tag(v___x_3696_) == 1)
{
lean_object* v_val_3697_; 
v_val_3697_ = lean_ctor_get(v___x_3696_, 0);
lean_inc(v_val_3697_);
lean_dec_ref_known(v___x_3696_, 1);
if (lean_obj_tag(v_val_3697_) == 2)
{
lean_object* v_n_3698_; lean_object* v___x_3700_; uint8_t v_isShared_3701_; uint8_t v_isSharedCheck_4001_; 
v_n_3698_ = lean_ctor_get(v_val_3697_, 0);
v_isSharedCheck_4001_ = !lean_is_exclusive(v_val_3697_);
if (v_isSharedCheck_4001_ == 0)
{
v___x_3700_ = v_val_3697_;
v_isShared_3701_ = v_isSharedCheck_4001_;
goto v_resetjp_3699_;
}
else
{
lean_inc(v_n_3698_);
lean_dec(v_val_3697_);
v___x_3700_ = lean_box(0);
v_isShared_3701_ = v_isSharedCheck_4001_;
goto v_resetjp_3699_;
}
v_resetjp_3699_:
{
lean_object* v_mantissa_3702_; lean_object* v_exponent_3703_; uint8_t v_isNeg_3704_; 
v_mantissa_3702_ = lean_ctor_get(v_n_3698_, 0);
lean_inc(v_mantissa_3702_);
v_exponent_3703_ = lean_ctor_get(v_n_3698_, 1);
lean_inc(v_exponent_3703_);
lean_dec_ref(v_n_3698_);
v_isNeg_3704_ = lean_int_dec_lt(v_mantissa_3702_, v_intZero_3675_);
if (v_isNeg_3704_ == 0)
{
uint8_t v___x_3705_; 
v___x_3705_ = lean_nat_dec_eq(v_exponent_3703_, v_natZero_3674_);
lean_dec(v_exponent_3703_);
if (v___x_3705_ == 0)
{
lean_dec(v_mantissa_3702_);
lean_del_object(v___x_3700_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3690_;
}
else
{
lean_object* v___x_3711_; lean_object* v___x_3712_; 
lean_del_object(v___x_3688_);
v___x_3711_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__2));
v___x_3712_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3711_);
if (lean_obj_tag(v___x_3712_) == 1)
{
lean_object* v_val_3713_; 
v_val_3713_ = lean_ctor_get(v___x_3712_, 0);
lean_inc(v_val_3713_);
lean_dec_ref_known(v___x_3712_, 1);
if (lean_obj_tag(v_val_3713_) == 2)
{
lean_object* v_n_3714_; lean_object* v___x_3716_; uint8_t v_isShared_3717_; uint8_t v_isSharedCheck_4000_; 
v_n_3714_ = lean_ctor_get(v_val_3713_, 0);
v_isSharedCheck_4000_ = !lean_is_exclusive(v_val_3713_);
if (v_isSharedCheck_4000_ == 0)
{
v___x_3716_ = v_val_3713_;
v_isShared_3717_ = v_isSharedCheck_4000_;
goto v_resetjp_3715_;
}
else
{
lean_inc(v_n_3714_);
lean_dec(v_val_3713_);
v___x_3716_ = lean_box(0);
v_isShared_3717_ = v_isSharedCheck_4000_;
goto v_resetjp_3715_;
}
v_resetjp_3715_:
{
lean_object* v_mantissa_3718_; lean_object* v_exponent_3719_; uint8_t v_isNeg_3720_; 
v_mantissa_3718_ = lean_ctor_get(v_n_3714_, 0);
lean_inc(v_mantissa_3718_);
v_exponent_3719_ = lean_ctor_get(v_n_3714_, 1);
lean_inc(v_exponent_3719_);
lean_dec_ref(v_n_3714_);
v_isNeg_3720_ = lean_int_dec_lt(v_mantissa_3718_, v_intZero_3675_);
if (v_isNeg_3720_ == 0)
{
uint8_t v___x_3721_; 
v___x_3721_ = lean_nat_dec_eq(v_exponent_3719_, v_natZero_3674_);
lean_dec(v_exponent_3719_);
if (v___x_3721_ == 0)
{
lean_dec(v_mantissa_3718_);
lean_del_object(v___x_3716_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3706_;
}
else
{
lean_object* v___x_3727_; lean_object* v___x_3728_; 
lean_del_object(v___x_3700_);
v___x_3727_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__3));
v___x_3728_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3727_);
if (lean_obj_tag(v___x_3728_) == 1)
{
lean_object* v_val_3729_; 
v_val_3729_ = lean_ctor_get(v___x_3728_, 0);
lean_inc(v_val_3729_);
lean_dec_ref_known(v___x_3728_, 1);
if (lean_obj_tag(v_val_3729_) == 2)
{
lean_object* v_n_3730_; lean_object* v___x_3732_; uint8_t v_isShared_3733_; uint8_t v_isSharedCheck_3999_; 
v_n_3730_ = lean_ctor_get(v_val_3729_, 0);
v_isSharedCheck_3999_ = !lean_is_exclusive(v_val_3729_);
if (v_isSharedCheck_3999_ == 0)
{
v___x_3732_ = v_val_3729_;
v_isShared_3733_ = v_isSharedCheck_3999_;
goto v_resetjp_3731_;
}
else
{
lean_inc(v_n_3730_);
lean_dec(v_val_3729_);
v___x_3732_ = lean_box(0);
v_isShared_3733_ = v_isSharedCheck_3999_;
goto v_resetjp_3731_;
}
v_resetjp_3731_:
{
lean_object* v_mantissa_3734_; lean_object* v_exponent_3735_; uint8_t v_isNeg_3736_; 
v_mantissa_3734_ = lean_ctor_get(v_n_3730_, 0);
lean_inc(v_mantissa_3734_);
v_exponent_3735_ = lean_ctor_get(v_n_3730_, 1);
lean_inc(v_exponent_3735_);
lean_dec_ref(v_n_3730_);
v_isNeg_3736_ = lean_int_dec_lt(v_mantissa_3734_, v_intZero_3675_);
if (v_isNeg_3736_ == 0)
{
uint8_t v___x_3737_; 
v___x_3737_ = lean_nat_dec_eq(v_exponent_3735_, v_natZero_3674_);
lean_dec(v_exponent_3735_);
if (v___x_3737_ == 0)
{
lean_dec(v_mantissa_3734_);
lean_del_object(v___x_3732_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3722_;
}
else
{
lean_object* v___x_3743_; lean_object* v___x_3744_; 
lean_del_object(v___x_3716_);
v___x_3743_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4));
v___x_3744_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3743_);
if (lean_obj_tag(v___x_3744_) == 1)
{
lean_object* v_val_3745_; 
v_val_3745_ = lean_ctor_get(v___x_3744_, 0);
lean_inc(v_val_3745_);
lean_dec_ref_known(v___x_3744_, 1);
if (lean_obj_tag(v_val_3745_) == 4)
{
lean_object* v_elems_3746_; lean_object* v___x_3748_; uint8_t v_isShared_3749_; uint8_t v_isSharedCheck_3998_; 
lean_del_object(v___x_3732_);
v_elems_3746_ = lean_ctor_get(v_val_3745_, 0);
v_isSharedCheck_3998_ = !lean_is_exclusive(v_val_3745_);
if (v_isSharedCheck_3998_ == 0)
{
v___x_3748_ = v_val_3745_;
v_isShared_3749_ = v_isSharedCheck_3998_;
goto v_resetjp_3747_;
}
else
{
lean_inc(v_elems_3746_);
lean_dec(v_val_3745_);
v___x_3748_ = lean_box(0);
v_isShared_3749_ = v_isSharedCheck_3998_;
goto v_resetjp_3747_;
}
v_resetjp_3747_:
{
lean_object* v___x_3755_; lean_object* v___x_3756_; 
v___x_3755_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__4));
v___x_3756_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3755_);
if (lean_obj_tag(v___x_3756_) == 1)
{
lean_object* v_val_3757_; 
v_val_3757_ = lean_ctor_get(v___x_3756_, 0);
lean_inc(v_val_3757_);
lean_dec_ref_known(v___x_3756_, 1);
if (lean_obj_tag(v_val_3757_) == 4)
{
lean_object* v_elems_3758_; lean_object* v___x_3760_; uint8_t v_isShared_3761_; uint8_t v_isSharedCheck_3997_; 
lean_del_object(v___x_3748_);
v_elems_3758_ = lean_ctor_get(v_val_3757_, 0);
v_isSharedCheck_3997_ = !lean_is_exclusive(v_val_3757_);
if (v_isSharedCheck_3997_ == 0)
{
v___x_3760_ = v_val_3757_;
v_isShared_3761_ = v_isSharedCheck_3997_;
goto v_resetjp_3759_;
}
else
{
lean_inc(v_elems_3758_);
lean_dec(v_val_3757_);
v___x_3760_ = lean_box(0);
v_isShared_3761_ = v_isSharedCheck_3997_;
goto v_resetjp_3759_;
}
v_resetjp_3759_:
{
lean_object* v___x_3767_; lean_object* v___x_3768_; 
v___x_3767_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__5));
v___x_3768_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3767_);
if (lean_obj_tag(v___x_3768_) == 1)
{
lean_object* v_val_3769_; lean_object* v___x_3771_; uint8_t v_isShared_3772_; uint8_t v_isSharedCheck_3996_; 
v_val_3769_ = lean_ctor_get(v___x_3768_, 0);
v_isSharedCheck_3996_ = !lean_is_exclusive(v___x_3768_);
if (v_isSharedCheck_3996_ == 0)
{
v___x_3771_ = v___x_3768_;
v_isShared_3772_ = v_isSharedCheck_3996_;
goto v_resetjp_3770_;
}
else
{
lean_inc(v_val_3769_);
lean_dec(v___x_3768_);
v___x_3771_ = lean_box(0);
v_isShared_3772_ = v_isSharedCheck_3996_;
goto v_resetjp_3770_;
}
v_resetjp_3770_:
{
if (lean_obj_tag(v_val_3769_) == 2)
{
lean_object* v_n_3773_; lean_object* v___x_3775_; uint8_t v_isShared_3776_; uint8_t v_isSharedCheck_3995_; 
v_n_3773_ = lean_ctor_get(v_val_3769_, 0);
v_isSharedCheck_3995_ = !lean_is_exclusive(v_val_3769_);
if (v_isSharedCheck_3995_ == 0)
{
v___x_3775_ = v_val_3769_;
v_isShared_3776_ = v_isSharedCheck_3995_;
goto v_resetjp_3774_;
}
else
{
lean_inc(v_n_3773_);
lean_dec(v_val_3769_);
v___x_3775_ = lean_box(0);
v_isShared_3776_ = v_isSharedCheck_3995_;
goto v_resetjp_3774_;
}
v_resetjp_3774_:
{
lean_object* v_mantissa_3777_; lean_object* v_exponent_3778_; uint8_t v_isNeg_3779_; 
v_mantissa_3777_ = lean_ctor_get(v_n_3773_, 0);
lean_inc(v_mantissa_3777_);
v_exponent_3778_ = lean_ctor_get(v_n_3773_, 1);
lean_inc(v_exponent_3778_);
lean_dec_ref(v_n_3773_);
v_isNeg_3779_ = lean_int_dec_lt(v_mantissa_3777_, v_intZero_3675_);
if (v_isNeg_3779_ == 0)
{
uint8_t v___x_3780_; 
v___x_3780_ = lean_nat_dec_eq(v_exponent_3778_, v_natZero_3674_);
lean_dec(v_exponent_3778_);
if (v___x_3780_ == 0)
{
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3775_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3762_;
}
else
{
lean_object* v___x_3786_; lean_object* v___x_3787_; 
lean_del_object(v___x_3760_);
v___x_3786_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__6));
v___x_3787_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3786_);
if (lean_obj_tag(v___x_3787_) == 1)
{
lean_object* v_val_3788_; lean_object* v___x_3790_; uint8_t v_isShared_3791_; uint8_t v_isSharedCheck_3994_; 
v_val_3788_ = lean_ctor_get(v___x_3787_, 0);
v_isSharedCheck_3994_ = !lean_is_exclusive(v___x_3787_);
if (v_isSharedCheck_3994_ == 0)
{
v___x_3790_ = v___x_3787_;
v_isShared_3791_ = v_isSharedCheck_3994_;
goto v_resetjp_3789_;
}
else
{
lean_inc(v_val_3788_);
lean_dec(v___x_3787_);
v___x_3790_ = lean_box(0);
v_isShared_3791_ = v_isSharedCheck_3994_;
goto v_resetjp_3789_;
}
v_resetjp_3789_:
{
if (lean_obj_tag(v_val_3788_) == 1)
{
uint8_t v_b_3792_; lean_object* v___x_3798_; lean_object* v___x_3799_; 
lean_del_object(v___x_3775_);
v_b_3792_ = lean_ctor_get_uint8(v_val_3788_, 0);
lean_dec_ref_known(v_val_3788_, 0);
v___x_3798_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3));
v___x_3799_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3798_);
if (lean_obj_tag(v___x_3799_) == 1)
{
lean_object* v_val_3800_; lean_object* v___x_3802_; uint8_t v_isShared_3803_; uint8_t v_isSharedCheck_3993_; 
v_val_3800_ = lean_ctor_get(v___x_3799_, 0);
v_isSharedCheck_3993_ = !lean_is_exclusive(v___x_3799_);
if (v_isSharedCheck_3993_ == 0)
{
v___x_3802_ = v___x_3799_;
v_isShared_3803_ = v_isSharedCheck_3993_;
goto v_resetjp_3801_;
}
else
{
lean_inc(v_val_3800_);
lean_dec(v___x_3799_);
v___x_3802_ = lean_box(0);
v_isShared_3803_ = v_isSharedCheck_3993_;
goto v_resetjp_3801_;
}
v_resetjp_3801_:
{
if (lean_obj_tag(v_val_3800_) == 1)
{
uint8_t v_b_3804_; lean_object* v___x_3810_; lean_object* v___x_3811_; 
lean_del_object(v___x_3790_);
v_b_3804_ = lean_ctor_get_uint8(v_val_3800_, 0);
lean_dec_ref_known(v_val_3800_, 0);
v___x_3810_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__7));
v___x_3811_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3810_);
if (lean_obj_tag(v___x_3811_) == 1)
{
lean_object* v_val_3812_; lean_object* v___x_3814_; uint8_t v_isShared_3815_; uint8_t v_isSharedCheck_3992_; 
v_val_3812_ = lean_ctor_get(v___x_3811_, 0);
v_isSharedCheck_3992_ = !lean_is_exclusive(v___x_3811_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3814_ = v___x_3811_;
v_isShared_3815_ = v_isSharedCheck_3992_;
goto v_resetjp_3813_;
}
else
{
lean_inc(v_val_3812_);
lean_dec(v___x_3811_);
v___x_3814_ = lean_box(0);
v_isShared_3815_ = v_isSharedCheck_3992_;
goto v_resetjp_3813_;
}
v_resetjp_3813_:
{
if (lean_obj_tag(v_val_3812_) == 1)
{
uint8_t v_b_3816_; lean_object* v___x_3822_; lean_object* v___x_3823_; 
lean_del_object(v___x_3802_);
v_b_3816_ = lean_ctor_get_uint8(v_val_3812_, 0);
lean_dec_ref_known(v_val_3812_, 0);
v___x_3822_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__8));
v___x_3823_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3822_);
if (lean_obj_tag(v___x_3823_) == 1)
{
lean_object* v_val_3824_; lean_object* v___x_3826_; uint8_t v_isShared_3827_; uint8_t v_isSharedCheck_3991_; 
v_val_3824_ = lean_ctor_get(v___x_3823_, 0);
v_isSharedCheck_3991_ = !lean_is_exclusive(v___x_3823_);
if (v_isSharedCheck_3991_ == 0)
{
v___x_3826_ = v___x_3823_;
v_isShared_3827_ = v_isSharedCheck_3991_;
goto v_resetjp_3825_;
}
else
{
lean_inc(v_val_3824_);
lean_dec(v___x_3823_);
v___x_3826_ = lean_box(0);
v_isShared_3827_ = v_isSharedCheck_3991_;
goto v_resetjp_3825_;
}
v_resetjp_3825_:
{
if (lean_obj_tag(v_val_3824_) == 1)
{
uint8_t v_b_3828_; lean_object* v___x_3834_; lean_object* v___x_3835_; 
lean_del_object(v___x_3814_);
v_b_3828_ = lean_ctor_get_uint8(v_val_3824_, 0);
lean_dec_ref_known(v_val_3824_, 0);
v___x_3834_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__9));
v___x_3835_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3834_);
if (lean_obj_tag(v___x_3835_) == 1)
{
lean_object* v_val_3836_; lean_object* v___x_3838_; uint8_t v_isShared_3839_; uint8_t v_isSharedCheck_3990_; 
v_val_3836_ = lean_ctor_get(v___x_3835_, 0);
v_isSharedCheck_3990_ = !lean_is_exclusive(v___x_3835_);
if (v_isSharedCheck_3990_ == 0)
{
v___x_3838_ = v___x_3835_;
v_isShared_3839_ = v_isSharedCheck_3990_;
goto v_resetjp_3837_;
}
else
{
lean_inc(v_val_3836_);
lean_dec(v___x_3835_);
v___x_3838_ = lean_box(0);
v_isShared_3839_ = v_isSharedCheck_3990_;
goto v_resetjp_3837_;
}
v_resetjp_3837_:
{
if (lean_obj_tag(v_val_3836_) == 1)
{
uint8_t v_b_3840_; lean_object* v___x_3846_; lean_object* v___x_3847_; 
lean_del_object(v___x_3826_);
v_b_3840_ = lean_ctor_get_uint8(v_val_3836_, 0);
lean_dec_ref_known(v_val_3836_, 0);
v___x_3846_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__10));
v___x_3847_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3846_);
if (lean_obj_tag(v___x_3847_) == 1)
{
lean_object* v_val_3848_; lean_object* v___x_3850_; uint8_t v_isShared_3851_; uint8_t v_isSharedCheck_3989_; 
v_val_3848_ = lean_ctor_get(v___x_3847_, 0);
v_isSharedCheck_3989_ = !lean_is_exclusive(v___x_3847_);
if (v_isSharedCheck_3989_ == 0)
{
v___x_3850_ = v___x_3847_;
v_isShared_3851_ = v_isSharedCheck_3989_;
goto v_resetjp_3849_;
}
else
{
lean_inc(v_val_3848_);
lean_dec(v___x_3847_);
v___x_3850_ = lean_box(0);
v_isShared_3851_ = v_isSharedCheck_3989_;
goto v_resetjp_3849_;
}
v_resetjp_3849_:
{
if (lean_obj_tag(v_val_3848_) == 1)
{
uint8_t v_b_3852_; lean_object* v___x_3858_; lean_object* v___x_3859_; 
lean_del_object(v___x_3838_);
v_b_3852_ = lean_ctor_get_uint8(v_val_3848_, 0);
lean_dec_ref_known(v_val_3848_, 0);
v___x_3858_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__11));
v___x_3859_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_3656_, v___x_3858_);
lean_dec(v_kvPairs_3656_);
if (lean_obj_tag(v___x_3859_) == 1)
{
lean_object* v_val_3860_; lean_object* v___x_3862_; uint8_t v_isShared_3863_; uint8_t v_isSharedCheck_3988_; 
v_val_3860_ = lean_ctor_get(v___x_3859_, 0);
v_isSharedCheck_3988_ = !lean_is_exclusive(v___x_3859_);
if (v_isSharedCheck_3988_ == 0)
{
v___x_3862_ = v___x_3859_;
v_isShared_3863_ = v_isSharedCheck_3988_;
goto v_resetjp_3861_;
}
else
{
lean_inc(v_val_3860_);
lean_dec(v___x_3859_);
v___x_3862_ = lean_box(0);
v_isShared_3863_ = v_isSharedCheck_3988_;
goto v_resetjp_3861_;
}
v_resetjp_3861_:
{
if (lean_obj_tag(v_val_3860_) == 1)
{
uint8_t v_b_3864_; lean_object* v_nameMap_3865_; lean_object* v_a_3866_; lean_object* v___x_3867_; 
lean_del_object(v___x_3850_);
v_b_3864_ = lean_ctor_get_uint8(v_val_3860_, 0);
lean_dec_ref_known(v_val_3860_, 0);
v_nameMap_3865_ = lean_ctor_get(v_a_3654_, 1);
v_a_3866_ = lean_nat_abs(v_mantissa_3672_);
lean_dec(v_mantissa_3672_);
v___x_3867_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_3865_, v_a_3866_);
if (lean_obj_tag(v___x_3867_) == 1)
{
lean_object* v_val_3868_; lean_object* v___x_3870_; uint8_t v_isShared_3871_; uint8_t v_isSharedCheck_3978_; 
lean_dec(v_a_3866_);
lean_del_object(v___x_3862_);
lean_del_object(v___x_3771_);
v_val_3868_ = lean_ctor_get(v___x_3867_, 0);
v_isSharedCheck_3978_ = !lean_is_exclusive(v___x_3867_);
if (v_isSharedCheck_3978_ == 0)
{
v___x_3870_ = v___x_3867_;
v_isShared_3871_ = v_isSharedCheck_3978_;
goto v_resetjp_3869_;
}
else
{
lean_inc(v_val_3868_);
lean_dec(v___x_3867_);
v___x_3870_ = lean_box(0);
v_isShared_3871_ = v_isSharedCheck_3978_;
goto v_resetjp_3869_;
}
v_resetjp_3869_:
{
lean_object* v_a_3872_; lean_object* v_a_3873_; lean_object* v_a_3874_; lean_object* v_a_3875_; lean_object* v___x_3876_; 
v_a_3872_ = lean_nat_abs(v_mantissa_3702_);
lean_dec(v_mantissa_3702_);
v_a_3873_ = lean_nat_abs(v_mantissa_3718_);
lean_dec(v_mantissa_3718_);
v_a_3874_ = lean_nat_abs(v_mantissa_3734_);
lean_dec(v_mantissa_3734_);
v_a_3875_ = lean_nat_abs(v_mantissa_3777_);
lean_dec(v_mantissa_3777_);
v___x_3876_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3686_, v_a_3654_);
if (lean_obj_tag(v___x_3876_) == 0)
{
lean_object* v_a_3877_; lean_object* v___x_3879_; uint8_t v_isShared_3880_; uint8_t v_isSharedCheck_3969_; 
v_a_3877_ = lean_ctor_get(v___x_3876_, 0);
v_isSharedCheck_3969_ = !lean_is_exclusive(v___x_3876_);
if (v_isSharedCheck_3969_ == 0)
{
v___x_3879_ = v___x_3876_;
v_isShared_3880_ = v_isSharedCheck_3969_;
goto v_resetjp_3878_;
}
else
{
lean_inc(v_a_3877_);
lean_dec(v___x_3876_);
v___x_3879_ = lean_box(0);
v_isShared_3880_ = v_isSharedCheck_3969_;
goto v_resetjp_3878_;
}
v_resetjp_3878_:
{
lean_object* v_snd_3881_; lean_object* v_fst_3882_; lean_object* v_exprMap_3883_; lean_object* v___x_3884_; 
v_snd_3881_ = lean_ctor_get(v_a_3877_, 1);
lean_inc(v_snd_3881_);
v_fst_3882_ = lean_ctor_get(v_a_3877_, 0);
lean_inc(v_fst_3882_);
lean_dec(v_a_3877_);
v_exprMap_3883_ = lean_ctor_get(v_snd_3881_, 3);
v___x_3884_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_3883_, v_a_3872_);
if (lean_obj_tag(v___x_3884_) == 1)
{
lean_object* v_val_3885_; lean_object* v___x_3887_; uint8_t v_isShared_3888_; uint8_t v_isSharedCheck_3959_; 
lean_del_object(v___x_3879_);
lean_dec(v_a_3872_);
lean_del_object(v___x_3870_);
v_val_3885_ = lean_ctor_get(v___x_3884_, 0);
v_isSharedCheck_3959_ = !lean_is_exclusive(v___x_3884_);
if (v_isSharedCheck_3959_ == 0)
{
v___x_3887_ = v___x_3884_;
v_isShared_3888_ = v_isSharedCheck_3959_;
goto v_resetjp_3886_;
}
else
{
lean_inc(v_val_3885_);
lean_dec(v___x_3884_);
v___x_3887_ = lean_box(0);
v_isShared_3888_ = v_isSharedCheck_3959_;
goto v_resetjp_3886_;
}
v_resetjp_3886_:
{
lean_object* v___x_3889_; 
v___x_3889_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3746_, v_snd_3881_);
if (lean_obj_tag(v___x_3889_) == 0)
{
lean_object* v_a_3890_; lean_object* v_fst_3891_; lean_object* v_snd_3892_; lean_object* v___x_3893_; 
v_a_3890_ = lean_ctor_get(v___x_3889_, 0);
lean_inc(v_a_3890_);
lean_dec_ref_known(v___x_3889_, 1);
v_fst_3891_ = lean_ctor_get(v_a_3890_, 0);
lean_inc(v_fst_3891_);
v_snd_3892_ = lean_ctor_get(v_a_3890_, 1);
lean_inc(v_snd_3892_);
lean_dec(v_a_3890_);
v___x_3893_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_3758_, v_snd_3892_);
if (lean_obj_tag(v___x_3893_) == 0)
{
lean_object* v_a_3894_; lean_object* v___x_3896_; uint8_t v_isShared_3897_; uint8_t v_isSharedCheck_3942_; 
v_a_3894_ = lean_ctor_get(v___x_3893_, 0);
v_isSharedCheck_3942_ = !lean_is_exclusive(v___x_3893_);
if (v_isSharedCheck_3942_ == 0)
{
v___x_3896_ = v___x_3893_;
v_isShared_3897_ = v_isSharedCheck_3942_;
goto v_resetjp_3895_;
}
else
{
lean_inc(v_a_3894_);
lean_dec(v___x_3893_);
v___x_3896_ = lean_box(0);
v_isShared_3897_ = v_isSharedCheck_3942_;
goto v_resetjp_3895_;
}
v_resetjp_3895_:
{
lean_object* v_snd_3898_; lean_object* v_fst_3899_; lean_object* v___x_3901_; uint8_t v_isShared_3902_; uint8_t v_isSharedCheck_3941_; 
v_snd_3898_ = lean_ctor_get(v_a_3894_, 1);
v_fst_3899_ = lean_ctor_get(v_a_3894_, 0);
v_isSharedCheck_3941_ = !lean_is_exclusive(v_a_3894_);
if (v_isSharedCheck_3941_ == 0)
{
v___x_3901_ = v_a_3894_;
v_isShared_3902_ = v_isSharedCheck_3941_;
goto v_resetjp_3900_;
}
else
{
lean_inc(v_snd_3898_);
lean_inc(v_fst_3899_);
lean_dec(v_a_3894_);
v___x_3901_ = lean_box(0);
v_isShared_3902_ = v_isSharedCheck_3941_;
goto v_resetjp_3900_;
}
v_resetjp_3900_:
{
lean_object* v_stream_3903_; lean_object* v_nameMap_3904_; lean_object* v_levelMap_3905_; lean_object* v_exprMap_3906_; lean_object* v_recursorRuleMap_3907_; lean_object* v_constMap_3908_; lean_object* v_constOrder_3909_; lean_object* v___x_3911_; uint8_t v_isShared_3912_; uint8_t v_isSharedCheck_3940_; 
v_stream_3903_ = lean_ctor_get(v_snd_3898_, 0);
v_nameMap_3904_ = lean_ctor_get(v_snd_3898_, 1);
v_levelMap_3905_ = lean_ctor_get(v_snd_3898_, 2);
v_exprMap_3906_ = lean_ctor_get(v_snd_3898_, 3);
v_recursorRuleMap_3907_ = lean_ctor_get(v_snd_3898_, 4);
v_constMap_3908_ = lean_ctor_get(v_snd_3898_, 5);
v_constOrder_3909_ = lean_ctor_get(v_snd_3898_, 6);
v_isSharedCheck_3940_ = !lean_is_exclusive(v_snd_3898_);
if (v_isSharedCheck_3940_ == 0)
{
v___x_3911_ = v_snd_3898_;
v_isShared_3912_ = v_isSharedCheck_3940_;
goto v_resetjp_3910_;
}
else
{
lean_inc(v_constOrder_3909_);
lean_inc(v_constMap_3908_);
lean_inc(v_recursorRuleMap_3907_);
lean_inc(v_exprMap_3906_);
lean_inc(v_levelMap_3905_);
lean_inc(v_nameMap_3904_);
lean_inc(v_stream_3903_);
lean_dec(v_snd_3898_);
v___x_3911_ = lean_box(0);
v_isShared_3912_ = v_isSharedCheck_3940_;
goto v_resetjp_3910_;
}
v_resetjp_3910_:
{
uint8_t v___x_3913_; 
v___x_3913_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_3908_, v_val_3868_);
if (v___x_3913_ == 0)
{
lean_object* v___x_3914_; lean_object* v___x_3915_; lean_object* v___x_3917_; 
lean_inc(v_val_3868_);
v___x_3914_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3914_, 0, v_val_3868_);
lean_ctor_set(v___x_3914_, 1, v_fst_3882_);
lean_ctor_set(v___x_3914_, 2, v_val_3885_);
v___x_3915_ = lean_alloc_ctor(0, 6, 7);
lean_ctor_set(v___x_3915_, 0, v___x_3914_);
lean_ctor_set(v___x_3915_, 1, v_a_3873_);
lean_ctor_set(v___x_3915_, 2, v_a_3874_);
lean_ctor_set(v___x_3915_, 3, v_fst_3891_);
lean_ctor_set(v___x_3915_, 4, v_fst_3899_);
lean_ctor_set(v___x_3915_, 5, v_a_3875_);
lean_ctor_set_uint8(v___x_3915_, sizeof(void*)*6, v_b_3792_);
lean_ctor_set_uint8(v___x_3915_, sizeof(void*)*6 + 1, v_b_3804_);
lean_ctor_set_uint8(v___x_3915_, sizeof(void*)*6 + 2, v_b_3816_);
lean_ctor_set_uint8(v___x_3915_, sizeof(void*)*6 + 3, v_b_3828_);
lean_ctor_set_uint8(v___x_3915_, sizeof(void*)*6 + 4, v_b_3840_);
lean_ctor_set_uint8(v___x_3915_, sizeof(void*)*6 + 5, v_b_3852_);
lean_ctor_set_uint8(v___x_3915_, sizeof(void*)*6 + 6, v_b_3864_);
if (v_isShared_3888_ == 0)
{
lean_ctor_set_tag(v___x_3887_, 5);
lean_ctor_set(v___x_3887_, 0, v___x_3915_);
v___x_3917_ = v___x_3887_;
goto v_reusejp_3916_;
}
else
{
lean_object* v_reuseFailAlloc_3930_; 
v_reuseFailAlloc_3930_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3930_, 0, v___x_3915_);
v___x_3917_ = v_reuseFailAlloc_3930_;
goto v_reusejp_3916_;
}
v_reusejp_3916_:
{
lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; lean_object* v___x_3922_; 
v___x_3918_ = lean_box(0);
lean_inc(v_val_3868_);
v___x_3919_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_3908_, v_val_3868_, v___x_3917_);
v___x_3920_ = lean_array_push(v_constOrder_3909_, v_val_3868_);
if (v_isShared_3912_ == 0)
{
lean_ctor_set(v___x_3911_, 6, v___x_3920_);
lean_ctor_set(v___x_3911_, 5, v___x_3919_);
v___x_3922_ = v___x_3911_;
goto v_reusejp_3921_;
}
else
{
lean_object* v_reuseFailAlloc_3929_; 
v_reuseFailAlloc_3929_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_3929_, 0, v_stream_3903_);
lean_ctor_set(v_reuseFailAlloc_3929_, 1, v_nameMap_3904_);
lean_ctor_set(v_reuseFailAlloc_3929_, 2, v_levelMap_3905_);
lean_ctor_set(v_reuseFailAlloc_3929_, 3, v_exprMap_3906_);
lean_ctor_set(v_reuseFailAlloc_3929_, 4, v_recursorRuleMap_3907_);
lean_ctor_set(v_reuseFailAlloc_3929_, 5, v___x_3919_);
lean_ctor_set(v_reuseFailAlloc_3929_, 6, v___x_3920_);
v___x_3922_ = v_reuseFailAlloc_3929_;
goto v_reusejp_3921_;
}
v_reusejp_3921_:
{
lean_object* v___x_3924_; 
if (v_isShared_3902_ == 0)
{
lean_ctor_set(v___x_3901_, 1, v___x_3922_);
lean_ctor_set(v___x_3901_, 0, v___x_3918_);
v___x_3924_ = v___x_3901_;
goto v_reusejp_3923_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v___x_3918_);
lean_ctor_set(v_reuseFailAlloc_3928_, 1, v___x_3922_);
v___x_3924_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3923_;
}
v_reusejp_3923_:
{
lean_object* v___x_3926_; 
if (v_isShared_3897_ == 0)
{
lean_ctor_set(v___x_3896_, 0, v___x_3924_);
v___x_3926_ = v___x_3896_;
goto v_reusejp_3925_;
}
else
{
lean_object* v_reuseFailAlloc_3927_; 
v_reuseFailAlloc_3927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3927_, 0, v___x_3924_);
v___x_3926_ = v_reuseFailAlloc_3927_;
goto v_reusejp_3925_;
}
v_reusejp_3925_:
{
return v___x_3926_;
}
}
}
}
}
else
{
lean_object* v___x_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; lean_object* v___x_3935_; 
lean_del_object(v___x_3911_);
lean_dec_ref(v_constOrder_3909_);
lean_dec_ref(v_constMap_3908_);
lean_dec_ref(v_recursorRuleMap_3907_);
lean_dec_ref(v_exprMap_3906_);
lean_dec_ref(v_levelMap_3905_);
lean_dec_ref(v_nameMap_3904_);
lean_dec_ref(v_stream_3903_);
lean_del_object(v___x_3901_);
lean_dec(v_fst_3899_);
lean_dec(v_fst_3891_);
lean_dec(v_val_3885_);
lean_dec(v_fst_3882_);
lean_dec(v_a_3875_);
lean_dec(v_a_3874_);
lean_dec(v_a_3873_);
v___x_3931_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_3932_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_3868_, v___x_3913_);
v___x_3933_ = lean_string_append(v___x_3931_, v___x_3932_);
lean_dec_ref(v___x_3932_);
if (v_isShared_3888_ == 0)
{
lean_ctor_set_tag(v___x_3887_, 18);
lean_ctor_set(v___x_3887_, 0, v___x_3933_);
v___x_3935_ = v___x_3887_;
goto v_reusejp_3934_;
}
else
{
lean_object* v_reuseFailAlloc_3939_; 
v_reuseFailAlloc_3939_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3939_, 0, v___x_3933_);
v___x_3935_ = v_reuseFailAlloc_3939_;
goto v_reusejp_3934_;
}
v_reusejp_3934_:
{
lean_object* v___x_3937_; 
if (v_isShared_3897_ == 0)
{
lean_ctor_set_tag(v___x_3896_, 1);
lean_ctor_set(v___x_3896_, 0, v___x_3935_);
v___x_3937_ = v___x_3896_;
goto v_reusejp_3936_;
}
else
{
lean_object* v_reuseFailAlloc_3938_; 
v_reuseFailAlloc_3938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3938_, 0, v___x_3935_);
v___x_3937_ = v_reuseFailAlloc_3938_;
goto v_reusejp_3936_;
}
v_reusejp_3936_:
{
return v___x_3937_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3943_; lean_object* v___x_3945_; uint8_t v_isShared_3946_; uint8_t v_isSharedCheck_3950_; 
lean_dec(v_fst_3891_);
lean_del_object(v___x_3887_);
lean_dec(v_val_3885_);
lean_dec(v_fst_3882_);
lean_dec(v_a_3875_);
lean_dec(v_a_3874_);
lean_dec(v_a_3873_);
lean_dec(v_val_3868_);
v_a_3943_ = lean_ctor_get(v___x_3893_, 0);
v_isSharedCheck_3950_ = !lean_is_exclusive(v___x_3893_);
if (v_isSharedCheck_3950_ == 0)
{
v___x_3945_ = v___x_3893_;
v_isShared_3946_ = v_isSharedCheck_3950_;
goto v_resetjp_3944_;
}
else
{
lean_inc(v_a_3943_);
lean_dec(v___x_3893_);
v___x_3945_ = lean_box(0);
v_isShared_3946_ = v_isSharedCheck_3950_;
goto v_resetjp_3944_;
}
v_resetjp_3944_:
{
lean_object* v___x_3948_; 
if (v_isShared_3946_ == 0)
{
v___x_3948_ = v___x_3945_;
goto v_reusejp_3947_;
}
else
{
lean_object* v_reuseFailAlloc_3949_; 
v_reuseFailAlloc_3949_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3949_, 0, v_a_3943_);
v___x_3948_ = v_reuseFailAlloc_3949_;
goto v_reusejp_3947_;
}
v_reusejp_3947_:
{
return v___x_3948_;
}
}
}
}
else
{
lean_object* v_a_3951_; lean_object* v___x_3953_; uint8_t v_isShared_3954_; uint8_t v_isSharedCheck_3958_; 
lean_del_object(v___x_3887_);
lean_dec(v_val_3885_);
lean_dec(v_fst_3882_);
lean_dec(v_a_3875_);
lean_dec(v_a_3874_);
lean_dec(v_a_3873_);
lean_dec(v_val_3868_);
lean_dec_ref(v_elems_3758_);
v_a_3951_ = lean_ctor_get(v___x_3889_, 0);
v_isSharedCheck_3958_ = !lean_is_exclusive(v___x_3889_);
if (v_isSharedCheck_3958_ == 0)
{
v___x_3953_ = v___x_3889_;
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
else
{
lean_inc(v_a_3951_);
lean_dec(v___x_3889_);
v___x_3953_ = lean_box(0);
v_isShared_3954_ = v_isSharedCheck_3958_;
goto v_resetjp_3952_;
}
v_resetjp_3952_:
{
lean_object* v___x_3956_; 
if (v_isShared_3954_ == 0)
{
v___x_3956_ = v___x_3953_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3957_; 
v_reuseFailAlloc_3957_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3957_, 0, v_a_3951_);
v___x_3956_ = v_reuseFailAlloc_3957_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
return v___x_3956_;
}
}
}
}
}
else
{
lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; lean_object* v___x_3964_; 
lean_dec(v___x_3884_);
lean_dec(v_fst_3882_);
lean_dec(v_snd_3881_);
lean_dec(v_a_3875_);
lean_dec(v_a_3874_);
lean_dec(v_a_3873_);
lean_dec(v_val_3868_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
v___x_3960_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_3961_ = l_Nat_reprFast(v_a_3872_);
v___x_3962_ = lean_string_append(v___x_3960_, v___x_3961_);
lean_dec_ref(v___x_3961_);
if (v_isShared_3871_ == 0)
{
lean_ctor_set_tag(v___x_3870_, 18);
lean_ctor_set(v___x_3870_, 0, v___x_3962_);
v___x_3964_ = v___x_3870_;
goto v_reusejp_3963_;
}
else
{
lean_object* v_reuseFailAlloc_3968_; 
v_reuseFailAlloc_3968_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3968_, 0, v___x_3962_);
v___x_3964_ = v_reuseFailAlloc_3968_;
goto v_reusejp_3963_;
}
v_reusejp_3963_:
{
lean_object* v___x_3966_; 
if (v_isShared_3880_ == 0)
{
lean_ctor_set_tag(v___x_3879_, 1);
lean_ctor_set(v___x_3879_, 0, v___x_3964_);
v___x_3966_ = v___x_3879_;
goto v_reusejp_3965_;
}
else
{
lean_object* v_reuseFailAlloc_3967_; 
v_reuseFailAlloc_3967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3967_, 0, v___x_3964_);
v___x_3966_ = v_reuseFailAlloc_3967_;
goto v_reusejp_3965_;
}
v_reusejp_3965_:
{
return v___x_3966_;
}
}
}
}
}
else
{
lean_object* v_a_3970_; lean_object* v___x_3972_; uint8_t v_isShared_3973_; uint8_t v_isSharedCheck_3977_; 
lean_dec(v_a_3875_);
lean_dec(v_a_3874_);
lean_dec(v_a_3873_);
lean_dec(v_a_3872_);
lean_del_object(v___x_3870_);
lean_dec(v_val_3868_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
v_a_3970_ = lean_ctor_get(v___x_3876_, 0);
v_isSharedCheck_3977_ = !lean_is_exclusive(v___x_3876_);
if (v_isSharedCheck_3977_ == 0)
{
v___x_3972_ = v___x_3876_;
v_isShared_3973_ = v_isSharedCheck_3977_;
goto v_resetjp_3971_;
}
else
{
lean_inc(v_a_3970_);
lean_dec(v___x_3876_);
v___x_3972_ = lean_box(0);
v_isShared_3973_ = v_isSharedCheck_3977_;
goto v_resetjp_3971_;
}
v_resetjp_3971_:
{
lean_object* v___x_3975_; 
if (v_isShared_3973_ == 0)
{
v___x_3975_ = v___x_3972_;
goto v_reusejp_3974_;
}
else
{
lean_object* v_reuseFailAlloc_3976_; 
v_reuseFailAlloc_3976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3976_, 0, v_a_3970_);
v___x_3975_ = v_reuseFailAlloc_3976_;
goto v_reusejp_3974_;
}
v_reusejp_3974_:
{
return v___x_3975_;
}
}
}
}
}
else
{
lean_object* v___x_3979_; lean_object* v___x_3980_; lean_object* v___x_3981_; lean_object* v___x_3983_; 
lean_dec(v___x_3867_);
lean_dec(v_mantissa_3777_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec_ref(v_a_3654_);
v___x_3979_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_3980_ = l_Nat_reprFast(v_a_3866_);
v___x_3981_ = lean_string_append(v___x_3979_, v___x_3980_);
lean_dec_ref(v___x_3980_);
if (v_isShared_3863_ == 0)
{
lean_ctor_set_tag(v___x_3862_, 18);
lean_ctor_set(v___x_3862_, 0, v___x_3981_);
v___x_3983_ = v___x_3862_;
goto v_reusejp_3982_;
}
else
{
lean_object* v_reuseFailAlloc_3987_; 
v_reuseFailAlloc_3987_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3987_, 0, v___x_3981_);
v___x_3983_ = v_reuseFailAlloc_3987_;
goto v_reusejp_3982_;
}
v_reusejp_3982_:
{
lean_object* v___x_3985_; 
if (v_isShared_3772_ == 0)
{
lean_ctor_set(v___x_3771_, 0, v___x_3983_);
v___x_3985_ = v___x_3771_;
goto v_reusejp_3984_;
}
else
{
lean_object* v_reuseFailAlloc_3986_; 
v_reuseFailAlloc_3986_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3986_, 0, v___x_3983_);
v___x_3985_ = v_reuseFailAlloc_3986_;
goto v_reusejp_3984_;
}
v_reusejp_3984_:
{
return v___x_3985_;
}
}
}
}
else
{
lean_del_object(v___x_3862_);
lean_dec(v_val_3860_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec_ref(v_a_3654_);
goto v___jp_3853_;
}
}
}
else
{
lean_dec(v___x_3859_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec_ref(v_a_3654_);
goto v___jp_3853_;
}
v___jp_3853_:
{
lean_object* v___x_3854_; lean_object* v___x_3856_; 
v___x_3854_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3851_ == 0)
{
lean_ctor_set(v___x_3850_, 0, v___x_3854_);
v___x_3856_ = v___x_3850_;
goto v_reusejp_3855_;
}
else
{
lean_object* v_reuseFailAlloc_3857_; 
v_reuseFailAlloc_3857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3857_, 0, v___x_3854_);
v___x_3856_ = v_reuseFailAlloc_3857_;
goto v_reusejp_3855_;
}
v_reusejp_3855_:
{
return v___x_3856_;
}
}
}
else
{
lean_del_object(v___x_3850_);
lean_dec(v_val_3848_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3841_;
}
}
}
else
{
lean_dec(v___x_3847_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3841_;
}
v___jp_3841_:
{
lean_object* v___x_3842_; lean_object* v___x_3844_; 
v___x_3842_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3839_ == 0)
{
lean_ctor_set(v___x_3838_, 0, v___x_3842_);
v___x_3844_ = v___x_3838_;
goto v_reusejp_3843_;
}
else
{
lean_object* v_reuseFailAlloc_3845_; 
v_reuseFailAlloc_3845_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3845_, 0, v___x_3842_);
v___x_3844_ = v_reuseFailAlloc_3845_;
goto v_reusejp_3843_;
}
v_reusejp_3843_:
{
return v___x_3844_;
}
}
}
else
{
lean_del_object(v___x_3838_);
lean_dec(v_val_3836_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3829_;
}
}
}
else
{
lean_dec(v___x_3835_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3829_;
}
v___jp_3829_:
{
lean_object* v___x_3830_; lean_object* v___x_3832_; 
v___x_3830_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3827_ == 0)
{
lean_ctor_set(v___x_3826_, 0, v___x_3830_);
v___x_3832_ = v___x_3826_;
goto v_reusejp_3831_;
}
else
{
lean_object* v_reuseFailAlloc_3833_; 
v_reuseFailAlloc_3833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3833_, 0, v___x_3830_);
v___x_3832_ = v_reuseFailAlloc_3833_;
goto v_reusejp_3831_;
}
v_reusejp_3831_:
{
return v___x_3832_;
}
}
}
else
{
lean_del_object(v___x_3826_);
lean_dec(v_val_3824_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3817_;
}
}
}
else
{
lean_dec(v___x_3823_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3817_;
}
v___jp_3817_:
{
lean_object* v___x_3818_; lean_object* v___x_3820_; 
v___x_3818_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3815_ == 0)
{
lean_ctor_set(v___x_3814_, 0, v___x_3818_);
v___x_3820_ = v___x_3814_;
goto v_reusejp_3819_;
}
else
{
lean_object* v_reuseFailAlloc_3821_; 
v_reuseFailAlloc_3821_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3821_, 0, v___x_3818_);
v___x_3820_ = v_reuseFailAlloc_3821_;
goto v_reusejp_3819_;
}
v_reusejp_3819_:
{
return v___x_3820_;
}
}
}
else
{
lean_del_object(v___x_3814_);
lean_dec(v_val_3812_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3805_;
}
}
}
else
{
lean_dec(v___x_3811_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3805_;
}
v___jp_3805_:
{
lean_object* v___x_3806_; lean_object* v___x_3808_; 
v___x_3806_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3803_ == 0)
{
lean_ctor_set(v___x_3802_, 0, v___x_3806_);
v___x_3808_ = v___x_3802_;
goto v_reusejp_3807_;
}
else
{
lean_object* v_reuseFailAlloc_3809_; 
v_reuseFailAlloc_3809_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3809_, 0, v___x_3806_);
v___x_3808_ = v_reuseFailAlloc_3809_;
goto v_reusejp_3807_;
}
v_reusejp_3807_:
{
return v___x_3808_;
}
}
}
else
{
lean_del_object(v___x_3802_);
lean_dec(v_val_3800_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3793_;
}
}
}
else
{
lean_dec(v___x_3799_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3793_;
}
v___jp_3793_:
{
lean_object* v___x_3794_; lean_object* v___x_3796_; 
v___x_3794_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3791_ == 0)
{
lean_ctor_set(v___x_3790_, 0, v___x_3794_);
v___x_3796_ = v___x_3790_;
goto v_reusejp_3795_;
}
else
{
lean_object* v_reuseFailAlloc_3797_; 
v_reuseFailAlloc_3797_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3797_, 0, v___x_3794_);
v___x_3796_ = v_reuseFailAlloc_3797_;
goto v_reusejp_3795_;
}
v_reusejp_3795_:
{
return v___x_3796_;
}
}
}
else
{
lean_del_object(v___x_3790_);
lean_dec(v_val_3788_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3781_;
}
}
}
else
{
lean_dec(v___x_3787_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3781_;
}
v___jp_3781_:
{
lean_object* v___x_3782_; lean_object* v___x_3784_; 
v___x_3782_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3776_ == 0)
{
lean_ctor_set_tag(v___x_3775_, 1);
lean_ctor_set(v___x_3775_, 0, v___x_3782_);
v___x_3784_ = v___x_3775_;
goto v_reusejp_3783_;
}
else
{
lean_object* v_reuseFailAlloc_3785_; 
v_reuseFailAlloc_3785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3785_, 0, v___x_3782_);
v___x_3784_ = v_reuseFailAlloc_3785_;
goto v_reusejp_3783_;
}
v_reusejp_3783_:
{
return v___x_3784_;
}
}
}
}
else
{
lean_dec(v_exponent_3778_);
lean_dec(v_mantissa_3777_);
lean_del_object(v___x_3775_);
lean_del_object(v___x_3771_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3762_;
}
}
}
else
{
lean_del_object(v___x_3771_);
lean_dec(v_val_3769_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3762_;
}
}
}
else
{
lean_dec(v___x_3768_);
lean_dec_ref(v_elems_3758_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3762_;
}
v___jp_3762_:
{
lean_object* v___x_3763_; lean_object* v___x_3765_; 
v___x_3763_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3761_ == 0)
{
lean_ctor_set_tag(v___x_3760_, 1);
lean_ctor_set(v___x_3760_, 0, v___x_3763_);
v___x_3765_ = v___x_3760_;
goto v_reusejp_3764_;
}
else
{
lean_object* v_reuseFailAlloc_3766_; 
v_reuseFailAlloc_3766_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3766_, 0, v___x_3763_);
v___x_3765_ = v_reuseFailAlloc_3766_;
goto v_reusejp_3764_;
}
v_reusejp_3764_:
{
return v___x_3765_;
}
}
}
}
else
{
lean_dec(v_val_3757_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3750_;
}
}
else
{
lean_dec(v___x_3756_);
lean_dec_ref(v_elems_3746_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3750_;
}
v___jp_3750_:
{
lean_object* v___x_3751_; lean_object* v___x_3753_; 
v___x_3751_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3749_ == 0)
{
lean_ctor_set_tag(v___x_3748_, 1);
lean_ctor_set(v___x_3748_, 0, v___x_3751_);
v___x_3753_ = v___x_3748_;
goto v_reusejp_3752_;
}
else
{
lean_object* v_reuseFailAlloc_3754_; 
v_reuseFailAlloc_3754_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3754_, 0, v___x_3751_);
v___x_3753_ = v_reuseFailAlloc_3754_;
goto v_reusejp_3752_;
}
v_reusejp_3752_:
{
return v___x_3753_;
}
}
}
}
else
{
lean_dec(v_val_3745_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3738_;
}
}
else
{
lean_dec(v___x_3744_);
lean_dec(v_mantissa_3734_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3738_;
}
v___jp_3738_:
{
lean_object* v___x_3739_; lean_object* v___x_3741_; 
v___x_3739_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3733_ == 0)
{
lean_ctor_set_tag(v___x_3732_, 1);
lean_ctor_set(v___x_3732_, 0, v___x_3739_);
v___x_3741_ = v___x_3732_;
goto v_reusejp_3740_;
}
else
{
lean_object* v_reuseFailAlloc_3742_; 
v_reuseFailAlloc_3742_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3742_, 0, v___x_3739_);
v___x_3741_ = v_reuseFailAlloc_3742_;
goto v_reusejp_3740_;
}
v_reusejp_3740_:
{
return v___x_3741_;
}
}
}
}
else
{
lean_dec(v_exponent_3735_);
lean_dec(v_mantissa_3734_);
lean_del_object(v___x_3732_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3722_;
}
}
}
else
{
lean_dec(v_val_3729_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3722_;
}
}
else
{
lean_dec(v___x_3728_);
lean_dec(v_mantissa_3718_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3722_;
}
v___jp_3722_:
{
lean_object* v___x_3723_; lean_object* v___x_3725_; 
v___x_3723_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3717_ == 0)
{
lean_ctor_set_tag(v___x_3716_, 1);
lean_ctor_set(v___x_3716_, 0, v___x_3723_);
v___x_3725_ = v___x_3716_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3726_; 
v_reuseFailAlloc_3726_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3726_, 0, v___x_3723_);
v___x_3725_ = v_reuseFailAlloc_3726_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
return v___x_3725_;
}
}
}
}
else
{
lean_dec(v_exponent_3719_);
lean_dec(v_mantissa_3718_);
lean_del_object(v___x_3716_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3706_;
}
}
}
else
{
lean_dec(v_val_3713_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3706_;
}
}
else
{
lean_dec(v___x_3712_);
lean_dec(v_mantissa_3702_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3706_;
}
v___jp_3706_:
{
lean_object* v___x_3707_; lean_object* v___x_3709_; 
v___x_3707_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3701_ == 0)
{
lean_ctor_set_tag(v___x_3700_, 1);
lean_ctor_set(v___x_3700_, 0, v___x_3707_);
v___x_3709_ = v___x_3700_;
goto v_reusejp_3708_;
}
else
{
lean_object* v_reuseFailAlloc_3710_; 
v_reuseFailAlloc_3710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3710_, 0, v___x_3707_);
v___x_3709_ = v_reuseFailAlloc_3710_;
goto v_reusejp_3708_;
}
v_reusejp_3708_:
{
return v___x_3709_;
}
}
}
}
else
{
lean_dec(v_exponent_3703_);
lean_dec(v_mantissa_3702_);
lean_del_object(v___x_3700_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3690_;
}
}
}
else
{
lean_dec(v_val_3697_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3690_;
}
}
else
{
lean_dec(v___x_3696_);
lean_dec_ref(v_elems_3686_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3690_;
}
v___jp_3690_:
{
lean_object* v___x_3691_; lean_object* v___x_3693_; 
v___x_3691_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3689_ == 0)
{
lean_ctor_set_tag(v___x_3688_, 1);
lean_ctor_set(v___x_3688_, 0, v___x_3691_);
v___x_3693_ = v___x_3688_;
goto v_reusejp_3692_;
}
else
{
lean_object* v_reuseFailAlloc_3694_; 
v_reuseFailAlloc_3694_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3694_, 0, v___x_3691_);
v___x_3693_ = v_reuseFailAlloc_3694_;
goto v_reusejp_3692_;
}
v_reusejp_3692_:
{
return v___x_3693_;
}
}
}
}
else
{
lean_dec(v_val_3685_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3678_;
}
}
else
{
lean_dec(v___x_3684_);
lean_dec(v_mantissa_3672_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3678_;
}
v___jp_3678_:
{
lean_object* v___x_3679_; lean_object* v___x_3681_; 
v___x_3679_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3671_ == 0)
{
lean_ctor_set_tag(v___x_3670_, 1);
lean_ctor_set(v___x_3670_, 0, v___x_3679_);
v___x_3681_ = v___x_3670_;
goto v_reusejp_3680_;
}
else
{
lean_object* v_reuseFailAlloc_3682_; 
v_reuseFailAlloc_3682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3682_, 0, v___x_3679_);
v___x_3681_ = v_reuseFailAlloc_3682_;
goto v_reusejp_3680_;
}
v_reusejp_3680_:
{
return v___x_3681_;
}
}
}
}
else
{
lean_dec(v_exponent_3673_);
lean_dec(v_mantissa_3672_);
lean_del_object(v___x_3670_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3660_;
}
}
}
else
{
lean_dec(v_val_3667_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3660_;
}
}
else
{
lean_dec(v___x_3666_);
lean_dec(v_kvPairs_3656_);
lean_dec_ref(v_a_3654_);
goto v___jp_3660_;
}
v___jp_3660_:
{
lean_object* v___x_3661_; lean_object* v___x_3663_; 
v___x_3661_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__1));
if (v_isShared_3659_ == 0)
{
lean_ctor_set_tag(v___x_3658_, 1);
lean_ctor_set(v___x_3658_, 0, v___x_3661_);
v___x_3663_ = v___x_3658_;
goto v_reusejp_3662_;
}
else
{
lean_object* v_reuseFailAlloc_3664_; 
v_reuseFailAlloc_3664_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3664_, 0, v___x_3661_);
v___x_3663_ = v_reuseFailAlloc_3664_;
goto v_reusejp_3662_;
}
v_reusejp_3662_:
{
return v___x_3663_;
}
}
}
}
else
{
lean_object* v___x_4005_; lean_object* v___x_4006_; 
lean_dec_ref(v_a_3654_);
lean_dec(v_json_3653_);
v___x_4005_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__13));
v___x_4006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4006_, 0, v___x_4005_);
return v___x_4006_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___boxed(lean_object* v_json_4007_, lean_object* v_a_4008_, lean_object* v_a_4009_){
_start:
{
lean_object* v_res_4010_; 
v_res_4010_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo(v_json_4007_, v_a_4008_);
return v_res_4010_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo(lean_object* v_json_4017_, lean_object* v_a_4018_){
_start:
{
if (lean_obj_tag(v_json_4017_) == 5)
{
lean_object* v_kvPairs_4020_; lean_object* v___x_4022_; uint8_t v_isShared_4023_; uint8_t v_isSharedCheck_4268_; 
v_kvPairs_4020_ = lean_ctor_get(v_json_4017_, 0);
v_isSharedCheck_4268_ = !lean_is_exclusive(v_json_4017_);
if (v_isSharedCheck_4268_ == 0)
{
v___x_4022_ = v_json_4017_;
v_isShared_4023_ = v_isSharedCheck_4268_;
goto v_resetjp_4021_;
}
else
{
lean_inc(v_kvPairs_4020_);
lean_dec(v_json_4017_);
v___x_4022_ = lean_box(0);
v_isShared_4023_ = v_isSharedCheck_4268_;
goto v_resetjp_4021_;
}
v_resetjp_4021_:
{
lean_object* v___x_4029_; lean_object* v___x_4030_; 
v___x_4029_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_4030_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4029_);
if (lean_obj_tag(v___x_4030_) == 1)
{
lean_object* v_val_4031_; 
v_val_4031_ = lean_ctor_get(v___x_4030_, 0);
lean_inc(v_val_4031_);
lean_dec_ref_known(v___x_4030_, 1);
if (lean_obj_tag(v_val_4031_) == 2)
{
lean_object* v_n_4032_; lean_object* v___x_4034_; uint8_t v_isShared_4035_; uint8_t v_isSharedCheck_4267_; 
v_n_4032_ = lean_ctor_get(v_val_4031_, 0);
v_isSharedCheck_4267_ = !lean_is_exclusive(v_val_4031_);
if (v_isSharedCheck_4267_ == 0)
{
v___x_4034_ = v_val_4031_;
v_isShared_4035_ = v_isSharedCheck_4267_;
goto v_resetjp_4033_;
}
else
{
lean_inc(v_n_4032_);
lean_dec(v_val_4031_);
v___x_4034_ = lean_box(0);
v_isShared_4035_ = v_isSharedCheck_4267_;
goto v_resetjp_4033_;
}
v_resetjp_4033_:
{
lean_object* v_mantissa_4036_; lean_object* v_exponent_4037_; lean_object* v_natZero_4038_; lean_object* v_intZero_4039_; uint8_t v_isNeg_4040_; 
v_mantissa_4036_ = lean_ctor_get(v_n_4032_, 0);
lean_inc(v_mantissa_4036_);
v_exponent_4037_ = lean_ctor_get(v_n_4032_, 1);
lean_inc(v_exponent_4037_);
lean_dec_ref(v_n_4032_);
v_natZero_4038_ = lean_unsigned_to_nat(0u);
v_intZero_4039_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_4040_ = lean_int_dec_lt(v_mantissa_4036_, v_intZero_4039_);
if (v_isNeg_4040_ == 0)
{
uint8_t v___x_4041_; 
v___x_4041_ = lean_nat_dec_eq(v_exponent_4037_, v_natZero_4038_);
lean_dec(v_exponent_4037_);
if (v___x_4041_ == 0)
{
lean_dec(v_mantissa_4036_);
lean_del_object(v___x_4034_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4024_;
}
else
{
lean_object* v___x_4047_; lean_object* v___x_4048_; 
lean_del_object(v___x_4022_);
v___x_4047_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_4048_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4047_);
if (lean_obj_tag(v___x_4048_) == 1)
{
lean_object* v_val_4049_; 
v_val_4049_ = lean_ctor_get(v___x_4048_, 0);
lean_inc(v_val_4049_);
lean_dec_ref_known(v___x_4048_, 1);
if (lean_obj_tag(v_val_4049_) == 4)
{
lean_object* v_elems_4050_; lean_object* v___x_4052_; uint8_t v_isShared_4053_; uint8_t v_isSharedCheck_4266_; 
lean_del_object(v___x_4034_);
v_elems_4050_ = lean_ctor_get(v_val_4049_, 0);
v_isSharedCheck_4266_ = !lean_is_exclusive(v_val_4049_);
if (v_isSharedCheck_4266_ == 0)
{
v___x_4052_ = v_val_4049_;
v_isShared_4053_ = v_isSharedCheck_4266_;
goto v_resetjp_4051_;
}
else
{
lean_inc(v_elems_4050_);
lean_dec(v_val_4049_);
v___x_4052_ = lean_box(0);
v_isShared_4053_ = v_isSharedCheck_4266_;
goto v_resetjp_4051_;
}
v_resetjp_4051_:
{
lean_object* v___x_4059_; lean_object* v___x_4060_; 
v___x_4059_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_4060_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4059_);
if (lean_obj_tag(v___x_4060_) == 1)
{
lean_object* v_val_4061_; 
v_val_4061_ = lean_ctor_get(v___x_4060_, 0);
lean_inc(v_val_4061_);
lean_dec_ref_known(v___x_4060_, 1);
if (lean_obj_tag(v_val_4061_) == 2)
{
lean_object* v_n_4062_; lean_object* v___x_4064_; uint8_t v_isShared_4065_; uint8_t v_isSharedCheck_4265_; 
v_n_4062_ = lean_ctor_get(v_val_4061_, 0);
v_isSharedCheck_4265_ = !lean_is_exclusive(v_val_4061_);
if (v_isSharedCheck_4265_ == 0)
{
v___x_4064_ = v_val_4061_;
v_isShared_4065_ = v_isSharedCheck_4265_;
goto v_resetjp_4063_;
}
else
{
lean_inc(v_n_4062_);
lean_dec(v_val_4061_);
v___x_4064_ = lean_box(0);
v_isShared_4065_ = v_isSharedCheck_4265_;
goto v_resetjp_4063_;
}
v_resetjp_4063_:
{
lean_object* v_mantissa_4066_; lean_object* v_exponent_4067_; uint8_t v_isNeg_4068_; 
v_mantissa_4066_ = lean_ctor_get(v_n_4062_, 0);
lean_inc(v_mantissa_4066_);
v_exponent_4067_ = lean_ctor_get(v_n_4062_, 1);
lean_inc(v_exponent_4067_);
lean_dec_ref(v_n_4062_);
v_isNeg_4068_ = lean_int_dec_lt(v_mantissa_4066_, v_intZero_4039_);
if (v_isNeg_4068_ == 0)
{
uint8_t v___x_4069_; 
v___x_4069_ = lean_nat_dec_eq(v_exponent_4067_, v_natZero_4038_);
lean_dec(v_exponent_4067_);
if (v___x_4069_ == 0)
{
lean_dec(v_mantissa_4066_);
lean_del_object(v___x_4064_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4054_;
}
else
{
lean_object* v___x_4075_; lean_object* v___x_4076_; 
lean_del_object(v___x_4052_);
v___x_4075_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__2));
v___x_4076_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4075_);
if (lean_obj_tag(v___x_4076_) == 1)
{
lean_object* v_val_4077_; 
v_val_4077_ = lean_ctor_get(v___x_4076_, 0);
lean_inc(v_val_4077_);
lean_dec_ref_known(v___x_4076_, 1);
if (lean_obj_tag(v_val_4077_) == 2)
{
lean_object* v_n_4078_; lean_object* v___x_4080_; uint8_t v_isShared_4081_; uint8_t v_isSharedCheck_4264_; 
v_n_4078_ = lean_ctor_get(v_val_4077_, 0);
v_isSharedCheck_4264_ = !lean_is_exclusive(v_val_4077_);
if (v_isSharedCheck_4264_ == 0)
{
v___x_4080_ = v_val_4077_;
v_isShared_4081_ = v_isSharedCheck_4264_;
goto v_resetjp_4079_;
}
else
{
lean_inc(v_n_4078_);
lean_dec(v_val_4077_);
v___x_4080_ = lean_box(0);
v_isShared_4081_ = v_isSharedCheck_4264_;
goto v_resetjp_4079_;
}
v_resetjp_4079_:
{
lean_object* v_mantissa_4082_; lean_object* v_exponent_4083_; uint8_t v_isNeg_4084_; 
v_mantissa_4082_ = lean_ctor_get(v_n_4078_, 0);
lean_inc(v_mantissa_4082_);
v_exponent_4083_ = lean_ctor_get(v_n_4078_, 1);
lean_inc(v_exponent_4083_);
lean_dec_ref(v_n_4078_);
v_isNeg_4084_ = lean_int_dec_lt(v_mantissa_4082_, v_intZero_4039_);
if (v_isNeg_4084_ == 0)
{
uint8_t v___x_4085_; 
v___x_4085_ = lean_nat_dec_eq(v_exponent_4083_, v_natZero_4038_);
lean_dec(v_exponent_4083_);
if (v___x_4085_ == 0)
{
lean_dec(v_mantissa_4082_);
lean_del_object(v___x_4080_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4070_;
}
else
{
lean_object* v___x_4091_; lean_object* v___x_4092_; 
lean_del_object(v___x_4064_);
v___x_4091_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__3));
v___x_4092_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4091_);
if (lean_obj_tag(v___x_4092_) == 1)
{
lean_object* v_val_4093_; 
v_val_4093_ = lean_ctor_get(v___x_4092_, 0);
lean_inc(v_val_4093_);
lean_dec_ref_known(v___x_4092_, 1);
if (lean_obj_tag(v_val_4093_) == 2)
{
lean_object* v_n_4094_; lean_object* v___x_4096_; uint8_t v_isShared_4097_; uint8_t v_isSharedCheck_4263_; 
v_n_4094_ = lean_ctor_get(v_val_4093_, 0);
v_isSharedCheck_4263_ = !lean_is_exclusive(v_val_4093_);
if (v_isSharedCheck_4263_ == 0)
{
v___x_4096_ = v_val_4093_;
v_isShared_4097_ = v_isSharedCheck_4263_;
goto v_resetjp_4095_;
}
else
{
lean_inc(v_n_4094_);
lean_dec(v_val_4093_);
v___x_4096_ = lean_box(0);
v_isShared_4097_ = v_isSharedCheck_4263_;
goto v_resetjp_4095_;
}
v_resetjp_4095_:
{
lean_object* v_mantissa_4098_; lean_object* v_exponent_4099_; uint8_t v_isNeg_4100_; 
v_mantissa_4098_ = lean_ctor_get(v_n_4094_, 0);
lean_inc(v_mantissa_4098_);
v_exponent_4099_ = lean_ctor_get(v_n_4094_, 1);
lean_inc(v_exponent_4099_);
lean_dec_ref(v_n_4094_);
v_isNeg_4100_ = lean_int_dec_lt(v_mantissa_4098_, v_intZero_4039_);
if (v_isNeg_4100_ == 0)
{
uint8_t v___x_4101_; 
v___x_4101_ = lean_nat_dec_eq(v_exponent_4099_, v_natZero_4038_);
lean_dec(v_exponent_4099_);
if (v___x_4101_ == 0)
{
lean_dec(v_mantissa_4098_);
lean_del_object(v___x_4096_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4086_;
}
else
{
lean_object* v___x_4107_; lean_object* v___x_4108_; 
lean_del_object(v___x_4080_);
v___x_4107_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__2));
v___x_4108_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4107_);
if (lean_obj_tag(v___x_4108_) == 1)
{
lean_object* v_val_4109_; 
v_val_4109_ = lean_ctor_get(v___x_4108_, 0);
lean_inc(v_val_4109_);
lean_dec_ref_known(v___x_4108_, 1);
if (lean_obj_tag(v_val_4109_) == 2)
{
lean_object* v_n_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4262_; 
v_n_4110_ = lean_ctor_get(v_val_4109_, 0);
v_isSharedCheck_4262_ = !lean_is_exclusive(v_val_4109_);
if (v_isSharedCheck_4262_ == 0)
{
v___x_4112_ = v_val_4109_;
v_isShared_4113_ = v_isSharedCheck_4262_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_n_4110_);
lean_dec(v_val_4109_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4262_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
lean_object* v_mantissa_4114_; lean_object* v_exponent_4115_; uint8_t v_isNeg_4116_; 
v_mantissa_4114_ = lean_ctor_get(v_n_4110_, 0);
lean_inc(v_mantissa_4114_);
v_exponent_4115_ = lean_ctor_get(v_n_4110_, 1);
lean_inc(v_exponent_4115_);
lean_dec_ref(v_n_4110_);
v_isNeg_4116_ = lean_int_dec_lt(v_mantissa_4114_, v_intZero_4039_);
if (v_isNeg_4116_ == 0)
{
uint8_t v___x_4117_; 
v___x_4117_ = lean_nat_dec_eq(v_exponent_4115_, v_natZero_4038_);
lean_dec(v_exponent_4115_);
if (v___x_4117_ == 0)
{
lean_dec(v_mantissa_4114_);
lean_del_object(v___x_4112_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4102_;
}
else
{
lean_object* v___x_4123_; lean_object* v___x_4124_; 
lean_del_object(v___x_4096_);
v___x_4123_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__4));
v___x_4124_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4123_);
if (lean_obj_tag(v___x_4124_) == 1)
{
lean_object* v_val_4125_; lean_object* v___x_4127_; uint8_t v_isShared_4128_; uint8_t v_isSharedCheck_4261_; 
v_val_4125_ = lean_ctor_get(v___x_4124_, 0);
v_isSharedCheck_4261_ = !lean_is_exclusive(v___x_4124_);
if (v_isSharedCheck_4261_ == 0)
{
v___x_4127_ = v___x_4124_;
v_isShared_4128_ = v_isSharedCheck_4261_;
goto v_resetjp_4126_;
}
else
{
lean_inc(v_val_4125_);
lean_dec(v___x_4124_);
v___x_4127_ = lean_box(0);
v_isShared_4128_ = v_isSharedCheck_4261_;
goto v_resetjp_4126_;
}
v_resetjp_4126_:
{
if (lean_obj_tag(v_val_4125_) == 2)
{
lean_object* v_n_4129_; lean_object* v___x_4131_; uint8_t v_isShared_4132_; uint8_t v_isSharedCheck_4260_; 
v_n_4129_ = lean_ctor_get(v_val_4125_, 0);
v_isSharedCheck_4260_ = !lean_is_exclusive(v_val_4125_);
if (v_isSharedCheck_4260_ == 0)
{
v___x_4131_ = v_val_4125_;
v_isShared_4132_ = v_isSharedCheck_4260_;
goto v_resetjp_4130_;
}
else
{
lean_inc(v_n_4129_);
lean_dec(v_val_4125_);
v___x_4131_ = lean_box(0);
v_isShared_4132_ = v_isSharedCheck_4260_;
goto v_resetjp_4130_;
}
v_resetjp_4130_:
{
lean_object* v_mantissa_4133_; lean_object* v_exponent_4134_; uint8_t v_isNeg_4135_; 
v_mantissa_4133_ = lean_ctor_get(v_n_4129_, 0);
lean_inc(v_mantissa_4133_);
v_exponent_4134_ = lean_ctor_get(v_n_4129_, 1);
lean_inc(v_exponent_4134_);
lean_dec_ref(v_n_4129_);
v_isNeg_4135_ = lean_int_dec_lt(v_mantissa_4133_, v_intZero_4039_);
if (v_isNeg_4135_ == 0)
{
uint8_t v___x_4136_; 
v___x_4136_ = lean_nat_dec_eq(v_exponent_4134_, v_natZero_4038_);
lean_dec(v_exponent_4134_);
if (v___x_4136_ == 0)
{
lean_dec(v_mantissa_4133_);
lean_del_object(v___x_4131_);
lean_del_object(v___x_4127_);
lean_dec(v_mantissa_4114_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4118_;
}
else
{
lean_object* v___x_4142_; lean_object* v___x_4143_; 
lean_del_object(v___x_4112_);
v___x_4142_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3));
v___x_4143_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4020_, v___x_4142_);
lean_dec(v_kvPairs_4020_);
if (lean_obj_tag(v___x_4143_) == 1)
{
lean_object* v_val_4144_; lean_object* v___x_4146_; uint8_t v_isShared_4147_; uint8_t v_isSharedCheck_4259_; 
v_val_4144_ = lean_ctor_get(v___x_4143_, 0);
v_isSharedCheck_4259_ = !lean_is_exclusive(v___x_4143_);
if (v_isSharedCheck_4259_ == 0)
{
v___x_4146_ = v___x_4143_;
v_isShared_4147_ = v_isSharedCheck_4259_;
goto v_resetjp_4145_;
}
else
{
lean_inc(v_val_4144_);
lean_dec(v___x_4143_);
v___x_4146_ = lean_box(0);
v_isShared_4147_ = v_isSharedCheck_4259_;
goto v_resetjp_4145_;
}
v_resetjp_4145_:
{
if (lean_obj_tag(v_val_4144_) == 1)
{
uint8_t v_b_4148_; lean_object* v_nameMap_4149_; lean_object* v_a_4150_; lean_object* v___x_4151_; 
lean_del_object(v___x_4131_);
v_b_4148_ = lean_ctor_get_uint8(v_val_4144_, 0);
lean_dec_ref_known(v_val_4144_, 0);
v_nameMap_4149_ = lean_ctor_get(v_a_4018_, 1);
v_a_4150_ = lean_nat_abs(v_mantissa_4036_);
lean_dec(v_mantissa_4036_);
v___x_4151_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_4149_, v_a_4150_);
if (lean_obj_tag(v___x_4151_) == 1)
{
lean_object* v_val_4152_; lean_object* v___x_4154_; uint8_t v_isShared_4155_; uint8_t v_isSharedCheck_4249_; 
lean_dec(v_a_4150_);
lean_del_object(v___x_4146_);
lean_del_object(v___x_4127_);
v_val_4152_ = lean_ctor_get(v___x_4151_, 0);
v_isSharedCheck_4249_ = !lean_is_exclusive(v___x_4151_);
if (v_isSharedCheck_4249_ == 0)
{
v___x_4154_ = v___x_4151_;
v_isShared_4155_ = v_isSharedCheck_4249_;
goto v_resetjp_4153_;
}
else
{
lean_inc(v_val_4152_);
lean_dec(v___x_4151_);
v___x_4154_ = lean_box(0);
v_isShared_4155_ = v_isSharedCheck_4249_;
goto v_resetjp_4153_;
}
v_resetjp_4153_:
{
lean_object* v_a_4156_; lean_object* v_a_4157_; lean_object* v_a_4158_; lean_object* v_a_4159_; lean_object* v_a_4160_; lean_object* v___x_4161_; 
v_a_4156_ = lean_nat_abs(v_mantissa_4066_);
lean_dec(v_mantissa_4066_);
v_a_4157_ = lean_nat_abs(v_mantissa_4082_);
lean_dec(v_mantissa_4082_);
v_a_4158_ = lean_nat_abs(v_mantissa_4098_);
lean_dec(v_mantissa_4098_);
v_a_4159_ = lean_nat_abs(v_mantissa_4114_);
lean_dec(v_mantissa_4114_);
v_a_4160_ = lean_nat_abs(v_mantissa_4133_);
lean_dec(v_mantissa_4133_);
v___x_4161_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_4050_, v_a_4018_);
if (lean_obj_tag(v___x_4161_) == 0)
{
lean_object* v_a_4162_; lean_object* v___x_4164_; uint8_t v_isShared_4165_; uint8_t v_isSharedCheck_4240_; 
v_a_4162_ = lean_ctor_get(v___x_4161_, 0);
v_isSharedCheck_4240_ = !lean_is_exclusive(v___x_4161_);
if (v_isSharedCheck_4240_ == 0)
{
v___x_4164_ = v___x_4161_;
v_isShared_4165_ = v_isSharedCheck_4240_;
goto v_resetjp_4163_;
}
else
{
lean_inc(v_a_4162_);
lean_dec(v___x_4161_);
v___x_4164_ = lean_box(0);
v_isShared_4165_ = v_isSharedCheck_4240_;
goto v_resetjp_4163_;
}
v_resetjp_4163_:
{
lean_object* v_snd_4166_; lean_object* v_fst_4167_; lean_object* v___x_4169_; uint8_t v_isShared_4170_; uint8_t v_isSharedCheck_4239_; 
v_snd_4166_ = lean_ctor_get(v_a_4162_, 1);
v_fst_4167_ = lean_ctor_get(v_a_4162_, 0);
v_isSharedCheck_4239_ = !lean_is_exclusive(v_a_4162_);
if (v_isSharedCheck_4239_ == 0)
{
v___x_4169_ = v_a_4162_;
v_isShared_4170_ = v_isSharedCheck_4239_;
goto v_resetjp_4168_;
}
else
{
lean_inc(v_snd_4166_);
lean_inc(v_fst_4167_);
lean_dec(v_a_4162_);
v___x_4169_ = lean_box(0);
v_isShared_4170_ = v_isSharedCheck_4239_;
goto v_resetjp_4168_;
}
v_resetjp_4168_:
{
lean_object* v_stream_4171_; lean_object* v_nameMap_4172_; lean_object* v_levelMap_4173_; lean_object* v_exprMap_4174_; lean_object* v_recursorRuleMap_4175_; lean_object* v_constMap_4176_; lean_object* v_constOrder_4177_; lean_object* v___x_4179_; uint8_t v_isShared_4180_; uint8_t v_isSharedCheck_4238_; 
v_stream_4171_ = lean_ctor_get(v_snd_4166_, 0);
v_nameMap_4172_ = lean_ctor_get(v_snd_4166_, 1);
v_levelMap_4173_ = lean_ctor_get(v_snd_4166_, 2);
v_exprMap_4174_ = lean_ctor_get(v_snd_4166_, 3);
v_recursorRuleMap_4175_ = lean_ctor_get(v_snd_4166_, 4);
v_constMap_4176_ = lean_ctor_get(v_snd_4166_, 5);
v_constOrder_4177_ = lean_ctor_get(v_snd_4166_, 6);
v_isSharedCheck_4238_ = !lean_is_exclusive(v_snd_4166_);
if (v_isSharedCheck_4238_ == 0)
{
v___x_4179_ = v_snd_4166_;
v_isShared_4180_ = v_isSharedCheck_4238_;
goto v_resetjp_4178_;
}
else
{
lean_inc(v_constOrder_4177_);
lean_inc(v_constMap_4176_);
lean_inc(v_recursorRuleMap_4175_);
lean_inc(v_exprMap_4174_);
lean_inc(v_levelMap_4173_);
lean_inc(v_nameMap_4172_);
lean_inc(v_stream_4171_);
lean_dec(v_snd_4166_);
v___x_4179_ = lean_box(0);
v_isShared_4180_ = v_isSharedCheck_4238_;
goto v_resetjp_4178_;
}
v_resetjp_4178_:
{
lean_object* v___x_4181_; 
v___x_4181_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_4174_, v_a_4156_);
if (lean_obj_tag(v___x_4181_) == 1)
{
lean_object* v_val_4182_; lean_object* v___x_4184_; uint8_t v_isShared_4185_; uint8_t v_isSharedCheck_4228_; 
lean_dec(v_a_4156_);
lean_del_object(v___x_4154_);
v_val_4182_ = lean_ctor_get(v___x_4181_, 0);
v_isSharedCheck_4228_ = !lean_is_exclusive(v___x_4181_);
if (v_isSharedCheck_4228_ == 0)
{
v___x_4184_ = v___x_4181_;
v_isShared_4185_ = v_isSharedCheck_4228_;
goto v_resetjp_4183_;
}
else
{
lean_inc(v_val_4182_);
lean_dec(v___x_4181_);
v___x_4184_ = lean_box(0);
v_isShared_4185_ = v_isSharedCheck_4228_;
goto v_resetjp_4183_;
}
v_resetjp_4183_:
{
lean_object* v___x_4186_; 
v___x_4186_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_4172_, v_a_4157_);
if (lean_obj_tag(v___x_4186_) == 1)
{
lean_object* v_val_4187_; lean_object* v___x_4189_; uint8_t v_isShared_4190_; uint8_t v_isSharedCheck_4218_; 
lean_del_object(v___x_4184_);
lean_dec(v_a_4157_);
v_val_4187_ = lean_ctor_get(v___x_4186_, 0);
v_isSharedCheck_4218_ = !lean_is_exclusive(v___x_4186_);
if (v_isSharedCheck_4218_ == 0)
{
v___x_4189_ = v___x_4186_;
v_isShared_4190_ = v_isSharedCheck_4218_;
goto v_resetjp_4188_;
}
else
{
lean_inc(v_val_4187_);
lean_dec(v___x_4186_);
v___x_4189_ = lean_box(0);
v_isShared_4190_ = v_isSharedCheck_4218_;
goto v_resetjp_4188_;
}
v_resetjp_4188_:
{
uint8_t v___x_4191_; 
v___x_4191_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_4176_, v_val_4152_);
if (v___x_4191_ == 0)
{
lean_object* v___x_4192_; lean_object* v___x_4193_; lean_object* v___x_4195_; 
lean_inc(v_val_4152_);
v___x_4192_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4192_, 0, v_val_4152_);
lean_ctor_set(v___x_4192_, 1, v_fst_4167_);
lean_ctor_set(v___x_4192_, 2, v_val_4182_);
v___x_4193_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_4193_, 0, v___x_4192_);
lean_ctor_set(v___x_4193_, 1, v_val_4187_);
lean_ctor_set(v___x_4193_, 2, v_a_4158_);
lean_ctor_set(v___x_4193_, 3, v_a_4159_);
lean_ctor_set(v___x_4193_, 4, v_a_4160_);
lean_ctor_set_uint8(v___x_4193_, sizeof(void*)*5, v_b_4148_);
if (v_isShared_4190_ == 0)
{
lean_ctor_set_tag(v___x_4189_, 6);
lean_ctor_set(v___x_4189_, 0, v___x_4193_);
v___x_4195_ = v___x_4189_;
goto v_reusejp_4194_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v___x_4193_);
v___x_4195_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4194_;
}
v_reusejp_4194_:
{
lean_object* v___x_4196_; lean_object* v___x_4197_; lean_object* v___x_4198_; lean_object* v___x_4200_; 
v___x_4196_ = lean_box(0);
lean_inc(v_val_4152_);
v___x_4197_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_4176_, v_val_4152_, v___x_4195_);
v___x_4198_ = lean_array_push(v_constOrder_4177_, v_val_4152_);
if (v_isShared_4180_ == 0)
{
lean_ctor_set(v___x_4179_, 6, v___x_4198_);
lean_ctor_set(v___x_4179_, 5, v___x_4197_);
v___x_4200_ = v___x_4179_;
goto v_reusejp_4199_;
}
else
{
lean_object* v_reuseFailAlloc_4207_; 
v_reuseFailAlloc_4207_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4207_, 0, v_stream_4171_);
lean_ctor_set(v_reuseFailAlloc_4207_, 1, v_nameMap_4172_);
lean_ctor_set(v_reuseFailAlloc_4207_, 2, v_levelMap_4173_);
lean_ctor_set(v_reuseFailAlloc_4207_, 3, v_exprMap_4174_);
lean_ctor_set(v_reuseFailAlloc_4207_, 4, v_recursorRuleMap_4175_);
lean_ctor_set(v_reuseFailAlloc_4207_, 5, v___x_4197_);
lean_ctor_set(v_reuseFailAlloc_4207_, 6, v___x_4198_);
v___x_4200_ = v_reuseFailAlloc_4207_;
goto v_reusejp_4199_;
}
v_reusejp_4199_:
{
lean_object* v___x_4202_; 
if (v_isShared_4170_ == 0)
{
lean_ctor_set(v___x_4169_, 1, v___x_4200_);
lean_ctor_set(v___x_4169_, 0, v___x_4196_);
v___x_4202_ = v___x_4169_;
goto v_reusejp_4201_;
}
else
{
lean_object* v_reuseFailAlloc_4206_; 
v_reuseFailAlloc_4206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4206_, 0, v___x_4196_);
lean_ctor_set(v_reuseFailAlloc_4206_, 1, v___x_4200_);
v___x_4202_ = v_reuseFailAlloc_4206_;
goto v_reusejp_4201_;
}
v_reusejp_4201_:
{
lean_object* v___x_4204_; 
if (v_isShared_4165_ == 0)
{
lean_ctor_set(v___x_4164_, 0, v___x_4202_);
v___x_4204_ = v___x_4164_;
goto v_reusejp_4203_;
}
else
{
lean_object* v_reuseFailAlloc_4205_; 
v_reuseFailAlloc_4205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4205_, 0, v___x_4202_);
v___x_4204_ = v_reuseFailAlloc_4205_;
goto v_reusejp_4203_;
}
v_reusejp_4203_:
{
return v___x_4204_;
}
}
}
}
}
else
{
lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; lean_object* v___x_4213_; 
lean_dec(v_val_4187_);
lean_dec(v_val_4182_);
lean_del_object(v___x_4179_);
lean_dec_ref(v_constOrder_4177_);
lean_dec_ref(v_constMap_4176_);
lean_dec_ref(v_recursorRuleMap_4175_);
lean_dec_ref(v_exprMap_4174_);
lean_dec_ref(v_levelMap_4173_);
lean_dec_ref(v_nameMap_4172_);
lean_dec_ref(v_stream_4171_);
lean_del_object(v___x_4169_);
lean_dec(v_fst_4167_);
lean_dec(v_a_4160_);
lean_dec(v_a_4159_);
lean_dec(v_a_4158_);
v___x_4209_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_4210_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_4152_, v___x_4191_);
v___x_4211_ = lean_string_append(v___x_4209_, v___x_4210_);
lean_dec_ref(v___x_4210_);
if (v_isShared_4190_ == 0)
{
lean_ctor_set_tag(v___x_4189_, 18);
lean_ctor_set(v___x_4189_, 0, v___x_4211_);
v___x_4213_ = v___x_4189_;
goto v_reusejp_4212_;
}
else
{
lean_object* v_reuseFailAlloc_4217_; 
v_reuseFailAlloc_4217_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4217_, 0, v___x_4211_);
v___x_4213_ = v_reuseFailAlloc_4217_;
goto v_reusejp_4212_;
}
v_reusejp_4212_:
{
lean_object* v___x_4215_; 
if (v_isShared_4165_ == 0)
{
lean_ctor_set_tag(v___x_4164_, 1);
lean_ctor_set(v___x_4164_, 0, v___x_4213_);
v___x_4215_ = v___x_4164_;
goto v_reusejp_4214_;
}
else
{
lean_object* v_reuseFailAlloc_4216_; 
v_reuseFailAlloc_4216_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4216_, 0, v___x_4213_);
v___x_4215_ = v_reuseFailAlloc_4216_;
goto v_reusejp_4214_;
}
v_reusejp_4214_:
{
return v___x_4215_;
}
}
}
}
}
else
{
lean_object* v___x_4219_; lean_object* v___x_4220_; lean_object* v___x_4221_; lean_object* v___x_4223_; 
lean_dec(v___x_4186_);
lean_dec(v_val_4182_);
lean_del_object(v___x_4179_);
lean_dec_ref(v_constOrder_4177_);
lean_dec_ref(v_constMap_4176_);
lean_dec_ref(v_recursorRuleMap_4175_);
lean_dec_ref(v_exprMap_4174_);
lean_dec_ref(v_levelMap_4173_);
lean_dec_ref(v_nameMap_4172_);
lean_dec_ref(v_stream_4171_);
lean_del_object(v___x_4169_);
lean_dec(v_fst_4167_);
lean_dec(v_a_4160_);
lean_dec(v_a_4159_);
lean_dec(v_a_4158_);
lean_dec(v_val_4152_);
v___x_4219_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_4220_ = l_Nat_reprFast(v_a_4157_);
v___x_4221_ = lean_string_append(v___x_4219_, v___x_4220_);
lean_dec_ref(v___x_4220_);
if (v_isShared_4185_ == 0)
{
lean_ctor_set_tag(v___x_4184_, 18);
lean_ctor_set(v___x_4184_, 0, v___x_4221_);
v___x_4223_ = v___x_4184_;
goto v_reusejp_4222_;
}
else
{
lean_object* v_reuseFailAlloc_4227_; 
v_reuseFailAlloc_4227_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4227_, 0, v___x_4221_);
v___x_4223_ = v_reuseFailAlloc_4227_;
goto v_reusejp_4222_;
}
v_reusejp_4222_:
{
lean_object* v___x_4225_; 
if (v_isShared_4165_ == 0)
{
lean_ctor_set_tag(v___x_4164_, 1);
lean_ctor_set(v___x_4164_, 0, v___x_4223_);
v___x_4225_ = v___x_4164_;
goto v_reusejp_4224_;
}
else
{
lean_object* v_reuseFailAlloc_4226_; 
v_reuseFailAlloc_4226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4226_, 0, v___x_4223_);
v___x_4225_ = v_reuseFailAlloc_4226_;
goto v_reusejp_4224_;
}
v_reusejp_4224_:
{
return v___x_4225_;
}
}
}
}
}
else
{
lean_object* v___x_4229_; lean_object* v___x_4230_; lean_object* v___x_4231_; lean_object* v___x_4233_; 
lean_dec(v___x_4181_);
lean_del_object(v___x_4179_);
lean_dec_ref(v_constOrder_4177_);
lean_dec_ref(v_constMap_4176_);
lean_dec_ref(v_recursorRuleMap_4175_);
lean_dec_ref(v_exprMap_4174_);
lean_dec_ref(v_levelMap_4173_);
lean_dec_ref(v_nameMap_4172_);
lean_dec_ref(v_stream_4171_);
lean_del_object(v___x_4169_);
lean_dec(v_fst_4167_);
lean_dec(v_a_4160_);
lean_dec(v_a_4159_);
lean_dec(v_a_4158_);
lean_dec(v_a_4157_);
lean_dec(v_val_4152_);
v___x_4229_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_4230_ = l_Nat_reprFast(v_a_4156_);
v___x_4231_ = lean_string_append(v___x_4229_, v___x_4230_);
lean_dec_ref(v___x_4230_);
if (v_isShared_4155_ == 0)
{
lean_ctor_set_tag(v___x_4154_, 18);
lean_ctor_set(v___x_4154_, 0, v___x_4231_);
v___x_4233_ = v___x_4154_;
goto v_reusejp_4232_;
}
else
{
lean_object* v_reuseFailAlloc_4237_; 
v_reuseFailAlloc_4237_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4237_, 0, v___x_4231_);
v___x_4233_ = v_reuseFailAlloc_4237_;
goto v_reusejp_4232_;
}
v_reusejp_4232_:
{
lean_object* v___x_4235_; 
if (v_isShared_4165_ == 0)
{
lean_ctor_set_tag(v___x_4164_, 1);
lean_ctor_set(v___x_4164_, 0, v___x_4233_);
v___x_4235_ = v___x_4164_;
goto v_reusejp_4234_;
}
else
{
lean_object* v_reuseFailAlloc_4236_; 
v_reuseFailAlloc_4236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4236_, 0, v___x_4233_);
v___x_4235_ = v_reuseFailAlloc_4236_;
goto v_reusejp_4234_;
}
v_reusejp_4234_:
{
return v___x_4235_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4241_; lean_object* v___x_4243_; uint8_t v_isShared_4244_; uint8_t v_isSharedCheck_4248_; 
lean_dec(v_a_4160_);
lean_dec(v_a_4159_);
lean_dec(v_a_4158_);
lean_dec(v_a_4157_);
lean_dec(v_a_4156_);
lean_del_object(v___x_4154_);
lean_dec(v_val_4152_);
v_a_4241_ = lean_ctor_get(v___x_4161_, 0);
v_isSharedCheck_4248_ = !lean_is_exclusive(v___x_4161_);
if (v_isSharedCheck_4248_ == 0)
{
v___x_4243_ = v___x_4161_;
v_isShared_4244_ = v_isSharedCheck_4248_;
goto v_resetjp_4242_;
}
else
{
lean_inc(v_a_4241_);
lean_dec(v___x_4161_);
v___x_4243_ = lean_box(0);
v_isShared_4244_ = v_isSharedCheck_4248_;
goto v_resetjp_4242_;
}
v_resetjp_4242_:
{
lean_object* v___x_4246_; 
if (v_isShared_4244_ == 0)
{
v___x_4246_ = v___x_4243_;
goto v_reusejp_4245_;
}
else
{
lean_object* v_reuseFailAlloc_4247_; 
v_reuseFailAlloc_4247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4247_, 0, v_a_4241_);
v___x_4246_ = v_reuseFailAlloc_4247_;
goto v_reusejp_4245_;
}
v_reusejp_4245_:
{
return v___x_4246_;
}
}
}
}
}
else
{
lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___x_4252_; lean_object* v___x_4254_; 
lean_dec(v___x_4151_);
lean_dec(v_mantissa_4133_);
lean_dec(v_mantissa_4114_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec_ref(v_a_4018_);
v___x_4250_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_4251_ = l_Nat_reprFast(v_a_4150_);
v___x_4252_ = lean_string_append(v___x_4250_, v___x_4251_);
lean_dec_ref(v___x_4251_);
if (v_isShared_4147_ == 0)
{
lean_ctor_set_tag(v___x_4146_, 18);
lean_ctor_set(v___x_4146_, 0, v___x_4252_);
v___x_4254_ = v___x_4146_;
goto v_reusejp_4253_;
}
else
{
lean_object* v_reuseFailAlloc_4258_; 
v_reuseFailAlloc_4258_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4258_, 0, v___x_4252_);
v___x_4254_ = v_reuseFailAlloc_4258_;
goto v_reusejp_4253_;
}
v_reusejp_4253_:
{
lean_object* v___x_4256_; 
if (v_isShared_4128_ == 0)
{
lean_ctor_set(v___x_4127_, 0, v___x_4254_);
v___x_4256_ = v___x_4127_;
goto v_reusejp_4255_;
}
else
{
lean_object* v_reuseFailAlloc_4257_; 
v_reuseFailAlloc_4257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4257_, 0, v___x_4254_);
v___x_4256_ = v_reuseFailAlloc_4257_;
goto v_reusejp_4255_;
}
v_reusejp_4255_:
{
return v___x_4256_;
}
}
}
}
else
{
lean_del_object(v___x_4146_);
lean_dec(v_val_4144_);
lean_dec(v_mantissa_4133_);
lean_del_object(v___x_4127_);
lean_dec(v_mantissa_4114_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec_ref(v_a_4018_);
goto v___jp_4137_;
}
}
}
else
{
lean_dec(v___x_4143_);
lean_dec(v_mantissa_4133_);
lean_del_object(v___x_4127_);
lean_dec(v_mantissa_4114_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec_ref(v_a_4018_);
goto v___jp_4137_;
}
v___jp_4137_:
{
lean_object* v___x_4138_; lean_object* v___x_4140_; 
v___x_4138_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4132_ == 0)
{
lean_ctor_set_tag(v___x_4131_, 1);
lean_ctor_set(v___x_4131_, 0, v___x_4138_);
v___x_4140_ = v___x_4131_;
goto v_reusejp_4139_;
}
else
{
lean_object* v_reuseFailAlloc_4141_; 
v_reuseFailAlloc_4141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4141_, 0, v___x_4138_);
v___x_4140_ = v_reuseFailAlloc_4141_;
goto v_reusejp_4139_;
}
v_reusejp_4139_:
{
return v___x_4140_;
}
}
}
}
else
{
lean_dec(v_exponent_4134_);
lean_dec(v_mantissa_4133_);
lean_del_object(v___x_4131_);
lean_del_object(v___x_4127_);
lean_dec(v_mantissa_4114_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4118_;
}
}
}
else
{
lean_del_object(v___x_4127_);
lean_dec(v_val_4125_);
lean_dec(v_mantissa_4114_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4118_;
}
}
}
else
{
lean_dec(v___x_4124_);
lean_dec(v_mantissa_4114_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4118_;
}
v___jp_4118_:
{
lean_object* v___x_4119_; lean_object* v___x_4121_; 
v___x_4119_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4113_ == 0)
{
lean_ctor_set_tag(v___x_4112_, 1);
lean_ctor_set(v___x_4112_, 0, v___x_4119_);
v___x_4121_ = v___x_4112_;
goto v_reusejp_4120_;
}
else
{
lean_object* v_reuseFailAlloc_4122_; 
v_reuseFailAlloc_4122_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4122_, 0, v___x_4119_);
v___x_4121_ = v_reuseFailAlloc_4122_;
goto v_reusejp_4120_;
}
v_reusejp_4120_:
{
return v___x_4121_;
}
}
}
}
else
{
lean_dec(v_exponent_4115_);
lean_dec(v_mantissa_4114_);
lean_del_object(v___x_4112_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4102_;
}
}
}
else
{
lean_dec(v_val_4109_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4102_;
}
}
else
{
lean_dec(v___x_4108_);
lean_dec(v_mantissa_4098_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4102_;
}
v___jp_4102_:
{
lean_object* v___x_4103_; lean_object* v___x_4105_; 
v___x_4103_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4097_ == 0)
{
lean_ctor_set_tag(v___x_4096_, 1);
lean_ctor_set(v___x_4096_, 0, v___x_4103_);
v___x_4105_ = v___x_4096_;
goto v_reusejp_4104_;
}
else
{
lean_object* v_reuseFailAlloc_4106_; 
v_reuseFailAlloc_4106_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4106_, 0, v___x_4103_);
v___x_4105_ = v_reuseFailAlloc_4106_;
goto v_reusejp_4104_;
}
v_reusejp_4104_:
{
return v___x_4105_;
}
}
}
}
else
{
lean_dec(v_exponent_4099_);
lean_dec(v_mantissa_4098_);
lean_del_object(v___x_4096_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4086_;
}
}
}
else
{
lean_dec(v_val_4093_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4086_;
}
}
else
{
lean_dec(v___x_4092_);
lean_dec(v_mantissa_4082_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4086_;
}
v___jp_4086_:
{
lean_object* v___x_4087_; lean_object* v___x_4089_; 
v___x_4087_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4081_ == 0)
{
lean_ctor_set_tag(v___x_4080_, 1);
lean_ctor_set(v___x_4080_, 0, v___x_4087_);
v___x_4089_ = v___x_4080_;
goto v_reusejp_4088_;
}
else
{
lean_object* v_reuseFailAlloc_4090_; 
v_reuseFailAlloc_4090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4090_, 0, v___x_4087_);
v___x_4089_ = v_reuseFailAlloc_4090_;
goto v_reusejp_4088_;
}
v_reusejp_4088_:
{
return v___x_4089_;
}
}
}
}
else
{
lean_dec(v_exponent_4083_);
lean_dec(v_mantissa_4082_);
lean_del_object(v___x_4080_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4070_;
}
}
}
else
{
lean_dec(v_val_4077_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4070_;
}
}
else
{
lean_dec(v___x_4076_);
lean_dec(v_mantissa_4066_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4070_;
}
v___jp_4070_:
{
lean_object* v___x_4071_; lean_object* v___x_4073_; 
v___x_4071_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4065_ == 0)
{
lean_ctor_set_tag(v___x_4064_, 1);
lean_ctor_set(v___x_4064_, 0, v___x_4071_);
v___x_4073_ = v___x_4064_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4074_; 
v_reuseFailAlloc_4074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4074_, 0, v___x_4071_);
v___x_4073_ = v_reuseFailAlloc_4074_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
return v___x_4073_;
}
}
}
}
else
{
lean_dec(v_exponent_4067_);
lean_dec(v_mantissa_4066_);
lean_del_object(v___x_4064_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4054_;
}
}
}
else
{
lean_dec(v_val_4061_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4054_;
}
}
else
{
lean_dec(v___x_4060_);
lean_dec_ref(v_elems_4050_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4054_;
}
v___jp_4054_:
{
lean_object* v___x_4055_; lean_object* v___x_4057_; 
v___x_4055_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4053_ == 0)
{
lean_ctor_set_tag(v___x_4052_, 1);
lean_ctor_set(v___x_4052_, 0, v___x_4055_);
v___x_4057_ = v___x_4052_;
goto v_reusejp_4056_;
}
else
{
lean_object* v_reuseFailAlloc_4058_; 
v_reuseFailAlloc_4058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4058_, 0, v___x_4055_);
v___x_4057_ = v_reuseFailAlloc_4058_;
goto v_reusejp_4056_;
}
v_reusejp_4056_:
{
return v___x_4057_;
}
}
}
}
else
{
lean_dec(v_val_4049_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4042_;
}
}
else
{
lean_dec(v___x_4048_);
lean_dec(v_mantissa_4036_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4042_;
}
v___jp_4042_:
{
lean_object* v___x_4043_; lean_object* v___x_4045_; 
v___x_4043_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4035_ == 0)
{
lean_ctor_set_tag(v___x_4034_, 1);
lean_ctor_set(v___x_4034_, 0, v___x_4043_);
v___x_4045_ = v___x_4034_;
goto v_reusejp_4044_;
}
else
{
lean_object* v_reuseFailAlloc_4046_; 
v_reuseFailAlloc_4046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4046_, 0, v___x_4043_);
v___x_4045_ = v_reuseFailAlloc_4046_;
goto v_reusejp_4044_;
}
v_reusejp_4044_:
{
return v___x_4045_;
}
}
}
}
else
{
lean_dec(v_exponent_4037_);
lean_dec(v_mantissa_4036_);
lean_del_object(v___x_4034_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4024_;
}
}
}
else
{
lean_dec(v_val_4031_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4024_;
}
}
else
{
lean_dec(v___x_4030_);
lean_dec(v_kvPairs_4020_);
lean_dec_ref(v_a_4018_);
goto v___jp_4024_;
}
v___jp_4024_:
{
lean_object* v___x_4025_; lean_object* v___x_4027_; 
v___x_4025_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
if (v_isShared_4023_ == 0)
{
lean_ctor_set_tag(v___x_4022_, 1);
lean_ctor_set(v___x_4022_, 0, v___x_4025_);
v___x_4027_ = v___x_4022_;
goto v_reusejp_4026_;
}
else
{
lean_object* v_reuseFailAlloc_4028_; 
v_reuseFailAlloc_4028_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4028_, 0, v___x_4025_);
v___x_4027_ = v_reuseFailAlloc_4028_;
goto v_reusejp_4026_;
}
v_reusejp_4026_:
{
return v___x_4027_;
}
}
}
}
else
{
lean_object* v___x_4269_; lean_object* v___x_4270_; 
lean_dec_ref(v_a_4018_);
lean_dec(v_json_4017_);
v___x_4269_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___closed__1));
v___x_4270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4270_, 0, v___x_4269_);
return v___x_4270_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo___boxed(lean_object* v_json_4271_, lean_object* v_a_4272_, lean_object* v_a_4273_){
_start:
{
lean_object* v_res_4274_; 
v_res_4274_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo(v_json_4271_, v_a_4272_);
return v_res_4274_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0(lean_object* v_x_4280_, lean_object* v_x_4281_, lean_object* v___y_4282_){
_start:
{
if (lean_obj_tag(v_x_4280_) == 0)
{
lean_object* v___x_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; 
v___x_4284_ = l_List_reverse___redArg(v_x_4281_);
v___x_4285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4285_, 0, v___x_4284_);
lean_ctor_set(v___x_4285_, 1, v___y_4282_);
v___x_4286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4286_, 0, v___x_4285_);
return v___x_4286_;
}
else
{
lean_object* v_head_4287_; 
v_head_4287_ = lean_ctor_get(v_x_4280_, 0);
lean_inc(v_head_4287_);
if (lean_obj_tag(v_head_4287_) == 5)
{
lean_object* v_tail_4288_; lean_object* v___x_4290_; uint8_t v_isShared_4291_; uint8_t v_isSharedCheck_4390_; 
v_tail_4288_ = lean_ctor_get(v_x_4280_, 1);
v_isSharedCheck_4390_ = !lean_is_exclusive(v_x_4280_);
if (v_isSharedCheck_4390_ == 0)
{
lean_object* v_unused_4391_; 
v_unused_4391_ = lean_ctor_get(v_x_4280_, 0);
lean_dec(v_unused_4391_);
v___x_4290_ = v_x_4280_;
v_isShared_4291_ = v_isSharedCheck_4390_;
goto v_resetjp_4289_;
}
else
{
lean_inc(v_tail_4288_);
lean_dec(v_x_4280_);
v___x_4290_ = lean_box(0);
v_isShared_4291_ = v_isSharedCheck_4390_;
goto v_resetjp_4289_;
}
v_resetjp_4289_:
{
lean_object* v_kvPairs_4292_; lean_object* v___x_4294_; uint8_t v_isShared_4295_; uint8_t v_isSharedCheck_4389_; 
v_kvPairs_4292_ = lean_ctor_get(v_head_4287_, 0);
v_isSharedCheck_4389_ = !lean_is_exclusive(v_head_4287_);
if (v_isSharedCheck_4389_ == 0)
{
v___x_4294_ = v_head_4287_;
v_isShared_4295_ = v_isSharedCheck_4389_;
goto v_resetjp_4293_;
}
else
{
lean_inc(v_kvPairs_4292_);
lean_dec(v_head_4287_);
v___x_4294_ = lean_box(0);
v_isShared_4295_ = v_isSharedCheck_4389_;
goto v_resetjp_4293_;
}
v_resetjp_4293_:
{
lean_object* v___x_4301_; lean_object* v___x_4302_; 
v___x_4301_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo___closed__3));
v___x_4302_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4292_, v___x_4301_);
if (lean_obj_tag(v___x_4302_) == 1)
{
lean_object* v_val_4303_; 
v_val_4303_ = lean_ctor_get(v___x_4302_, 0);
lean_inc(v_val_4303_);
lean_dec_ref_known(v___x_4302_, 1);
if (lean_obj_tag(v_val_4303_) == 2)
{
lean_object* v_n_4304_; lean_object* v___x_4306_; uint8_t v_isShared_4307_; uint8_t v_isSharedCheck_4388_; 
v_n_4304_ = lean_ctor_get(v_val_4303_, 0);
v_isSharedCheck_4388_ = !lean_is_exclusive(v_val_4303_);
if (v_isSharedCheck_4388_ == 0)
{
v___x_4306_ = v_val_4303_;
v_isShared_4307_ = v_isSharedCheck_4388_;
goto v_resetjp_4305_;
}
else
{
lean_inc(v_n_4304_);
lean_dec(v_val_4303_);
v___x_4306_ = lean_box(0);
v_isShared_4307_ = v_isSharedCheck_4388_;
goto v_resetjp_4305_;
}
v_resetjp_4305_:
{
lean_object* v_mantissa_4308_; lean_object* v_exponent_4309_; lean_object* v_natZero_4310_; lean_object* v_intZero_4311_; uint8_t v_isNeg_4312_; 
v_mantissa_4308_ = lean_ctor_get(v_n_4304_, 0);
lean_inc(v_mantissa_4308_);
v_exponent_4309_ = lean_ctor_get(v_n_4304_, 1);
lean_inc(v_exponent_4309_);
lean_dec_ref(v_n_4304_);
v_natZero_4310_ = lean_unsigned_to_nat(0u);
v_intZero_4311_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_4312_ = lean_int_dec_lt(v_mantissa_4308_, v_intZero_4311_);
if (v_isNeg_4312_ == 0)
{
uint8_t v___x_4313_; 
v___x_4313_ = lean_nat_dec_eq(v_exponent_4309_, v_natZero_4310_);
lean_dec(v_exponent_4309_);
if (v___x_4313_ == 0)
{
lean_dec(v_mantissa_4308_);
lean_del_object(v___x_4306_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4296_;
}
else
{
lean_object* v___x_4319_; lean_object* v___x_4320_; 
lean_del_object(v___x_4294_);
v___x_4319_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__2));
v___x_4320_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4292_, v___x_4319_);
if (lean_obj_tag(v___x_4320_) == 1)
{
lean_object* v_val_4321_; 
v_val_4321_ = lean_ctor_get(v___x_4320_, 0);
lean_inc(v_val_4321_);
lean_dec_ref_known(v___x_4320_, 1);
if (lean_obj_tag(v_val_4321_) == 2)
{
lean_object* v_n_4322_; lean_object* v___x_4324_; uint8_t v_isShared_4325_; uint8_t v_isSharedCheck_4387_; 
v_n_4322_ = lean_ctor_get(v_val_4321_, 0);
v_isSharedCheck_4387_ = !lean_is_exclusive(v_val_4321_);
if (v_isSharedCheck_4387_ == 0)
{
v___x_4324_ = v_val_4321_;
v_isShared_4325_ = v_isSharedCheck_4387_;
goto v_resetjp_4323_;
}
else
{
lean_inc(v_n_4322_);
lean_dec(v_val_4321_);
v___x_4324_ = lean_box(0);
v_isShared_4325_ = v_isSharedCheck_4387_;
goto v_resetjp_4323_;
}
v_resetjp_4323_:
{
lean_object* v_mantissa_4326_; lean_object* v_exponent_4327_; uint8_t v_isNeg_4328_; 
v_mantissa_4326_ = lean_ctor_get(v_n_4322_, 0);
lean_inc(v_mantissa_4326_);
v_exponent_4327_ = lean_ctor_get(v_n_4322_, 1);
lean_inc(v_exponent_4327_);
lean_dec_ref(v_n_4322_);
v_isNeg_4328_ = lean_int_dec_lt(v_mantissa_4326_, v_intZero_4311_);
if (v_isNeg_4328_ == 0)
{
uint8_t v___x_4329_; 
v___x_4329_ = lean_nat_dec_eq(v_exponent_4327_, v_natZero_4310_);
lean_dec(v_exponent_4327_);
if (v___x_4329_ == 0)
{
lean_dec(v_mantissa_4326_);
lean_del_object(v___x_4324_);
lean_dec(v_mantissa_4308_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4314_;
}
else
{
lean_object* v___x_4335_; lean_object* v___x_4336_; 
lean_del_object(v___x_4306_);
v___x_4335_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__3));
v___x_4336_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4292_, v___x_4335_);
lean_dec(v_kvPairs_4292_);
if (lean_obj_tag(v___x_4336_) == 1)
{
lean_object* v_val_4337_; lean_object* v___x_4339_; uint8_t v_isShared_4340_; uint8_t v_isSharedCheck_4386_; 
v_val_4337_ = lean_ctor_get(v___x_4336_, 0);
v_isSharedCheck_4386_ = !lean_is_exclusive(v___x_4336_);
if (v_isSharedCheck_4386_ == 0)
{
v___x_4339_ = v___x_4336_;
v_isShared_4340_ = v_isSharedCheck_4386_;
goto v_resetjp_4338_;
}
else
{
lean_inc(v_val_4337_);
lean_dec(v___x_4336_);
v___x_4339_ = lean_box(0);
v_isShared_4340_ = v_isSharedCheck_4386_;
goto v_resetjp_4338_;
}
v_resetjp_4338_:
{
if (lean_obj_tag(v_val_4337_) == 2)
{
lean_object* v_n_4341_; lean_object* v___x_4343_; uint8_t v_isShared_4344_; uint8_t v_isSharedCheck_4385_; 
v_n_4341_ = lean_ctor_get(v_val_4337_, 0);
v_isSharedCheck_4385_ = !lean_is_exclusive(v_val_4337_);
if (v_isSharedCheck_4385_ == 0)
{
v___x_4343_ = v_val_4337_;
v_isShared_4344_ = v_isSharedCheck_4385_;
goto v_resetjp_4342_;
}
else
{
lean_inc(v_n_4341_);
lean_dec(v_val_4337_);
v___x_4343_ = lean_box(0);
v_isShared_4344_ = v_isSharedCheck_4385_;
goto v_resetjp_4342_;
}
v_resetjp_4342_:
{
lean_object* v_mantissa_4345_; lean_object* v_exponent_4346_; uint8_t v_isNeg_4347_; 
v_mantissa_4345_ = lean_ctor_get(v_n_4341_, 0);
lean_inc(v_mantissa_4345_);
v_exponent_4346_ = lean_ctor_get(v_n_4341_, 1);
lean_inc(v_exponent_4346_);
lean_dec_ref(v_n_4341_);
v_isNeg_4347_ = lean_int_dec_lt(v_mantissa_4345_, v_intZero_4311_);
if (v_isNeg_4347_ == 0)
{
uint8_t v___x_4348_; 
v___x_4348_ = lean_nat_dec_eq(v_exponent_4346_, v_natZero_4310_);
lean_dec(v_exponent_4346_);
if (v___x_4348_ == 0)
{
lean_dec(v_mantissa_4345_);
lean_del_object(v___x_4343_);
lean_del_object(v___x_4339_);
lean_dec(v_mantissa_4326_);
lean_dec(v_mantissa_4308_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4330_;
}
else
{
lean_object* v_nameMap_4349_; lean_object* v_exprMap_4350_; lean_object* v_a_4351_; lean_object* v___x_4352_; 
lean_del_object(v___x_4324_);
v_nameMap_4349_ = lean_ctor_get(v___y_4282_, 1);
v_exprMap_4350_ = lean_ctor_get(v___y_4282_, 3);
v_a_4351_ = lean_nat_abs(v_mantissa_4308_);
lean_dec(v_mantissa_4308_);
v___x_4352_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_4349_, v_a_4351_);
if (lean_obj_tag(v___x_4352_) == 1)
{
lean_object* v_val_4353_; lean_object* v___x_4355_; uint8_t v_isShared_4356_; uint8_t v_isSharedCheck_4375_; 
lean_dec(v_a_4351_);
lean_del_object(v___x_4339_);
v_val_4353_ = lean_ctor_get(v___x_4352_, 0);
v_isSharedCheck_4375_ = !lean_is_exclusive(v___x_4352_);
if (v_isSharedCheck_4375_ == 0)
{
v___x_4355_ = v___x_4352_;
v_isShared_4356_ = v_isSharedCheck_4375_;
goto v_resetjp_4354_;
}
else
{
lean_inc(v_val_4353_);
lean_dec(v___x_4352_);
v___x_4355_ = lean_box(0);
v_isShared_4356_ = v_isSharedCheck_4375_;
goto v_resetjp_4354_;
}
v_resetjp_4354_:
{
lean_object* v_a_4357_; lean_object* v___x_4358_; 
v_a_4357_ = lean_nat_abs(v_mantissa_4345_);
lean_dec(v_mantissa_4345_);
v___x_4358_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_4350_, v_a_4357_);
if (lean_obj_tag(v___x_4358_) == 1)
{
lean_object* v_val_4359_; lean_object* v_a_4360_; lean_object* v___x_4361_; lean_object* v___x_4363_; 
lean_dec(v_a_4357_);
lean_del_object(v___x_4355_);
lean_del_object(v___x_4343_);
v_val_4359_ = lean_ctor_get(v___x_4358_, 0);
lean_inc(v_val_4359_);
lean_dec_ref_known(v___x_4358_, 1);
v_a_4360_ = lean_nat_abs(v_mantissa_4326_);
lean_dec(v_mantissa_4326_);
v___x_4361_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4361_, 0, v_val_4353_);
lean_ctor_set(v___x_4361_, 1, v_a_4360_);
lean_ctor_set(v___x_4361_, 2, v_val_4359_);
if (v_isShared_4291_ == 0)
{
lean_ctor_set(v___x_4290_, 1, v_x_4281_);
lean_ctor_set(v___x_4290_, 0, v___x_4361_);
v___x_4363_ = v___x_4290_;
goto v_reusejp_4362_;
}
else
{
lean_object* v_reuseFailAlloc_4365_; 
v_reuseFailAlloc_4365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4365_, 0, v___x_4361_);
lean_ctor_set(v_reuseFailAlloc_4365_, 1, v_x_4281_);
v___x_4363_ = v_reuseFailAlloc_4365_;
goto v_reusejp_4362_;
}
v_reusejp_4362_:
{
v_x_4280_ = v_tail_4288_;
v_x_4281_ = v___x_4363_;
goto _start;
}
}
else
{
lean_object* v___x_4366_; lean_object* v___x_4367_; lean_object* v___x_4368_; lean_object* v___x_4370_; 
lean_dec(v___x_4358_);
lean_dec(v_val_4353_);
lean_dec(v_mantissa_4326_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
v___x_4366_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_4367_ = l_Nat_reprFast(v_a_4357_);
v___x_4368_ = lean_string_append(v___x_4366_, v___x_4367_);
lean_dec_ref(v___x_4367_);
if (v_isShared_4356_ == 0)
{
lean_ctor_set_tag(v___x_4355_, 18);
lean_ctor_set(v___x_4355_, 0, v___x_4368_);
v___x_4370_ = v___x_4355_;
goto v_reusejp_4369_;
}
else
{
lean_object* v_reuseFailAlloc_4374_; 
v_reuseFailAlloc_4374_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4374_, 0, v___x_4368_);
v___x_4370_ = v_reuseFailAlloc_4374_;
goto v_reusejp_4369_;
}
v_reusejp_4369_:
{
lean_object* v___x_4372_; 
if (v_isShared_4344_ == 0)
{
lean_ctor_set_tag(v___x_4343_, 1);
lean_ctor_set(v___x_4343_, 0, v___x_4370_);
v___x_4372_ = v___x_4343_;
goto v_reusejp_4371_;
}
else
{
lean_object* v_reuseFailAlloc_4373_; 
v_reuseFailAlloc_4373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4373_, 0, v___x_4370_);
v___x_4372_ = v_reuseFailAlloc_4373_;
goto v_reusejp_4371_;
}
v_reusejp_4371_:
{
return v___x_4372_;
}
}
}
}
}
else
{
lean_object* v___x_4376_; lean_object* v___x_4377_; lean_object* v___x_4378_; lean_object* v___x_4380_; 
lean_dec(v___x_4352_);
lean_dec(v_mantissa_4345_);
lean_dec(v_mantissa_4326_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
v___x_4376_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_4377_ = l_Nat_reprFast(v_a_4351_);
v___x_4378_ = lean_string_append(v___x_4376_, v___x_4377_);
lean_dec_ref(v___x_4377_);
if (v_isShared_4344_ == 0)
{
lean_ctor_set_tag(v___x_4343_, 18);
lean_ctor_set(v___x_4343_, 0, v___x_4378_);
v___x_4380_ = v___x_4343_;
goto v_reusejp_4379_;
}
else
{
lean_object* v_reuseFailAlloc_4384_; 
v_reuseFailAlloc_4384_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4384_, 0, v___x_4378_);
v___x_4380_ = v_reuseFailAlloc_4384_;
goto v_reusejp_4379_;
}
v_reusejp_4379_:
{
lean_object* v___x_4382_; 
if (v_isShared_4340_ == 0)
{
lean_ctor_set(v___x_4339_, 0, v___x_4380_);
v___x_4382_ = v___x_4339_;
goto v_reusejp_4381_;
}
else
{
lean_object* v_reuseFailAlloc_4383_; 
v_reuseFailAlloc_4383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4383_, 0, v___x_4380_);
v___x_4382_ = v_reuseFailAlloc_4383_;
goto v_reusejp_4381_;
}
v_reusejp_4381_:
{
return v___x_4382_;
}
}
}
}
}
else
{
lean_dec(v_exponent_4346_);
lean_dec(v_mantissa_4345_);
lean_del_object(v___x_4343_);
lean_del_object(v___x_4339_);
lean_dec(v_mantissa_4326_);
lean_dec(v_mantissa_4308_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4330_;
}
}
}
else
{
lean_del_object(v___x_4339_);
lean_dec(v_val_4337_);
lean_dec(v_mantissa_4326_);
lean_dec(v_mantissa_4308_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4330_;
}
}
}
else
{
lean_dec(v___x_4336_);
lean_dec(v_mantissa_4326_);
lean_dec(v_mantissa_4308_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4330_;
}
v___jp_4330_:
{
lean_object* v___x_4331_; lean_object* v___x_4333_; 
v___x_4331_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4325_ == 0)
{
lean_ctor_set_tag(v___x_4324_, 1);
lean_ctor_set(v___x_4324_, 0, v___x_4331_);
v___x_4333_ = v___x_4324_;
goto v_reusejp_4332_;
}
else
{
lean_object* v_reuseFailAlloc_4334_; 
v_reuseFailAlloc_4334_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4334_, 0, v___x_4331_);
v___x_4333_ = v_reuseFailAlloc_4334_;
goto v_reusejp_4332_;
}
v_reusejp_4332_:
{
return v___x_4333_;
}
}
}
}
else
{
lean_dec(v_exponent_4327_);
lean_dec(v_mantissa_4326_);
lean_del_object(v___x_4324_);
lean_dec(v_mantissa_4308_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4314_;
}
}
}
else
{
lean_dec(v_val_4321_);
lean_dec(v_mantissa_4308_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4314_;
}
}
else
{
lean_dec(v___x_4320_);
lean_dec(v_mantissa_4308_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4314_;
}
v___jp_4314_:
{
lean_object* v___x_4315_; lean_object* v___x_4317_; 
v___x_4315_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4307_ == 0)
{
lean_ctor_set_tag(v___x_4306_, 1);
lean_ctor_set(v___x_4306_, 0, v___x_4315_);
v___x_4317_ = v___x_4306_;
goto v_reusejp_4316_;
}
else
{
lean_object* v_reuseFailAlloc_4318_; 
v_reuseFailAlloc_4318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4318_, 0, v___x_4315_);
v___x_4317_ = v_reuseFailAlloc_4318_;
goto v_reusejp_4316_;
}
v_reusejp_4316_:
{
return v___x_4317_;
}
}
}
}
else
{
lean_dec(v_exponent_4309_);
lean_dec(v_mantissa_4308_);
lean_del_object(v___x_4306_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4296_;
}
}
}
else
{
lean_dec(v_val_4303_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4296_;
}
}
else
{
lean_dec(v___x_4302_);
lean_dec(v_kvPairs_4292_);
lean_del_object(v___x_4290_);
lean_dec(v_tail_4288_);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
goto v___jp_4296_;
}
v___jp_4296_:
{
lean_object* v___x_4297_; lean_object* v___x_4299_; 
v___x_4297_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4295_ == 0)
{
lean_ctor_set_tag(v___x_4294_, 1);
lean_ctor_set(v___x_4294_, 0, v___x_4297_);
v___x_4299_ = v___x_4294_;
goto v_reusejp_4298_;
}
else
{
lean_object* v_reuseFailAlloc_4300_; 
v_reuseFailAlloc_4300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4300_, 0, v___x_4297_);
v___x_4299_ = v_reuseFailAlloc_4300_;
goto v_reusejp_4298_;
}
v_reusejp_4298_:
{
return v___x_4299_;
}
}
}
}
}
else
{
lean_object* v___x_4392_; lean_object* v___x_4393_; 
lean_dec(v_head_4287_);
lean_dec_ref_known(v_x_4280_, 2);
lean_dec_ref(v___y_4282_);
lean_dec(v_x_4281_);
v___x_4392_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
v___x_4393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4393_, 0, v___x_4392_);
return v___x_4393_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___boxed(lean_object* v_x_4394_, lean_object* v_x_4395_, lean_object* v___y_4396_, lean_object* v___y_4397_){
_start:
{
lean_object* v_res_4398_; 
v_res_4398_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0(v_x_4394_, v_x_4395_, v___y_4396_);
return v_res_4398_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo(lean_object* v_json_4403_, lean_object* v_a_4404_){
_start:
{
if (lean_obj_tag(v_json_4403_) == 5)
{
lean_object* v_kvPairs_4406_; lean_object* v___x_4408_; uint8_t v_isShared_4409_; uint8_t v_isSharedCheck_4709_; 
v_kvPairs_4406_ = lean_ctor_get(v_json_4403_, 0);
v_isSharedCheck_4709_ = !lean_is_exclusive(v_json_4403_);
if (v_isSharedCheck_4709_ == 0)
{
v___x_4408_ = v_json_4403_;
v_isShared_4409_ = v_isSharedCheck_4709_;
goto v_resetjp_4407_;
}
else
{
lean_inc(v_kvPairs_4406_);
lean_dec(v_json_4403_);
v___x_4408_ = lean_box(0);
v_isShared_4409_ = v_isSharedCheck_4709_;
goto v_resetjp_4407_;
}
v_resetjp_4407_:
{
lean_object* v___x_4415_; lean_object* v___x_4416_; 
v___x_4415_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst___closed__0));
v___x_4416_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4415_);
if (lean_obj_tag(v___x_4416_) == 1)
{
lean_object* v_val_4417_; 
v_val_4417_ = lean_ctor_get(v___x_4416_, 0);
lean_inc(v_val_4417_);
lean_dec_ref_known(v___x_4416_, 1);
if (lean_obj_tag(v_val_4417_) == 2)
{
lean_object* v_n_4418_; lean_object* v___x_4420_; uint8_t v_isShared_4421_; uint8_t v_isSharedCheck_4708_; 
v_n_4418_ = lean_ctor_get(v_val_4417_, 0);
v_isSharedCheck_4708_ = !lean_is_exclusive(v_val_4417_);
if (v_isSharedCheck_4708_ == 0)
{
v___x_4420_ = v_val_4417_;
v_isShared_4421_ = v_isSharedCheck_4708_;
goto v_resetjp_4419_;
}
else
{
lean_inc(v_n_4418_);
lean_dec(v_val_4417_);
v___x_4420_ = lean_box(0);
v_isShared_4421_ = v_isSharedCheck_4708_;
goto v_resetjp_4419_;
}
v_resetjp_4419_:
{
lean_object* v_mantissa_4422_; lean_object* v_exponent_4423_; lean_object* v_natZero_4424_; lean_object* v_intZero_4425_; uint8_t v_isNeg_4426_; 
v_mantissa_4422_ = lean_ctor_get(v_n_4418_, 0);
lean_inc(v_mantissa_4422_);
v_exponent_4423_ = lean_ctor_get(v_n_4418_, 1);
lean_inc(v_exponent_4423_);
lean_dec_ref(v_n_4418_);
v_natZero_4424_ = lean_unsigned_to_nat(0u);
v_intZero_4425_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_4426_ = lean_int_dec_lt(v_mantissa_4422_, v_intZero_4425_);
if (v_isNeg_4426_ == 0)
{
uint8_t v___x_4427_; 
v___x_4427_ = lean_nat_dec_eq(v_exponent_4423_, v_natZero_4424_);
lean_dec(v_exponent_4423_);
if (v___x_4427_ == 0)
{
lean_dec(v_mantissa_4422_);
lean_del_object(v___x_4420_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4410_;
}
else
{
lean_object* v___x_4433_; lean_object* v___x_4434_; 
lean_del_object(v___x_4408_);
v___x_4433_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__2));
v___x_4434_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4433_);
if (lean_obj_tag(v___x_4434_) == 1)
{
lean_object* v_val_4435_; 
v_val_4435_ = lean_ctor_get(v___x_4434_, 0);
lean_inc(v_val_4435_);
lean_dec_ref_known(v___x_4434_, 1);
if (lean_obj_tag(v_val_4435_) == 4)
{
lean_object* v_elems_4436_; lean_object* v___x_4438_; uint8_t v_isShared_4439_; uint8_t v_isSharedCheck_4707_; 
lean_del_object(v___x_4420_);
v_elems_4436_ = lean_ctor_get(v_val_4435_, 0);
v_isSharedCheck_4707_ = !lean_is_exclusive(v_val_4435_);
if (v_isSharedCheck_4707_ == 0)
{
v___x_4438_ = v_val_4435_;
v_isShared_4439_ = v_isSharedCheck_4707_;
goto v_resetjp_4437_;
}
else
{
lean_inc(v_elems_4436_);
lean_dec(v_val_4435_);
v___x_4438_ = lean_box(0);
v_isShared_4439_ = v_isSharedCheck_4707_;
goto v_resetjp_4437_;
}
v_resetjp_4437_:
{
lean_object* v___x_4445_; lean_object* v___x_4446_; 
v___x_4445_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam___closed__2));
v___x_4446_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4445_);
if (lean_obj_tag(v___x_4446_) == 1)
{
lean_object* v_val_4447_; 
v_val_4447_ = lean_ctor_get(v___x_4446_, 0);
lean_inc(v_val_4447_);
lean_dec_ref_known(v___x_4446_, 1);
if (lean_obj_tag(v_val_4447_) == 2)
{
lean_object* v_n_4448_; lean_object* v___x_4450_; uint8_t v_isShared_4451_; uint8_t v_isSharedCheck_4706_; 
v_n_4448_ = lean_ctor_get(v_val_4447_, 0);
v_isSharedCheck_4706_ = !lean_is_exclusive(v_val_4447_);
if (v_isSharedCheck_4706_ == 0)
{
v___x_4450_ = v_val_4447_;
v_isShared_4451_ = v_isSharedCheck_4706_;
goto v_resetjp_4449_;
}
else
{
lean_inc(v_n_4448_);
lean_dec(v_val_4447_);
v___x_4450_ = lean_box(0);
v_isShared_4451_ = v_isSharedCheck_4706_;
goto v_resetjp_4449_;
}
v_resetjp_4449_:
{
lean_object* v_mantissa_4452_; lean_object* v_exponent_4453_; uint8_t v_isNeg_4454_; 
v_mantissa_4452_ = lean_ctor_get(v_n_4448_, 0);
lean_inc(v_mantissa_4452_);
v_exponent_4453_ = lean_ctor_get(v_n_4448_, 1);
lean_inc(v_exponent_4453_);
lean_dec_ref(v_n_4448_);
v_isNeg_4454_ = lean_int_dec_lt(v_mantissa_4452_, v_intZero_4425_);
if (v_isNeg_4454_ == 0)
{
uint8_t v___x_4455_; 
v___x_4455_ = lean_nat_dec_eq(v_exponent_4453_, v_natZero_4424_);
lean_dec(v_exponent_4453_);
if (v___x_4455_ == 0)
{
lean_dec(v_mantissa_4452_);
lean_del_object(v___x_4450_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4440_;
}
else
{
lean_object* v___x_4461_; lean_object* v___x_4462_; 
lean_del_object(v___x_4438_);
v___x_4461_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__4));
v___x_4462_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4461_);
if (lean_obj_tag(v___x_4462_) == 1)
{
lean_object* v_val_4463_; 
v_val_4463_ = lean_ctor_get(v___x_4462_, 0);
lean_inc(v_val_4463_);
lean_dec_ref_known(v___x_4462_, 1);
if (lean_obj_tag(v_val_4463_) == 4)
{
lean_object* v_elems_4464_; lean_object* v___x_4466_; uint8_t v_isShared_4467_; uint8_t v_isSharedCheck_4705_; 
lean_del_object(v___x_4450_);
v_elems_4464_ = lean_ctor_get(v_val_4463_, 0);
v_isSharedCheck_4705_ = !lean_is_exclusive(v_val_4463_);
if (v_isSharedCheck_4705_ == 0)
{
v___x_4466_ = v_val_4463_;
v_isShared_4467_ = v_isSharedCheck_4705_;
goto v_resetjp_4465_;
}
else
{
lean_inc(v_elems_4464_);
lean_dec(v_val_4463_);
v___x_4466_ = lean_box(0);
v_isShared_4467_ = v_isSharedCheck_4705_;
goto v_resetjp_4465_;
}
v_resetjp_4465_:
{
lean_object* v___x_4473_; lean_object* v___x_4474_; 
v___x_4473_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__2));
v___x_4474_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4473_);
if (lean_obj_tag(v___x_4474_) == 1)
{
lean_object* v_val_4475_; 
v_val_4475_ = lean_ctor_get(v___x_4474_, 0);
lean_inc(v_val_4475_);
lean_dec_ref_known(v___x_4474_, 1);
if (lean_obj_tag(v_val_4475_) == 2)
{
lean_object* v_n_4476_; lean_object* v___x_4478_; uint8_t v_isShared_4479_; uint8_t v_isSharedCheck_4704_; 
v_n_4476_ = lean_ctor_get(v_val_4475_, 0);
v_isSharedCheck_4704_ = !lean_is_exclusive(v_val_4475_);
if (v_isSharedCheck_4704_ == 0)
{
v___x_4478_ = v_val_4475_;
v_isShared_4479_ = v_isSharedCheck_4704_;
goto v_resetjp_4477_;
}
else
{
lean_inc(v_n_4476_);
lean_dec(v_val_4475_);
v___x_4478_ = lean_box(0);
v_isShared_4479_ = v_isSharedCheck_4704_;
goto v_resetjp_4477_;
}
v_resetjp_4477_:
{
lean_object* v_mantissa_4480_; lean_object* v_exponent_4481_; uint8_t v_isNeg_4482_; 
v_mantissa_4480_ = lean_ctor_get(v_n_4476_, 0);
lean_inc(v_mantissa_4480_);
v_exponent_4481_ = lean_ctor_get(v_n_4476_, 1);
lean_inc(v_exponent_4481_);
lean_dec_ref(v_n_4476_);
v_isNeg_4482_ = lean_int_dec_lt(v_mantissa_4480_, v_intZero_4425_);
if (v_isNeg_4482_ == 0)
{
uint8_t v___x_4483_; 
v___x_4483_ = lean_nat_dec_eq(v_exponent_4481_, v_natZero_4424_);
lean_dec(v_exponent_4481_);
if (v___x_4483_ == 0)
{
lean_dec(v_mantissa_4480_);
lean_del_object(v___x_4478_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4468_;
}
else
{
lean_object* v___x_4489_; lean_object* v___x_4490_; 
lean_del_object(v___x_4466_);
v___x_4489_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__3));
v___x_4490_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4489_);
if (lean_obj_tag(v___x_4490_) == 1)
{
lean_object* v_val_4491_; 
v_val_4491_ = lean_ctor_get(v___x_4490_, 0);
lean_inc(v_val_4491_);
lean_dec_ref_known(v___x_4490_, 1);
if (lean_obj_tag(v_val_4491_) == 2)
{
lean_object* v_n_4492_; lean_object* v___x_4494_; uint8_t v_isShared_4495_; uint8_t v_isSharedCheck_4703_; 
v_n_4492_ = lean_ctor_get(v_val_4491_, 0);
v_isSharedCheck_4703_ = !lean_is_exclusive(v_val_4491_);
if (v_isSharedCheck_4703_ == 0)
{
v___x_4494_ = v_val_4491_;
v_isShared_4495_ = v_isSharedCheck_4703_;
goto v_resetjp_4493_;
}
else
{
lean_inc(v_n_4492_);
lean_dec(v_val_4491_);
v___x_4494_ = lean_box(0);
v_isShared_4495_ = v_isSharedCheck_4703_;
goto v_resetjp_4493_;
}
v_resetjp_4493_:
{
lean_object* v_mantissa_4496_; lean_object* v_exponent_4497_; uint8_t v_isNeg_4498_; 
v_mantissa_4496_ = lean_ctor_get(v_n_4492_, 0);
lean_inc(v_mantissa_4496_);
v_exponent_4497_ = lean_ctor_get(v_n_4492_, 1);
lean_inc(v_exponent_4497_);
lean_dec_ref(v_n_4492_);
v_isNeg_4498_ = lean_int_dec_lt(v_mantissa_4496_, v_intZero_4425_);
if (v_isNeg_4498_ == 0)
{
uint8_t v___x_4499_; 
v___x_4499_ = lean_nat_dec_eq(v_exponent_4497_, v_natZero_4424_);
lean_dec(v_exponent_4497_);
if (v___x_4499_ == 0)
{
lean_dec(v_mantissa_4496_);
lean_del_object(v___x_4494_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4484_;
}
else
{
lean_object* v___x_4505_; lean_object* v___x_4506_; 
lean_del_object(v___x_4478_);
v___x_4505_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__0));
v___x_4506_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4505_);
if (lean_obj_tag(v___x_4506_) == 1)
{
lean_object* v_val_4507_; 
v_val_4507_ = lean_ctor_get(v___x_4506_, 0);
lean_inc(v_val_4507_);
lean_dec_ref_known(v___x_4506_, 1);
if (lean_obj_tag(v_val_4507_) == 2)
{
lean_object* v_n_4508_; lean_object* v___x_4510_; uint8_t v_isShared_4511_; uint8_t v_isSharedCheck_4702_; 
v_n_4508_ = lean_ctor_get(v_val_4507_, 0);
v_isSharedCheck_4702_ = !lean_is_exclusive(v_val_4507_);
if (v_isSharedCheck_4702_ == 0)
{
v___x_4510_ = v_val_4507_;
v_isShared_4511_ = v_isSharedCheck_4702_;
goto v_resetjp_4509_;
}
else
{
lean_inc(v_n_4508_);
lean_dec(v_val_4507_);
v___x_4510_ = lean_box(0);
v_isShared_4511_ = v_isSharedCheck_4702_;
goto v_resetjp_4509_;
}
v_resetjp_4509_:
{
lean_object* v_mantissa_4512_; lean_object* v_exponent_4513_; uint8_t v_isNeg_4514_; 
v_mantissa_4512_ = lean_ctor_get(v_n_4508_, 0);
lean_inc(v_mantissa_4512_);
v_exponent_4513_ = lean_ctor_get(v_n_4508_, 1);
lean_inc(v_exponent_4513_);
lean_dec_ref(v_n_4508_);
v_isNeg_4514_ = lean_int_dec_lt(v_mantissa_4512_, v_intZero_4425_);
if (v_isNeg_4514_ == 0)
{
uint8_t v___x_4515_; 
v___x_4515_ = lean_nat_dec_eq(v_exponent_4513_, v_natZero_4424_);
lean_dec(v_exponent_4513_);
if (v___x_4515_ == 0)
{
lean_dec(v_mantissa_4512_);
lean_del_object(v___x_4510_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4500_;
}
else
{
lean_object* v___x_4521_; lean_object* v___x_4522_; 
lean_del_object(v___x_4494_);
v___x_4521_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__1));
v___x_4522_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4521_);
if (lean_obj_tag(v___x_4522_) == 1)
{
lean_object* v_val_4523_; 
v_val_4523_ = lean_ctor_get(v___x_4522_, 0);
lean_inc(v_val_4523_);
lean_dec_ref_known(v___x_4522_, 1);
if (lean_obj_tag(v_val_4523_) == 2)
{
lean_object* v_n_4524_; lean_object* v___x_4526_; uint8_t v_isShared_4527_; uint8_t v_isSharedCheck_4701_; 
v_n_4524_ = lean_ctor_get(v_val_4523_, 0);
v_isSharedCheck_4701_ = !lean_is_exclusive(v_val_4523_);
if (v_isSharedCheck_4701_ == 0)
{
v___x_4526_ = v_val_4523_;
v_isShared_4527_ = v_isSharedCheck_4701_;
goto v_resetjp_4525_;
}
else
{
lean_inc(v_n_4524_);
lean_dec(v_val_4523_);
v___x_4526_ = lean_box(0);
v_isShared_4527_ = v_isSharedCheck_4701_;
goto v_resetjp_4525_;
}
v_resetjp_4525_:
{
lean_object* v_mantissa_4528_; lean_object* v_exponent_4529_; uint8_t v_isNeg_4530_; 
v_mantissa_4528_ = lean_ctor_get(v_n_4524_, 0);
lean_inc(v_mantissa_4528_);
v_exponent_4529_ = lean_ctor_get(v_n_4524_, 1);
lean_inc(v_exponent_4529_);
lean_dec_ref(v_n_4524_);
v_isNeg_4530_ = lean_int_dec_lt(v_mantissa_4528_, v_intZero_4425_);
if (v_isNeg_4530_ == 0)
{
uint8_t v___x_4531_; 
v___x_4531_ = lean_nat_dec_eq(v_exponent_4529_, v_natZero_4424_);
lean_dec(v_exponent_4529_);
if (v___x_4531_ == 0)
{
lean_dec(v_mantissa_4528_);
lean_del_object(v___x_4526_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4516_;
}
else
{
lean_object* v___x_4537_; lean_object* v___x_4538_; 
lean_del_object(v___x_4510_);
v___x_4537_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__2));
v___x_4538_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4537_);
if (lean_obj_tag(v___x_4538_) == 1)
{
lean_object* v_val_4539_; lean_object* v___x_4541_; uint8_t v_isShared_4542_; uint8_t v_isSharedCheck_4700_; 
v_val_4539_ = lean_ctor_get(v___x_4538_, 0);
v_isSharedCheck_4700_ = !lean_is_exclusive(v___x_4538_);
if (v_isSharedCheck_4700_ == 0)
{
v___x_4541_ = v___x_4538_;
v_isShared_4542_ = v_isSharedCheck_4700_;
goto v_resetjp_4540_;
}
else
{
lean_inc(v_val_4539_);
lean_dec(v___x_4538_);
v___x_4541_ = lean_box(0);
v_isShared_4542_ = v_isSharedCheck_4700_;
goto v_resetjp_4540_;
}
v_resetjp_4540_:
{
if (lean_obj_tag(v_val_4539_) == 1)
{
uint8_t v_b_4543_; lean_object* v___x_4549_; lean_object* v___x_4550_; 
lean_del_object(v___x_4526_);
v_b_4543_ = lean_ctor_get_uint8(v_val_4539_, 0);
lean_dec_ref_known(v_val_4539_, 0);
v___x_4549_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___closed__3));
v___x_4550_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4549_);
if (lean_obj_tag(v___x_4550_) == 1)
{
lean_object* v_val_4551_; lean_object* v___x_4553_; uint8_t v_isShared_4554_; uint8_t v_isSharedCheck_4699_; 
v_val_4551_ = lean_ctor_get(v___x_4550_, 0);
v_isSharedCheck_4699_ = !lean_is_exclusive(v___x_4550_);
if (v_isSharedCheck_4699_ == 0)
{
v___x_4553_ = v___x_4550_;
v_isShared_4554_ = v_isSharedCheck_4699_;
goto v_resetjp_4552_;
}
else
{
lean_inc(v_val_4551_);
lean_dec(v___x_4550_);
v___x_4553_ = lean_box(0);
v_isShared_4554_ = v_isSharedCheck_4699_;
goto v_resetjp_4552_;
}
v_resetjp_4552_:
{
if (lean_obj_tag(v_val_4551_) == 4)
{
lean_object* v_elems_4555_; lean_object* v___x_4557_; uint8_t v_isShared_4558_; uint8_t v_isSharedCheck_4698_; 
lean_del_object(v___x_4541_);
v_elems_4555_ = lean_ctor_get(v_val_4551_, 0);
v_isSharedCheck_4698_ = !lean_is_exclusive(v_val_4551_);
if (v_isSharedCheck_4698_ == 0)
{
v___x_4557_ = v_val_4551_;
v_isShared_4558_ = v_isSharedCheck_4698_;
goto v_resetjp_4556_;
}
else
{
lean_inc(v_elems_4555_);
lean_dec(v_val_4551_);
v___x_4557_ = lean_box(0);
v_isShared_4558_ = v_isSharedCheck_4698_;
goto v_resetjp_4556_;
}
v_resetjp_4556_:
{
lean_object* v___x_4564_; lean_object* v___x_4565_; 
v___x_4564_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo___closed__3));
v___x_4565_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_kvPairs_4406_, v___x_4564_);
lean_dec(v_kvPairs_4406_);
if (lean_obj_tag(v___x_4565_) == 1)
{
lean_object* v_val_4566_; lean_object* v___x_4568_; uint8_t v_isShared_4569_; uint8_t v_isSharedCheck_4697_; 
v_val_4566_ = lean_ctor_get(v___x_4565_, 0);
v_isSharedCheck_4697_ = !lean_is_exclusive(v___x_4565_);
if (v_isSharedCheck_4697_ == 0)
{
v___x_4568_ = v___x_4565_;
v_isShared_4569_ = v_isSharedCheck_4697_;
goto v_resetjp_4567_;
}
else
{
lean_inc(v_val_4566_);
lean_dec(v___x_4565_);
v___x_4568_ = lean_box(0);
v_isShared_4569_ = v_isSharedCheck_4697_;
goto v_resetjp_4567_;
}
v_resetjp_4567_:
{
if (lean_obj_tag(v_val_4566_) == 1)
{
uint8_t v_b_4570_; lean_object* v_nameMap_4571_; lean_object* v_a_4572_; lean_object* v___x_4573_; 
lean_del_object(v___x_4557_);
v_b_4570_ = lean_ctor_get_uint8(v_val_4566_, 0);
lean_dec_ref_known(v_val_4566_, 0);
v_nameMap_4571_ = lean_ctor_get(v_a_4404_, 1);
v_a_4572_ = lean_nat_abs(v_mantissa_4422_);
lean_dec(v_mantissa_4422_);
v___x_4573_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_nameMap_4571_, v_a_4572_);
if (lean_obj_tag(v___x_4573_) == 1)
{
lean_object* v_val_4574_; lean_object* v___x_4576_; uint8_t v_isShared_4577_; uint8_t v_isSharedCheck_4687_; 
lean_dec(v_a_4572_);
lean_del_object(v___x_4568_);
lean_del_object(v___x_4553_);
v_val_4574_ = lean_ctor_get(v___x_4573_, 0);
v_isSharedCheck_4687_ = !lean_is_exclusive(v___x_4573_);
if (v_isSharedCheck_4687_ == 0)
{
v___x_4576_ = v___x_4573_;
v_isShared_4577_ = v_isSharedCheck_4687_;
goto v_resetjp_4575_;
}
else
{
lean_inc(v_val_4574_);
lean_dec(v___x_4573_);
v___x_4576_ = lean_box(0);
v_isShared_4577_ = v_isSharedCheck_4687_;
goto v_resetjp_4575_;
}
v_resetjp_4575_:
{
lean_object* v_a_4578_; lean_object* v_a_4579_; lean_object* v_a_4580_; lean_object* v_a_4581_; lean_object* v_a_4582_; lean_object* v___x_4583_; 
v_a_4578_ = lean_nat_abs(v_mantissa_4452_);
lean_dec(v_mantissa_4452_);
v_a_4579_ = lean_nat_abs(v_mantissa_4480_);
lean_dec(v_mantissa_4480_);
v_a_4580_ = lean_nat_abs(v_mantissa_4496_);
lean_dec(v_mantissa_4496_);
v_a_4581_ = lean_nat_abs(v_mantissa_4512_);
lean_dec(v_mantissa_4512_);
v_a_4582_ = lean_nat_abs(v_mantissa_4528_);
lean_dec(v_mantissa_4528_);
v___x_4583_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_4436_, v_a_4404_);
if (lean_obj_tag(v___x_4583_) == 0)
{
lean_object* v_a_4584_; lean_object* v___x_4586_; uint8_t v_isShared_4587_; uint8_t v_isSharedCheck_4678_; 
v_a_4584_ = lean_ctor_get(v___x_4583_, 0);
v_isSharedCheck_4678_ = !lean_is_exclusive(v___x_4583_);
if (v_isSharedCheck_4678_ == 0)
{
v___x_4586_ = v___x_4583_;
v_isShared_4587_ = v_isSharedCheck_4678_;
goto v_resetjp_4585_;
}
else
{
lean_inc(v_a_4584_);
lean_dec(v___x_4583_);
v___x_4586_ = lean_box(0);
v_isShared_4587_ = v_isSharedCheck_4678_;
goto v_resetjp_4585_;
}
v_resetjp_4585_:
{
lean_object* v_snd_4588_; lean_object* v_fst_4589_; lean_object* v_exprMap_4590_; lean_object* v___x_4591_; 
v_snd_4588_ = lean_ctor_get(v_a_4584_, 1);
lean_inc(v_snd_4588_);
v_fst_4589_ = lean_ctor_get(v_a_4584_, 0);
lean_inc(v_fst_4589_);
lean_dec(v_a_4584_);
v_exprMap_4590_ = lean_ctor_get(v_snd_4588_, 3);
v___x_4591_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__1___redArg(v_exprMap_4590_, v_a_4578_);
if (lean_obj_tag(v___x_4591_) == 1)
{
lean_object* v_val_4592_; lean_object* v___x_4594_; uint8_t v_isShared_4595_; uint8_t v_isSharedCheck_4668_; 
lean_del_object(v___x_4586_);
lean_dec(v_a_4578_);
lean_del_object(v___x_4576_);
v_val_4592_ = lean_ctor_get(v___x_4591_, 0);
v_isSharedCheck_4668_ = !lean_is_exclusive(v___x_4591_);
if (v_isSharedCheck_4668_ == 0)
{
v___x_4594_ = v___x_4591_;
v_isShared_4595_ = v_isSharedCheck_4668_;
goto v_resetjp_4593_;
}
else
{
lean_inc(v_val_4592_);
lean_dec(v___x_4591_);
v___x_4594_ = lean_box(0);
v_isShared_4595_ = v_isSharedCheck_4668_;
goto v_resetjp_4593_;
}
v_resetjp_4593_:
{
lean_object* v___x_4596_; 
v___x_4596_ = l___private_LeanExport_Parse_0__LeanExport_Parse_getNameList(v_elems_4464_, v_snd_4588_);
if (lean_obj_tag(v___x_4596_) == 0)
{
lean_object* v_a_4597_; lean_object* v_fst_4598_; lean_object* v_snd_4599_; lean_object* v___x_4600_; lean_object* v___x_4601_; lean_object* v___x_4602_; 
v_a_4597_ = lean_ctor_get(v___x_4596_, 0);
lean_inc(v_a_4597_);
lean_dec_ref_known(v___x_4596_, 1);
v_fst_4598_ = lean_ctor_get(v_a_4597_, 0);
lean_inc(v_fst_4598_);
v_snd_4599_ = lean_ctor_get(v_a_4597_, 1);
lean_inc(v_snd_4599_);
lean_dec(v_a_4597_);
v___x_4600_ = lean_array_to_list(v_elems_4555_);
v___x_4601_ = lean_box(0);
v___x_4602_ = l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0(v___x_4600_, v___x_4601_, v_snd_4599_);
if (lean_obj_tag(v___x_4602_) == 0)
{
lean_object* v_a_4603_; lean_object* v___x_4605_; uint8_t v_isShared_4606_; uint8_t v_isSharedCheck_4651_; 
v_a_4603_ = lean_ctor_get(v___x_4602_, 0);
v_isSharedCheck_4651_ = !lean_is_exclusive(v___x_4602_);
if (v_isSharedCheck_4651_ == 0)
{
v___x_4605_ = v___x_4602_;
v_isShared_4606_ = v_isSharedCheck_4651_;
goto v_resetjp_4604_;
}
else
{
lean_inc(v_a_4603_);
lean_dec(v___x_4602_);
v___x_4605_ = lean_box(0);
v_isShared_4606_ = v_isSharedCheck_4651_;
goto v_resetjp_4604_;
}
v_resetjp_4604_:
{
lean_object* v_snd_4607_; lean_object* v_fst_4608_; lean_object* v___x_4610_; uint8_t v_isShared_4611_; uint8_t v_isSharedCheck_4650_; 
v_snd_4607_ = lean_ctor_get(v_a_4603_, 1);
v_fst_4608_ = lean_ctor_get(v_a_4603_, 0);
v_isSharedCheck_4650_ = !lean_is_exclusive(v_a_4603_);
if (v_isSharedCheck_4650_ == 0)
{
v___x_4610_ = v_a_4603_;
v_isShared_4611_ = v_isSharedCheck_4650_;
goto v_resetjp_4609_;
}
else
{
lean_inc(v_snd_4607_);
lean_inc(v_fst_4608_);
lean_dec(v_a_4603_);
v___x_4610_ = lean_box(0);
v_isShared_4611_ = v_isSharedCheck_4650_;
goto v_resetjp_4609_;
}
v_resetjp_4609_:
{
lean_object* v_stream_4612_; lean_object* v_nameMap_4613_; lean_object* v_levelMap_4614_; lean_object* v_exprMap_4615_; lean_object* v_recursorRuleMap_4616_; lean_object* v_constMap_4617_; lean_object* v_constOrder_4618_; lean_object* v___x_4620_; uint8_t v_isShared_4621_; uint8_t v_isSharedCheck_4649_; 
v_stream_4612_ = lean_ctor_get(v_snd_4607_, 0);
v_nameMap_4613_ = lean_ctor_get(v_snd_4607_, 1);
v_levelMap_4614_ = lean_ctor_get(v_snd_4607_, 2);
v_exprMap_4615_ = lean_ctor_get(v_snd_4607_, 3);
v_recursorRuleMap_4616_ = lean_ctor_get(v_snd_4607_, 4);
v_constMap_4617_ = lean_ctor_get(v_snd_4607_, 5);
v_constOrder_4618_ = lean_ctor_get(v_snd_4607_, 6);
v_isSharedCheck_4649_ = !lean_is_exclusive(v_snd_4607_);
if (v_isSharedCheck_4649_ == 0)
{
v___x_4620_ = v_snd_4607_;
v_isShared_4621_ = v_isSharedCheck_4649_;
goto v_resetjp_4619_;
}
else
{
lean_inc(v_constOrder_4618_);
lean_inc(v_constMap_4617_);
lean_inc(v_recursorRuleMap_4616_);
lean_inc(v_exprMap_4615_);
lean_inc(v_levelMap_4614_);
lean_inc(v_nameMap_4613_);
lean_inc(v_stream_4612_);
lean_dec(v_snd_4607_);
v___x_4620_ = lean_box(0);
v_isShared_4621_ = v_isSharedCheck_4649_;
goto v_resetjp_4619_;
}
v_resetjp_4619_:
{
uint8_t v___x_4622_; 
v___x_4622_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__0___redArg(v_constMap_4617_, v_val_4574_);
if (v___x_4622_ == 0)
{
lean_object* v___x_4623_; lean_object* v___x_4624_; lean_object* v___x_4626_; 
lean_inc(v_val_4574_);
v___x_4623_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4623_, 0, v_val_4574_);
lean_ctor_set(v___x_4623_, 1, v_fst_4589_);
lean_ctor_set(v___x_4623_, 2, v_val_4592_);
v___x_4624_ = lean_alloc_ctor(0, 7, 2);
lean_ctor_set(v___x_4624_, 0, v___x_4623_);
lean_ctor_set(v___x_4624_, 1, v_fst_4598_);
lean_ctor_set(v___x_4624_, 2, v_a_4579_);
lean_ctor_set(v___x_4624_, 3, v_a_4580_);
lean_ctor_set(v___x_4624_, 4, v_a_4581_);
lean_ctor_set(v___x_4624_, 5, v_a_4582_);
lean_ctor_set(v___x_4624_, 6, v_fst_4608_);
lean_ctor_set_uint8(v___x_4624_, sizeof(void*)*7, v_b_4543_);
lean_ctor_set_uint8(v___x_4624_, sizeof(void*)*7 + 1, v_b_4570_);
if (v_isShared_4595_ == 0)
{
lean_ctor_set_tag(v___x_4594_, 7);
lean_ctor_set(v___x_4594_, 0, v___x_4624_);
v___x_4626_ = v___x_4594_;
goto v_reusejp_4625_;
}
else
{
lean_object* v_reuseFailAlloc_4639_; 
v_reuseFailAlloc_4639_ = lean_alloc_ctor(7, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4639_, 0, v___x_4624_);
v___x_4626_ = v_reuseFailAlloc_4639_;
goto v_reusejp_4625_;
}
v_reusejp_4625_:
{
lean_object* v___x_4627_; lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4631_; 
v___x_4627_ = lean_box(0);
lean_inc(v_val_4574_);
v___x_4628_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo_spec__1___redArg(v_constMap_4617_, v_val_4574_, v___x_4626_);
v___x_4629_ = lean_array_push(v_constOrder_4618_, v_val_4574_);
if (v_isShared_4621_ == 0)
{
lean_ctor_set(v___x_4620_, 6, v___x_4629_);
lean_ctor_set(v___x_4620_, 5, v___x_4628_);
v___x_4631_ = v___x_4620_;
goto v_reusejp_4630_;
}
else
{
lean_object* v_reuseFailAlloc_4638_; 
v_reuseFailAlloc_4638_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_4638_, 0, v_stream_4612_);
lean_ctor_set(v_reuseFailAlloc_4638_, 1, v_nameMap_4613_);
lean_ctor_set(v_reuseFailAlloc_4638_, 2, v_levelMap_4614_);
lean_ctor_set(v_reuseFailAlloc_4638_, 3, v_exprMap_4615_);
lean_ctor_set(v_reuseFailAlloc_4638_, 4, v_recursorRuleMap_4616_);
lean_ctor_set(v_reuseFailAlloc_4638_, 5, v___x_4628_);
lean_ctor_set(v_reuseFailAlloc_4638_, 6, v___x_4629_);
v___x_4631_ = v_reuseFailAlloc_4638_;
goto v_reusejp_4630_;
}
v_reusejp_4630_:
{
lean_object* v___x_4633_; 
if (v_isShared_4611_ == 0)
{
lean_ctor_set(v___x_4610_, 1, v___x_4631_);
lean_ctor_set(v___x_4610_, 0, v___x_4627_);
v___x_4633_ = v___x_4610_;
goto v_reusejp_4632_;
}
else
{
lean_object* v_reuseFailAlloc_4637_; 
v_reuseFailAlloc_4637_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4637_, 0, v___x_4627_);
lean_ctor_set(v_reuseFailAlloc_4637_, 1, v___x_4631_);
v___x_4633_ = v_reuseFailAlloc_4637_;
goto v_reusejp_4632_;
}
v_reusejp_4632_:
{
lean_object* v___x_4635_; 
if (v_isShared_4606_ == 0)
{
lean_ctor_set(v___x_4605_, 0, v___x_4633_);
v___x_4635_ = v___x_4605_;
goto v_reusejp_4634_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v___x_4633_);
v___x_4635_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4634_;
}
v_reusejp_4634_:
{
return v___x_4635_;
}
}
}
}
}
else
{
lean_object* v___x_4640_; lean_object* v___x_4641_; lean_object* v___x_4642_; lean_object* v___x_4644_; 
lean_del_object(v___x_4620_);
lean_dec_ref(v_constOrder_4618_);
lean_dec_ref(v_constMap_4617_);
lean_dec_ref(v_recursorRuleMap_4616_);
lean_dec_ref(v_exprMap_4615_);
lean_dec_ref(v_levelMap_4614_);
lean_dec_ref(v_nameMap_4613_);
lean_dec_ref(v_stream_4612_);
lean_del_object(v___x_4610_);
lean_dec(v_fst_4608_);
lean_dec(v_fst_4598_);
lean_dec(v_val_4592_);
lean_dec(v_fst_4589_);
lean_dec(v_a_4582_);
lean_dec(v_a_4581_);
lean_dec(v_a_4580_);
lean_dec(v_a_4579_);
v___x_4640_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addConst___closed__2));
v___x_4641_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_val_4574_, v___x_4622_);
v___x_4642_ = lean_string_append(v___x_4640_, v___x_4641_);
lean_dec_ref(v___x_4641_);
if (v_isShared_4595_ == 0)
{
lean_ctor_set_tag(v___x_4594_, 18);
lean_ctor_set(v___x_4594_, 0, v___x_4642_);
v___x_4644_ = v___x_4594_;
goto v_reusejp_4643_;
}
else
{
lean_object* v_reuseFailAlloc_4648_; 
v_reuseFailAlloc_4648_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4648_, 0, v___x_4642_);
v___x_4644_ = v_reuseFailAlloc_4648_;
goto v_reusejp_4643_;
}
v_reusejp_4643_:
{
lean_object* v___x_4646_; 
if (v_isShared_4606_ == 0)
{
lean_ctor_set_tag(v___x_4605_, 1);
lean_ctor_set(v___x_4605_, 0, v___x_4644_);
v___x_4646_ = v___x_4605_;
goto v_reusejp_4645_;
}
else
{
lean_object* v_reuseFailAlloc_4647_; 
v_reuseFailAlloc_4647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4647_, 0, v___x_4644_);
v___x_4646_ = v_reuseFailAlloc_4647_;
goto v_reusejp_4645_;
}
v_reusejp_4645_:
{
return v___x_4646_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4652_; lean_object* v___x_4654_; uint8_t v_isShared_4655_; uint8_t v_isSharedCheck_4659_; 
lean_dec(v_fst_4598_);
lean_del_object(v___x_4594_);
lean_dec(v_val_4592_);
lean_dec(v_fst_4589_);
lean_dec(v_a_4582_);
lean_dec(v_a_4581_);
lean_dec(v_a_4580_);
lean_dec(v_a_4579_);
lean_dec(v_val_4574_);
v_a_4652_ = lean_ctor_get(v___x_4602_, 0);
v_isSharedCheck_4659_ = !lean_is_exclusive(v___x_4602_);
if (v_isSharedCheck_4659_ == 0)
{
v___x_4654_ = v___x_4602_;
v_isShared_4655_ = v_isSharedCheck_4659_;
goto v_resetjp_4653_;
}
else
{
lean_inc(v_a_4652_);
lean_dec(v___x_4602_);
v___x_4654_ = lean_box(0);
v_isShared_4655_ = v_isSharedCheck_4659_;
goto v_resetjp_4653_;
}
v_resetjp_4653_:
{
lean_object* v___x_4657_; 
if (v_isShared_4655_ == 0)
{
v___x_4657_ = v___x_4654_;
goto v_reusejp_4656_;
}
else
{
lean_object* v_reuseFailAlloc_4658_; 
v_reuseFailAlloc_4658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4658_, 0, v_a_4652_);
v___x_4657_ = v_reuseFailAlloc_4658_;
goto v_reusejp_4656_;
}
v_reusejp_4656_:
{
return v___x_4657_;
}
}
}
}
else
{
lean_object* v_a_4660_; lean_object* v___x_4662_; uint8_t v_isShared_4663_; uint8_t v_isSharedCheck_4667_; 
lean_del_object(v___x_4594_);
lean_dec(v_val_4592_);
lean_dec(v_fst_4589_);
lean_dec(v_a_4582_);
lean_dec(v_a_4581_);
lean_dec(v_a_4580_);
lean_dec(v_a_4579_);
lean_dec(v_val_4574_);
lean_dec_ref(v_elems_4555_);
v_a_4660_ = lean_ctor_get(v___x_4596_, 0);
v_isSharedCheck_4667_ = !lean_is_exclusive(v___x_4596_);
if (v_isSharedCheck_4667_ == 0)
{
v___x_4662_ = v___x_4596_;
v_isShared_4663_ = v_isSharedCheck_4667_;
goto v_resetjp_4661_;
}
else
{
lean_inc(v_a_4660_);
lean_dec(v___x_4596_);
v___x_4662_ = lean_box(0);
v_isShared_4663_ = v_isSharedCheck_4667_;
goto v_resetjp_4661_;
}
v_resetjp_4661_:
{
lean_object* v___x_4665_; 
if (v_isShared_4663_ == 0)
{
v___x_4665_ = v___x_4662_;
goto v_reusejp_4664_;
}
else
{
lean_object* v_reuseFailAlloc_4666_; 
v_reuseFailAlloc_4666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4666_, 0, v_a_4660_);
v___x_4665_ = v_reuseFailAlloc_4666_;
goto v_reusejp_4664_;
}
v_reusejp_4664_:
{
return v___x_4665_;
}
}
}
}
}
else
{
lean_object* v___x_4669_; lean_object* v___x_4670_; lean_object* v___x_4671_; lean_object* v___x_4673_; 
lean_dec(v___x_4591_);
lean_dec(v_fst_4589_);
lean_dec(v_snd_4588_);
lean_dec(v_a_4582_);
lean_dec(v_a_4581_);
lean_dec(v_a_4580_);
lean_dec(v_a_4579_);
lean_dec(v_val_4574_);
lean_dec_ref(v_elems_4555_);
lean_dec_ref(v_elems_4464_);
v___x_4669_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getExpr___closed__0));
v___x_4670_ = l_Nat_reprFast(v_a_4578_);
v___x_4671_ = lean_string_append(v___x_4669_, v___x_4670_);
lean_dec_ref(v___x_4670_);
if (v_isShared_4577_ == 0)
{
lean_ctor_set_tag(v___x_4576_, 18);
lean_ctor_set(v___x_4576_, 0, v___x_4671_);
v___x_4673_ = v___x_4576_;
goto v_reusejp_4672_;
}
else
{
lean_object* v_reuseFailAlloc_4677_; 
v_reuseFailAlloc_4677_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4677_, 0, v___x_4671_);
v___x_4673_ = v_reuseFailAlloc_4677_;
goto v_reusejp_4672_;
}
v_reusejp_4672_:
{
lean_object* v___x_4675_; 
if (v_isShared_4587_ == 0)
{
lean_ctor_set_tag(v___x_4586_, 1);
lean_ctor_set(v___x_4586_, 0, v___x_4673_);
v___x_4675_ = v___x_4586_;
goto v_reusejp_4674_;
}
else
{
lean_object* v_reuseFailAlloc_4676_; 
v_reuseFailAlloc_4676_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4676_, 0, v___x_4673_);
v___x_4675_ = v_reuseFailAlloc_4676_;
goto v_reusejp_4674_;
}
v_reusejp_4674_:
{
return v___x_4675_;
}
}
}
}
}
else
{
lean_object* v_a_4679_; lean_object* v___x_4681_; uint8_t v_isShared_4682_; uint8_t v_isSharedCheck_4686_; 
lean_dec(v_a_4582_);
lean_dec(v_a_4581_);
lean_dec(v_a_4580_);
lean_dec(v_a_4579_);
lean_dec(v_a_4578_);
lean_del_object(v___x_4576_);
lean_dec(v_val_4574_);
lean_dec_ref(v_elems_4555_);
lean_dec_ref(v_elems_4464_);
v_a_4679_ = lean_ctor_get(v___x_4583_, 0);
v_isSharedCheck_4686_ = !lean_is_exclusive(v___x_4583_);
if (v_isSharedCheck_4686_ == 0)
{
v___x_4681_ = v___x_4583_;
v_isShared_4682_ = v_isSharedCheck_4686_;
goto v_resetjp_4680_;
}
else
{
lean_inc(v_a_4679_);
lean_dec(v___x_4583_);
v___x_4681_ = lean_box(0);
v_isShared_4682_ = v_isSharedCheck_4686_;
goto v_resetjp_4680_;
}
v_resetjp_4680_:
{
lean_object* v___x_4684_; 
if (v_isShared_4682_ == 0)
{
v___x_4684_ = v___x_4681_;
goto v_reusejp_4683_;
}
else
{
lean_object* v_reuseFailAlloc_4685_; 
v_reuseFailAlloc_4685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4685_, 0, v_a_4679_);
v___x_4684_ = v_reuseFailAlloc_4685_;
goto v_reusejp_4683_;
}
v_reusejp_4683_:
{
return v___x_4684_;
}
}
}
}
}
else
{
lean_object* v___x_4688_; lean_object* v___x_4689_; lean_object* v___x_4690_; lean_object* v___x_4692_; 
lean_dec(v___x_4573_);
lean_dec_ref(v_elems_4555_);
lean_dec(v_mantissa_4528_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec_ref(v_a_4404_);
v___x_4688_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_getName___closed__2));
v___x_4689_ = l_Nat_reprFast(v_a_4572_);
v___x_4690_ = lean_string_append(v___x_4688_, v___x_4689_);
lean_dec_ref(v___x_4689_);
if (v_isShared_4569_ == 0)
{
lean_ctor_set_tag(v___x_4568_, 18);
lean_ctor_set(v___x_4568_, 0, v___x_4690_);
v___x_4692_ = v___x_4568_;
goto v_reusejp_4691_;
}
else
{
lean_object* v_reuseFailAlloc_4696_; 
v_reuseFailAlloc_4696_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4696_, 0, v___x_4690_);
v___x_4692_ = v_reuseFailAlloc_4696_;
goto v_reusejp_4691_;
}
v_reusejp_4691_:
{
lean_object* v___x_4694_; 
if (v_isShared_4554_ == 0)
{
lean_ctor_set(v___x_4553_, 0, v___x_4692_);
v___x_4694_ = v___x_4553_;
goto v_reusejp_4693_;
}
else
{
lean_object* v_reuseFailAlloc_4695_; 
v_reuseFailAlloc_4695_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4695_, 0, v___x_4692_);
v___x_4694_ = v_reuseFailAlloc_4695_;
goto v_reusejp_4693_;
}
v_reusejp_4693_:
{
return v___x_4694_;
}
}
}
}
else
{
lean_del_object(v___x_4568_);
lean_dec(v_val_4566_);
lean_dec_ref(v_elems_4555_);
lean_del_object(v___x_4553_);
lean_dec(v_mantissa_4528_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec_ref(v_a_4404_);
goto v___jp_4559_;
}
}
}
else
{
lean_dec(v___x_4565_);
lean_dec_ref(v_elems_4555_);
lean_del_object(v___x_4553_);
lean_dec(v_mantissa_4528_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec_ref(v_a_4404_);
goto v___jp_4559_;
}
v___jp_4559_:
{
lean_object* v___x_4560_; lean_object* v___x_4562_; 
v___x_4560_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4558_ == 0)
{
lean_ctor_set_tag(v___x_4557_, 1);
lean_ctor_set(v___x_4557_, 0, v___x_4560_);
v___x_4562_ = v___x_4557_;
goto v_reusejp_4561_;
}
else
{
lean_object* v_reuseFailAlloc_4563_; 
v_reuseFailAlloc_4563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4563_, 0, v___x_4560_);
v___x_4562_ = v_reuseFailAlloc_4563_;
goto v_reusejp_4561_;
}
v_reusejp_4561_:
{
return v___x_4562_;
}
}
}
}
else
{
lean_del_object(v___x_4553_);
lean_dec(v_val_4551_);
lean_dec(v_mantissa_4528_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4544_;
}
}
}
else
{
lean_dec(v___x_4550_);
lean_dec(v_mantissa_4528_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4544_;
}
v___jp_4544_:
{
lean_object* v___x_4545_; lean_object* v___x_4547_; 
v___x_4545_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4542_ == 0)
{
lean_ctor_set(v___x_4541_, 0, v___x_4545_);
v___x_4547_ = v___x_4541_;
goto v_reusejp_4546_;
}
else
{
lean_object* v_reuseFailAlloc_4548_; 
v_reuseFailAlloc_4548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4548_, 0, v___x_4545_);
v___x_4547_ = v_reuseFailAlloc_4548_;
goto v_reusejp_4546_;
}
v_reusejp_4546_:
{
return v___x_4547_;
}
}
}
else
{
lean_del_object(v___x_4541_);
lean_dec(v_val_4539_);
lean_dec(v_mantissa_4528_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4532_;
}
}
}
else
{
lean_dec(v___x_4538_);
lean_dec(v_mantissa_4528_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4532_;
}
v___jp_4532_:
{
lean_object* v___x_4533_; lean_object* v___x_4535_; 
v___x_4533_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4527_ == 0)
{
lean_ctor_set_tag(v___x_4526_, 1);
lean_ctor_set(v___x_4526_, 0, v___x_4533_);
v___x_4535_ = v___x_4526_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4536_; 
v_reuseFailAlloc_4536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4536_, 0, v___x_4533_);
v___x_4535_ = v_reuseFailAlloc_4536_;
goto v_reusejp_4534_;
}
v_reusejp_4534_:
{
return v___x_4535_;
}
}
}
}
else
{
lean_dec(v_exponent_4529_);
lean_dec(v_mantissa_4528_);
lean_del_object(v___x_4526_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4516_;
}
}
}
else
{
lean_dec(v_val_4523_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4516_;
}
}
else
{
lean_dec(v___x_4522_);
lean_dec(v_mantissa_4512_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4516_;
}
v___jp_4516_:
{
lean_object* v___x_4517_; lean_object* v___x_4519_; 
v___x_4517_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4511_ == 0)
{
lean_ctor_set_tag(v___x_4510_, 1);
lean_ctor_set(v___x_4510_, 0, v___x_4517_);
v___x_4519_ = v___x_4510_;
goto v_reusejp_4518_;
}
else
{
lean_object* v_reuseFailAlloc_4520_; 
v_reuseFailAlloc_4520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4520_, 0, v___x_4517_);
v___x_4519_ = v_reuseFailAlloc_4520_;
goto v_reusejp_4518_;
}
v_reusejp_4518_:
{
return v___x_4519_;
}
}
}
}
else
{
lean_dec(v_exponent_4513_);
lean_dec(v_mantissa_4512_);
lean_del_object(v___x_4510_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4500_;
}
}
}
else
{
lean_dec(v_val_4507_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4500_;
}
}
else
{
lean_dec(v___x_4506_);
lean_dec(v_mantissa_4496_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4500_;
}
v___jp_4500_:
{
lean_object* v___x_4501_; lean_object* v___x_4503_; 
v___x_4501_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4495_ == 0)
{
lean_ctor_set_tag(v___x_4494_, 1);
lean_ctor_set(v___x_4494_, 0, v___x_4501_);
v___x_4503_ = v___x_4494_;
goto v_reusejp_4502_;
}
else
{
lean_object* v_reuseFailAlloc_4504_; 
v_reuseFailAlloc_4504_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4504_, 0, v___x_4501_);
v___x_4503_ = v_reuseFailAlloc_4504_;
goto v_reusejp_4502_;
}
v_reusejp_4502_:
{
return v___x_4503_;
}
}
}
}
else
{
lean_dec(v_exponent_4497_);
lean_dec(v_mantissa_4496_);
lean_del_object(v___x_4494_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4484_;
}
}
}
else
{
lean_dec(v_val_4491_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4484_;
}
}
else
{
lean_dec(v___x_4490_);
lean_dec(v_mantissa_4480_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4484_;
}
v___jp_4484_:
{
lean_object* v___x_4485_; lean_object* v___x_4487_; 
v___x_4485_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4479_ == 0)
{
lean_ctor_set_tag(v___x_4478_, 1);
lean_ctor_set(v___x_4478_, 0, v___x_4485_);
v___x_4487_ = v___x_4478_;
goto v_reusejp_4486_;
}
else
{
lean_object* v_reuseFailAlloc_4488_; 
v_reuseFailAlloc_4488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4488_, 0, v___x_4485_);
v___x_4487_ = v_reuseFailAlloc_4488_;
goto v_reusejp_4486_;
}
v_reusejp_4486_:
{
return v___x_4487_;
}
}
}
}
else
{
lean_dec(v_exponent_4481_);
lean_dec(v_mantissa_4480_);
lean_del_object(v___x_4478_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4468_;
}
}
}
else
{
lean_dec(v_val_4475_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4468_;
}
}
else
{
lean_dec(v___x_4474_);
lean_dec_ref(v_elems_4464_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4468_;
}
v___jp_4468_:
{
lean_object* v___x_4469_; lean_object* v___x_4471_; 
v___x_4469_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4467_ == 0)
{
lean_ctor_set_tag(v___x_4466_, 1);
lean_ctor_set(v___x_4466_, 0, v___x_4469_);
v___x_4471_ = v___x_4466_;
goto v_reusejp_4470_;
}
else
{
lean_object* v_reuseFailAlloc_4472_; 
v_reuseFailAlloc_4472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4472_, 0, v___x_4469_);
v___x_4471_ = v_reuseFailAlloc_4472_;
goto v_reusejp_4470_;
}
v_reusejp_4470_:
{
return v___x_4471_;
}
}
}
}
else
{
lean_dec(v_val_4463_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4456_;
}
}
else
{
lean_dec(v___x_4462_);
lean_dec(v_mantissa_4452_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4456_;
}
v___jp_4456_:
{
lean_object* v___x_4457_; lean_object* v___x_4459_; 
v___x_4457_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4451_ == 0)
{
lean_ctor_set_tag(v___x_4450_, 1);
lean_ctor_set(v___x_4450_, 0, v___x_4457_);
v___x_4459_ = v___x_4450_;
goto v_reusejp_4458_;
}
else
{
lean_object* v_reuseFailAlloc_4460_; 
v_reuseFailAlloc_4460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4460_, 0, v___x_4457_);
v___x_4459_ = v_reuseFailAlloc_4460_;
goto v_reusejp_4458_;
}
v_reusejp_4458_:
{
return v___x_4459_;
}
}
}
}
else
{
lean_dec(v_exponent_4453_);
lean_dec(v_mantissa_4452_);
lean_del_object(v___x_4450_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4440_;
}
}
}
else
{
lean_dec(v_val_4447_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4440_;
}
}
else
{
lean_dec(v___x_4446_);
lean_dec_ref(v_elems_4436_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4440_;
}
v___jp_4440_:
{
lean_object* v___x_4441_; lean_object* v___x_4443_; 
v___x_4441_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4439_ == 0)
{
lean_ctor_set_tag(v___x_4438_, 1);
lean_ctor_set(v___x_4438_, 0, v___x_4441_);
v___x_4443_ = v___x_4438_;
goto v_reusejp_4442_;
}
else
{
lean_object* v_reuseFailAlloc_4444_; 
v_reuseFailAlloc_4444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4444_, 0, v___x_4441_);
v___x_4443_ = v_reuseFailAlloc_4444_;
goto v_reusejp_4442_;
}
v_reusejp_4442_:
{
return v___x_4443_;
}
}
}
}
else
{
lean_dec(v_val_4435_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4428_;
}
}
else
{
lean_dec(v___x_4434_);
lean_dec(v_mantissa_4422_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4428_;
}
v___jp_4428_:
{
lean_object* v___x_4429_; lean_object* v___x_4431_; 
v___x_4429_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4421_ == 0)
{
lean_ctor_set_tag(v___x_4420_, 1);
lean_ctor_set(v___x_4420_, 0, v___x_4429_);
v___x_4431_ = v___x_4420_;
goto v_reusejp_4430_;
}
else
{
lean_object* v_reuseFailAlloc_4432_; 
v_reuseFailAlloc_4432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4432_, 0, v___x_4429_);
v___x_4431_ = v_reuseFailAlloc_4432_;
goto v_reusejp_4430_;
}
v_reusejp_4430_:
{
return v___x_4431_;
}
}
}
}
else
{
lean_dec(v_exponent_4423_);
lean_dec(v_mantissa_4422_);
lean_del_object(v___x_4420_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4410_;
}
}
}
else
{
lean_dec(v_val_4417_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4410_;
}
}
else
{
lean_dec(v___x_4416_);
lean_dec(v_kvPairs_4406_);
lean_dec_ref(v_a_4404_);
goto v___jp_4410_;
}
v___jp_4410_:
{
lean_object* v___x_4411_; lean_object* v___x_4413_; 
v___x_4411_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
if (v_isShared_4409_ == 0)
{
lean_ctor_set_tag(v___x_4408_, 1);
lean_ctor_set(v___x_4408_, 0, v___x_4411_);
v___x_4413_ = v___x_4408_;
goto v_reusejp_4412_;
}
else
{
lean_object* v_reuseFailAlloc_4414_; 
v_reuseFailAlloc_4414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4414_, 0, v___x_4411_);
v___x_4413_ = v_reuseFailAlloc_4414_;
goto v_reusejp_4412_;
}
v_reusejp_4412_:
{
return v___x_4413_;
}
}
}
}
else
{
lean_object* v___x_4710_; lean_object* v___x_4711_; 
lean_dec_ref(v_a_4404_);
lean_dec(v_json_4403_);
v___x_4710_ = ((lean_object*)(l_List_mapM_loop___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo_spec__0___closed__1));
v___x_4711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4711_, 0, v___x_4710_);
return v___x_4711_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo___boxed(lean_object* v_json_4712_, lean_object* v_a_4713_, lean_object* v_a_4714_){
_start:
{
lean_object* v_res_4715_; 
v_res_4715_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo(v_json_4712_, v_a_4713_);
return v_res_4715_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__0(lean_object* v_as_4716_, size_t v_i_4717_, size_t v_stop_4718_, lean_object* v_b_4719_, lean_object* v___y_4720_){
_start:
{
uint8_t v___x_4722_; 
v___x_4722_ = lean_usize_dec_eq(v_i_4717_, v_stop_4718_);
if (v___x_4722_ == 0)
{
lean_object* v___x_4723_; lean_object* v___x_4724_; 
v___x_4723_ = lean_array_uget_borrowed(v_as_4716_, v_i_4717_);
lean_inc(v___x_4723_);
v___x_4724_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseRecInfo(v___x_4723_, v___y_4720_);
if (lean_obj_tag(v___x_4724_) == 0)
{
lean_object* v_a_4725_; lean_object* v_fst_4726_; lean_object* v_snd_4727_; size_t v___x_4728_; size_t v___x_4729_; 
v_a_4725_ = lean_ctor_get(v___x_4724_, 0);
lean_inc(v_a_4725_);
lean_dec_ref_known(v___x_4724_, 1);
v_fst_4726_ = lean_ctor_get(v_a_4725_, 0);
lean_inc(v_fst_4726_);
v_snd_4727_ = lean_ctor_get(v_a_4725_, 1);
lean_inc(v_snd_4727_);
lean_dec(v_a_4725_);
v___x_4728_ = ((size_t)1ULL);
v___x_4729_ = lean_usize_add(v_i_4717_, v___x_4728_);
v_i_4717_ = v___x_4729_;
v_b_4719_ = v_fst_4726_;
v___y_4720_ = v_snd_4727_;
goto _start;
}
else
{
return v___x_4724_;
}
}
else
{
lean_object* v___x_4731_; lean_object* v___x_4732_; 
v___x_4731_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4731_, 0, v_b_4719_);
lean_ctor_set(v___x_4731_, 1, v___y_4720_);
v___x_4732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4732_, 0, v___x_4731_);
return v___x_4732_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__0___boxed(lean_object* v_as_4733_, lean_object* v_i_4734_, lean_object* v_stop_4735_, lean_object* v_b_4736_, lean_object* v___y_4737_, lean_object* v___y_4738_){
_start:
{
size_t v_i_boxed_4739_; size_t v_stop_boxed_4740_; lean_object* v_res_4741_; 
v_i_boxed_4739_ = lean_unbox_usize(v_i_4734_);
lean_dec(v_i_4734_);
v_stop_boxed_4740_ = lean_unbox_usize(v_stop_4735_);
lean_dec(v_stop_4735_);
v_res_4741_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__0(v_as_4733_, v_i_boxed_4739_, v_stop_boxed_4740_, v_b_4736_, v___y_4737_);
lean_dec_ref(v_as_4733_);
return v_res_4741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__1(lean_object* v_as_4742_, size_t v_i_4743_, size_t v_stop_4744_, lean_object* v_b_4745_, lean_object* v___y_4746_){
_start:
{
uint8_t v___x_4748_; 
v___x_4748_ = lean_usize_dec_eq(v_i_4743_, v_stop_4744_);
if (v___x_4748_ == 0)
{
lean_object* v___x_4749_; lean_object* v___x_4750_; 
v___x_4749_ = lean_array_uget_borrowed(v_as_4742_, v_i_4743_);
lean_inc(v___x_4749_);
v___x_4750_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseCtorInfo(v___x_4749_, v___y_4746_);
if (lean_obj_tag(v___x_4750_) == 0)
{
lean_object* v_a_4751_; lean_object* v_fst_4752_; lean_object* v_snd_4753_; size_t v___x_4754_; size_t v___x_4755_; 
v_a_4751_ = lean_ctor_get(v___x_4750_, 0);
lean_inc(v_a_4751_);
lean_dec_ref_known(v___x_4750_, 1);
v_fst_4752_ = lean_ctor_get(v_a_4751_, 0);
lean_inc(v_fst_4752_);
v_snd_4753_ = lean_ctor_get(v_a_4751_, 1);
lean_inc(v_snd_4753_);
lean_dec(v_a_4751_);
v___x_4754_ = ((size_t)1ULL);
v___x_4755_ = lean_usize_add(v_i_4743_, v___x_4754_);
v_i_4743_ = v___x_4755_;
v_b_4745_ = v_fst_4752_;
v___y_4746_ = v_snd_4753_;
goto _start;
}
else
{
return v___x_4750_;
}
}
else
{
lean_object* v___x_4757_; lean_object* v___x_4758_; 
v___x_4757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4757_, 0, v_b_4745_);
lean_ctor_set(v___x_4757_, 1, v___y_4746_);
v___x_4758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4758_, 0, v___x_4757_);
return v___x_4758_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__1___boxed(lean_object* v_as_4759_, lean_object* v_i_4760_, lean_object* v_stop_4761_, lean_object* v_b_4762_, lean_object* v___y_4763_, lean_object* v___y_4764_){
_start:
{
size_t v_i_boxed_4765_; size_t v_stop_boxed_4766_; lean_object* v_res_4767_; 
v_i_boxed_4765_ = lean_unbox_usize(v_i_4760_);
lean_dec(v_i_4760_);
v_stop_boxed_4766_ = lean_unbox_usize(v_stop_4761_);
lean_dec(v_stop_4761_);
v_res_4767_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__1(v_as_4759_, v_i_boxed_4765_, v_stop_boxed_4766_, v_b_4762_, v___y_4763_);
lean_dec_ref(v_as_4759_);
return v_res_4767_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__2(lean_object* v_as_4768_, size_t v_i_4769_, size_t v_stop_4770_, lean_object* v_b_4771_, lean_object* v___y_4772_){
_start:
{
uint8_t v___x_4774_; 
v___x_4774_ = lean_usize_dec_eq(v_i_4769_, v_stop_4770_);
if (v___x_4774_ == 0)
{
lean_object* v___x_4775_; lean_object* v___x_4776_; 
v___x_4775_ = lean_array_uget_borrowed(v_as_4768_, v_i_4769_);
lean_inc(v___x_4775_);
v___x_4776_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo(v___x_4775_, v___y_4772_);
if (lean_obj_tag(v___x_4776_) == 0)
{
lean_object* v_a_4777_; lean_object* v_fst_4778_; lean_object* v_snd_4779_; size_t v___x_4780_; size_t v___x_4781_; 
v_a_4777_ = lean_ctor_get(v___x_4776_, 0);
lean_inc(v_a_4777_);
lean_dec_ref_known(v___x_4776_, 1);
v_fst_4778_ = lean_ctor_get(v_a_4777_, 0);
lean_inc(v_fst_4778_);
v_snd_4779_ = lean_ctor_get(v_a_4777_, 1);
lean_inc(v_snd_4779_);
lean_dec(v_a_4777_);
v___x_4780_ = ((size_t)1ULL);
v___x_4781_ = lean_usize_add(v_i_4769_, v___x_4780_);
v_i_4769_ = v___x_4781_;
v_b_4771_ = v_fst_4778_;
v___y_4772_ = v_snd_4779_;
goto _start;
}
else
{
return v___x_4776_;
}
}
else
{
lean_object* v___x_4783_; lean_object* v___x_4784_; 
v___x_4783_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4783_, 0, v_b_4771_);
lean_ctor_set(v___x_4783_, 1, v___y_4772_);
v___x_4784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4784_, 0, v___x_4783_);
return v___x_4784_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__2___boxed(lean_object* v_as_4785_, lean_object* v_i_4786_, lean_object* v_stop_4787_, lean_object* v_b_4788_, lean_object* v___y_4789_, lean_object* v___y_4790_){
_start:
{
size_t v_i_boxed_4791_; size_t v_stop_boxed_4792_; lean_object* v_res_4793_; 
v_i_boxed_4791_ = lean_unbox_usize(v_i_4786_);
lean_dec(v_i_4786_);
v_stop_boxed_4792_ = lean_unbox_usize(v_stop_4787_);
lean_dec(v_stop_4787_);
v_res_4793_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__2(v_as_4785_, v_i_boxed_4791_, v_stop_boxed_4792_, v_b_4788_, v___y_4789_);
lean_dec_ref(v_as_4785_);
return v_res_4793_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive(lean_object* v_data_4805_, lean_object* v_a_4806_){
_start:
{
lean_object* v___x_4811_; lean_object* v___x_4812_; 
v___x_4811_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__2));
v___x_4812_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_4805_, v___x_4811_);
if (lean_obj_tag(v___x_4812_) == 1)
{
lean_object* v_val_4813_; 
v_val_4813_ = lean_ctor_get(v___x_4812_, 0);
lean_inc(v_val_4813_);
lean_dec_ref_known(v___x_4812_, 1);
if (lean_obj_tag(v_val_4813_) == 4)
{
lean_object* v_elems_4814_; lean_object* v___x_4816_; uint8_t v_isShared_4817_; uint8_t v_isSharedCheck_4875_; 
v_elems_4814_ = lean_ctor_get(v_val_4813_, 0);
v_isSharedCheck_4875_ = !lean_is_exclusive(v_val_4813_);
if (v_isSharedCheck_4875_ == 0)
{
v___x_4816_ = v_val_4813_;
v_isShared_4817_ = v_isSharedCheck_4875_;
goto v_resetjp_4815_;
}
else
{
lean_inc(v_elems_4814_);
lean_dec(v_val_4813_);
v___x_4816_ = lean_box(0);
v_isShared_4817_ = v_isSharedCheck_4875_;
goto v_resetjp_4815_;
}
v_resetjp_4815_:
{
lean_object* v___x_4823_; lean_object* v___x_4824_; 
v___x_4823_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductInfo___closed__4));
v___x_4824_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_4805_, v___x_4823_);
if (lean_obj_tag(v___x_4824_) == 1)
{
lean_object* v_val_4825_; 
v_val_4825_ = lean_ctor_get(v___x_4824_, 0);
lean_inc(v_val_4825_);
lean_dec_ref_known(v___x_4824_, 1);
if (lean_obj_tag(v_val_4825_) == 4)
{
lean_object* v_elems_4826_; lean_object* v___x_4828_; uint8_t v_isShared_4829_; uint8_t v_isSharedCheck_4874_; 
lean_del_object(v___x_4816_);
v_elems_4826_ = lean_ctor_get(v_val_4825_, 0);
v_isSharedCheck_4874_ = !lean_is_exclusive(v_val_4825_);
if (v_isSharedCheck_4874_ == 0)
{
v___x_4828_ = v_val_4825_;
v_isShared_4829_ = v_isSharedCheck_4874_;
goto v_resetjp_4827_;
}
else
{
lean_inc(v_elems_4826_);
lean_dec(v_val_4825_);
v___x_4828_ = lean_box(0);
v_isShared_4829_ = v_isSharedCheck_4874_;
goto v_resetjp_4827_;
}
v_resetjp_4827_:
{
lean_object* v___x_4835_; lean_object* v___x_4836_; 
v___x_4835_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__7));
v___x_4836_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr_spec__0___redArg(v_data_4805_, v___x_4835_);
if (lean_obj_tag(v___x_4836_) == 1)
{
lean_object* v_val_4837_; 
v_val_4837_ = lean_ctor_get(v___x_4836_, 0);
lean_inc(v_val_4837_);
lean_dec_ref_known(v___x_4836_, 1);
if (lean_obj_tag(v_val_4837_) == 4)
{
lean_object* v_elems_4838_; lean_object* v___x_4840_; uint8_t v_isShared_4841_; uint8_t v_isSharedCheck_4873_; 
lean_del_object(v___x_4828_);
v_elems_4838_ = lean_ctor_get(v_val_4837_, 0);
v_isSharedCheck_4873_ = !lean_is_exclusive(v_val_4837_);
if (v_isSharedCheck_4873_ == 0)
{
v___x_4840_ = v_val_4837_;
v_isShared_4841_ = v_isSharedCheck_4873_;
goto v_resetjp_4839_;
}
else
{
lean_inc(v_elems_4838_);
lean_dec(v_val_4837_);
v___x_4840_ = lean_box(0);
v_isShared_4841_ = v_isSharedCheck_4873_;
goto v_resetjp_4839_;
}
v_resetjp_4839_:
{
lean_object* v___x_4842_; lean_object* v_snd_4844_; lean_object* v_snd_4856_; lean_object* v___x_4865_; uint8_t v___x_4866_; 
v___x_4842_ = lean_unsigned_to_nat(0u);
v___x_4865_ = lean_array_get_size(v_elems_4814_);
v___x_4866_ = lean_nat_dec_lt(v___x_4842_, v___x_4865_);
if (v___x_4866_ == 0)
{
lean_dec_ref(v_elems_4814_);
v_snd_4856_ = v_a_4806_;
goto v___jp_4855_;
}
else
{
lean_object* v___x_4867_; size_t v___x_4868_; size_t v___x_4869_; lean_object* v___x_4870_; 
v___x_4867_ = lean_box(0);
v___x_4868_ = ((size_t)0ULL);
v___x_4869_ = lean_usize_of_nat(v___x_4865_);
v___x_4870_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__2(v_elems_4814_, v___x_4868_, v___x_4869_, v___x_4867_, v_a_4806_);
lean_dec_ref(v_elems_4814_);
if (lean_obj_tag(v___x_4870_) == 0)
{
lean_object* v_a_4871_; lean_object* v_snd_4872_; 
v_a_4871_ = lean_ctor_get(v___x_4870_, 0);
lean_inc(v_a_4871_);
lean_dec_ref_known(v___x_4870_, 1);
v_snd_4872_ = lean_ctor_get(v_a_4871_, 1);
lean_inc(v_snd_4872_);
lean_dec(v_a_4871_);
v_snd_4856_ = v_snd_4872_;
goto v___jp_4855_;
}
else
{
lean_del_object(v___x_4840_);
lean_dec_ref(v_elems_4838_);
lean_dec_ref(v_elems_4826_);
return v___x_4870_;
}
}
v___jp_4843_:
{
lean_object* v___x_4845_; lean_object* v___x_4846_; uint8_t v___x_4847_; 
v___x_4845_ = lean_array_get_size(v_elems_4838_);
v___x_4846_ = lean_box(0);
v___x_4847_ = lean_nat_dec_lt(v___x_4842_, v___x_4845_);
if (v___x_4847_ == 0)
{
lean_object* v___x_4848_; lean_object* v___x_4850_; 
lean_dec_ref(v_elems_4838_);
v___x_4848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4848_, 0, v___x_4846_);
lean_ctor_set(v___x_4848_, 1, v_snd_4844_);
if (v_isShared_4841_ == 0)
{
lean_ctor_set_tag(v___x_4840_, 0);
lean_ctor_set(v___x_4840_, 0, v___x_4848_);
v___x_4850_ = v___x_4840_;
goto v_reusejp_4849_;
}
else
{
lean_object* v_reuseFailAlloc_4851_; 
v_reuseFailAlloc_4851_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4851_, 0, v___x_4848_);
v___x_4850_ = v_reuseFailAlloc_4851_;
goto v_reusejp_4849_;
}
v_reusejp_4849_:
{
return v___x_4850_;
}
}
else
{
size_t v___x_4852_; size_t v___x_4853_; lean_object* v___x_4854_; 
lean_del_object(v___x_4840_);
v___x_4852_ = ((size_t)0ULL);
v___x_4853_ = lean_usize_of_nat(v___x_4845_);
v___x_4854_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__0(v_elems_4838_, v___x_4852_, v___x_4853_, v___x_4846_, v_snd_4844_);
lean_dec_ref(v_elems_4838_);
return v___x_4854_;
}
}
v___jp_4855_:
{
lean_object* v___x_4857_; uint8_t v___x_4858_; 
v___x_4857_ = lean_array_get_size(v_elems_4826_);
v___x_4858_ = lean_nat_dec_lt(v___x_4842_, v___x_4857_);
if (v___x_4858_ == 0)
{
lean_dec_ref(v_elems_4826_);
v_snd_4844_ = v_snd_4856_;
goto v___jp_4843_;
}
else
{
lean_object* v___x_4859_; size_t v___x_4860_; size_t v___x_4861_; lean_object* v___x_4862_; 
v___x_4859_ = lean_box(0);
v___x_4860_ = ((size_t)0ULL);
v___x_4861_ = lean_usize_of_nat(v___x_4857_);
v___x_4862_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseInductive_spec__1(v_elems_4826_, v___x_4860_, v___x_4861_, v___x_4859_, v_snd_4856_);
lean_dec_ref(v_elems_4826_);
if (lean_obj_tag(v___x_4862_) == 0)
{
lean_object* v_a_4863_; lean_object* v_snd_4864_; 
v_a_4863_ = lean_ctor_get(v___x_4862_, 0);
lean_inc(v_a_4863_);
lean_dec_ref_known(v___x_4862_, 1);
v_snd_4864_ = lean_ctor_get(v_a_4863_, 1);
lean_inc(v_snd_4864_);
lean_dec(v_a_4863_);
v_snd_4844_ = v_snd_4864_;
goto v___jp_4843_;
}
else
{
lean_del_object(v___x_4840_);
lean_dec_ref(v_elems_4838_);
return v___x_4862_;
}
}
}
}
}
else
{
lean_dec(v_val_4837_);
lean_dec_ref(v_elems_4826_);
lean_dec_ref(v_elems_4814_);
lean_dec_ref(v_a_4806_);
goto v___jp_4830_;
}
}
else
{
lean_dec(v___x_4836_);
lean_dec_ref(v_elems_4826_);
lean_dec_ref(v_elems_4814_);
lean_dec_ref(v_a_4806_);
goto v___jp_4830_;
}
v___jp_4830_:
{
lean_object* v___x_4831_; lean_object* v___x_4833_; 
v___x_4831_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__6));
if (v_isShared_4829_ == 0)
{
lean_ctor_set_tag(v___x_4828_, 1);
lean_ctor_set(v___x_4828_, 0, v___x_4831_);
v___x_4833_ = v___x_4828_;
goto v_reusejp_4832_;
}
else
{
lean_object* v_reuseFailAlloc_4834_; 
v_reuseFailAlloc_4834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4834_, 0, v___x_4831_);
v___x_4833_ = v_reuseFailAlloc_4834_;
goto v_reusejp_4832_;
}
v_reusejp_4832_:
{
return v___x_4833_;
}
}
}
}
else
{
lean_dec(v_val_4825_);
lean_dec_ref(v_elems_4814_);
lean_dec_ref(v_a_4806_);
goto v___jp_4818_;
}
}
else
{
lean_dec(v___x_4824_);
lean_dec_ref(v_elems_4814_);
lean_dec_ref(v_a_4806_);
goto v___jp_4818_;
}
v___jp_4818_:
{
lean_object* v___x_4819_; lean_object* v___x_4821_; 
v___x_4819_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__4));
if (v_isShared_4817_ == 0)
{
lean_ctor_set_tag(v___x_4816_, 1);
lean_ctor_set(v___x_4816_, 0, v___x_4819_);
v___x_4821_ = v___x_4816_;
goto v_reusejp_4820_;
}
else
{
lean_object* v_reuseFailAlloc_4822_; 
v_reuseFailAlloc_4822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4822_, 0, v___x_4819_);
v___x_4821_ = v_reuseFailAlloc_4822_;
goto v_reusejp_4820_;
}
v_reusejp_4820_:
{
return v___x_4821_;
}
}
}
}
else
{
lean_dec(v_val_4813_);
lean_dec_ref(v_a_4806_);
goto v___jp_4808_;
}
}
else
{
lean_dec(v___x_4812_);
lean_dec_ref(v_a_4806_);
goto v___jp_4808_;
}
v___jp_4808_:
{
lean_object* v___x_4809_; lean_object* v___x_4810_; 
v___x_4809_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___closed__1));
v___x_4810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4810_, 0, v___x_4809_);
return v___x_4810_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive___boxed(lean_object* v_data_4876_, lean_object* v_a_4877_, lean_object* v_a_4878_){
_start:
{
lean_object* v_res_4879_; 
v_res_4879_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive(v_data_4876_, v_a_4877_);
lean_dec(v_data_4876_);
return v_res_4879_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__3(lean_object* v_init_4880_, lean_object* v_x_4881_){
_start:
{
if (lean_obj_tag(v_x_4881_) == 0)
{
lean_object* v_k_4882_; lean_object* v_v_4883_; lean_object* v_l_4884_; lean_object* v_r_4885_; lean_object* v___x_4886_; lean_object* v___x_4887_; lean_object* v___x_4888_; 
v_k_4882_ = lean_ctor_get(v_x_4881_, 1);
v_v_4883_ = lean_ctor_get(v_x_4881_, 2);
v_l_4884_ = lean_ctor_get(v_x_4881_, 3);
v_r_4885_ = lean_ctor_get(v_x_4881_, 4);
v___x_4886_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__3(v_init_4880_, v_r_4885_);
lean_inc(v_v_4883_);
lean_inc(v_k_4882_);
v___x_4887_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4887_, 0, v_k_4882_);
lean_ctor_set(v___x_4887_, 1, v_v_4883_);
v___x_4888_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4888_, 0, v___x_4887_);
lean_ctor_set(v___x_4888_, 1, v___x_4886_);
v_init_4880_ = v___x_4888_;
v_x_4881_ = v_l_4884_;
goto _start;
}
else
{
return v_init_4880_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__3___boxed(lean_object* v_init_4890_, lean_object* v_x_4891_){
_start:
{
lean_object* v_res_4892_; 
v_res_4892_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__3(v_init_4890_, v_x_4891_);
lean_dec(v_x_4891_);
return v_res_4892_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(lean_object* v_m_4893_, lean_object* v_a_4894_){
_start:
{
lean_object* v_buckets_4895_; lean_object* v___x_4896_; uint64_t v___x_4897_; uint64_t v___x_4898_; uint64_t v___x_4899_; uint64_t v_fold_4900_; uint64_t v___x_4901_; uint64_t v___x_4902_; uint64_t v___x_4903_; size_t v___x_4904_; size_t v___x_4905_; size_t v___x_4906_; size_t v___x_4907_; size_t v___x_4908_; lean_object* v___x_4909_; uint8_t v___x_4910_; 
v_buckets_4895_ = lean_ctor_get(v_m_4893_, 1);
v___x_4896_ = lean_array_get_size(v_buckets_4895_);
v___x_4897_ = lean_uint64_of_nat(v_a_4894_);
v___x_4898_ = 32ULL;
v___x_4899_ = lean_uint64_shift_right(v___x_4897_, v___x_4898_);
v_fold_4900_ = lean_uint64_xor(v___x_4897_, v___x_4899_);
v___x_4901_ = 16ULL;
v___x_4902_ = lean_uint64_shift_right(v_fold_4900_, v___x_4901_);
v___x_4903_ = lean_uint64_xor(v_fold_4900_, v___x_4902_);
v___x_4904_ = lean_uint64_to_usize(v___x_4903_);
v___x_4905_ = lean_usize_of_nat(v___x_4896_);
v___x_4906_ = ((size_t)1ULL);
v___x_4907_ = lean_usize_sub(v___x_4905_, v___x_4906_);
v___x_4908_ = lean_usize_land(v___x_4904_, v___x_4907_);
v___x_4909_ = lean_array_uget_borrowed(v_buckets_4895_, v___x_4908_);
v___x_4910_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0_spec__0___redArg(v_a_4894_, v___x_4909_);
return v___x_4910_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg___boxed(lean_object* v_m_4911_, lean_object* v_a_4912_){
_start:
{
uint8_t v_res_4913_; lean_object* v_r_4914_; 
v_res_4913_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_m_4911_, v_a_4912_);
lean_dec(v_a_4912_);
lean_dec_ref(v_m_4911_);
v_r_4914_ = lean_box(v_res_4913_);
return v_r_4914_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1(lean_object* v_x_4916_, lean_object* v_x_4917_){
_start:
{
if (lean_obj_tag(v_x_4917_) == 0)
{
return v_x_4916_;
}
else
{
lean_object* v_head_4918_; lean_object* v_tail_4919_; lean_object* v___x_4920_; lean_object* v___x_4921_; lean_object* v___x_4922_; 
v_head_4918_ = lean_ctor_get(v_x_4917_, 0);
v_tail_4919_ = lean_ctor_get(v_x_4917_, 1);
v___x_4920_ = ((lean_object*)(l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1___closed__0));
v___x_4921_ = lean_string_append(v_x_4916_, v___x_4920_);
v___x_4922_ = lean_string_append(v___x_4921_, v_head_4918_);
v_x_4916_ = v___x_4922_;
v_x_4917_ = v_tail_4919_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1___boxed(lean_object* v_x_4924_, lean_object* v_x_4925_){
_start:
{
lean_object* v_res_4926_; 
v_res_4926_ = l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1(v_x_4924_, v_x_4925_);
lean_dec(v_x_4925_);
return v_res_4926_;
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1(lean_object* v_x_4930_){
_start:
{
if (lean_obj_tag(v_x_4930_) == 0)
{
lean_object* v___x_4931_; 
v___x_4931_ = ((lean_object*)(l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__0));
return v___x_4931_;
}
else
{
lean_object* v_tail_4932_; 
v_tail_4932_ = lean_ctor_get(v_x_4930_, 1);
if (lean_obj_tag(v_tail_4932_) == 0)
{
lean_object* v_head_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v___x_4937_; 
v_head_4933_ = lean_ctor_get(v_x_4930_, 0);
v___x_4934_ = ((lean_object*)(l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__1));
v___x_4935_ = lean_string_append(v___x_4934_, v_head_4933_);
v___x_4936_ = ((lean_object*)(l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__2));
v___x_4937_ = lean_string_append(v___x_4935_, v___x_4936_);
return v___x_4937_;
}
else
{
lean_object* v_head_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; lean_object* v___x_4941_; uint32_t v___x_4942_; lean_object* v___x_4943_; 
v_head_4938_ = lean_ctor_get(v_x_4930_, 0);
v___x_4939_ = ((lean_object*)(l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___closed__1));
v___x_4940_ = lean_string_append(v___x_4939_, v_head_4938_);
v___x_4941_ = l_List_foldl___at___00List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1_spec__1(v___x_4940_, v_tail_4932_);
v___x_4942_ = 93;
v___x_4943_ = lean_string_push(v___x_4941_, v___x_4942_);
return v___x_4943_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1___boxed(lean_object* v_x_4944_){
_start:
{
lean_object* v_res_4945_; 
v_res_4945_ = l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1(v_x_4944_);
lean_dec(v_x_4944_);
return v_res_4945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__0(lean_object* v_init_4946_, lean_object* v_x_4947_){
_start:
{
if (lean_obj_tag(v_x_4947_) == 0)
{
lean_object* v_k_4948_; lean_object* v_l_4949_; lean_object* v_r_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; 
v_k_4948_ = lean_ctor_get(v_x_4947_, 1);
v_l_4949_ = lean_ctor_get(v_x_4947_, 3);
v_r_4950_ = lean_ctor_get(v_x_4947_, 4);
v___x_4951_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__0(v_init_4946_, v_r_4950_);
lean_inc(v_k_4948_);
v___x_4952_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4952_, 0, v_k_4948_);
lean_ctor_set(v___x_4952_, 1, v___x_4951_);
v_init_4946_ = v___x_4952_;
v_x_4947_ = v_l_4949_;
goto _start;
}
else
{
return v_init_4946_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__0___boxed(lean_object* v_init_4954_, lean_object* v_x_4955_){
_start:
{
lean_object* v_res_4956_; 
v_res_4956_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__0(v_init_4954_, v_x_4955_);
lean_dec(v_x_4955_);
return v_res_4956_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem(lean_object* v_line_4982_, lean_object* v_a_4983_){
_start:
{
lean_object* v___x_4985_; 
v___x_4985_ = l_Lean_Json_parse(v_line_4982_);
if (lean_obj_tag(v___x_4985_) == 0)
{
lean_object* v_a_4986_; lean_object* v___x_4988_; uint8_t v_isShared_4989_; uint8_t v_isSharedCheck_4996_; 
lean_dec_ref(v_a_4983_);
v_a_4986_ = lean_ctor_get(v___x_4985_, 0);
v_isSharedCheck_4996_ = !lean_is_exclusive(v___x_4985_);
if (v_isSharedCheck_4996_ == 0)
{
v___x_4988_ = v___x_4985_;
v_isShared_4989_ = v_isSharedCheck_4996_;
goto v_resetjp_4987_;
}
else
{
lean_inc(v_a_4986_);
lean_dec(v___x_4985_);
v___x_4988_ = lean_box(0);
v_isShared_4989_ = v_isSharedCheck_4996_;
goto v_resetjp_4987_;
}
v_resetjp_4987_:
{
lean_object* v___x_4990_; lean_object* v___x_4991_; lean_object* v___x_4993_; 
v___x_4990_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__0));
v___x_4991_ = lean_string_append(v___x_4990_, v_a_4986_);
lean_dec(v_a_4986_);
if (v_isShared_4989_ == 0)
{
lean_ctor_set_tag(v___x_4988_, 18);
lean_ctor_set(v___x_4988_, 0, v___x_4991_);
v___x_4993_ = v___x_4988_;
goto v_reusejp_4992_;
}
else
{
lean_object* v_reuseFailAlloc_4995_; 
v_reuseFailAlloc_4995_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4995_, 0, v___x_4991_);
v___x_4993_ = v_reuseFailAlloc_4995_;
goto v_reusejp_4992_;
}
v_reusejp_4992_:
{
lean_object* v___x_4994_; 
v___x_4994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4994_, 0, v___x_4993_);
return v___x_4994_;
}
}
}
else
{
lean_object* v_a_4997_; lean_object* v___x_4999_; uint8_t v_isShared_5000_; uint8_t v_isSharedCheck_6105_; 
v_a_4997_ = lean_ctor_get(v___x_4985_, 0);
v_isSharedCheck_6105_ = !lean_is_exclusive(v___x_4985_);
if (v_isSharedCheck_6105_ == 0)
{
v___x_4999_ = v___x_4985_;
v_isShared_5000_ = v_isSharedCheck_6105_;
goto v_resetjp_4998_;
}
else
{
lean_inc(v_a_4997_);
lean_dec(v___x_4985_);
v___x_4999_ = lean_box(0);
v_isShared_5000_ = v_isSharedCheck_6105_;
goto v_resetjp_4998_;
}
v_resetjp_4998_:
{
if (lean_obj_tag(v_a_4997_) == 5)
{
lean_object* v_kvPairs_5001_; lean_object* v___x_5003_; uint8_t v_isShared_5004_; uint8_t v_isSharedCheck_6100_; 
v_kvPairs_5001_ = lean_ctor_get(v_a_4997_, 0);
v_isSharedCheck_6100_ = !lean_is_exclusive(v_a_4997_);
if (v_isSharedCheck_6100_ == 0)
{
v___x_5003_ = v_a_4997_;
v_isShared_5004_ = v_isSharedCheck_6100_;
goto v_resetjp_5002_;
}
else
{
lean_inc(v_kvPairs_5001_);
lean_dec(v_a_4997_);
v___x_5003_ = lean_box(0);
v_isShared_5004_ = v_isSharedCheck_6100_;
goto v_resetjp_5002_;
}
v_resetjp_5002_:
{
lean_object* v_fst_5018_; lean_object* v_snd_5019_; lean_object* v_tail_5020_; lean_object* v_head_6052_; lean_object* v_tail_6053_; lean_object* v___x_6056_; lean_object* v___x_6057_; 
v___x_6056_ = lean_box(0);
v___x_6057_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__3(v___x_6056_, v_kvPairs_5001_);
if (lean_obj_tag(v___x_6057_) == 1)
{
lean_object* v_tail_6058_; 
v_tail_6058_ = lean_ctor_get(v___x_6057_, 1);
lean_inc(v_tail_6058_);
if (lean_obj_tag(v_tail_6058_) == 1)
{
lean_object* v_head_6059_; lean_object* v_head_6060_; lean_object* v_tail_6061_; lean_object* v_fst_6062_; lean_object* v_snd_6063_; lean_object* v___x_6064_; uint8_t v___x_6065_; 
v_head_6059_ = lean_ctor_get(v_tail_6058_, 0);
v_head_6060_ = lean_ctor_get(v___x_6057_, 0);
lean_inc(v_head_6060_);
lean_dec_ref_known(v___x_6057_, 2);
v_tail_6061_ = lean_ctor_get(v_tail_6058_, 1);
v_fst_6062_ = lean_ctor_get(v_head_6059_, 0);
v_snd_6063_ = lean_ctor_get(v_head_6059_, 1);
v___x_6064_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__1));
v___x_6065_ = lean_string_dec_eq(v_fst_6062_, v___x_6064_);
if (v___x_6065_ == 0)
{
lean_object* v___x_6066_; uint8_t v___x_6067_; 
v___x_6066_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__3));
v___x_6067_ = lean_string_dec_eq(v_fst_6062_, v___x_6066_);
if (v___x_6067_ == 0)
{
lean_object* v___x_6068_; uint8_t v___x_6069_; 
v___x_6068_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__2));
v___x_6069_ = lean_string_dec_eq(v_fst_6062_, v___x_6068_);
if (v___x_6069_ == 0)
{
v_head_6052_ = v_head_6060_;
v_tail_6053_ = v_tail_6058_;
goto v___jp_6051_;
}
else
{
if (lean_obj_tag(v_tail_6061_) == 0)
{
lean_object* v___x_6071_; uint8_t v_isShared_6072_; uint8_t v_isSharedCheck_6076_; 
lean_inc(v_tail_6061_);
lean_inc(v_snd_6063_);
v_isSharedCheck_6076_ = !lean_is_exclusive(v_tail_6058_);
if (v_isSharedCheck_6076_ == 0)
{
lean_object* v_unused_6077_; lean_object* v_unused_6078_; 
v_unused_6077_ = lean_ctor_get(v_tail_6058_, 1);
lean_dec(v_unused_6077_);
v_unused_6078_ = lean_ctor_get(v_tail_6058_, 0);
lean_dec(v_unused_6078_);
v___x_6071_ = v_tail_6058_;
v_isShared_6072_ = v_isSharedCheck_6076_;
goto v_resetjp_6070_;
}
else
{
lean_dec(v_tail_6058_);
v___x_6071_ = lean_box(0);
v_isShared_6072_ = v_isSharedCheck_6076_;
goto v_resetjp_6070_;
}
v_resetjp_6070_:
{
lean_object* v___x_6074_; 
if (v_isShared_6072_ == 0)
{
lean_ctor_set(v___x_6071_, 0, v_head_6060_);
v___x_6074_ = v___x_6071_;
goto v_reusejp_6073_;
}
else
{
lean_object* v_reuseFailAlloc_6075_; 
v_reuseFailAlloc_6075_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6075_, 0, v_head_6060_);
lean_ctor_set(v_reuseFailAlloc_6075_, 1, v_tail_6061_);
v___x_6074_ = v_reuseFailAlloc_6075_;
goto v_reusejp_6073_;
}
v_reusejp_6073_:
{
v_fst_5018_ = v___x_6068_;
v_snd_5019_ = v_snd_6063_;
v_tail_5020_ = v___x_6074_;
goto v___jp_5017_;
}
}
}
else
{
v_head_6052_ = v_head_6060_;
v_tail_6053_ = v_tail_6058_;
goto v___jp_6051_;
}
}
}
else
{
if (lean_obj_tag(v_tail_6061_) == 0)
{
lean_object* v___x_6080_; uint8_t v_isShared_6081_; uint8_t v_isSharedCheck_6085_; 
lean_inc(v_tail_6061_);
lean_inc(v_snd_6063_);
v_isSharedCheck_6085_ = !lean_is_exclusive(v_tail_6058_);
if (v_isSharedCheck_6085_ == 0)
{
lean_object* v_unused_6086_; lean_object* v_unused_6087_; 
v_unused_6086_ = lean_ctor_get(v_tail_6058_, 1);
lean_dec(v_unused_6086_);
v_unused_6087_ = lean_ctor_get(v_tail_6058_, 0);
lean_dec(v_unused_6087_);
v___x_6080_ = v_tail_6058_;
v_isShared_6081_ = v_isSharedCheck_6085_;
goto v_resetjp_6079_;
}
else
{
lean_dec(v_tail_6058_);
v___x_6080_ = lean_box(0);
v_isShared_6081_ = v_isSharedCheck_6085_;
goto v_resetjp_6079_;
}
v_resetjp_6079_:
{
lean_object* v___x_6083_; 
if (v_isShared_6081_ == 0)
{
lean_ctor_set(v___x_6080_, 0, v_head_6060_);
v___x_6083_ = v___x_6080_;
goto v_reusejp_6082_;
}
else
{
lean_object* v_reuseFailAlloc_6084_; 
v_reuseFailAlloc_6084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6084_, 0, v_head_6060_);
lean_ctor_set(v_reuseFailAlloc_6084_, 1, v_tail_6061_);
v___x_6083_ = v_reuseFailAlloc_6084_;
goto v_reusejp_6082_;
}
v_reusejp_6082_:
{
v_fst_5018_ = v___x_6066_;
v_snd_5019_ = v_snd_6063_;
v_tail_5020_ = v___x_6083_;
goto v___jp_5017_;
}
}
}
else
{
v_head_6052_ = v_head_6060_;
v_tail_6053_ = v_tail_6058_;
goto v___jp_6051_;
}
}
}
else
{
if (lean_obj_tag(v_tail_6061_) == 0)
{
lean_object* v___x_6089_; uint8_t v_isShared_6090_; uint8_t v_isSharedCheck_6094_; 
lean_inc(v_tail_6061_);
lean_inc(v_snd_6063_);
v_isSharedCheck_6094_ = !lean_is_exclusive(v_tail_6058_);
if (v_isSharedCheck_6094_ == 0)
{
lean_object* v_unused_6095_; lean_object* v_unused_6096_; 
v_unused_6095_ = lean_ctor_get(v_tail_6058_, 1);
lean_dec(v_unused_6095_);
v_unused_6096_ = lean_ctor_get(v_tail_6058_, 0);
lean_dec(v_unused_6096_);
v___x_6089_ = v_tail_6058_;
v_isShared_6090_ = v_isSharedCheck_6094_;
goto v_resetjp_6088_;
}
else
{
lean_dec(v_tail_6058_);
v___x_6089_ = lean_box(0);
v_isShared_6090_ = v_isSharedCheck_6094_;
goto v_resetjp_6088_;
}
v_resetjp_6088_:
{
lean_object* v___x_6092_; 
if (v_isShared_6090_ == 0)
{
lean_ctor_set(v___x_6089_, 0, v_head_6060_);
v___x_6092_ = v___x_6089_;
goto v_reusejp_6091_;
}
else
{
lean_object* v_reuseFailAlloc_6093_; 
v_reuseFailAlloc_6093_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6093_, 0, v_head_6060_);
lean_ctor_set(v_reuseFailAlloc_6093_, 1, v_tail_6061_);
v___x_6092_ = v_reuseFailAlloc_6093_;
goto v_reusejp_6091_;
}
v_reusejp_6091_:
{
v_fst_5018_ = v___x_6064_;
v_snd_5019_ = v_snd_6063_;
v_tail_5020_ = v___x_6092_;
goto v___jp_5017_;
}
}
}
else
{
v_head_6052_ = v_head_6060_;
v_tail_6053_ = v_tail_6058_;
goto v___jp_6051_;
}
}
}
else
{
lean_object* v_head_6097_; 
v_head_6097_ = lean_ctor_get(v___x_6057_, 0);
lean_inc(v_head_6097_);
lean_dec_ref_known(v___x_6057_, 2);
v_head_6052_ = v_head_6097_;
v_tail_6053_ = v_tail_6058_;
goto v___jp_6051_;
}
}
else
{
if (lean_obj_tag(v___x_6057_) == 1)
{
lean_object* v_head_6098_; lean_object* v_tail_6099_; 
v_head_6098_ = lean_ctor_get(v___x_6057_, 0);
lean_inc(v_head_6098_);
v_tail_6099_ = lean_ctor_get(v___x_6057_, 1);
lean_inc(v_tail_6099_);
lean_dec_ref_known(v___x_6057_, 2);
v_head_6052_ = v_head_6098_;
v_tail_6053_ = v_tail_6099_;
goto v___jp_6051_;
}
else
{
lean_dec(v___x_6057_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
v___jp_5005_:
{
lean_object* v___x_5006_; lean_object* v___x_5007_; lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v___x_5012_; 
v___x_5006_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__0));
v___x_5007_ = lean_box(0);
v___x_5008_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__0(v___x_5007_, v_kvPairs_5001_);
lean_dec(v_kvPairs_5001_);
v___x_5009_ = l_List_toString___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__1(v___x_5008_);
lean_dec(v___x_5008_);
v___x_5010_ = lean_string_append(v___x_5006_, v___x_5009_);
lean_dec_ref(v___x_5009_);
if (v_isShared_5004_ == 0)
{
lean_ctor_set_tag(v___x_5003_, 18);
lean_ctor_set(v___x_5003_, 0, v___x_5010_);
v___x_5012_ = v___x_5003_;
goto v_reusejp_5011_;
}
else
{
lean_object* v_reuseFailAlloc_5016_; 
v_reuseFailAlloc_5016_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5016_, 0, v___x_5010_);
v___x_5012_ = v_reuseFailAlloc_5016_;
goto v_reusejp_5011_;
}
v_reusejp_5011_:
{
lean_object* v___x_5014_; 
if (v_isShared_5000_ == 0)
{
lean_ctor_set(v___x_4999_, 0, v___x_5012_);
v___x_5014_ = v___x_4999_;
goto v_reusejp_5013_;
}
else
{
lean_object* v_reuseFailAlloc_5015_; 
v_reuseFailAlloc_5015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5015_, 0, v___x_5012_);
v___x_5014_ = v_reuseFailAlloc_5015_;
goto v_reusejp_5013_;
}
v_reusejp_5013_:
{
return v___x_5014_;
}
}
}
v___jp_5017_:
{
lean_object* v___x_5021_; uint8_t v___x_5022_; 
v___x_5021_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__1));
v___x_5022_ = lean_string_dec_eq(v_fst_5018_, v___x_5021_);
if (v___x_5022_ == 0)
{
lean_object* v___x_5023_; uint8_t v___x_5024_; 
v___x_5023_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__2));
v___x_5024_ = lean_string_dec_eq(v_fst_5018_, v___x_5023_);
if (v___x_5024_ == 0)
{
lean_object* v___x_5025_; uint8_t v___x_5026_; 
v___x_5025_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__3));
v___x_5026_ = lean_string_dec_eq(v_fst_5018_, v___x_5025_);
if (v___x_5026_ == 0)
{
lean_object* v___x_5027_; uint8_t v___x_5028_; 
v___x_5027_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__4));
v___x_5028_ = lean_string_dec_eq(v_fst_5018_, v___x_5027_);
if (v___x_5028_ == 0)
{
lean_object* v___x_5029_; uint8_t v___x_5030_; 
v___x_5029_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__5));
v___x_5030_ = lean_string_dec_eq(v_fst_5018_, v___x_5029_);
if (v___x_5030_ == 0)
{
lean_object* v___x_5031_; uint8_t v___x_5032_; 
v___x_5031_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__6));
v___x_5032_ = lean_string_dec_eq(v_fst_5018_, v___x_5031_);
if (v___x_5032_ == 0)
{
lean_object* v___x_5033_; uint8_t v___x_5034_; 
v___x_5033_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo___closed__9));
v___x_5034_ = lean_string_dec_eq(v_fst_5018_, v___x_5033_);
if (v___x_5034_ == 0)
{
lean_object* v___x_5035_; uint8_t v___x_5036_; 
v___x_5035_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__7));
v___x_5036_ = lean_string_dec_eq(v_fst_5018_, v___x_5035_);
if (v___x_5036_ == 0)
{
lean_object* v___x_5037_; uint8_t v___x_5038_; 
v___x_5037_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__8));
v___x_5038_ = lean_string_dec_eq(v_fst_5018_, v___x_5037_);
lean_dec_ref(v_fst_5018_);
if (v___x_5038_ == 0)
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
else
{
if (lean_obj_tag(v_snd_5019_) == 5)
{
if (lean_obj_tag(v_tail_5020_) == 0)
{
lean_object* v_kvPairs_5039_; lean_object* v___x_5040_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v_kvPairs_5039_ = lean_ctor_get(v_snd_5019_, 0);
lean_inc(v_kvPairs_5039_);
lean_dec_ref_known(v_snd_5019_, 1);
v___x_5040_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseInductive(v_kvPairs_5039_, v_a_4983_);
lean_dec(v_kvPairs_5039_);
return v___x_5040_;
}
else
{
lean_dec_ref_known(v_snd_5019_, 1);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 5)
{
if (lean_obj_tag(v_tail_5020_) == 0)
{
lean_object* v_kvPairs_5041_; lean_object* v___x_5042_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v_kvPairs_5041_ = lean_ctor_get(v_snd_5019_, 0);
lean_inc(v_kvPairs_5041_);
lean_dec_ref_known(v_snd_5019_, 1);
v___x_5042_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseQuotInfo(v_kvPairs_5041_, v_a_4983_);
lean_dec(v_kvPairs_5041_);
return v___x_5042_;
}
else
{
lean_dec_ref_known(v_snd_5019_, 1);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 5)
{
if (lean_obj_tag(v_tail_5020_) == 0)
{
lean_object* v_kvPairs_5043_; lean_object* v___x_5044_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v_kvPairs_5043_ = lean_ctor_get(v_snd_5019_, 0);
lean_inc(v_kvPairs_5043_);
lean_dec_ref_known(v_snd_5019_, 1);
v___x_5044_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseOpaqueInfo(v_kvPairs_5043_, v_a_4983_);
lean_dec(v_kvPairs_5043_);
return v___x_5044_;
}
else
{
lean_dec_ref_known(v_snd_5019_, 1);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 5)
{
if (lean_obj_tag(v_tail_5020_) == 0)
{
lean_object* v_kvPairs_5045_; lean_object* v___x_5046_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v_kvPairs_5045_ = lean_ctor_get(v_snd_5019_, 0);
lean_inc(v_kvPairs_5045_);
lean_dec_ref_known(v_snd_5019_, 1);
v___x_5046_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseThmInfo(v_kvPairs_5045_, v_a_4983_);
lean_dec(v_kvPairs_5045_);
return v___x_5046_;
}
else
{
lean_dec_ref_known(v_snd_5019_, 1);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 5)
{
if (lean_obj_tag(v_tail_5020_) == 0)
{
lean_object* v_kvPairs_5047_; lean_object* v___x_5048_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v_kvPairs_5047_ = lean_ctor_get(v_snd_5019_, 0);
lean_inc(v_kvPairs_5047_);
lean_dec_ref_known(v_snd_5019_, 1);
v___x_5048_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseDefnInfo(v_kvPairs_5047_, v_a_4983_);
lean_dec(v_kvPairs_5047_);
return v___x_5048_;
}
else
{
lean_dec_ref_known(v_snd_5019_, 1);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 5)
{
if (lean_obj_tag(v_tail_5020_) == 0)
{
lean_object* v_kvPairs_5049_; lean_object* v___x_5050_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v_kvPairs_5049_ = lean_ctor_get(v_snd_5019_, 0);
lean_inc(v_kvPairs_5049_);
lean_dec_ref_known(v_snd_5019_, 1);
v___x_5050_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseAxiomInfo(v_kvPairs_5049_, v_a_4983_);
lean_dec(v_kvPairs_5049_);
return v___x_5050_;
}
else
{
lean_dec_ref_known(v_snd_5019_, 1);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 2)
{
lean_object* v_n_5051_; lean_object* v___x_5053_; uint8_t v_isShared_5054_; uint8_t v_isSharedCheck_5682_; 
v_n_5051_ = lean_ctor_get(v_snd_5019_, 0);
v_isSharedCheck_5682_ = !lean_is_exclusive(v_snd_5019_);
if (v_isSharedCheck_5682_ == 0)
{
v___x_5053_ = v_snd_5019_;
v_isShared_5054_ = v_isSharedCheck_5682_;
goto v_resetjp_5052_;
}
else
{
lean_inc(v_n_5051_);
lean_dec(v_snd_5019_);
v___x_5053_ = lean_box(0);
v_isShared_5054_ = v_isSharedCheck_5682_;
goto v_resetjp_5052_;
}
v_resetjp_5052_:
{
lean_object* v_mantissa_5055_; lean_object* v_exponent_5056_; lean_object* v_natZero_5057_; lean_object* v_intZero_5058_; uint8_t v_isNeg_5059_; 
v_mantissa_5055_ = lean_ctor_get(v_n_5051_, 0);
lean_inc(v_mantissa_5055_);
v_exponent_5056_ = lean_ctor_get(v_n_5051_, 1);
lean_inc(v_exponent_5056_);
lean_dec_ref(v_n_5051_);
v_natZero_5057_ = lean_unsigned_to_nat(0u);
v_intZero_5058_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_5059_ = lean_int_dec_lt(v_mantissa_5055_, v_intZero_5058_);
if (v_isNeg_5059_ == 0)
{
uint8_t v___x_5060_; 
v___x_5060_ = lean_nat_dec_eq(v_exponent_5056_, v_natZero_5057_);
lean_dec(v_exponent_5056_);
if (v___x_5060_ == 0)
{
lean_dec(v_mantissa_5055_);
lean_del_object(v___x_5053_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
else
{
if (lean_obj_tag(v_tail_5020_) == 1)
{
lean_object* v_head_5061_; lean_object* v_tail_5062_; lean_object* v_fst_5063_; lean_object* v_snd_5064_; lean_object* v_a_5065_; lean_object* v___x_5066_; uint8_t v___x_5067_; 
v_head_5061_ = lean_ctor_get(v_tail_5020_, 0);
lean_inc(v_head_5061_);
v_tail_5062_ = lean_ctor_get(v_tail_5020_, 1);
lean_inc(v_tail_5062_);
lean_dec_ref_known(v_tail_5020_, 2);
v_fst_5063_ = lean_ctor_get(v_head_5061_, 0);
lean_inc(v_fst_5063_);
v_snd_5064_ = lean_ctor_get(v_head_5061_, 1);
lean_inc(v_snd_5064_);
lean_dec(v_head_5061_);
v_a_5065_ = lean_nat_abs(v_mantissa_5055_);
lean_dec(v_mantissa_5055_);
v___x_5066_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__9));
v___x_5067_ = lean_string_dec_eq(v_fst_5063_, v___x_5066_);
if (v___x_5067_ == 0)
{
lean_object* v___x_5068_; uint8_t v___x_5069_; 
v___x_5068_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__10));
v___x_5069_ = lean_string_dec_eq(v_fst_5063_, v___x_5068_);
if (v___x_5069_ == 0)
{
lean_object* v___x_5070_; uint8_t v___x_5071_; 
v___x_5070_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__11));
v___x_5071_ = lean_string_dec_eq(v_fst_5063_, v___x_5070_);
if (v___x_5071_ == 0)
{
lean_object* v___x_5072_; uint8_t v___x_5073_; 
v___x_5072_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__12));
v___x_5073_ = lean_string_dec_eq(v_fst_5063_, v___x_5072_);
if (v___x_5073_ == 0)
{
lean_object* v___x_5074_; uint8_t v___x_5075_; 
v___x_5074_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__13));
v___x_5075_ = lean_string_dec_eq(v_fst_5063_, v___x_5074_);
if (v___x_5075_ == 0)
{
lean_object* v___x_5076_; uint8_t v___x_5077_; 
v___x_5076_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__14));
v___x_5077_ = lean_string_dec_eq(v_fst_5063_, v___x_5076_);
if (v___x_5077_ == 0)
{
lean_object* v___x_5078_; uint8_t v___x_5079_; 
v___x_5078_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__15));
v___x_5079_ = lean_string_dec_eq(v_fst_5063_, v___x_5078_);
if (v___x_5079_ == 0)
{
lean_object* v___x_5080_; uint8_t v___x_5081_; 
v___x_5080_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__16));
v___x_5081_ = lean_string_dec_eq(v_fst_5063_, v___x_5080_);
if (v___x_5081_ == 0)
{
lean_object* v___x_5082_; uint8_t v___x_5083_; 
v___x_5082_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__17));
v___x_5083_ = lean_string_dec_eq(v_fst_5063_, v___x_5082_);
if (v___x_5083_ == 0)
{
lean_object* v___x_5084_; uint8_t v___x_5085_; 
v___x_5084_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__18));
v___x_5085_ = lean_string_dec_eq(v_fst_5063_, v___x_5084_);
if (v___x_5085_ == 0)
{
lean_object* v___x_5086_; uint8_t v___x_5087_; 
v___x_5086_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__19));
v___x_5087_ = lean_string_dec_eq(v_fst_5063_, v___x_5086_);
lean_dec(v_fst_5063_);
if (v___x_5087_ == 0)
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
else
{
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5088_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5088_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprMdata(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5088_) == 0)
{
lean_object* v_a_5089_; lean_object* v___x_5091_; uint8_t v_isShared_5092_; uint8_t v_isSharedCheck_5133_; 
v_a_5089_ = lean_ctor_get(v___x_5088_, 0);
v_isSharedCheck_5133_ = !lean_is_exclusive(v___x_5088_);
if (v_isSharedCheck_5133_ == 0)
{
v___x_5091_ = v___x_5088_;
v_isShared_5092_ = v_isSharedCheck_5133_;
goto v_resetjp_5090_;
}
else
{
lean_inc(v_a_5089_);
lean_dec(v___x_5088_);
v___x_5091_ = lean_box(0);
v_isShared_5092_ = v_isSharedCheck_5133_;
goto v_resetjp_5090_;
}
v_resetjp_5090_:
{
lean_object* v_snd_5093_; lean_object* v_fst_5094_; lean_object* v___x_5096_; uint8_t v_isShared_5097_; uint8_t v_isSharedCheck_5132_; 
v_snd_5093_ = lean_ctor_get(v_a_5089_, 1);
v_fst_5094_ = lean_ctor_get(v_a_5089_, 0);
v_isSharedCheck_5132_ = !lean_is_exclusive(v_a_5089_);
if (v_isSharedCheck_5132_ == 0)
{
v___x_5096_ = v_a_5089_;
v_isShared_5097_ = v_isSharedCheck_5132_;
goto v_resetjp_5095_;
}
else
{
lean_inc(v_snd_5093_);
lean_inc(v_fst_5094_);
lean_dec(v_a_5089_);
v___x_5096_ = lean_box(0);
v_isShared_5097_ = v_isSharedCheck_5132_;
goto v_resetjp_5095_;
}
v_resetjp_5095_:
{
lean_object* v_stream_5098_; lean_object* v_nameMap_5099_; lean_object* v_levelMap_5100_; lean_object* v_exprMap_5101_; lean_object* v_recursorRuleMap_5102_; lean_object* v_constMap_5103_; lean_object* v_constOrder_5104_; lean_object* v___x_5106_; uint8_t v_isShared_5107_; uint8_t v_isSharedCheck_5131_; 
v_stream_5098_ = lean_ctor_get(v_snd_5093_, 0);
v_nameMap_5099_ = lean_ctor_get(v_snd_5093_, 1);
v_levelMap_5100_ = lean_ctor_get(v_snd_5093_, 2);
v_exprMap_5101_ = lean_ctor_get(v_snd_5093_, 3);
v_recursorRuleMap_5102_ = lean_ctor_get(v_snd_5093_, 4);
v_constMap_5103_ = lean_ctor_get(v_snd_5093_, 5);
v_constOrder_5104_ = lean_ctor_get(v_snd_5093_, 6);
v_isSharedCheck_5131_ = !lean_is_exclusive(v_snd_5093_);
if (v_isSharedCheck_5131_ == 0)
{
v___x_5106_ = v_snd_5093_;
v_isShared_5107_ = v_isSharedCheck_5131_;
goto v_resetjp_5105_;
}
else
{
lean_inc(v_constOrder_5104_);
lean_inc(v_constMap_5103_);
lean_inc(v_recursorRuleMap_5102_);
lean_inc(v_exprMap_5101_);
lean_inc(v_levelMap_5100_);
lean_inc(v_nameMap_5099_);
lean_inc(v_stream_5098_);
lean_dec(v_snd_5093_);
v___x_5106_ = lean_box(0);
v_isShared_5107_ = v_isSharedCheck_5131_;
goto v_resetjp_5105_;
}
v_resetjp_5105_:
{
uint8_t v___x_5108_; 
v___x_5108_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5101_, v_a_5065_);
if (v___x_5108_ == 0)
{
lean_object* v___x_5109_; lean_object* v___x_5110_; lean_object* v___x_5112_; 
lean_del_object(v___x_5053_);
v___x_5109_ = lean_box(0);
v___x_5110_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5101_, v_a_5065_, v_fst_5094_);
if (v_isShared_5107_ == 0)
{
lean_ctor_set(v___x_5106_, 3, v___x_5110_);
v___x_5112_ = v___x_5106_;
goto v_reusejp_5111_;
}
else
{
lean_object* v_reuseFailAlloc_5119_; 
v_reuseFailAlloc_5119_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5119_, 0, v_stream_5098_);
lean_ctor_set(v_reuseFailAlloc_5119_, 1, v_nameMap_5099_);
lean_ctor_set(v_reuseFailAlloc_5119_, 2, v_levelMap_5100_);
lean_ctor_set(v_reuseFailAlloc_5119_, 3, v___x_5110_);
lean_ctor_set(v_reuseFailAlloc_5119_, 4, v_recursorRuleMap_5102_);
lean_ctor_set(v_reuseFailAlloc_5119_, 5, v_constMap_5103_);
lean_ctor_set(v_reuseFailAlloc_5119_, 6, v_constOrder_5104_);
v___x_5112_ = v_reuseFailAlloc_5119_;
goto v_reusejp_5111_;
}
v_reusejp_5111_:
{
lean_object* v___x_5114_; 
if (v_isShared_5097_ == 0)
{
lean_ctor_set(v___x_5096_, 1, v___x_5112_);
lean_ctor_set(v___x_5096_, 0, v___x_5109_);
v___x_5114_ = v___x_5096_;
goto v_reusejp_5113_;
}
else
{
lean_object* v_reuseFailAlloc_5118_; 
v_reuseFailAlloc_5118_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5118_, 0, v___x_5109_);
lean_ctor_set(v_reuseFailAlloc_5118_, 1, v___x_5112_);
v___x_5114_ = v_reuseFailAlloc_5118_;
goto v_reusejp_5113_;
}
v_reusejp_5113_:
{
lean_object* v___x_5116_; 
if (v_isShared_5092_ == 0)
{
lean_ctor_set(v___x_5091_, 0, v___x_5114_);
v___x_5116_ = v___x_5091_;
goto v_reusejp_5115_;
}
else
{
lean_object* v_reuseFailAlloc_5117_; 
v_reuseFailAlloc_5117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5117_, 0, v___x_5114_);
v___x_5116_ = v_reuseFailAlloc_5117_;
goto v_reusejp_5115_;
}
v_reusejp_5115_:
{
return v___x_5116_;
}
}
}
}
else
{
lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___x_5122_; lean_object* v___x_5123_; lean_object* v___x_5124_; lean_object* v___x_5126_; 
lean_del_object(v___x_5106_);
lean_dec_ref(v_constOrder_5104_);
lean_dec_ref(v_constMap_5103_);
lean_dec_ref(v_recursorRuleMap_5102_);
lean_dec_ref(v_exprMap_5101_);
lean_dec_ref(v_levelMap_5100_);
lean_dec_ref(v_nameMap_5099_);
lean_dec_ref(v_stream_5098_);
lean_del_object(v___x_5096_);
lean_dec(v_fst_5094_);
v___x_5120_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5121_ = l_Nat_reprFast(v_a_5065_);
v___x_5122_ = lean_string_append(v___x_5120_, v___x_5121_);
lean_dec_ref(v___x_5121_);
v___x_5123_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5124_ = lean_string_append(v___x_5122_, v___x_5123_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5124_);
v___x_5126_ = v___x_5053_;
goto v_reusejp_5125_;
}
else
{
lean_object* v_reuseFailAlloc_5130_; 
v_reuseFailAlloc_5130_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5130_, 0, v___x_5124_);
v___x_5126_ = v_reuseFailAlloc_5130_;
goto v_reusejp_5125_;
}
v_reusejp_5125_:
{
lean_object* v___x_5128_; 
if (v_isShared_5092_ == 0)
{
lean_ctor_set_tag(v___x_5091_, 1);
lean_ctor_set(v___x_5091_, 0, v___x_5126_);
v___x_5128_ = v___x_5091_;
goto v_reusejp_5127_;
}
else
{
lean_object* v_reuseFailAlloc_5129_; 
v_reuseFailAlloc_5129_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5129_, 0, v___x_5126_);
v___x_5128_ = v_reuseFailAlloc_5129_;
goto v_reusejp_5127_;
}
v_reusejp_5127_:
{
return v___x_5128_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5134_; lean_object* v___x_5136_; uint8_t v_isShared_5137_; uint8_t v_isSharedCheck_5141_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5134_ = lean_ctor_get(v___x_5088_, 0);
v_isSharedCheck_5141_ = !lean_is_exclusive(v___x_5088_);
if (v_isSharedCheck_5141_ == 0)
{
v___x_5136_ = v___x_5088_;
v_isShared_5137_ = v_isSharedCheck_5141_;
goto v_resetjp_5135_;
}
else
{
lean_inc(v_a_5134_);
lean_dec(v___x_5088_);
v___x_5136_ = lean_box(0);
v_isShared_5137_ = v_isSharedCheck_5141_;
goto v_resetjp_5135_;
}
v_resetjp_5135_:
{
lean_object* v___x_5139_; 
if (v_isShared_5137_ == 0)
{
v___x_5139_ = v___x_5136_;
goto v_reusejp_5138_;
}
else
{
lean_object* v_reuseFailAlloc_5140_; 
v_reuseFailAlloc_5140_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5140_, 0, v_a_5134_);
v___x_5139_ = v_reuseFailAlloc_5140_;
goto v_reusejp_5138_;
}
v_reusejp_5138_:
{
return v___x_5139_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5142_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5142_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprStrLit(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5142_) == 0)
{
lean_object* v_a_5143_; lean_object* v___x_5145_; uint8_t v_isShared_5146_; uint8_t v_isSharedCheck_5187_; 
v_a_5143_ = lean_ctor_get(v___x_5142_, 0);
v_isSharedCheck_5187_ = !lean_is_exclusive(v___x_5142_);
if (v_isSharedCheck_5187_ == 0)
{
v___x_5145_ = v___x_5142_;
v_isShared_5146_ = v_isSharedCheck_5187_;
goto v_resetjp_5144_;
}
else
{
lean_inc(v_a_5143_);
lean_dec(v___x_5142_);
v___x_5145_ = lean_box(0);
v_isShared_5146_ = v_isSharedCheck_5187_;
goto v_resetjp_5144_;
}
v_resetjp_5144_:
{
lean_object* v_snd_5147_; lean_object* v_fst_5148_; lean_object* v___x_5150_; uint8_t v_isShared_5151_; uint8_t v_isSharedCheck_5186_; 
v_snd_5147_ = lean_ctor_get(v_a_5143_, 1);
v_fst_5148_ = lean_ctor_get(v_a_5143_, 0);
v_isSharedCheck_5186_ = !lean_is_exclusive(v_a_5143_);
if (v_isSharedCheck_5186_ == 0)
{
v___x_5150_ = v_a_5143_;
v_isShared_5151_ = v_isSharedCheck_5186_;
goto v_resetjp_5149_;
}
else
{
lean_inc(v_snd_5147_);
lean_inc(v_fst_5148_);
lean_dec(v_a_5143_);
v___x_5150_ = lean_box(0);
v_isShared_5151_ = v_isSharedCheck_5186_;
goto v_resetjp_5149_;
}
v_resetjp_5149_:
{
lean_object* v_stream_5152_; lean_object* v_nameMap_5153_; lean_object* v_levelMap_5154_; lean_object* v_exprMap_5155_; lean_object* v_recursorRuleMap_5156_; lean_object* v_constMap_5157_; lean_object* v_constOrder_5158_; lean_object* v___x_5160_; uint8_t v_isShared_5161_; uint8_t v_isSharedCheck_5185_; 
v_stream_5152_ = lean_ctor_get(v_snd_5147_, 0);
v_nameMap_5153_ = lean_ctor_get(v_snd_5147_, 1);
v_levelMap_5154_ = lean_ctor_get(v_snd_5147_, 2);
v_exprMap_5155_ = lean_ctor_get(v_snd_5147_, 3);
v_recursorRuleMap_5156_ = lean_ctor_get(v_snd_5147_, 4);
v_constMap_5157_ = lean_ctor_get(v_snd_5147_, 5);
v_constOrder_5158_ = lean_ctor_get(v_snd_5147_, 6);
v_isSharedCheck_5185_ = !lean_is_exclusive(v_snd_5147_);
if (v_isSharedCheck_5185_ == 0)
{
v___x_5160_ = v_snd_5147_;
v_isShared_5161_ = v_isSharedCheck_5185_;
goto v_resetjp_5159_;
}
else
{
lean_inc(v_constOrder_5158_);
lean_inc(v_constMap_5157_);
lean_inc(v_recursorRuleMap_5156_);
lean_inc(v_exprMap_5155_);
lean_inc(v_levelMap_5154_);
lean_inc(v_nameMap_5153_);
lean_inc(v_stream_5152_);
lean_dec(v_snd_5147_);
v___x_5160_ = lean_box(0);
v_isShared_5161_ = v_isSharedCheck_5185_;
goto v_resetjp_5159_;
}
v_resetjp_5159_:
{
uint8_t v___x_5162_; 
v___x_5162_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5155_, v_a_5065_);
if (v___x_5162_ == 0)
{
lean_object* v___x_5163_; lean_object* v___x_5164_; lean_object* v___x_5166_; 
lean_del_object(v___x_5053_);
v___x_5163_ = lean_box(0);
v___x_5164_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5155_, v_a_5065_, v_fst_5148_);
if (v_isShared_5161_ == 0)
{
lean_ctor_set(v___x_5160_, 3, v___x_5164_);
v___x_5166_ = v___x_5160_;
goto v_reusejp_5165_;
}
else
{
lean_object* v_reuseFailAlloc_5173_; 
v_reuseFailAlloc_5173_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5173_, 0, v_stream_5152_);
lean_ctor_set(v_reuseFailAlloc_5173_, 1, v_nameMap_5153_);
lean_ctor_set(v_reuseFailAlloc_5173_, 2, v_levelMap_5154_);
lean_ctor_set(v_reuseFailAlloc_5173_, 3, v___x_5164_);
lean_ctor_set(v_reuseFailAlloc_5173_, 4, v_recursorRuleMap_5156_);
lean_ctor_set(v_reuseFailAlloc_5173_, 5, v_constMap_5157_);
lean_ctor_set(v_reuseFailAlloc_5173_, 6, v_constOrder_5158_);
v___x_5166_ = v_reuseFailAlloc_5173_;
goto v_reusejp_5165_;
}
v_reusejp_5165_:
{
lean_object* v___x_5168_; 
if (v_isShared_5151_ == 0)
{
lean_ctor_set(v___x_5150_, 1, v___x_5166_);
lean_ctor_set(v___x_5150_, 0, v___x_5163_);
v___x_5168_ = v___x_5150_;
goto v_reusejp_5167_;
}
else
{
lean_object* v_reuseFailAlloc_5172_; 
v_reuseFailAlloc_5172_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5172_, 0, v___x_5163_);
lean_ctor_set(v_reuseFailAlloc_5172_, 1, v___x_5166_);
v___x_5168_ = v_reuseFailAlloc_5172_;
goto v_reusejp_5167_;
}
v_reusejp_5167_:
{
lean_object* v___x_5170_; 
if (v_isShared_5146_ == 0)
{
lean_ctor_set(v___x_5145_, 0, v___x_5168_);
v___x_5170_ = v___x_5145_;
goto v_reusejp_5169_;
}
else
{
lean_object* v_reuseFailAlloc_5171_; 
v_reuseFailAlloc_5171_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5171_, 0, v___x_5168_);
v___x_5170_ = v_reuseFailAlloc_5171_;
goto v_reusejp_5169_;
}
v_reusejp_5169_:
{
return v___x_5170_;
}
}
}
}
else
{
lean_object* v___x_5174_; lean_object* v___x_5175_; lean_object* v___x_5176_; lean_object* v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5180_; 
lean_del_object(v___x_5160_);
lean_dec_ref(v_constOrder_5158_);
lean_dec_ref(v_constMap_5157_);
lean_dec_ref(v_recursorRuleMap_5156_);
lean_dec_ref(v_exprMap_5155_);
lean_dec_ref(v_levelMap_5154_);
lean_dec_ref(v_nameMap_5153_);
lean_dec_ref(v_stream_5152_);
lean_del_object(v___x_5150_);
lean_dec(v_fst_5148_);
v___x_5174_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5175_ = l_Nat_reprFast(v_a_5065_);
v___x_5176_ = lean_string_append(v___x_5174_, v___x_5175_);
lean_dec_ref(v___x_5175_);
v___x_5177_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5178_ = lean_string_append(v___x_5176_, v___x_5177_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5178_);
v___x_5180_ = v___x_5053_;
goto v_reusejp_5179_;
}
else
{
lean_object* v_reuseFailAlloc_5184_; 
v_reuseFailAlloc_5184_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5184_, 0, v___x_5178_);
v___x_5180_ = v_reuseFailAlloc_5184_;
goto v_reusejp_5179_;
}
v_reusejp_5179_:
{
lean_object* v___x_5182_; 
if (v_isShared_5146_ == 0)
{
lean_ctor_set_tag(v___x_5145_, 1);
lean_ctor_set(v___x_5145_, 0, v___x_5180_);
v___x_5182_ = v___x_5145_;
goto v_reusejp_5181_;
}
else
{
lean_object* v_reuseFailAlloc_5183_; 
v_reuseFailAlloc_5183_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5183_, 0, v___x_5180_);
v___x_5182_ = v_reuseFailAlloc_5183_;
goto v_reusejp_5181_;
}
v_reusejp_5181_:
{
return v___x_5182_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5188_; lean_object* v___x_5190_; uint8_t v_isShared_5191_; uint8_t v_isSharedCheck_5195_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5188_ = lean_ctor_get(v___x_5142_, 0);
v_isSharedCheck_5195_ = !lean_is_exclusive(v___x_5142_);
if (v_isSharedCheck_5195_ == 0)
{
v___x_5190_ = v___x_5142_;
v_isShared_5191_ = v_isSharedCheck_5195_;
goto v_resetjp_5189_;
}
else
{
lean_inc(v_a_5188_);
lean_dec(v___x_5142_);
v___x_5190_ = lean_box(0);
v_isShared_5191_ = v_isSharedCheck_5195_;
goto v_resetjp_5189_;
}
v_resetjp_5189_:
{
lean_object* v___x_5193_; 
if (v_isShared_5191_ == 0)
{
v___x_5193_ = v___x_5190_;
goto v_reusejp_5192_;
}
else
{
lean_object* v_reuseFailAlloc_5194_; 
v_reuseFailAlloc_5194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5194_, 0, v_a_5188_);
v___x_5193_ = v_reuseFailAlloc_5194_;
goto v_reusejp_5192_;
}
v_reusejp_5192_:
{
return v___x_5193_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5196_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5196_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprNatLit(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5196_) == 0)
{
lean_object* v_a_5197_; lean_object* v___x_5199_; uint8_t v_isShared_5200_; uint8_t v_isSharedCheck_5241_; 
v_a_5197_ = lean_ctor_get(v___x_5196_, 0);
v_isSharedCheck_5241_ = !lean_is_exclusive(v___x_5196_);
if (v_isSharedCheck_5241_ == 0)
{
v___x_5199_ = v___x_5196_;
v_isShared_5200_ = v_isSharedCheck_5241_;
goto v_resetjp_5198_;
}
else
{
lean_inc(v_a_5197_);
lean_dec(v___x_5196_);
v___x_5199_ = lean_box(0);
v_isShared_5200_ = v_isSharedCheck_5241_;
goto v_resetjp_5198_;
}
v_resetjp_5198_:
{
lean_object* v_snd_5201_; lean_object* v_fst_5202_; lean_object* v___x_5204_; uint8_t v_isShared_5205_; uint8_t v_isSharedCheck_5240_; 
v_snd_5201_ = lean_ctor_get(v_a_5197_, 1);
v_fst_5202_ = lean_ctor_get(v_a_5197_, 0);
v_isSharedCheck_5240_ = !lean_is_exclusive(v_a_5197_);
if (v_isSharedCheck_5240_ == 0)
{
v___x_5204_ = v_a_5197_;
v_isShared_5205_ = v_isSharedCheck_5240_;
goto v_resetjp_5203_;
}
else
{
lean_inc(v_snd_5201_);
lean_inc(v_fst_5202_);
lean_dec(v_a_5197_);
v___x_5204_ = lean_box(0);
v_isShared_5205_ = v_isSharedCheck_5240_;
goto v_resetjp_5203_;
}
v_resetjp_5203_:
{
lean_object* v_stream_5206_; lean_object* v_nameMap_5207_; lean_object* v_levelMap_5208_; lean_object* v_exprMap_5209_; lean_object* v_recursorRuleMap_5210_; lean_object* v_constMap_5211_; lean_object* v_constOrder_5212_; lean_object* v___x_5214_; uint8_t v_isShared_5215_; uint8_t v_isSharedCheck_5239_; 
v_stream_5206_ = lean_ctor_get(v_snd_5201_, 0);
v_nameMap_5207_ = lean_ctor_get(v_snd_5201_, 1);
v_levelMap_5208_ = lean_ctor_get(v_snd_5201_, 2);
v_exprMap_5209_ = lean_ctor_get(v_snd_5201_, 3);
v_recursorRuleMap_5210_ = lean_ctor_get(v_snd_5201_, 4);
v_constMap_5211_ = lean_ctor_get(v_snd_5201_, 5);
v_constOrder_5212_ = lean_ctor_get(v_snd_5201_, 6);
v_isSharedCheck_5239_ = !lean_is_exclusive(v_snd_5201_);
if (v_isSharedCheck_5239_ == 0)
{
v___x_5214_ = v_snd_5201_;
v_isShared_5215_ = v_isSharedCheck_5239_;
goto v_resetjp_5213_;
}
else
{
lean_inc(v_constOrder_5212_);
lean_inc(v_constMap_5211_);
lean_inc(v_recursorRuleMap_5210_);
lean_inc(v_exprMap_5209_);
lean_inc(v_levelMap_5208_);
lean_inc(v_nameMap_5207_);
lean_inc(v_stream_5206_);
lean_dec(v_snd_5201_);
v___x_5214_ = lean_box(0);
v_isShared_5215_ = v_isSharedCheck_5239_;
goto v_resetjp_5213_;
}
v_resetjp_5213_:
{
uint8_t v___x_5216_; 
v___x_5216_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5209_, v_a_5065_);
if (v___x_5216_ == 0)
{
lean_object* v___x_5217_; lean_object* v___x_5218_; lean_object* v___x_5220_; 
lean_del_object(v___x_5053_);
v___x_5217_ = lean_box(0);
v___x_5218_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5209_, v_a_5065_, v_fst_5202_);
if (v_isShared_5215_ == 0)
{
lean_ctor_set(v___x_5214_, 3, v___x_5218_);
v___x_5220_ = v___x_5214_;
goto v_reusejp_5219_;
}
else
{
lean_object* v_reuseFailAlloc_5227_; 
v_reuseFailAlloc_5227_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5227_, 0, v_stream_5206_);
lean_ctor_set(v_reuseFailAlloc_5227_, 1, v_nameMap_5207_);
lean_ctor_set(v_reuseFailAlloc_5227_, 2, v_levelMap_5208_);
lean_ctor_set(v_reuseFailAlloc_5227_, 3, v___x_5218_);
lean_ctor_set(v_reuseFailAlloc_5227_, 4, v_recursorRuleMap_5210_);
lean_ctor_set(v_reuseFailAlloc_5227_, 5, v_constMap_5211_);
lean_ctor_set(v_reuseFailAlloc_5227_, 6, v_constOrder_5212_);
v___x_5220_ = v_reuseFailAlloc_5227_;
goto v_reusejp_5219_;
}
v_reusejp_5219_:
{
lean_object* v___x_5222_; 
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 1, v___x_5220_);
lean_ctor_set(v___x_5204_, 0, v___x_5217_);
v___x_5222_ = v___x_5204_;
goto v_reusejp_5221_;
}
else
{
lean_object* v_reuseFailAlloc_5226_; 
v_reuseFailAlloc_5226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5226_, 0, v___x_5217_);
lean_ctor_set(v_reuseFailAlloc_5226_, 1, v___x_5220_);
v___x_5222_ = v_reuseFailAlloc_5226_;
goto v_reusejp_5221_;
}
v_reusejp_5221_:
{
lean_object* v___x_5224_; 
if (v_isShared_5200_ == 0)
{
lean_ctor_set(v___x_5199_, 0, v___x_5222_);
v___x_5224_ = v___x_5199_;
goto v_reusejp_5223_;
}
else
{
lean_object* v_reuseFailAlloc_5225_; 
v_reuseFailAlloc_5225_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5225_, 0, v___x_5222_);
v___x_5224_ = v_reuseFailAlloc_5225_;
goto v_reusejp_5223_;
}
v_reusejp_5223_:
{
return v___x_5224_;
}
}
}
}
else
{
lean_object* v___x_5228_; lean_object* v___x_5229_; lean_object* v___x_5230_; lean_object* v___x_5231_; lean_object* v___x_5232_; lean_object* v___x_5234_; 
lean_del_object(v___x_5214_);
lean_dec_ref(v_constOrder_5212_);
lean_dec_ref(v_constMap_5211_);
lean_dec_ref(v_recursorRuleMap_5210_);
lean_dec_ref(v_exprMap_5209_);
lean_dec_ref(v_levelMap_5208_);
lean_dec_ref(v_nameMap_5207_);
lean_dec_ref(v_stream_5206_);
lean_del_object(v___x_5204_);
lean_dec(v_fst_5202_);
v___x_5228_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5229_ = l_Nat_reprFast(v_a_5065_);
v___x_5230_ = lean_string_append(v___x_5228_, v___x_5229_);
lean_dec_ref(v___x_5229_);
v___x_5231_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5232_ = lean_string_append(v___x_5230_, v___x_5231_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5232_);
v___x_5234_ = v___x_5053_;
goto v_reusejp_5233_;
}
else
{
lean_object* v_reuseFailAlloc_5238_; 
v_reuseFailAlloc_5238_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5238_, 0, v___x_5232_);
v___x_5234_ = v_reuseFailAlloc_5238_;
goto v_reusejp_5233_;
}
v_reusejp_5233_:
{
lean_object* v___x_5236_; 
if (v_isShared_5200_ == 0)
{
lean_ctor_set_tag(v___x_5199_, 1);
lean_ctor_set(v___x_5199_, 0, v___x_5234_);
v___x_5236_ = v___x_5199_;
goto v_reusejp_5235_;
}
else
{
lean_object* v_reuseFailAlloc_5237_; 
v_reuseFailAlloc_5237_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5237_, 0, v___x_5234_);
v___x_5236_ = v_reuseFailAlloc_5237_;
goto v_reusejp_5235_;
}
v_reusejp_5235_:
{
return v___x_5236_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5242_; lean_object* v___x_5244_; uint8_t v_isShared_5245_; uint8_t v_isSharedCheck_5249_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5242_ = lean_ctor_get(v___x_5196_, 0);
v_isSharedCheck_5249_ = !lean_is_exclusive(v___x_5196_);
if (v_isSharedCheck_5249_ == 0)
{
v___x_5244_ = v___x_5196_;
v_isShared_5245_ = v_isSharedCheck_5249_;
goto v_resetjp_5243_;
}
else
{
lean_inc(v_a_5242_);
lean_dec(v___x_5196_);
v___x_5244_ = lean_box(0);
v_isShared_5245_ = v_isSharedCheck_5249_;
goto v_resetjp_5243_;
}
v_resetjp_5243_:
{
lean_object* v___x_5247_; 
if (v_isShared_5245_ == 0)
{
v___x_5247_ = v___x_5244_;
goto v_reusejp_5246_;
}
else
{
lean_object* v_reuseFailAlloc_5248_; 
v_reuseFailAlloc_5248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5248_, 0, v_a_5242_);
v___x_5247_ = v_reuseFailAlloc_5248_;
goto v_reusejp_5246_;
}
v_reusejp_5246_:
{
return v___x_5247_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5250_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5250_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprProj(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5250_) == 0)
{
lean_object* v_a_5251_; lean_object* v___x_5253_; uint8_t v_isShared_5254_; uint8_t v_isSharedCheck_5295_; 
v_a_5251_ = lean_ctor_get(v___x_5250_, 0);
v_isSharedCheck_5295_ = !lean_is_exclusive(v___x_5250_);
if (v_isSharedCheck_5295_ == 0)
{
v___x_5253_ = v___x_5250_;
v_isShared_5254_ = v_isSharedCheck_5295_;
goto v_resetjp_5252_;
}
else
{
lean_inc(v_a_5251_);
lean_dec(v___x_5250_);
v___x_5253_ = lean_box(0);
v_isShared_5254_ = v_isSharedCheck_5295_;
goto v_resetjp_5252_;
}
v_resetjp_5252_:
{
lean_object* v_snd_5255_; lean_object* v_fst_5256_; lean_object* v___x_5258_; uint8_t v_isShared_5259_; uint8_t v_isSharedCheck_5294_; 
v_snd_5255_ = lean_ctor_get(v_a_5251_, 1);
v_fst_5256_ = lean_ctor_get(v_a_5251_, 0);
v_isSharedCheck_5294_ = !lean_is_exclusive(v_a_5251_);
if (v_isSharedCheck_5294_ == 0)
{
v___x_5258_ = v_a_5251_;
v_isShared_5259_ = v_isSharedCheck_5294_;
goto v_resetjp_5257_;
}
else
{
lean_inc(v_snd_5255_);
lean_inc(v_fst_5256_);
lean_dec(v_a_5251_);
v___x_5258_ = lean_box(0);
v_isShared_5259_ = v_isSharedCheck_5294_;
goto v_resetjp_5257_;
}
v_resetjp_5257_:
{
lean_object* v_stream_5260_; lean_object* v_nameMap_5261_; lean_object* v_levelMap_5262_; lean_object* v_exprMap_5263_; lean_object* v_recursorRuleMap_5264_; lean_object* v_constMap_5265_; lean_object* v_constOrder_5266_; lean_object* v___x_5268_; uint8_t v_isShared_5269_; uint8_t v_isSharedCheck_5293_; 
v_stream_5260_ = lean_ctor_get(v_snd_5255_, 0);
v_nameMap_5261_ = lean_ctor_get(v_snd_5255_, 1);
v_levelMap_5262_ = lean_ctor_get(v_snd_5255_, 2);
v_exprMap_5263_ = lean_ctor_get(v_snd_5255_, 3);
v_recursorRuleMap_5264_ = lean_ctor_get(v_snd_5255_, 4);
v_constMap_5265_ = lean_ctor_get(v_snd_5255_, 5);
v_constOrder_5266_ = lean_ctor_get(v_snd_5255_, 6);
v_isSharedCheck_5293_ = !lean_is_exclusive(v_snd_5255_);
if (v_isSharedCheck_5293_ == 0)
{
v___x_5268_ = v_snd_5255_;
v_isShared_5269_ = v_isSharedCheck_5293_;
goto v_resetjp_5267_;
}
else
{
lean_inc(v_constOrder_5266_);
lean_inc(v_constMap_5265_);
lean_inc(v_recursorRuleMap_5264_);
lean_inc(v_exprMap_5263_);
lean_inc(v_levelMap_5262_);
lean_inc(v_nameMap_5261_);
lean_inc(v_stream_5260_);
lean_dec(v_snd_5255_);
v___x_5268_ = lean_box(0);
v_isShared_5269_ = v_isSharedCheck_5293_;
goto v_resetjp_5267_;
}
v_resetjp_5267_:
{
uint8_t v___x_5270_; 
v___x_5270_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5263_, v_a_5065_);
if (v___x_5270_ == 0)
{
lean_object* v___x_5271_; lean_object* v___x_5272_; lean_object* v___x_5274_; 
lean_del_object(v___x_5053_);
v___x_5271_ = lean_box(0);
v___x_5272_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5263_, v_a_5065_, v_fst_5256_);
if (v_isShared_5269_ == 0)
{
lean_ctor_set(v___x_5268_, 3, v___x_5272_);
v___x_5274_ = v___x_5268_;
goto v_reusejp_5273_;
}
else
{
lean_object* v_reuseFailAlloc_5281_; 
v_reuseFailAlloc_5281_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5281_, 0, v_stream_5260_);
lean_ctor_set(v_reuseFailAlloc_5281_, 1, v_nameMap_5261_);
lean_ctor_set(v_reuseFailAlloc_5281_, 2, v_levelMap_5262_);
lean_ctor_set(v_reuseFailAlloc_5281_, 3, v___x_5272_);
lean_ctor_set(v_reuseFailAlloc_5281_, 4, v_recursorRuleMap_5264_);
lean_ctor_set(v_reuseFailAlloc_5281_, 5, v_constMap_5265_);
lean_ctor_set(v_reuseFailAlloc_5281_, 6, v_constOrder_5266_);
v___x_5274_ = v_reuseFailAlloc_5281_;
goto v_reusejp_5273_;
}
v_reusejp_5273_:
{
lean_object* v___x_5276_; 
if (v_isShared_5259_ == 0)
{
lean_ctor_set(v___x_5258_, 1, v___x_5274_);
lean_ctor_set(v___x_5258_, 0, v___x_5271_);
v___x_5276_ = v___x_5258_;
goto v_reusejp_5275_;
}
else
{
lean_object* v_reuseFailAlloc_5280_; 
v_reuseFailAlloc_5280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5280_, 0, v___x_5271_);
lean_ctor_set(v_reuseFailAlloc_5280_, 1, v___x_5274_);
v___x_5276_ = v_reuseFailAlloc_5280_;
goto v_reusejp_5275_;
}
v_reusejp_5275_:
{
lean_object* v___x_5278_; 
if (v_isShared_5254_ == 0)
{
lean_ctor_set(v___x_5253_, 0, v___x_5276_);
v___x_5278_ = v___x_5253_;
goto v_reusejp_5277_;
}
else
{
lean_object* v_reuseFailAlloc_5279_; 
v_reuseFailAlloc_5279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5279_, 0, v___x_5276_);
v___x_5278_ = v_reuseFailAlloc_5279_;
goto v_reusejp_5277_;
}
v_reusejp_5277_:
{
return v___x_5278_;
}
}
}
}
else
{
lean_object* v___x_5282_; lean_object* v___x_5283_; lean_object* v___x_5284_; lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5288_; 
lean_del_object(v___x_5268_);
lean_dec_ref(v_constOrder_5266_);
lean_dec_ref(v_constMap_5265_);
lean_dec_ref(v_recursorRuleMap_5264_);
lean_dec_ref(v_exprMap_5263_);
lean_dec_ref(v_levelMap_5262_);
lean_dec_ref(v_nameMap_5261_);
lean_dec_ref(v_stream_5260_);
lean_del_object(v___x_5258_);
lean_dec(v_fst_5256_);
v___x_5282_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5283_ = l_Nat_reprFast(v_a_5065_);
v___x_5284_ = lean_string_append(v___x_5282_, v___x_5283_);
lean_dec_ref(v___x_5283_);
v___x_5285_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5286_ = lean_string_append(v___x_5284_, v___x_5285_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5286_);
v___x_5288_ = v___x_5053_;
goto v_reusejp_5287_;
}
else
{
lean_object* v_reuseFailAlloc_5292_; 
v_reuseFailAlloc_5292_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5292_, 0, v___x_5286_);
v___x_5288_ = v_reuseFailAlloc_5292_;
goto v_reusejp_5287_;
}
v_reusejp_5287_:
{
lean_object* v___x_5290_; 
if (v_isShared_5254_ == 0)
{
lean_ctor_set_tag(v___x_5253_, 1);
lean_ctor_set(v___x_5253_, 0, v___x_5288_);
v___x_5290_ = v___x_5253_;
goto v_reusejp_5289_;
}
else
{
lean_object* v_reuseFailAlloc_5291_; 
v_reuseFailAlloc_5291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5291_, 0, v___x_5288_);
v___x_5290_ = v_reuseFailAlloc_5291_;
goto v_reusejp_5289_;
}
v_reusejp_5289_:
{
return v___x_5290_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5296_; lean_object* v___x_5298_; uint8_t v_isShared_5299_; uint8_t v_isSharedCheck_5303_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5296_ = lean_ctor_get(v___x_5250_, 0);
v_isSharedCheck_5303_ = !lean_is_exclusive(v___x_5250_);
if (v_isSharedCheck_5303_ == 0)
{
v___x_5298_ = v___x_5250_;
v_isShared_5299_ = v_isSharedCheck_5303_;
goto v_resetjp_5297_;
}
else
{
lean_inc(v_a_5296_);
lean_dec(v___x_5250_);
v___x_5298_ = lean_box(0);
v_isShared_5299_ = v_isSharedCheck_5303_;
goto v_resetjp_5297_;
}
v_resetjp_5297_:
{
lean_object* v___x_5301_; 
if (v_isShared_5299_ == 0)
{
v___x_5301_ = v___x_5298_;
goto v_reusejp_5300_;
}
else
{
lean_object* v_reuseFailAlloc_5302_; 
v_reuseFailAlloc_5302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5302_, 0, v_a_5296_);
v___x_5301_ = v_reuseFailAlloc_5302_;
goto v_reusejp_5300_;
}
v_reusejp_5300_:
{
return v___x_5301_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5304_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5304_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLetE(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5304_) == 0)
{
lean_object* v_a_5305_; lean_object* v___x_5307_; uint8_t v_isShared_5308_; uint8_t v_isSharedCheck_5349_; 
v_a_5305_ = lean_ctor_get(v___x_5304_, 0);
v_isSharedCheck_5349_ = !lean_is_exclusive(v___x_5304_);
if (v_isSharedCheck_5349_ == 0)
{
v___x_5307_ = v___x_5304_;
v_isShared_5308_ = v_isSharedCheck_5349_;
goto v_resetjp_5306_;
}
else
{
lean_inc(v_a_5305_);
lean_dec(v___x_5304_);
v___x_5307_ = lean_box(0);
v_isShared_5308_ = v_isSharedCheck_5349_;
goto v_resetjp_5306_;
}
v_resetjp_5306_:
{
lean_object* v_snd_5309_; lean_object* v_fst_5310_; lean_object* v___x_5312_; uint8_t v_isShared_5313_; uint8_t v_isSharedCheck_5348_; 
v_snd_5309_ = lean_ctor_get(v_a_5305_, 1);
v_fst_5310_ = lean_ctor_get(v_a_5305_, 0);
v_isSharedCheck_5348_ = !lean_is_exclusive(v_a_5305_);
if (v_isSharedCheck_5348_ == 0)
{
v___x_5312_ = v_a_5305_;
v_isShared_5313_ = v_isSharedCheck_5348_;
goto v_resetjp_5311_;
}
else
{
lean_inc(v_snd_5309_);
lean_inc(v_fst_5310_);
lean_dec(v_a_5305_);
v___x_5312_ = lean_box(0);
v_isShared_5313_ = v_isSharedCheck_5348_;
goto v_resetjp_5311_;
}
v_resetjp_5311_:
{
lean_object* v_stream_5314_; lean_object* v_nameMap_5315_; lean_object* v_levelMap_5316_; lean_object* v_exprMap_5317_; lean_object* v_recursorRuleMap_5318_; lean_object* v_constMap_5319_; lean_object* v_constOrder_5320_; lean_object* v___x_5322_; uint8_t v_isShared_5323_; uint8_t v_isSharedCheck_5347_; 
v_stream_5314_ = lean_ctor_get(v_snd_5309_, 0);
v_nameMap_5315_ = lean_ctor_get(v_snd_5309_, 1);
v_levelMap_5316_ = lean_ctor_get(v_snd_5309_, 2);
v_exprMap_5317_ = lean_ctor_get(v_snd_5309_, 3);
v_recursorRuleMap_5318_ = lean_ctor_get(v_snd_5309_, 4);
v_constMap_5319_ = lean_ctor_get(v_snd_5309_, 5);
v_constOrder_5320_ = lean_ctor_get(v_snd_5309_, 6);
v_isSharedCheck_5347_ = !lean_is_exclusive(v_snd_5309_);
if (v_isSharedCheck_5347_ == 0)
{
v___x_5322_ = v_snd_5309_;
v_isShared_5323_ = v_isSharedCheck_5347_;
goto v_resetjp_5321_;
}
else
{
lean_inc(v_constOrder_5320_);
lean_inc(v_constMap_5319_);
lean_inc(v_recursorRuleMap_5318_);
lean_inc(v_exprMap_5317_);
lean_inc(v_levelMap_5316_);
lean_inc(v_nameMap_5315_);
lean_inc(v_stream_5314_);
lean_dec(v_snd_5309_);
v___x_5322_ = lean_box(0);
v_isShared_5323_ = v_isSharedCheck_5347_;
goto v_resetjp_5321_;
}
v_resetjp_5321_:
{
uint8_t v___x_5324_; 
v___x_5324_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5317_, v_a_5065_);
if (v___x_5324_ == 0)
{
lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5328_; 
lean_del_object(v___x_5053_);
v___x_5325_ = lean_box(0);
v___x_5326_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5317_, v_a_5065_, v_fst_5310_);
if (v_isShared_5323_ == 0)
{
lean_ctor_set(v___x_5322_, 3, v___x_5326_);
v___x_5328_ = v___x_5322_;
goto v_reusejp_5327_;
}
else
{
lean_object* v_reuseFailAlloc_5335_; 
v_reuseFailAlloc_5335_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5335_, 0, v_stream_5314_);
lean_ctor_set(v_reuseFailAlloc_5335_, 1, v_nameMap_5315_);
lean_ctor_set(v_reuseFailAlloc_5335_, 2, v_levelMap_5316_);
lean_ctor_set(v_reuseFailAlloc_5335_, 3, v___x_5326_);
lean_ctor_set(v_reuseFailAlloc_5335_, 4, v_recursorRuleMap_5318_);
lean_ctor_set(v_reuseFailAlloc_5335_, 5, v_constMap_5319_);
lean_ctor_set(v_reuseFailAlloc_5335_, 6, v_constOrder_5320_);
v___x_5328_ = v_reuseFailAlloc_5335_;
goto v_reusejp_5327_;
}
v_reusejp_5327_:
{
lean_object* v___x_5330_; 
if (v_isShared_5313_ == 0)
{
lean_ctor_set(v___x_5312_, 1, v___x_5328_);
lean_ctor_set(v___x_5312_, 0, v___x_5325_);
v___x_5330_ = v___x_5312_;
goto v_reusejp_5329_;
}
else
{
lean_object* v_reuseFailAlloc_5334_; 
v_reuseFailAlloc_5334_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5334_, 0, v___x_5325_);
lean_ctor_set(v_reuseFailAlloc_5334_, 1, v___x_5328_);
v___x_5330_ = v_reuseFailAlloc_5334_;
goto v_reusejp_5329_;
}
v_reusejp_5329_:
{
lean_object* v___x_5332_; 
if (v_isShared_5308_ == 0)
{
lean_ctor_set(v___x_5307_, 0, v___x_5330_);
v___x_5332_ = v___x_5307_;
goto v_reusejp_5331_;
}
else
{
lean_object* v_reuseFailAlloc_5333_; 
v_reuseFailAlloc_5333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5333_, 0, v___x_5330_);
v___x_5332_ = v_reuseFailAlloc_5333_;
goto v_reusejp_5331_;
}
v_reusejp_5331_:
{
return v___x_5332_;
}
}
}
}
else
{
lean_object* v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; lean_object* v___x_5339_; lean_object* v___x_5340_; lean_object* v___x_5342_; 
lean_del_object(v___x_5322_);
lean_dec_ref(v_constOrder_5320_);
lean_dec_ref(v_constMap_5319_);
lean_dec_ref(v_recursorRuleMap_5318_);
lean_dec_ref(v_exprMap_5317_);
lean_dec_ref(v_levelMap_5316_);
lean_dec_ref(v_nameMap_5315_);
lean_dec_ref(v_stream_5314_);
lean_del_object(v___x_5312_);
lean_dec(v_fst_5310_);
v___x_5336_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5337_ = l_Nat_reprFast(v_a_5065_);
v___x_5338_ = lean_string_append(v___x_5336_, v___x_5337_);
lean_dec_ref(v___x_5337_);
v___x_5339_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5340_ = lean_string_append(v___x_5338_, v___x_5339_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5340_);
v___x_5342_ = v___x_5053_;
goto v_reusejp_5341_;
}
else
{
lean_object* v_reuseFailAlloc_5346_; 
v_reuseFailAlloc_5346_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5346_, 0, v___x_5340_);
v___x_5342_ = v_reuseFailAlloc_5346_;
goto v_reusejp_5341_;
}
v_reusejp_5341_:
{
lean_object* v___x_5344_; 
if (v_isShared_5308_ == 0)
{
lean_ctor_set_tag(v___x_5307_, 1);
lean_ctor_set(v___x_5307_, 0, v___x_5342_);
v___x_5344_ = v___x_5307_;
goto v_reusejp_5343_;
}
else
{
lean_object* v_reuseFailAlloc_5345_; 
v_reuseFailAlloc_5345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5345_, 0, v___x_5342_);
v___x_5344_ = v_reuseFailAlloc_5345_;
goto v_reusejp_5343_;
}
v_reusejp_5343_:
{
return v___x_5344_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5350_; lean_object* v___x_5352_; uint8_t v_isShared_5353_; uint8_t v_isSharedCheck_5357_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5350_ = lean_ctor_get(v___x_5304_, 0);
v_isSharedCheck_5357_ = !lean_is_exclusive(v___x_5304_);
if (v_isSharedCheck_5357_ == 0)
{
v___x_5352_ = v___x_5304_;
v_isShared_5353_ = v_isSharedCheck_5357_;
goto v_resetjp_5351_;
}
else
{
lean_inc(v_a_5350_);
lean_dec(v___x_5304_);
v___x_5352_ = lean_box(0);
v_isShared_5353_ = v_isSharedCheck_5357_;
goto v_resetjp_5351_;
}
v_resetjp_5351_:
{
lean_object* v___x_5355_; 
if (v_isShared_5353_ == 0)
{
v___x_5355_ = v___x_5352_;
goto v_reusejp_5354_;
}
else
{
lean_object* v_reuseFailAlloc_5356_; 
v_reuseFailAlloc_5356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5356_, 0, v_a_5350_);
v___x_5355_ = v_reuseFailAlloc_5356_;
goto v_reusejp_5354_;
}
v_reusejp_5354_:
{
return v___x_5355_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5358_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5358_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprForallE(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5358_) == 0)
{
lean_object* v_a_5359_; lean_object* v___x_5361_; uint8_t v_isShared_5362_; uint8_t v_isSharedCheck_5403_; 
v_a_5359_ = lean_ctor_get(v___x_5358_, 0);
v_isSharedCheck_5403_ = !lean_is_exclusive(v___x_5358_);
if (v_isSharedCheck_5403_ == 0)
{
v___x_5361_ = v___x_5358_;
v_isShared_5362_ = v_isSharedCheck_5403_;
goto v_resetjp_5360_;
}
else
{
lean_inc(v_a_5359_);
lean_dec(v___x_5358_);
v___x_5361_ = lean_box(0);
v_isShared_5362_ = v_isSharedCheck_5403_;
goto v_resetjp_5360_;
}
v_resetjp_5360_:
{
lean_object* v_snd_5363_; lean_object* v_fst_5364_; lean_object* v___x_5366_; uint8_t v_isShared_5367_; uint8_t v_isSharedCheck_5402_; 
v_snd_5363_ = lean_ctor_get(v_a_5359_, 1);
v_fst_5364_ = lean_ctor_get(v_a_5359_, 0);
v_isSharedCheck_5402_ = !lean_is_exclusive(v_a_5359_);
if (v_isSharedCheck_5402_ == 0)
{
v___x_5366_ = v_a_5359_;
v_isShared_5367_ = v_isSharedCheck_5402_;
goto v_resetjp_5365_;
}
else
{
lean_inc(v_snd_5363_);
lean_inc(v_fst_5364_);
lean_dec(v_a_5359_);
v___x_5366_ = lean_box(0);
v_isShared_5367_ = v_isSharedCheck_5402_;
goto v_resetjp_5365_;
}
v_resetjp_5365_:
{
lean_object* v_stream_5368_; lean_object* v_nameMap_5369_; lean_object* v_levelMap_5370_; lean_object* v_exprMap_5371_; lean_object* v_recursorRuleMap_5372_; lean_object* v_constMap_5373_; lean_object* v_constOrder_5374_; lean_object* v___x_5376_; uint8_t v_isShared_5377_; uint8_t v_isSharedCheck_5401_; 
v_stream_5368_ = lean_ctor_get(v_snd_5363_, 0);
v_nameMap_5369_ = lean_ctor_get(v_snd_5363_, 1);
v_levelMap_5370_ = lean_ctor_get(v_snd_5363_, 2);
v_exprMap_5371_ = lean_ctor_get(v_snd_5363_, 3);
v_recursorRuleMap_5372_ = lean_ctor_get(v_snd_5363_, 4);
v_constMap_5373_ = lean_ctor_get(v_snd_5363_, 5);
v_constOrder_5374_ = lean_ctor_get(v_snd_5363_, 6);
v_isSharedCheck_5401_ = !lean_is_exclusive(v_snd_5363_);
if (v_isSharedCheck_5401_ == 0)
{
v___x_5376_ = v_snd_5363_;
v_isShared_5377_ = v_isSharedCheck_5401_;
goto v_resetjp_5375_;
}
else
{
lean_inc(v_constOrder_5374_);
lean_inc(v_constMap_5373_);
lean_inc(v_recursorRuleMap_5372_);
lean_inc(v_exprMap_5371_);
lean_inc(v_levelMap_5370_);
lean_inc(v_nameMap_5369_);
lean_inc(v_stream_5368_);
lean_dec(v_snd_5363_);
v___x_5376_ = lean_box(0);
v_isShared_5377_ = v_isSharedCheck_5401_;
goto v_resetjp_5375_;
}
v_resetjp_5375_:
{
uint8_t v___x_5378_; 
v___x_5378_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5371_, v_a_5065_);
if (v___x_5378_ == 0)
{
lean_object* v___x_5379_; lean_object* v___x_5380_; lean_object* v___x_5382_; 
lean_del_object(v___x_5053_);
v___x_5379_ = lean_box(0);
v___x_5380_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5371_, v_a_5065_, v_fst_5364_);
if (v_isShared_5377_ == 0)
{
lean_ctor_set(v___x_5376_, 3, v___x_5380_);
v___x_5382_ = v___x_5376_;
goto v_reusejp_5381_;
}
else
{
lean_object* v_reuseFailAlloc_5389_; 
v_reuseFailAlloc_5389_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5389_, 0, v_stream_5368_);
lean_ctor_set(v_reuseFailAlloc_5389_, 1, v_nameMap_5369_);
lean_ctor_set(v_reuseFailAlloc_5389_, 2, v_levelMap_5370_);
lean_ctor_set(v_reuseFailAlloc_5389_, 3, v___x_5380_);
lean_ctor_set(v_reuseFailAlloc_5389_, 4, v_recursorRuleMap_5372_);
lean_ctor_set(v_reuseFailAlloc_5389_, 5, v_constMap_5373_);
lean_ctor_set(v_reuseFailAlloc_5389_, 6, v_constOrder_5374_);
v___x_5382_ = v_reuseFailAlloc_5389_;
goto v_reusejp_5381_;
}
v_reusejp_5381_:
{
lean_object* v___x_5384_; 
if (v_isShared_5367_ == 0)
{
lean_ctor_set(v___x_5366_, 1, v___x_5382_);
lean_ctor_set(v___x_5366_, 0, v___x_5379_);
v___x_5384_ = v___x_5366_;
goto v_reusejp_5383_;
}
else
{
lean_object* v_reuseFailAlloc_5388_; 
v_reuseFailAlloc_5388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5388_, 0, v___x_5379_);
lean_ctor_set(v_reuseFailAlloc_5388_, 1, v___x_5382_);
v___x_5384_ = v_reuseFailAlloc_5388_;
goto v_reusejp_5383_;
}
v_reusejp_5383_:
{
lean_object* v___x_5386_; 
if (v_isShared_5362_ == 0)
{
lean_ctor_set(v___x_5361_, 0, v___x_5384_);
v___x_5386_ = v___x_5361_;
goto v_reusejp_5385_;
}
else
{
lean_object* v_reuseFailAlloc_5387_; 
v_reuseFailAlloc_5387_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5387_, 0, v___x_5384_);
v___x_5386_ = v_reuseFailAlloc_5387_;
goto v_reusejp_5385_;
}
v_reusejp_5385_:
{
return v___x_5386_;
}
}
}
}
else
{
lean_object* v___x_5390_; lean_object* v___x_5391_; lean_object* v___x_5392_; lean_object* v___x_5393_; lean_object* v___x_5394_; lean_object* v___x_5396_; 
lean_del_object(v___x_5376_);
lean_dec_ref(v_constOrder_5374_);
lean_dec_ref(v_constMap_5373_);
lean_dec_ref(v_recursorRuleMap_5372_);
lean_dec_ref(v_exprMap_5371_);
lean_dec_ref(v_levelMap_5370_);
lean_dec_ref(v_nameMap_5369_);
lean_dec_ref(v_stream_5368_);
lean_del_object(v___x_5366_);
lean_dec(v_fst_5364_);
v___x_5390_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5391_ = l_Nat_reprFast(v_a_5065_);
v___x_5392_ = lean_string_append(v___x_5390_, v___x_5391_);
lean_dec_ref(v___x_5391_);
v___x_5393_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5394_ = lean_string_append(v___x_5392_, v___x_5393_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5394_);
v___x_5396_ = v___x_5053_;
goto v_reusejp_5395_;
}
else
{
lean_object* v_reuseFailAlloc_5400_; 
v_reuseFailAlloc_5400_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5400_, 0, v___x_5394_);
v___x_5396_ = v_reuseFailAlloc_5400_;
goto v_reusejp_5395_;
}
v_reusejp_5395_:
{
lean_object* v___x_5398_; 
if (v_isShared_5362_ == 0)
{
lean_ctor_set_tag(v___x_5361_, 1);
lean_ctor_set(v___x_5361_, 0, v___x_5396_);
v___x_5398_ = v___x_5361_;
goto v_reusejp_5397_;
}
else
{
lean_object* v_reuseFailAlloc_5399_; 
v_reuseFailAlloc_5399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5399_, 0, v___x_5396_);
v___x_5398_ = v_reuseFailAlloc_5399_;
goto v_reusejp_5397_;
}
v_reusejp_5397_:
{
return v___x_5398_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5404_; lean_object* v___x_5406_; uint8_t v_isShared_5407_; uint8_t v_isSharedCheck_5411_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5404_ = lean_ctor_get(v___x_5358_, 0);
v_isSharedCheck_5411_ = !lean_is_exclusive(v___x_5358_);
if (v_isSharedCheck_5411_ == 0)
{
v___x_5406_ = v___x_5358_;
v_isShared_5407_ = v_isSharedCheck_5411_;
goto v_resetjp_5405_;
}
else
{
lean_inc(v_a_5404_);
lean_dec(v___x_5358_);
v___x_5406_ = lean_box(0);
v_isShared_5407_ = v_isSharedCheck_5411_;
goto v_resetjp_5405_;
}
v_resetjp_5405_:
{
lean_object* v___x_5409_; 
if (v_isShared_5407_ == 0)
{
v___x_5409_ = v___x_5406_;
goto v_reusejp_5408_;
}
else
{
lean_object* v_reuseFailAlloc_5410_; 
v_reuseFailAlloc_5410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5410_, 0, v_a_5404_);
v___x_5409_ = v_reuseFailAlloc_5410_;
goto v_reusejp_5408_;
}
v_reusejp_5408_:
{
return v___x_5409_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5412_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5412_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprLam(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5412_) == 0)
{
lean_object* v_a_5413_; lean_object* v___x_5415_; uint8_t v_isShared_5416_; uint8_t v_isSharedCheck_5457_; 
v_a_5413_ = lean_ctor_get(v___x_5412_, 0);
v_isSharedCheck_5457_ = !lean_is_exclusive(v___x_5412_);
if (v_isSharedCheck_5457_ == 0)
{
v___x_5415_ = v___x_5412_;
v_isShared_5416_ = v_isSharedCheck_5457_;
goto v_resetjp_5414_;
}
else
{
lean_inc(v_a_5413_);
lean_dec(v___x_5412_);
v___x_5415_ = lean_box(0);
v_isShared_5416_ = v_isSharedCheck_5457_;
goto v_resetjp_5414_;
}
v_resetjp_5414_:
{
lean_object* v_snd_5417_; lean_object* v_fst_5418_; lean_object* v___x_5420_; uint8_t v_isShared_5421_; uint8_t v_isSharedCheck_5456_; 
v_snd_5417_ = lean_ctor_get(v_a_5413_, 1);
v_fst_5418_ = lean_ctor_get(v_a_5413_, 0);
v_isSharedCheck_5456_ = !lean_is_exclusive(v_a_5413_);
if (v_isSharedCheck_5456_ == 0)
{
v___x_5420_ = v_a_5413_;
v_isShared_5421_ = v_isSharedCheck_5456_;
goto v_resetjp_5419_;
}
else
{
lean_inc(v_snd_5417_);
lean_inc(v_fst_5418_);
lean_dec(v_a_5413_);
v___x_5420_ = lean_box(0);
v_isShared_5421_ = v_isSharedCheck_5456_;
goto v_resetjp_5419_;
}
v_resetjp_5419_:
{
lean_object* v_stream_5422_; lean_object* v_nameMap_5423_; lean_object* v_levelMap_5424_; lean_object* v_exprMap_5425_; lean_object* v_recursorRuleMap_5426_; lean_object* v_constMap_5427_; lean_object* v_constOrder_5428_; lean_object* v___x_5430_; uint8_t v_isShared_5431_; uint8_t v_isSharedCheck_5455_; 
v_stream_5422_ = lean_ctor_get(v_snd_5417_, 0);
v_nameMap_5423_ = lean_ctor_get(v_snd_5417_, 1);
v_levelMap_5424_ = lean_ctor_get(v_snd_5417_, 2);
v_exprMap_5425_ = lean_ctor_get(v_snd_5417_, 3);
v_recursorRuleMap_5426_ = lean_ctor_get(v_snd_5417_, 4);
v_constMap_5427_ = lean_ctor_get(v_snd_5417_, 5);
v_constOrder_5428_ = lean_ctor_get(v_snd_5417_, 6);
v_isSharedCheck_5455_ = !lean_is_exclusive(v_snd_5417_);
if (v_isSharedCheck_5455_ == 0)
{
v___x_5430_ = v_snd_5417_;
v_isShared_5431_ = v_isSharedCheck_5455_;
goto v_resetjp_5429_;
}
else
{
lean_inc(v_constOrder_5428_);
lean_inc(v_constMap_5427_);
lean_inc(v_recursorRuleMap_5426_);
lean_inc(v_exprMap_5425_);
lean_inc(v_levelMap_5424_);
lean_inc(v_nameMap_5423_);
lean_inc(v_stream_5422_);
lean_dec(v_snd_5417_);
v___x_5430_ = lean_box(0);
v_isShared_5431_ = v_isSharedCheck_5455_;
goto v_resetjp_5429_;
}
v_resetjp_5429_:
{
uint8_t v___x_5432_; 
v___x_5432_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5425_, v_a_5065_);
if (v___x_5432_ == 0)
{
lean_object* v___x_5433_; lean_object* v___x_5434_; lean_object* v___x_5436_; 
lean_del_object(v___x_5053_);
v___x_5433_ = lean_box(0);
v___x_5434_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5425_, v_a_5065_, v_fst_5418_);
if (v_isShared_5431_ == 0)
{
lean_ctor_set(v___x_5430_, 3, v___x_5434_);
v___x_5436_ = v___x_5430_;
goto v_reusejp_5435_;
}
else
{
lean_object* v_reuseFailAlloc_5443_; 
v_reuseFailAlloc_5443_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5443_, 0, v_stream_5422_);
lean_ctor_set(v_reuseFailAlloc_5443_, 1, v_nameMap_5423_);
lean_ctor_set(v_reuseFailAlloc_5443_, 2, v_levelMap_5424_);
lean_ctor_set(v_reuseFailAlloc_5443_, 3, v___x_5434_);
lean_ctor_set(v_reuseFailAlloc_5443_, 4, v_recursorRuleMap_5426_);
lean_ctor_set(v_reuseFailAlloc_5443_, 5, v_constMap_5427_);
lean_ctor_set(v_reuseFailAlloc_5443_, 6, v_constOrder_5428_);
v___x_5436_ = v_reuseFailAlloc_5443_;
goto v_reusejp_5435_;
}
v_reusejp_5435_:
{
lean_object* v___x_5438_; 
if (v_isShared_5421_ == 0)
{
lean_ctor_set(v___x_5420_, 1, v___x_5436_);
lean_ctor_set(v___x_5420_, 0, v___x_5433_);
v___x_5438_ = v___x_5420_;
goto v_reusejp_5437_;
}
else
{
lean_object* v_reuseFailAlloc_5442_; 
v_reuseFailAlloc_5442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5442_, 0, v___x_5433_);
lean_ctor_set(v_reuseFailAlloc_5442_, 1, v___x_5436_);
v___x_5438_ = v_reuseFailAlloc_5442_;
goto v_reusejp_5437_;
}
v_reusejp_5437_:
{
lean_object* v___x_5440_; 
if (v_isShared_5416_ == 0)
{
lean_ctor_set(v___x_5415_, 0, v___x_5438_);
v___x_5440_ = v___x_5415_;
goto v_reusejp_5439_;
}
else
{
lean_object* v_reuseFailAlloc_5441_; 
v_reuseFailAlloc_5441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5441_, 0, v___x_5438_);
v___x_5440_ = v_reuseFailAlloc_5441_;
goto v_reusejp_5439_;
}
v_reusejp_5439_:
{
return v___x_5440_;
}
}
}
}
else
{
lean_object* v___x_5444_; lean_object* v___x_5445_; lean_object* v___x_5446_; lean_object* v___x_5447_; lean_object* v___x_5448_; lean_object* v___x_5450_; 
lean_del_object(v___x_5430_);
lean_dec_ref(v_constOrder_5428_);
lean_dec_ref(v_constMap_5427_);
lean_dec_ref(v_recursorRuleMap_5426_);
lean_dec_ref(v_exprMap_5425_);
lean_dec_ref(v_levelMap_5424_);
lean_dec_ref(v_nameMap_5423_);
lean_dec_ref(v_stream_5422_);
lean_del_object(v___x_5420_);
lean_dec(v_fst_5418_);
v___x_5444_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5445_ = l_Nat_reprFast(v_a_5065_);
v___x_5446_ = lean_string_append(v___x_5444_, v___x_5445_);
lean_dec_ref(v___x_5445_);
v___x_5447_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5448_ = lean_string_append(v___x_5446_, v___x_5447_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5448_);
v___x_5450_ = v___x_5053_;
goto v_reusejp_5449_;
}
else
{
lean_object* v_reuseFailAlloc_5454_; 
v_reuseFailAlloc_5454_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5454_, 0, v___x_5448_);
v___x_5450_ = v_reuseFailAlloc_5454_;
goto v_reusejp_5449_;
}
v_reusejp_5449_:
{
lean_object* v___x_5452_; 
if (v_isShared_5416_ == 0)
{
lean_ctor_set_tag(v___x_5415_, 1);
lean_ctor_set(v___x_5415_, 0, v___x_5450_);
v___x_5452_ = v___x_5415_;
goto v_reusejp_5451_;
}
else
{
lean_object* v_reuseFailAlloc_5453_; 
v_reuseFailAlloc_5453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5453_, 0, v___x_5450_);
v___x_5452_ = v_reuseFailAlloc_5453_;
goto v_reusejp_5451_;
}
v_reusejp_5451_:
{
return v___x_5452_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5458_; lean_object* v___x_5460_; uint8_t v_isShared_5461_; uint8_t v_isSharedCheck_5465_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5458_ = lean_ctor_get(v___x_5412_, 0);
v_isSharedCheck_5465_ = !lean_is_exclusive(v___x_5412_);
if (v_isSharedCheck_5465_ == 0)
{
v___x_5460_ = v___x_5412_;
v_isShared_5461_ = v_isSharedCheck_5465_;
goto v_resetjp_5459_;
}
else
{
lean_inc(v_a_5458_);
lean_dec(v___x_5412_);
v___x_5460_ = lean_box(0);
v_isShared_5461_ = v_isSharedCheck_5465_;
goto v_resetjp_5459_;
}
v_resetjp_5459_:
{
lean_object* v___x_5463_; 
if (v_isShared_5461_ == 0)
{
v___x_5463_ = v___x_5460_;
goto v_reusejp_5462_;
}
else
{
lean_object* v_reuseFailAlloc_5464_; 
v_reuseFailAlloc_5464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5464_, 0, v_a_5458_);
v___x_5463_ = v_reuseFailAlloc_5464_;
goto v_reusejp_5462_;
}
v_reusejp_5462_:
{
return v___x_5463_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5466_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5466_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprApp(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5466_) == 0)
{
lean_object* v_a_5467_; lean_object* v___x_5469_; uint8_t v_isShared_5470_; uint8_t v_isSharedCheck_5511_; 
v_a_5467_ = lean_ctor_get(v___x_5466_, 0);
v_isSharedCheck_5511_ = !lean_is_exclusive(v___x_5466_);
if (v_isSharedCheck_5511_ == 0)
{
v___x_5469_ = v___x_5466_;
v_isShared_5470_ = v_isSharedCheck_5511_;
goto v_resetjp_5468_;
}
else
{
lean_inc(v_a_5467_);
lean_dec(v___x_5466_);
v___x_5469_ = lean_box(0);
v_isShared_5470_ = v_isSharedCheck_5511_;
goto v_resetjp_5468_;
}
v_resetjp_5468_:
{
lean_object* v_snd_5471_; lean_object* v_fst_5472_; lean_object* v___x_5474_; uint8_t v_isShared_5475_; uint8_t v_isSharedCheck_5510_; 
v_snd_5471_ = lean_ctor_get(v_a_5467_, 1);
v_fst_5472_ = lean_ctor_get(v_a_5467_, 0);
v_isSharedCheck_5510_ = !lean_is_exclusive(v_a_5467_);
if (v_isSharedCheck_5510_ == 0)
{
v___x_5474_ = v_a_5467_;
v_isShared_5475_ = v_isSharedCheck_5510_;
goto v_resetjp_5473_;
}
else
{
lean_inc(v_snd_5471_);
lean_inc(v_fst_5472_);
lean_dec(v_a_5467_);
v___x_5474_ = lean_box(0);
v_isShared_5475_ = v_isSharedCheck_5510_;
goto v_resetjp_5473_;
}
v_resetjp_5473_:
{
lean_object* v_stream_5476_; lean_object* v_nameMap_5477_; lean_object* v_levelMap_5478_; lean_object* v_exprMap_5479_; lean_object* v_recursorRuleMap_5480_; lean_object* v_constMap_5481_; lean_object* v_constOrder_5482_; lean_object* v___x_5484_; uint8_t v_isShared_5485_; uint8_t v_isSharedCheck_5509_; 
v_stream_5476_ = lean_ctor_get(v_snd_5471_, 0);
v_nameMap_5477_ = lean_ctor_get(v_snd_5471_, 1);
v_levelMap_5478_ = lean_ctor_get(v_snd_5471_, 2);
v_exprMap_5479_ = lean_ctor_get(v_snd_5471_, 3);
v_recursorRuleMap_5480_ = lean_ctor_get(v_snd_5471_, 4);
v_constMap_5481_ = lean_ctor_get(v_snd_5471_, 5);
v_constOrder_5482_ = lean_ctor_get(v_snd_5471_, 6);
v_isSharedCheck_5509_ = !lean_is_exclusive(v_snd_5471_);
if (v_isSharedCheck_5509_ == 0)
{
v___x_5484_ = v_snd_5471_;
v_isShared_5485_ = v_isSharedCheck_5509_;
goto v_resetjp_5483_;
}
else
{
lean_inc(v_constOrder_5482_);
lean_inc(v_constMap_5481_);
lean_inc(v_recursorRuleMap_5480_);
lean_inc(v_exprMap_5479_);
lean_inc(v_levelMap_5478_);
lean_inc(v_nameMap_5477_);
lean_inc(v_stream_5476_);
lean_dec(v_snd_5471_);
v___x_5484_ = lean_box(0);
v_isShared_5485_ = v_isSharedCheck_5509_;
goto v_resetjp_5483_;
}
v_resetjp_5483_:
{
uint8_t v___x_5486_; 
v___x_5486_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5479_, v_a_5065_);
if (v___x_5486_ == 0)
{
lean_object* v___x_5487_; lean_object* v___x_5488_; lean_object* v___x_5490_; 
lean_del_object(v___x_5053_);
v___x_5487_ = lean_box(0);
v___x_5488_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5479_, v_a_5065_, v_fst_5472_);
if (v_isShared_5485_ == 0)
{
lean_ctor_set(v___x_5484_, 3, v___x_5488_);
v___x_5490_ = v___x_5484_;
goto v_reusejp_5489_;
}
else
{
lean_object* v_reuseFailAlloc_5497_; 
v_reuseFailAlloc_5497_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5497_, 0, v_stream_5476_);
lean_ctor_set(v_reuseFailAlloc_5497_, 1, v_nameMap_5477_);
lean_ctor_set(v_reuseFailAlloc_5497_, 2, v_levelMap_5478_);
lean_ctor_set(v_reuseFailAlloc_5497_, 3, v___x_5488_);
lean_ctor_set(v_reuseFailAlloc_5497_, 4, v_recursorRuleMap_5480_);
lean_ctor_set(v_reuseFailAlloc_5497_, 5, v_constMap_5481_);
lean_ctor_set(v_reuseFailAlloc_5497_, 6, v_constOrder_5482_);
v___x_5490_ = v_reuseFailAlloc_5497_;
goto v_reusejp_5489_;
}
v_reusejp_5489_:
{
lean_object* v___x_5492_; 
if (v_isShared_5475_ == 0)
{
lean_ctor_set(v___x_5474_, 1, v___x_5490_);
lean_ctor_set(v___x_5474_, 0, v___x_5487_);
v___x_5492_ = v___x_5474_;
goto v_reusejp_5491_;
}
else
{
lean_object* v_reuseFailAlloc_5496_; 
v_reuseFailAlloc_5496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5496_, 0, v___x_5487_);
lean_ctor_set(v_reuseFailAlloc_5496_, 1, v___x_5490_);
v___x_5492_ = v_reuseFailAlloc_5496_;
goto v_reusejp_5491_;
}
v_reusejp_5491_:
{
lean_object* v___x_5494_; 
if (v_isShared_5470_ == 0)
{
lean_ctor_set(v___x_5469_, 0, v___x_5492_);
v___x_5494_ = v___x_5469_;
goto v_reusejp_5493_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v___x_5492_);
v___x_5494_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5493_;
}
v_reusejp_5493_:
{
return v___x_5494_;
}
}
}
}
else
{
lean_object* v___x_5498_; lean_object* v___x_5499_; lean_object* v___x_5500_; lean_object* v___x_5501_; lean_object* v___x_5502_; lean_object* v___x_5504_; 
lean_del_object(v___x_5484_);
lean_dec_ref(v_constOrder_5482_);
lean_dec_ref(v_constMap_5481_);
lean_dec_ref(v_recursorRuleMap_5480_);
lean_dec_ref(v_exprMap_5479_);
lean_dec_ref(v_levelMap_5478_);
lean_dec_ref(v_nameMap_5477_);
lean_dec_ref(v_stream_5476_);
lean_del_object(v___x_5474_);
lean_dec(v_fst_5472_);
v___x_5498_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5499_ = l_Nat_reprFast(v_a_5065_);
v___x_5500_ = lean_string_append(v___x_5498_, v___x_5499_);
lean_dec_ref(v___x_5499_);
v___x_5501_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5502_ = lean_string_append(v___x_5500_, v___x_5501_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5502_);
v___x_5504_ = v___x_5053_;
goto v_reusejp_5503_;
}
else
{
lean_object* v_reuseFailAlloc_5508_; 
v_reuseFailAlloc_5508_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5508_, 0, v___x_5502_);
v___x_5504_ = v_reuseFailAlloc_5508_;
goto v_reusejp_5503_;
}
v_reusejp_5503_:
{
lean_object* v___x_5506_; 
if (v_isShared_5470_ == 0)
{
lean_ctor_set_tag(v___x_5469_, 1);
lean_ctor_set(v___x_5469_, 0, v___x_5504_);
v___x_5506_ = v___x_5469_;
goto v_reusejp_5505_;
}
else
{
lean_object* v_reuseFailAlloc_5507_; 
v_reuseFailAlloc_5507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5507_, 0, v___x_5504_);
v___x_5506_ = v_reuseFailAlloc_5507_;
goto v_reusejp_5505_;
}
v_reusejp_5505_:
{
return v___x_5506_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5512_; lean_object* v___x_5514_; uint8_t v_isShared_5515_; uint8_t v_isSharedCheck_5519_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5512_ = lean_ctor_get(v___x_5466_, 0);
v_isSharedCheck_5519_ = !lean_is_exclusive(v___x_5466_);
if (v_isSharedCheck_5519_ == 0)
{
v___x_5514_ = v___x_5466_;
v_isShared_5515_ = v_isSharedCheck_5519_;
goto v_resetjp_5513_;
}
else
{
lean_inc(v_a_5512_);
lean_dec(v___x_5466_);
v___x_5514_ = lean_box(0);
v_isShared_5515_ = v_isSharedCheck_5519_;
goto v_resetjp_5513_;
}
v_resetjp_5513_:
{
lean_object* v___x_5517_; 
if (v_isShared_5515_ == 0)
{
v___x_5517_ = v___x_5514_;
goto v_reusejp_5516_;
}
else
{
lean_object* v_reuseFailAlloc_5518_; 
v_reuseFailAlloc_5518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5518_, 0, v_a_5512_);
v___x_5517_ = v_reuseFailAlloc_5518_;
goto v_reusejp_5516_;
}
v_reusejp_5516_:
{
return v___x_5517_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5520_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5520_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprConst(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5520_) == 0)
{
lean_object* v_a_5521_; lean_object* v___x_5523_; uint8_t v_isShared_5524_; uint8_t v_isSharedCheck_5565_; 
v_a_5521_ = lean_ctor_get(v___x_5520_, 0);
v_isSharedCheck_5565_ = !lean_is_exclusive(v___x_5520_);
if (v_isSharedCheck_5565_ == 0)
{
v___x_5523_ = v___x_5520_;
v_isShared_5524_ = v_isSharedCheck_5565_;
goto v_resetjp_5522_;
}
else
{
lean_inc(v_a_5521_);
lean_dec(v___x_5520_);
v___x_5523_ = lean_box(0);
v_isShared_5524_ = v_isSharedCheck_5565_;
goto v_resetjp_5522_;
}
v_resetjp_5522_:
{
lean_object* v_snd_5525_; lean_object* v_fst_5526_; lean_object* v___x_5528_; uint8_t v_isShared_5529_; uint8_t v_isSharedCheck_5564_; 
v_snd_5525_ = lean_ctor_get(v_a_5521_, 1);
v_fst_5526_ = lean_ctor_get(v_a_5521_, 0);
v_isSharedCheck_5564_ = !lean_is_exclusive(v_a_5521_);
if (v_isSharedCheck_5564_ == 0)
{
v___x_5528_ = v_a_5521_;
v_isShared_5529_ = v_isSharedCheck_5564_;
goto v_resetjp_5527_;
}
else
{
lean_inc(v_snd_5525_);
lean_inc(v_fst_5526_);
lean_dec(v_a_5521_);
v___x_5528_ = lean_box(0);
v_isShared_5529_ = v_isSharedCheck_5564_;
goto v_resetjp_5527_;
}
v_resetjp_5527_:
{
lean_object* v_stream_5530_; lean_object* v_nameMap_5531_; lean_object* v_levelMap_5532_; lean_object* v_exprMap_5533_; lean_object* v_recursorRuleMap_5534_; lean_object* v_constMap_5535_; lean_object* v_constOrder_5536_; lean_object* v___x_5538_; uint8_t v_isShared_5539_; uint8_t v_isSharedCheck_5563_; 
v_stream_5530_ = lean_ctor_get(v_snd_5525_, 0);
v_nameMap_5531_ = lean_ctor_get(v_snd_5525_, 1);
v_levelMap_5532_ = lean_ctor_get(v_snd_5525_, 2);
v_exprMap_5533_ = lean_ctor_get(v_snd_5525_, 3);
v_recursorRuleMap_5534_ = lean_ctor_get(v_snd_5525_, 4);
v_constMap_5535_ = lean_ctor_get(v_snd_5525_, 5);
v_constOrder_5536_ = lean_ctor_get(v_snd_5525_, 6);
v_isSharedCheck_5563_ = !lean_is_exclusive(v_snd_5525_);
if (v_isSharedCheck_5563_ == 0)
{
v___x_5538_ = v_snd_5525_;
v_isShared_5539_ = v_isSharedCheck_5563_;
goto v_resetjp_5537_;
}
else
{
lean_inc(v_constOrder_5536_);
lean_inc(v_constMap_5535_);
lean_inc(v_recursorRuleMap_5534_);
lean_inc(v_exprMap_5533_);
lean_inc(v_levelMap_5532_);
lean_inc(v_nameMap_5531_);
lean_inc(v_stream_5530_);
lean_dec(v_snd_5525_);
v___x_5538_ = lean_box(0);
v_isShared_5539_ = v_isSharedCheck_5563_;
goto v_resetjp_5537_;
}
v_resetjp_5537_:
{
uint8_t v___x_5540_; 
v___x_5540_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5533_, v_a_5065_);
if (v___x_5540_ == 0)
{
lean_object* v___x_5541_; lean_object* v___x_5542_; lean_object* v___x_5544_; 
lean_del_object(v___x_5053_);
v___x_5541_ = lean_box(0);
v___x_5542_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5533_, v_a_5065_, v_fst_5526_);
if (v_isShared_5539_ == 0)
{
lean_ctor_set(v___x_5538_, 3, v___x_5542_);
v___x_5544_ = v___x_5538_;
goto v_reusejp_5543_;
}
else
{
lean_object* v_reuseFailAlloc_5551_; 
v_reuseFailAlloc_5551_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5551_, 0, v_stream_5530_);
lean_ctor_set(v_reuseFailAlloc_5551_, 1, v_nameMap_5531_);
lean_ctor_set(v_reuseFailAlloc_5551_, 2, v_levelMap_5532_);
lean_ctor_set(v_reuseFailAlloc_5551_, 3, v___x_5542_);
lean_ctor_set(v_reuseFailAlloc_5551_, 4, v_recursorRuleMap_5534_);
lean_ctor_set(v_reuseFailAlloc_5551_, 5, v_constMap_5535_);
lean_ctor_set(v_reuseFailAlloc_5551_, 6, v_constOrder_5536_);
v___x_5544_ = v_reuseFailAlloc_5551_;
goto v_reusejp_5543_;
}
v_reusejp_5543_:
{
lean_object* v___x_5546_; 
if (v_isShared_5529_ == 0)
{
lean_ctor_set(v___x_5528_, 1, v___x_5544_);
lean_ctor_set(v___x_5528_, 0, v___x_5541_);
v___x_5546_ = v___x_5528_;
goto v_reusejp_5545_;
}
else
{
lean_object* v_reuseFailAlloc_5550_; 
v_reuseFailAlloc_5550_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5550_, 0, v___x_5541_);
lean_ctor_set(v_reuseFailAlloc_5550_, 1, v___x_5544_);
v___x_5546_ = v_reuseFailAlloc_5550_;
goto v_reusejp_5545_;
}
v_reusejp_5545_:
{
lean_object* v___x_5548_; 
if (v_isShared_5524_ == 0)
{
lean_ctor_set(v___x_5523_, 0, v___x_5546_);
v___x_5548_ = v___x_5523_;
goto v_reusejp_5547_;
}
else
{
lean_object* v_reuseFailAlloc_5549_; 
v_reuseFailAlloc_5549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5549_, 0, v___x_5546_);
v___x_5548_ = v_reuseFailAlloc_5549_;
goto v_reusejp_5547_;
}
v_reusejp_5547_:
{
return v___x_5548_;
}
}
}
}
else
{
lean_object* v___x_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; lean_object* v___x_5558_; 
lean_del_object(v___x_5538_);
lean_dec_ref(v_constOrder_5536_);
lean_dec_ref(v_constMap_5535_);
lean_dec_ref(v_recursorRuleMap_5534_);
lean_dec_ref(v_exprMap_5533_);
lean_dec_ref(v_levelMap_5532_);
lean_dec_ref(v_nameMap_5531_);
lean_dec_ref(v_stream_5530_);
lean_del_object(v___x_5528_);
lean_dec(v_fst_5526_);
v___x_5552_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5553_ = l_Nat_reprFast(v_a_5065_);
v___x_5554_ = lean_string_append(v___x_5552_, v___x_5553_);
lean_dec_ref(v___x_5553_);
v___x_5555_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5556_ = lean_string_append(v___x_5554_, v___x_5555_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5556_);
v___x_5558_ = v___x_5053_;
goto v_reusejp_5557_;
}
else
{
lean_object* v_reuseFailAlloc_5562_; 
v_reuseFailAlloc_5562_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5562_, 0, v___x_5556_);
v___x_5558_ = v_reuseFailAlloc_5562_;
goto v_reusejp_5557_;
}
v_reusejp_5557_:
{
lean_object* v___x_5560_; 
if (v_isShared_5524_ == 0)
{
lean_ctor_set_tag(v___x_5523_, 1);
lean_ctor_set(v___x_5523_, 0, v___x_5558_);
v___x_5560_ = v___x_5523_;
goto v_reusejp_5559_;
}
else
{
lean_object* v_reuseFailAlloc_5561_; 
v_reuseFailAlloc_5561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5561_, 0, v___x_5558_);
v___x_5560_ = v_reuseFailAlloc_5561_;
goto v_reusejp_5559_;
}
v_reusejp_5559_:
{
return v___x_5560_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5566_; lean_object* v___x_5568_; uint8_t v_isShared_5569_; uint8_t v_isSharedCheck_5573_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5566_ = lean_ctor_get(v___x_5520_, 0);
v_isSharedCheck_5573_ = !lean_is_exclusive(v___x_5520_);
if (v_isSharedCheck_5573_ == 0)
{
v___x_5568_ = v___x_5520_;
v_isShared_5569_ = v_isSharedCheck_5573_;
goto v_resetjp_5567_;
}
else
{
lean_inc(v_a_5566_);
lean_dec(v___x_5520_);
v___x_5568_ = lean_box(0);
v_isShared_5569_ = v_isSharedCheck_5573_;
goto v_resetjp_5567_;
}
v_resetjp_5567_:
{
lean_object* v___x_5571_; 
if (v_isShared_5569_ == 0)
{
v___x_5571_ = v___x_5568_;
goto v_reusejp_5570_;
}
else
{
lean_object* v_reuseFailAlloc_5572_; 
v_reuseFailAlloc_5572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5572_, 0, v_a_5566_);
v___x_5571_ = v_reuseFailAlloc_5572_;
goto v_reusejp_5570_;
}
v_reusejp_5570_:
{
return v___x_5571_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5574_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5574_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprSort(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5574_) == 0)
{
lean_object* v_a_5575_; lean_object* v___x_5577_; uint8_t v_isShared_5578_; uint8_t v_isSharedCheck_5619_; 
v_a_5575_ = lean_ctor_get(v___x_5574_, 0);
v_isSharedCheck_5619_ = !lean_is_exclusive(v___x_5574_);
if (v_isSharedCheck_5619_ == 0)
{
v___x_5577_ = v___x_5574_;
v_isShared_5578_ = v_isSharedCheck_5619_;
goto v_resetjp_5576_;
}
else
{
lean_inc(v_a_5575_);
lean_dec(v___x_5574_);
v___x_5577_ = lean_box(0);
v_isShared_5578_ = v_isSharedCheck_5619_;
goto v_resetjp_5576_;
}
v_resetjp_5576_:
{
lean_object* v_snd_5579_; lean_object* v_fst_5580_; lean_object* v___x_5582_; uint8_t v_isShared_5583_; uint8_t v_isSharedCheck_5618_; 
v_snd_5579_ = lean_ctor_get(v_a_5575_, 1);
v_fst_5580_ = lean_ctor_get(v_a_5575_, 0);
v_isSharedCheck_5618_ = !lean_is_exclusive(v_a_5575_);
if (v_isSharedCheck_5618_ == 0)
{
v___x_5582_ = v_a_5575_;
v_isShared_5583_ = v_isSharedCheck_5618_;
goto v_resetjp_5581_;
}
else
{
lean_inc(v_snd_5579_);
lean_inc(v_fst_5580_);
lean_dec(v_a_5575_);
v___x_5582_ = lean_box(0);
v_isShared_5583_ = v_isSharedCheck_5618_;
goto v_resetjp_5581_;
}
v_resetjp_5581_:
{
lean_object* v_stream_5584_; lean_object* v_nameMap_5585_; lean_object* v_levelMap_5586_; lean_object* v_exprMap_5587_; lean_object* v_recursorRuleMap_5588_; lean_object* v_constMap_5589_; lean_object* v_constOrder_5590_; lean_object* v___x_5592_; uint8_t v_isShared_5593_; uint8_t v_isSharedCheck_5617_; 
v_stream_5584_ = lean_ctor_get(v_snd_5579_, 0);
v_nameMap_5585_ = lean_ctor_get(v_snd_5579_, 1);
v_levelMap_5586_ = lean_ctor_get(v_snd_5579_, 2);
v_exprMap_5587_ = lean_ctor_get(v_snd_5579_, 3);
v_recursorRuleMap_5588_ = lean_ctor_get(v_snd_5579_, 4);
v_constMap_5589_ = lean_ctor_get(v_snd_5579_, 5);
v_constOrder_5590_ = lean_ctor_get(v_snd_5579_, 6);
v_isSharedCheck_5617_ = !lean_is_exclusive(v_snd_5579_);
if (v_isSharedCheck_5617_ == 0)
{
v___x_5592_ = v_snd_5579_;
v_isShared_5593_ = v_isSharedCheck_5617_;
goto v_resetjp_5591_;
}
else
{
lean_inc(v_constOrder_5590_);
lean_inc(v_constMap_5589_);
lean_inc(v_recursorRuleMap_5588_);
lean_inc(v_exprMap_5587_);
lean_inc(v_levelMap_5586_);
lean_inc(v_nameMap_5585_);
lean_inc(v_stream_5584_);
lean_dec(v_snd_5579_);
v___x_5592_ = lean_box(0);
v_isShared_5593_ = v_isSharedCheck_5617_;
goto v_resetjp_5591_;
}
v_resetjp_5591_:
{
uint8_t v___x_5594_; 
v___x_5594_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5587_, v_a_5065_);
if (v___x_5594_ == 0)
{
lean_object* v___x_5595_; lean_object* v___x_5596_; lean_object* v___x_5598_; 
lean_del_object(v___x_5053_);
v___x_5595_ = lean_box(0);
v___x_5596_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5587_, v_a_5065_, v_fst_5580_);
if (v_isShared_5593_ == 0)
{
lean_ctor_set(v___x_5592_, 3, v___x_5596_);
v___x_5598_ = v___x_5592_;
goto v_reusejp_5597_;
}
else
{
lean_object* v_reuseFailAlloc_5605_; 
v_reuseFailAlloc_5605_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5605_, 0, v_stream_5584_);
lean_ctor_set(v_reuseFailAlloc_5605_, 1, v_nameMap_5585_);
lean_ctor_set(v_reuseFailAlloc_5605_, 2, v_levelMap_5586_);
lean_ctor_set(v_reuseFailAlloc_5605_, 3, v___x_5596_);
lean_ctor_set(v_reuseFailAlloc_5605_, 4, v_recursorRuleMap_5588_);
lean_ctor_set(v_reuseFailAlloc_5605_, 5, v_constMap_5589_);
lean_ctor_set(v_reuseFailAlloc_5605_, 6, v_constOrder_5590_);
v___x_5598_ = v_reuseFailAlloc_5605_;
goto v_reusejp_5597_;
}
v_reusejp_5597_:
{
lean_object* v___x_5600_; 
if (v_isShared_5583_ == 0)
{
lean_ctor_set(v___x_5582_, 1, v___x_5598_);
lean_ctor_set(v___x_5582_, 0, v___x_5595_);
v___x_5600_ = v___x_5582_;
goto v_reusejp_5599_;
}
else
{
lean_object* v_reuseFailAlloc_5604_; 
v_reuseFailAlloc_5604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5604_, 0, v___x_5595_);
lean_ctor_set(v_reuseFailAlloc_5604_, 1, v___x_5598_);
v___x_5600_ = v_reuseFailAlloc_5604_;
goto v_reusejp_5599_;
}
v_reusejp_5599_:
{
lean_object* v___x_5602_; 
if (v_isShared_5578_ == 0)
{
lean_ctor_set(v___x_5577_, 0, v___x_5600_);
v___x_5602_ = v___x_5577_;
goto v_reusejp_5601_;
}
else
{
lean_object* v_reuseFailAlloc_5603_; 
v_reuseFailAlloc_5603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5603_, 0, v___x_5600_);
v___x_5602_ = v_reuseFailAlloc_5603_;
goto v_reusejp_5601_;
}
v_reusejp_5601_:
{
return v___x_5602_;
}
}
}
}
else
{
lean_object* v___x_5606_; lean_object* v___x_5607_; lean_object* v___x_5608_; lean_object* v___x_5609_; lean_object* v___x_5610_; lean_object* v___x_5612_; 
lean_del_object(v___x_5592_);
lean_dec_ref(v_constOrder_5590_);
lean_dec_ref(v_constMap_5589_);
lean_dec_ref(v_recursorRuleMap_5588_);
lean_dec_ref(v_exprMap_5587_);
lean_dec_ref(v_levelMap_5586_);
lean_dec_ref(v_nameMap_5585_);
lean_dec_ref(v_stream_5584_);
lean_del_object(v___x_5582_);
lean_dec(v_fst_5580_);
v___x_5606_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5607_ = l_Nat_reprFast(v_a_5065_);
v___x_5608_ = lean_string_append(v___x_5606_, v___x_5607_);
lean_dec_ref(v___x_5607_);
v___x_5609_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5610_ = lean_string_append(v___x_5608_, v___x_5609_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5610_);
v___x_5612_ = v___x_5053_;
goto v_reusejp_5611_;
}
else
{
lean_object* v_reuseFailAlloc_5616_; 
v_reuseFailAlloc_5616_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5616_, 0, v___x_5610_);
v___x_5612_ = v_reuseFailAlloc_5616_;
goto v_reusejp_5611_;
}
v_reusejp_5611_:
{
lean_object* v___x_5614_; 
if (v_isShared_5578_ == 0)
{
lean_ctor_set_tag(v___x_5577_, 1);
lean_ctor_set(v___x_5577_, 0, v___x_5612_);
v___x_5614_ = v___x_5577_;
goto v_reusejp_5613_;
}
else
{
lean_object* v_reuseFailAlloc_5615_; 
v_reuseFailAlloc_5615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5615_, 0, v___x_5612_);
v___x_5614_ = v_reuseFailAlloc_5615_;
goto v_reusejp_5613_;
}
v_reusejp_5613_:
{
return v___x_5614_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5620_; lean_object* v___x_5622_; uint8_t v_isShared_5623_; uint8_t v_isSharedCheck_5627_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5620_ = lean_ctor_get(v___x_5574_, 0);
v_isSharedCheck_5627_ = !lean_is_exclusive(v___x_5574_);
if (v_isSharedCheck_5627_ == 0)
{
v___x_5622_ = v___x_5574_;
v_isShared_5623_ = v_isSharedCheck_5627_;
goto v_resetjp_5621_;
}
else
{
lean_inc(v_a_5620_);
lean_dec(v___x_5574_);
v___x_5622_ = lean_box(0);
v_isShared_5623_ = v_isSharedCheck_5627_;
goto v_resetjp_5621_;
}
v_resetjp_5621_:
{
lean_object* v___x_5625_; 
if (v_isShared_5623_ == 0)
{
v___x_5625_ = v___x_5622_;
goto v_reusejp_5624_;
}
else
{
lean_object* v_reuseFailAlloc_5626_; 
v_reuseFailAlloc_5626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5626_, 0, v_a_5620_);
v___x_5625_ = v_reuseFailAlloc_5626_;
goto v_reusejp_5624_;
}
v_reusejp_5624_:
{
return v___x_5625_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5063_);
if (lean_obj_tag(v_tail_5062_) == 0)
{
lean_object* v___x_5628_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5628_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseExprBVar(v_snd_5064_, v_a_4983_);
if (lean_obj_tag(v___x_5628_) == 0)
{
lean_object* v_a_5629_; lean_object* v___x_5631_; uint8_t v_isShared_5632_; uint8_t v_isSharedCheck_5673_; 
v_a_5629_ = lean_ctor_get(v___x_5628_, 0);
v_isSharedCheck_5673_ = !lean_is_exclusive(v___x_5628_);
if (v_isSharedCheck_5673_ == 0)
{
v___x_5631_ = v___x_5628_;
v_isShared_5632_ = v_isSharedCheck_5673_;
goto v_resetjp_5630_;
}
else
{
lean_inc(v_a_5629_);
lean_dec(v___x_5628_);
v___x_5631_ = lean_box(0);
v_isShared_5632_ = v_isSharedCheck_5673_;
goto v_resetjp_5630_;
}
v_resetjp_5630_:
{
lean_object* v_snd_5633_; lean_object* v_fst_5634_; lean_object* v___x_5636_; uint8_t v_isShared_5637_; uint8_t v_isSharedCheck_5672_; 
v_snd_5633_ = lean_ctor_get(v_a_5629_, 1);
v_fst_5634_ = lean_ctor_get(v_a_5629_, 0);
v_isSharedCheck_5672_ = !lean_is_exclusive(v_a_5629_);
if (v_isSharedCheck_5672_ == 0)
{
v___x_5636_ = v_a_5629_;
v_isShared_5637_ = v_isSharedCheck_5672_;
goto v_resetjp_5635_;
}
else
{
lean_inc(v_snd_5633_);
lean_inc(v_fst_5634_);
lean_dec(v_a_5629_);
v___x_5636_ = lean_box(0);
v_isShared_5637_ = v_isSharedCheck_5672_;
goto v_resetjp_5635_;
}
v_resetjp_5635_:
{
lean_object* v_stream_5638_; lean_object* v_nameMap_5639_; lean_object* v_levelMap_5640_; lean_object* v_exprMap_5641_; lean_object* v_recursorRuleMap_5642_; lean_object* v_constMap_5643_; lean_object* v_constOrder_5644_; lean_object* v___x_5646_; uint8_t v_isShared_5647_; uint8_t v_isSharedCheck_5671_; 
v_stream_5638_ = lean_ctor_get(v_snd_5633_, 0);
v_nameMap_5639_ = lean_ctor_get(v_snd_5633_, 1);
v_levelMap_5640_ = lean_ctor_get(v_snd_5633_, 2);
v_exprMap_5641_ = lean_ctor_get(v_snd_5633_, 3);
v_recursorRuleMap_5642_ = lean_ctor_get(v_snd_5633_, 4);
v_constMap_5643_ = lean_ctor_get(v_snd_5633_, 5);
v_constOrder_5644_ = lean_ctor_get(v_snd_5633_, 6);
v_isSharedCheck_5671_ = !lean_is_exclusive(v_snd_5633_);
if (v_isSharedCheck_5671_ == 0)
{
v___x_5646_ = v_snd_5633_;
v_isShared_5647_ = v_isSharedCheck_5671_;
goto v_resetjp_5645_;
}
else
{
lean_inc(v_constOrder_5644_);
lean_inc(v_constMap_5643_);
lean_inc(v_recursorRuleMap_5642_);
lean_inc(v_exprMap_5641_);
lean_inc(v_levelMap_5640_);
lean_inc(v_nameMap_5639_);
lean_inc(v_stream_5638_);
lean_dec(v_snd_5633_);
v___x_5646_ = lean_box(0);
v_isShared_5647_ = v_isSharedCheck_5671_;
goto v_resetjp_5645_;
}
v_resetjp_5645_:
{
uint8_t v___x_5648_; 
v___x_5648_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_exprMap_5641_, v_a_5065_);
if (v___x_5648_ == 0)
{
lean_object* v___x_5649_; lean_object* v___x_5650_; lean_object* v___x_5652_; 
lean_del_object(v___x_5053_);
v___x_5649_ = lean_box(0);
v___x_5650_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_exprMap_5641_, v_a_5065_, v_fst_5634_);
if (v_isShared_5647_ == 0)
{
lean_ctor_set(v___x_5646_, 3, v___x_5650_);
v___x_5652_ = v___x_5646_;
goto v_reusejp_5651_;
}
else
{
lean_object* v_reuseFailAlloc_5659_; 
v_reuseFailAlloc_5659_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5659_, 0, v_stream_5638_);
lean_ctor_set(v_reuseFailAlloc_5659_, 1, v_nameMap_5639_);
lean_ctor_set(v_reuseFailAlloc_5659_, 2, v_levelMap_5640_);
lean_ctor_set(v_reuseFailAlloc_5659_, 3, v___x_5650_);
lean_ctor_set(v_reuseFailAlloc_5659_, 4, v_recursorRuleMap_5642_);
lean_ctor_set(v_reuseFailAlloc_5659_, 5, v_constMap_5643_);
lean_ctor_set(v_reuseFailAlloc_5659_, 6, v_constOrder_5644_);
v___x_5652_ = v_reuseFailAlloc_5659_;
goto v_reusejp_5651_;
}
v_reusejp_5651_:
{
lean_object* v___x_5654_; 
if (v_isShared_5637_ == 0)
{
lean_ctor_set(v___x_5636_, 1, v___x_5652_);
lean_ctor_set(v___x_5636_, 0, v___x_5649_);
v___x_5654_ = v___x_5636_;
goto v_reusejp_5653_;
}
else
{
lean_object* v_reuseFailAlloc_5658_; 
v_reuseFailAlloc_5658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5658_, 0, v___x_5649_);
lean_ctor_set(v_reuseFailAlloc_5658_, 1, v___x_5652_);
v___x_5654_ = v_reuseFailAlloc_5658_;
goto v_reusejp_5653_;
}
v_reusejp_5653_:
{
lean_object* v___x_5656_; 
if (v_isShared_5632_ == 0)
{
lean_ctor_set(v___x_5631_, 0, v___x_5654_);
v___x_5656_ = v___x_5631_;
goto v_reusejp_5655_;
}
else
{
lean_object* v_reuseFailAlloc_5657_; 
v_reuseFailAlloc_5657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5657_, 0, v___x_5654_);
v___x_5656_ = v_reuseFailAlloc_5657_;
goto v_reusejp_5655_;
}
v_reusejp_5655_:
{
return v___x_5656_;
}
}
}
}
else
{
lean_object* v___x_5660_; lean_object* v___x_5661_; lean_object* v___x_5662_; lean_object* v___x_5663_; lean_object* v___x_5664_; lean_object* v___x_5666_; 
lean_del_object(v___x_5646_);
lean_dec_ref(v_constOrder_5644_);
lean_dec_ref(v_constMap_5643_);
lean_dec_ref(v_recursorRuleMap_5642_);
lean_dec_ref(v_exprMap_5641_);
lean_dec_ref(v_levelMap_5640_);
lean_dec_ref(v_nameMap_5639_);
lean_dec_ref(v_stream_5638_);
lean_del_object(v___x_5636_);
lean_dec(v_fst_5634_);
v___x_5660_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addExpr___closed__0));
v___x_5661_ = l_Nat_reprFast(v_a_5065_);
v___x_5662_ = lean_string_append(v___x_5660_, v___x_5661_);
lean_dec_ref(v___x_5661_);
v___x_5663_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5664_ = lean_string_append(v___x_5662_, v___x_5663_);
if (v_isShared_5054_ == 0)
{
lean_ctor_set_tag(v___x_5053_, 18);
lean_ctor_set(v___x_5053_, 0, v___x_5664_);
v___x_5666_ = v___x_5053_;
goto v_reusejp_5665_;
}
else
{
lean_object* v_reuseFailAlloc_5670_; 
v_reuseFailAlloc_5670_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5670_, 0, v___x_5664_);
v___x_5666_ = v_reuseFailAlloc_5670_;
goto v_reusejp_5665_;
}
v_reusejp_5665_:
{
lean_object* v___x_5668_; 
if (v_isShared_5632_ == 0)
{
lean_ctor_set_tag(v___x_5631_, 1);
lean_ctor_set(v___x_5631_, 0, v___x_5666_);
v___x_5668_ = v___x_5631_;
goto v_reusejp_5667_;
}
else
{
lean_object* v_reuseFailAlloc_5669_; 
v_reuseFailAlloc_5669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5669_, 0, v___x_5666_);
v___x_5668_ = v_reuseFailAlloc_5669_;
goto v_reusejp_5667_;
}
v_reusejp_5667_:
{
return v___x_5668_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5674_; lean_object* v___x_5676_; uint8_t v_isShared_5677_; uint8_t v_isSharedCheck_5681_; 
lean_dec(v_a_5065_);
lean_del_object(v___x_5053_);
v_a_5674_ = lean_ctor_get(v___x_5628_, 0);
v_isSharedCheck_5681_ = !lean_is_exclusive(v___x_5628_);
if (v_isSharedCheck_5681_ == 0)
{
v___x_5676_ = v___x_5628_;
v_isShared_5677_ = v_isSharedCheck_5681_;
goto v_resetjp_5675_;
}
else
{
lean_inc(v_a_5674_);
lean_dec(v___x_5628_);
v___x_5676_ = lean_box(0);
v_isShared_5677_ = v_isSharedCheck_5681_;
goto v_resetjp_5675_;
}
v_resetjp_5675_:
{
lean_object* v___x_5679_; 
if (v_isShared_5677_ == 0)
{
v___x_5679_ = v___x_5676_;
goto v_reusejp_5678_;
}
else
{
lean_object* v_reuseFailAlloc_5680_; 
v_reuseFailAlloc_5680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5680_, 0, v_a_5674_);
v___x_5679_ = v_reuseFailAlloc_5680_;
goto v_reusejp_5678_;
}
v_reusejp_5678_:
{
return v___x_5679_;
}
}
}
}
else
{
lean_dec(v_a_5065_);
lean_dec(v_snd_5064_);
lean_dec(v_tail_5062_);
lean_del_object(v___x_5053_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_mantissa_5055_);
lean_del_object(v___x_5053_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_exponent_5056_);
lean_dec(v_mantissa_5055_);
lean_del_object(v___x_5053_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 2)
{
lean_object* v_n_5683_; lean_object* v___x_5685_; uint8_t v_isShared_5686_; uint8_t v_isSharedCheck_5922_; 
v_n_5683_ = lean_ctor_get(v_snd_5019_, 0);
v_isSharedCheck_5922_ = !lean_is_exclusive(v_snd_5019_);
if (v_isSharedCheck_5922_ == 0)
{
v___x_5685_ = v_snd_5019_;
v_isShared_5686_ = v_isSharedCheck_5922_;
goto v_resetjp_5684_;
}
else
{
lean_inc(v_n_5683_);
lean_dec(v_snd_5019_);
v___x_5685_ = lean_box(0);
v_isShared_5686_ = v_isSharedCheck_5922_;
goto v_resetjp_5684_;
}
v_resetjp_5684_:
{
lean_object* v_mantissa_5687_; lean_object* v_exponent_5688_; lean_object* v_natZero_5689_; lean_object* v_intZero_5690_; uint8_t v_isNeg_5691_; 
v_mantissa_5687_ = lean_ctor_get(v_n_5683_, 0);
lean_inc(v_mantissa_5687_);
v_exponent_5688_ = lean_ctor_get(v_n_5683_, 1);
lean_inc(v_exponent_5688_);
lean_dec_ref(v_n_5683_);
v_natZero_5689_ = lean_unsigned_to_nat(0u);
v_intZero_5690_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_5691_ = lean_int_dec_lt(v_mantissa_5687_, v_intZero_5690_);
if (v_isNeg_5691_ == 0)
{
uint8_t v___x_5692_; 
v___x_5692_ = lean_nat_dec_eq(v_exponent_5688_, v_natZero_5689_);
lean_dec(v_exponent_5688_);
if (v___x_5692_ == 0)
{
lean_dec(v_mantissa_5687_);
lean_del_object(v___x_5685_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
else
{
if (lean_obj_tag(v_tail_5020_) == 1)
{
lean_object* v_head_5693_; lean_object* v_tail_5694_; lean_object* v_fst_5695_; lean_object* v_snd_5696_; lean_object* v_a_5697_; lean_object* v___x_5698_; uint8_t v___x_5699_; 
v_head_5693_ = lean_ctor_get(v_tail_5020_, 0);
lean_inc(v_head_5693_);
v_tail_5694_ = lean_ctor_get(v_tail_5020_, 1);
lean_inc(v_tail_5694_);
lean_dec_ref_known(v_tail_5020_, 2);
v_fst_5695_ = lean_ctor_get(v_head_5693_, 0);
lean_inc(v_fst_5695_);
v_snd_5696_ = lean_ctor_get(v_head_5693_, 1);
lean_inc(v_snd_5696_);
lean_dec(v_head_5693_);
v_a_5697_ = lean_nat_abs(v_mantissa_5687_);
lean_dec(v_mantissa_5687_);
v___x_5698_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__20));
v___x_5699_ = lean_string_dec_eq(v_fst_5695_, v___x_5698_);
if (v___x_5699_ == 0)
{
lean_object* v___x_5700_; uint8_t v___x_5701_; 
v___x_5700_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__21));
v___x_5701_ = lean_string_dec_eq(v_fst_5695_, v___x_5700_);
if (v___x_5701_ == 0)
{
lean_object* v___x_5702_; uint8_t v___x_5703_; 
v___x_5702_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__22));
v___x_5703_ = lean_string_dec_eq(v_fst_5695_, v___x_5702_);
if (v___x_5703_ == 0)
{
lean_object* v___x_5704_; uint8_t v___x_5705_; 
v___x_5704_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__23));
v___x_5705_ = lean_string_dec_eq(v_fst_5695_, v___x_5704_);
lean_dec(v_fst_5695_);
if (v___x_5705_ == 0)
{
lean_dec(v_a_5697_);
lean_dec(v_snd_5696_);
lean_dec(v_tail_5694_);
lean_del_object(v___x_5685_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
else
{
if (lean_obj_tag(v_tail_5694_) == 0)
{
lean_object* v___x_5706_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5706_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelParam(v_snd_5696_, v_a_4983_);
if (lean_obj_tag(v___x_5706_) == 0)
{
lean_object* v_a_5707_; lean_object* v___x_5709_; uint8_t v_isShared_5710_; uint8_t v_isSharedCheck_5751_; 
v_a_5707_ = lean_ctor_get(v___x_5706_, 0);
v_isSharedCheck_5751_ = !lean_is_exclusive(v___x_5706_);
if (v_isSharedCheck_5751_ == 0)
{
v___x_5709_ = v___x_5706_;
v_isShared_5710_ = v_isSharedCheck_5751_;
goto v_resetjp_5708_;
}
else
{
lean_inc(v_a_5707_);
lean_dec(v___x_5706_);
v___x_5709_ = lean_box(0);
v_isShared_5710_ = v_isSharedCheck_5751_;
goto v_resetjp_5708_;
}
v_resetjp_5708_:
{
lean_object* v_snd_5711_; lean_object* v_fst_5712_; lean_object* v___x_5714_; uint8_t v_isShared_5715_; uint8_t v_isSharedCheck_5750_; 
v_snd_5711_ = lean_ctor_get(v_a_5707_, 1);
v_fst_5712_ = lean_ctor_get(v_a_5707_, 0);
v_isSharedCheck_5750_ = !lean_is_exclusive(v_a_5707_);
if (v_isSharedCheck_5750_ == 0)
{
v___x_5714_ = v_a_5707_;
v_isShared_5715_ = v_isSharedCheck_5750_;
goto v_resetjp_5713_;
}
else
{
lean_inc(v_snd_5711_);
lean_inc(v_fst_5712_);
lean_dec(v_a_5707_);
v___x_5714_ = lean_box(0);
v_isShared_5715_ = v_isSharedCheck_5750_;
goto v_resetjp_5713_;
}
v_resetjp_5713_:
{
lean_object* v_stream_5716_; lean_object* v_nameMap_5717_; lean_object* v_levelMap_5718_; lean_object* v_exprMap_5719_; lean_object* v_recursorRuleMap_5720_; lean_object* v_constMap_5721_; lean_object* v_constOrder_5722_; lean_object* v___x_5724_; uint8_t v_isShared_5725_; uint8_t v_isSharedCheck_5749_; 
v_stream_5716_ = lean_ctor_get(v_snd_5711_, 0);
v_nameMap_5717_ = lean_ctor_get(v_snd_5711_, 1);
v_levelMap_5718_ = lean_ctor_get(v_snd_5711_, 2);
v_exprMap_5719_ = lean_ctor_get(v_snd_5711_, 3);
v_recursorRuleMap_5720_ = lean_ctor_get(v_snd_5711_, 4);
v_constMap_5721_ = lean_ctor_get(v_snd_5711_, 5);
v_constOrder_5722_ = lean_ctor_get(v_snd_5711_, 6);
v_isSharedCheck_5749_ = !lean_is_exclusive(v_snd_5711_);
if (v_isSharedCheck_5749_ == 0)
{
v___x_5724_ = v_snd_5711_;
v_isShared_5725_ = v_isSharedCheck_5749_;
goto v_resetjp_5723_;
}
else
{
lean_inc(v_constOrder_5722_);
lean_inc(v_constMap_5721_);
lean_inc(v_recursorRuleMap_5720_);
lean_inc(v_exprMap_5719_);
lean_inc(v_levelMap_5718_);
lean_inc(v_nameMap_5717_);
lean_inc(v_stream_5716_);
lean_dec(v_snd_5711_);
v___x_5724_ = lean_box(0);
v_isShared_5725_ = v_isSharedCheck_5749_;
goto v_resetjp_5723_;
}
v_resetjp_5723_:
{
uint8_t v___x_5726_; 
v___x_5726_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_levelMap_5718_, v_a_5697_);
if (v___x_5726_ == 0)
{
lean_object* v___x_5727_; lean_object* v___x_5728_; lean_object* v___x_5730_; 
lean_del_object(v___x_5685_);
v___x_5727_ = lean_box(0);
v___x_5728_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_levelMap_5718_, v_a_5697_, v_fst_5712_);
if (v_isShared_5725_ == 0)
{
lean_ctor_set(v___x_5724_, 2, v___x_5728_);
v___x_5730_ = v___x_5724_;
goto v_reusejp_5729_;
}
else
{
lean_object* v_reuseFailAlloc_5737_; 
v_reuseFailAlloc_5737_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5737_, 0, v_stream_5716_);
lean_ctor_set(v_reuseFailAlloc_5737_, 1, v_nameMap_5717_);
lean_ctor_set(v_reuseFailAlloc_5737_, 2, v___x_5728_);
lean_ctor_set(v_reuseFailAlloc_5737_, 3, v_exprMap_5719_);
lean_ctor_set(v_reuseFailAlloc_5737_, 4, v_recursorRuleMap_5720_);
lean_ctor_set(v_reuseFailAlloc_5737_, 5, v_constMap_5721_);
lean_ctor_set(v_reuseFailAlloc_5737_, 6, v_constOrder_5722_);
v___x_5730_ = v_reuseFailAlloc_5737_;
goto v_reusejp_5729_;
}
v_reusejp_5729_:
{
lean_object* v___x_5732_; 
if (v_isShared_5715_ == 0)
{
lean_ctor_set(v___x_5714_, 1, v___x_5730_);
lean_ctor_set(v___x_5714_, 0, v___x_5727_);
v___x_5732_ = v___x_5714_;
goto v_reusejp_5731_;
}
else
{
lean_object* v_reuseFailAlloc_5736_; 
v_reuseFailAlloc_5736_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5736_, 0, v___x_5727_);
lean_ctor_set(v_reuseFailAlloc_5736_, 1, v___x_5730_);
v___x_5732_ = v_reuseFailAlloc_5736_;
goto v_reusejp_5731_;
}
v_reusejp_5731_:
{
lean_object* v___x_5734_; 
if (v_isShared_5710_ == 0)
{
lean_ctor_set(v___x_5709_, 0, v___x_5732_);
v___x_5734_ = v___x_5709_;
goto v_reusejp_5733_;
}
else
{
lean_object* v_reuseFailAlloc_5735_; 
v_reuseFailAlloc_5735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5735_, 0, v___x_5732_);
v___x_5734_ = v_reuseFailAlloc_5735_;
goto v_reusejp_5733_;
}
v_reusejp_5733_:
{
return v___x_5734_;
}
}
}
}
else
{
lean_object* v___x_5738_; lean_object* v___x_5739_; lean_object* v___x_5740_; lean_object* v___x_5741_; lean_object* v___x_5742_; lean_object* v___x_5744_; 
lean_del_object(v___x_5724_);
lean_dec_ref(v_constOrder_5722_);
lean_dec_ref(v_constMap_5721_);
lean_dec_ref(v_recursorRuleMap_5720_);
lean_dec_ref(v_exprMap_5719_);
lean_dec_ref(v_levelMap_5718_);
lean_dec_ref(v_nameMap_5717_);
lean_dec_ref(v_stream_5716_);
lean_del_object(v___x_5714_);
lean_dec(v_fst_5712_);
v___x_5738_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0));
v___x_5739_ = l_Nat_reprFast(v_a_5697_);
v___x_5740_ = lean_string_append(v___x_5738_, v___x_5739_);
lean_dec_ref(v___x_5739_);
v___x_5741_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5742_ = lean_string_append(v___x_5740_, v___x_5741_);
if (v_isShared_5686_ == 0)
{
lean_ctor_set_tag(v___x_5685_, 18);
lean_ctor_set(v___x_5685_, 0, v___x_5742_);
v___x_5744_ = v___x_5685_;
goto v_reusejp_5743_;
}
else
{
lean_object* v_reuseFailAlloc_5748_; 
v_reuseFailAlloc_5748_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5748_, 0, v___x_5742_);
v___x_5744_ = v_reuseFailAlloc_5748_;
goto v_reusejp_5743_;
}
v_reusejp_5743_:
{
lean_object* v___x_5746_; 
if (v_isShared_5710_ == 0)
{
lean_ctor_set_tag(v___x_5709_, 1);
lean_ctor_set(v___x_5709_, 0, v___x_5744_);
v___x_5746_ = v___x_5709_;
goto v_reusejp_5745_;
}
else
{
lean_object* v_reuseFailAlloc_5747_; 
v_reuseFailAlloc_5747_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5747_, 0, v___x_5744_);
v___x_5746_ = v_reuseFailAlloc_5747_;
goto v_reusejp_5745_;
}
v_reusejp_5745_:
{
return v___x_5746_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5752_; lean_object* v___x_5754_; uint8_t v_isShared_5755_; uint8_t v_isSharedCheck_5759_; 
lean_dec(v_a_5697_);
lean_del_object(v___x_5685_);
v_a_5752_ = lean_ctor_get(v___x_5706_, 0);
v_isSharedCheck_5759_ = !lean_is_exclusive(v___x_5706_);
if (v_isSharedCheck_5759_ == 0)
{
v___x_5754_ = v___x_5706_;
v_isShared_5755_ = v_isSharedCheck_5759_;
goto v_resetjp_5753_;
}
else
{
lean_inc(v_a_5752_);
lean_dec(v___x_5706_);
v___x_5754_ = lean_box(0);
v_isShared_5755_ = v_isSharedCheck_5759_;
goto v_resetjp_5753_;
}
v_resetjp_5753_:
{
lean_object* v___x_5757_; 
if (v_isShared_5755_ == 0)
{
v___x_5757_ = v___x_5754_;
goto v_reusejp_5756_;
}
else
{
lean_object* v_reuseFailAlloc_5758_; 
v_reuseFailAlloc_5758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5758_, 0, v_a_5752_);
v___x_5757_ = v_reuseFailAlloc_5758_;
goto v_reusejp_5756_;
}
v_reusejp_5756_:
{
return v___x_5757_;
}
}
}
}
else
{
lean_dec(v_a_5697_);
lean_dec(v_snd_5696_);
lean_dec(v_tail_5694_);
lean_del_object(v___x_5685_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5695_);
if (lean_obj_tag(v_tail_5694_) == 0)
{
lean_object* v___x_5760_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5760_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelImax(v_snd_5696_, v_a_4983_);
lean_dec(v_snd_5696_);
if (lean_obj_tag(v___x_5760_) == 0)
{
lean_object* v_a_5761_; lean_object* v___x_5763_; uint8_t v_isShared_5764_; uint8_t v_isSharedCheck_5805_; 
v_a_5761_ = lean_ctor_get(v___x_5760_, 0);
v_isSharedCheck_5805_ = !lean_is_exclusive(v___x_5760_);
if (v_isSharedCheck_5805_ == 0)
{
v___x_5763_ = v___x_5760_;
v_isShared_5764_ = v_isSharedCheck_5805_;
goto v_resetjp_5762_;
}
else
{
lean_inc(v_a_5761_);
lean_dec(v___x_5760_);
v___x_5763_ = lean_box(0);
v_isShared_5764_ = v_isSharedCheck_5805_;
goto v_resetjp_5762_;
}
v_resetjp_5762_:
{
lean_object* v_snd_5765_; lean_object* v_fst_5766_; lean_object* v___x_5768_; uint8_t v_isShared_5769_; uint8_t v_isSharedCheck_5804_; 
v_snd_5765_ = lean_ctor_get(v_a_5761_, 1);
v_fst_5766_ = lean_ctor_get(v_a_5761_, 0);
v_isSharedCheck_5804_ = !lean_is_exclusive(v_a_5761_);
if (v_isSharedCheck_5804_ == 0)
{
v___x_5768_ = v_a_5761_;
v_isShared_5769_ = v_isSharedCheck_5804_;
goto v_resetjp_5767_;
}
else
{
lean_inc(v_snd_5765_);
lean_inc(v_fst_5766_);
lean_dec(v_a_5761_);
v___x_5768_ = lean_box(0);
v_isShared_5769_ = v_isSharedCheck_5804_;
goto v_resetjp_5767_;
}
v_resetjp_5767_:
{
lean_object* v_stream_5770_; lean_object* v_nameMap_5771_; lean_object* v_levelMap_5772_; lean_object* v_exprMap_5773_; lean_object* v_recursorRuleMap_5774_; lean_object* v_constMap_5775_; lean_object* v_constOrder_5776_; lean_object* v___x_5778_; uint8_t v_isShared_5779_; uint8_t v_isSharedCheck_5803_; 
v_stream_5770_ = lean_ctor_get(v_snd_5765_, 0);
v_nameMap_5771_ = lean_ctor_get(v_snd_5765_, 1);
v_levelMap_5772_ = lean_ctor_get(v_snd_5765_, 2);
v_exprMap_5773_ = lean_ctor_get(v_snd_5765_, 3);
v_recursorRuleMap_5774_ = lean_ctor_get(v_snd_5765_, 4);
v_constMap_5775_ = lean_ctor_get(v_snd_5765_, 5);
v_constOrder_5776_ = lean_ctor_get(v_snd_5765_, 6);
v_isSharedCheck_5803_ = !lean_is_exclusive(v_snd_5765_);
if (v_isSharedCheck_5803_ == 0)
{
v___x_5778_ = v_snd_5765_;
v_isShared_5779_ = v_isSharedCheck_5803_;
goto v_resetjp_5777_;
}
else
{
lean_inc(v_constOrder_5776_);
lean_inc(v_constMap_5775_);
lean_inc(v_recursorRuleMap_5774_);
lean_inc(v_exprMap_5773_);
lean_inc(v_levelMap_5772_);
lean_inc(v_nameMap_5771_);
lean_inc(v_stream_5770_);
lean_dec(v_snd_5765_);
v___x_5778_ = lean_box(0);
v_isShared_5779_ = v_isSharedCheck_5803_;
goto v_resetjp_5777_;
}
v_resetjp_5777_:
{
uint8_t v___x_5780_; 
v___x_5780_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_levelMap_5772_, v_a_5697_);
if (v___x_5780_ == 0)
{
lean_object* v___x_5781_; lean_object* v___x_5782_; lean_object* v___x_5784_; 
lean_del_object(v___x_5685_);
v___x_5781_ = lean_box(0);
v___x_5782_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_levelMap_5772_, v_a_5697_, v_fst_5766_);
if (v_isShared_5779_ == 0)
{
lean_ctor_set(v___x_5778_, 2, v___x_5782_);
v___x_5784_ = v___x_5778_;
goto v_reusejp_5783_;
}
else
{
lean_object* v_reuseFailAlloc_5791_; 
v_reuseFailAlloc_5791_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5791_, 0, v_stream_5770_);
lean_ctor_set(v_reuseFailAlloc_5791_, 1, v_nameMap_5771_);
lean_ctor_set(v_reuseFailAlloc_5791_, 2, v___x_5782_);
lean_ctor_set(v_reuseFailAlloc_5791_, 3, v_exprMap_5773_);
lean_ctor_set(v_reuseFailAlloc_5791_, 4, v_recursorRuleMap_5774_);
lean_ctor_set(v_reuseFailAlloc_5791_, 5, v_constMap_5775_);
lean_ctor_set(v_reuseFailAlloc_5791_, 6, v_constOrder_5776_);
v___x_5784_ = v_reuseFailAlloc_5791_;
goto v_reusejp_5783_;
}
v_reusejp_5783_:
{
lean_object* v___x_5786_; 
if (v_isShared_5769_ == 0)
{
lean_ctor_set(v___x_5768_, 1, v___x_5784_);
lean_ctor_set(v___x_5768_, 0, v___x_5781_);
v___x_5786_ = v___x_5768_;
goto v_reusejp_5785_;
}
else
{
lean_object* v_reuseFailAlloc_5790_; 
v_reuseFailAlloc_5790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5790_, 0, v___x_5781_);
lean_ctor_set(v_reuseFailAlloc_5790_, 1, v___x_5784_);
v___x_5786_ = v_reuseFailAlloc_5790_;
goto v_reusejp_5785_;
}
v_reusejp_5785_:
{
lean_object* v___x_5788_; 
if (v_isShared_5764_ == 0)
{
lean_ctor_set(v___x_5763_, 0, v___x_5786_);
v___x_5788_ = v___x_5763_;
goto v_reusejp_5787_;
}
else
{
lean_object* v_reuseFailAlloc_5789_; 
v_reuseFailAlloc_5789_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5789_, 0, v___x_5786_);
v___x_5788_ = v_reuseFailAlloc_5789_;
goto v_reusejp_5787_;
}
v_reusejp_5787_:
{
return v___x_5788_;
}
}
}
}
else
{
lean_object* v___x_5792_; lean_object* v___x_5793_; lean_object* v___x_5794_; lean_object* v___x_5795_; lean_object* v___x_5796_; lean_object* v___x_5798_; 
lean_del_object(v___x_5778_);
lean_dec_ref(v_constOrder_5776_);
lean_dec_ref(v_constMap_5775_);
lean_dec_ref(v_recursorRuleMap_5774_);
lean_dec_ref(v_exprMap_5773_);
lean_dec_ref(v_levelMap_5772_);
lean_dec_ref(v_nameMap_5771_);
lean_dec_ref(v_stream_5770_);
lean_del_object(v___x_5768_);
lean_dec(v_fst_5766_);
v___x_5792_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0));
v___x_5793_ = l_Nat_reprFast(v_a_5697_);
v___x_5794_ = lean_string_append(v___x_5792_, v___x_5793_);
lean_dec_ref(v___x_5793_);
v___x_5795_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5796_ = lean_string_append(v___x_5794_, v___x_5795_);
if (v_isShared_5686_ == 0)
{
lean_ctor_set_tag(v___x_5685_, 18);
lean_ctor_set(v___x_5685_, 0, v___x_5796_);
v___x_5798_ = v___x_5685_;
goto v_reusejp_5797_;
}
else
{
lean_object* v_reuseFailAlloc_5802_; 
v_reuseFailAlloc_5802_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5802_, 0, v___x_5796_);
v___x_5798_ = v_reuseFailAlloc_5802_;
goto v_reusejp_5797_;
}
v_reusejp_5797_:
{
lean_object* v___x_5800_; 
if (v_isShared_5764_ == 0)
{
lean_ctor_set_tag(v___x_5763_, 1);
lean_ctor_set(v___x_5763_, 0, v___x_5798_);
v___x_5800_ = v___x_5763_;
goto v_reusejp_5799_;
}
else
{
lean_object* v_reuseFailAlloc_5801_; 
v_reuseFailAlloc_5801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5801_, 0, v___x_5798_);
v___x_5800_ = v_reuseFailAlloc_5801_;
goto v_reusejp_5799_;
}
v_reusejp_5799_:
{
return v___x_5800_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5806_; lean_object* v___x_5808_; uint8_t v_isShared_5809_; uint8_t v_isSharedCheck_5813_; 
lean_dec(v_a_5697_);
lean_del_object(v___x_5685_);
v_a_5806_ = lean_ctor_get(v___x_5760_, 0);
v_isSharedCheck_5813_ = !lean_is_exclusive(v___x_5760_);
if (v_isSharedCheck_5813_ == 0)
{
v___x_5808_ = v___x_5760_;
v_isShared_5809_ = v_isSharedCheck_5813_;
goto v_resetjp_5807_;
}
else
{
lean_inc(v_a_5806_);
lean_dec(v___x_5760_);
v___x_5808_ = lean_box(0);
v_isShared_5809_ = v_isSharedCheck_5813_;
goto v_resetjp_5807_;
}
v_resetjp_5807_:
{
lean_object* v___x_5811_; 
if (v_isShared_5809_ == 0)
{
v___x_5811_ = v___x_5808_;
goto v_reusejp_5810_;
}
else
{
lean_object* v_reuseFailAlloc_5812_; 
v_reuseFailAlloc_5812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5812_, 0, v_a_5806_);
v___x_5811_ = v_reuseFailAlloc_5812_;
goto v_reusejp_5810_;
}
v_reusejp_5810_:
{
return v___x_5811_;
}
}
}
}
else
{
lean_dec(v_a_5697_);
lean_dec(v_snd_5696_);
lean_dec(v_tail_5694_);
lean_del_object(v___x_5685_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5695_);
if (lean_obj_tag(v_tail_5694_) == 0)
{
lean_object* v___x_5814_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5814_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelMax(v_snd_5696_, v_a_4983_);
lean_dec(v_snd_5696_);
if (lean_obj_tag(v___x_5814_) == 0)
{
lean_object* v_a_5815_; lean_object* v___x_5817_; uint8_t v_isShared_5818_; uint8_t v_isSharedCheck_5859_; 
v_a_5815_ = lean_ctor_get(v___x_5814_, 0);
v_isSharedCheck_5859_ = !lean_is_exclusive(v___x_5814_);
if (v_isSharedCheck_5859_ == 0)
{
v___x_5817_ = v___x_5814_;
v_isShared_5818_ = v_isSharedCheck_5859_;
goto v_resetjp_5816_;
}
else
{
lean_inc(v_a_5815_);
lean_dec(v___x_5814_);
v___x_5817_ = lean_box(0);
v_isShared_5818_ = v_isSharedCheck_5859_;
goto v_resetjp_5816_;
}
v_resetjp_5816_:
{
lean_object* v_snd_5819_; lean_object* v_fst_5820_; lean_object* v___x_5822_; uint8_t v_isShared_5823_; uint8_t v_isSharedCheck_5858_; 
v_snd_5819_ = lean_ctor_get(v_a_5815_, 1);
v_fst_5820_ = lean_ctor_get(v_a_5815_, 0);
v_isSharedCheck_5858_ = !lean_is_exclusive(v_a_5815_);
if (v_isSharedCheck_5858_ == 0)
{
v___x_5822_ = v_a_5815_;
v_isShared_5823_ = v_isSharedCheck_5858_;
goto v_resetjp_5821_;
}
else
{
lean_inc(v_snd_5819_);
lean_inc(v_fst_5820_);
lean_dec(v_a_5815_);
v___x_5822_ = lean_box(0);
v_isShared_5823_ = v_isSharedCheck_5858_;
goto v_resetjp_5821_;
}
v_resetjp_5821_:
{
lean_object* v_stream_5824_; lean_object* v_nameMap_5825_; lean_object* v_levelMap_5826_; lean_object* v_exprMap_5827_; lean_object* v_recursorRuleMap_5828_; lean_object* v_constMap_5829_; lean_object* v_constOrder_5830_; lean_object* v___x_5832_; uint8_t v_isShared_5833_; uint8_t v_isSharedCheck_5857_; 
v_stream_5824_ = lean_ctor_get(v_snd_5819_, 0);
v_nameMap_5825_ = lean_ctor_get(v_snd_5819_, 1);
v_levelMap_5826_ = lean_ctor_get(v_snd_5819_, 2);
v_exprMap_5827_ = lean_ctor_get(v_snd_5819_, 3);
v_recursorRuleMap_5828_ = lean_ctor_get(v_snd_5819_, 4);
v_constMap_5829_ = lean_ctor_get(v_snd_5819_, 5);
v_constOrder_5830_ = lean_ctor_get(v_snd_5819_, 6);
v_isSharedCheck_5857_ = !lean_is_exclusive(v_snd_5819_);
if (v_isSharedCheck_5857_ == 0)
{
v___x_5832_ = v_snd_5819_;
v_isShared_5833_ = v_isSharedCheck_5857_;
goto v_resetjp_5831_;
}
else
{
lean_inc(v_constOrder_5830_);
lean_inc(v_constMap_5829_);
lean_inc(v_recursorRuleMap_5828_);
lean_inc(v_exprMap_5827_);
lean_inc(v_levelMap_5826_);
lean_inc(v_nameMap_5825_);
lean_inc(v_stream_5824_);
lean_dec(v_snd_5819_);
v___x_5832_ = lean_box(0);
v_isShared_5833_ = v_isSharedCheck_5857_;
goto v_resetjp_5831_;
}
v_resetjp_5831_:
{
uint8_t v___x_5834_; 
v___x_5834_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_levelMap_5826_, v_a_5697_);
if (v___x_5834_ == 0)
{
lean_object* v___x_5835_; lean_object* v___x_5836_; lean_object* v___x_5838_; 
lean_del_object(v___x_5685_);
v___x_5835_ = lean_box(0);
v___x_5836_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_levelMap_5826_, v_a_5697_, v_fst_5820_);
if (v_isShared_5833_ == 0)
{
lean_ctor_set(v___x_5832_, 2, v___x_5836_);
v___x_5838_ = v___x_5832_;
goto v_reusejp_5837_;
}
else
{
lean_object* v_reuseFailAlloc_5845_; 
v_reuseFailAlloc_5845_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5845_, 0, v_stream_5824_);
lean_ctor_set(v_reuseFailAlloc_5845_, 1, v_nameMap_5825_);
lean_ctor_set(v_reuseFailAlloc_5845_, 2, v___x_5836_);
lean_ctor_set(v_reuseFailAlloc_5845_, 3, v_exprMap_5827_);
lean_ctor_set(v_reuseFailAlloc_5845_, 4, v_recursorRuleMap_5828_);
lean_ctor_set(v_reuseFailAlloc_5845_, 5, v_constMap_5829_);
lean_ctor_set(v_reuseFailAlloc_5845_, 6, v_constOrder_5830_);
v___x_5838_ = v_reuseFailAlloc_5845_;
goto v_reusejp_5837_;
}
v_reusejp_5837_:
{
lean_object* v___x_5840_; 
if (v_isShared_5823_ == 0)
{
lean_ctor_set(v___x_5822_, 1, v___x_5838_);
lean_ctor_set(v___x_5822_, 0, v___x_5835_);
v___x_5840_ = v___x_5822_;
goto v_reusejp_5839_;
}
else
{
lean_object* v_reuseFailAlloc_5844_; 
v_reuseFailAlloc_5844_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5844_, 0, v___x_5835_);
lean_ctor_set(v_reuseFailAlloc_5844_, 1, v___x_5838_);
v___x_5840_ = v_reuseFailAlloc_5844_;
goto v_reusejp_5839_;
}
v_reusejp_5839_:
{
lean_object* v___x_5842_; 
if (v_isShared_5818_ == 0)
{
lean_ctor_set(v___x_5817_, 0, v___x_5840_);
v___x_5842_ = v___x_5817_;
goto v_reusejp_5841_;
}
else
{
lean_object* v_reuseFailAlloc_5843_; 
v_reuseFailAlloc_5843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5843_, 0, v___x_5840_);
v___x_5842_ = v_reuseFailAlloc_5843_;
goto v_reusejp_5841_;
}
v_reusejp_5841_:
{
return v___x_5842_;
}
}
}
}
else
{
lean_object* v___x_5846_; lean_object* v___x_5847_; lean_object* v___x_5848_; lean_object* v___x_5849_; lean_object* v___x_5850_; lean_object* v___x_5852_; 
lean_del_object(v___x_5832_);
lean_dec_ref(v_constOrder_5830_);
lean_dec_ref(v_constMap_5829_);
lean_dec_ref(v_recursorRuleMap_5828_);
lean_dec_ref(v_exprMap_5827_);
lean_dec_ref(v_levelMap_5826_);
lean_dec_ref(v_nameMap_5825_);
lean_dec_ref(v_stream_5824_);
lean_del_object(v___x_5822_);
lean_dec(v_fst_5820_);
v___x_5846_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0));
v___x_5847_ = l_Nat_reprFast(v_a_5697_);
v___x_5848_ = lean_string_append(v___x_5846_, v___x_5847_);
lean_dec_ref(v___x_5847_);
v___x_5849_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5850_ = lean_string_append(v___x_5848_, v___x_5849_);
if (v_isShared_5686_ == 0)
{
lean_ctor_set_tag(v___x_5685_, 18);
lean_ctor_set(v___x_5685_, 0, v___x_5850_);
v___x_5852_ = v___x_5685_;
goto v_reusejp_5851_;
}
else
{
lean_object* v_reuseFailAlloc_5856_; 
v_reuseFailAlloc_5856_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5856_, 0, v___x_5850_);
v___x_5852_ = v_reuseFailAlloc_5856_;
goto v_reusejp_5851_;
}
v_reusejp_5851_:
{
lean_object* v___x_5854_; 
if (v_isShared_5818_ == 0)
{
lean_ctor_set_tag(v___x_5817_, 1);
lean_ctor_set(v___x_5817_, 0, v___x_5852_);
v___x_5854_ = v___x_5817_;
goto v_reusejp_5853_;
}
else
{
lean_object* v_reuseFailAlloc_5855_; 
v_reuseFailAlloc_5855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5855_, 0, v___x_5852_);
v___x_5854_ = v_reuseFailAlloc_5855_;
goto v_reusejp_5853_;
}
v_reusejp_5853_:
{
return v___x_5854_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5860_; lean_object* v___x_5862_; uint8_t v_isShared_5863_; uint8_t v_isSharedCheck_5867_; 
lean_dec(v_a_5697_);
lean_del_object(v___x_5685_);
v_a_5860_ = lean_ctor_get(v___x_5814_, 0);
v_isSharedCheck_5867_ = !lean_is_exclusive(v___x_5814_);
if (v_isSharedCheck_5867_ == 0)
{
v___x_5862_ = v___x_5814_;
v_isShared_5863_ = v_isSharedCheck_5867_;
goto v_resetjp_5861_;
}
else
{
lean_inc(v_a_5860_);
lean_dec(v___x_5814_);
v___x_5862_ = lean_box(0);
v_isShared_5863_ = v_isSharedCheck_5867_;
goto v_resetjp_5861_;
}
v_resetjp_5861_:
{
lean_object* v___x_5865_; 
if (v_isShared_5863_ == 0)
{
v___x_5865_ = v___x_5862_;
goto v_reusejp_5864_;
}
else
{
lean_object* v_reuseFailAlloc_5866_; 
v_reuseFailAlloc_5866_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5866_, 0, v_a_5860_);
v___x_5865_ = v_reuseFailAlloc_5866_;
goto v_reusejp_5864_;
}
v_reusejp_5864_:
{
return v___x_5865_;
}
}
}
}
else
{
lean_dec(v_a_5697_);
lean_dec(v_snd_5696_);
lean_dec(v_tail_5694_);
lean_del_object(v___x_5685_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5695_);
if (lean_obj_tag(v_tail_5694_) == 0)
{
lean_object* v___x_5868_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5868_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseLevelSucc(v_snd_5696_, v_a_4983_);
if (lean_obj_tag(v___x_5868_) == 0)
{
lean_object* v_a_5869_; lean_object* v___x_5871_; uint8_t v_isShared_5872_; uint8_t v_isSharedCheck_5913_; 
v_a_5869_ = lean_ctor_get(v___x_5868_, 0);
v_isSharedCheck_5913_ = !lean_is_exclusive(v___x_5868_);
if (v_isSharedCheck_5913_ == 0)
{
v___x_5871_ = v___x_5868_;
v_isShared_5872_ = v_isSharedCheck_5913_;
goto v_resetjp_5870_;
}
else
{
lean_inc(v_a_5869_);
lean_dec(v___x_5868_);
v___x_5871_ = lean_box(0);
v_isShared_5872_ = v_isSharedCheck_5913_;
goto v_resetjp_5870_;
}
v_resetjp_5870_:
{
lean_object* v_snd_5873_; lean_object* v_fst_5874_; lean_object* v___x_5876_; uint8_t v_isShared_5877_; uint8_t v_isSharedCheck_5912_; 
v_snd_5873_ = lean_ctor_get(v_a_5869_, 1);
v_fst_5874_ = lean_ctor_get(v_a_5869_, 0);
v_isSharedCheck_5912_ = !lean_is_exclusive(v_a_5869_);
if (v_isSharedCheck_5912_ == 0)
{
v___x_5876_ = v_a_5869_;
v_isShared_5877_ = v_isSharedCheck_5912_;
goto v_resetjp_5875_;
}
else
{
lean_inc(v_snd_5873_);
lean_inc(v_fst_5874_);
lean_dec(v_a_5869_);
v___x_5876_ = lean_box(0);
v_isShared_5877_ = v_isSharedCheck_5912_;
goto v_resetjp_5875_;
}
v_resetjp_5875_:
{
lean_object* v_stream_5878_; lean_object* v_nameMap_5879_; lean_object* v_levelMap_5880_; lean_object* v_exprMap_5881_; lean_object* v_recursorRuleMap_5882_; lean_object* v_constMap_5883_; lean_object* v_constOrder_5884_; lean_object* v___x_5886_; uint8_t v_isShared_5887_; uint8_t v_isSharedCheck_5911_; 
v_stream_5878_ = lean_ctor_get(v_snd_5873_, 0);
v_nameMap_5879_ = lean_ctor_get(v_snd_5873_, 1);
v_levelMap_5880_ = lean_ctor_get(v_snd_5873_, 2);
v_exprMap_5881_ = lean_ctor_get(v_snd_5873_, 3);
v_recursorRuleMap_5882_ = lean_ctor_get(v_snd_5873_, 4);
v_constMap_5883_ = lean_ctor_get(v_snd_5873_, 5);
v_constOrder_5884_ = lean_ctor_get(v_snd_5873_, 6);
v_isSharedCheck_5911_ = !lean_is_exclusive(v_snd_5873_);
if (v_isSharedCheck_5911_ == 0)
{
v___x_5886_ = v_snd_5873_;
v_isShared_5887_ = v_isSharedCheck_5911_;
goto v_resetjp_5885_;
}
else
{
lean_inc(v_constOrder_5884_);
lean_inc(v_constMap_5883_);
lean_inc(v_recursorRuleMap_5882_);
lean_inc(v_exprMap_5881_);
lean_inc(v_levelMap_5880_);
lean_inc(v_nameMap_5879_);
lean_inc(v_stream_5878_);
lean_dec(v_snd_5873_);
v___x_5886_ = lean_box(0);
v_isShared_5887_ = v_isSharedCheck_5911_;
goto v_resetjp_5885_;
}
v_resetjp_5885_:
{
uint8_t v___x_5888_; 
v___x_5888_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_levelMap_5880_, v_a_5697_);
if (v___x_5888_ == 0)
{
lean_object* v___x_5889_; lean_object* v___x_5890_; lean_object* v___x_5892_; 
lean_del_object(v___x_5685_);
v___x_5889_ = lean_box(0);
v___x_5890_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_levelMap_5880_, v_a_5697_, v_fst_5874_);
if (v_isShared_5887_ == 0)
{
lean_ctor_set(v___x_5886_, 2, v___x_5890_);
v___x_5892_ = v___x_5886_;
goto v_reusejp_5891_;
}
else
{
lean_object* v_reuseFailAlloc_5899_; 
v_reuseFailAlloc_5899_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5899_, 0, v_stream_5878_);
lean_ctor_set(v_reuseFailAlloc_5899_, 1, v_nameMap_5879_);
lean_ctor_set(v_reuseFailAlloc_5899_, 2, v___x_5890_);
lean_ctor_set(v_reuseFailAlloc_5899_, 3, v_exprMap_5881_);
lean_ctor_set(v_reuseFailAlloc_5899_, 4, v_recursorRuleMap_5882_);
lean_ctor_set(v_reuseFailAlloc_5899_, 5, v_constMap_5883_);
lean_ctor_set(v_reuseFailAlloc_5899_, 6, v_constOrder_5884_);
v___x_5892_ = v_reuseFailAlloc_5899_;
goto v_reusejp_5891_;
}
v_reusejp_5891_:
{
lean_object* v___x_5894_; 
if (v_isShared_5877_ == 0)
{
lean_ctor_set(v___x_5876_, 1, v___x_5892_);
lean_ctor_set(v___x_5876_, 0, v___x_5889_);
v___x_5894_ = v___x_5876_;
goto v_reusejp_5893_;
}
else
{
lean_object* v_reuseFailAlloc_5898_; 
v_reuseFailAlloc_5898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5898_, 0, v___x_5889_);
lean_ctor_set(v_reuseFailAlloc_5898_, 1, v___x_5892_);
v___x_5894_ = v_reuseFailAlloc_5898_;
goto v_reusejp_5893_;
}
v_reusejp_5893_:
{
lean_object* v___x_5896_; 
if (v_isShared_5872_ == 0)
{
lean_ctor_set(v___x_5871_, 0, v___x_5894_);
v___x_5896_ = v___x_5871_;
goto v_reusejp_5895_;
}
else
{
lean_object* v_reuseFailAlloc_5897_; 
v_reuseFailAlloc_5897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5897_, 0, v___x_5894_);
v___x_5896_ = v_reuseFailAlloc_5897_;
goto v_reusejp_5895_;
}
v_reusejp_5895_:
{
return v___x_5896_;
}
}
}
}
else
{
lean_object* v___x_5900_; lean_object* v___x_5901_; lean_object* v___x_5902_; lean_object* v___x_5903_; lean_object* v___x_5904_; lean_object* v___x_5906_; 
lean_del_object(v___x_5886_);
lean_dec_ref(v_constOrder_5884_);
lean_dec_ref(v_constMap_5883_);
lean_dec_ref(v_recursorRuleMap_5882_);
lean_dec_ref(v_exprMap_5881_);
lean_dec_ref(v_levelMap_5880_);
lean_dec_ref(v_nameMap_5879_);
lean_dec_ref(v_stream_5878_);
lean_del_object(v___x_5876_);
lean_dec(v_fst_5874_);
v___x_5900_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addLevel___closed__0));
v___x_5901_ = l_Nat_reprFast(v_a_5697_);
v___x_5902_ = lean_string_append(v___x_5900_, v___x_5901_);
lean_dec_ref(v___x_5901_);
v___x_5903_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5904_ = lean_string_append(v___x_5902_, v___x_5903_);
if (v_isShared_5686_ == 0)
{
lean_ctor_set_tag(v___x_5685_, 18);
lean_ctor_set(v___x_5685_, 0, v___x_5904_);
v___x_5906_ = v___x_5685_;
goto v_reusejp_5905_;
}
else
{
lean_object* v_reuseFailAlloc_5910_; 
v_reuseFailAlloc_5910_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5910_, 0, v___x_5904_);
v___x_5906_ = v_reuseFailAlloc_5910_;
goto v_reusejp_5905_;
}
v_reusejp_5905_:
{
lean_object* v___x_5908_; 
if (v_isShared_5872_ == 0)
{
lean_ctor_set_tag(v___x_5871_, 1);
lean_ctor_set(v___x_5871_, 0, v___x_5906_);
v___x_5908_ = v___x_5871_;
goto v_reusejp_5907_;
}
else
{
lean_object* v_reuseFailAlloc_5909_; 
v_reuseFailAlloc_5909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5909_, 0, v___x_5906_);
v___x_5908_ = v_reuseFailAlloc_5909_;
goto v_reusejp_5907_;
}
v_reusejp_5907_:
{
return v___x_5908_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5914_; lean_object* v___x_5916_; uint8_t v_isShared_5917_; uint8_t v_isSharedCheck_5921_; 
lean_dec(v_a_5697_);
lean_del_object(v___x_5685_);
v_a_5914_ = lean_ctor_get(v___x_5868_, 0);
v_isSharedCheck_5921_ = !lean_is_exclusive(v___x_5868_);
if (v_isSharedCheck_5921_ == 0)
{
v___x_5916_ = v___x_5868_;
v_isShared_5917_ = v_isSharedCheck_5921_;
goto v_resetjp_5915_;
}
else
{
lean_inc(v_a_5914_);
lean_dec(v___x_5868_);
v___x_5916_ = lean_box(0);
v_isShared_5917_ = v_isSharedCheck_5921_;
goto v_resetjp_5915_;
}
v_resetjp_5915_:
{
lean_object* v___x_5919_; 
if (v_isShared_5917_ == 0)
{
v___x_5919_ = v___x_5916_;
goto v_reusejp_5918_;
}
else
{
lean_object* v_reuseFailAlloc_5920_; 
v_reuseFailAlloc_5920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5920_, 0, v_a_5914_);
v___x_5919_ = v_reuseFailAlloc_5920_;
goto v_reusejp_5918_;
}
v_reusejp_5918_:
{
return v___x_5919_;
}
}
}
}
else
{
lean_dec(v_a_5697_);
lean_dec(v_snd_5696_);
lean_dec(v_tail_5694_);
lean_del_object(v___x_5685_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_mantissa_5687_);
lean_del_object(v___x_5685_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_exponent_5688_);
lean_dec(v_mantissa_5687_);
lean_del_object(v___x_5685_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec_ref(v_fst_5018_);
if (lean_obj_tag(v_snd_5019_) == 2)
{
lean_object* v_n_5923_; lean_object* v___x_5925_; uint8_t v_isShared_5926_; uint8_t v_isSharedCheck_6050_; 
v_n_5923_ = lean_ctor_get(v_snd_5019_, 0);
v_isSharedCheck_6050_ = !lean_is_exclusive(v_snd_5019_);
if (v_isSharedCheck_6050_ == 0)
{
v___x_5925_ = v_snd_5019_;
v_isShared_5926_ = v_isSharedCheck_6050_;
goto v_resetjp_5924_;
}
else
{
lean_inc(v_n_5923_);
lean_dec(v_snd_5019_);
v___x_5925_ = lean_box(0);
v_isShared_5926_ = v_isSharedCheck_6050_;
goto v_resetjp_5924_;
}
v_resetjp_5924_:
{
lean_object* v_mantissa_5927_; lean_object* v_exponent_5928_; lean_object* v_natZero_5929_; lean_object* v_intZero_5930_; uint8_t v_isNeg_5931_; 
v_mantissa_5927_ = lean_ctor_get(v_n_5923_, 0);
lean_inc(v_mantissa_5927_);
v_exponent_5928_ = lean_ctor_get(v_n_5923_, 1);
lean_inc(v_exponent_5928_);
lean_dec_ref(v_n_5923_);
v_natZero_5929_ = lean_unsigned_to_nat(0u);
v_intZero_5930_ = lean_obj_once(&l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3, &l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3_once, _init_l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__3);
v_isNeg_5931_ = lean_int_dec_lt(v_mantissa_5927_, v_intZero_5930_);
if (v_isNeg_5931_ == 0)
{
uint8_t v___x_5932_; 
v___x_5932_ = lean_nat_dec_eq(v_exponent_5928_, v_natZero_5929_);
lean_dec(v_exponent_5928_);
if (v___x_5932_ == 0)
{
lean_dec(v_mantissa_5927_);
lean_del_object(v___x_5925_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
else
{
if (lean_obj_tag(v_tail_5020_) == 1)
{
lean_object* v_head_5933_; lean_object* v_tail_5934_; lean_object* v_fst_5935_; lean_object* v_snd_5936_; lean_object* v_a_5937_; lean_object* v___x_5938_; uint8_t v___x_5939_; 
v_head_5933_ = lean_ctor_get(v_tail_5020_, 0);
lean_inc(v_head_5933_);
v_tail_5934_ = lean_ctor_get(v_tail_5020_, 1);
lean_inc(v_tail_5934_);
lean_dec_ref_known(v_tail_5020_, 2);
v_fst_5935_ = lean_ctor_get(v_head_5933_, 0);
lean_inc(v_fst_5935_);
v_snd_5936_ = lean_ctor_get(v_head_5933_, 1);
lean_inc(v_snd_5936_);
lean_dec(v_head_5933_);
v_a_5937_ = lean_nat_abs(v_mantissa_5927_);
lean_dec(v_mantissa_5927_);
v___x_5938_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr___closed__4));
v___x_5939_ = lean_string_dec_eq(v_fst_5935_, v___x_5938_);
if (v___x_5939_ == 0)
{
lean_object* v___x_5940_; uint8_t v___x_5941_; 
v___x_5940_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___closed__24));
v___x_5941_ = lean_string_dec_eq(v_fst_5935_, v___x_5940_);
lean_dec(v_fst_5935_);
if (v___x_5941_ == 0)
{
lean_dec(v_a_5937_);
lean_dec(v_snd_5936_);
lean_dec(v_tail_5934_);
lean_del_object(v___x_5925_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
else
{
if (lean_obj_tag(v_tail_5934_) == 0)
{
lean_object* v___x_5942_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5942_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameNum(v_snd_5936_, v_a_4983_);
if (lean_obj_tag(v___x_5942_) == 0)
{
lean_object* v_a_5943_; lean_object* v___x_5945_; uint8_t v_isShared_5946_; uint8_t v_isSharedCheck_5987_; 
v_a_5943_ = lean_ctor_get(v___x_5942_, 0);
v_isSharedCheck_5987_ = !lean_is_exclusive(v___x_5942_);
if (v_isSharedCheck_5987_ == 0)
{
v___x_5945_ = v___x_5942_;
v_isShared_5946_ = v_isSharedCheck_5987_;
goto v_resetjp_5944_;
}
else
{
lean_inc(v_a_5943_);
lean_dec(v___x_5942_);
v___x_5945_ = lean_box(0);
v_isShared_5946_ = v_isSharedCheck_5987_;
goto v_resetjp_5944_;
}
v_resetjp_5944_:
{
lean_object* v_snd_5947_; lean_object* v_fst_5948_; lean_object* v___x_5950_; uint8_t v_isShared_5951_; uint8_t v_isSharedCheck_5986_; 
v_snd_5947_ = lean_ctor_get(v_a_5943_, 1);
v_fst_5948_ = lean_ctor_get(v_a_5943_, 0);
v_isSharedCheck_5986_ = !lean_is_exclusive(v_a_5943_);
if (v_isSharedCheck_5986_ == 0)
{
v___x_5950_ = v_a_5943_;
v_isShared_5951_ = v_isSharedCheck_5986_;
goto v_resetjp_5949_;
}
else
{
lean_inc(v_snd_5947_);
lean_inc(v_fst_5948_);
lean_dec(v_a_5943_);
v___x_5950_ = lean_box(0);
v_isShared_5951_ = v_isSharedCheck_5986_;
goto v_resetjp_5949_;
}
v_resetjp_5949_:
{
lean_object* v_stream_5952_; lean_object* v_nameMap_5953_; lean_object* v_levelMap_5954_; lean_object* v_exprMap_5955_; lean_object* v_recursorRuleMap_5956_; lean_object* v_constMap_5957_; lean_object* v_constOrder_5958_; lean_object* v___x_5960_; uint8_t v_isShared_5961_; uint8_t v_isSharedCheck_5985_; 
v_stream_5952_ = lean_ctor_get(v_snd_5947_, 0);
v_nameMap_5953_ = lean_ctor_get(v_snd_5947_, 1);
v_levelMap_5954_ = lean_ctor_get(v_snd_5947_, 2);
v_exprMap_5955_ = lean_ctor_get(v_snd_5947_, 3);
v_recursorRuleMap_5956_ = lean_ctor_get(v_snd_5947_, 4);
v_constMap_5957_ = lean_ctor_get(v_snd_5947_, 5);
v_constOrder_5958_ = lean_ctor_get(v_snd_5947_, 6);
v_isSharedCheck_5985_ = !lean_is_exclusive(v_snd_5947_);
if (v_isSharedCheck_5985_ == 0)
{
v___x_5960_ = v_snd_5947_;
v_isShared_5961_ = v_isSharedCheck_5985_;
goto v_resetjp_5959_;
}
else
{
lean_inc(v_constOrder_5958_);
lean_inc(v_constMap_5957_);
lean_inc(v_recursorRuleMap_5956_);
lean_inc(v_exprMap_5955_);
lean_inc(v_levelMap_5954_);
lean_inc(v_nameMap_5953_);
lean_inc(v_stream_5952_);
lean_dec(v_snd_5947_);
v___x_5960_ = lean_box(0);
v_isShared_5961_ = v_isSharedCheck_5985_;
goto v_resetjp_5959_;
}
v_resetjp_5959_:
{
uint8_t v___x_5962_; 
v___x_5962_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_nameMap_5953_, v_a_5937_);
if (v___x_5962_ == 0)
{
lean_object* v___x_5963_; lean_object* v___x_5964_; lean_object* v___x_5966_; 
lean_del_object(v___x_5925_);
v___x_5963_ = lean_box(0);
v___x_5964_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_nameMap_5953_, v_a_5937_, v_fst_5948_);
if (v_isShared_5961_ == 0)
{
lean_ctor_set(v___x_5960_, 1, v___x_5964_);
v___x_5966_ = v___x_5960_;
goto v_reusejp_5965_;
}
else
{
lean_object* v_reuseFailAlloc_5973_; 
v_reuseFailAlloc_5973_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_5973_, 0, v_stream_5952_);
lean_ctor_set(v_reuseFailAlloc_5973_, 1, v___x_5964_);
lean_ctor_set(v_reuseFailAlloc_5973_, 2, v_levelMap_5954_);
lean_ctor_set(v_reuseFailAlloc_5973_, 3, v_exprMap_5955_);
lean_ctor_set(v_reuseFailAlloc_5973_, 4, v_recursorRuleMap_5956_);
lean_ctor_set(v_reuseFailAlloc_5973_, 5, v_constMap_5957_);
lean_ctor_set(v_reuseFailAlloc_5973_, 6, v_constOrder_5958_);
v___x_5966_ = v_reuseFailAlloc_5973_;
goto v_reusejp_5965_;
}
v_reusejp_5965_:
{
lean_object* v___x_5968_; 
if (v_isShared_5951_ == 0)
{
lean_ctor_set(v___x_5950_, 1, v___x_5966_);
lean_ctor_set(v___x_5950_, 0, v___x_5963_);
v___x_5968_ = v___x_5950_;
goto v_reusejp_5967_;
}
else
{
lean_object* v_reuseFailAlloc_5972_; 
v_reuseFailAlloc_5972_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5972_, 0, v___x_5963_);
lean_ctor_set(v_reuseFailAlloc_5972_, 1, v___x_5966_);
v___x_5968_ = v_reuseFailAlloc_5972_;
goto v_reusejp_5967_;
}
v_reusejp_5967_:
{
lean_object* v___x_5970_; 
if (v_isShared_5946_ == 0)
{
lean_ctor_set(v___x_5945_, 0, v___x_5968_);
v___x_5970_ = v___x_5945_;
goto v_reusejp_5969_;
}
else
{
lean_object* v_reuseFailAlloc_5971_; 
v_reuseFailAlloc_5971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5971_, 0, v___x_5968_);
v___x_5970_ = v_reuseFailAlloc_5971_;
goto v_reusejp_5969_;
}
v_reusejp_5969_:
{
return v___x_5970_;
}
}
}
}
else
{
lean_object* v___x_5974_; lean_object* v___x_5975_; lean_object* v___x_5976_; lean_object* v___x_5977_; lean_object* v___x_5978_; lean_object* v___x_5980_; 
lean_del_object(v___x_5960_);
lean_dec_ref(v_constOrder_5958_);
lean_dec_ref(v_constMap_5957_);
lean_dec_ref(v_recursorRuleMap_5956_);
lean_dec_ref(v_exprMap_5955_);
lean_dec_ref(v_levelMap_5954_);
lean_dec_ref(v_nameMap_5953_);
lean_dec_ref(v_stream_5952_);
lean_del_object(v___x_5950_);
lean_dec(v_fst_5948_);
v___x_5974_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0));
v___x_5975_ = l_Nat_reprFast(v_a_5937_);
v___x_5976_ = lean_string_append(v___x_5974_, v___x_5975_);
lean_dec_ref(v___x_5975_);
v___x_5977_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_5978_ = lean_string_append(v___x_5976_, v___x_5977_);
if (v_isShared_5926_ == 0)
{
lean_ctor_set_tag(v___x_5925_, 18);
lean_ctor_set(v___x_5925_, 0, v___x_5978_);
v___x_5980_ = v___x_5925_;
goto v_reusejp_5979_;
}
else
{
lean_object* v_reuseFailAlloc_5984_; 
v_reuseFailAlloc_5984_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5984_, 0, v___x_5978_);
v___x_5980_ = v_reuseFailAlloc_5984_;
goto v_reusejp_5979_;
}
v_reusejp_5979_:
{
lean_object* v___x_5982_; 
if (v_isShared_5946_ == 0)
{
lean_ctor_set_tag(v___x_5945_, 1);
lean_ctor_set(v___x_5945_, 0, v___x_5980_);
v___x_5982_ = v___x_5945_;
goto v_reusejp_5981_;
}
else
{
lean_object* v_reuseFailAlloc_5983_; 
v_reuseFailAlloc_5983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5983_, 0, v___x_5980_);
v___x_5982_ = v_reuseFailAlloc_5983_;
goto v_reusejp_5981_;
}
v_reusejp_5981_:
{
return v___x_5982_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5988_; lean_object* v___x_5990_; uint8_t v_isShared_5991_; uint8_t v_isSharedCheck_5995_; 
lean_dec(v_a_5937_);
lean_del_object(v___x_5925_);
v_a_5988_ = lean_ctor_get(v___x_5942_, 0);
v_isSharedCheck_5995_ = !lean_is_exclusive(v___x_5942_);
if (v_isSharedCheck_5995_ == 0)
{
v___x_5990_ = v___x_5942_;
v_isShared_5991_ = v_isSharedCheck_5995_;
goto v_resetjp_5989_;
}
else
{
lean_inc(v_a_5988_);
lean_dec(v___x_5942_);
v___x_5990_ = lean_box(0);
v_isShared_5991_ = v_isSharedCheck_5995_;
goto v_resetjp_5989_;
}
v_resetjp_5989_:
{
lean_object* v___x_5993_; 
if (v_isShared_5991_ == 0)
{
v___x_5993_ = v___x_5990_;
goto v_reusejp_5992_;
}
else
{
lean_object* v_reuseFailAlloc_5994_; 
v_reuseFailAlloc_5994_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5994_, 0, v_a_5988_);
v___x_5993_ = v_reuseFailAlloc_5994_;
goto v_reusejp_5992_;
}
v_reusejp_5992_:
{
return v___x_5993_;
}
}
}
}
else
{
lean_dec(v_a_5937_);
lean_dec(v_snd_5936_);
lean_dec(v_tail_5934_);
lean_del_object(v___x_5925_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_fst_5935_);
if (lean_obj_tag(v_tail_5934_) == 0)
{
lean_object* v___x_5996_; 
lean_del_object(v___x_5003_);
lean_dec(v_kvPairs_5001_);
lean_del_object(v___x_4999_);
v___x_5996_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseNameStr(v_snd_5936_, v_a_4983_);
if (lean_obj_tag(v___x_5996_) == 0)
{
lean_object* v_a_5997_; lean_object* v___x_5999_; uint8_t v_isShared_6000_; uint8_t v_isSharedCheck_6041_; 
v_a_5997_ = lean_ctor_get(v___x_5996_, 0);
v_isSharedCheck_6041_ = !lean_is_exclusive(v___x_5996_);
if (v_isSharedCheck_6041_ == 0)
{
v___x_5999_ = v___x_5996_;
v_isShared_6000_ = v_isSharedCheck_6041_;
goto v_resetjp_5998_;
}
else
{
lean_inc(v_a_5997_);
lean_dec(v___x_5996_);
v___x_5999_ = lean_box(0);
v_isShared_6000_ = v_isSharedCheck_6041_;
goto v_resetjp_5998_;
}
v_resetjp_5998_:
{
lean_object* v_snd_6001_; lean_object* v_fst_6002_; lean_object* v___x_6004_; uint8_t v_isShared_6005_; uint8_t v_isSharedCheck_6040_; 
v_snd_6001_ = lean_ctor_get(v_a_5997_, 1);
v_fst_6002_ = lean_ctor_get(v_a_5997_, 0);
v_isSharedCheck_6040_ = !lean_is_exclusive(v_a_5997_);
if (v_isSharedCheck_6040_ == 0)
{
v___x_6004_ = v_a_5997_;
v_isShared_6005_ = v_isSharedCheck_6040_;
goto v_resetjp_6003_;
}
else
{
lean_inc(v_snd_6001_);
lean_inc(v_fst_6002_);
lean_dec(v_a_5997_);
v___x_6004_ = lean_box(0);
v_isShared_6005_ = v_isSharedCheck_6040_;
goto v_resetjp_6003_;
}
v_resetjp_6003_:
{
lean_object* v_stream_6006_; lean_object* v_nameMap_6007_; lean_object* v_levelMap_6008_; lean_object* v_exprMap_6009_; lean_object* v_recursorRuleMap_6010_; lean_object* v_constMap_6011_; lean_object* v_constOrder_6012_; lean_object* v___x_6014_; uint8_t v_isShared_6015_; uint8_t v_isSharedCheck_6039_; 
v_stream_6006_ = lean_ctor_get(v_snd_6001_, 0);
v_nameMap_6007_ = lean_ctor_get(v_snd_6001_, 1);
v_levelMap_6008_ = lean_ctor_get(v_snd_6001_, 2);
v_exprMap_6009_ = lean_ctor_get(v_snd_6001_, 3);
v_recursorRuleMap_6010_ = lean_ctor_get(v_snd_6001_, 4);
v_constMap_6011_ = lean_ctor_get(v_snd_6001_, 5);
v_constOrder_6012_ = lean_ctor_get(v_snd_6001_, 6);
v_isSharedCheck_6039_ = !lean_is_exclusive(v_snd_6001_);
if (v_isSharedCheck_6039_ == 0)
{
v___x_6014_ = v_snd_6001_;
v_isShared_6015_ = v_isSharedCheck_6039_;
goto v_resetjp_6013_;
}
else
{
lean_inc(v_constOrder_6012_);
lean_inc(v_constMap_6011_);
lean_inc(v_recursorRuleMap_6010_);
lean_inc(v_exprMap_6009_);
lean_inc(v_levelMap_6008_);
lean_inc(v_nameMap_6007_);
lean_inc(v_stream_6006_);
lean_dec(v_snd_6001_);
v___x_6014_ = lean_box(0);
v_isShared_6015_ = v_isSharedCheck_6039_;
goto v_resetjp_6013_;
}
v_resetjp_6013_:
{
uint8_t v___x_6016_; 
v___x_6016_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_nameMap_6007_, v_a_5937_);
if (v___x_6016_ == 0)
{
lean_object* v___x_6017_; lean_object* v___x_6018_; lean_object* v___x_6020_; 
lean_del_object(v___x_5925_);
v___x_6017_ = lean_box(0);
v___x_6018_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_LeanExport_Parse_0__LeanExport_Parse_M_run_spec__0___redArg(v_nameMap_6007_, v_a_5937_, v_fst_6002_);
if (v_isShared_6015_ == 0)
{
lean_ctor_set(v___x_6014_, 1, v___x_6018_);
v___x_6020_ = v___x_6014_;
goto v_reusejp_6019_;
}
else
{
lean_object* v_reuseFailAlloc_6027_; 
v_reuseFailAlloc_6027_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_6027_, 0, v_stream_6006_);
lean_ctor_set(v_reuseFailAlloc_6027_, 1, v___x_6018_);
lean_ctor_set(v_reuseFailAlloc_6027_, 2, v_levelMap_6008_);
lean_ctor_set(v_reuseFailAlloc_6027_, 3, v_exprMap_6009_);
lean_ctor_set(v_reuseFailAlloc_6027_, 4, v_recursorRuleMap_6010_);
lean_ctor_set(v_reuseFailAlloc_6027_, 5, v_constMap_6011_);
lean_ctor_set(v_reuseFailAlloc_6027_, 6, v_constOrder_6012_);
v___x_6020_ = v_reuseFailAlloc_6027_;
goto v_reusejp_6019_;
}
v_reusejp_6019_:
{
lean_object* v___x_6022_; 
if (v_isShared_6005_ == 0)
{
lean_ctor_set(v___x_6004_, 1, v___x_6020_);
lean_ctor_set(v___x_6004_, 0, v___x_6017_);
v___x_6022_ = v___x_6004_;
goto v_reusejp_6021_;
}
else
{
lean_object* v_reuseFailAlloc_6026_; 
v_reuseFailAlloc_6026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6026_, 0, v___x_6017_);
lean_ctor_set(v_reuseFailAlloc_6026_, 1, v___x_6020_);
v___x_6022_ = v_reuseFailAlloc_6026_;
goto v_reusejp_6021_;
}
v_reusejp_6021_:
{
lean_object* v___x_6024_; 
if (v_isShared_6000_ == 0)
{
lean_ctor_set(v___x_5999_, 0, v___x_6022_);
v___x_6024_ = v___x_5999_;
goto v_reusejp_6023_;
}
else
{
lean_object* v_reuseFailAlloc_6025_; 
v_reuseFailAlloc_6025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6025_, 0, v___x_6022_);
v___x_6024_ = v_reuseFailAlloc_6025_;
goto v_reusejp_6023_;
}
v_reusejp_6023_:
{
return v___x_6024_;
}
}
}
}
else
{
lean_object* v___x_6028_; lean_object* v___x_6029_; lean_object* v___x_6030_; lean_object* v___x_6031_; lean_object* v___x_6032_; lean_object* v___x_6034_; 
lean_del_object(v___x_6014_);
lean_dec_ref(v_constOrder_6012_);
lean_dec_ref(v_constMap_6011_);
lean_dec_ref(v_recursorRuleMap_6010_);
lean_dec_ref(v_exprMap_6009_);
lean_dec_ref(v_levelMap_6008_);
lean_dec_ref(v_nameMap_6007_);
lean_dec_ref(v_stream_6006_);
lean_del_object(v___x_6004_);
lean_dec(v_fst_6002_);
v___x_6028_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__0));
v___x_6029_ = l_Nat_reprFast(v_a_5937_);
v___x_6030_ = lean_string_append(v___x_6028_, v___x_6029_);
lean_dec_ref(v___x_6029_);
v___x_6031_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_addName___closed__1));
v___x_6032_ = lean_string_append(v___x_6030_, v___x_6031_);
if (v_isShared_5926_ == 0)
{
lean_ctor_set_tag(v___x_5925_, 18);
lean_ctor_set(v___x_5925_, 0, v___x_6032_);
v___x_6034_ = v___x_5925_;
goto v_reusejp_6033_;
}
else
{
lean_object* v_reuseFailAlloc_6038_; 
v_reuseFailAlloc_6038_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6038_, 0, v___x_6032_);
v___x_6034_ = v_reuseFailAlloc_6038_;
goto v_reusejp_6033_;
}
v_reusejp_6033_:
{
lean_object* v___x_6036_; 
if (v_isShared_6000_ == 0)
{
lean_ctor_set_tag(v___x_5999_, 1);
lean_ctor_set(v___x_5999_, 0, v___x_6034_);
v___x_6036_ = v___x_5999_;
goto v_reusejp_6035_;
}
else
{
lean_object* v_reuseFailAlloc_6037_; 
v_reuseFailAlloc_6037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6037_, 0, v___x_6034_);
v___x_6036_ = v_reuseFailAlloc_6037_;
goto v_reusejp_6035_;
}
v_reusejp_6035_:
{
return v___x_6036_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_6042_; lean_object* v___x_6044_; uint8_t v_isShared_6045_; uint8_t v_isSharedCheck_6049_; 
lean_dec(v_a_5937_);
lean_del_object(v___x_5925_);
v_a_6042_ = lean_ctor_get(v___x_5996_, 0);
v_isSharedCheck_6049_ = !lean_is_exclusive(v___x_5996_);
if (v_isSharedCheck_6049_ == 0)
{
v___x_6044_ = v___x_5996_;
v_isShared_6045_ = v_isSharedCheck_6049_;
goto v_resetjp_6043_;
}
else
{
lean_inc(v_a_6042_);
lean_dec(v___x_5996_);
v___x_6044_ = lean_box(0);
v_isShared_6045_ = v_isSharedCheck_6049_;
goto v_resetjp_6043_;
}
v_resetjp_6043_:
{
lean_object* v___x_6047_; 
if (v_isShared_6045_ == 0)
{
v___x_6047_ = v___x_6044_;
goto v_reusejp_6046_;
}
else
{
lean_object* v_reuseFailAlloc_6048_; 
v_reuseFailAlloc_6048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6048_, 0, v_a_6042_);
v___x_6047_ = v_reuseFailAlloc_6048_;
goto v_reusejp_6046_;
}
v_reusejp_6046_:
{
return v___x_6047_;
}
}
}
}
else
{
lean_dec(v_a_5937_);
lean_dec(v_snd_5936_);
lean_dec(v_tail_5934_);
lean_del_object(v___x_5925_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_mantissa_5927_);
lean_del_object(v___x_5925_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_exponent_5928_);
lean_dec(v_mantissa_5927_);
lean_del_object(v___x_5925_);
lean_dec(v_tail_5020_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
else
{
lean_dec(v_tail_5020_);
lean_dec(v_snd_5019_);
lean_dec_ref(v_a_4983_);
goto v___jp_5005_;
}
}
}
v___jp_6051_:
{
lean_object* v_fst_6054_; lean_object* v_snd_6055_; 
v_fst_6054_ = lean_ctor_get(v_head_6052_, 0);
lean_inc(v_fst_6054_);
v_snd_6055_ = lean_ctor_get(v_head_6052_, 1);
lean_inc(v_snd_6055_);
lean_dec_ref(v_head_6052_);
v_fst_5018_ = v_fst_6054_;
v_snd_5019_ = v_snd_6055_;
v_tail_5020_ = v_tail_6053_;
goto v___jp_5017_;
}
}
}
else
{
lean_object* v___x_6101_; lean_object* v___x_6103_; 
lean_dec(v_a_4997_);
lean_dec_ref(v_a_4983_);
v___x_6101_ = ((lean_object*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseJsonObj___closed__2));
if (v_isShared_5000_ == 0)
{
lean_ctor_set(v___x_4999_, 0, v___x_6101_);
v___x_6103_ = v___x_4999_;
goto v_reusejp_6102_;
}
else
{
lean_object* v_reuseFailAlloc_6104_; 
v_reuseFailAlloc_6104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6104_, 0, v___x_6101_);
v___x_6103_ = v_reuseFailAlloc_6104_;
goto v_reusejp_6102_;
}
v_reusejp_6102_:
{
return v___x_6103_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem___boxed(lean_object* v_line_6106_, lean_object* v_a_6107_, lean_object* v_a_6108_){
_start:
{
lean_object* v_res_6109_; 
v_res_6109_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem(v_line_6106_, v_a_6107_);
return v_res_6109_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2(lean_object* v_00_u03b2_6110_, lean_object* v_m_6111_, lean_object* v_a_6112_){
_start:
{
uint8_t v___x_6113_; 
v___x_6113_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___redArg(v_m_6111_, v_a_6112_);
return v___x_6113_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2___boxed(lean_object* v_00_u03b2_6114_, lean_object* v_m_6115_, lean_object* v_a_6116_){
_start:
{
uint8_t v_res_6117_; lean_object* v_r_6118_; 
v_res_6117_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_LeanExport_Parse_0__LeanExport_Parse_parseItem_spec__2(v_00_u03b2_6114_, v_m_6115_, v_a_6116_);
lean_dec(v_a_6116_);
lean_dec_ref(v_m_6115_);
v_r_6118_ = lean_box(v_res_6117_);
return v_r_6118_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems_go(lean_object* v_a_6119_){
_start:
{
lean_object* v_stream_6121_; lean_object* v_getLine_6122_; lean_object* v___x_6123_; 
v_stream_6121_ = lean_ctor_get(v_a_6119_, 0);
v_getLine_6122_ = lean_ctor_get(v_stream_6121_, 3);
lean_inc_ref(v_getLine_6122_);
v___x_6123_ = lean_apply_1(v_getLine_6122_, lean_box(0));
if (lean_obj_tag(v___x_6123_) == 0)
{
lean_object* v_a_6124_; lean_object* v___x_6126_; uint8_t v_isShared_6127_; uint8_t v_isSharedCheck_6140_; 
v_a_6124_ = lean_ctor_get(v___x_6123_, 0);
v_isSharedCheck_6140_ = !lean_is_exclusive(v___x_6123_);
if (v_isSharedCheck_6140_ == 0)
{
v___x_6126_ = v___x_6123_;
v_isShared_6127_ = v_isSharedCheck_6140_;
goto v_resetjp_6125_;
}
else
{
lean_inc(v_a_6124_);
lean_dec(v___x_6123_);
v___x_6126_ = lean_box(0);
v_isShared_6127_ = v_isSharedCheck_6140_;
goto v_resetjp_6125_;
}
v_resetjp_6125_:
{
lean_object* v___x_6128_; lean_object* v___x_6129_; uint8_t v___x_6130_; 
v___x_6128_ = lean_string_utf8_byte_size(v_a_6124_);
v___x_6129_ = lean_unsigned_to_nat(0u);
v___x_6130_ = lean_nat_dec_eq(v___x_6128_, v___x_6129_);
if (v___x_6130_ == 0)
{
lean_object* v___x_6131_; 
lean_del_object(v___x_6126_);
v___x_6131_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseItem(v_a_6124_, v_a_6119_);
if (lean_obj_tag(v___x_6131_) == 0)
{
lean_object* v_a_6132_; lean_object* v_snd_6133_; 
v_a_6132_ = lean_ctor_get(v___x_6131_, 0);
lean_inc(v_a_6132_);
lean_dec_ref_known(v___x_6131_, 1);
v_snd_6133_ = lean_ctor_get(v_a_6132_, 1);
lean_inc(v_snd_6133_);
lean_dec(v_a_6132_);
v_a_6119_ = v_snd_6133_;
goto _start;
}
else
{
return v___x_6131_;
}
}
else
{
lean_object* v___x_6135_; lean_object* v___x_6136_; lean_object* v___x_6138_; 
lean_dec(v_a_6124_);
v___x_6135_ = lean_box(0);
v___x_6136_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6136_, 0, v___x_6135_);
lean_ctor_set(v___x_6136_, 1, v_a_6119_);
if (v_isShared_6127_ == 0)
{
lean_ctor_set(v___x_6126_, 0, v___x_6136_);
v___x_6138_ = v___x_6126_;
goto v_reusejp_6137_;
}
else
{
lean_object* v_reuseFailAlloc_6139_; 
v_reuseFailAlloc_6139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6139_, 0, v___x_6136_);
v___x_6138_ = v_reuseFailAlloc_6139_;
goto v_reusejp_6137_;
}
v_reusejp_6137_:
{
return v___x_6138_;
}
}
}
}
else
{
lean_object* v_a_6141_; lean_object* v___x_6143_; uint8_t v_isShared_6144_; uint8_t v_isSharedCheck_6148_; 
lean_dec_ref(v_a_6119_);
v_a_6141_ = lean_ctor_get(v___x_6123_, 0);
v_isSharedCheck_6148_ = !lean_is_exclusive(v___x_6123_);
if (v_isSharedCheck_6148_ == 0)
{
v___x_6143_ = v___x_6123_;
v_isShared_6144_ = v_isSharedCheck_6148_;
goto v_resetjp_6142_;
}
else
{
lean_inc(v_a_6141_);
lean_dec(v___x_6123_);
v___x_6143_ = lean_box(0);
v_isShared_6144_ = v_isSharedCheck_6148_;
goto v_resetjp_6142_;
}
v_resetjp_6142_:
{
lean_object* v___x_6146_; 
if (v_isShared_6144_ == 0)
{
v___x_6146_ = v___x_6143_;
goto v_reusejp_6145_;
}
else
{
lean_object* v_reuseFailAlloc_6147_; 
v_reuseFailAlloc_6147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6147_, 0, v_a_6141_);
v___x_6146_ = v_reuseFailAlloc_6147_;
goto v_reusejp_6145_;
}
v_reusejp_6145_:
{
return v___x_6146_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems_go___boxed(lean_object* v_a_6149_, lean_object* v_a_6150_){
_start:
{
lean_object* v_res_6151_; 
v_res_6151_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems_go(v_a_6149_);
return v_res_6151_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems(lean_object* v_a_6152_){
_start:
{
lean_object* v___x_6154_; 
v___x_6154_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems_go(v_a_6152_);
return v___x_6154_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems___boxed(lean_object* v_a_6155_, lean_object* v_a_6156_){
_start:
{
lean_object* v_res_6157_; 
v_res_6157_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems(v_a_6155_);
return v_res_6157_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseMdata(lean_object* v_a_6158_){
_start:
{
lean_object* v_stream_6160_; lean_object* v_getLine_6161_; lean_object* v___x_6162_; 
v_stream_6160_ = lean_ctor_get(v_a_6158_, 0);
v_getLine_6161_ = lean_ctor_get(v_stream_6160_, 3);
lean_inc_ref(v_getLine_6161_);
v___x_6162_ = lean_apply_1(v_getLine_6161_, lean_box(0));
if (lean_obj_tag(v___x_6162_) == 0)
{
lean_object* v___x_6164_; uint8_t v_isShared_6165_; uint8_t v_isSharedCheck_6171_; 
v_isSharedCheck_6171_ = !lean_is_exclusive(v___x_6162_);
if (v_isSharedCheck_6171_ == 0)
{
lean_object* v_unused_6172_; 
v_unused_6172_ = lean_ctor_get(v___x_6162_, 0);
lean_dec(v_unused_6172_);
v___x_6164_ = v___x_6162_;
v_isShared_6165_ = v_isSharedCheck_6171_;
goto v_resetjp_6163_;
}
else
{
lean_dec(v___x_6162_);
v___x_6164_ = lean_box(0);
v_isShared_6165_ = v_isSharedCheck_6171_;
goto v_resetjp_6163_;
}
v_resetjp_6163_:
{
lean_object* v___x_6166_; lean_object* v___x_6167_; lean_object* v___x_6169_; 
v___x_6166_ = lean_box(0);
v___x_6167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6167_, 0, v___x_6166_);
lean_ctor_set(v___x_6167_, 1, v_a_6158_);
if (v_isShared_6165_ == 0)
{
lean_ctor_set(v___x_6164_, 0, v___x_6167_);
v___x_6169_ = v___x_6164_;
goto v_reusejp_6168_;
}
else
{
lean_object* v_reuseFailAlloc_6170_; 
v_reuseFailAlloc_6170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6170_, 0, v___x_6167_);
v___x_6169_ = v_reuseFailAlloc_6170_;
goto v_reusejp_6168_;
}
v_reusejp_6168_:
{
return v___x_6169_;
}
}
}
else
{
lean_object* v_a_6173_; lean_object* v___x_6175_; uint8_t v_isShared_6176_; uint8_t v_isSharedCheck_6180_; 
lean_dec_ref(v_a_6158_);
v_a_6173_ = lean_ctor_get(v___x_6162_, 0);
v_isSharedCheck_6180_ = !lean_is_exclusive(v___x_6162_);
if (v_isSharedCheck_6180_ == 0)
{
v___x_6175_ = v___x_6162_;
v_isShared_6176_ = v_isSharedCheck_6180_;
goto v_resetjp_6174_;
}
else
{
lean_inc(v_a_6173_);
lean_dec(v___x_6162_);
v___x_6175_ = lean_box(0);
v_isShared_6176_ = v_isSharedCheck_6180_;
goto v_resetjp_6174_;
}
v_resetjp_6174_:
{
lean_object* v___x_6178_; 
if (v_isShared_6176_ == 0)
{
v___x_6178_ = v___x_6175_;
goto v_reusejp_6177_;
}
else
{
lean_object* v_reuseFailAlloc_6179_; 
v_reuseFailAlloc_6179_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6179_, 0, v_a_6173_);
v___x_6178_ = v_reuseFailAlloc_6179_;
goto v_reusejp_6177_;
}
v_reusejp_6177_:
{
return v___x_6178_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseMdata___boxed(lean_object* v_a_6181_, lean_object* v_a_6182_){
_start:
{
lean_object* v_res_6183_; 
v_res_6183_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseMdata(v_a_6181_);
return v_res_6183_;
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseFile(lean_object* v_a_6184_){
_start:
{
lean_object* v___x_6186_; 
v___x_6186_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseMdata(v_a_6184_);
if (lean_obj_tag(v___x_6186_) == 0)
{
lean_object* v_a_6187_; lean_object* v_snd_6188_; lean_object* v___x_6189_; 
v_a_6187_ = lean_ctor_get(v___x_6186_, 0);
lean_inc(v_a_6187_);
lean_dec_ref_known(v___x_6186_, 1);
v_snd_6188_ = lean_ctor_get(v_a_6187_, 1);
lean_inc(v_snd_6188_);
lean_dec(v_a_6187_);
v___x_6189_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseItems_go(v_snd_6188_);
return v___x_6189_;
}
else
{
return v___x_6186_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanExport_Parse_0__LeanExport_Parse_parseFile___boxed(lean_object* v_a_6190_, lean_object* v_a_6191_){
_start:
{
lean_object* v_res_6192_; 
v_res_6192_ = l___private_LeanExport_Parse_0__LeanExport_Parse_parseFile(v_a_6190_);
return v_res_6192_;
}
}
LEAN_EXPORT lean_object* l_LeanExport_parseStream(lean_object* v_stream_6193_){
_start:
{
lean_object* v___x_6195_; lean_object* v___x_6196_; 
v___x_6195_ = lean_alloc_closure((void*)(l___private_LeanExport_Parse_0__LeanExport_Parse_parseFile___boxed), 2, 0);
v___x_6196_ = l___private_LeanExport_Parse_0__LeanExport_Parse_M_run___redArg(v___x_6195_, v_stream_6193_);
if (lean_obj_tag(v___x_6196_) == 0)
{
lean_object* v_a_6197_; lean_object* v___x_6199_; uint8_t v_isShared_6200_; uint8_t v_isSharedCheck_6215_; 
v_a_6197_ = lean_ctor_get(v___x_6196_, 0);
v_isSharedCheck_6215_ = !lean_is_exclusive(v___x_6196_);
if (v_isSharedCheck_6215_ == 0)
{
v___x_6199_ = v___x_6196_;
v_isShared_6200_ = v_isSharedCheck_6215_;
goto v_resetjp_6198_;
}
else
{
lean_inc(v_a_6197_);
lean_dec(v___x_6196_);
v___x_6199_ = lean_box(0);
v_isShared_6200_ = v_isSharedCheck_6215_;
goto v_resetjp_6198_;
}
v_resetjp_6198_:
{
lean_object* v_snd_6201_; lean_object* v___x_6203_; uint8_t v_isShared_6204_; uint8_t v_isSharedCheck_6213_; 
v_snd_6201_ = lean_ctor_get(v_a_6197_, 1);
v_isSharedCheck_6213_ = !lean_is_exclusive(v_a_6197_);
if (v_isSharedCheck_6213_ == 0)
{
lean_object* v_unused_6214_; 
v_unused_6214_ = lean_ctor_get(v_a_6197_, 0);
lean_dec(v_unused_6214_);
v___x_6203_ = v_a_6197_;
v_isShared_6204_ = v_isSharedCheck_6213_;
goto v_resetjp_6202_;
}
else
{
lean_inc(v_snd_6201_);
lean_dec(v_a_6197_);
v___x_6203_ = lean_box(0);
v_isShared_6204_ = v_isSharedCheck_6213_;
goto v_resetjp_6202_;
}
v_resetjp_6202_:
{
lean_object* v_constMap_6205_; lean_object* v_constOrder_6206_; lean_object* v___x_6208_; 
v_constMap_6205_ = lean_ctor_get(v_snd_6201_, 5);
lean_inc_ref(v_constMap_6205_);
v_constOrder_6206_ = lean_ctor_get(v_snd_6201_, 6);
lean_inc_ref(v_constOrder_6206_);
lean_dec(v_snd_6201_);
if (v_isShared_6204_ == 0)
{
lean_ctor_set(v___x_6203_, 1, v_constOrder_6206_);
lean_ctor_set(v___x_6203_, 0, v_constMap_6205_);
v___x_6208_ = v___x_6203_;
goto v_reusejp_6207_;
}
else
{
lean_object* v_reuseFailAlloc_6212_; 
v_reuseFailAlloc_6212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6212_, 0, v_constMap_6205_);
lean_ctor_set(v_reuseFailAlloc_6212_, 1, v_constOrder_6206_);
v___x_6208_ = v_reuseFailAlloc_6212_;
goto v_reusejp_6207_;
}
v_reusejp_6207_:
{
lean_object* v___x_6210_; 
if (v_isShared_6200_ == 0)
{
lean_ctor_set(v___x_6199_, 0, v___x_6208_);
v___x_6210_ = v___x_6199_;
goto v_reusejp_6209_;
}
else
{
lean_object* v_reuseFailAlloc_6211_; 
v_reuseFailAlloc_6211_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6211_, 0, v___x_6208_);
v___x_6210_ = v_reuseFailAlloc_6211_;
goto v_reusejp_6209_;
}
v_reusejp_6209_:
{
return v___x_6210_;
}
}
}
}
}
else
{
lean_object* v_a_6216_; lean_object* v___x_6218_; uint8_t v_isShared_6219_; uint8_t v_isSharedCheck_6223_; 
v_a_6216_ = lean_ctor_get(v___x_6196_, 0);
v_isSharedCheck_6223_ = !lean_is_exclusive(v___x_6196_);
if (v_isSharedCheck_6223_ == 0)
{
v___x_6218_ = v___x_6196_;
v_isShared_6219_ = v_isSharedCheck_6223_;
goto v_resetjp_6217_;
}
else
{
lean_inc(v_a_6216_);
lean_dec(v___x_6196_);
v___x_6218_ = lean_box(0);
v_isShared_6219_ = v_isSharedCheck_6223_;
goto v_resetjp_6217_;
}
v_resetjp_6217_:
{
lean_object* v___x_6221_; 
if (v_isShared_6219_ == 0)
{
v___x_6221_ = v___x_6218_;
goto v_reusejp_6220_;
}
else
{
lean_object* v_reuseFailAlloc_6222_; 
v_reuseFailAlloc_6222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6222_, 0, v_a_6216_);
v___x_6221_ = v_reuseFailAlloc_6222_;
goto v_reusejp_6220_;
}
v_reusejp_6220_:
{
return v___x_6221_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_LeanExport_parseStream___boxed(lean_object* v_stream_6224_, lean_object* v_a_6225_){
_start:
{
lean_object* v_res_6226_; 
v_res_6226_ = l_LeanExport_parseStream(v_stream_6224_);
return v_res_6226_;
}
}
lean_object* runtime_initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_System_IO(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Parsec_String(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Parser(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_LeanExport_Parse(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Parsec_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_LeanExport_instInhabitedExportedEnv_default = _init_l_LeanExport_instInhabitedExportedEnv_default();
lean_mark_persistent(l_LeanExport_instInhabitedExportedEnv_default);
l_LeanExport_instInhabitedExportedEnv = _init_l_LeanExport_instInhabitedExportedEnv();
lean_mark_persistent(l_LeanExport_instInhabitedExportedEnv);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_LeanExport_Parse(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_HashMap(uint8_t builtin);
lean_object* initialize_Lean_Declaration(uint8_t builtin);
lean_object* initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_System_IO(uint8_t builtin);
lean_object* initialize_Std_Internal_Parsec_String(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Parser(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanExport_Parse(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Parsec_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_LeanExport_Parse(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_LeanExport_Parse(builtin);
}
#ifdef __cplusplus
}
#endif
