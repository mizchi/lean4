// Lean compiler output
// Module: Lean.Fmt.Util.RangeTree
// Imports: public import Lean.Syntax public import Init.While public import Init.Data.Array.QSort.Basic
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_Range_includes(lean_object*, lean_object*, uint8_t, uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Syntax_instReprRange_repr___redArg(lean_object*);
lean_object* l_Array_repr___redArg(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_Lean_Syntax_instInhabitedRange_default;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Fmt_binSearchRightmost_spec__0(lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Fmt.Util.RangeTree"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__0_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.Fmt.binSearchRightmost"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__1 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__1_value;
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__2 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__2_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__3;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.Fmt.binSearchLeftmost"};
static const lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__0 = (const lean_object*)&l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__0_value;
static lean_once_cell_t l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode(lean_object*, lean_object*);
static const lean_string_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "range"};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7;
static const lean_string_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__11_value;
static const lean_string_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "children"};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__12_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__13 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__13_value;
static lean_once_cell_t l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__14;
static const lean_string_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__15_value;
static lean_once_cell_t l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__16;
static lean_once_cell_t l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__18 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__18_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__15_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__19 = (const lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__19_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree_default___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_Fmt_instInhabitedRangeTree_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Fmt_instInhabitedRangeTree_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree___redArg();
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree(lean_object*);
static const lean_string_object l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "roots"};
static const lean_object* l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__2_value),((lean_object*)&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree_repr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree_repr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree_repr___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_compareRanges(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_compareRanges___boxed(lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__0 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__0_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__1 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__1_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__2 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__2_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__3 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__3_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__4 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__4_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__5 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__5_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__6 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__0_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__1_value)}};
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__7 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__7_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__2_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__3_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__4_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__5_value)}};
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__8 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__8_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__6_value)}};
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__9 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__9_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__10 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__10_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__2, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__11 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__11_value;
static const lean_closure_object l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__3, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__7_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__2_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__3_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__4_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__5_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__6_value),((lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__11_value)} };
static const lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__12 = (const lean_object*)&l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__0 = (const lean_object*)&l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__0_value;
static const lean_closure_object l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__1 = (const lean_object*)&l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Fmt_binSearchRightmost_spec__0(lean_object* v_msg_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(0);
v___x_3_ = lean_panic_fn_borrowed(v___x_2_, v_msg_1_);
return v___x_3_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__3(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_7_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__2));
v___x_8_ = lean_unsigned_to_nat(8u);
v___x_9_ = lean_unsigned_to_nat(31u);
v___x_10_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__1));
v___x_11_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__0));
v___x_12_ = l_mkPanicMessageWithDecl(v___x_11_, v___x_10_, v___x_9_, v___x_8_, v___x_7_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg(lean_object* v_xs_13_, lean_object* v_key_14_, lean_object* v_lt_15_, lean_object* v_query_16_, lean_object* v_fst_17_, lean_object* v_snd_18_){
_start:
{
uint8_t v___x_19_; 
v___x_19_ = lean_nat_dec_lt(v_fst_17_, v_snd_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_20_; lean_object* v___x_21_; 
lean_dec(v_query_16_);
lean_dec_ref(v_lt_15_);
lean_dec(v_key_14_);
v___x_20_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_20_, 0, v_fst_17_);
lean_ctor_set(v___x_20_, 1, v_snd_18_);
v___x_21_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_21_, 0, v___x_20_);
return v___x_21_;
}
else
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; uint8_t v___x_27_; 
v___x_22_ = lean_nat_sub(v_snd_18_, v_fst_17_);
v___x_23_ = lean_unsigned_to_nat(1u);
v___x_24_ = lean_nat_shiftr(v___x_22_, v___x_23_);
lean_dec(v___x_22_);
v___x_25_ = lean_nat_add(v_fst_17_, v___x_24_);
lean_dec(v___x_24_);
v___x_26_ = lean_array_get_size(v_xs_13_);
v___x_27_ = lean_nat_dec_lt(v___x_25_, v___x_26_);
if (v___x_27_ == 0)
{
lean_object* v___x_28_; lean_object* v___x_29_; 
lean_dec(v___x_25_);
v___x_28_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__3, &l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__3_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__3);
v___x_29_ = l_panic___at___00Lean_Fmt_binSearchRightmost_spec__0(v___x_28_);
if (lean_obj_tag(v___x_29_) == 0)
{
lean_object* v___x_30_; 
lean_dec(v_snd_18_);
lean_dec(v_fst_17_);
lean_dec(v_query_16_);
lean_dec_ref(v_lt_15_);
lean_dec(v_key_14_);
v___x_30_ = lean_box(0);
return v___x_30_;
}
else
{
lean_dec_ref_known(v___x_29_, 1);
goto _start;
}
}
else
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; uint8_t v___x_35_; 
v___x_32_ = lean_array_fget_borrowed(v_xs_13_, v___x_25_);
lean_inc(v_key_14_);
lean_inc(v___x_32_);
v___x_33_ = lean_apply_1(v_key_14_, v___x_32_);
lean_inc_ref(v_lt_15_);
lean_inc(v_query_16_);
v___x_34_ = lean_apply_2(v_lt_15_, v_query_16_, v___x_33_);
v___x_35_ = lean_unbox(v___x_34_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; 
lean_dec(v_fst_17_);
v___x_36_ = lean_nat_add(v___x_25_, v___x_23_);
lean_dec(v___x_25_);
v_fst_17_ = v___x_36_;
goto _start;
}
else
{
lean_dec(v_snd_18_);
v_snd_18_ = v___x_25_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___boxed(lean_object* v_xs_39_, lean_object* v_key_40_, lean_object* v_lt_41_, lean_object* v_query_42_, lean_object* v_fst_43_, lean_object* v_snd_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg(v_xs_39_, v_key_40_, v_lt_41_, v_query_42_, v_fst_43_, v_snd_44_);
lean_dec_ref(v_xs_39_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost___redArg(lean_object* v_xs_46_, lean_object* v_query_47_, lean_object* v_key_48_, lean_object* v_lt_49_){
_start:
{
lean_object* v_l_50_; lean_object* v_r_51_; lean_object* v___x_52_; 
v_l_50_ = lean_unsigned_to_nat(0u);
v_r_51_ = lean_array_get_size(v_xs_46_);
lean_inc(v_query_47_);
lean_inc_ref(v_lt_49_);
lean_inc(v_key_48_);
v___x_52_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg(v_xs_46_, v_key_48_, v_lt_49_, v_query_47_, v_l_50_, v_r_51_);
if (lean_obj_tag(v___x_52_) == 0)
{
lean_object* v___x_53_; 
lean_dec_ref(v_lt_49_);
lean_dec(v_key_48_);
lean_dec(v_query_47_);
v___x_53_ = lean_box(0);
return v___x_53_;
}
else
{
lean_object* v_val_54_; lean_object* v___x_56_; uint8_t v_isShared_57_; uint8_t v_isSharedCheck_79_; 
v_val_54_ = lean_ctor_get(v___x_52_, 0);
v_isSharedCheck_79_ = !lean_is_exclusive(v___x_52_);
if (v_isSharedCheck_79_ == 0)
{
v___x_56_ = v___x_52_;
v_isShared_57_ = v_isSharedCheck_79_;
goto v_resetjp_55_;
}
else
{
lean_inc(v_val_54_);
lean_dec(v___x_52_);
v___x_56_ = lean_box(0);
v_isShared_57_ = v_isSharedCheck_79_;
goto v_resetjp_55_;
}
v_resetjp_55_:
{
lean_object* v_snd_58_; lean_object* v___x_60_; uint8_t v_isShared_61_; uint8_t v_isSharedCheck_77_; 
v_snd_58_ = lean_ctor_get(v_val_54_, 1);
v_isSharedCheck_77_ = !lean_is_exclusive(v_val_54_);
if (v_isSharedCheck_77_ == 0)
{
lean_object* v_unused_78_; 
v_unused_78_ = lean_ctor_get(v_val_54_, 0);
lean_dec(v_unused_78_);
v___x_60_ = v_val_54_;
v_isShared_61_ = v_isSharedCheck_77_;
goto v_resetjp_59_;
}
else
{
lean_inc(v_snd_58_);
lean_dec(v_val_54_);
v___x_60_ = lean_box(0);
v_isShared_61_ = v_isSharedCheck_77_;
goto v_resetjp_59_;
}
v_resetjp_59_:
{
lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_62_ = lean_unsigned_to_nat(1u);
v___x_63_ = lean_nat_sub(v_snd_58_, v___x_62_);
lean_dec(v_snd_58_);
v___x_64_ = lean_nat_dec_lt(v___x_63_, v_r_51_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; 
lean_dec(v___x_63_);
lean_del_object(v___x_60_);
lean_del_object(v___x_56_);
lean_dec_ref(v_lt_49_);
lean_dec(v_key_48_);
lean_dec(v_query_47_);
v___x_65_ = lean_box(0);
return v___x_65_;
}
else
{
lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; uint8_t v___x_69_; 
v___x_66_ = lean_array_fget_borrowed(v_xs_46_, v___x_63_);
lean_inc(v___x_66_);
v___x_67_ = lean_apply_1(v_key_48_, v___x_66_);
v___x_68_ = lean_apply_2(v_lt_49_, v_query_47_, v___x_67_);
v___x_69_ = lean_unbox(v___x_68_);
if (v___x_69_ == 0)
{
lean_object* v___x_71_; 
lean_inc(v___x_66_);
if (v_isShared_61_ == 0)
{
lean_ctor_set(v___x_60_, 1, v___x_66_);
lean_ctor_set(v___x_60_, 0, v___x_63_);
v___x_71_ = v___x_60_;
goto v_reusejp_70_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_75_, 1, v___x_66_);
v___x_71_ = v_reuseFailAlloc_75_;
goto v_reusejp_70_;
}
v_reusejp_70_:
{
lean_object* v___x_73_; 
if (v_isShared_57_ == 0)
{
lean_ctor_set(v___x_56_, 0, v___x_71_);
v___x_73_ = v___x_56_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_71_);
v___x_73_ = v_reuseFailAlloc_74_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
return v___x_73_;
}
}
}
else
{
lean_object* v___x_76_; 
lean_dec(v___x_63_);
lean_del_object(v___x_60_);
lean_del_object(v___x_56_);
v___x_76_ = lean_box(0);
return v___x_76_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost___redArg___boxed(lean_object* v_xs_80_, lean_object* v_query_81_, lean_object* v_key_82_, lean_object* v_lt_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lean_Fmt_binSearchRightmost___redArg(v_xs_80_, v_query_81_, v_key_82_, v_lt_83_);
lean_dec_ref(v_xs_80_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost(lean_object* v_00_u03b1_85_, lean_object* v_00_u03b2_86_, lean_object* v_xs_87_, lean_object* v_query_88_, lean_object* v_key_89_, lean_object* v_lt_90_){
_start:
{
lean_object* v___x_91_; 
v___x_91_ = l_Lean_Fmt_binSearchRightmost___redArg(v_xs_87_, v_query_88_, v_key_89_, v_lt_90_);
return v___x_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchRightmost___boxed(lean_object* v_00_u03b1_92_, lean_object* v_00_u03b2_93_, lean_object* v_xs_94_, lean_object* v_query_95_, lean_object* v_key_96_, lean_object* v_lt_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Lean_Fmt_binSearchRightmost(v_00_u03b1_92_, v_00_u03b2_93_, v_xs_94_, v_query_95_, v_key_96_, v_lt_97_);
lean_dec_ref(v_xs_94_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat(lean_object* v_00_u03b1_99_, lean_object* v_xs_100_, lean_object* v_00_u03b2_101_, lean_object* v_key_102_, lean_object* v_lt_103_, lean_object* v_query_104_, lean_object* v_inst_105_, lean_object* v_fst_106_, lean_object* v_snd_107_){
_start:
{
lean_object* v___x_108_; 
v___x_108_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg(v_xs_100_, v_key_102_, v_lt_103_, v_query_104_, v_fst_106_, v_snd_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___boxed(lean_object* v_00_u03b1_109_, lean_object* v_xs_110_, lean_object* v_00_u03b2_111_, lean_object* v_key_112_, lean_object* v_lt_113_, lean_object* v_query_114_, lean_object* v_inst_115_, lean_object* v_fst_116_, lean_object* v_snd_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat(v_00_u03b1_109_, v_xs_110_, v_00_u03b2_111_, v_key_112_, v_lt_113_, v_query_114_, v_inst_115_, v_fst_116_, v_snd_117_);
lean_dec_ref(v_xs_110_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1(lean_object* v_00_u03b1_119_, lean_object* v_xs_120_, lean_object* v_00_u03b2_121_, lean_object* v_key_122_, lean_object* v_lt_123_, lean_object* v_query_124_, lean_object* v_inst_125_, lean_object* v_a_126_){
_start:
{
lean_object* v___f_127_; lean_object* v___f_128_; lean_object* v___x_129_; 
v___f_127_ = lean_ctor_get(v_a_126_, 0);
lean_inc(v___f_127_);
v___f_128_ = lean_ctor_get(v_a_126_, 1);
lean_inc(v___f_128_);
lean_dec_ref(v_a_126_);
v___x_129_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg(v_xs_120_, v_key_122_, v_lt_123_, v_query_124_, v___f_127_, v___f_128_);
return v___x_129_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___boxed(lean_object* v_00_u03b1_130_, lean_object* v_xs_131_, lean_object* v_00_u03b2_132_, lean_object* v_key_133_, lean_object* v_lt_134_, lean_object* v_query_135_, lean_object* v_inst_136_, lean_object* v_a_137_){
_start:
{
lean_object* v_res_138_; 
v_res_138_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1(v_00_u03b1_130_, v_xs_131_, v_00_u03b2_132_, v_key_133_, v_lt_134_, v_query_135_, v_inst_136_, v_a_137_);
lean_dec_ref(v_xs_131_);
return v_res_138_;
}
}
static lean_object* _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__1(void){
_start:
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_140_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__2));
v___x_141_ = lean_unsigned_to_nat(8u);
v___x_142_ = lean_unsigned_to_nat(56u);
v___x_143_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__0));
v___x_144_ = ((lean_object*)(l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchRightmost_spec__1___flat___redArg___closed__0));
v___x_145_ = l_mkPanicMessageWithDecl(v___x_144_, v___x_143_, v___x_142_, v___x_141_, v___x_140_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg(lean_object* v_xs_146_, lean_object* v_key_147_, lean_object* v_lt_148_, lean_object* v_query_149_, lean_object* v_fst_150_, lean_object* v_snd_151_){
_start:
{
uint8_t v___x_152_; 
v___x_152_ = lean_nat_dec_lt(v_fst_150_, v_snd_151_);
if (v___x_152_ == 0)
{
lean_object* v___x_153_; lean_object* v___x_154_; 
lean_dec(v_query_149_);
lean_dec_ref(v_lt_148_);
lean_dec(v_key_147_);
v___x_153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_153_, 0, v_fst_150_);
lean_ctor_set(v___x_153_, 1, v_snd_151_);
v___x_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
return v___x_154_;
}
else
{
lean_object* v___x_155_; lean_object* v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; uint8_t v___x_160_; 
v___x_155_ = lean_nat_sub(v_snd_151_, v_fst_150_);
v___x_156_ = lean_unsigned_to_nat(1u);
v___x_157_ = lean_nat_shiftr(v___x_155_, v___x_156_);
lean_dec(v___x_155_);
v___x_158_ = lean_nat_add(v_fst_150_, v___x_157_);
lean_dec(v___x_157_);
v___x_159_ = lean_array_get_size(v_xs_146_);
v___x_160_ = lean_nat_dec_lt(v___x_158_, v___x_159_);
if (v___x_160_ == 0)
{
lean_object* v___x_161_; lean_object* v___x_162_; 
lean_dec(v___x_158_);
v___x_161_ = lean_obj_once(&l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__1, &l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__1_once, _init_l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___closed__1);
v___x_162_ = l_panic___at___00Lean_Fmt_binSearchRightmost_spec__0(v___x_161_);
if (lean_obj_tag(v___x_162_) == 0)
{
lean_object* v___x_163_; 
lean_dec(v_snd_151_);
lean_dec(v_fst_150_);
lean_dec(v_query_149_);
lean_dec_ref(v_lt_148_);
lean_dec(v_key_147_);
v___x_163_ = lean_box(0);
return v___x_163_;
}
else
{
lean_dec_ref_known(v___x_162_, 1);
goto _start;
}
}
else
{
lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_165_ = lean_array_fget_borrowed(v_xs_146_, v___x_158_);
lean_inc(v_key_147_);
lean_inc(v___x_165_);
v___x_166_ = lean_apply_1(v_key_147_, v___x_165_);
lean_inc_ref(v_lt_148_);
lean_inc(v_query_149_);
v___x_167_ = lean_apply_2(v_lt_148_, v___x_166_, v_query_149_);
v___x_168_ = lean_unbox(v___x_167_);
if (v___x_168_ == 0)
{
lean_dec(v_snd_151_);
v_snd_151_ = v___x_158_;
goto _start;
}
else
{
lean_object* v___x_170_; 
lean_dec(v_fst_150_);
v___x_170_ = lean_nat_add(v___x_158_, v___x_156_);
lean_dec(v___x_158_);
v_fst_150_ = v___x_170_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg___boxed(lean_object* v_xs_172_, lean_object* v_key_173_, lean_object* v_lt_174_, lean_object* v_query_175_, lean_object* v_fst_176_, lean_object* v_snd_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg(v_xs_172_, v_key_173_, v_lt_174_, v_query_175_, v_fst_176_, v_snd_177_);
lean_dec_ref(v_xs_172_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost___redArg(lean_object* v_xs_179_, lean_object* v_query_180_, lean_object* v_key_181_, lean_object* v_lt_182_){
_start:
{
lean_object* v_l_183_; lean_object* v_r_184_; lean_object* v___x_185_; 
v_l_183_ = lean_unsigned_to_nat(0u);
v_r_184_ = lean_array_get_size(v_xs_179_);
lean_inc(v_query_180_);
lean_inc_ref(v_lt_182_);
lean_inc(v_key_181_);
v___x_185_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg(v_xs_179_, v_key_181_, v_lt_182_, v_query_180_, v_l_183_, v_r_184_);
if (lean_obj_tag(v___x_185_) == 0)
{
lean_object* v___x_186_; 
lean_dec_ref(v_lt_182_);
lean_dec(v_key_181_);
lean_dec(v_query_180_);
v___x_186_ = lean_box(0);
return v___x_186_;
}
else
{
lean_object* v_val_187_; lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_210_; 
v_val_187_ = lean_ctor_get(v___x_185_, 0);
v_isSharedCheck_210_ = !lean_is_exclusive(v___x_185_);
if (v_isSharedCheck_210_ == 0)
{
v___x_189_ = v___x_185_;
v_isShared_190_ = v_isSharedCheck_210_;
goto v_resetjp_188_;
}
else
{
lean_inc(v_val_187_);
lean_dec(v___x_185_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_210_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v_fst_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_208_; 
v_fst_191_ = lean_ctor_get(v_val_187_, 0);
v_isSharedCheck_208_ = !lean_is_exclusive(v_val_187_);
if (v_isSharedCheck_208_ == 0)
{
lean_object* v_unused_209_; 
v_unused_209_ = lean_ctor_get(v_val_187_, 1);
lean_dec(v_unused_209_);
v___x_193_ = v_val_187_;
v_isShared_194_ = v_isSharedCheck_208_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_fst_191_);
lean_dec(v_val_187_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_208_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
uint8_t v___x_195_; 
v___x_195_ = lean_nat_dec_lt(v_fst_191_, v_r_184_);
if (v___x_195_ == 0)
{
lean_object* v___x_196_; 
lean_del_object(v___x_193_);
lean_dec(v_fst_191_);
lean_del_object(v___x_189_);
lean_dec_ref(v_lt_182_);
lean_dec(v_key_181_);
lean_dec(v_query_180_);
v___x_196_ = lean_box(0);
return v___x_196_;
}
else
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_197_ = lean_array_fget_borrowed(v_xs_179_, v_fst_191_);
lean_inc(v___x_197_);
v___x_198_ = lean_apply_1(v_key_181_, v___x_197_);
v___x_199_ = lean_apply_2(v_lt_182_, v___x_198_, v_query_180_);
v___x_200_ = lean_unbox(v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_202_; 
lean_inc(v___x_197_);
if (v_isShared_194_ == 0)
{
lean_ctor_set(v___x_193_, 1, v___x_197_);
v___x_202_ = v___x_193_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v_fst_191_);
lean_ctor_set(v_reuseFailAlloc_206_, 1, v___x_197_);
v___x_202_ = v_reuseFailAlloc_206_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
lean_object* v___x_204_; 
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 0, v___x_202_);
v___x_204_ = v___x_189_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v___x_202_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
else
{
lean_object* v___x_207_; 
lean_del_object(v___x_193_);
lean_dec(v_fst_191_);
lean_del_object(v___x_189_);
v___x_207_ = lean_box(0);
return v___x_207_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost___redArg___boxed(lean_object* v_xs_211_, lean_object* v_query_212_, lean_object* v_key_213_, lean_object* v_lt_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l_Lean_Fmt_binSearchLeftmost___redArg(v_xs_211_, v_query_212_, v_key_213_, v_lt_214_);
lean_dec_ref(v_xs_211_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost(lean_object* v_00_u03b1_216_, lean_object* v_00_u03b2_217_, lean_object* v_xs_218_, lean_object* v_query_219_, lean_object* v_key_220_, lean_object* v_lt_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = l_Lean_Fmt_binSearchLeftmost___redArg(v_xs_218_, v_query_219_, v_key_220_, v_lt_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_binSearchLeftmost___boxed(lean_object* v_00_u03b1_223_, lean_object* v_00_u03b2_224_, lean_object* v_xs_225_, lean_object* v_query_226_, lean_object* v_key_227_, lean_object* v_lt_228_){
_start:
{
lean_object* v_res_229_; 
v_res_229_ = l_Lean_Fmt_binSearchLeftmost(v_00_u03b1_223_, v_00_u03b2_224_, v_xs_225_, v_query_226_, v_key_227_, v_lt_228_);
lean_dec_ref(v_xs_225_);
return v_res_229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat(lean_object* v_00_u03b1_230_, lean_object* v_xs_231_, lean_object* v_00_u03b2_232_, lean_object* v_key_233_, lean_object* v_lt_234_, lean_object* v_query_235_, lean_object* v_inst_236_, lean_object* v_fst_237_, lean_object* v_snd_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg(v_xs_231_, v_key_233_, v_lt_234_, v_query_235_, v_fst_237_, v_snd_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___boxed(lean_object* v_00_u03b1_240_, lean_object* v_xs_241_, lean_object* v_00_u03b2_242_, lean_object* v_key_243_, lean_object* v_lt_244_, lean_object* v_query_245_, lean_object* v_inst_246_, lean_object* v_fst_247_, lean_object* v_snd_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat(v_00_u03b1_240_, v_xs_241_, v_00_u03b2_242_, v_key_243_, v_lt_244_, v_query_245_, v_inst_246_, v_fst_247_, v_snd_248_);
lean_dec_ref(v_xs_241_);
return v_res_249_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0(lean_object* v_00_u03b1_250_, lean_object* v_xs_251_, lean_object* v_00_u03b2_252_, lean_object* v_key_253_, lean_object* v_lt_254_, lean_object* v_query_255_, lean_object* v_inst_256_, lean_object* v_a_257_){
_start:
{
lean_object* v___f_258_; lean_object* v___f_259_; lean_object* v___x_260_; 
v___f_258_ = lean_ctor_get(v_a_257_, 0);
lean_inc(v___f_258_);
v___f_259_ = lean_ctor_get(v_a_257_, 1);
lean_inc(v___f_259_);
lean_dec_ref(v_a_257_);
v___x_260_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___flat___redArg(v_xs_251_, v_key_253_, v_lt_254_, v_query_255_, v___f_258_, v___f_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0___boxed(lean_object* v_00_u03b1_261_, lean_object* v_xs_262_, lean_object* v_00_u03b2_263_, lean_object* v_key_264_, lean_object* v_lt_265_, lean_object* v_query_266_, lean_object* v_inst_267_, lean_object* v_a_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l___private_Init_While_0__repeatM_erased___at___00Lean_Fmt_binSearchLeftmost_spec__0(v_00_u03b1_261_, v_xs_262_, v_00_u03b2_263_, v_key_264_, v_lt_265_, v_query_266_, v_inst_267_, v_a_268_);
lean_dec_ref(v_xs_262_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg(lean_object* v_inst_272_){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_273_ = l_Lean_Syntax_instInhabitedRange_default;
v___x_274_ = ((lean_object*)(l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg___closed__0));
v___x_275_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_275_, 0, v___x_273_);
lean_ctor_set(v___x_275_, 1, v_inst_272_);
lean_ctor_set(v___x_275_, 2, v___x_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode_default(lean_object* v_00_u03b1_276_, lean_object* v_inst_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg(v_inst_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode___redArg(lean_object* v_inst_279_){
_start:
{
lean_object* v___x_280_; 
v___x_280_ = l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg(v_inst_279_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTreeNode(lean_object* v_a_281_, lean_object* v_inst_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg(v_inst_282_);
return v___x_283_;
}
}
static lean_object* _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_297_; lean_object* v___x_298_; 
v___x_297_ = lean_unsigned_to_nat(9u);
v___x_298_ = lean_nat_to_int(v___x_297_);
return v___x_298_;
}
}
static lean_object* _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_308_ = lean_unsigned_to_nat(12u);
v___x_309_ = lean_nat_to_int(v___x_308_);
return v___x_309_;
}
}
static lean_object* _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__16(void){
_start:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__0));
v___x_312_ = lean_string_length(v___x_311_);
return v___x_312_;
}
}
static lean_object* _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17(void){
_start:
{
lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_313_ = lean_obj_once(&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__16, &l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__16_once, _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__16);
v___x_314_ = lean_nat_to_int(v___x_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___boxed(lean_object* v_inst_319_, lean_object* v_x_320_, lean_object* v_prec_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l_Lean_Fmt_instReprRangeTreeNode_repr___redArg(v_inst_319_, v_x_320_, v_prec_321_);
lean_dec(v_prec_321_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___redArg(lean_object* v_inst_323_, lean_object* v_x_324_, lean_object* v_prec_325_){
_start:
{
lean_object* v_range_326_; lean_object* v_value_327_; lean_object* v_children_328_; lean_object* v_localinst_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; uint8_t v___x_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; 
v_range_326_ = lean_ctor_get(v_x_324_, 0);
lean_inc_ref(v_range_326_);
v_value_327_ = lean_ctor_get(v_x_324_, 1);
lean_inc(v_value_327_);
v_children_328_ = lean_ctor_get(v_x_324_, 2);
lean_inc_ref(v_children_328_);
lean_dec_ref(v_x_324_);
lean_inc_ref(v_inst_323_);
v_localinst_329_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___boxed), 3, 1);
lean_closure_set(v_localinst_329_, 0, v_inst_323_);
v___x_330_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__5));
v___x_331_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__6));
v___x_332_ = lean_obj_once(&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7, &l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7_once, _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7);
v___x_333_ = lean_unsigned_to_nat(0u);
v___x_334_ = l_Lean_Syntax_instReprRange_repr___redArg(v_range_326_);
v___x_335_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_335_, 0, v___x_332_);
lean_ctor_set(v___x_335_, 1, v___x_334_);
v___x_336_ = 0;
v___x_337_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_337_, 0, v___x_335_);
lean_ctor_set_uint8(v___x_337_, sizeof(void*)*1, v___x_336_);
v___x_338_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_338_, 0, v___x_331_);
lean_ctor_set(v___x_338_, 1, v___x_337_);
v___x_339_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__9));
v___x_340_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_340_, 0, v___x_338_);
lean_ctor_set(v___x_340_, 1, v___x_339_);
v___x_341_ = lean_box(1);
v___x_342_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_342_, 0, v___x_340_);
lean_ctor_set(v___x_342_, 1, v___x_341_);
v___x_343_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__11));
v___x_344_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_344_, 0, v___x_342_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
v___x_345_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
lean_ctor_set(v___x_345_, 1, v___x_330_);
v___x_346_ = lean_apply_2(v_inst_323_, v_value_327_, v___x_333_);
v___x_347_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_332_);
lean_ctor_set(v___x_347_, 1, v___x_346_);
v___x_348_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_348_, 0, v___x_347_);
lean_ctor_set_uint8(v___x_348_, sizeof(void*)*1, v___x_336_);
v___x_349_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_345_);
lean_ctor_set(v___x_349_, 1, v___x_348_);
v___x_350_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_350_, 0, v___x_349_);
lean_ctor_set(v___x_350_, 1, v___x_339_);
v___x_351_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_351_, 0, v___x_350_);
lean_ctor_set(v___x_351_, 1, v___x_341_);
v___x_352_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__13));
v___x_353_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_353_, 0, v___x_351_);
lean_ctor_set(v___x_353_, 1, v___x_352_);
v___x_354_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_354_, 0, v___x_353_);
lean_ctor_set(v___x_354_, 1, v___x_330_);
v___x_355_ = lean_obj_once(&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__14, &l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__14_once, _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__14);
v___x_356_ = l_Array_repr___redArg(v_localinst_329_, v_children_328_);
v___x_357_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_357_, 0, v___x_355_);
lean_ctor_set(v___x_357_, 1, v___x_356_);
v___x_358_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_358_, 0, v___x_357_);
lean_ctor_set_uint8(v___x_358_, sizeof(void*)*1, v___x_336_);
v___x_359_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_359_, 0, v___x_354_);
lean_ctor_set(v___x_359_, 1, v___x_358_);
v___x_360_ = lean_obj_once(&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17, &l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17_once, _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17);
v___x_361_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__18));
v___x_362_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_362_, 0, v___x_361_);
lean_ctor_set(v___x_362_, 1, v___x_359_);
v___x_363_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__19));
v___x_364_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_364_, 0, v___x_362_);
lean_ctor_set(v___x_364_, 1, v___x_363_);
v___x_365_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_365_, 0, v___x_360_);
lean_ctor_set(v___x_365_, 1, v___x_364_);
v___x_366_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_366_, 0, v___x_365_);
lean_ctor_set_uint8(v___x_366_, sizeof(void*)*1, v___x_336_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr(lean_object* v_00_u03b1_367_, lean_object* v_inst_368_, lean_object* v_x_369_, lean_object* v_prec_370_){
_start:
{
lean_object* v___x_371_; 
v___x_371_ = l_Lean_Fmt_instReprRangeTreeNode_repr___redArg(v_inst_368_, v_x_369_, v_prec_370_);
return v___x_371_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode_repr___boxed(lean_object* v_00_u03b1_372_, lean_object* v_inst_373_, lean_object* v_x_374_, lean_object* v_prec_375_){
_start:
{
lean_object* v_res_376_; 
v_res_376_ = l_Lean_Fmt_instReprRangeTreeNode_repr(v_00_u03b1_372_, v_inst_373_, v_x_374_, v_prec_375_);
lean_dec(v_prec_375_);
return v_res_376_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode___redArg(lean_object* v_inst_377_){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprRangeTreeNode_repr___boxed), 4, 2);
lean_closure_set(v___x_378_, 0, lean_box(0));
lean_closure_set(v___x_378_, 1, v_inst_377_);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTreeNode(lean_object* v_00_u03b1_379_, lean_object* v_inst_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprRangeTreeNode_repr___boxed), 4, 2);
lean_closure_set(v___x_381_, 0, lean_box(0));
lean_closure_set(v___x_381_, 1, v_inst_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree_default___redArg(){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = ((lean_object*)(l_Lean_Fmt_instInhabitedRangeTreeNode_default___redArg___closed__0));
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree_default___redArg___boxed(lean_object* v___dummy_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Lean_Fmt_instInhabitedRangeTree_default___redArg();
return v_res_385_;
}
}
static lean_object* _init_l_Lean_Fmt_instInhabitedRangeTree_default___closed__0(void){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = l_Lean_Fmt_instInhabitedRangeTree_default___redArg();
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree_default(lean_object* v_00_u03b1_387_){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = lean_obj_once(&l_Lean_Fmt_instInhabitedRangeTree_default___closed__0, &l_Lean_Fmt_instInhabitedRangeTree_default___closed__0_once, _init_l_Lean_Fmt_instInhabitedRangeTree_default___closed__0);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree___redArg(){
_start:
{
lean_object* v___x_390_; 
v___x_390_ = lean_obj_once(&l_Lean_Fmt_instInhabitedRangeTree_default___closed__0, &l_Lean_Fmt_instInhabitedRangeTree_default___closed__0_once, _init_l_Lean_Fmt_instInhabitedRangeTree_default___closed__0);
return v___x_390_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree___redArg___boxed(lean_object* v___dummy_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l_Lean_Fmt_instInhabitedRangeTree___redArg();
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instInhabitedRangeTree(lean_object* v_a_393_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = lean_obj_once(&l_Lean_Fmt_instInhabitedRangeTree_default___closed__0, &l_Lean_Fmt_instInhabitedRangeTree_default___closed__0_once, _init_l_Lean_Fmt_instInhabitedRangeTree_default___closed__0);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree_repr___redArg(lean_object* v_inst_404_, lean_object* v_x_405_){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; uint8_t v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_406_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTree_repr___redArg___closed__3));
v___x_407_ = lean_obj_once(&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7, &l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7_once, _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__7);
v___x_408_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprRangeTreeNode_repr___boxed), 4, 2);
lean_closure_set(v___x_408_, 0, lean_box(0));
lean_closure_set(v___x_408_, 1, v_inst_404_);
v___x_409_ = l_Array_repr___redArg(v___x_408_, v_x_405_);
v___x_410_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_410_, 0, v___x_407_);
lean_ctor_set(v___x_410_, 1, v___x_409_);
v___x_411_ = 0;
v___x_412_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_412_, 0, v___x_410_);
lean_ctor_set_uint8(v___x_412_, sizeof(void*)*1, v___x_411_);
v___x_413_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_413_, 0, v___x_406_);
lean_ctor_set(v___x_413_, 1, v___x_412_);
v___x_414_ = lean_obj_once(&l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17, &l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17_once, _init_l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__17);
v___x_415_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__18));
v___x_416_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_416_, 0, v___x_415_);
lean_ctor_set(v___x_416_, 1, v___x_413_);
v___x_417_ = ((lean_object*)(l_Lean_Fmt_instReprRangeTreeNode_repr___redArg___closed__19));
v___x_418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_418_, 0, v___x_416_);
lean_ctor_set(v___x_418_, 1, v___x_417_);
v___x_419_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_419_, 0, v___x_414_);
lean_ctor_set(v___x_419_, 1, v___x_418_);
v___x_420_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_420_, 0, v___x_419_);
lean_ctor_set_uint8(v___x_420_, sizeof(void*)*1, v___x_411_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree_repr(lean_object* v_00_u03b1_421_, lean_object* v_inst_422_, lean_object* v_x_423_, lean_object* v_prec_424_){
_start:
{
lean_object* v___x_425_; 
v___x_425_ = l_Lean_Fmt_instReprRangeTree_repr___redArg(v_inst_422_, v_x_423_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree_repr___boxed(lean_object* v_00_u03b1_426_, lean_object* v_inst_427_, lean_object* v_x_428_, lean_object* v_prec_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l_Lean_Fmt_instReprRangeTree_repr(v_00_u03b1_426_, v_inst_427_, v_x_428_, v_prec_429_);
lean_dec(v_prec_429_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree___redArg(lean_object* v_inst_431_){
_start:
{
lean_object* v___x_432_; 
v___x_432_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprRangeTree_repr___boxed), 4, 2);
lean_closure_set(v___x_432_, 0, lean_box(0));
lean_closure_set(v___x_432_, 1, v_inst_431_);
return v___x_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_instReprRangeTree(lean_object* v_00_u03b1_433_, lean_object* v_inst_434_){
_start:
{
lean_object* v___x_435_; 
v___x_435_ = lean_alloc_closure((void*)(l_Lean_Fmt_instReprRangeTree_repr___boxed), 4, 2);
lean_closure_set(v___x_435_, 0, lean_box(0));
lean_closure_set(v___x_435_, 1, v_inst_434_);
return v___x_435_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_compareRanges(lean_object* v_a_436_, lean_object* v_b_437_){
_start:
{
lean_object* v_start_438_; lean_object* v_stop_439_; lean_object* v_start_440_; lean_object* v_stop_441_; uint8_t v___x_442_; 
v_start_438_ = lean_ctor_get(v_a_436_, 0);
v_stop_439_ = lean_ctor_get(v_a_436_, 1);
v_start_440_ = lean_ctor_get(v_b_437_, 0);
v_stop_441_ = lean_ctor_get(v_b_437_, 1);
v___x_442_ = lean_nat_dec_lt(v_start_438_, v_start_440_);
if (v___x_442_ == 0)
{
uint8_t v___x_443_; 
v___x_443_ = lean_nat_dec_eq(v_start_438_, v_start_440_);
if (v___x_443_ == 0)
{
uint8_t v___x_444_; 
v___x_444_ = 2;
return v___x_444_;
}
else
{
uint8_t v___x_445_; 
v___x_445_ = lean_nat_dec_lt(v_stop_441_, v_stop_439_);
if (v___x_445_ == 0)
{
uint8_t v___x_446_; 
v___x_446_ = lean_nat_dec_eq(v_stop_441_, v_stop_439_);
if (v___x_446_ == 0)
{
uint8_t v___x_447_; 
v___x_447_ = 2;
return v___x_447_;
}
else
{
uint8_t v___x_448_; 
v___x_448_ = 1;
return v___x_448_;
}
}
else
{
uint8_t v___x_449_; 
v___x_449_ = 0;
return v___x_449_;
}
}
}
else
{
uint8_t v___x_450_; 
v___x_450_ = 0;
return v___x_450_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_compareRanges___boxed(lean_object* v_a_451_, lean_object* v_b_452_){
_start:
{
uint8_t v_res_453_; lean_object* v_r_454_; 
v_res_453_ = l_Lean_Fmt_compareRanges(v_a_451_, v_b_452_);
lean_dec_ref(v_b_452_);
lean_dec_ref(v_a_451_);
v_r_454_ = lean_box(v_res_453_);
return v_r_454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg(lean_object* v_entries_457_, lean_object* v_fst_458_, lean_object* v_fst_459_, lean_object* v_snd_460_){
_start:
{
lean_object* v___x_461_; uint8_t v___x_462_; 
v___x_461_ = lean_array_get_size(v_entries_457_);
v___x_462_ = lean_nat_dec_lt(v_snd_460_, v___x_461_);
if (v___x_462_ == 0)
{
lean_object* v___x_463_; 
v___x_463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_463_, 0, v_fst_459_);
lean_ctor_set(v___x_463_, 1, v_snd_460_);
return v___x_463_;
}
else
{
lean_object* v___x_464_; lean_object* v_fst_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_482_; 
v___x_464_ = lean_array_fget(v_entries_457_, v_snd_460_);
v_fst_465_ = lean_ctor_get(v___x_464_, 0);
v_isSharedCheck_482_ = !lean_is_exclusive(v___x_464_);
if (v_isSharedCheck_482_ == 0)
{
lean_object* v_unused_483_; 
v_unused_483_ = lean_ctor_get(v___x_464_, 1);
lean_dec(v_unused_483_);
v___x_467_ = v___x_464_;
v_isShared_468_ = v_isSharedCheck_482_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_fst_465_);
lean_dec(v___x_464_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_482_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
uint8_t v___x_469_; uint8_t v___x_470_; 
v___x_469_ = 0;
v___x_470_ = l_Lean_Syntax_Range_includes(v_fst_458_, v_fst_465_, v___x_469_, v___x_469_);
lean_dec(v_fst_465_);
if (v___x_470_ == 0)
{
lean_object* v___x_472_; 
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 1, v_snd_460_);
lean_ctor_set(v___x_467_, 0, v_fst_459_);
v___x_472_ = v___x_467_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v_fst_459_);
lean_ctor_set(v_reuseFailAlloc_473_, 1, v_snd_460_);
v___x_472_ = v_reuseFailAlloc_473_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
return v___x_472_;
}
}
else
{
lean_object* v___x_474_; lean_object* v_snd_475_; 
lean_del_object(v___x_467_);
v___x_474_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg(v_entries_457_, v_snd_460_);
v_snd_475_ = lean_ctor_get(v___x_474_, 1);
if (lean_obj_tag(v_snd_475_) == 1)
{
lean_object* v_fst_476_; lean_object* v_val_477_; lean_object* v___x_478_; 
lean_inc_ref(v_snd_475_);
v_fst_476_ = lean_ctor_get(v___x_474_, 0);
lean_inc(v_fst_476_);
lean_dec_ref(v___x_474_);
v_val_477_ = lean_ctor_get(v_snd_475_, 0);
lean_inc(v_val_477_);
lean_dec_ref_known(v_snd_475_, 1);
v___x_478_ = lean_array_push(v_fst_459_, v_val_477_);
v_fst_459_ = v___x_478_;
v_snd_460_ = v_fst_476_;
goto _start;
}
else
{
lean_object* v_fst_480_; 
v_fst_480_ = lean_ctor_get(v___x_474_, 0);
lean_inc(v_fst_480_);
lean_dec_ref(v___x_474_);
v_snd_460_ = v_fst_480_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg(lean_object* v_entries_484_, lean_object* v_i_485_){
_start:
{
lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_486_ = lean_array_get_size(v_entries_484_);
v___x_487_ = lean_nat_dec_lt(v_i_485_, v___x_486_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; lean_object* v___x_489_; 
v___x_488_ = lean_box(0);
v___x_489_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_489_, 0, v_i_485_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
return v___x_489_;
}
else
{
lean_object* v___x_490_; lean_object* v_fst_491_; lean_object* v_snd_492_; lean_object* v_children_493_; lean_object* v___x_494_; lean_object* v_i_495_; lean_object* v___x_496_; lean_object* v_fst_497_; lean_object* v_snd_498_; lean_object* v___x_500_; uint8_t v_isShared_501_; uint8_t v_isSharedCheck_507_; 
v___x_490_ = lean_array_fget_borrowed(v_entries_484_, v_i_485_);
v_fst_491_ = lean_ctor_get(v___x_490_, 0);
v_snd_492_ = lean_ctor_get(v___x_490_, 1);
v_children_493_ = ((lean_object*)(l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg___closed__0));
v___x_494_ = lean_unsigned_to_nat(1u);
v_i_495_ = lean_nat_add(v_i_485_, v___x_494_);
lean_dec(v_i_485_);
v___x_496_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg(v_entries_484_, v_fst_491_, v_children_493_, v_i_495_);
v_fst_497_ = lean_ctor_get(v___x_496_, 0);
v_snd_498_ = lean_ctor_get(v___x_496_, 1);
v_isSharedCheck_507_ = !lean_is_exclusive(v___x_496_);
if (v_isSharedCheck_507_ == 0)
{
v___x_500_ = v___x_496_;
v_isShared_501_ = v_isSharedCheck_507_;
goto v_resetjp_499_;
}
else
{
lean_inc(v_snd_498_);
lean_inc(v_fst_497_);
lean_dec(v___x_496_);
v___x_500_ = lean_box(0);
v_isShared_501_ = v_isSharedCheck_507_;
goto v_resetjp_499_;
}
v_resetjp_499_:
{
lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_505_; 
lean_inc(v_snd_492_);
lean_inc(v_fst_491_);
v___x_502_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_502_, 0, v_fst_491_);
lean_ctor_set(v___x_502_, 1, v_snd_492_);
lean_ctor_set(v___x_502_, 2, v_fst_497_);
v___x_503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_503_, 0, v___x_502_);
if (v_isShared_501_ == 0)
{
lean_ctor_set(v___x_500_, 1, v___x_503_);
lean_ctor_set(v___x_500_, 0, v_snd_498_);
v___x_505_ = v___x_500_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v_snd_498_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v___x_503_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg___boxed(lean_object* v_entries_508_, lean_object* v_i_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg(v_entries_508_, v_i_509_);
lean_dec_ref(v_entries_508_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg___boxed(lean_object* v_entries_511_, lean_object* v_fst_512_, lean_object* v_fst_513_, lean_object* v_snd_514_){
_start:
{
lean_object* v_res_515_; 
v_res_515_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg(v_entries_511_, v_fst_512_, v_fst_513_, v_snd_514_);
lean_dec_ref(v_fst_512_);
lean_dec_ref(v_entries_511_);
return v_res_515_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go(lean_object* v_00_u03b1_516_, lean_object* v_entries_517_, lean_object* v_i_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg(v_entries_517_, v_i_518_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___boxed(lean_object* v_00_u03b1_520_, lean_object* v_entries_521_, lean_object* v_i_522_){
_start:
{
lean_object* v_res_523_; 
v_res_523_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go(v_00_u03b1_520_, v_entries_521_, v_i_522_);
lean_dec_ref(v_entries_521_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat(lean_object* v_00_u03b1_524_, lean_object* v_entries_525_, lean_object* v_fst_526_, lean_object* v_inst_527_, lean_object* v_fst_528_, lean_object* v_snd_529_){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg(v_entries_525_, v_fst_526_, v_fst_528_, v_snd_529_);
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___boxed(lean_object* v_00_u03b1_531_, lean_object* v_entries_532_, lean_object* v_fst_533_, lean_object* v_inst_534_, lean_object* v_fst_535_, lean_object* v_snd_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat(v_00_u03b1_531_, v_entries_532_, v_fst_533_, v_inst_534_, v_fst_535_, v_snd_536_);
lean_dec_ref(v_fst_533_);
lean_dec_ref(v_entries_532_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0(lean_object* v_00_u03b1_538_, lean_object* v_entries_539_, lean_object* v_fst_540_, lean_object* v_inst_541_, lean_object* v_a_542_){
_start:
{
lean_object* v___f_543_; lean_object* v___f_544_; lean_object* v___x_545_; 
v___f_543_ = lean_ctor_get(v_a_542_, 0);
lean_inc(v___f_543_);
v___f_544_ = lean_ctor_get(v_a_542_, 1);
lean_inc(v___f_544_);
lean_dec_ref(v_a_542_);
v___x_545_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___flat___redArg(v_entries_539_, v_fst_540_, v___f_543_, v___f_544_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0___boxed(lean_object* v_00_u03b1_546_, lean_object* v_entries_547_, lean_object* v_fst_548_, lean_object* v_inst_549_, lean_object* v_a_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go_spec__0(v_00_u03b1_546_, v_entries_547_, v_fst_548_, v_inst_549_, v_a_550_);
lean_dec_ref(v_fst_548_);
lean_dec_ref(v_entries_547_);
return v_res_551_;
}
}
LEAN_EXPORT uint8_t l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__0(lean_object* v_x_552_, lean_object* v_x_553_){
_start:
{
lean_object* v_fst_554_; lean_object* v_fst_555_; uint8_t v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; uint8_t v___x_560_; 
v_fst_554_ = lean_ctor_get(v_x_552_, 0);
v_fst_555_ = lean_ctor_get(v_x_553_, 0);
v___x_556_ = l_Lean_Fmt_compareRanges(v_fst_554_, v_fst_555_);
v___x_557_ = lean_box(v___x_556_);
v___x_558_ = lean_obj_tag_nat(v___x_557_);
lean_dec(v___x_557_);
v___x_559_ = lean_unsigned_to_nat(0u);
v___x_560_ = lean_nat_dec_eq(v___x_558_, v___x_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__0___boxed(lean_object* v_x_561_, lean_object* v_x_562_){
_start:
{
uint8_t v_res_563_; lean_object* v_r_564_; 
v_res_563_ = l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__0(v_x_561_, v_x_562_);
lean_dec_ref(v_x_562_);
lean_dec_ref(v_x_561_);
v_r_564_ = lean_box(v_res_563_);
return v_r_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__1(lean_object* v___y_565_, lean_object* v_b_566_){
_start:
{
lean_object* v_fst_567_; lean_object* v_snd_568_; lean_object* v___x_569_; lean_object* v_snd_570_; 
v_fst_567_ = lean_ctor_get(v_b_566_, 0);
lean_inc(v_fst_567_);
v_snd_568_ = lean_ctor_get(v_b_566_, 1);
lean_inc_n(v_snd_568_, 2);
lean_dec_ref(v_b_566_);
v___x_569_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_ofHashMap_go___redArg(v___y_565_, v_snd_568_);
v_snd_570_ = lean_ctor_get(v___x_569_, 1);
lean_inc(v_snd_570_);
if (lean_obj_tag(v_snd_570_) == 1)
{
lean_object* v_fst_571_; lean_object* v___x_573_; uint8_t v_isShared_574_; uint8_t v_isSharedCheck_587_; 
lean_dec(v_snd_568_);
v_fst_571_ = lean_ctor_get(v___x_569_, 0);
v_isSharedCheck_587_ = !lean_is_exclusive(v___x_569_);
if (v_isSharedCheck_587_ == 0)
{
lean_object* v_unused_588_; 
v_unused_588_ = lean_ctor_get(v___x_569_, 1);
lean_dec(v_unused_588_);
v___x_573_ = v___x_569_;
v_isShared_574_ = v_isSharedCheck_587_;
goto v_resetjp_572_;
}
else
{
lean_inc(v_fst_571_);
lean_dec(v___x_569_);
v___x_573_ = lean_box(0);
v_isShared_574_ = v_isSharedCheck_587_;
goto v_resetjp_572_;
}
v_resetjp_572_:
{
lean_object* v_val_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_586_; 
v_val_575_ = lean_ctor_get(v_snd_570_, 0);
v_isSharedCheck_586_ = !lean_is_exclusive(v_snd_570_);
if (v_isSharedCheck_586_ == 0)
{
v___x_577_ = v_snd_570_;
v_isShared_578_ = v_isSharedCheck_586_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_val_575_);
lean_dec(v_snd_570_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_586_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___x_579_; lean_object* v___x_581_; 
v___x_579_ = lean_array_push(v_fst_567_, v_val_575_);
if (v_isShared_574_ == 0)
{
lean_ctor_set(v___x_573_, 1, v_fst_571_);
lean_ctor_set(v___x_573_, 0, v___x_579_);
v___x_581_ = v___x_573_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v___x_579_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v_fst_571_);
v___x_581_ = v_reuseFailAlloc_585_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
lean_object* v___x_583_; 
if (v_isShared_578_ == 0)
{
lean_ctor_set_tag(v___x_577_, 0);
lean_ctor_set(v___x_577_, 0, v___x_581_);
v___x_583_ = v___x_577_;
goto v_reusejp_582_;
}
else
{
lean_object* v_reuseFailAlloc_584_; 
v_reuseFailAlloc_584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_584_, 0, v___x_581_);
v___x_583_ = v_reuseFailAlloc_584_;
goto v_reusejp_582_;
}
v_reusejp_582_:
{
return v___x_583_;
}
}
}
}
}
else
{
lean_object* v___x_590_; uint8_t v_isShared_591_; uint8_t v_isSharedCheck_596_; 
lean_dec(v_snd_570_);
v_isSharedCheck_596_ = !lean_is_exclusive(v___x_569_);
if (v_isSharedCheck_596_ == 0)
{
lean_object* v_unused_597_; lean_object* v_unused_598_; 
v_unused_597_ = lean_ctor_get(v___x_569_, 1);
lean_dec(v_unused_597_);
v_unused_598_ = lean_ctor_get(v___x_569_, 0);
lean_dec(v_unused_598_);
v___x_590_ = v___x_569_;
v_isShared_591_ = v_isSharedCheck_596_;
goto v_resetjp_589_;
}
else
{
lean_dec(v___x_569_);
v___x_590_ = lean_box(0);
v_isShared_591_ = v_isSharedCheck_596_;
goto v_resetjp_589_;
}
v_resetjp_589_:
{
lean_object* v___x_593_; 
if (v_isShared_591_ == 0)
{
lean_ctor_set(v___x_590_, 1, v_snd_568_);
lean_ctor_set(v___x_590_, 0, v_fst_567_);
v___x_593_ = v___x_590_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v_fst_567_);
lean_ctor_set(v_reuseFailAlloc_595_, 1, v_snd_568_);
v___x_593_ = v_reuseFailAlloc_595_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
lean_object* v___x_594_; 
v___x_594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_594_, 0, v___x_593_);
return v___x_594_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__1___boxed(lean_object* v___y_599_, lean_object* v_b_600_){
_start:
{
lean_object* v_res_601_; 
v_res_601_ = l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__1(v___y_599_, v_b_600_);
lean_dec_ref(v___y_599_);
return v_res_601_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__2(lean_object* v_x1_602_, lean_object* v_x2_603_, lean_object* v_x3_604_){
_start:
{
lean_object* v___x_605_; lean_object* v___x_606_; 
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v_x2_603_);
lean_ctor_set(v___x_605_, 1, v_x3_604_);
v___x_606_ = lean_array_push(v_x1_602_, v___x_605_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__3(lean_object* v___x_607_, lean_object* v___f_608_, lean_object* v___f_609_, lean_object* v___f_610_, lean_object* v___f_611_, lean_object* v___f_612_, lean_object* v___f_613_, lean_object* v_acc_614_, lean_object* v_l_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_607_, v___f_608_, v___f_609_, v___f_610_, v___f_611_, v___f_612_, v___f_613_, v_acc_614_, v_l_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___redArg(lean_object* v_entries_646_){
_start:
{
lean_object* v___f_647_; lean_object* v___f_648_; lean_object* v___f_649_; lean_object* v___f_650_; lean_object* v___f_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v_size_654_; lean_object* v_buckets_655_; lean_object* v___x_657_; uint8_t v_isShared_658_; uint8_t v_isSharedCheck_700_; 
v___f_647_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__2));
v___f_648_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__3));
v___f_649_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__4));
v___f_650_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__5));
v___f_651_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__6));
v___x_652_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__7));
v___x_653_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__9));
v_size_654_ = lean_ctor_get(v_entries_646_, 0);
v_buckets_655_ = lean_ctor_get(v_entries_646_, 1);
v_isSharedCheck_700_ = !lean_is_exclusive(v_entries_646_);
if (v_isSharedCheck_700_ == 0)
{
v___x_657_ = v_entries_646_;
v_isShared_658_ = v_isSharedCheck_700_;
goto v_resetjp_656_;
}
else
{
lean_inc(v_buckets_655_);
lean_inc(v_size_654_);
lean_dec(v_entries_646_);
v___x_657_ = lean_box(0);
v_isShared_658_ = v_isSharedCheck_700_;
goto v_resetjp_656_;
}
v_resetjp_656_:
{
lean_object* v___y_660_; lean_object* v___y_661_; lean_object* v___f_669_; lean_object* v___y_671_; lean_object* v___y_672_; lean_object* v___y_673_; lean_object* v___y_674_; lean_object* v___y_675_; lean_object* v___y_678_; lean_object* v___y_679_; lean_object* v___y_680_; lean_object* v___y_681_; lean_object* v___y_682_; lean_object* v___y_685_; lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v___x_694_; uint8_t v___x_695_; 
v___f_669_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__10));
v___x_692_ = lean_mk_empty_array_with_capacity(v_size_654_);
lean_dec(v_size_654_);
v___x_693_ = lean_unsigned_to_nat(0u);
v___x_694_ = lean_array_get_size(v_buckets_655_);
v___x_695_ = lean_nat_dec_lt(v___x_693_, v___x_694_);
if (v___x_695_ == 0)
{
lean_dec_ref(v_buckets_655_);
v___y_685_ = v___x_692_;
goto v___jp_684_;
}
else
{
lean_object* v___f_696_; size_t v___x_697_; size_t v___x_698_; lean_object* v___x_699_; 
v___f_696_ = ((lean_object*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___closed__12));
v___x_697_ = ((size_t)0ULL);
v___x_698_ = lean_usize_of_nat(v___x_694_);
v___x_699_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_653_, v___f_696_, v_buckets_655_, v___x_697_, v___x_698_, v___x_692_);
v___y_685_ = v___x_699_;
goto v___jp_684_;
}
v___jp_659_:
{
lean_object* v___f_662_; lean_object* v_roots_663_; lean_object* v___x_665_; 
v___f_662_ = lean_alloc_closure((void*)(l_Lean_Fmt_RangeTree_ofHashMap___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_662_, 0, v___y_661_);
v_roots_663_ = lean_mk_empty_array_with_capacity(v___y_660_);
if (v_isShared_658_ == 0)
{
lean_ctor_set(v___x_657_, 1, v___y_660_);
lean_ctor_set(v___x_657_, 0, v_roots_663_);
v___x_665_ = v___x_657_;
goto v_reusejp_664_;
}
else
{
lean_object* v_reuseFailAlloc_668_; 
v_reuseFailAlloc_668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_668_, 0, v_roots_663_);
lean_ctor_set(v_reuseFailAlloc_668_, 1, v___y_660_);
v___x_665_ = v_reuseFailAlloc_668_;
goto v_reusejp_664_;
}
v_reusejp_664_:
{
lean_object* v___x_666_; lean_object* v_fst_667_; 
v___x_666_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v___x_652_, v___f_647_, v___f_648_, v___f_649_, v___f_650_, v___f_651_, v___f_662_, v___x_665_);
v_fst_667_ = lean_ctor_get(v___x_666_, 0);
lean_inc(v_fst_667_);
lean_dec(v___x_666_);
return v_fst_667_;
}
}
v___jp_670_:
{
lean_object* v___x_676_; 
v___x_676_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_669_, v___y_674_, v___y_673_, v___y_671_, v___y_675_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_675_);
lean_dec(v___y_674_);
v___y_660_ = v___y_672_;
v___y_661_ = v___x_676_;
goto v___jp_659_;
}
v___jp_677_:
{
uint8_t v___x_683_; 
v___x_683_ = lean_nat_dec_le(v___y_682_, v___y_681_);
if (v___x_683_ == 0)
{
lean_dec(v___y_681_);
lean_inc(v___y_682_);
v___y_671_ = v___y_682_;
v___y_672_ = v___y_678_;
v___y_673_ = v___y_679_;
v___y_674_ = v___y_680_;
v___y_675_ = v___y_682_;
goto v___jp_670_;
}
else
{
v___y_671_ = v___y_682_;
v___y_672_ = v___y_678_;
v___y_673_ = v___y_679_;
v___y_674_ = v___y_680_;
v___y_675_ = v___y_681_;
goto v___jp_670_;
}
}
v___jp_684_:
{
lean_object* v_i_686_; lean_object* v___x_687_; uint8_t v___x_688_; 
v_i_686_ = lean_unsigned_to_nat(0u);
v___x_687_ = lean_array_get_size(v___y_685_);
v___x_688_ = lean_nat_dec_eq(v___x_687_, v_i_686_);
if (v___x_688_ == 0)
{
lean_object* v___x_689_; lean_object* v___x_690_; uint8_t v___x_691_; 
v___x_689_ = lean_unsigned_to_nat(1u);
v___x_690_ = lean_nat_sub(v___x_687_, v___x_689_);
v___x_691_ = lean_nat_dec_le(v_i_686_, v___x_690_);
if (v___x_691_ == 0)
{
lean_inc(v___x_690_);
v___y_678_ = v_i_686_;
v___y_679_ = v___y_685_;
v___y_680_ = v___x_687_;
v___y_681_ = v___x_690_;
v___y_682_ = v___x_690_;
goto v___jp_677_;
}
else
{
v___y_678_ = v_i_686_;
v___y_679_ = v___y_685_;
v___y_680_ = v___x_687_;
v___y_681_ = v___x_690_;
v___y_682_ = v_i_686_;
goto v___jp_677_;
}
}
else
{
v___y_660_ = v_i_686_;
v___y_661_ = v___y_685_;
goto v___jp_659_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap(lean_object* v_00_u03b1_701_, lean_object* v_inst_702_, lean_object* v_entries_703_){
_start:
{
lean_object* v___x_704_; 
v___x_704_ = l_Lean_Fmt_RangeTree_ofHashMap___redArg(v_entries_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_ofHashMap___boxed(lean_object* v_00_u03b1_705_, lean_object* v_inst_706_, lean_object* v_entries_707_){
_start:
{
lean_object* v_res_708_; 
v_res_708_ = l_Lean_Fmt_RangeTree_ofHashMap(v_00_u03b1_705_, v_inst_706_, v_entries_707_);
lean_dec(v_inst_706_);
return v_res_708_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__0(lean_object* v_x_709_){
_start:
{
lean_object* v_range_710_; 
v_range_710_ = lean_ctor_get(v_x_709_, 0);
lean_inc_ref(v_range_710_);
return v_range_710_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__0___boxed(lean_object* v_x_711_){
_start:
{
lean_object* v_res_712_; 
v_res_712_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__0(v_x_711_);
lean_dec_ref(v_x_711_);
return v_res_712_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__1(lean_object* v_x1_713_, lean_object* v_x2_714_){
_start:
{
lean_object* v_start_715_; lean_object* v_start_716_; lean_object* v___x_717_; lean_object* v___x_718_; uint8_t v___x_719_; 
v_start_715_ = lean_ctor_get(v_x1_713_, 0);
v_start_716_ = lean_ctor_get(v_x2_714_, 0);
v___x_717_ = lean_unsigned_to_nat(1u);
v___x_718_ = lean_nat_add(v_start_715_, v___x_717_);
v___x_719_ = lean_nat_dec_le(v___x_718_, v_start_716_);
lean_dec(v___x_718_);
return v___x_719_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__1___boxed(lean_object* v_x1_720_, lean_object* v_x2_721_){
_start:
{
uint8_t v_res_722_; lean_object* v_r_723_; 
v_res_722_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___lam__1(v_x1_720_, v_x2_721_);
lean_dec_ref(v_x2_721_);
lean_dec_ref(v_x1_720_);
v_r_723_ = lean_box(v_res_722_);
return v_r_723_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg(lean_object* v_children_726_, lean_object* v_range_727_){
_start:
{
lean_object* v___f_728_; lean_object* v___f_729_; lean_object* v___x_730_; 
v___f_728_ = ((lean_object*)(l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__0));
v___f_729_ = ((lean_object*)(l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___closed__1));
v___x_730_ = l_Lean_Fmt_binSearchRightmost___redArg(v_children_726_, v_range_727_, v___f_728_, v___f_729_);
if (lean_obj_tag(v___x_730_) == 0)
{
lean_object* v___x_731_; 
v___x_731_ = lean_box(0);
return v___x_731_;
}
else
{
lean_object* v_val_732_; lean_object* v___x_734_; uint8_t v_isShared_735_; uint8_t v_isSharedCheck_740_; 
v_val_732_ = lean_ctor_get(v___x_730_, 0);
v_isSharedCheck_740_ = !lean_is_exclusive(v___x_730_);
if (v_isSharedCheck_740_ == 0)
{
v___x_734_ = v___x_730_;
v_isShared_735_ = v_isSharedCheck_740_;
goto v_resetjp_733_;
}
else
{
lean_inc(v_val_732_);
lean_dec(v___x_730_);
v___x_734_ = lean_box(0);
v_isShared_735_ = v_isSharedCheck_740_;
goto v_resetjp_733_;
}
v_resetjp_733_:
{
lean_object* v_snd_736_; lean_object* v___x_738_; 
v_snd_736_ = lean_ctor_get(v_val_732_, 1);
lean_inc(v_snd_736_);
lean_dec(v_val_732_);
if (v_isShared_735_ == 0)
{
lean_ctor_set(v___x_734_, 0, v_snd_736_);
v___x_738_ = v___x_734_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_739_; 
v_reuseFailAlloc_739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_739_, 0, v_snd_736_);
v___x_738_ = v_reuseFailAlloc_739_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
return v___x_738_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg___boxed(lean_object* v_children_741_, lean_object* v_range_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg(v_children_741_, v_range_742_);
lean_dec_ref(v_children_741_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining(lean_object* v_00_u03b1_744_, lean_object* v_children_745_, lean_object* v_range_746_){
_start:
{
lean_object* v___x_747_; 
v___x_747_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg(v_children_745_, v_range_746_);
return v___x_747_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___boxed(lean_object* v_00_u03b1_748_, lean_object* v_children_749_, lean_object* v_range_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining(v_00_u03b1_748_, v_children_749_, v_range_750_);
lean_dec_ref(v_children_749_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg(lean_object* v_range_752_, lean_object* v_t_753_){
_start:
{
lean_object* v_range_754_; lean_object* v_value_755_; lean_object* v_children_756_; uint8_t v___x_757_; uint8_t v___x_758_; 
v_range_754_ = lean_ctor_get(v_t_753_, 0);
v_value_755_ = lean_ctor_get(v_t_753_, 1);
v_children_756_ = lean_ctor_get(v_t_753_, 2);
v___x_757_ = 0;
v___x_758_ = l_Lean_Syntax_Range_includes(v_range_754_, v_range_752_, v___x_757_, v___x_757_);
if (v___x_758_ == 0)
{
lean_object* v___x_759_; 
lean_dec_ref(v_range_752_);
v___x_759_ = lean_box(0);
return v___x_759_;
}
else
{
lean_object* v___x_760_; 
lean_inc_ref(v_range_752_);
v___x_760_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg(v_children_756_, v_range_752_);
if (lean_obj_tag(v___x_760_) == 1)
{
lean_object* v_val_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_770_; 
v_val_761_ = lean_ctor_get(v___x_760_, 0);
v_isSharedCheck_770_ = !lean_is_exclusive(v___x_760_);
if (v_isSharedCheck_770_ == 0)
{
v___x_763_ = v___x_760_;
v_isShared_764_ = v_isSharedCheck_770_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_val_761_);
lean_dec(v___x_760_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_770_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v___x_765_; 
v___x_765_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg(v_range_752_, v_val_761_);
lean_dec(v_val_761_);
if (lean_obj_tag(v___x_765_) == 1)
{
lean_del_object(v___x_763_);
return v___x_765_;
}
else
{
lean_object* v___x_766_; lean_object* v___x_768_; 
lean_dec(v___x_765_);
lean_inc(v_value_755_);
lean_inc_ref(v_range_754_);
v___x_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_766_, 0, v_range_754_);
lean_ctor_set(v___x_766_, 1, v_value_755_);
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 0, v___x_766_);
v___x_768_ = v___x_763_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___x_766_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
return v___x_768_;
}
}
}
}
else
{
lean_object* v___x_771_; lean_object* v___x_772_; 
lean_dec(v___x_760_);
lean_dec_ref(v_range_752_);
lean_inc(v_value_755_);
lean_inc_ref(v_range_754_);
v___x_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_771_, 0, v_range_754_);
lean_ctor_set(v___x_771_, 1, v_value_755_);
v___x_772_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_772_, 0, v___x_771_);
return v___x_772_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg___boxed(lean_object* v_range_773_, lean_object* v_t_774_){
_start:
{
lean_object* v_res_775_; 
v_res_775_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg(v_range_773_, v_t_774_);
lean_dec_ref(v_t_774_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go(lean_object* v_00_u03b1_776_, lean_object* v_range_777_, lean_object* v_t_778_){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg(v_range_777_, v_t_778_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___boxed(lean_object* v_00_u03b1_780_, lean_object* v_range_781_, lean_object* v_t_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go(v_00_u03b1_780_, v_range_781_, v_t_782_);
lean_dec_ref(v_t_782_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___redArg(lean_object* v_t_784_, lean_object* v_range_785_){
_start:
{
lean_object* v___x_786_; 
lean_inc_ref(v_range_785_);
v___x_786_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_findChildContaining___redArg(v_t_784_, v_range_785_);
if (lean_obj_tag(v___x_786_) == 0)
{
lean_object* v___x_787_; 
lean_dec_ref(v_range_785_);
v___x_787_ = lean_box(0);
return v___x_787_;
}
else
{
lean_object* v_val_788_; lean_object* v___x_789_; 
v_val_788_ = lean_ctor_get(v___x_786_, 0);
lean_inc(v_val_788_);
lean_dec_ref_known(v___x_786_, 1);
v___x_789_ = l___private_Lean_Fmt_Util_RangeTree_0__Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f_go___redArg(v_range_785_, v_val_788_);
lean_dec(v_val_788_);
return v___x_789_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___redArg___boxed(lean_object* v_t_790_, lean_object* v_range_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___redArg(v_t_790_, v_range_791_);
lean_dec_ref(v_t_790_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f(lean_object* v_00_u03b1_793_, lean_object* v_inst_794_, lean_object* v_t_795_, lean_object* v_range_796_){
_start:
{
lean_object* v___x_797_; 
v___x_797_ = l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___redArg(v_t_795_, v_range_796_);
return v___x_797_;
}
}
LEAN_EXPORT lean_object* l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f___boxed(lean_object* v_00_u03b1_798_, lean_object* v_inst_799_, lean_object* v_t_800_, lean_object* v_range_801_){
_start:
{
lean_object* v_res_802_; 
v_res_802_ = l_Lean_Fmt_RangeTree_findSmallestRangeContaining_x3f(v_00_u03b1_798_, v_inst_799_, v_t_800_, v_range_801_);
lean_dec_ref(v_t_800_);
lean_dec(v_inst_799_);
return v_res_802_;
}
}
lean_object* runtime_initialize_Lean_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Init_While(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Fmt_Util_RangeTree(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Fmt_Util_RangeTree(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Syntax(uint8_t builtin);
lean_object* initialize_Init_While(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Fmt_Util_RangeTree(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Fmt_Util_RangeTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Fmt_Util_RangeTree(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Fmt_Util_RangeTree(builtin);
}
#ifdef __cplusplus
}
#endif
