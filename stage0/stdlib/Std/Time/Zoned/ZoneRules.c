// Lean compiler output
// Module: Std.Time.Zoned.ZoneRules
// Imports: public import Std.Time.Zoned.TimeZone public import Std.Time.DateTime.Timestamp public import Std.Time.DateTime.WallTime public import Std.Time.Zoned.RecurringRule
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
typedef struct lean_struct_o_u8_o_u8_u8_o_o_o { lean_object* f0; uint8_t f1; lean_object* f2; uint8_t f3; uint8_t f4; lean_object* f5; lean_object* f6; lean_object* f7; } lean_struct_o_u8_o_u8_u8_o_o_o;
typedef struct lean_struct_o_u8_o_u8_u8_o { lean_object* f0; uint8_t f1; lean_object* f2; uint8_t f3; uint8_t f4; lean_object* f5; } lean_struct_o_u8_o_u8_u8_o;
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Time_TimeZone_instReprOffset_repr___redArg(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Std_Time_Duration_ofNanoseconds(lean_object*);
uint8_t l_Std_Time_Duration_instDecidableLt(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_int_ediv(lean_object*, lean_object*);
lean_object* l_Std_Time_PlainDate_ofEpochDay(lean_object*);
lean_object* l_Std_Time_TimeZone_TransitionSpec_toEpochDay(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Std_Time_Second_instReprOffset___lam__0(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Std_Time_TimeZone_instReprRecurringRule_repr___redArg(lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Rat_ofInt(lean_object*);
lean_object* l_Std_Time_TimeZone_Offset_toIsoString(lean_object*, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_Time_Internal_instInhabitedUnitVal_default___redArg();
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Time_TimeZone_instReprUTLocal_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Std.Time.TimeZone.UTLocal.ut"};
static const lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__0_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprUTLocal_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__0_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__1_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2;
static lean_once_cell_t l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3;
static const lean_string_object l_Std_Time_TimeZone_instReprUTLocal_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.Time.TimeZone.UTLocal.local"};
static const lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___closed__4 = (const lean_object*)&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__4_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprUTLocal_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__4_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___closed__5 = (const lean_object*)&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__5_value;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Time_TimeZone_instReprUTLocal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_TimeZone_instReprUTLocal_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_TimeZone_instReprUTLocal___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprUTLocal___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_TimeZone_instReprUTLocal = (const lean_object*)&l_Std_Time_TimeZone_instReprUTLocal___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Time_TimeZone_instInhabitedUTLocal_default;
LEAN_EXPORT uint8_t l_Std_Time_TimeZone_instInhabitedUTLocal;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Time_TimeZone_instReprStdWall_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Std.Time.TimeZone.StdWall.wall"};
static const lean_object* l_Std_Time_TimeZone_instReprStdWall_repr___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprStdWall_repr___closed__0_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprStdWall_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprStdWall_repr___closed__0_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprStdWall_repr___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_instReprStdWall_repr___closed__1_value;
static const lean_string_object l_Std_Time_TimeZone_instReprStdWall_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.Time.TimeZone.StdWall.standard"};
static const lean_object* l_Std_Time_TimeZone_instReprStdWall_repr___closed__2 = (const lean_object*)&l_Std_Time_TimeZone_instReprStdWall_repr___closed__2_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprStdWall_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprStdWall_repr___closed__2_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprStdWall_repr___closed__3 = (const lean_object*)&l_Std_Time_TimeZone_instReprStdWall_repr___closed__3_value;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprStdWall_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprStdWall_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Time_TimeZone_instReprStdWall___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_TimeZone_instReprStdWall_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_TimeZone_instReprStdWall___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprStdWall___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_TimeZone_instReprStdWall = (const lean_object*)&l_Std_Time_TimeZone_instReprStdWall___closed__0_value;
LEAN_EXPORT uint8_t l_Std_Time_TimeZone_instInhabitedStdWall_default;
LEAN_EXPORT uint8_t l_Std_Time_TimeZone_instInhabitedStdWall;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Time_TimeZone_instReprLocalTimeType_repr_spec__0(lean_object*);
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__0_value;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "gmtOffset"};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__2 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__2_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__3 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__4 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__3_value),((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__6 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__7;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__8 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__9 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__9_value;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "isDst"};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__10 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__10_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__10_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__11 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__11_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__12;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "abbreviation"};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__13 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__13_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__13_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__14 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__14_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__15;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "wall"};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__16 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__16_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__16_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__17 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__17_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "utLocal"};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__19 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__19_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__19_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__20 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__20_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__21;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "identifier"};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__22 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__22_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__22_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__23 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__23_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__24;
static const lean_string_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__25 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__25_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__26;
static lean_once_cell_t l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__28 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__28_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__25_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__29 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__29_value;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Time_TimeZone_instReprLocalTimeType___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_TimeZone_instReprLocalTimeType_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_TimeZone_instReprLocalTimeType = (const lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType___closed__0_value;
static lean_once_cell_t l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0;
static const lean_string_object l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__1_value;
static lean_once_cell_t l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__2;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instInhabitedLocalTimeType_default;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Time_TimeZone_instInhabitedLocalTimeType_default_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instInhabitedLocalTimeType;
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_applyRule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_applyRule___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "time"};
static const lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__2 = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__2_value),((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__3 = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__3_value;
static const lean_string_object l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "localTimeType"};
static const lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__4 = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__4_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__4_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__5 = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__5_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__6;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprTransition_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprTransition_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Time_TimeZone_instReprTransition___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_TimeZone_instReprTransition_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_TimeZone_instReprTransition___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_TimeZone_instReprTransition = (const lean_object*)&l_Std_Time_TimeZone_instReprTransition___closed__0_value;
static lean_once_cell_t l_Std_Time_TimeZone_instInhabitedTransition_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instInhabitedTransition_default___closed__0;
static lean_once_cell_t l_Std_Time_TimeZone_instInhabitedTransition_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instInhabitedTransition_default___closed__1;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instInhabitedTransition_default;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instInhabitedTransition;
static const lean_string_object l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__0 = (const lean_object*)&l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__0_value;
static const lean_ctor_object l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__0_value)}};
static const lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__1 = (const lean_object*)&l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__1_value;
static const lean_string_object l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "some "};
static const lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__2 = (const lean_object*)&l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__2_value;
static const lean_ctor_object l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__2_value)}};
static const lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__3 = (const lean_object*)&l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__3_value;
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__0_value;
static const lean_ctor_object l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__1_value;
static const lean_string_object l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__2 = (const lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__2_value;
static lean_once_cell_t l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__3;
static lean_once_cell_t l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__4;
static const lean_ctor_object l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__5_value;
static const lean_ctor_object l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__2_value)}};
static const lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__6_value;
static const lean_string_object l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__7_value;
static const lean_ctor_object l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__7_value)}};
static const lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__8 = (const lean_object*)&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__8_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0(lean_object*);
static const lean_string_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "initialLocalTimeType"};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__0_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__0_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__1_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__1_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__2 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__2_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__2_value),((lean_object*)&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__3 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__3_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__4;
static const lean_string_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "transitions"};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__5 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__5_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__5_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__6 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__6_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__7;
static const lean_string_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "transitionRule"};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__8 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__8_value;
static const lean_ctor_object l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__8_value)}};
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__9 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__9_value;
static lean_once_cell_t l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__10;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_Time_TimeZone_instReprZoneRules___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_Time_TimeZone_instReprZoneRules_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_Time_TimeZone_instReprZoneRules___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_Time_TimeZone_instReprZoneRules = (const lean_object*)&l_Std_Time_TimeZone_instReprZoneRules___closed__0_value;
static const lean_array_object l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__0_value;
static lean_once_cell_t l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__1;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instInhabitedZoneRules_default;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instInhabitedZoneRules;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_timestamp(lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionForTimestamp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionForTimestamp___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_Time_TimeZone_Transition_timezoneAt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "cannot find local timezone."};
static const lean_object* l_Std_Time_TimeZone_Transition_timezoneAt___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_Transition_timezoneAt___closed__0_value;
static const lean_ctor_object l_Std_Time_TimeZone_Transition_timezoneAt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_Transition_timezoneAt___closed__0_value)}};
static const lean_object* l_Std_Time_TimeZone_Transition_timezoneAt___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_Transition_timezoneAt___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_timezoneAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_timezoneAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds_spec__0(lean_object*);
static lean_once_cell_t l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0;
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_RecurringRule_timezoneAt___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_RecurringRule_timezoneAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_RecurringRule_timezoneAt___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_RecurringRule_timezoneAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___lam__0(lean_object*, lean_object*);
static const lean_array_object l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___closed__0 = (const lean_object*)&l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___closed__0_value;
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o_o_o l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___unboxed___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Time_TimeZone_ZoneRules_UTC___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_ZoneRules_UTC___closed__0;
static const lean_string_object l_Std_Time_TimeZone_ZoneRules_UTC___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "UTC"};
static const lean_object* l_Std_Time_TimeZone_ZoneRules_UTC___closed__1 = (const lean_object*)&l_Std_Time_TimeZone_ZoneRules_UTC___closed__1_value;
static const lean_ctor_object l_Std_Time_TimeZone_ZoneRules_UTC___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Time_TimeZone_ZoneRules_UTC___closed__1_value)}};
static const lean_object* l_Std_Time_TimeZone_ZoneRules_UTC___closed__2 = (const lean_object*)&l_Std_Time_TimeZone_ZoneRules_UTC___closed__2_value;
static lean_once_cell_t l_Std_Time_TimeZone_ZoneRules_UTC___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_ZoneRules_UTC___closed__3;
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_UTC;
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___closed__0;
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_ZoneRules_timezoneAt___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_ofTimeZone(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_ofTimeZone___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Std_Time_TimeZone_UTLocal_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Std_Time_TimeZone_UTLocal_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Std_Time_TimeZone_UTLocal_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim___redArg(lean_object* v_ut_22_){
_start:
{
lean_inc(v_ut_22_);
return v_ut_22_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim___redArg___boxed(lean_object* v_ut_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Std_Time_TimeZone_UTLocal_ut_elim___redArg(v_ut_23_);
lean_dec(v_ut_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_ut_28_){
_start:
{
lean_inc(v_ut_28_);
return v_ut_28_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_ut_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_ut_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Std_Time_TimeZone_UTLocal_ut_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_ut_32_);
lean_dec(v_ut_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim___redArg(lean_object* v_local_35_){
_start:
{
lean_inc(v_local_35_);
return v_local_35_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim___redArg___boxed(lean_object* v_local_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Std_Time_TimeZone_UTLocal_local_elim___redArg(v_local_36_);
lean_dec(v_local_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_local_41_){
_start:
{
lean_inc(v_local_41_);
return v_local_41_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_UTLocal_local_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_local_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Std_Time_TimeZone_UTLocal_local_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_local_45_);
lean_dec(v_local_45_);
return v_res_47_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_51_ = lean_unsigned_to_nat(2u);
v___x_52_ = lean_nat_to_int(v___x_51_);
return v___x_52_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3(void){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_unsigned_to_nat(1u);
v___x_54_ = lean_nat_to_int(v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr(uint8_t v_x_58_, lean_object* v_prec_59_){
_start:
{
if (v_x_58_ == 0)
{
lean_object* v___y_61_; lean_object* v___x_67_; uint8_t v___x_68_; 
v___x_67_ = lean_unsigned_to_nat(1024u);
v___x_68_ = lean_nat_dec_le(v___x_67_, v_prec_59_);
if (v___x_68_ == 0)
{
lean_object* v___x_69_; 
v___x_69_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2);
v___y_61_ = v___x_69_;
goto v___jp_60_;
}
else
{
lean_object* v___x_70_; 
v___x_70_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3);
v___y_61_ = v___x_70_;
goto v___jp_60_;
}
v___jp_60_:
{
lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_62_ = ((lean_object*)(l_Std_Time_TimeZone_instReprUTLocal_repr___closed__1));
lean_inc(v___y_61_);
v___x_63_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_63_, 0, v___y_61_);
lean_ctor_set(v___x_63_, 1, v___x_62_);
v___x_64_ = 0;
v___x_65_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_65_, 0, v___x_63_);
lean_ctor_set_uint8(v___x_65_, sizeof(void*)*1, v___x_64_);
v___x_66_ = l_Repr_addAppParen(v___x_65_, v_prec_59_);
return v___x_66_;
}
}
else
{
lean_object* v___y_72_; lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_78_ = lean_unsigned_to_nat(1024u);
v___x_79_ = lean_nat_dec_le(v___x_78_, v_prec_59_);
if (v___x_79_ == 0)
{
lean_object* v___x_80_; 
v___x_80_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2);
v___y_72_ = v___x_80_;
goto v___jp_71_;
}
else
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3);
v___y_72_ = v___x_81_;
goto v___jp_71_;
}
v___jp_71_:
{
lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_73_ = ((lean_object*)(l_Std_Time_TimeZone_instReprUTLocal_repr___closed__5));
lean_inc(v___y_72_);
v___x_74_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_74_, 0, v___y_72_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = 0;
v___x_76_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_76_, 0, v___x_74_);
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*1, v___x_75_);
v___x_77_ = l_Repr_addAppParen(v___x_76_, v_prec_59_);
return v___x_77_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprUTLocal_repr___boxed(lean_object* v_x_82_, lean_object* v_prec_83_){
_start:
{
uint8_t v_x_117__boxed_84_; lean_object* v_res_85_; 
v_x_117__boxed_84_ = lean_unbox(v_x_82_);
v_res_85_ = l_Std_Time_TimeZone_instReprUTLocal_repr(v_x_117__boxed_84_, v_prec_83_);
lean_dec(v_prec_83_);
return v_res_85_;
}
}
static uint8_t _init_l_Std_Time_TimeZone_instInhabitedUTLocal_default(void){
_start:
{
uint8_t v___x_88_; 
v___x_88_ = 0;
return v___x_88_;
}
}
static uint8_t _init_l_Std_Time_TimeZone_instInhabitedUTLocal(void){
_start:
{
uint8_t v___x_89_; 
v___x_89_ = 0;
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorIdx___impl(uint8_t v_x_90_){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_91_ = lean_box(v_x_90_);
v___x_92_ = lean_obj_tag_nat(v___x_91_);
lean_dec(v___x_91_);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorIdx___impl___boxed(lean_object* v_x_93_){
_start:
{
uint8_t v_x_4__boxed_94_; lean_object* v_res_95_; 
v_x_4__boxed_94_ = lean_unbox(v_x_93_);
v_res_95_ = l_Std_Time_TimeZone_StdWall_ctorIdx___impl(v_x_4__boxed_94_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim___redArg(lean_object* v_k_96_){
_start:
{
lean_inc(v_k_96_);
return v_k_96_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim___redArg___boxed(lean_object* v_k_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Std_Time_TimeZone_StdWall_ctorElim___redArg(v_k_97_);
lean_dec(v_k_97_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim(lean_object* v_motive_99_, lean_object* v_ctorIdx_100_, uint8_t v_t_101_, lean_object* v_h_102_, lean_object* v_k_103_){
_start:
{
lean_inc(v_k_103_);
return v_k_103_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_ctorElim___boxed(lean_object* v_motive_104_, lean_object* v_ctorIdx_105_, lean_object* v_t_106_, lean_object* v_h_107_, lean_object* v_k_108_){
_start:
{
uint8_t v_t_boxed_109_; lean_object* v_res_110_; 
v_t_boxed_109_ = lean_unbox(v_t_106_);
v_res_110_ = l_Std_Time_TimeZone_StdWall_ctorElim(v_motive_104_, v_ctorIdx_105_, v_t_boxed_109_, v_h_107_, v_k_108_);
lean_dec(v_k_108_);
lean_dec(v_ctorIdx_105_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim___redArg(lean_object* v_wall_111_){
_start:
{
lean_inc(v_wall_111_);
return v_wall_111_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim___redArg___boxed(lean_object* v_wall_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Std_Time_TimeZone_StdWall_wall_elim___redArg(v_wall_112_);
lean_dec(v_wall_112_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim(lean_object* v_motive_114_, uint8_t v_t_115_, lean_object* v_h_116_, lean_object* v_wall_117_){
_start:
{
lean_inc(v_wall_117_);
return v_wall_117_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_wall_elim___boxed(lean_object* v_motive_118_, lean_object* v_t_119_, lean_object* v_h_120_, lean_object* v_wall_121_){
_start:
{
uint8_t v_t_boxed_122_; lean_object* v_res_123_; 
v_t_boxed_122_ = lean_unbox(v_t_119_);
v_res_123_ = l_Std_Time_TimeZone_StdWall_wall_elim(v_motive_118_, v_t_boxed_122_, v_h_120_, v_wall_121_);
lean_dec(v_wall_121_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim___redArg(lean_object* v_standard_124_){
_start:
{
lean_inc(v_standard_124_);
return v_standard_124_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim___redArg___boxed(lean_object* v_standard_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = l_Std_Time_TimeZone_StdWall_standard_elim___redArg(v_standard_125_);
lean_dec(v_standard_125_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim(lean_object* v_motive_127_, uint8_t v_t_128_, lean_object* v_h_129_, lean_object* v_standard_130_){
_start:
{
lean_inc(v_standard_130_);
return v_standard_130_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_StdWall_standard_elim___boxed(lean_object* v_motive_131_, lean_object* v_t_132_, lean_object* v_h_133_, lean_object* v_standard_134_){
_start:
{
uint8_t v_t_boxed_135_; lean_object* v_res_136_; 
v_t_boxed_135_ = lean_unbox(v_t_132_);
v_res_136_ = l_Std_Time_TimeZone_StdWall_standard_elim(v_motive_131_, v_t_boxed_135_, v_h_133_, v_standard_134_);
lean_dec(v_standard_134_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprStdWall_repr(uint8_t v_x_143_, lean_object* v_prec_144_){
_start:
{
if (v_x_143_ == 0)
{
lean_object* v___y_146_; lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_152_ = lean_unsigned_to_nat(1024u);
v___x_153_ = lean_nat_dec_le(v___x_152_, v_prec_144_);
if (v___x_153_ == 0)
{
lean_object* v___x_154_; 
v___x_154_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2);
v___y_146_ = v___x_154_;
goto v___jp_145_;
}
else
{
lean_object* v___x_155_; 
v___x_155_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3);
v___y_146_ = v___x_155_;
goto v___jp_145_;
}
v___jp_145_:
{
lean_object* v___x_147_; lean_object* v___x_148_; uint8_t v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_147_ = ((lean_object*)(l_Std_Time_TimeZone_instReprStdWall_repr___closed__1));
lean_inc(v___y_146_);
v___x_148_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_148_, 0, v___y_146_);
lean_ctor_set(v___x_148_, 1, v___x_147_);
v___x_149_ = 0;
v___x_150_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_150_, 0, v___x_148_);
lean_ctor_set_uint8(v___x_150_, sizeof(void*)*1, v___x_149_);
v___x_151_ = l_Repr_addAppParen(v___x_150_, v_prec_144_);
return v___x_151_;
}
}
else
{
lean_object* v___y_157_; lean_object* v___x_163_; uint8_t v___x_164_; 
v___x_163_ = lean_unsigned_to_nat(1024u);
v___x_164_ = lean_nat_dec_le(v___x_163_, v_prec_144_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; 
v___x_165_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__2);
v___y_157_ = v___x_165_;
goto v___jp_156_;
}
else
{
lean_object* v___x_166_; 
v___x_166_ = lean_obj_once(&l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3, &l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3_once, _init_l_Std_Time_TimeZone_instReprUTLocal_repr___closed__3);
v___y_157_ = v___x_166_;
goto v___jp_156_;
}
v___jp_156_:
{
lean_object* v___x_158_; lean_object* v___x_159_; uint8_t v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_158_ = ((lean_object*)(l_Std_Time_TimeZone_instReprStdWall_repr___closed__3));
lean_inc(v___y_157_);
v___x_159_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_159_, 0, v___y_157_);
lean_ctor_set(v___x_159_, 1, v___x_158_);
v___x_160_ = 0;
v___x_161_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_161_, 0, v___x_159_);
lean_ctor_set_uint8(v___x_161_, sizeof(void*)*1, v___x_160_);
v___x_162_ = l_Repr_addAppParen(v___x_161_, v_prec_144_);
return v___x_162_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprStdWall_repr___boxed(lean_object* v_x_167_, lean_object* v_prec_168_){
_start:
{
uint8_t v_x_113__boxed_169_; lean_object* v_res_170_; 
v_x_113__boxed_169_ = lean_unbox(v_x_167_);
v_res_170_ = l_Std_Time_TimeZone_instReprStdWall_repr(v_x_113__boxed_169_, v_prec_168_);
lean_dec(v_prec_168_);
return v_res_170_;
}
}
static uint8_t _init_l_Std_Time_TimeZone_instInhabitedStdWall_default(void){
_start:
{
uint8_t v___x_173_; 
v___x_173_ = 0;
return v___x_173_;
}
}
static uint8_t _init_l_Std_Time_TimeZone_instInhabitedStdWall(void){
_start:
{
uint8_t v___x_174_; 
v___x_174_ = 0;
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Time_TimeZone_instReprLocalTimeType_repr_spec__0(lean_object* v_a_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = lean_nat_to_int(v_a_175_);
return v___x_176_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_190_ = lean_unsigned_to_nat(13u);
v___x_191_ = lean_nat_to_int(v___x_190_);
return v___x_191_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_198_ = lean_unsigned_to_nat(9u);
v___x_199_ = lean_nat_to_int(v___x_198_);
return v___x_199_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_203_ = lean_unsigned_to_nat(16u);
v___x_204_ = lean_nat_to_int(v___x_203_);
return v___x_204_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18(void){
_start:
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = lean_unsigned_to_nat(8u);
v___x_209_ = lean_nat_to_int(v___x_208_);
return v___x_209_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__21(void){
_start:
{
lean_object* v___x_213_; lean_object* v___x_214_; 
v___x_213_ = lean_unsigned_to_nat(11u);
v___x_214_ = lean_nat_to_int(v___x_213_);
return v___x_214_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__24(void){
_start:
{
lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_unsigned_to_nat(14u);
v___x_219_ = lean_nat_to_int(v___x_218_);
return v___x_219_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__26(void){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; 
v___x_221_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__0));
v___x_222_ = lean_string_length(v___x_221_);
return v___x_222_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27(void){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__26, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__26_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__26);
v___x_224_ = lean_nat_to_int(v___x_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg(lean_object* v_x_229_){
_start:
{
lean_object* v_gmtOffset_230_; uint8_t v_isDst_231_; lean_object* v_abbreviation_232_; uint8_t v_wall_233_; uint8_t v_utLocal_234_; lean_object* v_identifier_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; uint8_t v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; 
v_gmtOffset_230_ = lean_ctor_get(v_x_229_, 0);
lean_inc(v_gmtOffset_230_);
v_isDst_231_ = lean_ctor_get_uint8(v_x_229_, sizeof(void*)*3);
v_abbreviation_232_ = lean_ctor_get(v_x_229_, 1);
lean_inc_ref(v_abbreviation_232_);
v_wall_233_ = lean_ctor_get_uint8(v_x_229_, sizeof(void*)*3 + 1);
v_utLocal_234_ = lean_ctor_get_uint8(v_x_229_, sizeof(void*)*3 + 2);
v_identifier_235_ = lean_ctor_get(v_x_229_, 2);
lean_inc_ref(v_identifier_235_);
lean_dec_ref(v_x_229_);
v___x_236_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5));
v___x_237_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__6));
v___x_238_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__7, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__7_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__7);
v___x_239_ = lean_unsigned_to_nat(0u);
v___x_240_ = l_Std_Time_TimeZone_instReprOffset_repr___redArg(v_gmtOffset_230_);
lean_dec(v_gmtOffset_230_);
v___x_241_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_241_, 0, v___x_238_);
lean_ctor_set(v___x_241_, 1, v___x_240_);
v___x_242_ = 0;
v___x_243_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_243_, 0, v___x_241_);
lean_ctor_set_uint8(v___x_243_, sizeof(void*)*1, v___x_242_);
v___x_244_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_237_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__9));
v___x_246_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_246_, 0, v___x_244_);
lean_ctor_set(v___x_246_, 1, v___x_245_);
v___x_247_ = lean_box(1);
v___x_248_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_248_, 0, v___x_246_);
lean_ctor_set(v___x_248_, 1, v___x_247_);
v___x_249_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__11));
v___x_250_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_250_, 0, v___x_248_);
lean_ctor_set(v___x_250_, 1, v___x_249_);
v___x_251_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_251_, 0, v___x_250_);
lean_ctor_set(v___x_251_, 1, v___x_236_);
v___x_252_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__12, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__12_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__12);
v___x_253_ = l_Bool_repr___redArg(v_isDst_231_);
v___x_254_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_252_);
lean_ctor_set(v___x_254_, 1, v___x_253_);
v___x_255_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_255_, 0, v___x_254_);
lean_ctor_set_uint8(v___x_255_, sizeof(void*)*1, v___x_242_);
v___x_256_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_256_, 0, v___x_251_);
lean_ctor_set(v___x_256_, 1, v___x_255_);
v___x_257_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_256_);
lean_ctor_set(v___x_257_, 1, v___x_245_);
v___x_258_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_258_, 0, v___x_257_);
lean_ctor_set(v___x_258_, 1, v___x_247_);
v___x_259_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__14));
v___x_260_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_260_, 0, v___x_258_);
lean_ctor_set(v___x_260_, 1, v___x_259_);
v___x_261_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_261_, 0, v___x_260_);
lean_ctor_set(v___x_261_, 1, v___x_236_);
v___x_262_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__15, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__15_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__15);
v___x_263_ = l_String_quote(v_abbreviation_232_);
v___x_264_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_264_, 0, v___x_263_);
v___x_265_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_265_, 0, v___x_262_);
lean_ctor_set(v___x_265_, 1, v___x_264_);
v___x_266_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set_uint8(v___x_266_, sizeof(void*)*1, v___x_242_);
v___x_267_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_261_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
v___x_268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_268_, 0, v___x_267_);
lean_ctor_set(v___x_268_, 1, v___x_245_);
v___x_269_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
lean_ctor_set(v___x_269_, 1, v___x_247_);
v___x_270_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__17));
v___x_271_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_271_, 0, v___x_269_);
lean_ctor_set(v___x_271_, 1, v___x_270_);
v___x_272_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_272_, 0, v___x_271_);
lean_ctor_set(v___x_272_, 1, v___x_236_);
v___x_273_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18);
v___x_274_ = l_Std_Time_TimeZone_instReprStdWall_repr(v_wall_233_, v___x_239_);
v___x_275_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_275_, 0, v___x_273_);
lean_ctor_set(v___x_275_, 1, v___x_274_);
v___x_276_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_276_, 0, v___x_275_);
lean_ctor_set_uint8(v___x_276_, sizeof(void*)*1, v___x_242_);
v___x_277_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_277_, 0, v___x_272_);
lean_ctor_set(v___x_277_, 1, v___x_276_);
v___x_278_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_278_, 0, v___x_277_);
lean_ctor_set(v___x_278_, 1, v___x_245_);
v___x_279_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_279_, 0, v___x_278_);
lean_ctor_set(v___x_279_, 1, v___x_247_);
v___x_280_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__20));
v___x_281_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_281_, 0, v___x_279_);
lean_ctor_set(v___x_281_, 1, v___x_280_);
v___x_282_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_282_, 0, v___x_281_);
lean_ctor_set(v___x_282_, 1, v___x_236_);
v___x_283_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__21, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__21_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__21);
v___x_284_ = l_Std_Time_TimeZone_instReprUTLocal_repr(v_utLocal_234_, v___x_239_);
v___x_285_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_285_, 0, v___x_283_);
lean_ctor_set(v___x_285_, 1, v___x_284_);
v___x_286_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_286_, 0, v___x_285_);
lean_ctor_set_uint8(v___x_286_, sizeof(void*)*1, v___x_242_);
v___x_287_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_287_, 0, v___x_282_);
lean_ctor_set(v___x_287_, 1, v___x_286_);
v___x_288_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_288_, 0, v___x_287_);
lean_ctor_set(v___x_288_, 1, v___x_245_);
v___x_289_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_289_, 0, v___x_288_);
lean_ctor_set(v___x_289_, 1, v___x_247_);
v___x_290_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__23));
v___x_291_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_289_);
lean_ctor_set(v___x_291_, 1, v___x_290_);
v___x_292_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_291_);
lean_ctor_set(v___x_292_, 1, v___x_236_);
v___x_293_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__24, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__24_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__24);
v___x_294_ = l_String_quote(v_identifier_235_);
v___x_295_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_295_, 0, v___x_294_);
v___x_296_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_296_, 0, v___x_293_);
lean_ctor_set(v___x_296_, 1, v___x_295_);
v___x_297_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_297_, 0, v___x_296_);
lean_ctor_set_uint8(v___x_297_, sizeof(void*)*1, v___x_242_);
v___x_298_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_292_);
lean_ctor_set(v___x_298_, 1, v___x_297_);
v___x_299_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27);
v___x_300_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__28));
v___x_301_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_301_, 0, v___x_300_);
lean_ctor_set(v___x_301_, 1, v___x_298_);
v___x_302_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__29));
v___x_303_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_301_);
lean_ctor_set(v___x_303_, 1, v___x_302_);
v___x_304_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_304_, 0, v___x_299_);
lean_ctor_set(v___x_304_, 1, v___x_303_);
v___x_305_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_305_, 0, v___x_304_);
lean_ctor_set_uint8(v___x_305_, sizeof(void*)*1, v___x_242_);
return v___x_305_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr(lean_object* v_x_306_, lean_object* v_prec_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg(v_x_306_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprLocalTimeType_repr___boxed(lean_object* v_x_309_, lean_object* v_prec_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Std_Time_TimeZone_instReprLocalTimeType_repr(v_x_309_, v_prec_310_);
lean_dec(v_prec_310_);
return v_res_311_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0(void){
_start:
{
lean_object* v___x_314_; lean_object* v___x_315_; 
v___x_314_ = lean_unsigned_to_nat(0u);
v___x_315_ = lean_nat_to_int(v___x_314_);
return v___x_315_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__2(void){
_start:
{
uint8_t v___x_317_; uint8_t v___x_318_; lean_object* v___x_319_; uint8_t v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v___x_317_ = 0;
v___x_318_ = 0;
v___x_319_ = ((lean_object*)(l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__1));
v___x_320_ = 0;
v___x_321_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0, &l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0_once, _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0);
v___x_322_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_322_, 0, v___x_321_);
lean_ctor_set(v___x_322_, 1, v___x_319_);
lean_ctor_set(v___x_322_, 2, v___x_319_);
lean_ctor_set_uint8(v___x_322_, sizeof(void*)*3, v___x_320_);
lean_ctor_set_uint8(v___x_322_, sizeof(void*)*3 + 1, v___x_318_);
lean_ctor_set_uint8(v___x_322_, sizeof(void*)*3 + 2, v___x_317_);
return v___x_322_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default(void){
_start:
{
lean_object* v___x_323_; 
v___x_323_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__2, &l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__2_once, _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__2);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Std_Time_TimeZone_instInhabitedLocalTimeType_default_spec__0(lean_object* v_a_324_){
_start:
{
lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_325_ = lean_nat_to_int(v_a_324_);
v___x_326_ = l_Rat_ofInt(v___x_325_);
return v___x_326_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType(void){
_start:
{
lean_object* v___x_327_; 
v___x_327_ = l_Std_Time_TimeZone_instInhabitedLocalTimeType_default;
return v___x_327_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(lean_object* v_time_328_){
_start:
{
lean_object* v_gmtOffset_329_; uint8_t v_isDst_330_; lean_object* v_abbreviation_331_; lean_object* v_identifier_332_; lean_struct_o_o_o_u8 v___s_333_; 
v_gmtOffset_329_ = lean_ctor_get(v_time_328_, 0);
v_isDst_330_ = lean_ctor_get_uint8(v_time_328_, sizeof(void*)*3);
v_abbreviation_331_ = lean_ctor_get(v_time_328_, 1);
v_identifier_332_ = lean_ctor_get(v_time_328_, 2);
lean_inc_ref(v_abbreviation_331_);
lean_inc_ref(v_identifier_332_);
lean_inc(v_gmtOffset_329_);
v___s_333_.f0 = v_gmtOffset_329_;
v___s_333_.f1 = v_identifier_332_;
v___s_333_.f2 = v_abbreviation_331_;
v___s_333_.f3 = v_isDst_330_;
return v___s_333_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone(lean_object* v_time_334_){
_start:
{
lean_struct_o_o_o_u8 v___r_335_; lean_object* v___f_336_; lean_object* v___f_337_; lean_object* v___f_338_; uint8_t v___f_339_; lean_object* v___y_340_; 
v___r_335_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v_time_334_);
v___f_336_ = v___r_335_.f0;
v___f_337_ = v___r_335_.f1;
v___f_338_ = v___r_335_.f2;
v___f_339_ = v___r_335_.f3;
v___y_340_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_340_, 0, v___f_336_);
lean_ctor_set(v___y_340_, 1, v___f_337_);
lean_ctor_set(v___y_340_, 2, v___f_338_);
lean_ctor_set_uint8(v___y_340_, sizeof(void*)*3, v___f_339_);
return v___y_340_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed___boxed(lean_object* v_time_341_){
_start:
{
lean_struct_o_o_o_u8 v_res_342_; lean_object* v_r_343_; 
v_res_342_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v_time_341_);
lean_dec_ref(v_time_341_);
v_r_343_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_343_, 0, v_res_342_.f0);
lean_ctor_set(v_r_343_, 1, v_res_342_.f1);
lean_ctor_set(v_r_343_, 2, v_res_342_.f2);
lean_ctor_set(v_r_343_, 3, lean_box(v_res_342_.f3));
return v_r_343_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_getTimeZone___boxed(lean_object* v_time_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone(v_time_344_);
lean_dec_ref(v_time_344_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_applyRule(lean_object* v_time_346_, lean_object* v_tz_347_){
_start:
{
lean_object* v_offset_348_; lean_object* v_abbreviation_349_; uint8_t v_isDST_350_; uint8_t v_wall_351_; uint8_t v_utLocal_352_; lean_object* v_identifier_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_360_; 
v_offset_348_ = lean_ctor_get(v_tz_347_, 0);
v_abbreviation_349_ = lean_ctor_get(v_tz_347_, 2);
v_isDST_350_ = lean_ctor_get_uint8(v_tz_347_, sizeof(void*)*3);
v_wall_351_ = lean_ctor_get_uint8(v_time_346_, sizeof(void*)*3 + 1);
v_utLocal_352_ = lean_ctor_get_uint8(v_time_346_, sizeof(void*)*3 + 2);
v_identifier_353_ = lean_ctor_get(v_time_346_, 2);
v_isSharedCheck_360_ = !lean_is_exclusive(v_time_346_);
if (v_isSharedCheck_360_ == 0)
{
lean_object* v_unused_361_; lean_object* v_unused_362_; 
v_unused_361_ = lean_ctor_get(v_time_346_, 1);
lean_dec(v_unused_361_);
v_unused_362_ = lean_ctor_get(v_time_346_, 0);
lean_dec(v_unused_362_);
v___x_355_ = v_time_346_;
v_isShared_356_ = v_isSharedCheck_360_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_identifier_353_);
lean_dec(v_time_346_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_360_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
lean_object* v___x_358_; 
lean_inc_ref(v_abbreviation_349_);
lean_inc(v_offset_348_);
if (v_isShared_356_ == 0)
{
lean_ctor_set(v___x_355_, 1, v_abbreviation_349_);
lean_ctor_set(v___x_355_, 0, v_offset_348_);
v___x_358_ = v___x_355_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v_offset_348_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v_abbreviation_349_);
lean_ctor_set(v_reuseFailAlloc_359_, 2, v_identifier_353_);
lean_ctor_set_uint8(v_reuseFailAlloc_359_, sizeof(void*)*3 + 1, v_wall_351_);
lean_ctor_set_uint8(v_reuseFailAlloc_359_, sizeof(void*)*3 + 2, v_utLocal_352_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
lean_ctor_set_uint8(v___x_358_, sizeof(void*)*3, v_isDST_350_);
return v___x_358_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_LocalTimeType_applyRule___boxed(lean_object* v_time_363_, lean_object* v_tz_364_){
_start:
{
lean_object* v_res_365_; 
v_res_365_ = l_Std_Time_TimeZone_LocalTimeType_applyRule(v_time_363_, v_tz_364_);
lean_dec_ref(v_tz_364_);
return v_res_365_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__6(void){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_378_ = lean_unsigned_to_nat(17u);
v___x_379_ = lean_nat_to_int(v___x_378_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprTransition_repr___redArg(lean_object* v_x_380_){
_start:
{
lean_object* v_time_381_; lean_object* v_localTimeType_382_; lean_object* v___x_384_; uint8_t v_isShared_385_; uint8_t v_isSharedCheck_416_; 
v_time_381_ = lean_ctor_get(v_x_380_, 0);
v_localTimeType_382_ = lean_ctor_get(v_x_380_, 1);
v_isSharedCheck_416_ = !lean_is_exclusive(v_x_380_);
if (v_isSharedCheck_416_ == 0)
{
v___x_384_ = v_x_380_;
v_isShared_385_ = v_isSharedCheck_416_;
goto v_resetjp_383_;
}
else
{
lean_inc(v_localTimeType_382_);
lean_inc(v_time_381_);
lean_dec(v_x_380_);
v___x_384_ = lean_box(0);
v_isShared_385_ = v_isSharedCheck_416_;
goto v_resetjp_383_;
}
v_resetjp_383_:
{
lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_392_; 
v___x_386_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5));
v___x_387_ = ((lean_object*)(l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__3));
v___x_388_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__18);
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = l_Std_Time_Second_instReprOffset___lam__0(v_time_381_, v___x_389_);
lean_dec(v_time_381_);
if (v_isShared_385_ == 0)
{
lean_ctor_set_tag(v___x_384_, 4);
lean_ctor_set(v___x_384_, 1, v___x_390_);
lean_ctor_set(v___x_384_, 0, v___x_388_);
v___x_392_ = v___x_384_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_415_; 
v_reuseFailAlloc_415_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_415_, 0, v___x_388_);
lean_ctor_set(v_reuseFailAlloc_415_, 1, v___x_390_);
v___x_392_ = v_reuseFailAlloc_415_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
uint8_t v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
v___x_393_ = 0;
v___x_394_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_394_, 0, v___x_392_);
lean_ctor_set_uint8(v___x_394_, sizeof(void*)*1, v___x_393_);
v___x_395_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_395_, 0, v___x_387_);
lean_ctor_set(v___x_395_, 1, v___x_394_);
v___x_396_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__9));
v___x_397_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_397_, 0, v___x_395_);
lean_ctor_set(v___x_397_, 1, v___x_396_);
v___x_398_ = lean_box(1);
v___x_399_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_399_, 0, v___x_397_);
lean_ctor_set(v___x_399_, 1, v___x_398_);
v___x_400_ = ((lean_object*)(l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__5));
v___x_401_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_401_, 0, v___x_399_);
lean_ctor_set(v___x_401_, 1, v___x_400_);
v___x_402_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_402_, 0, v___x_401_);
lean_ctor_set(v___x_402_, 1, v___x_386_);
v___x_403_ = lean_obj_once(&l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__6, &l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__6_once, _init_l_Std_Time_TimeZone_instReprTransition_repr___redArg___closed__6);
v___x_404_ = l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg(v_localTimeType_382_);
v___x_405_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_405_, 0, v___x_403_);
lean_ctor_set(v___x_405_, 1, v___x_404_);
v___x_406_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_406_, 0, v___x_405_);
lean_ctor_set_uint8(v___x_406_, sizeof(void*)*1, v___x_393_);
v___x_407_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_407_, 0, v___x_402_);
lean_ctor_set(v___x_407_, 1, v___x_406_);
v___x_408_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27);
v___x_409_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__28));
v___x_410_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_410_, 0, v___x_409_);
lean_ctor_set(v___x_410_, 1, v___x_407_);
v___x_411_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__29));
v___x_412_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_412_, 0, v___x_410_);
lean_ctor_set(v___x_412_, 1, v___x_411_);
v___x_413_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_413_, 0, v___x_408_);
lean_ctor_set(v___x_413_, 1, v___x_412_);
v___x_414_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_414_, 0, v___x_413_);
lean_ctor_set_uint8(v___x_414_, sizeof(void*)*1, v___x_393_);
return v___x_414_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprTransition_repr(lean_object* v_x_417_, lean_object* v_prec_418_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Std_Time_TimeZone_instReprTransition_repr___redArg(v_x_417_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprTransition_repr___boxed(lean_object* v_x_420_, lean_object* v_prec_421_){
_start:
{
lean_object* v_res_422_; 
v_res_422_ = l_Std_Time_TimeZone_instReprTransition_repr(v_x_420_, v_prec_421_);
lean_dec(v_prec_421_);
return v_res_422_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedTransition_default___closed__0(void){
_start:
{
lean_object* v___x_425_; 
v___x_425_ = l_Std_Time_Internal_instInhabitedUnitVal_default___redArg();
return v___x_425_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedTransition_default___closed__1(void){
_start:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_426_ = l_Std_Time_TimeZone_instInhabitedLocalTimeType_default;
v___x_427_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedTransition_default___closed__0, &l_Std_Time_TimeZone_instInhabitedTransition_default___closed__0_once, _init_l_Std_Time_TimeZone_instInhabitedTransition_default___closed__0);
v___x_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
lean_ctor_set(v___x_428_, 1, v___x_426_);
return v___x_428_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedTransition_default(void){
_start:
{
lean_object* v___x_429_; 
v___x_429_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedTransition_default___closed__1, &l_Std_Time_TimeZone_instInhabitedTransition_default___closed__1_once, _init_l_Std_Time_TimeZone_instInhabitedTransition_default___closed__1);
return v___x_429_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedTransition(void){
_start:
{
lean_object* v___x_430_; 
v___x_430_ = l_Std_Time_TimeZone_instInhabitedTransition_default;
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1(lean_object* v_x_437_, lean_object* v_x_438_){
_start:
{
if (lean_obj_tag(v_x_437_) == 0)
{
lean_object* v___x_439_; 
v___x_439_ = ((lean_object*)(l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__1));
return v___x_439_;
}
else
{
lean_object* v_val_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_444_; 
v_val_440_ = lean_ctor_get(v_x_437_, 0);
lean_inc(v_val_440_);
lean_dec_ref_known(v_x_437_, 1);
v___x_441_ = ((lean_object*)(l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___closed__3));
v___x_442_ = l_Std_Time_TimeZone_instReprRecurringRule_repr___redArg(v_val_440_);
v___x_443_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_443_, 0, v___x_441_);
lean_ctor_set(v___x_443_, 1, v___x_442_);
v___x_444_ = l_Repr_addAppParen(v___x_443_, v_x_438_);
return v___x_444_;
}
}
}
LEAN_EXPORT lean_object* l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1___boxed(lean_object* v_x_445_, lean_object* v_x_446_){
_start:
{
lean_object* v_res_447_; 
v_res_447_ = l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1(v_x_445_, v_x_446_);
lean_dec(v_x_446_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0_spec__2_spec__3(lean_object* v_x_448_, lean_object* v_x_449_, lean_object* v_x_450_){
_start:
{
if (lean_obj_tag(v_x_450_) == 0)
{
lean_dec(v_x_448_);
return v_x_449_;
}
else
{
lean_object* v_head_451_; lean_object* v_tail_452_; lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_462_; 
v_head_451_ = lean_ctor_get(v_x_450_, 0);
v_tail_452_ = lean_ctor_get(v_x_450_, 1);
v_isSharedCheck_462_ = !lean_is_exclusive(v_x_450_);
if (v_isSharedCheck_462_ == 0)
{
v___x_454_ = v_x_450_;
v_isShared_455_ = v_isSharedCheck_462_;
goto v_resetjp_453_;
}
else
{
lean_inc(v_tail_452_);
lean_inc(v_head_451_);
lean_dec(v_x_450_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_462_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_457_; 
lean_inc(v_x_448_);
if (v_isShared_455_ == 0)
{
lean_ctor_set_tag(v___x_454_, 5);
lean_ctor_set(v___x_454_, 1, v_x_448_);
lean_ctor_set(v___x_454_, 0, v_x_449_);
v___x_457_ = v___x_454_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v_x_449_);
lean_ctor_set(v_reuseFailAlloc_461_, 1, v_x_448_);
v___x_457_ = v_reuseFailAlloc_461_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_object* v___x_458_; lean_object* v___x_459_; 
v___x_458_ = l_Std_Time_TimeZone_instReprTransition_repr___redArg(v_head_451_);
v___x_459_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_459_, 0, v___x_457_);
lean_ctor_set(v___x_459_, 1, v___x_458_);
v_x_449_ = v___x_459_;
v_x_450_ = v_tail_452_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0_spec__2(lean_object* v_x_463_, lean_object* v_x_464_, lean_object* v_x_465_){
_start:
{
if (lean_obj_tag(v_x_465_) == 0)
{
lean_dec(v_x_463_);
return v_x_464_;
}
else
{
lean_object* v_head_466_; lean_object* v_tail_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_477_; 
v_head_466_ = lean_ctor_get(v_x_465_, 0);
v_tail_467_ = lean_ctor_get(v_x_465_, 1);
v_isSharedCheck_477_ = !lean_is_exclusive(v_x_465_);
if (v_isSharedCheck_477_ == 0)
{
v___x_469_ = v_x_465_;
v_isShared_470_ = v_isSharedCheck_477_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_tail_467_);
lean_inc(v_head_466_);
lean_dec(v_x_465_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_477_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v___x_472_; 
lean_inc(v_x_463_);
if (v_isShared_470_ == 0)
{
lean_ctor_set_tag(v___x_469_, 5);
lean_ctor_set(v___x_469_, 1, v_x_463_);
lean_ctor_set(v___x_469_, 0, v_x_464_);
v___x_472_ = v___x_469_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_476_; 
v_reuseFailAlloc_476_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_476_, 0, v_x_464_);
lean_ctor_set(v_reuseFailAlloc_476_, 1, v_x_463_);
v___x_472_ = v_reuseFailAlloc_476_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
v___x_473_ = l_Std_Time_TimeZone_instReprTransition_repr___redArg(v_head_466_);
v___x_474_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_474_, 0, v___x_472_);
lean_ctor_set(v___x_474_, 1, v___x_473_);
v___x_475_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0_spec__2_spec__3(v_x_463_, v___x_474_, v_tail_467_);
return v___x_475_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0(lean_object* v_x_478_, lean_object* v_x_479_){
_start:
{
if (lean_obj_tag(v_x_478_) == 0)
{
lean_object* v___x_480_; 
lean_dec(v_x_479_);
v___x_480_ = lean_box(0);
return v___x_480_;
}
else
{
lean_object* v_tail_481_; 
v_tail_481_ = lean_ctor_get(v_x_478_, 1);
if (lean_obj_tag(v_tail_481_) == 0)
{
lean_object* v_head_482_; lean_object* v___x_483_; 
lean_dec(v_x_479_);
v_head_482_ = lean_ctor_get(v_x_478_, 0);
lean_inc(v_head_482_);
lean_dec_ref_known(v_x_478_, 2);
v___x_483_ = l_Std_Time_TimeZone_instReprTransition_repr___redArg(v_head_482_);
return v___x_483_;
}
else
{
lean_object* v_head_484_; lean_object* v___x_485_; lean_object* v___x_486_; 
lean_inc(v_tail_481_);
v_head_484_ = lean_ctor_get(v_x_478_, 0);
lean_inc(v_head_484_);
lean_dec_ref_known(v_x_478_, 2);
v___x_485_ = l_Std_Time_TimeZone_instReprTransition_repr___redArg(v_head_484_);
v___x_486_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0_spec__2(v_x_479_, v___x_485_, v_tail_481_);
return v___x_486_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__3(void){
_start:
{
lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_492_ = ((lean_object*)(l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__0));
v___x_493_ = lean_string_length(v___x_492_);
return v___x_493_;
}
}
static lean_object* _init_l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__4(void){
_start:
{
lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = lean_obj_once(&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__3, &l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__3);
v___x_495_ = lean_nat_to_int(v___x_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0(lean_object* v_xs_503_){
_start:
{
lean_object* v___x_504_; lean_object* v___x_505_; uint8_t v___x_506_; 
v___x_504_ = lean_array_get_size(v_xs_503_);
v___x_505_ = lean_unsigned_to_nat(0u);
v___x_506_ = lean_nat_dec_eq(v___x_504_, v___x_505_);
if (v___x_506_ == 0)
{
lean_object* v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_507_ = lean_array_to_list(v_xs_503_);
v___x_508_ = ((lean_object*)(l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__1));
v___x_509_ = l_Std_Format_joinSep___at___00Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0_spec__0(v___x_507_, v___x_508_);
v___x_510_ = lean_obj_once(&l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__4, &l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__4_once, _init_l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__4);
v___x_511_ = ((lean_object*)(l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__5));
v___x_512_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_512_, 0, v___x_511_);
lean_ctor_set(v___x_512_, 1, v___x_509_);
v___x_513_ = ((lean_object*)(l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__6));
v___x_514_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_514_, 0, v___x_512_);
lean_ctor_set(v___x_514_, 1, v___x_513_);
v___x_515_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_515_, 0, v___x_510_);
lean_ctor_set(v___x_515_, 1, v___x_514_);
v___x_516_ = l_Std_Format_fill(v___x_515_);
return v___x_516_;
}
else
{
lean_object* v___x_517_; 
lean_dec_ref(v_xs_503_);
v___x_517_ = ((lean_object*)(l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0___closed__8));
return v___x_517_;
}
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_527_; lean_object* v___x_528_; 
v___x_527_ = lean_unsigned_to_nat(24u);
v___x_528_ = lean_nat_to_int(v___x_527_);
return v___x_528_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_532_; lean_object* v___x_533_; 
v___x_532_ = lean_unsigned_to_nat(15u);
v___x_533_ = lean_nat_to_int(v___x_532_);
return v___x_533_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__10(void){
_start:
{
lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_537_ = lean_unsigned_to_nat(18u);
v___x_538_ = lean_nat_to_int(v___x_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___redArg(lean_object* v_x_539_){
_start:
{
lean_object* v_initialLocalTimeType_540_; lean_object* v_transitions_541_; lean_object* v_transitionRule_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; uint8_t v___x_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v_initialLocalTimeType_540_ = lean_ctor_get(v_x_539_, 0);
lean_inc_ref(v_initialLocalTimeType_540_);
v_transitions_541_ = lean_ctor_get(v_x_539_, 1);
lean_inc_ref(v_transitions_541_);
v_transitionRule_542_ = lean_ctor_get(v_x_539_, 2);
lean_inc(v_transitionRule_542_);
lean_dec_ref(v_x_539_);
v___x_543_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__5));
v___x_544_ = ((lean_object*)(l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__3));
v___x_545_ = lean_obj_once(&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__4, &l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__4_once, _init_l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__4);
v___x_546_ = lean_unsigned_to_nat(0u);
v___x_547_ = l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg(v_initialLocalTimeType_540_);
v___x_548_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_548_, 0, v___x_545_);
lean_ctor_set(v___x_548_, 1, v___x_547_);
v___x_549_ = 0;
v___x_550_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_550_, 0, v___x_548_);
lean_ctor_set_uint8(v___x_550_, sizeof(void*)*1, v___x_549_);
v___x_551_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_551_, 0, v___x_544_);
lean_ctor_set(v___x_551_, 1, v___x_550_);
v___x_552_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__9));
v___x_553_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_553_, 0, v___x_551_);
lean_ctor_set(v___x_553_, 1, v___x_552_);
v___x_554_ = lean_box(1);
v___x_555_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_555_, 0, v___x_553_);
lean_ctor_set(v___x_555_, 1, v___x_554_);
v___x_556_ = ((lean_object*)(l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__6));
v___x_557_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_557_, 0, v___x_555_);
lean_ctor_set(v___x_557_, 1, v___x_556_);
v___x_558_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_558_, 0, v___x_557_);
lean_ctor_set(v___x_558_, 1, v___x_543_);
v___x_559_ = lean_obj_once(&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__7, &l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__7_once, _init_l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__7);
v___x_560_ = l_Array_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__0(v_transitions_541_);
v___x_561_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_561_, 0, v___x_559_);
lean_ctor_set(v___x_561_, 1, v___x_560_);
v___x_562_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_562_, 0, v___x_561_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*1, v___x_549_);
v___x_563_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_563_, 0, v___x_558_);
lean_ctor_set(v___x_563_, 1, v___x_562_);
v___x_564_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_564_, 0, v___x_563_);
lean_ctor_set(v___x_564_, 1, v___x_552_);
v___x_565_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_564_);
lean_ctor_set(v___x_565_, 1, v___x_554_);
v___x_566_ = ((lean_object*)(l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__9));
v___x_567_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_567_, 0, v___x_565_);
lean_ctor_set(v___x_567_, 1, v___x_566_);
v___x_568_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_567_);
lean_ctor_set(v___x_568_, 1, v___x_543_);
v___x_569_ = lean_obj_once(&l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__10, &l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__10_once, _init_l_Std_Time_TimeZone_instReprZoneRules_repr___redArg___closed__10);
v___x_570_ = l_Option_repr___at___00Std_Time_TimeZone_instReprZoneRules_repr_spec__1(v_transitionRule_542_, v___x_546_);
v___x_571_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_571_, 0, v___x_569_);
lean_ctor_set(v___x_571_, 1, v___x_570_);
v___x_572_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_572_, 0, v___x_571_);
lean_ctor_set_uint8(v___x_572_, sizeof(void*)*1, v___x_549_);
v___x_573_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_573_, 0, v___x_568_);
lean_ctor_set(v___x_573_, 1, v___x_572_);
v___x_574_ = lean_obj_once(&l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27, &l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27_once, _init_l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__27);
v___x_575_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__28));
v___x_576_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_576_, 0, v___x_575_);
lean_ctor_set(v___x_576_, 1, v___x_573_);
v___x_577_ = ((lean_object*)(l_Std_Time_TimeZone_instReprLocalTimeType_repr___redArg___closed__29));
v___x_578_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_576_);
lean_ctor_set(v___x_578_, 1, v___x_577_);
v___x_579_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_574_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
v___x_580_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_580_, 0, v___x_579_);
lean_ctor_set_uint8(v___x_580_, sizeof(void*)*1, v___x_549_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr(lean_object* v_x_581_, lean_object* v_prec_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = l_Std_Time_TimeZone_instReprZoneRules_repr___redArg(v_x_581_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_instReprZoneRules_repr___boxed(lean_object* v_x_584_, lean_object* v_prec_585_){
_start:
{
lean_object* v_res_586_; 
v_res_586_ = l_Std_Time_TimeZone_instReprZoneRules_repr(v_x_584_, v_prec_585_);
lean_dec(v_prec_585_);
return v_res_586_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__1(void){
_start:
{
lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_591_ = lean_box(0);
v___x_592_ = ((lean_object*)(l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__0));
v___x_593_ = l_Std_Time_TimeZone_instInhabitedLocalTimeType_default;
v___x_594_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_594_, 0, v___x_593_);
lean_ctor_set(v___x_594_, 1, v___x_592_);
lean_ctor_set(v___x_594_, 2, v___x_591_);
return v___x_594_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedZoneRules_default(void){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__1, &l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__1_once, _init_l_Std_Time_TimeZone_instInhabitedZoneRules_default___closed__1);
return v___x_595_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_instInhabitedZoneRules(void){
_start:
{
lean_object* v___x_596_; 
v___x_596_ = l_Std_Time_TimeZone_instInhabitedZoneRules_default;
return v___x_596_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_timestamp(lean_object* v_t_597_){
_start:
{
lean_object* v_time_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_606_; 
v_time_598_ = lean_ctor_get(v_t_597_, 0);
v_isSharedCheck_606_ = !lean_is_exclusive(v_t_597_);
if (v_isSharedCheck_606_ == 0)
{
lean_object* v_unused_607_; 
v_unused_607_ = lean_ctor_get(v_t_597_, 1);
lean_dec(v_unused_607_);
v___x_600_ = v_t_597_;
v_isShared_601_ = v_isSharedCheck_606_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_time_598_);
lean_dec(v_t_597_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_606_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v___x_602_; lean_object* v___x_604_; 
v___x_602_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0, &l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0_once, _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0);
if (v_isShared_601_ == 0)
{
lean_ctor_set(v___x_600_, 1, v___x_602_);
v___x_604_ = v___x_600_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v_time_598_);
lean_ctor_set(v_reuseFailAlloc_605_, 1, v___x_602_);
v___x_604_ = v_reuseFailAlloc_605_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
return v___x_604_;
}
}
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___unboxed(lean_object* v_transition_608_){
_start:
{
lean_object* v_localTimeType_609_; lean_object* v_gmtOffset_610_; uint8_t v_isDst_611_; lean_object* v_abbreviation_612_; lean_object* v_identifier_613_; lean_struct_o_o_o_u8 v___s_614_; 
v_localTimeType_609_ = lean_ctor_get(v_transition_608_, 1);
v_gmtOffset_610_ = lean_ctor_get(v_localTimeType_609_, 0);
v_isDst_611_ = lean_ctor_get_uint8(v_localTimeType_609_, sizeof(void*)*3);
v_abbreviation_612_ = lean_ctor_get(v_localTimeType_609_, 1);
v_identifier_613_ = lean_ctor_get(v_localTimeType_609_, 2);
lean_inc_ref(v_abbreviation_612_);
lean_inc_ref(v_identifier_613_);
lean_inc(v_gmtOffset_610_);
v___s_614_.f0 = v_gmtOffset_610_;
v___s_614_.f1 = v_identifier_613_;
v___s_614_.f2 = v_abbreviation_612_;
v___s_614_.f3 = v_isDst_611_;
return v___s_614_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition(lean_object* v_transition_615_){
_start:
{
lean_struct_o_o_o_u8 v___r_616_; lean_object* v___f_617_; lean_object* v___f_618_; lean_object* v___f_619_; uint8_t v___f_620_; lean_object* v___y_621_; 
v___r_616_ = l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___unboxed(v_transition_615_);
v___f_617_ = v___r_616_.f0;
v___f_618_ = v___r_616_.f1;
v___f_619_ = v___r_616_.f2;
v___f_620_ = v___r_616_.f3;
v___y_621_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_621_, 0, v___f_617_);
lean_ctor_set(v___y_621_, 1, v___f_618_);
lean_ctor_set(v___y_621_, 2, v___f_619_);
lean_ctor_set_uint8(v___y_621_, sizeof(void*)*3, v___f_620_);
return v___y_621_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___unboxed___boxed(lean_object* v_transition_622_){
_start:
{
lean_struct_o_o_o_u8 v_res_623_; lean_object* v_r_624_; 
v_res_623_ = l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___unboxed(v_transition_622_);
lean_dec_ref(v_transition_622_);
v_r_624_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_624_, 0, v_res_623_.f0);
lean_ctor_set(v_r_624_, 1, v_res_623_.f1);
lean_ctor_set(v_r_624_, 2, v_res_623_.f2);
lean_ctor_set(v_r_624_, 3, lean_box(v_res_623_.f3));
return v_r_624_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition___boxed(lean_object* v_transition_625_){
_start:
{
lean_object* v_res_626_; 
v_res_626_ = l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition(v_transition_625_);
lean_dec_ref(v_transition_625_);
return v_res_626_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___usize(lean_object* v_value_627_, lean_object* v_as_628_, size_t v_j_629_){
_start:
{
lean_object* v_j_630_; size_t v___x_631_; uint8_t v___x_632_; 
v_j_630_ = lean_usize_to_nat(v_j_629_);
v___x_631_ = lean_array_size(v_as_628_);
v___x_632_ = lean_usize_dec_lt(v_j_629_, v___x_631_);
if (v___x_632_ == 0)
{
lean_object* v___x_633_; 
lean_dec(v_j_630_);
v___x_633_ = lean_box(0);
return v___x_633_;
}
else
{
lean_object* v___x_634_; lean_object* v_time_635_; uint8_t v___x_636_; 
v___x_634_ = lean_array_uget_borrowed(v_as_628_, v_j_629_);
v_time_635_ = lean_ctor_get(v___x_634_, 0);
v___x_636_ = lean_int_dec_lt(v_value_627_, v_time_635_);
if (v___x_636_ == 0)
{
size_t v___x_637_; size_t v___x_638_; 
lean_dec(v_j_630_);
v___x_637_ = ((size_t)1ULL);
v___x_638_ = lean_usize_add(v_j_629_, v___x_637_);
v_j_629_ = v___x_638_;
goto _start;
}
else
{
lean_object* v___x_640_; 
v___x_640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_640_, 0, v_j_630_);
return v___x_640_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0(lean_object* v_value_641_, lean_object* v_as_642_, lean_object* v_j_643_){
_start:
{
uint8_t v___x_644_; 
v___x_644_ = lean_is_scalar(v_j_643_);
if (v___x_644_ == 0)
{
lean_object* v___x_645_; uint8_t v___x_646_; 
v___x_645_ = lean_array_get_size(v_as_642_);
v___x_646_ = lean_nat_dec_lt(v_j_643_, v___x_645_);
if (v___x_646_ == 0)
{
lean_object* v___x_647_; 
lean_dec(v_j_643_);
v___x_647_ = lean_box(0);
return v___x_647_;
}
else
{
lean_object* v___x_648_; lean_object* v_time_649_; uint8_t v___x_650_; 
v___x_648_ = lean_array_fget_borrowed(v_as_642_, v_j_643_);
v_time_649_ = lean_ctor_get(v___x_648_, 0);
v___x_650_ = lean_int_dec_lt(v_value_641_, v_time_649_);
if (v___x_650_ == 0)
{
lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_651_ = lean_unsigned_to_nat(1u);
v___x_652_ = lean_nat_add(v_j_643_, v___x_651_);
lean_dec(v_j_643_);
v_j_643_ = v___x_652_;
goto _start;
}
else
{
lean_object* v___x_654_; 
v___x_654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_654_, 0, v_j_643_);
return v___x_654_;
}
}
}
else
{
size_t v___x_655_; lean_object* v___x_656_; 
v___x_655_ = lean_usize_of_nat(v_j_643_);
lean_dec(v_j_643_);
v___x_656_ = l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___usize(v_value_641_, v_as_642_, v___x_655_);
return v___x_656_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___usize___boxed(lean_object* v_value_657_, lean_object* v_as_658_, lean_object* v_j_659_){
_start:
{
size_t v_j_boxed_660_; lean_object* v_res_661_; 
v_j_boxed_660_ = lean_unbox_usize(v_j_659_);
lean_dec(v_j_659_);
v_res_661_ = l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___usize(v_value_657_, v_as_658_, v_j_boxed_660_);
lean_dec_ref(v_as_658_);
lean_dec(v_value_657_);
return v_res_661_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0___boxed(lean_object* v_value_662_, lean_object* v_as_663_, lean_object* v_j_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0(v_value_662_, v_as_663_, v_j_664_);
lean_dec_ref(v_as_663_);
lean_dec(v_value_662_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp(lean_object* v_transitions_666_, lean_object* v_timestamp_667_){
_start:
{
lean_object* v_second_668_; lean_object* v___x_669_; lean_object* v___x_670_; 
v_second_668_ = lean_ctor_get(v_timestamp_667_, 0);
v___x_669_ = lean_unsigned_to_nat(0u);
v___x_670_ = l_Array_findIdx_x3f_loop___at___00Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp_spec__0(v_second_668_, v_transitions_666_, v___x_669_);
if (lean_obj_tag(v___x_670_) == 0)
{
lean_object* v___x_671_; uint8_t v___x_672_; 
v___x_671_ = lean_array_get_size(v_transitions_666_);
v___x_672_ = lean_nat_dec_eq(v___x_671_, v___x_669_);
if (v___x_672_ == 0)
{
lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_673_ = lean_unsigned_to_nat(1u);
v___x_674_ = lean_nat_sub(v___x_671_, v___x_673_);
v___x_675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_675_, 0, v___x_674_);
return v___x_675_;
}
else
{
return v___x_670_;
}
}
else
{
lean_object* v_val_676_; lean_object* v___x_678_; uint8_t v_isShared_679_; uint8_t v_isSharedCheck_687_; 
v_val_676_ = lean_ctor_get(v___x_670_, 0);
v_isSharedCheck_687_ = !lean_is_exclusive(v___x_670_);
if (v_isSharedCheck_687_ == 0)
{
v___x_678_ = v___x_670_;
v_isShared_679_ = v_isSharedCheck_687_;
goto v_resetjp_677_;
}
else
{
lean_inc(v_val_676_);
lean_dec(v___x_670_);
v___x_678_ = lean_box(0);
v_isShared_679_ = v_isSharedCheck_687_;
goto v_resetjp_677_;
}
v_resetjp_677_:
{
uint8_t v___x_680_; 
v___x_680_ = lean_nat_dec_eq(v_val_676_, v___x_669_);
if (v___x_680_ == 0)
{
lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_684_; 
v___x_681_ = lean_unsigned_to_nat(1u);
v___x_682_ = lean_nat_sub(v_val_676_, v___x_681_);
lean_dec(v_val_676_);
if (v_isShared_679_ == 0)
{
lean_ctor_set(v___x_678_, 0, v___x_682_);
v___x_684_ = v___x_678_;
goto v_reusejp_683_;
}
else
{
lean_object* v_reuseFailAlloc_685_; 
v_reuseFailAlloc_685_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_685_, 0, v___x_682_);
v___x_684_ = v_reuseFailAlloc_685_;
goto v_reusejp_683_;
}
v_reusejp_683_:
{
return v___x_684_;
}
}
else
{
lean_object* v___x_686_; 
lean_del_object(v___x_678_);
lean_dec(v_val_676_);
v___x_686_ = lean_box(0);
return v___x_686_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp___boxed(lean_object* v_transitions_688_, lean_object* v_timestamp_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp(v_transitions_688_, v_timestamp_689_);
lean_dec_ref(v_timestamp_689_);
lean_dec_ref(v_transitions_688_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionForTimestamp(lean_object* v_transitions_691_, lean_object* v_timestamp_692_){
_start:
{
lean_object* v___x_693_; 
v___x_693_ = l_Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp(v_transitions_691_, v_timestamp_692_);
if (lean_obj_tag(v___x_693_) == 1)
{
lean_object* v_val_694_; lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_705_; 
v_val_694_ = lean_ctor_get(v___x_693_, 0);
v_isSharedCheck_705_ = !lean_is_exclusive(v___x_693_);
if (v_isSharedCheck_705_ == 0)
{
v___x_696_ = v___x_693_;
v_isShared_697_ = v_isSharedCheck_705_;
goto v_resetjp_695_;
}
else
{
lean_inc(v_val_694_);
lean_dec(v___x_693_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_705_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_698_; uint8_t v___x_699_; 
v___x_698_ = lean_array_get_size(v_transitions_691_);
v___x_699_ = lean_nat_dec_lt(v_val_694_, v___x_698_);
if (v___x_699_ == 0)
{
lean_object* v___x_700_; 
lean_del_object(v___x_696_);
lean_dec(v_val_694_);
v___x_700_ = lean_box(0);
return v___x_700_;
}
else
{
lean_object* v___x_701_; lean_object* v___x_703_; 
v___x_701_ = lean_array_fget_borrowed(v_transitions_691_, v_val_694_);
lean_dec(v_val_694_);
lean_inc(v___x_701_);
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 0, v___x_701_);
v___x_703_ = v___x_696_;
goto v_reusejp_702_;
}
else
{
lean_object* v_reuseFailAlloc_704_; 
v_reuseFailAlloc_704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_704_, 0, v___x_701_);
v___x_703_ = v_reuseFailAlloc_704_;
goto v_reusejp_702_;
}
v_reusejp_702_:
{
return v___x_703_;
}
}
}
}
else
{
lean_object* v___x_706_; 
lean_dec(v___x_693_);
v___x_706_ = lean_box(0);
return v___x_706_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_findTransitionForTimestamp___boxed(lean_object* v_transitions_707_, lean_object* v_timestamp_708_){
_start:
{
lean_object* v_res_709_; 
v_res_709_ = l_Std_Time_TimeZone_Transition_findTransitionForTimestamp(v_transitions_707_, v_timestamp_708_);
lean_dec_ref(v_timestamp_708_);
lean_dec_ref(v_transitions_707_);
return v_res_709_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_timezoneAt(lean_object* v_transitions_713_, lean_object* v_tm_714_){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = l_Std_Time_TimeZone_Transition_findTransitionForTimestamp(v_transitions_713_, v_tm_714_);
if (lean_obj_tag(v___x_715_) == 1)
{
lean_object* v_val_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_724_; 
v_val_716_ = lean_ctor_get(v___x_715_, 0);
v_isSharedCheck_724_ = !lean_is_exclusive(v___x_715_);
if (v_isSharedCheck_724_ == 0)
{
v___x_718_ = v___x_715_;
v_isShared_719_ = v_isSharedCheck_724_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_val_716_);
lean_dec(v___x_715_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_724_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_720_; lean_object* v___x_722_; 
v___x_720_ = l_Std_Time_TimeZone_Transition_createTimeZoneFromTransition(v_val_716_);
lean_dec(v_val_716_);
if (v_isShared_719_ == 0)
{
lean_ctor_set(v___x_718_, 0, v___x_720_);
v___x_722_ = v___x_718_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_720_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
else
{
lean_object* v___x_725_; 
lean_dec(v___x_715_);
v___x_725_ = ((lean_object*)(l_Std_Time_TimeZone_Transition_timezoneAt___closed__1));
return v___x_725_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_Transition_timezoneAt___boxed(lean_object* v_transitions_726_, lean_object* v_tm_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Std_Time_TimeZone_Transition_timezoneAt(v_transitions_726_, v_tm_727_);
lean_dec_ref(v_tm_727_);
lean_dec_ref(v_transitions_726_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Int_cast___at___00__private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds_spec__0(lean_object* v_a_729_){
_start:
{
lean_object* v___x_730_; 
v___x_730_ = l_Rat_ofInt(v_a_729_);
return v___x_730_;
}
}
static lean_object* _init_l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0(void){
_start:
{
lean_object* v___x_731_; lean_object* v___x_732_; 
v___x_731_ = lean_unsigned_to_nat(86400u);
v___x_732_ = lean_nat_to_int(v___x_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds(lean_object* v_rule_733_, lean_object* v_year_734_, lean_object* v_wallOffset_735_){
_start:
{
lean_object* v_spec_736_; lean_object* v_time_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v_spec_736_ = lean_ctor_get(v_rule_733_, 0);
lean_inc_ref(v_spec_736_);
v_time_737_ = lean_ctor_get(v_rule_733_, 1);
lean_inc(v_time_737_);
lean_dec_ref(v_rule_733_);
v___x_738_ = l_Std_Time_TimeZone_TransitionSpec_toEpochDay(v_spec_736_, v_year_734_);
v___x_739_ = lean_obj_once(&l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0, &l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0_once, _init_l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0);
v___x_740_ = lean_int_mul(v___x_738_, v___x_739_);
lean_dec(v___x_738_);
v___x_741_ = lean_int_add(v___x_740_, v_time_737_);
lean_dec(v_time_737_);
lean_dec(v___x_740_);
v___x_742_ = lean_int_sub(v___x_741_, v_wallOffset_735_);
lean_dec(v___x_741_);
return v___x_742_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___boxed(lean_object* v_rule_743_, lean_object* v_year_744_, lean_object* v_wallOffset_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds(v_rule_743_, v_year_744_, v_wallOffset_745_);
lean_dec(v_wallOffset_745_);
return v_res_746_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_RecurringRule_timezoneAt___unboxed(lean_object* v_rule_747_, lean_object* v_tm_748_){
_start:
{
lean_object* v_stdName_749_; lean_object* v_stdOffset_750_; lean_object* v_dst_751_; uint8_t v___x_752_; 
v_stdName_749_ = lean_ctor_get(v_rule_747_, 0);
lean_inc_ref(v_stdName_749_);
v_stdOffset_750_ = lean_ctor_get(v_rule_747_, 1);
lean_inc(v_stdOffset_750_);
v_dst_751_ = lean_ctor_get(v_rule_747_, 2);
lean_inc(v_dst_751_);
lean_dec_ref(v_rule_747_);
v___x_752_ = 0;
if (lean_obj_tag(v_dst_751_) == 1)
{
lean_object* v_val_753_; lean_object* v_name_754_; lean_object* v_offset_755_; lean_object* v_start_756_; lean_object* v_end___757_; uint8_t v___x_758_; 
v_val_753_ = lean_ctor_get(v_dst_751_, 0);
lean_inc(v_val_753_);
lean_dec_ref_known(v_dst_751_, 1);
v_name_754_ = lean_ctor_get(v_val_753_, 0);
lean_inc_ref(v_name_754_);
v_offset_755_ = lean_ctor_get(v_val_753_, 1);
lean_inc(v_offset_755_);
v_start_756_ = lean_ctor_get(v_val_753_, 2);
lean_inc(v_start_756_);
v_end___757_ = lean_ctor_get(v_val_753_, 3);
lean_inc(v_end___757_);
lean_dec(v_val_753_);
v___x_758_ = 1;
if (lean_obj_tag(v_start_756_) == 1)
{
if (lean_obj_tag(v_end___757_) == 1)
{
lean_object* v_val_759_; lean_object* v_val_760_; lean_object* v_second_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v_year_765_; lean_object* v_dstStart_766_; lean_object* v_dstEnd_767_; uint8_t v___x_768_; 
v_val_759_ = lean_ctor_get(v_start_756_, 0);
lean_inc(v_val_759_);
lean_dec_ref_known(v_start_756_, 1);
v_val_760_ = lean_ctor_get(v_end___757_, 0);
lean_inc(v_val_760_);
lean_dec_ref_known(v_end___757_, 1);
v_second_761_ = lean_ctor_get(v_tm_748_, 0);
v___x_762_ = lean_obj_once(&l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0, &l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0_once, _init_l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds___closed__0);
v___x_763_ = lean_int_ediv(v_second_761_, v___x_762_);
v___x_764_ = l_Std_Time_PlainDate_ofEpochDay(v___x_763_);
lean_dec(v___x_763_);
v_year_765_ = lean_ctor_get(v___x_764_, 0);
lean_inc_n(v_year_765_, 2);
lean_dec_ref(v___x_764_);
v_dstStart_766_ = l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds(v_val_759_, v_year_765_, v_stdOffset_750_);
v_dstEnd_767_ = l___private_Std_Time_Zoned_ZoneRules_0__Std_Time_TimeZone_RecurringRule_transitionUtcSeconds(v_val_760_, v_year_765_, v_offset_755_);
v___x_768_ = lean_int_dec_le(v_dstStart_766_, v_dstEnd_767_);
if (v___x_768_ == 0)
{
uint8_t v___x_769_; 
v___x_769_ = lean_int_dec_lt(v_second_761_, v_dstEnd_767_);
lean_dec(v_dstEnd_767_);
if (v___x_769_ == 0)
{
uint8_t v___x_770_; 
v___x_770_ = lean_int_dec_le(v_dstStart_766_, v_second_761_);
lean_dec(v_dstStart_766_);
if (v___x_770_ == 0)
{
lean_struct_o_o_o_u8 v___s_771_; 
lean_dec(v_offset_755_);
lean_dec_ref(v_name_754_);
lean_inc_ref(v_stdName_749_);
v___s_771_.f0 = v_stdOffset_750_;
v___s_771_.f1 = v_stdName_749_;
v___s_771_.f2 = v_stdName_749_;
v___s_771_.f3 = v___x_752_;
return v___s_771_;
}
else
{
lean_struct_o_o_o_u8 v___s_772_; 
lean_dec(v_stdOffset_750_);
lean_dec_ref(v_stdName_749_);
lean_inc_ref(v_name_754_);
v___s_772_.f0 = v_offset_755_;
v___s_772_.f1 = v_name_754_;
v___s_772_.f2 = v_name_754_;
v___s_772_.f3 = v___x_758_;
return v___s_772_;
}
}
else
{
lean_struct_o_o_o_u8 v___s_773_; 
lean_dec(v_dstStart_766_);
lean_dec(v_stdOffset_750_);
lean_dec_ref(v_stdName_749_);
lean_inc_ref(v_name_754_);
v___s_773_.f0 = v_offset_755_;
v___s_773_.f1 = v_name_754_;
v___s_773_.f2 = v_name_754_;
v___s_773_.f3 = v___x_758_;
return v___s_773_;
}
}
else
{
uint8_t v___x_774_; 
v___x_774_ = lean_int_dec_le(v_dstStart_766_, v_second_761_);
lean_dec(v_dstStart_766_);
if (v___x_774_ == 0)
{
lean_struct_o_o_o_u8 v___s_775_; 
lean_dec(v_dstEnd_767_);
lean_dec(v_offset_755_);
lean_dec_ref(v_name_754_);
lean_inc_ref(v_stdName_749_);
v___s_775_.f0 = v_stdOffset_750_;
v___s_775_.f1 = v_stdName_749_;
v___s_775_.f2 = v_stdName_749_;
v___s_775_.f3 = v___x_752_;
return v___s_775_;
}
else
{
uint8_t v___x_776_; 
v___x_776_ = lean_int_dec_lt(v_second_761_, v_dstEnd_767_);
lean_dec(v_dstEnd_767_);
if (v___x_776_ == 0)
{
lean_struct_o_o_o_u8 v___s_777_; 
lean_dec(v_offset_755_);
lean_dec_ref(v_name_754_);
lean_inc_ref(v_stdName_749_);
v___s_777_.f0 = v_stdOffset_750_;
v___s_777_.f1 = v_stdName_749_;
v___s_777_.f2 = v_stdName_749_;
v___s_777_.f3 = v___x_752_;
return v___s_777_;
}
else
{
lean_struct_o_o_o_u8 v___s_778_; 
lean_dec(v_stdOffset_750_);
lean_dec_ref(v_stdName_749_);
lean_inc_ref(v_name_754_);
v___s_778_.f0 = v_offset_755_;
v___s_778_.f1 = v_name_754_;
v___s_778_.f2 = v_name_754_;
v___s_778_.f3 = v___x_758_;
return v___s_778_;
}
}
}
}
else
{
lean_struct_o_o_o_u8 v___s_779_; 
lean_dec_ref_known(v_start_756_, 1);
lean_dec(v_end___757_);
lean_dec(v_offset_755_);
lean_dec_ref(v_name_754_);
lean_inc_ref(v_stdName_749_);
v___s_779_.f0 = v_stdOffset_750_;
v___s_779_.f1 = v_stdName_749_;
v___s_779_.f2 = v_stdName_749_;
v___s_779_.f3 = v___x_752_;
return v___s_779_;
}
}
else
{
lean_struct_o_o_o_u8 v___s_780_; 
lean_dec(v_end___757_);
lean_dec(v_start_756_);
lean_dec(v_offset_755_);
lean_dec_ref(v_name_754_);
lean_inc_ref(v_stdName_749_);
v___s_780_.f0 = v_stdOffset_750_;
v___s_780_.f1 = v_stdName_749_;
v___s_780_.f2 = v_stdName_749_;
v___s_780_.f3 = v___x_752_;
return v___s_780_;
}
}
else
{
lean_struct_o_o_o_u8 v___s_781_; 
lean_dec(v_dst_751_);
lean_inc_ref(v_stdName_749_);
v___s_781_.f0 = v_stdOffset_750_;
v___s_781_.f1 = v_stdName_749_;
v___s_781_.f2 = v_stdName_749_;
v___s_781_.f3 = v___x_752_;
return v___s_781_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_RecurringRule_timezoneAt(lean_object* v_rule_782_, lean_object* v_tm_783_){
_start:
{
lean_struct_o_o_o_u8 v___r_784_; lean_object* v___f_785_; lean_object* v___f_786_; lean_object* v___f_787_; uint8_t v___f_788_; lean_object* v___y_789_; 
v___r_784_ = l_Std_Time_TimeZone_RecurringRule_timezoneAt___unboxed(v_rule_782_, v_tm_783_);
v___f_785_ = v___r_784_.f0;
v___f_786_ = v___r_784_.f1;
v___f_787_ = v___r_784_.f2;
v___f_788_ = v___r_784_.f3;
v___y_789_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_789_, 0, v___f_785_);
lean_ctor_set(v___y_789_, 1, v___f_786_);
lean_ctor_set(v___y_789_, 2, v___f_787_);
lean_ctor_set_uint8(v___y_789_, sizeof(void*)*3, v___f_788_);
return v___y_789_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_RecurringRule_timezoneAt___unboxed___boxed(lean_object* v_rule_790_, lean_object* v_tm_791_){
_start:
{
lean_struct_o_o_o_u8 v_res_792_; lean_object* v_r_793_; 
v_res_792_ = l_Std_Time_TimeZone_RecurringRule_timezoneAt___unboxed(v_rule_790_, v_tm_791_);
lean_dec_ref(v_tm_791_);
v_r_793_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_793_, 0, v_res_792_.f0);
lean_ctor_set(v_r_793_, 1, v_res_792_.f1);
lean_ctor_set(v_r_793_, 2, v_res_792_.f2);
lean_ctor_set(v_r_793_, 3, lean_box(v_res_792_.f3));
return v_r_793_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_RecurringRule_timezoneAt___boxed(lean_object* v_rule_794_, lean_object* v_tm_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l_Std_Time_TimeZone_RecurringRule_timezoneAt(v_rule_794_, v_tm_795_);
lean_dec_ref(v_tm_795_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___lam__0(lean_object* v_second_797_, lean_object* v_00___798_){
_start:
{
uint8_t v___x_799_; lean_object* v___x_800_; 
v___x_799_ = 1;
v___x_800_ = l_Std_Time_TimeZone_Offset_toIsoString(v_second_797_, v___x_799_);
return v___x_800_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o_o_o l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___unboxed(lean_object* v_second_803_, lean_object* v_identifier_804_, lean_object* v_abbreviation_805_){
_start:
{
uint8_t v___x_806_; uint8_t v___y_808_; uint8_t v___y_809_; lean_object* v___y_810_; lean_object* v___y_811_; lean_object* v___y_816_; 
v___x_806_ = 0;
if (lean_obj_tag(v_abbreviation_805_) == 0)
{
lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_822_ = lean_box(0);
lean_inc(v_second_803_);
v___x_823_ = l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___lam__0(v_second_803_, v___x_822_);
v___y_816_ = v___x_823_;
goto v___jp_815_;
}
else
{
lean_object* v_val_824_; 
v_val_824_ = lean_ctor_get(v_abbreviation_805_, 0);
lean_inc(v_val_824_);
lean_dec_ref_known(v_abbreviation_805_, 1);
v___y_816_ = v_val_824_;
goto v___jp_815_;
}
v___jp_807_:
{
lean_object* v___x_812_; lean_object* v___x_813_; lean_struct_o_u8_o_u8_u8_o_o_o v___s_814_; 
v___x_812_ = ((lean_object*)(l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___closed__0));
v___x_813_ = lean_box(0);
v___s_814_.f0 = v_second_803_;
v___s_814_.f1 = v___x_806_;
v___s_814_.f2 = v___y_810_;
v___s_814_.f3 = v___y_809_;
v___s_814_.f4 = v___y_808_;
v___s_814_.f5 = v___y_811_;
v___s_814_.f6 = v___x_812_;
v___s_814_.f7 = v___x_813_;
return v___s_814_;
}
v___jp_815_:
{
uint8_t v___x_817_; uint8_t v___x_818_; 
v___x_817_ = 1;
v___x_818_ = 0;
if (lean_obj_tag(v_identifier_804_) == 0)
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = lean_box(0);
lean_inc(v_second_803_);
v___x_820_ = l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___lam__0(v_second_803_, v___x_819_);
v___y_808_ = v___x_818_;
v___y_809_ = v___x_817_;
v___y_810_ = v___y_816_;
v___y_811_ = v___x_820_;
goto v___jp_807_;
}
else
{
lean_object* v_val_821_; 
v_val_821_ = lean_ctor_get(v_identifier_804_, 0);
lean_inc(v_val_821_);
lean_dec_ref_known(v_identifier_804_, 1);
v___y_808_ = v___x_818_;
v___y_809_ = v___x_817_;
v___y_810_ = v___y_816_;
v___y_811_ = v_val_821_;
goto v___jp_807_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone(lean_object* v_second_825_, lean_object* v_identifier_826_, lean_object* v_abbreviation_827_){
_start:
{
lean_struct_o_u8_o_u8_u8_o_o_o v___r_828_; lean_object* v___f_829_; lean_object* v___f_830_; lean_object* v___f_831_; uint8_t v___f_832_; lean_object* v___f_833_; uint8_t v___f_834_; uint8_t v___f_835_; lean_object* v___f_836_; lean_object* v___y_837_; lean_object* v___y_838_; 
v___r_828_ = l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___unboxed(v_second_825_, v_identifier_826_, v_abbreviation_827_);
v___f_829_ = v___r_828_.f6;
v___f_830_ = v___r_828_.f7;
v___f_831_ = v___r_828_.f0;
v___f_832_ = v___r_828_.f1;
v___f_833_ = v___r_828_.f2;
v___f_834_ = v___r_828_.f3;
v___f_835_ = v___r_828_.f4;
v___f_836_ = v___r_828_.f5;
v___y_837_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___y_837_, 0, v___f_831_);
lean_ctor_set(v___y_837_, 1, v___f_833_);
lean_ctor_set(v___y_837_, 2, v___f_836_);
lean_ctor_set_uint8(v___y_837_, sizeof(void*)*3, v___f_832_);
lean_ctor_set_uint8(v___y_837_, sizeof(void*)*3 + 1, v___f_834_);
lean_ctor_set_uint8(v___y_837_, sizeof(void*)*3 + 2, v___f_835_);
v___y_838_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_838_, 0, v___y_837_);
lean_ctor_set(v___y_838_, 1, v___f_829_);
lean_ctor_set(v___y_838_, 2, v___f_830_);
return v___y_838_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___unboxed___boxed(lean_object* v_second_839_, lean_object* v_identifier_840_, lean_object* v_abbreviation_841_){
_start:
{
lean_struct_o_u8_o_u8_u8_o_o_o v_res_842_; lean_object* v_r_843_; 
v_res_842_ = l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___unboxed(v_second_839_, v_identifier_840_, v_abbreviation_841_);
v_r_843_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_r_843_, 0, v_res_842_.f0);
lean_ctor_set(v_r_843_, 1, lean_box(v_res_842_.f1));
lean_ctor_set(v_r_843_, 2, v_res_842_.f2);
lean_ctor_set(v_r_843_, 3, lean_box(v_res_842_.f3));
lean_ctor_set(v_r_843_, 4, lean_box(v_res_842_.f4));
lean_ctor_set(v_r_843_, 5, v_res_842_.f5);
lean_ctor_set(v_r_843_, 6, v_res_842_.f6);
lean_ctor_set(v_r_843_, 7, v_res_842_.f7);
return v_r_843_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_ZoneRules_UTC___closed__0(void){
_start:
{
lean_object* v___x_844_; lean_object* v___x_845_; 
v___x_844_ = lean_unsigned_to_nat(0u);
v___x_845_ = lean_nat_to_int(v___x_844_);
return v___x_845_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_ZoneRules_UTC___closed__3(void){
_start:
{
lean_object* v___x_849_; lean_object* v___x_850_; lean_object* v___x_851_; 
v___x_849_ = ((lean_object*)(l_Std_Time_TimeZone_ZoneRules_UTC___closed__2));
v___x_850_ = lean_obj_once(&l_Std_Time_TimeZone_ZoneRules_UTC___closed__0, &l_Std_Time_TimeZone_ZoneRules_UTC___closed__0_once, _init_l_Std_Time_TimeZone_ZoneRules_UTC___closed__0);
v___x_851_ = l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone(v___x_850_, v___x_849_, v___x_849_);
return v___x_851_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_ZoneRules_UTC(void){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = lean_obj_once(&l_Std_Time_TimeZone_ZoneRules_UTC___closed__3, &l_Std_Time_TimeZone_ZoneRules_UTC___closed__3_once, _init_l_Std_Time_TimeZone_ZoneRules_UTC___closed__3);
return v___x_852_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___unboxed(lean_object* v_zr_853_, lean_object* v_timestamp_854_){
_start:
{
lean_object* v_initialLocalTimeType_855_; lean_object* v_transitions_856_; lean_object* v_transitionRule_857_; lean_object* v___x_858_; 
v_initialLocalTimeType_855_ = lean_ctor_get(v_zr_853_, 0);
lean_inc_ref(v_initialLocalTimeType_855_);
v_transitions_856_ = lean_ctor_get(v_zr_853_, 1);
lean_inc_ref(v_transitions_856_);
v_transitionRule_857_ = lean_ctor_get(v_zr_853_, 2);
lean_inc(v_transitionRule_857_);
lean_dec_ref(v_zr_853_);
v___x_858_ = l_Std_Time_TimeZone_Transition_findTransitionIndexForTimestamp(v_transitions_856_, v_timestamp_854_);
if (lean_obj_tag(v___x_858_) == 1)
{
lean_object* v_val_859_; lean_object* v___x_860_; uint8_t v___x_861_; 
v_val_859_ = lean_ctor_get(v___x_858_, 0);
lean_inc(v_val_859_);
lean_dec_ref_known(v___x_858_, 1);
v___x_860_ = lean_array_get_size(v_transitions_856_);
v___x_861_ = lean_nat_dec_lt(v_val_859_, v___x_860_);
if (v___x_861_ == 0)
{
lean_object* v___f_862_; uint8_t v___f_863_; lean_object* v___f_864_; uint8_t v___f_865_; uint8_t v___f_866_; lean_object* v___f_867_; lean_struct_o_u8_o_u8_u8_o v___s_868_; 
lean_dec(v_val_859_);
lean_dec(v_transitionRule_857_);
lean_dec_ref(v_transitions_856_);
v___f_862_ = lean_ctor_get(v_initialLocalTimeType_855_, 0);
lean_inc(v___f_862_);
v___f_863_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3);
v___f_864_ = lean_ctor_get(v_initialLocalTimeType_855_, 1);
lean_inc_ref(v___f_864_);
v___f_865_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3 + 1);
v___f_866_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3 + 2);
v___f_867_ = lean_ctor_get(v_initialLocalTimeType_855_, 2);
lean_inc_ref(v___f_867_);
lean_dec_ref(v_initialLocalTimeType_855_);
v___s_868_.f0 = v___f_862_;
v___s_868_.f1 = v___f_863_;
v___s_868_.f2 = v___f_864_;
v___s_868_.f3 = v___f_865_;
v___s_868_.f4 = v___f_866_;
v___s_868_.f5 = v___f_867_;
return v___s_868_;
}
else
{
lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; uint8_t v___x_872_; 
lean_dec_ref(v_initialLocalTimeType_855_);
v___x_869_ = lean_array_fget(v_transitions_856_, v_val_859_);
lean_dec_ref(v_transitions_856_);
v___x_870_ = lean_unsigned_to_nat(1u);
v___x_871_ = lean_nat_add(v_val_859_, v___x_870_);
lean_dec(v_val_859_);
v___x_872_ = lean_nat_dec_eq(v___x_871_, v___x_860_);
lean_dec(v___x_871_);
if (v___x_872_ == 0)
{
lean_object* v_localTimeType_873_; lean_object* v___f_874_; uint8_t v___f_875_; lean_object* v___f_876_; uint8_t v___f_877_; uint8_t v___f_878_; lean_object* v___f_879_; lean_struct_o_u8_o_u8_u8_o v___s_880_; 
lean_dec(v_transitionRule_857_);
v_localTimeType_873_ = lean_ctor_get(v___x_869_, 1);
lean_inc_ref(v_localTimeType_873_);
lean_dec(v___x_869_);
v___f_874_ = lean_ctor_get(v_localTimeType_873_, 0);
lean_inc(v___f_874_);
v___f_875_ = lean_ctor_get_uint8(v_localTimeType_873_, sizeof(void*)*3);
v___f_876_ = lean_ctor_get(v_localTimeType_873_, 1);
lean_inc_ref(v___f_876_);
v___f_877_ = lean_ctor_get_uint8(v_localTimeType_873_, sizeof(void*)*3 + 1);
v___f_878_ = lean_ctor_get_uint8(v_localTimeType_873_, sizeof(void*)*3 + 2);
v___f_879_ = lean_ctor_get(v_localTimeType_873_, 2);
lean_inc_ref(v___f_879_);
lean_dec_ref(v_localTimeType_873_);
v___s_880_.f0 = v___f_874_;
v___s_880_.f1 = v___f_875_;
v___s_880_.f2 = v___f_876_;
v___s_880_.f3 = v___f_877_;
v___s_880_.f4 = v___f_878_;
v___s_880_.f5 = v___f_879_;
return v___s_880_;
}
else
{
if (lean_obj_tag(v_transitionRule_857_) == 1)
{
lean_object* v_val_881_; lean_object* v_localTimeType_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___f_885_; uint8_t v___f_886_; lean_object* v___f_887_; uint8_t v___f_888_; uint8_t v___f_889_; lean_object* v___f_890_; lean_struct_o_u8_o_u8_u8_o v___s_891_; 
v_val_881_ = lean_ctor_get(v_transitionRule_857_, 0);
lean_inc(v_val_881_);
lean_dec_ref_known(v_transitionRule_857_, 1);
v_localTimeType_882_ = lean_ctor_get(v___x_869_, 1);
lean_inc_ref(v_localTimeType_882_);
lean_dec(v___x_869_);
v___x_883_ = l_Std_Time_TimeZone_RecurringRule_timezoneAt(v_val_881_, v_timestamp_854_);
v___x_884_ = l_Std_Time_TimeZone_LocalTimeType_applyRule(v_localTimeType_882_, v___x_883_);
lean_dec_ref(v___x_883_);
v___f_885_ = lean_ctor_get(v___x_884_, 0);
lean_inc(v___f_885_);
v___f_886_ = lean_ctor_get_uint8(v___x_884_, sizeof(void*)*3);
v___f_887_ = lean_ctor_get(v___x_884_, 1);
lean_inc_ref(v___f_887_);
v___f_888_ = lean_ctor_get_uint8(v___x_884_, sizeof(void*)*3 + 1);
v___f_889_ = lean_ctor_get_uint8(v___x_884_, sizeof(void*)*3 + 2);
v___f_890_ = lean_ctor_get(v___x_884_, 2);
lean_inc_ref(v___f_890_);
lean_dec_ref(v___x_884_);
v___s_891_.f0 = v___f_885_;
v___s_891_.f1 = v___f_886_;
v___s_891_.f2 = v___f_887_;
v___s_891_.f3 = v___f_888_;
v___s_891_.f4 = v___f_889_;
v___s_891_.f5 = v___f_890_;
return v___s_891_;
}
else
{
lean_object* v_localTimeType_892_; lean_object* v___f_893_; uint8_t v___f_894_; lean_object* v___f_895_; uint8_t v___f_896_; uint8_t v___f_897_; lean_object* v___f_898_; lean_struct_o_u8_o_u8_u8_o v___s_899_; 
lean_dec(v_transitionRule_857_);
v_localTimeType_892_ = lean_ctor_get(v___x_869_, 1);
lean_inc_ref(v_localTimeType_892_);
lean_dec(v___x_869_);
v___f_893_ = lean_ctor_get(v_localTimeType_892_, 0);
lean_inc(v___f_893_);
v___f_894_ = lean_ctor_get_uint8(v_localTimeType_892_, sizeof(void*)*3);
v___f_895_ = lean_ctor_get(v_localTimeType_892_, 1);
lean_inc_ref(v___f_895_);
v___f_896_ = lean_ctor_get_uint8(v_localTimeType_892_, sizeof(void*)*3 + 1);
v___f_897_ = lean_ctor_get_uint8(v_localTimeType_892_, sizeof(void*)*3 + 2);
v___f_898_ = lean_ctor_get(v_localTimeType_892_, 2);
lean_inc_ref(v___f_898_);
lean_dec_ref(v_localTimeType_892_);
v___s_899_.f0 = v___f_893_;
v___s_899_.f1 = v___f_894_;
v___s_899_.f2 = v___f_895_;
v___s_899_.f3 = v___f_896_;
v___s_899_.f4 = v___f_897_;
v___s_899_.f5 = v___f_898_;
return v___s_899_;
}
}
}
}
else
{
lean_object* v___x_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
lean_dec(v___x_858_);
v___x_900_ = lean_array_get_size(v_transitions_856_);
lean_dec_ref(v_transitions_856_);
v___x_901_ = lean_unsigned_to_nat(0u);
v___x_902_ = lean_nat_dec_eq(v___x_900_, v___x_901_);
if (v___x_902_ == 1)
{
if (lean_obj_tag(v_transitionRule_857_) == 1)
{
lean_object* v_val_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___f_906_; uint8_t v___f_907_; lean_object* v___f_908_; uint8_t v___f_909_; uint8_t v___f_910_; lean_object* v___f_911_; lean_struct_o_u8_o_u8_u8_o v___s_912_; 
v_val_903_ = lean_ctor_get(v_transitionRule_857_, 0);
lean_inc(v_val_903_);
lean_dec_ref_known(v_transitionRule_857_, 1);
v___x_904_ = l_Std_Time_TimeZone_RecurringRule_timezoneAt(v_val_903_, v_timestamp_854_);
v___x_905_ = l_Std_Time_TimeZone_LocalTimeType_applyRule(v_initialLocalTimeType_855_, v___x_904_);
lean_dec_ref(v___x_904_);
v___f_906_ = lean_ctor_get(v___x_905_, 0);
lean_inc(v___f_906_);
v___f_907_ = lean_ctor_get_uint8(v___x_905_, sizeof(void*)*3);
v___f_908_ = lean_ctor_get(v___x_905_, 1);
lean_inc_ref(v___f_908_);
v___f_909_ = lean_ctor_get_uint8(v___x_905_, sizeof(void*)*3 + 1);
v___f_910_ = lean_ctor_get_uint8(v___x_905_, sizeof(void*)*3 + 2);
v___f_911_ = lean_ctor_get(v___x_905_, 2);
lean_inc_ref(v___f_911_);
lean_dec_ref(v___x_905_);
v___s_912_.f0 = v___f_906_;
v___s_912_.f1 = v___f_907_;
v___s_912_.f2 = v___f_908_;
v___s_912_.f3 = v___f_909_;
v___s_912_.f4 = v___f_910_;
v___s_912_.f5 = v___f_911_;
return v___s_912_;
}
else
{
lean_object* v___f_913_; uint8_t v___f_914_; lean_object* v___f_915_; uint8_t v___f_916_; uint8_t v___f_917_; lean_object* v___f_918_; lean_struct_o_u8_o_u8_u8_o v___s_919_; 
lean_dec(v_transitionRule_857_);
v___f_913_ = lean_ctor_get(v_initialLocalTimeType_855_, 0);
lean_inc(v___f_913_);
v___f_914_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3);
v___f_915_ = lean_ctor_get(v_initialLocalTimeType_855_, 1);
lean_inc_ref(v___f_915_);
v___f_916_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3 + 1);
v___f_917_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3 + 2);
v___f_918_ = lean_ctor_get(v_initialLocalTimeType_855_, 2);
lean_inc_ref(v___f_918_);
lean_dec_ref(v_initialLocalTimeType_855_);
v___s_919_.f0 = v___f_913_;
v___s_919_.f1 = v___f_914_;
v___s_919_.f2 = v___f_915_;
v___s_919_.f3 = v___f_916_;
v___s_919_.f4 = v___f_917_;
v___s_919_.f5 = v___f_918_;
return v___s_919_;
}
}
else
{
lean_object* v___f_920_; uint8_t v___f_921_; lean_object* v___f_922_; uint8_t v___f_923_; uint8_t v___f_924_; lean_object* v___f_925_; lean_struct_o_u8_o_u8_u8_o v___s_926_; 
lean_dec(v_transitionRule_857_);
v___f_920_ = lean_ctor_get(v_initialLocalTimeType_855_, 0);
lean_inc(v___f_920_);
v___f_921_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3);
v___f_922_ = lean_ctor_get(v_initialLocalTimeType_855_, 1);
lean_inc_ref(v___f_922_);
v___f_923_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3 + 1);
v___f_924_ = lean_ctor_get_uint8(v_initialLocalTimeType_855_, sizeof(void*)*3 + 2);
v___f_925_ = lean_ctor_get(v_initialLocalTimeType_855_, 2);
lean_inc_ref(v___f_925_);
lean_dec_ref(v_initialLocalTimeType_855_);
v___s_926_.f0 = v___f_920_;
v___s_926_.f1 = v___f_921_;
v___s_926_.f2 = v___f_922_;
v___s_926_.f3 = v___f_923_;
v___s_926_.f4 = v___f_924_;
v___s_926_.f5 = v___f_925_;
return v___s_926_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(lean_object* v_zr_927_, lean_object* v_timestamp_928_){
_start:
{
lean_struct_o_u8_o_u8_u8_o v___r_929_; lean_object* v___f_930_; uint8_t v___f_931_; lean_object* v___f_932_; uint8_t v___f_933_; uint8_t v___f_934_; lean_object* v___f_935_; lean_object* v___y_936_; 
v___r_929_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___unboxed(v_zr_927_, v_timestamp_928_);
v___f_930_ = v___r_929_.f0;
v___f_931_ = v___r_929_.f1;
v___f_932_ = v___r_929_.f2;
v___f_933_ = v___r_929_.f3;
v___f_934_ = v___r_929_.f4;
v___f_935_ = v___r_929_.f5;
v___y_936_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___y_936_, 0, v___f_930_);
lean_ctor_set(v___y_936_, 1, v___f_932_);
lean_ctor_set(v___y_936_, 2, v___f_935_);
lean_ctor_set_uint8(v___y_936_, sizeof(void*)*3, v___f_931_);
lean_ctor_set_uint8(v___y_936_, sizeof(void*)*3 + 1, v___f_933_);
lean_ctor_set_uint8(v___y_936_, sizeof(void*)*3 + 2, v___f_934_);
return v___y_936_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___unboxed___boxed(lean_object* v_zr_937_, lean_object* v_timestamp_938_){
_start:
{
lean_struct_o_u8_o_u8_u8_o v_res_939_; lean_object* v_r_940_; 
v_res_939_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___unboxed(v_zr_937_, v_timestamp_938_);
lean_dec_ref(v_timestamp_938_);
v_r_940_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_940_, 0, v_res_939_.f0);
lean_ctor_set(v_r_940_, 1, lean_box(v_res_939_.f1));
lean_ctor_set(v_r_940_, 2, v_res_939_.f2);
lean_ctor_set(v_r_940_, 3, lean_box(v_res_939_.f3));
lean_ctor_set(v_r_940_, 4, lean_box(v_res_939_.f4));
lean_ctor_set(v_r_940_, 5, v_res_939_.f5);
return v_r_940_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp___boxed(lean_object* v_zr_941_, lean_object* v_timestamp_942_){
_start:
{
lean_object* v_res_943_; 
v_res_943_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(v_zr_941_, v_timestamp_942_);
lean_dec_ref(v_timestamp_942_);
return v_res_943_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0(void){
_start:
{
lean_object* v___x_944_; lean_object* v___x_945_; 
v___x_944_ = lean_unsigned_to_nat(1000000000u);
v___x_945_ = lean_nat_to_int(v___x_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat(lean_object* v_wallTime_946_, lean_object* v_as_947_, size_t v_sz_948_, size_t v_i_949_, lean_object* v_fst_950_, lean_object* v_snd_951_){
_start:
{
uint8_t v___x_952_; 
v___x_952_ = lean_usize_dec_lt(v_i_949_, v_sz_948_);
if (v___x_952_ == 0)
{
lean_object* v___s_953_; 
v___s_953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_953_, 0, v_fst_950_);
lean_ctor_set(v___s_953_, 1, v_snd_951_);
return v___s_953_;
}
else
{
lean_object* v_gmtOffset_954_; lean_object* v_a_955_; lean_object* v___x_956_; lean_object* v_second_957_; lean_object* v_nano_958_; lean_object* v___x_960_; uint8_t v_isShared_961_; uint8_t v_isSharedCheck_980_; 
lean_dec(v_fst_950_);
v_gmtOffset_954_ = lean_ctor_get(v_snd_951_, 0);
v_a_955_ = lean_array_uget_borrowed(v_as_947_, v_i_949_);
lean_inc(v_a_955_);
v___x_956_ = l_Std_Time_TimeZone_Transition_timestamp(v_a_955_);
v_second_957_ = lean_ctor_get(v___x_956_, 0);
v_nano_958_ = lean_ctor_get(v___x_956_, 1);
v_isSharedCheck_980_ = !lean_is_exclusive(v___x_956_);
if (v_isSharedCheck_980_ == 0)
{
v___x_960_ = v___x_956_;
v_isShared_961_ = v_isSharedCheck_980_;
goto v_resetjp_959_;
}
else
{
lean_inc(v_nano_958_);
lean_inc(v_second_957_);
lean_dec(v___x_956_);
v___x_960_ = lean_box(0);
v_isShared_961_ = v_isSharedCheck_980_;
goto v_resetjp_959_;
}
v_resetjp_959_:
{
lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v_nanos_965_; lean_object* v___x_966_; lean_object* v_nanos_967_; lean_object* v___x_968_; lean_object* v___x_969_; uint8_t v___x_970_; 
v___x_962_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0, &l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0_once, _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0);
v___x_963_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0);
v___x_964_ = lean_int_mul(v_second_957_, v___x_963_);
lean_dec(v_second_957_);
v_nanos_965_ = lean_int_add(v___x_964_, v_nano_958_);
lean_dec(v_nano_958_);
lean_dec(v___x_964_);
v___x_966_ = lean_int_mul(v_gmtOffset_954_, v___x_963_);
v_nanos_967_ = lean_int_add(v___x_966_, v___x_962_);
lean_dec(v___x_966_);
v___x_968_ = lean_int_add(v_nanos_965_, v_nanos_967_);
lean_dec(v_nanos_967_);
lean_dec(v_nanos_965_);
v___x_969_ = l_Std_Time_Duration_ofNanoseconds(v___x_968_);
lean_dec(v___x_968_);
v___x_970_ = l_Std_Time_Duration_instDecidableLt(v_wallTime_946_, v___x_969_);
lean_dec_ref(v___x_969_);
if (v___x_970_ == 0)
{
lean_object* v_localTimeType_971_; lean_object* v___x_972_; size_t v___x_973_; size_t v___x_974_; 
lean_del_object(v___x_960_);
lean_dec_ref(v_snd_951_);
v_localTimeType_971_ = lean_ctor_get(v_a_955_, 1);
v___x_972_ = lean_box(0);
v___x_973_ = ((size_t)1ULL);
v___x_974_ = lean_usize_add(v_i_949_, v___x_973_);
lean_inc_ref(v_localTimeType_971_);
v_i_949_ = v___x_974_;
v_fst_950_ = v___x_972_;
v_snd_951_ = v_localTimeType_971_;
goto _start;
}
else
{
lean_object* v___x_976_; lean_object* v___x_978_; 
lean_inc_ref(v_snd_951_);
v___x_976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_976_, 0, v_snd_951_);
if (v_isShared_961_ == 0)
{
lean_ctor_set(v___x_960_, 1, v_snd_951_);
lean_ctor_set(v___x_960_, 0, v___x_976_);
v___x_978_ = v___x_960_;
goto v_reusejp_977_;
}
else
{
lean_object* v_reuseFailAlloc_979_; 
v_reuseFailAlloc_979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_979_, 0, v___x_976_);
lean_ctor_set(v_reuseFailAlloc_979_, 1, v_snd_951_);
v___x_978_ = v_reuseFailAlloc_979_;
goto v_reusejp_977_;
}
v_reusejp_977_:
{
return v___x_978_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___boxed(lean_object* v_wallTime_981_, lean_object* v_as_982_, lean_object* v_sz_983_, lean_object* v_i_984_, lean_object* v_fst_985_, lean_object* v_snd_986_){
_start:
{
size_t v_sz_boxed_987_; size_t v_i_boxed_988_; lean_object* v_res_989_; 
v_sz_boxed_987_ = lean_unbox_usize(v_sz_983_);
lean_dec(v_sz_983_);
v_i_boxed_988_ = lean_unbox_usize(v_i_984_);
lean_dec(v_i_984_);
v_res_989_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat(v_wallTime_981_, v_as_982_, v_sz_boxed_987_, v_i_boxed_988_, v_fst_985_, v_snd_986_);
lean_dec_ref(v_as_982_);
lean_dec_ref(v_wallTime_981_);
return v_res_989_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___flat(lean_object* v_wallTime_990_, lean_object* v_as_991_, size_t v_sz_992_, size_t v_i_993_, lean_object* v_fst_994_, lean_object* v_snd_995_){
_start:
{
uint8_t v___x_996_; 
v___x_996_ = lean_usize_dec_lt(v_i_993_, v_sz_992_);
if (v___x_996_ == 0)
{
lean_object* v___s_997_; 
v___s_997_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_997_, 0, v_fst_994_);
lean_ctor_set(v___s_997_, 1, v_snd_995_);
return v___s_997_;
}
else
{
lean_object* v_gmtOffset_998_; lean_object* v_a_999_; lean_object* v___x_1000_; lean_object* v_second_1001_; lean_object* v_nano_1002_; lean_object* v___x_1004_; uint8_t v_isShared_1005_; uint8_t v_isSharedCheck_1024_; 
lean_dec(v_fst_994_);
v_gmtOffset_998_ = lean_ctor_get(v_snd_995_, 0);
v_a_999_ = lean_array_uget_borrowed(v_as_991_, v_i_993_);
lean_inc(v_a_999_);
v___x_1000_ = l_Std_Time_TimeZone_Transition_timestamp(v_a_999_);
v_second_1001_ = lean_ctor_get(v___x_1000_, 0);
v_nano_1002_ = lean_ctor_get(v___x_1000_, 1);
v_isSharedCheck_1024_ = !lean_is_exclusive(v___x_1000_);
if (v_isSharedCheck_1024_ == 0)
{
v___x_1004_ = v___x_1000_;
v_isShared_1005_ = v_isSharedCheck_1024_;
goto v_resetjp_1003_;
}
else
{
lean_inc(v_nano_1002_);
lean_inc(v_second_1001_);
lean_dec(v___x_1000_);
v___x_1004_ = lean_box(0);
v_isShared_1005_ = v_isSharedCheck_1024_;
goto v_resetjp_1003_;
}
v_resetjp_1003_:
{
lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; lean_object* v_nanos_1009_; lean_object* v___x_1010_; lean_object* v_nanos_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; uint8_t v___x_1014_; 
v___x_1006_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0, &l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0_once, _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0);
v___x_1007_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0);
v___x_1008_ = lean_int_mul(v_second_1001_, v___x_1007_);
lean_dec(v_second_1001_);
v_nanos_1009_ = lean_int_add(v___x_1008_, v_nano_1002_);
lean_dec(v_nano_1002_);
lean_dec(v___x_1008_);
v___x_1010_ = lean_int_mul(v_gmtOffset_998_, v___x_1007_);
v_nanos_1011_ = lean_int_add(v___x_1010_, v___x_1006_);
lean_dec(v___x_1010_);
v___x_1012_ = lean_int_add(v_nanos_1009_, v_nanos_1011_);
lean_dec(v_nanos_1011_);
lean_dec(v_nanos_1009_);
v___x_1013_ = l_Std_Time_Duration_ofNanoseconds(v___x_1012_);
lean_dec(v___x_1012_);
v___x_1014_ = l_Std_Time_Duration_instDecidableLt(v_wallTime_990_, v___x_1013_);
lean_dec_ref(v___x_1013_);
if (v___x_1014_ == 0)
{
lean_object* v_localTimeType_1015_; lean_object* v___x_1016_; size_t v___x_1017_; size_t v___x_1018_; lean_object* v___x_1019_; 
lean_del_object(v___x_1004_);
lean_dec_ref(v_snd_995_);
v_localTimeType_1015_ = lean_ctor_get(v_a_999_, 1);
v___x_1016_ = lean_box(0);
v___x_1017_ = ((size_t)1ULL);
v___x_1018_ = lean_usize_add(v_i_993_, v___x_1017_);
lean_inc_ref(v_localTimeType_1015_);
v___x_1019_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat(v_wallTime_990_, v_as_991_, v_sz_992_, v___x_1018_, v___x_1016_, v_localTimeType_1015_);
return v___x_1019_;
}
else
{
lean_object* v___x_1020_; lean_object* v___x_1022_; 
lean_inc_ref(v_snd_995_);
v___x_1020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1020_, 0, v_snd_995_);
if (v_isShared_1005_ == 0)
{
lean_ctor_set(v___x_1004_, 1, v_snd_995_);
lean_ctor_set(v___x_1004_, 0, v___x_1020_);
v___x_1022_ = v___x_1004_;
goto v_reusejp_1021_;
}
else
{
lean_object* v_reuseFailAlloc_1023_; 
v_reuseFailAlloc_1023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1023_, 0, v___x_1020_);
lean_ctor_set(v_reuseFailAlloc_1023_, 1, v_snd_995_);
v___x_1022_ = v_reuseFailAlloc_1023_;
goto v_reusejp_1021_;
}
v_reusejp_1021_:
{
return v___x_1022_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___flat___boxed(lean_object* v_wallTime_1025_, lean_object* v_as_1026_, lean_object* v_sz_1027_, lean_object* v_i_1028_, lean_object* v_fst_1029_, lean_object* v_snd_1030_){
_start:
{
size_t v_sz_boxed_1031_; size_t v_i_boxed_1032_; lean_object* v_res_1033_; 
v_sz_boxed_1031_ = lean_unbox_usize(v_sz_1027_);
lean_dec(v_sz_1027_);
v_i_boxed_1032_ = lean_unbox_usize(v_i_1028_);
lean_dec(v_i_1028_);
v_res_1033_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___flat(v_wallTime_1025_, v_as_1026_, v_sz_boxed_1031_, v_i_boxed_1032_, v_fst_1029_, v_snd_1030_);
lean_dec_ref(v_as_1026_);
lean_dec_ref(v_wallTime_1025_);
return v_res_1033_;
}
}
static lean_object* _init_l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___closed__0(void){
_start:
{
lean_object* v___x_1034_; lean_object* v___x_1035_; 
v___x_1034_ = lean_obj_once(&l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0, &l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0_once, _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default___closed__0);
v___x_1035_ = lean_int_neg(v___x_1034_);
return v___x_1035_;
}
}
LEAN_EXPORT lean_struct_o_u8_o_u8_u8_o l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___unboxed(lean_object* v_zr_1036_, lean_object* v_wallTime_1037_){
_start:
{
lean_object* v_initialLocalTimeType_1038_; lean_object* v_transitions_1039_; lean_object* v_transitionRule_1040_; lean_object* v___x_1041_; size_t v_sz_1042_; size_t v___x_1043_; lean_object* v___x_1044_; lean_object* v_fst_1045_; 
v_initialLocalTimeType_1038_ = lean_ctor_get(v_zr_1036_, 0);
lean_inc_ref(v_initialLocalTimeType_1038_);
v_transitions_1039_ = lean_ctor_get(v_zr_1036_, 1);
lean_inc_ref(v_transitions_1039_);
v_transitionRule_1040_ = lean_ctor_get(v_zr_1036_, 2);
lean_inc(v_transitionRule_1040_);
lean_dec_ref(v_zr_1036_);
v___x_1041_ = lean_box(0);
v_sz_1042_ = lean_array_size(v_transitions_1039_);
v___x_1043_ = ((size_t)0ULL);
v___x_1044_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___flat(v_wallTime_1037_, v_transitions_1039_, v_sz_1042_, v___x_1043_, v___x_1041_, v_initialLocalTimeType_1038_);
lean_dec_ref(v_transitions_1039_);
v_fst_1045_ = lean_ctor_get(v___x_1044_, 0);
if (lean_obj_tag(v_fst_1045_) == 0)
{
if (lean_obj_tag(v_transitionRule_1040_) == 1)
{
lean_object* v_snd_1046_; lean_object* v_val_1047_; lean_object* v_gmtOffset_1048_; lean_object* v_second_1049_; lean_object* v_nano_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1053_; lean_object* v___x_1054_; lean_object* v_nanos_1055_; lean_object* v___x_1056_; lean_object* v_nanos_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; lean_object* v___x_1060_; lean_object* v___x_1061_; lean_object* v___f_1062_; uint8_t v___f_1063_; lean_object* v___f_1064_; uint8_t v___f_1065_; uint8_t v___f_1066_; lean_object* v___f_1067_; lean_struct_o_u8_o_u8_u8_o v___s_1068_; 
v_snd_1046_ = lean_ctor_get(v___x_1044_, 1);
lean_inc(v_snd_1046_);
lean_dec_ref(v___x_1044_);
v_val_1047_ = lean_ctor_get(v_transitionRule_1040_, 0);
lean_inc(v_val_1047_);
lean_dec_ref_known(v_transitionRule_1040_, 1);
v_gmtOffset_1048_ = lean_ctor_get(v_snd_1046_, 0);
v_second_1049_ = lean_ctor_get(v_wallTime_1037_, 0);
v_nano_1050_ = lean_ctor_get(v_wallTime_1037_, 1);
v___x_1051_ = lean_int_neg(v_gmtOffset_1048_);
v___x_1052_ = lean_obj_once(&l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___closed__0, &l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___closed__0_once, _init_l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___closed__0);
v___x_1053_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat___closed__0);
v___x_1054_ = lean_int_mul(v_second_1049_, v___x_1053_);
v_nanos_1055_ = lean_int_add(v___x_1054_, v_nano_1050_);
lean_dec(v___x_1054_);
v___x_1056_ = lean_int_mul(v___x_1051_, v___x_1053_);
lean_dec(v___x_1051_);
v_nanos_1057_ = lean_int_add(v___x_1056_, v___x_1052_);
lean_dec(v___x_1056_);
v___x_1058_ = lean_int_add(v_nanos_1055_, v_nanos_1057_);
lean_dec(v_nanos_1057_);
lean_dec(v_nanos_1055_);
v___x_1059_ = l_Std_Time_Duration_ofNanoseconds(v___x_1058_);
lean_dec(v___x_1058_);
v___x_1060_ = l_Std_Time_TimeZone_RecurringRule_timezoneAt(v_val_1047_, v___x_1059_);
lean_dec_ref(v___x_1059_);
v___x_1061_ = l_Std_Time_TimeZone_LocalTimeType_applyRule(v_snd_1046_, v___x_1060_);
lean_dec_ref(v___x_1060_);
v___f_1062_ = lean_ctor_get(v___x_1061_, 0);
lean_inc(v___f_1062_);
v___f_1063_ = lean_ctor_get_uint8(v___x_1061_, sizeof(void*)*3);
v___f_1064_ = lean_ctor_get(v___x_1061_, 1);
lean_inc_ref(v___f_1064_);
v___f_1065_ = lean_ctor_get_uint8(v___x_1061_, sizeof(void*)*3 + 1);
v___f_1066_ = lean_ctor_get_uint8(v___x_1061_, sizeof(void*)*3 + 2);
v___f_1067_ = lean_ctor_get(v___x_1061_, 2);
lean_inc_ref(v___f_1067_);
lean_dec_ref(v___x_1061_);
v___s_1068_.f0 = v___f_1062_;
v___s_1068_.f1 = v___f_1063_;
v___s_1068_.f2 = v___f_1064_;
v___s_1068_.f3 = v___f_1065_;
v___s_1068_.f4 = v___f_1066_;
v___s_1068_.f5 = v___f_1067_;
return v___s_1068_;
}
else
{
lean_object* v_snd_1069_; lean_object* v___f_1070_; uint8_t v___f_1071_; lean_object* v___f_1072_; uint8_t v___f_1073_; uint8_t v___f_1074_; lean_object* v___f_1075_; lean_struct_o_u8_o_u8_u8_o v___s_1076_; 
lean_dec(v_transitionRule_1040_);
v_snd_1069_ = lean_ctor_get(v___x_1044_, 1);
lean_inc(v_snd_1069_);
lean_dec_ref(v___x_1044_);
v___f_1070_ = lean_ctor_get(v_snd_1069_, 0);
lean_inc(v___f_1070_);
v___f_1071_ = lean_ctor_get_uint8(v_snd_1069_, sizeof(void*)*3);
v___f_1072_ = lean_ctor_get(v_snd_1069_, 1);
lean_inc_ref(v___f_1072_);
v___f_1073_ = lean_ctor_get_uint8(v_snd_1069_, sizeof(void*)*3 + 1);
v___f_1074_ = lean_ctor_get_uint8(v_snd_1069_, sizeof(void*)*3 + 2);
v___f_1075_ = lean_ctor_get(v_snd_1069_, 2);
lean_inc_ref(v___f_1075_);
lean_dec(v_snd_1069_);
v___s_1076_.f0 = v___f_1070_;
v___s_1076_.f1 = v___f_1071_;
v___s_1076_.f2 = v___f_1072_;
v___s_1076_.f3 = v___f_1073_;
v___s_1076_.f4 = v___f_1074_;
v___s_1076_.f5 = v___f_1075_;
return v___s_1076_;
}
}
else
{
lean_object* v_val_1077_; lean_object* v___f_1078_; uint8_t v___f_1079_; lean_object* v___f_1080_; uint8_t v___f_1081_; uint8_t v___f_1082_; lean_object* v___f_1083_; lean_struct_o_u8_o_u8_u8_o v___s_1084_; 
lean_inc_ref(v_fst_1045_);
lean_dec_ref(v___x_1044_);
lean_dec(v_transitionRule_1040_);
v_val_1077_ = lean_ctor_get(v_fst_1045_, 0);
lean_inc(v_val_1077_);
lean_dec_ref_known(v_fst_1045_, 1);
v___f_1078_ = lean_ctor_get(v_val_1077_, 0);
lean_inc(v___f_1078_);
v___f_1079_ = lean_ctor_get_uint8(v_val_1077_, sizeof(void*)*3);
v___f_1080_ = lean_ctor_get(v_val_1077_, 1);
lean_inc_ref(v___f_1080_);
v___f_1081_ = lean_ctor_get_uint8(v_val_1077_, sizeof(void*)*3 + 1);
v___f_1082_ = lean_ctor_get_uint8(v_val_1077_, sizeof(void*)*3 + 2);
v___f_1083_ = lean_ctor_get(v_val_1077_, 2);
lean_inc_ref(v___f_1083_);
lean_dec(v_val_1077_);
v___s_1084_.f0 = v___f_1078_;
v___s_1084_.f1 = v___f_1079_;
v___s_1084_.f2 = v___f_1080_;
v___s_1084_.f3 = v___f_1081_;
v___s_1084_.f4 = v___f_1082_;
v___s_1084_.f5 = v___f_1083_;
return v___s_1084_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(lean_object* v_zr_1085_, lean_object* v_wallTime_1086_){
_start:
{
lean_struct_o_u8_o_u8_u8_o v___r_1087_; lean_object* v___f_1088_; uint8_t v___f_1089_; lean_object* v___f_1090_; uint8_t v___f_1091_; uint8_t v___f_1092_; lean_object* v___f_1093_; lean_object* v___y_1094_; 
v___r_1087_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___unboxed(v_zr_1085_, v_wallTime_1086_);
v___f_1088_ = v___r_1087_.f0;
v___f_1089_ = v___r_1087_.f1;
v___f_1090_ = v___r_1087_.f2;
v___f_1091_ = v___r_1087_.f3;
v___f_1092_ = v___r_1087_.f4;
v___f_1093_ = v___r_1087_.f5;
v___y_1094_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___y_1094_, 0, v___f_1088_);
lean_ctor_set(v___y_1094_, 1, v___f_1090_);
lean_ctor_set(v___y_1094_, 2, v___f_1093_);
lean_ctor_set_uint8(v___y_1094_, sizeof(void*)*3, v___f_1089_);
lean_ctor_set_uint8(v___y_1094_, sizeof(void*)*3 + 1, v___f_1091_);
lean_ctor_set_uint8(v___y_1094_, sizeof(void*)*3 + 2, v___f_1092_);
return v___y_1094_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___unboxed___boxed(lean_object* v_zr_1095_, lean_object* v_wallTime_1096_){
_start:
{
lean_struct_o_u8_o_u8_u8_o v_res_1097_; lean_object* v_r_1098_; 
v_res_1097_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___unboxed(v_zr_1095_, v_wallTime_1096_);
lean_dec_ref(v_wallTime_1096_);
v_r_1098_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_1098_, 0, v_res_1097_.f0);
lean_ctor_set(v_r_1098_, 1, lean_box(v_res_1097_.f1));
lean_ctor_set(v_r_1098_, 2, v_res_1097_.f2);
lean_ctor_set(v_r_1098_, 3, lean_box(v_res_1097_.f3));
lean_ctor_set(v_r_1098_, 4, lean_box(v_res_1097_.f4));
lean_ctor_set(v_r_1098_, 5, v_res_1097_.f5);
return v_r_1098_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime___boxed(lean_object* v_zr_1099_, lean_object* v_wallTime_1100_){
_start:
{
lean_object* v_res_1101_; 
v_res_1101_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime(v_zr_1099_, v_wallTime_1100_);
lean_dec_ref(v_wallTime_1100_);
return v_res_1101_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0(lean_object* v_wallTime_1102_, lean_object* v_as_1103_, size_t v_sz_1104_, size_t v_i_1105_, lean_object* v_b_1106_){
_start:
{
lean_object* v___f_1107_; lean_object* v___f_1108_; lean_object* v___x_1109_; 
v___f_1107_ = lean_ctor_get(v_b_1106_, 0);
lean_inc(v___f_1107_);
v___f_1108_ = lean_ctor_get(v_b_1106_, 1);
lean_inc(v___f_1108_);
lean_dec_ref(v_b_1106_);
v___x_1109_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___flat(v_wallTime_1102_, v_as_1103_, v_sz_1104_, v_i_1105_, v___f_1107_, v___f_1108_);
return v___x_1109_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0___boxed(lean_object* v_wallTime_1110_, lean_object* v_as_1111_, lean_object* v_sz_1112_, lean_object* v_i_1113_, lean_object* v_b_1114_){
_start:
{
size_t v_sz_boxed_1115_; size_t v_i_boxed_1116_; lean_object* v_res_1117_; 
v_sz_boxed_1115_ = lean_unbox_usize(v_sz_1112_);
lean_dec(v_sz_1112_);
v_i_boxed_1116_ = lean_unbox_usize(v_i_1113_);
lean_dec(v_i_1113_);
v_res_1117_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0(v_wallTime_1110_, v_as_1111_, v_sz_boxed_1115_, v_i_boxed_1116_, v_b_1114_);
lean_dec_ref(v_as_1111_);
lean_dec_ref(v_wallTime_1110_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0(lean_object* v_wallTime_1118_, lean_object* v_as_1119_, size_t v_sz_1120_, size_t v_i_1121_, lean_object* v_b_1122_){
_start:
{
lean_object* v___f_1123_; lean_object* v___f_1124_; lean_object* v___x_1125_; 
v___f_1123_ = lean_ctor_get(v_b_1122_, 0);
lean_inc(v___f_1123_);
v___f_1124_ = lean_ctor_get(v_b_1122_, 1);
lean_inc(v___f_1124_);
lean_dec_ref(v_b_1122_);
v___x_1125_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___flat(v_wallTime_1118_, v_as_1119_, v_sz_1120_, v_i_1121_, v___f_1123_, v___f_1124_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0___boxed(lean_object* v_wallTime_1126_, lean_object* v_as_1127_, lean_object* v_sz_1128_, lean_object* v_i_1129_, lean_object* v_b_1130_){
_start:
{
size_t v_sz_boxed_1131_; size_t v_i_boxed_1132_; lean_object* v_res_1133_; 
v_sz_boxed_1131_ = lean_unbox_usize(v_sz_1128_);
lean_dec(v_sz_1128_);
v_i_boxed_1132_ = lean_unbox_usize(v_i_1129_);
lean_dec(v_i_1129_);
v_res_1133_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForWallTime_spec__0_spec__0(v_wallTime_1126_, v_as_1127_, v_sz_boxed_1131_, v_i_boxed_1132_, v_b_1130_);
lean_dec_ref(v_as_1127_);
lean_dec_ref(v_wallTime_1126_);
return v_res_1133_;
}
}
LEAN_EXPORT lean_struct_o_o_o_u8 l_Std_Time_TimeZone_ZoneRules_timezoneAt___unboxed(lean_object* v_zr_1134_, lean_object* v_tm_1135_){
_start:
{
lean_object* v___x_1136_; lean_struct_o_o_o_u8 v___x_1137_; 
v___x_1136_ = l_Std_Time_TimeZone_ZoneRules_findLocalTimeTypeForTimestamp(v_zr_1134_, v_tm_1135_);
v___x_1137_ = l_Std_Time_TimeZone_LocalTimeType_getTimeZone___unboxed(v___x_1136_);
lean_dec_ref(v___x_1136_);
return v___x_1137_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt(lean_object* v_zr_1138_, lean_object* v_tm_1139_){
_start:
{
lean_struct_o_o_o_u8 v___r_1140_; lean_object* v___f_1141_; lean_object* v___f_1142_; lean_object* v___f_1143_; uint8_t v___f_1144_; lean_object* v___y_1145_; 
v___r_1140_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt___unboxed(v_zr_1138_, v_tm_1139_);
v___f_1141_ = v___r_1140_.f0;
v___f_1142_ = v___r_1140_.f1;
v___f_1143_ = v___r_1140_.f2;
v___f_1144_ = v___r_1140_.f3;
v___y_1145_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___y_1145_, 0, v___f_1141_);
lean_ctor_set(v___y_1145_, 1, v___f_1142_);
lean_ctor_set(v___y_1145_, 2, v___f_1143_);
lean_ctor_set_uint8(v___y_1145_, sizeof(void*)*3, v___f_1144_);
return v___y_1145_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt___unboxed___boxed(lean_object* v_zr_1146_, lean_object* v_tm_1147_){
_start:
{
lean_struct_o_o_o_u8 v_res_1148_; lean_object* v_r_1149_; 
v_res_1148_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt___unboxed(v_zr_1146_, v_tm_1147_);
lean_dec_ref(v_tm_1147_);
v_r_1149_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_1149_, 0, v_res_1148_.f0);
lean_ctor_set(v_r_1149_, 1, v_res_1148_.f1);
lean_ctor_set(v_r_1149_, 2, v_res_1148_.f2);
lean_ctor_set(v_r_1149_, 3, lean_box(v_res_1148_.f3));
return v_r_1149_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_timezoneAt___boxed(lean_object* v_zr_1150_, lean_object* v_tm_1151_){
_start:
{
lean_object* v_res_1152_; 
v_res_1152_ = l_Std_Time_TimeZone_ZoneRules_timezoneAt(v_zr_1150_, v_tm_1151_);
lean_dec_ref(v_tm_1151_);
return v_res_1152_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_ofTimeZone(lean_object* v_tz_1153_){
_start:
{
lean_object* v_offset_1154_; lean_object* v_name_1155_; lean_object* v_abbreviation_1156_; uint8_t v_isDST_1157_; uint8_t v___x_1158_; uint8_t v___x_1159_; lean_object* v_ltt_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v_offset_1154_ = lean_ctor_get(v_tz_1153_, 0);
v_name_1155_ = lean_ctor_get(v_tz_1153_, 1);
v_abbreviation_1156_ = lean_ctor_get(v_tz_1153_, 2);
v_isDST_1157_ = lean_ctor_get_uint8(v_tz_1153_, sizeof(void*)*3);
v___x_1158_ = 0;
v___x_1159_ = 1;
lean_inc_ref(v_name_1155_);
lean_inc_ref(v_abbreviation_1156_);
lean_inc(v_offset_1154_);
v_ltt_1160_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_ltt_1160_, 0, v_offset_1154_);
lean_ctor_set(v_ltt_1160_, 1, v_abbreviation_1156_);
lean_ctor_set(v_ltt_1160_, 2, v_name_1155_);
lean_ctor_set_uint8(v_ltt_1160_, sizeof(void*)*3, v_isDST_1157_);
lean_ctor_set_uint8(v_ltt_1160_, sizeof(void*)*3 + 1, v___x_1158_);
lean_ctor_set_uint8(v_ltt_1160_, sizeof(void*)*3 + 2, v___x_1159_);
v___x_1161_ = ((lean_object*)(l_Std_Time_TimeZone_ZoneRules_fixedOffsetZone___closed__0));
v___x_1162_ = lean_box(0);
v___x_1163_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1163_, 0, v_ltt_1160_);
lean_ctor_set(v___x_1163_, 1, v___x_1161_);
lean_ctor_set(v___x_1163_, 2, v___x_1162_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_Std_Time_TimeZone_ZoneRules_ofTimeZone___boxed(lean_object* v_tz_1164_){
_start:
{
lean_object* v_res_1165_; 
v_res_1165_ = l_Std_Time_TimeZone_ZoneRules_ofTimeZone(v_tz_1164_);
lean_dec_ref(v_tz_1164_);
return v_res_1165_;
}
}
lean_object* runtime_initialize_Std_Time_Zoned_TimeZone(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_DateTime_Timestamp(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_DateTime_WallTime(uint8_t builtin);
lean_object* runtime_initialize_Std_Time_Zoned_RecurringRule(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Time_Zoned_TimeZone(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_DateTime_Timestamp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_DateTime_WallTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_RecurringRule(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Std_Time_TimeZone_instInhabitedUTLocal_default = _init_l_Std_Time_TimeZone_instInhabitedUTLocal_default();
l_Std_Time_TimeZone_instInhabitedUTLocal = _init_l_Std_Time_TimeZone_instInhabitedUTLocal();
l_Std_Time_TimeZone_instInhabitedStdWall_default = _init_l_Std_Time_TimeZone_instInhabitedStdWall_default();
l_Std_Time_TimeZone_instInhabitedStdWall = _init_l_Std_Time_TimeZone_instInhabitedStdWall();
l_Std_Time_TimeZone_instInhabitedLocalTimeType_default = _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType_default();
lean_mark_persistent(l_Std_Time_TimeZone_instInhabitedLocalTimeType_default);
l_Std_Time_TimeZone_instInhabitedLocalTimeType = _init_l_Std_Time_TimeZone_instInhabitedLocalTimeType();
lean_mark_persistent(l_Std_Time_TimeZone_instInhabitedLocalTimeType);
l_Std_Time_TimeZone_instInhabitedTransition_default = _init_l_Std_Time_TimeZone_instInhabitedTransition_default();
lean_mark_persistent(l_Std_Time_TimeZone_instInhabitedTransition_default);
l_Std_Time_TimeZone_instInhabitedTransition = _init_l_Std_Time_TimeZone_instInhabitedTransition();
lean_mark_persistent(l_Std_Time_TimeZone_instInhabitedTransition);
l_Std_Time_TimeZone_instInhabitedZoneRules_default = _init_l_Std_Time_TimeZone_instInhabitedZoneRules_default();
lean_mark_persistent(l_Std_Time_TimeZone_instInhabitedZoneRules_default);
l_Std_Time_TimeZone_instInhabitedZoneRules = _init_l_Std_Time_TimeZone_instInhabitedZoneRules();
lean_mark_persistent(l_Std_Time_TimeZone_instInhabitedZoneRules);
l_Std_Time_TimeZone_ZoneRules_UTC = _init_l_Std_Time_TimeZone_ZoneRules_UTC();
lean_mark_persistent(l_Std_Time_TimeZone_ZoneRules_UTC);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Time_Zoned_TimeZone(uint8_t builtin);
lean_object* initialize_Std_Time_DateTime_Timestamp(uint8_t builtin);
lean_object* initialize_Std_Time_DateTime_WallTime(uint8_t builtin);
lean_object* initialize_Std_Time_Zoned_RecurringRule(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Time_Zoned_ZoneRules(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Time_Zoned_TimeZone(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_DateTime_Timestamp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_DateTime_WallTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Time_Zoned_RecurringRule(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Time_Zoned_ZoneRules(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Time_Zoned_ZoneRules(builtin);
}
#ifdef __cplusplus
}
#endif
